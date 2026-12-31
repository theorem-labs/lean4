// Lean compiler output
// Module: Lake.Util.Reclient
// Imports: public import Lake.Util.ReclientLog public import Std.Data.HashMap.Basic public import Std.Sync.Mutex import Std.Internal.UV.Timer import Lake.Util.Proc import Lake.Util.Sha256 import Lake.Util.IO import Lean.Util.ModuleUsage.Basic import Init.Data.String.TakeDrop import Init.Data.String.Length import Init.Data.String.Search import Init.Data.String.Legacy import Init.Data.Iterators.Consumers.Collect import Std.Data.HashSet.Basic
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
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_io_process_child_kill(lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* l_IO_sleep(uint32_t);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
lean_object* l_Nat_toDigits(lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_io_create_dir(lean_object*);
lean_object* l_IO_setAccessRights(lean_object*, lean_object*);
extern lean_object* l_Lake_closeInherited;
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_outputProc(lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_removeDirAllIfExists(lean_object*);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint8_to_nat(uint8_t);
size_t lean_array_size(lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* lean_io_metadata(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Lake_sha256Bytes(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_Lake_sha256File(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_splitOnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_io_basemutex_lock(lean_object*);
lean_object* lean_io_basemutex_unlock(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lake_RemoteExec_Digest_toString(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_uv_timer_stop(lean_object*);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_uv_timer_mk(uint64_t, uint8_t);
lean_object* lean_uv_timer_next(lean_object*);
lean_object* lean_io_promise_result_opt(lean_object*);
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_System_FilePath_parent(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* l_IO_FS_removeDirAll(lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* l_Lake_eprintInfoProcess(lean_object*);
lean_object* l_Lake_wallClockSecs();
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_unlock(lean_object*);
uint8_t l_System_FilePath_isAbsolute(lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
lean_object* l_Lake_copyFile(lean_object*, lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
lean_object* l_Lake_writeFileAtomic(lean_object*, lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_writeBinFileFlushed(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_usage_file_mode(lean_object*);
uint32_t lean_uint32_land(uint32_t, uint32_t);
lean_object* l_Lake_RemoteExec_parseReclientLog(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* lean_io_hard_link(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* l_Lake_eprintlnProcess(lean_object*);
lean_object* lean_io_create_tempdir();
lean_object* l_Lake_uniqueTmpSuffix();
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Std_Mutex_new___redArg(lean_object*);
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyIdleTimeout___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "3h"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyIdleTimeout___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyIdleTimeout___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyIdleTimeout = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyIdleTimeout___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyMaxAgeSecs;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_maxProxyBaseBytes;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_TEST_CALL_MARGIN"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs();
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unix://"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "r"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "r.pid"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "/proc/"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "/environ"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "RBE_server_address="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "/bin/sh"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-c"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "kill -TERM \"$1\""};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__2_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "sh"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__3_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__4;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__5;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__6;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "answered"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "accepted"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAccepted(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAccepted___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "code = Canceled"};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Reproxy is not running at"};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "dial_timeout of"};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_proxyGone(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_proxyGone___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "code = ResourceExhausted"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(24) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "code = InvalidArgument"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(22) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall___boxed(lean_object*);
static const lean_string_object l_Lake_RemoteExec_noActionLog___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "rewrapper did not write an action log"};
static const lean_object* l_Lake_RemoteExec_noActionLog___closed__0 = (const lean_object*)&l_Lake_RemoteExec_noActionLog___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_RemoteExec_noActionLog = (const lean_object*)&l_Lake_RemoteExec_noActionLog___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "lake: reproxy gave no answer to this call within "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(49) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__0_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__1;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__2;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_RemoteExec_callOverdue(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_callOverdue___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBaseScript___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 914, .m_capacity = 914, .m_length = 913, .m_data = "uid=$(id -u); holds() { case $1 in *reproxy*) is='has the word reproxy in its path'; return 1 ;; /*) ;; *) is='is not an absolute path'; return 1 ;; esac; [ $(printf %s \"$1\" | wc -c) -le \"$2\" ] || { is=\"is longer than $2 bytes\"; return 1; }; mkdir -m 700 -- \"$1\" 2>/dev/null; is=$(LC_ALL=C stat -c 'is a %F of user %u with mode %a' -- \"$1\" 2>/dev/null) || { is='cannot be made'; return 1; }; case $is in \"is a directory of user $uid with mode 700\" | \"is a directory of user $uid with mode 2700\") ;; *) return 1 ;; esac; }; if [ -n \"$1\" ]; then set -- \"$2\" \"$1\"; else set -- \"$2\" ${XDG_RUNTIME_DIR:+\"$XDG_RUNTIME_DIR/lake-re\"} \"/tmp/lake-re-$uid\"; fi; max=$1; shift; found=; why=; for dir; do if holds \"$dir\" \"$max\"; then found=$dir; break; fi; why=\"$why${why:+, }$dir $is\"; done; printf '%s\\n' \"$found\"; echo $(stat -L -c %i /proc/self/ns/pid /proc/self/ns/mnt /proc/self/ns/net 2>/dev/null); printf '%s\\n' \"$why\""};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBaseScript___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBaseScript___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBaseScript = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBaseScript___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "LAKE_REMOTE_EXEC_PROXY_DIR="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = " must be an absolute path of at most "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = " bytes, without the word reproxy, to a directory of this user that no other can enter (mode 700): "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__2_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "lake: no private directory for a shared reproxy, so this command starts its own: "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__3_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "72"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__4_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "own"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__6 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "BUILD_REMOTE_ROLE_RECORD"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HOME"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "USER"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__2_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "LOGNAME"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__3_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "KUBECONFIG"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__4_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "http_proxy"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__5_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "https_proxy"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__6 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__6_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "no_proxy"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__7_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "HTTP_PROXY"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__8 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__8_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "HTTPS_PROXY"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__9 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__9_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "NO_PROXY"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__10 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__10_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_REMOTE_EXEC"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__11 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__11_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "GCE_METADATA_HOST"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__12 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__12_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "BUILD_REMOTE_CONFIG_DIR"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__13 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__13_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__14 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__14_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__13_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__14_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__15 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__15_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__12_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__15_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__16 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__16_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__11_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__16_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__17 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__17_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__10_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__17_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__18 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__18_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__9_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__18_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__19 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__19_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__8_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__19_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__20 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__20_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__7_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__20_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__21 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__21_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__6_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__21_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__22 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__22_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__5_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__22_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__23 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__23_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__4_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__23_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__24 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__24_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__3_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__24_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__25 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__25_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__2_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__25_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__26 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__26_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__1_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__26_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__27 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__27_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__0_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__27_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__28 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__28_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "RBE_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "FLAG_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__30 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__30_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "BUILD_SERVICE_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__31 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__31_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "KUBERNETES_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__32 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__32_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "GOOGLE_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__33 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__33_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "CLOUDSDK_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__34 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__34_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "AWS_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__35 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__35_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "SSL_CERT_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__36 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__36_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "GRPC_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__37 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__37_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "XDG_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__38 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__38_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__38_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__39 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__39_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__37_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__39_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__40 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__40_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__36_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__40_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__41 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__41_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__35_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__41_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__42 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__42_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__34_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__42_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__43 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__43_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__33_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__43_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__44 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__44_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__32_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__44_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__45 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__45_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__31_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__45_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__46 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__46_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__30_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__46_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__47 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__47_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__47_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__48 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__48_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "XDG_SESSION_"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__49 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__49_value;
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "/proc/self/environ"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "1"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__1_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__2;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "bootstrap"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__3_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "reproxy"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__4_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "rewrapper"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__5_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "remotetool"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__6 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__6_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__7_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__5_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__7_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__8 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__8_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__4_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__8_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__9 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__9_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__3_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__9_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__10 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__10_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "RBE_cfg"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__11 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__11_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__12 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__12_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "FLAG_cfg"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__13 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__13_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__14 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__14_value;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__12_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__14_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__15 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__15_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "/proc/sys/kernel/random/boot_id"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__16 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__16_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f_spec__0(lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "current"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "published"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__1_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "start.lock"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "starting reproxy: "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__1_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__2_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__1_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__2_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__2_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__3_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bash"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__4_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "exec \"$@\""};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__5_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__6;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--server_address="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__7_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--re_proxy="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__8 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__8_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--output_dir="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__9 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__9_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--log_dir="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__10 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__10_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--service_no_auth"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__11 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__11_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__12;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__13;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__14;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "RBE_server_address"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__15 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__15_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "RBE_log_dir"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__16 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__16_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "RBE_proxy_log_dir"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__17 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__17_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__17_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__18 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__18_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "RBE_log_path"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__19 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__19_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__19_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__20 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__20_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "GOMA_TMP_DIR"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__21 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__21_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "reproxy.socket"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "lake: the running reproxy in "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = " gives no answer; no further call goes to it"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_renews(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_renews___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesPrefix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "lake-re-run-files."};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesPrefix___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesPrefix___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesPrefix = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesPrefix___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lock"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "lake-re-run-files"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "another process holds "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyEndMs;
static const lean_ctor_object l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0 = (const lean_object*)&l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__5(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Reclient_leave_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Reclient_leave_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "reproxy at "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = " did not end within "};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "10"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__2_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " s"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_RemoteExec_Reclient_leave___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_RemoteExec_Reclient_leave___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_RemoteExec_Reclient_leave___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_leave___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mktemp"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-d"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "/tmp/lake-re.XXXXXXXXXX"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__2_value;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__1_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__2_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__3_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "creating reproxy socket directory: "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome();
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___boxed(lean_object*);
static lean_once_cell_t l_Lake_RemoteExec_Reclient_start___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___closed__0;
static lean_once_cell_t l_Lake_RemoteExec_Reclient_start___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___closed__1;
static lean_once_cell_t l_Lake_RemoteExec_Reclient_start___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___closed__2;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--service="};
static const lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___closed__3 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___lam__0___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--instance="};
static const lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___closed__4 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "lake-re"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "RBE_enable_deps_cache"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__1 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__2 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__2_value;
static const lean_ctor_object l_Lake_RemoteExec_Reclient_start___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__1_value),((lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__2_value)}};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__3 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__3_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "RBE_remote_disabled"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__4 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__4_value;
static const lean_ctor_object l_Lake_RemoteExec_Reclient_start___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__4_value),((lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__2_value)}};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__5 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__5_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "RBE_proxy_idle_timeout"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__6 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__6_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "RBE_service"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__7 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__7_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "RBE_instance"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__8 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__8_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "RBE_service_no_security"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__9 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__9_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "--service_no_security"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__10 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__10_value;
static const lean_array_object l_Lake_RemoteExec_Reclient_start___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__10_value)}};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__11 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__11_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "grpcs://"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__12 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__12_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "--credentials_helper="};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__13 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__13_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "--use_external_auth_token"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__14 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__14_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "--tls_ca_cert="};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__15 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__15_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_start___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "set LAKE_REMOTE_EXEC_CREDENTIALS_HELPER to use a TLS build service"};
static const lean_object* l_Lake_RemoteExec_Reclient_start___closed__16 = (const lean_object*)&l_Lake_RemoteExec_Reclient_start___closed__16_value;
static lean_once_cell_t l_Lake_RemoteExec_Reclient_start___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_RemoteExec_Reclient_start___closed__17;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0___closed__0 = (const lean_object*)&l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0___closed__0_value;
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid reclient path: "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "the reclient session was stopped"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__4(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = " s, and Lake ended the call"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "LAKE_TEST_FETCH_LIMIT"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs();
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs___boxed(lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "--operation=download_blob"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--digest="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "--path="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__2_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--overwrite"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__3_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "--rpc_timeouts=default=30s"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__4_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "--max_concurrent_requests_per_conn=1"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__5_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__6;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "lake: the fetch did not end within "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__0_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__0_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "blob"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "the reclient session was stopped before publishing the download"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__2_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__2_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__3_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__3_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__4_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "lake: "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__5_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__6 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__6_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " bytes, "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__7_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__8 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__8_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "fetch-"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__9 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__9_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = ".log"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__10 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_Reclient_download___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "downloaded "};
static const lean_object* l_Lake_RemoteExec_Reclient_download___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_download___lam__0___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_download___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " does not match "};
static const lean_object* l_Lake_RemoteExec_Reclient_download___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteExec_Reclient_download___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_Reclient_download___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "fetched"};
static const lean_object* l_Lake_RemoteExec_Reclient_download___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_download___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = ", which came with its run, does not match "};
static const lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__0_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "the file of "};
static const lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__1 = (const lean_object*)&l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__1_value;
static const lean_string_object l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = " that came with its run is gone"};
static const lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__2 = (const lean_object*)&l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_RemoteExec_Reclient_placeFetched___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "took from its run"};
static const lean_object* l_Lake_RemoteExec_Reclient_placeFetched___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_placeFetched___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_file_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_file_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_text_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_digest_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_digest_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_ReclientResult_dropFetched_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_ReclientResult_dropFetched_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientResult_dropFetched(lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientResult_dropFetched___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "^("};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ")$"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__2(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "MISSING"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "NOT_FOUND"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "w/"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "directory "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "staged input "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4_spec__19___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "file "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "path="};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = ",digest="};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "duplicate reclient input path: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "alias "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "no staged source "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = " for reclient input alias "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11___closed__0_value;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__9___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "no such file or directory"};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "input"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "w"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__1_value;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__2;
static lean_once_cell_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__3;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "virtual-inputs"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__4_value;
static const lean_ctor_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__5 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__5_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "rewrapper did not write an action log and ended with exit code "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__6 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__6_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__7 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__7_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__8 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__8_value;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__8_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__9 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__9_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "lake: launching "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__10 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__10_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " sha256:"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__11 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__11_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " for "};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__12 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__12_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " (exec_root="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__13 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__13_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "launch"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__14 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__14_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "--remote_update_cache=false"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__15 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__15_value;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__15_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__16 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__16_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "--download_outputs=false"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__17 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__17_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--download_regex="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__18 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__18_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--invocation_id="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__19 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__19_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "--correlated_invocations_id="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__20 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__20_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "--tool_name=lake"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__21 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__21_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--command_id="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__22 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__22_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "--action_log="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__23 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__23_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "--dial_timeout=10s"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__24 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__24_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "--exec_strategy=remote"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__25 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__25_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--offline=false"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__26 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__26_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--compare=false"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__27 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__27_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "--exec_root="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__28 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__28_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--inputs="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__29 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__29_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__30 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__30_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "--input_list_paths="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__31 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__31_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "--virtual_inputs="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__32 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__32_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "--virtual_inputs_list_paths="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__33 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__33_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--output_files="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__34 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__34_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "--output_directories="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__35 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__35_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--log_env=false"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__36 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__36_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "--env_var_allowlist="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__37 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__37_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "--platform="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__38 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__38_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "--exec_timeout="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__39 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__39_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__40 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__40_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "--reclient_timeout="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__41 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__41_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "--remote_accept_cache="};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__42 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__42_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "input-paths"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__43 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__43_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "action.log"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__44 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__44_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "action"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__45 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__45_value;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__1_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__46 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__46_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4_spec__19(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "run"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "SUCCESS"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__0 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__0_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "CACHE_HIT"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__1 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__1_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "NON_ZERO_EXIT"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__2 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__2_value;
static const lean_string_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "TIMEOUT"};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__3 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__3_value;
static const lean_array_object l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 246}, .m_size = 4, .m_capacity = 4, .m_data = {((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__0_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__1_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__2_value),((lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__3_value)}};
static const lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__4 = (const lean_object*)&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Unauthenticated"};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(15) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___boxed(lean_object*);
static const lean_string_object l_Lake_RemoteExec_Reclient_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "REMOTE_ERROR"};
static const lean_object* l_Lake_RemoteExec_Reclient_run___closed__0 = (const lean_object*)&l_Lake_RemoteExec_Reclient_run___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_run(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_run___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram(lean_object* v_exe_3_, lean_object* v_args_4_, lean_object* v_env_5_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; uint8_t v___x_9_; uint8_t v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_7_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0));
v___x_8_ = lean_box(0);
v___x_9_ = 1;
v___x_10_ = 0;
v___x_11_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_11_, 0, v___x_7_);
lean_ctor_set(v___x_11_, 1, v_exe_3_);
lean_ctor_set(v___x_11_, 2, v_args_4_);
lean_ctor_set(v___x_11_, 3, v___x_8_);
lean_ctor_set(v___x_11_, 4, v_env_5_);
lean_ctor_set_uint8(v___x_11_, sizeof(void*)*5, v___x_9_);
lean_ctor_set_uint8(v___x_11_, sizeof(void*)*5 + 1, v___x_10_);
v___x_12_ = l_Lake_outputProc(v___x_11_, v___x_8_, v___x_10_);
lean_dec_ref_known(v___x_11_, 5);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___boxed(lean_object* v_exe_13_, lean_object* v_args_14_, lean_object* v_env_15_, lean_object* v_a_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram(v_exe_13_, v_args_14_, v_env_15_);
return v_res_17_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyMaxAgeSecs(void){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lean_unsigned_to_nat(86400u);
return v___x_20_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_maxProxyBaseBytes(void){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = lean_unsigned_to_nat(72u);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs(){
_start:
{
lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_24_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs___closed__0));
v___x_25_ = lean_io_getenv(v___x_24_);
if (lean_obj_tag(v___x_25_) == 0)
{
goto v___jp_26_;
}
else
{
lean_object* v_val_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v_val_28_ = lean_ctor_get(v___x_25_, 0);
lean_inc(v_val_28_);
lean_dec_ref_known(v___x_25_, 1);
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_string_utf8_byte_size(v_val_28_);
v___x_31_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_31_, 0, v_val_28_);
lean_ctor_set(v___x_31_, 1, v___x_29_);
lean_ctor_set(v___x_31_, 2, v___x_30_);
v___x_32_ = l_String_Slice_toNat_x3f(v___x_31_);
lean_dec_ref_known(v___x_31_, 3);
if (lean_obj_tag(v___x_32_) == 0)
{
goto v___jp_26_;
}
else
{
lean_object* v_val_33_; 
v_val_33_ = lean_ctor_get(v___x_32_, 0);
lean_inc(v_val_33_);
lean_dec_ref_known(v___x_32_, 1);
return v_val_33_;
}
}
v___jp_26_:
{
lean_object* v___x_27_; 
v___x_27_ = lean_unsigned_to_nat(600u);
return v___x_27_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs___boxed(lean_object* v_a_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs();
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket(lean_object* v_proxy_38_){
_start:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_39_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__0));
v___x_40_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__1));
v___x_41_ = l_System_FilePath_join(v_proxy_38_, v___x_40_);
v___x_42_ = lean_string_append(v___x_39_, v___x_41_);
lean_dec_ref(v___x_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg(lean_object* v_a_43_, lean_object* v_range_44_, lean_object* v_b_45_, lean_object* v_i_46_){
_start:
{
lean_object* v_stop_48_; lean_object* v_step_49_; lean_object* v_a_51_; uint8_t v___x_54_; 
v_stop_48_ = lean_ctor_get(v_range_44_, 1);
v_step_49_ = lean_ctor_get(v_range_44_, 2);
v___x_54_ = lean_nat_dec_lt(v_i_46_, v_stop_48_);
if (v___x_54_ == 0)
{
lean_object* v___x_55_; 
lean_dec(v_i_46_);
v___x_55_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_55_, 0, v_b_45_);
return v___x_55_;
}
else
{
lean_object* v_fst_56_; lean_object* v_snd_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_84_; 
v_fst_56_ = lean_ctor_get(v_b_45_, 0);
v_snd_57_ = lean_ctor_get(v_b_45_, 1);
v_isSharedCheck_84_ = !lean_is_exclusive(v_b_45_);
if (v_isSharedCheck_84_ == 0)
{
v___x_59_ = v_b_45_;
v_isShared_60_ = v_isSharedCheck_84_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_snd_57_);
lean_inc(v_fst_56_);
lean_dec(v_b_45_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_84_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_61_; lean_object* v_entries_63_; uint8_t v___y_69_; lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_61_ = lean_unsigned_to_nat(1u);
v___x_77_ = lean_byte_array_size(v_a_43_);
v___x_78_ = lean_nat_dec_lt(v_i_46_, v___x_77_);
if (v___x_78_ == 0)
{
uint8_t v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_79_ = 0;
v___x_80_ = lean_box(v___x_79_);
v___x_81_ = l_outOfBounds___redArg(v___x_80_);
lean_dec(v___x_80_);
v___x_82_ = lean_unbox(v___x_81_);
lean_dec(v___x_81_);
v___y_69_ = v___x_82_;
goto v___jp_68_;
}
else
{
uint8_t v___x_83_; 
v___x_83_ = lean_byte_array_fget(v_a_43_, v_i_46_);
v___y_69_ = v___x_83_;
goto v___jp_68_;
}
v___jp_62_:
{
lean_object* v___x_64_; lean_object* v___x_66_; 
v___x_64_ = lean_nat_add(v_i_46_, v___x_61_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v___x_64_);
lean_ctor_set(v___x_59_, 0, v_entries_63_);
v___x_66_ = v___x_59_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v_entries_63_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v___x_64_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
v_a_51_ = v___x_66_;
goto v___jp_50_;
}
}
v___jp_68_:
{
uint8_t v___x_70_; uint8_t v___x_71_; 
v___x_70_ = 0;
v___x_71_ = lean_uint8_dec_eq(v___y_69_, v___x_70_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; 
lean_del_object(v___x_59_);
v___x_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_72_, 0, v_fst_56_);
lean_ctor_set(v___x_72_, 1, v_snd_57_);
v_a_51_ = v___x_72_;
goto v___jp_50_;
}
else
{
lean_object* v___x_73_; uint8_t v___x_74_; 
v___x_73_ = l_ByteArray_extract(v_a_43_, v_snd_57_, v_i_46_);
v___x_74_ = lean_string_validate_utf8(v___x_73_);
if (v___x_74_ == 0)
{
lean_dec_ref(v___x_73_);
v_entries_63_ = v_fst_56_;
goto v___jp_62_;
}
else
{
lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_75_ = lean_string_from_utf8_unchecked(v___x_73_);
v___x_76_ = lean_array_push(v_fst_56_, v___x_75_);
v_entries_63_ = v___x_76_;
goto v___jp_62_;
}
}
}
}
}
v___jp_50_:
{
lean_object* v___x_52_; 
v___x_52_ = lean_nat_add(v_i_46_, v_step_49_);
lean_dec(v_i_46_);
v_b_45_ = v_a_51_;
v_i_46_ = v___x_52_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg___boxed(lean_object* v_a_85_, lean_object* v_range_86_, lean_object* v_b_87_, lean_object* v_i_88_, lean_object* v___y_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg(v_a_85_, v_range_86_, v_b_87_, v_i_88_);
lean_dec_ref(v_range_86_);
lean_dec_ref(v_a_85_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron(lean_object* v_file_96_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l_IO_FS_readBinFile(v_file_96_);
if (lean_obj_tag(v___x_98_) == 0)
{
lean_object* v_a_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v_a_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_114_; 
v_a_99_ = lean_ctor_get(v___x_98_, 0);
lean_inc(v_a_99_);
lean_dec_ref_known(v___x_98_, 1);
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_byte_array_size(v_a_99_);
v___x_102_ = lean_unsigned_to_nat(1u);
v___x_103_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_103_, 0, v___x_100_);
lean_ctor_set(v___x_103_, 1, v___x_101_);
lean_ctor_set(v___x_103_, 2, v___x_102_);
v___x_104_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__1));
v___x_105_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg(v_a_99_, v___x_103_, v___x_104_, v___x_100_);
lean_dec_ref_known(v___x_103_, 3);
lean_dec(v_a_99_);
v_a_106_ = lean_ctor_get(v___x_105_, 0);
v_isSharedCheck_114_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_114_ == 0)
{
v___x_108_ = v___x_105_;
v_isShared_109_ = v_isSharedCheck_114_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_a_106_);
lean_dec(v___x_105_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_114_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v_fst_110_; lean_object* v___x_112_; 
v_fst_110_ = lean_ctor_get(v_a_106_, 0);
lean_inc(v_fst_110_);
lean_dec(v_a_106_);
if (v_isShared_109_ == 0)
{
lean_ctor_set(v___x_108_, 0, v_fst_110_);
v___x_112_ = v___x_108_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_113_; 
v_reuseFailAlloc_113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_113_, 0, v_fst_110_);
v___x_112_ = v_reuseFailAlloc_113_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
return v___x_112_;
}
}
}
else
{
lean_object* v_a_115_; lean_object* v___x_117_; uint8_t v_isShared_118_; uint8_t v_isSharedCheck_122_; 
v_a_115_ = lean_ctor_get(v___x_98_, 0);
v_isSharedCheck_122_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_122_ == 0)
{
v___x_117_ = v___x_98_;
v_isShared_118_ = v_isSharedCheck_122_;
goto v_resetjp_116_;
}
else
{
lean_inc(v_a_115_);
lean_dec(v___x_98_);
v___x_117_ = lean_box(0);
v_isShared_118_ = v_isSharedCheck_122_;
goto v_resetjp_116_;
}
v_resetjp_116_:
{
lean_object* v___x_120_; 
if (v_isShared_118_ == 0)
{
v___x_120_ = v___x_117_;
goto v_reusejp_119_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v_a_115_);
v___x_120_ = v_reuseFailAlloc_121_;
goto v_reusejp_119_;
}
v_reusejp_119_:
{
return v___x_120_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___boxed(lean_object* v_file_123_, lean_object* v_a_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron(v_file_123_);
lean_dec_ref(v_file_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0(lean_object* v_a_126_, lean_object* v_range_127_, lean_object* v_b_128_, lean_object* v_i_129_, lean_object* v_hs_130_, lean_object* v_hl_131_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___redArg(v_a_126_, v_range_127_, v_b_128_, v_i_129_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0___boxed(lean_object* v_a_134_, lean_object* v_range_135_, lean_object* v_b_136_, lean_object* v_i_137_, lean_object* v_hs_138_, lean_object* v_hl_139_, lean_object* v___y_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron_spec__0(v_a_134_, v_range_135_, v_b_136_, v_i_137_, v_hs_138_, v_hl_139_);
lean_dec_ref(v_range_135_);
lean_dec_ref(v_a_134_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__0(lean_object* v_s_142_, lean_object* v_pos_143_){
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
uint32_t v___x_151_; uint32_t v___x_152_; uint8_t v___x_153_; 
v___x_151_ = lean_string_utf8_get_fast(v_str_144_, v___x_147_);
v___x_152_ = 48;
v___x_153_ = lean_uint32_dec_le(v___x_152_, v___x_151_);
if (v___x_153_ == 0)
{
lean_dec(v___x_147_);
return v_pos_143_;
}
else
{
uint32_t v___x_154_; uint8_t v___x_155_; 
v___x_154_ = 57;
v___x_155_ = lean_uint32_dec_le(v___x_151_, v___x_154_);
if (v___x_155_ == 0)
{
lean_dec(v___x_147_);
return v_pos_143_;
}
else
{
lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_156_ = lean_string_utf8_next_fast(v_str_144_, v___x_147_);
v___x_157_ = lean_nat_sub(v___x_156_, v___x_147_);
lean_dec(v___x_147_);
v___x_158_ = lean_nat_add(v_pos_143_, v___x_157_);
lean_dec(v___x_157_);
v___x_159_ = lean_unsigned_to_nat(1u);
v___x_160_ = lean_nat_add(v_pos_143_, v___x_159_);
v___x_161_ = lean_nat_dec_le(v___x_160_, v___x_158_);
lean_dec(v___x_160_);
if (v___x_161_ == 0)
{
lean_dec(v___x_158_);
return v_pos_143_;
}
else
{
lean_dec(v_pos_143_);
v_pos_143_ = v___x_158_;
goto _start;
}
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
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__0___boxed(lean_object* v_s_163_, lean_object* v_pos_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__0(v_s_163_, v_pos_164_);
lean_dec_ref(v_s_163_);
return v_res_165_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1_spec__1(lean_object* v_a_166_, lean_object* v_as_167_, size_t v_i_168_, size_t v_stop_169_){
_start:
{
uint8_t v___x_170_; 
v___x_170_ = lean_usize_dec_eq(v_i_168_, v_stop_169_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; uint8_t v___x_172_; 
v___x_171_ = lean_array_uget_borrowed(v_as_167_, v_i_168_);
v___x_172_ = lean_string_dec_eq(v_a_166_, v___x_171_);
if (v___x_172_ == 0)
{
size_t v___x_173_; size_t v___x_174_; 
v___x_173_ = ((size_t)1ULL);
v___x_174_ = lean_usize_add(v_i_168_, v___x_173_);
v_i_168_ = v___x_174_;
goto _start;
}
else
{
return v___x_172_;
}
}
else
{
uint8_t v___x_176_; 
v___x_176_ = 0;
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1_spec__1___boxed(lean_object* v_a_177_, lean_object* v_as_178_, lean_object* v_i_179_, lean_object* v_stop_180_){
_start:
{
size_t v_i_boxed_181_; size_t v_stop_boxed_182_; uint8_t v_res_183_; lean_object* v_r_184_; 
v_i_boxed_181_ = lean_unbox_usize(v_i_179_);
lean_dec(v_i_179_);
v_stop_boxed_182_ = lean_unbox_usize(v_stop_180_);
lean_dec(v_stop_180_);
v_res_183_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1_spec__1(v_a_177_, v_as_178_, v_i_boxed_181_, v_stop_boxed_182_);
lean_dec_ref(v_as_178_);
lean_dec_ref(v_a_177_);
v_r_184_ = lean_box(v_res_183_);
return v_r_184_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1(lean_object* v_as_185_, lean_object* v_a_186_){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_187_ = lean_unsigned_to_nat(0u);
v___x_188_ = lean_array_get_size(v_as_185_);
v___x_189_ = lean_nat_dec_lt(v___x_187_, v___x_188_);
if (v___x_189_ == 0)
{
return v___x_189_;
}
else
{
size_t v___x_190_; size_t v___x_191_; uint8_t v___x_192_; 
v___x_190_ = ((size_t)0ULL);
v___x_191_ = lean_usize_of_nat(v___x_188_);
v___x_192_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1_spec__1(v_a_186_, v_as_185_, v___x_190_, v___x_191_);
return v___x_192_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1___boxed(lean_object* v_as_193_, lean_object* v_a_194_){
_start:
{
uint8_t v_res_195_; lean_object* v_r_196_; 
v_res_195_ = l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1(v_as_193_, v_a_194_);
lean_dec_ref(v_a_194_);
lean_dec_ref(v_as_193_);
v_r_196_ = lean_box(v_res_195_);
return v_r_196_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(lean_object* v_proxy_201_){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_203_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__0));
lean_inc_ref(v_proxy_201_);
v___x_204_ = l_System_FilePath_join(v_proxy_201_, v___x_203_);
v___x_205_ = l_IO_FS_readFile(v___x_204_);
lean_dec_ref(v___x_204_);
if (lean_obj_tag(v___x_205_) == 0)
{
lean_object* v_a_206_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v_str_213_; lean_object* v_startInclusive_214_; lean_object* v_endExclusive_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_246_; 
v_a_206_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_a_206_);
lean_dec_ref_known(v___x_205_, 1);
v___x_209_ = lean_unsigned_to_nat(0u);
v___x_210_ = lean_string_utf8_byte_size(v_a_206_);
v___x_211_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_211_, 0, v_a_206_);
lean_ctor_set(v___x_211_, 1, v___x_209_);
lean_ctor_set(v___x_211_, 2, v___x_210_);
v___x_212_ = l_String_Slice_trimAscii(v___x_211_);
v_str_213_ = lean_ctor_get(v___x_212_, 0);
v_startInclusive_214_ = lean_ctor_get(v___x_212_, 1);
v_endExclusive_215_ = lean_ctor_get(v___x_212_, 2);
v_isSharedCheck_246_ = !lean_is_exclusive(v___x_212_);
if (v_isSharedCheck_246_ == 0)
{
v___x_217_ = v___x_212_;
v_isShared_218_ = v_isSharedCheck_246_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_endExclusive_215_);
lean_inc(v_startInclusive_214_);
lean_inc(v_str_213_);
lean_dec(v___x_212_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_246_;
goto v_resetjp_216_;
}
v___jp_207_:
{
lean_object* v___x_208_; 
v___x_208_ = lean_box(0);
return v___x_208_;
}
v_resetjp_216_:
{
lean_object* v___x_219_; lean_object* v___x_220_; uint8_t v___x_221_; 
v___x_219_ = lean_string_utf8_extract_fast(v_str_213_, v_startInclusive_214_, v_endExclusive_215_);
lean_dec(v_endExclusive_215_);
lean_dec(v_startInclusive_214_);
lean_dec_ref(v_str_213_);
v___x_220_ = lean_string_utf8_byte_size(v___x_219_);
v___x_221_ = lean_nat_dec_eq(v___x_220_, v___x_209_);
if (v___x_221_ == 0)
{
lean_object* v___x_223_; 
lean_inc_ref(v___x_219_);
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 2, v___x_220_);
lean_ctor_set(v___x_217_, 1, v___x_209_);
lean_ctor_set(v___x_217_, 0, v___x_219_);
v___x_223_ = v___x_217_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_245_; 
v_reuseFailAlloc_245_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_245_, 0, v___x_219_);
lean_ctor_set(v_reuseFailAlloc_245_, 1, v___x_209_);
lean_ctor_set(v_reuseFailAlloc_245_, 2, v___x_220_);
v___x_223_ = v_reuseFailAlloc_245_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
lean_object* v___x_224_; uint8_t v_decide_225_; 
v___x_224_ = l_String_Slice_Pos_skipWhile___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__0(v___x_223_, v___x_209_);
lean_dec_ref(v___x_223_);
v_decide_225_ = lean_nat_dec_eq(v___x_224_, v___x_220_);
lean_dec(v___x_224_);
if (v_decide_225_ == 0)
{
lean_dec_ref(v___x_219_);
lean_dec_ref(v_proxy_201_);
goto v___jp_207_;
}
else
{
lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_226_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__1));
v___x_227_ = lean_string_append(v___x_226_, v___x_219_);
v___x_228_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__2));
v___x_229_ = lean_string_append(v___x_227_, v___x_228_);
v___x_230_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron(v___x_229_);
lean_dec_ref(v___x_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v_a_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_243_; 
v_a_231_ = lean_ctor_get(v___x_230_, 0);
v_isSharedCheck_243_ = !lean_is_exclusive(v___x_230_);
if (v_isSharedCheck_243_ == 0)
{
v___x_233_ = v___x_230_;
v_isShared_234_ = v_isSharedCheck_243_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_a_231_);
lean_dec(v___x_230_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_243_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; uint8_t v___x_238_; 
v___x_235_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___closed__3));
v___x_236_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket(v_proxy_201_);
v___x_237_ = lean_string_append(v___x_235_, v___x_236_);
lean_dec_ref(v___x_236_);
v___x_238_ = l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1(v_a_231_, v___x_237_);
lean_dec_ref(v___x_237_);
lean_dec(v_a_231_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; 
lean_del_object(v___x_233_);
lean_dec_ref(v___x_219_);
v___x_239_ = lean_box(0);
return v___x_239_;
}
else
{
lean_object* v___x_241_; 
if (v_isShared_234_ == 0)
{
lean_ctor_set_tag(v___x_233_, 1);
lean_ctor_set(v___x_233_, 0, v___x_219_);
v___x_241_ = v___x_233_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_219_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
}
}
else
{
lean_object* v___x_244_; 
lean_dec_ref_known(v___x_230_, 1);
lean_dec_ref(v___x_219_);
lean_dec_ref(v_proxy_201_);
v___x_244_ = lean_box(0);
return v___x_244_;
}
}
}
}
else
{
lean_dec_ref(v___x_219_);
lean_del_object(v___x_217_);
lean_dec_ref(v_proxy_201_);
goto v___jp_207_;
}
}
}
else
{
lean_object* v___x_247_; 
lean_dec_ref_known(v___x_205_, 1);
lean_dec_ref(v_proxy_201_);
v___x_247_ = lean_box(0);
return v___x_247_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f___boxed(lean_object* v_proxy_248_, lean_object* v_a_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(v_proxy_248_);
return v_res_250_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(lean_object* v_proxy_251_){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; lean_object* v___x_256_; 
v___x_253_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__1));
lean_inc_ref(v_proxy_251_);
v___x_254_ = l_System_FilePath_join(v_proxy_251_, v___x_253_);
v___x_255_ = l_System_FilePath_pathExists(v___x_254_);
lean_dec_ref(v___x_254_);
v___x_256_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(v_proxy_251_);
if (v___x_255_ == 0)
{
lean_dec(v___x_256_);
return v___x_255_;
}
else
{
if (lean_obj_tag(v___x_256_) == 0)
{
uint8_t v___x_257_; 
v___x_257_ = 0;
return v___x_257_;
}
else
{
lean_dec_ref_known(v___x_256_, 1);
return v___x_255_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns___boxed(lean_object* v_proxy_258_, lean_object* v_a_259_){
_start:
{
uint8_t v_res_260_; lean_object* v_r_261_; 
v_res_260_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(v_proxy_258_);
v_r_261_ = lean_box(v_res_260_);
return v_r_261_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__4(void){
_start:
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_266_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__1));
v___x_267_ = lean_unsigned_to_nat(4u);
v___x_268_ = lean_mk_empty_array_with_capacity(v___x_267_);
v___x_269_ = lean_array_push(v___x_268_, v___x_266_);
return v___x_269_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__5(void){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_270_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__2));
v___x_271_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__4, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__4_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__4);
v___x_272_ = lean_array_push(v___x_271_, v___x_270_);
return v___x_272_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__6(void){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_273_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__3));
v___x_274_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__5, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__5_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__5);
v___x_275_ = lean_array_push(v___x_274_, v___x_273_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(lean_object* v_proxy_278_){
_start:
{
lean_object* v___x_280_; 
v___x_280_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(v_proxy_278_);
if (lean_obj_tag(v___x_280_) == 1)
{
lean_object* v_val_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v_val_281_ = lean_ctor_get(v___x_280_, 0);
lean_inc(v_val_281_);
lean_dec_ref_known(v___x_280_, 1);
v___x_282_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__0));
v___x_283_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__6, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__6_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__6);
v___x_284_ = lean_array_push(v___x_283_, v_val_281_);
v___x_285_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7));
v___x_286_ = lean_box(0);
v___x_287_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram(v___x_282_, v___x_284_, v___x_285_);
if (lean_obj_tag(v___x_287_) == 0)
{
lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_294_; 
v_isSharedCheck_294_ = !lean_is_exclusive(v___x_287_);
if (v_isSharedCheck_294_ == 0)
{
lean_object* v_unused_295_; 
v_unused_295_ = lean_ctor_get(v___x_287_, 0);
lean_dec(v_unused_295_);
v___x_289_ = v___x_287_;
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
else
{
lean_dec(v___x_287_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_292_; 
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 0, v___x_286_);
v___x_292_ = v___x_289_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v___x_286_);
v___x_292_ = v_reuseFailAlloc_293_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
return v___x_292_;
}
}
}
else
{
lean_object* v_a_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_303_; 
v_a_296_ = lean_ctor_get(v___x_287_, 0);
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_287_);
if (v_isSharedCheck_303_ == 0)
{
v___x_298_ = v___x_287_;
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_a_296_);
lean_dec(v___x_287_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_301_; 
if (v_isShared_299_ == 0)
{
v___x_301_ = v___x_298_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_a_296_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
}
else
{
lean_object* v___x_304_; lean_object* v___x_305_; 
lean_dec(v___x_280_);
v___x_304_ = lean_box(0);
v___x_305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
return v___x_305_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___boxed(lean_object* v_proxy_306_, lean_object* v_a_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(v_proxy_306_);
return v_res_308_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(lean_object* v_proxy_310_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; uint8_t v___x_314_; 
v___x_312_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___closed__0));
v___x_313_ = l_System_FilePath_join(v_proxy_310_, v___x_312_);
v___x_314_ = l_System_FilePath_pathExists(v___x_313_);
lean_dec_ref(v___x_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___boxed(lean_object* v_proxy_315_, lean_object* v_a_316_){
_start:
{
uint8_t v_res_317_; lean_object* v_r_318_; 
v_res_317_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(v_proxy_315_);
v_r_318_ = lean_box(v_res_317_);
return v_r_318_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered(lean_object* v_proxy_320_){
_start:
{
uint8_t v___x_322_; 
lean_inc_ref(v_proxy_320_);
v___x_322_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(v_proxy_320_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_323_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered___closed__0));
v___x_324_ = l_System_FilePath_join(v_proxy_320_, v___x_323_);
v___x_325_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_326_ = lean_box(0);
v___x_327_ = l_IO_FS_writeFile(v___x_324_, v___x_325_);
lean_dec_ref(v___x_324_);
if (lean_obj_tag(v___x_327_) == 0)
{
lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_334_; 
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_327_);
if (v_isSharedCheck_334_ == 0)
{
lean_object* v_unused_335_; 
v_unused_335_ = lean_ctor_get(v___x_327_, 0);
lean_dec(v_unused_335_);
v___x_329_ = v___x_327_;
v_isShared_330_ = v_isSharedCheck_334_;
goto v_resetjp_328_;
}
else
{
lean_dec(v___x_327_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_334_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v___x_332_; 
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 0, v___x_326_);
v___x_332_ = v___x_329_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v___x_326_);
v___x_332_ = v_reuseFailAlloc_333_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
return v___x_332_;
}
}
}
else
{
lean_object* v___x_337_; uint8_t v_isShared_338_; uint8_t v_isSharedCheck_342_; 
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_327_);
if (v_isSharedCheck_342_ == 0)
{
lean_object* v_unused_343_; 
v_unused_343_ = lean_ctor_get(v___x_327_, 0);
lean_dec(v_unused_343_);
v___x_337_ = v___x_327_;
v_isShared_338_ = v_isSharedCheck_342_;
goto v_resetjp_336_;
}
else
{
lean_dec(v___x_327_);
v___x_337_ = lean_box(0);
v_isShared_338_ = v_isSharedCheck_342_;
goto v_resetjp_336_;
}
v_resetjp_336_:
{
lean_object* v___x_340_; 
if (v_isShared_338_ == 0)
{
lean_ctor_set_tag(v___x_337_, 0);
lean_ctor_set(v___x_337_, 0, v___x_326_);
v___x_340_ = v___x_337_;
goto v_reusejp_339_;
}
else
{
lean_object* v_reuseFailAlloc_341_; 
v_reuseFailAlloc_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_341_, 0, v___x_326_);
v___x_340_ = v_reuseFailAlloc_341_;
goto v_reusejp_339_;
}
v_reusejp_339_:
{
return v___x_340_;
}
}
}
}
else
{
lean_object* v___x_344_; lean_object* v___x_345_; 
lean_dec_ref(v_proxy_320_);
v___x_344_ = lean_box(0);
v___x_345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
return v___x_345_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___boxed(lean_object* v_proxy_346_, lean_object* v_a_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered(v_proxy_346_);
return v_res_348_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted(lean_object* v_proxy_350_){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_352_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___closed__0));
v___x_353_ = l_System_FilePath_join(v_proxy_350_, v___x_352_);
v___x_354_ = l_System_FilePath_pathExists(v___x_353_);
lean_dec_ref(v___x_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___boxed(lean_object* v_proxy_355_, lean_object* v_a_356_){
_start:
{
uint8_t v_res_357_; lean_object* v_r_358_; 
v_res_357_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted(v_proxy_355_);
v_r_358_ = lean_box(v_res_357_);
return v_r_358_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAccepted(lean_object* v_proxy_359_){
_start:
{
uint8_t v___x_361_; 
lean_inc_ref(v_proxy_359_);
v___x_361_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted(v_proxy_359_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v___x_362_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted___closed__0));
v___x_363_ = l_System_FilePath_join(v_proxy_359_, v___x_362_);
v___x_364_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_365_ = lean_box(0);
v___x_366_ = l_IO_FS_writeFile(v___x_363_, v___x_364_);
lean_dec_ref(v___x_363_);
if (lean_obj_tag(v___x_366_) == 0)
{
lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_373_; 
v_isSharedCheck_373_ = !lean_is_exclusive(v___x_366_);
if (v_isSharedCheck_373_ == 0)
{
lean_object* v_unused_374_; 
v_unused_374_ = lean_ctor_get(v___x_366_, 0);
lean_dec(v_unused_374_);
v___x_368_ = v___x_366_;
v_isShared_369_ = v_isSharedCheck_373_;
goto v_resetjp_367_;
}
else
{
lean_dec(v___x_366_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_373_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_371_; 
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 0, v___x_365_);
v___x_371_ = v___x_368_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v___x_365_);
v___x_371_ = v_reuseFailAlloc_372_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
return v___x_371_;
}
}
}
else
{
lean_object* v___x_376_; uint8_t v_isShared_377_; uint8_t v_isSharedCheck_381_; 
v_isSharedCheck_381_ = !lean_is_exclusive(v___x_366_);
if (v_isSharedCheck_381_ == 0)
{
lean_object* v_unused_382_; 
v_unused_382_ = lean_ctor_get(v___x_366_, 0);
lean_dec(v_unused_382_);
v___x_376_ = v___x_366_;
v_isShared_377_ = v_isSharedCheck_381_;
goto v_resetjp_375_;
}
else
{
lean_dec(v___x_366_);
v___x_376_ = lean_box(0);
v_isShared_377_ = v_isSharedCheck_381_;
goto v_resetjp_375_;
}
v_resetjp_375_:
{
lean_object* v___x_379_; 
if (v_isShared_377_ == 0)
{
lean_ctor_set_tag(v___x_376_, 0);
lean_ctor_set(v___x_376_, 0, v___x_365_);
v___x_379_ = v___x_376_;
goto v_reusejp_378_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v___x_365_);
v___x_379_ = v_reuseFailAlloc_380_;
goto v_reusejp_378_;
}
v_reusejp_378_:
{
return v___x_379_;
}
}
}
}
else
{
lean_object* v___x_383_; lean_object* v___x_384_; 
lean_dec_ref(v_proxy_359_);
v___x_383_ = lean_box(0);
v___x_384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAccepted___boxed(lean_object* v_proxy_385_, lean_object* v_a_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAccepted(v_proxy_385_);
return v_res_387_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(lean_object* v_s_388_, lean_object* v_a_389_, uint8_t v_b_390_){
_start:
{
uint8_t v___x_391_; 
v___x_391_ = 0;
switch(lean_obj_tag(v_a_389_))
{
case 0:
{
lean_object* v_pos_392_; lean_object* v_startInclusive_393_; lean_object* v_endExclusive_394_; lean_object* v___x_395_; uint8_t v_decide_396_; 
v_pos_392_ = lean_ctor_get(v_a_389_, 0);
lean_inc(v_pos_392_);
lean_dec_ref_known(v_a_389_, 1);
v_startInclusive_393_ = lean_ctor_get(v_s_388_, 1);
v_endExclusive_394_ = lean_ctor_get(v_s_388_, 2);
v___x_395_ = lean_nat_sub(v_endExclusive_394_, v_startInclusive_393_);
v_decide_396_ = lean_nat_dec_eq(v_pos_392_, v___x_395_);
lean_dec(v___x_395_);
lean_dec(v_pos_392_);
if (v_decide_396_ == 0)
{
uint8_t v___x_397_; 
v___x_397_ = 1;
return v___x_397_;
}
else
{
return v_decide_396_;
}
}
case 1:
{
lean_object* v_pos_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_411_; 
v_pos_398_ = lean_ctor_get(v_a_389_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v_a_389_);
if (v_isSharedCheck_411_ == 0)
{
v___x_400_ = v_a_389_;
v_isShared_401_ = v_isSharedCheck_411_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_pos_398_);
lean_dec(v_a_389_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_411_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v_str_402_; lean_object* v_startInclusive_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_408_; 
v_str_402_ = lean_ctor_get(v_s_388_, 0);
v_startInclusive_403_ = lean_ctor_get(v_s_388_, 1);
v___x_404_ = lean_nat_add(v_startInclusive_403_, v_pos_398_);
lean_dec(v_pos_398_);
v___x_405_ = lean_string_utf8_next_fast(v_str_402_, v___x_404_);
lean_dec(v___x_404_);
v___x_406_ = lean_nat_sub(v___x_405_, v_startInclusive_403_);
if (v_isShared_401_ == 0)
{
lean_ctor_set_tag(v___x_400_, 0);
lean_ctor_set(v___x_400_, 0, v___x_406_);
v___x_408_ = v___x_400_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_406_);
v___x_408_ = v_reuseFailAlloc_410_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
v_a_389_ = v___x_408_;
v_b_390_ = v___x_391_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_412_; lean_object* v_table_413_; lean_object* v_stackPos_414_; lean_object* v_needlePos_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_470_; 
v_needle_412_ = lean_ctor_get(v_a_389_, 0);
v_table_413_ = lean_ctor_get(v_a_389_, 1);
v_stackPos_414_ = lean_ctor_get(v_a_389_, 2);
v_needlePos_415_ = lean_ctor_get(v_a_389_, 3);
v_isSharedCheck_470_ = !lean_is_exclusive(v_a_389_);
if (v_isSharedCheck_470_ == 0)
{
v___x_417_ = v_a_389_;
v_isShared_418_ = v_isSharedCheck_470_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_needlePos_415_);
lean_inc(v_stackPos_414_);
lean_inc(v_table_413_);
lean_inc(v_needle_412_);
lean_dec(v_a_389_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_470_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v_str_419_; lean_object* v_startInclusive_420_; lean_object* v_endExclusive_421_; lean_object* v_str_422_; lean_object* v_startInclusive_423_; lean_object* v_endExclusive_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_str_419_ = lean_ctor_get(v_needle_412_, 0);
v_startInclusive_420_ = lean_ctor_get(v_needle_412_, 1);
v_endExclusive_421_ = lean_ctor_get(v_needle_412_, 2);
v_str_422_ = lean_ctor_get(v_s_388_, 0);
v_startInclusive_423_ = lean_ctor_get(v_s_388_, 1);
v_endExclusive_424_ = lean_ctor_get(v_s_388_, 2);
v___x_425_ = lean_nat_sub(v_stackPos_414_, v_needlePos_415_);
v___x_426_ = lean_nat_sub(v_endExclusive_421_, v_startInclusive_420_);
v___x_427_ = lean_nat_add(v___x_425_, v___x_426_);
v___x_428_ = lean_nat_sub(v_endExclusive_424_, v_startInclusive_423_);
v___x_429_ = lean_nat_dec_le(v___x_427_, v___x_428_);
lean_dec(v___x_427_);
if (v___x_429_ == 0)
{
lean_object* v___x_430_; lean_object* v___x_431_; uint8_t v___x_432_; 
lean_dec(v___x_426_);
lean_del_object(v___x_417_);
lean_dec(v_needlePos_415_);
lean_dec(v_stackPos_414_);
lean_dec_ref(v_table_413_);
lean_dec_ref(v_needle_412_);
v___x_430_ = lean_unsigned_to_nat(1u);
v___x_431_ = lean_nat_add(v___x_425_, v___x_430_);
lean_dec(v___x_425_);
v___x_432_ = lean_nat_dec_le(v___x_431_, v___x_428_);
lean_dec(v___x_428_);
lean_dec(v___x_431_);
if (v___x_432_ == 0)
{
return v_b_390_;
}
else
{
lean_object* v___x_433_; 
v___x_433_ = lean_box(3);
v_a_389_ = v___x_433_;
v_b_390_ = v___x_391_;
goto _start;
}
}
else
{
lean_object* v___x_435_; uint8_t v_stackByte_436_; lean_object* v___x_437_; uint8_t v_patByte_438_; uint8_t v___x_439_; 
lean_dec(v___x_428_);
lean_dec(v___x_425_);
v___x_435_ = lean_nat_add(v_startInclusive_423_, v_stackPos_414_);
v_stackByte_436_ = lean_string_get_byte_fast(v_str_422_, v___x_435_);
v___x_437_ = lean_nat_add(v_startInclusive_420_, v_needlePos_415_);
v_patByte_438_ = lean_string_get_byte_fast(v_str_419_, v___x_437_);
v___x_439_ = lean_uint8_dec_eq(v_stackByte_436_, v_patByte_438_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; uint8_t v_decide_441_; 
lean_dec(v___x_426_);
v___x_440_ = lean_unsigned_to_nat(0u);
v_decide_441_ = lean_nat_dec_eq(v_needlePos_415_, v___x_440_);
if (v_decide_441_ == 0)
{
lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v_newNeedlePos_444_; uint8_t v___x_445_; 
v___x_442_ = lean_unsigned_to_nat(1u);
v___x_443_ = lean_nat_sub(v_needlePos_415_, v___x_442_);
lean_dec(v_needlePos_415_);
v_newNeedlePos_444_ = lean_array_fget_borrowed(v_table_413_, v___x_443_);
lean_dec(v___x_443_);
v___x_445_ = lean_nat_dec_eq(v_newNeedlePos_444_, v___x_440_);
if (v___x_445_ == 0)
{
lean_object* v___x_447_; 
lean_inc(v_newNeedlePos_444_);
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 3, v_newNeedlePos_444_);
v___x_447_ = v___x_417_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v_needle_412_);
lean_ctor_set(v_reuseFailAlloc_449_, 1, v_table_413_);
lean_ctor_set(v_reuseFailAlloc_449_, 2, v_stackPos_414_);
lean_ctor_set(v_reuseFailAlloc_449_, 3, v_newNeedlePos_444_);
v___x_447_ = v_reuseFailAlloc_449_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
v_a_389_ = v___x_447_;
v_b_390_ = v___x_391_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_450_; lean_object* v___x_452_; 
v_nextStackPos_450_ = l_String_Slice_posGE___redArg(v_s_388_, v_stackPos_414_);
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 3, v___x_440_);
lean_ctor_set(v___x_417_, 2, v_nextStackPos_450_);
v___x_452_ = v___x_417_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_needle_412_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_table_413_);
lean_ctor_set(v_reuseFailAlloc_454_, 2, v_nextStackPos_450_);
lean_ctor_set(v_reuseFailAlloc_454_, 3, v___x_440_);
v___x_452_ = v_reuseFailAlloc_454_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
v_a_389_ = v___x_452_;
v_b_390_ = v___x_391_;
goto _start;
}
}
}
else
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v_nextStackPos_457_; lean_object* v___x_459_; 
lean_dec(v_needlePos_415_);
v___x_455_ = lean_unsigned_to_nat(1u);
v___x_456_ = lean_nat_add(v_stackPos_414_, v___x_455_);
lean_dec(v_stackPos_414_);
v_nextStackPos_457_ = l_String_Slice_posGE___redArg(v_s_388_, v___x_456_);
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 3, v___x_440_);
lean_ctor_set(v___x_417_, 2, v_nextStackPos_457_);
v___x_459_ = v___x_417_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_needle_412_);
lean_ctor_set(v_reuseFailAlloc_461_, 1, v_table_413_);
lean_ctor_set(v_reuseFailAlloc_461_, 2, v_nextStackPos_457_);
lean_ctor_set(v_reuseFailAlloc_461_, 3, v___x_440_);
v___x_459_ = v_reuseFailAlloc_461_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
v_a_389_ = v___x_459_;
v_b_390_ = v___x_391_;
goto _start;
}
}
}
else
{
lean_object* v___x_462_; lean_object* v_nextNeedlePos_463_; uint8_t v_decide_464_; 
v___x_462_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_463_ = lean_nat_add(v_needlePos_415_, v___x_462_);
lean_dec(v_needlePos_415_);
v_decide_464_ = lean_nat_dec_eq(v_nextNeedlePos_463_, v___x_426_);
lean_dec(v___x_426_);
if (v_decide_464_ == 0)
{
lean_object* v_nextStackPos_465_; lean_object* v___x_467_; 
v_nextStackPos_465_ = lean_nat_add(v_stackPos_414_, v___x_462_);
lean_dec(v_stackPos_414_);
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 3, v_nextNeedlePos_463_);
lean_ctor_set(v___x_417_, 2, v_nextStackPos_465_);
v___x_467_ = v___x_417_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_needle_412_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_table_413_);
lean_ctor_set(v_reuseFailAlloc_469_, 2, v_nextStackPos_465_);
lean_ctor_set(v_reuseFailAlloc_469_, 3, v_nextNeedlePos_463_);
v___x_467_ = v_reuseFailAlloc_469_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
v_a_389_ = v___x_467_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_463_);
lean_del_object(v___x_417_);
lean_dec(v_stackPos_414_);
lean_dec_ref(v_table_413_);
lean_dec_ref(v_needle_412_);
return v_decide_464_;
}
}
}
}
}
default: 
{
return v_b_390_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg___boxed(lean_object* v_s_471_, lean_object* v_a_472_, lean_object* v_b_473_){
_start:
{
uint8_t v_b_boxed_474_; uint8_t v_res_475_; lean_object* v_r_476_; 
v_b_boxed_474_ = lean_unbox(v_b_473_);
v_res_475_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_471_, v_a_472_, v_b_boxed_474_);
lean_dec_ref(v_s_471_);
v_r_476_ = lean_box(v_res_475_);
return v_r_476_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__2(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_482_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__1));
v___x_483_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_482_);
return v___x_483_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__3(void){
_start:
{
lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_484_ = lean_unsigned_to_nat(0u);
v___x_485_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__2);
v___x_486_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__1));
v___x_487_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_487_, 0, v___x_486_);
lean_ctor_set(v___x_487_, 1, v___x_485_);
lean_ctor_set(v___x_487_, 2, v___x_484_);
lean_ctor_set(v___x_487_, 3, v___x_484_);
return v___x_487_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2(lean_object* v_s_488_){
_start:
{
lean_object* v___x_489_; uint8_t v___x_490_; uint8_t v___x_491_; 
v___x_489_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__3, &l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__3_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___closed__3);
v___x_490_ = 0;
v___x_491_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_488_, v___x_489_, v___x_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2___boxed(lean_object* v_s_492_){
_start:
{
uint8_t v_res_493_; lean_object* v_r_494_; 
v_res_493_ = l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2(v_s_492_);
lean_dec_ref(v_s_492_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__2(void){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_500_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__1));
v___x_501_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_500_);
return v___x_501_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__3(void){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_502_ = lean_unsigned_to_nat(0u);
v___x_503_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__2);
v___x_504_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__1));
v___x_505_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
lean_ctor_set(v___x_505_, 1, v___x_503_);
lean_ctor_set(v___x_505_, 2, v___x_502_);
lean_ctor_set(v___x_505_, 3, v___x_502_);
return v___x_505_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0(lean_object* v_s_506_){
_start:
{
lean_object* v___x_507_; uint8_t v___x_508_; uint8_t v___x_509_; 
v___x_507_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__3, &l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___closed__3);
v___x_508_ = 0;
v___x_509_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_506_, v___x_507_, v___x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0___boxed(lean_object* v_s_510_){
_start:
{
uint8_t v_res_511_; lean_object* v_r_512_; 
v_res_511_ = l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0(v_s_510_);
lean_dec_ref(v_s_510_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__2(void){
_start:
{
lean_object* v___x_518_; lean_object* v___x_519_; 
v___x_518_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__1));
v___x_519_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_518_);
return v___x_519_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__3(void){
_start:
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v___x_520_ = lean_unsigned_to_nat(0u);
v___x_521_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__2);
v___x_522_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__1));
v___x_523_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_523_, 0, v___x_522_);
lean_ctor_set(v___x_523_, 1, v___x_521_);
lean_ctor_set(v___x_523_, 2, v___x_520_);
lean_ctor_set(v___x_523_, 3, v___x_520_);
return v___x_523_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1(lean_object* v_s_524_){
_start:
{
lean_object* v___x_525_; uint8_t v___x_526_; uint8_t v___x_527_; 
v___x_525_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__3, &l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___closed__3);
v___x_526_ = 0;
v___x_527_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_524_, v___x_525_, v___x_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1___boxed(lean_object* v_s_528_){
_start:
{
uint8_t v_res_529_; lean_object* v_r_530_; 
v_res_529_ = l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1(v_s_528_);
lean_dec_ref(v_s_528_);
v_r_530_ = lean_box(v_res_529_);
return v_r_530_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_proxyGone(lean_object* v_stderr_531_){
_start:
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; uint8_t v___x_535_; 
v___x_532_ = lean_unsigned_to_nat(0u);
v___x_533_ = lean_string_utf8_byte_size(v_stderr_531_);
v___x_534_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_534_, 0, v_stderr_531_);
lean_ctor_set(v___x_534_, 1, v___x_532_);
lean_ctor_set(v___x_534_, 2, v___x_533_);
v___x_535_ = l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0(v___x_534_);
if (v___x_535_ == 0)
{
uint8_t v___x_536_; 
v___x_536_ = l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__1(v___x_534_);
if (v___x_536_ == 0)
{
uint8_t v___x_537_; 
v___x_537_ = l_String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__2(v___x_534_);
lean_dec_ref_known(v___x_534_, 3);
return v___x_537_;
}
else
{
lean_dec_ref_known(v___x_534_, 3);
return v___x_536_;
}
}
else
{
lean_dec_ref_known(v___x_534_, 3);
return v___x_535_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_proxyGone___boxed(lean_object* v_stderr_538_){
_start:
{
uint8_t v_res_539_; lean_object* v_r_540_; 
v_res_539_ = l_Lake_RemoteExec_proxyGone(v_stderr_538_);
v_r_540_ = lean_box(v_res_539_);
return v_r_540_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0(lean_object* v_s_541_, lean_object* v_inst_542_, lean_object* v_R_543_, lean_object* v_a_544_, uint8_t v_b_545_, lean_object* v_c_546_){
_start:
{
uint8_t v___x_547_; 
v___x_547_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_541_, v_a_544_, v_b_545_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___boxed(lean_object* v_s_548_, lean_object* v_inst_549_, lean_object* v_R_550_, lean_object* v_a_551_, lean_object* v_b_552_, lean_object* v_c_553_){
_start:
{
uint8_t v_b_boxed_554_; uint8_t v_res_555_; lean_object* v_r_556_; 
v_b_boxed_554_ = lean_unbox(v_b_552_);
v_res_555_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0(v_s_548_, v_inst_549_, v_R_550_, v_a_551_, v_b_boxed_554_, v_c_553_);
lean_dec_ref(v_s_548_);
v_r_556_ = lean_box(v_res_555_);
return v_r_556_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__2(void){
_start:
{
lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_562_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__1));
v___x_563_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_562_);
return v___x_563_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__3(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_564_ = lean_unsigned_to_nat(0u);
v___x_565_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__2);
v___x_566_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__1));
v___x_567_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_567_, 0, v___x_566_);
lean_ctor_set(v___x_567_, 1, v___x_565_);
lean_ctor_set(v___x_567_, 2, v___x_564_);
lean_ctor_set(v___x_567_, 3, v___x_564_);
return v___x_567_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1(lean_object* v_s_568_){
_start:
{
lean_object* v___x_569_; uint8_t v___x_570_; uint8_t v___x_571_; 
v___x_569_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___closed__3);
v___x_570_ = 0;
v___x_571_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_568_, v___x_569_, v___x_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1___boxed(lean_object* v_s_572_){
_start:
{
uint8_t v_res_573_; lean_object* v_r_574_; 
v_res_573_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1(v_s_572_);
lean_dec_ref(v_s_572_);
v_r_574_ = lean_box(v_res_573_);
return v_r_574_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__2(void){
_start:
{
lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_580_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__1));
v___x_581_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_580_);
return v___x_581_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__3(void){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_582_ = lean_unsigned_to_nat(0u);
v___x_583_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__2);
v___x_584_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__1));
v___x_585_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_585_, 0, v___x_584_);
lean_ctor_set(v___x_585_, 1, v___x_583_);
lean_ctor_set(v___x_585_, 2, v___x_582_);
lean_ctor_set(v___x_585_, 3, v___x_582_);
return v___x_585_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0(lean_object* v_s_586_){
_start:
{
lean_object* v___x_587_; uint8_t v___x_588_; uint8_t v___x_589_; 
v___x_587_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___closed__3);
v___x_588_ = 0;
v___x_589_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_586_, v___x_587_, v___x_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0___boxed(lean_object* v_s_590_){
_start:
{
uint8_t v_res_591_; lean_object* v_r_592_; 
v_res_591_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0(v_s_590_);
lean_dec_ref(v_s_590_);
v_r_592_ = lean_box(v_res_591_);
return v_r_592_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall(lean_object* v_stderr_593_){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; 
v___x_594_ = lean_unsigned_to_nat(0u);
v___x_595_ = lean_string_utf8_byte_size(v_stderr_593_);
v___x_596_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_596_, 0, v_stderr_593_);
lean_ctor_set(v___x_596_, 1, v___x_594_);
lean_ctor_set(v___x_596_, 2, v___x_595_);
v___x_597_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__0(v___x_596_);
if (v___x_597_ == 0)
{
uint8_t v___x_598_; 
v___x_598_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall_spec__1(v___x_596_);
lean_dec_ref_known(v___x_596_, 3);
return v___x_598_;
}
else
{
lean_dec_ref_known(v___x_596_, 3);
return v___x_597_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall___boxed(lean_object* v_stderr_599_){
_start:
{
uint8_t v_res_600_; lean_object* v_r_601_; 
v_res_600_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall(v_stderr_599_);
v_r_601_ = lean_box(v_res_600_);
return v_r_601_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__1(void){
_start:
{
lean_object* v___x_610_; lean_object* v___x_611_; 
v___x_610_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__0));
v___x_611_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_610_);
return v___x_611_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__2(void){
_start:
{
lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_612_ = lean_unsigned_to_nat(0u);
v___x_613_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__1, &l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__1_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__1);
v___x_614_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__0));
v___x_615_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_615_, 0, v___x_614_);
lean_ctor_set(v___x_615_, 1, v___x_613_);
lean_ctor_set(v___x_615_, 2, v___x_612_);
lean_ctor_set(v___x_615_, 3, v___x_612_);
return v___x_615_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0(lean_object* v_s_616_){
_start:
{
lean_object* v___x_617_; uint8_t v___x_618_; uint8_t v___x_619_; 
v___x_617_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___closed__2);
v___x_618_ = 0;
v___x_619_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_616_, v___x_617_, v___x_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0___boxed(lean_object* v_s_620_){
_start:
{
uint8_t v_res_621_; lean_object* v_r_622_; 
v_res_621_ = l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0(v_s_620_);
lean_dec_ref(v_s_620_);
v_r_622_ = lean_box(v_res_621_);
return v_r_622_;
}
}
LEAN_EXPORT uint8_t l_Lake_RemoteExec_callOverdue(lean_object* v_stderr_623_){
_start:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; uint8_t v___x_627_; 
v___x_624_ = lean_unsigned_to_nat(0u);
v___x_625_ = lean_string_utf8_byte_size(v_stderr_623_);
v___x_626_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_626_, 0, v_stderr_623_);
lean_ctor_set(v___x_626_, 1, v___x_624_);
lean_ctor_set(v___x_626_, 2, v___x_625_);
v___x_627_ = l_String_Slice_contains___at___00Lake_RemoteExec_callOverdue_spec__0(v___x_626_);
lean_dec_ref_known(v___x_626_, 3);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_callOverdue___boxed(lean_object* v_stderr_628_){
_start:
{
uint8_t v_res_629_; lean_object* v_r_630_; 
v_res_629_ = l_Lake_RemoteExec_callOverdue(v_stderr_628_);
v_r_630_ = lean_box(v_res_629_);
return v_r_630_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f(lean_object* v_cfg_640_){
_start:
{
lean_object* v___y_643_; lean_object* v___y_644_; lean_object* v_proxyDir_x3f_648_; lean_object* v___y_650_; lean_object* v_why_651_; lean_object* v___y_675_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; uint8_t v___y_679_; lean_object* v___y_680_; uint8_t v___y_726_; 
v_proxyDir_x3f_648_ = lean_ctor_get(v_cfg_640_, 6);
lean_inc(v_proxyDir_x3f_648_);
lean_dec_ref(v_cfg_640_);
if (lean_obj_tag(v_proxyDir_x3f_648_) == 0)
{
uint8_t v___x_733_; 
v___x_733_ = 0;
v___y_726_ = v___x_733_;
goto v___jp_725_;
}
else
{
lean_object* v_val_734_; lean_object* v___x_735_; uint8_t v___x_736_; 
v_val_734_ = lean_ctor_get(v_proxyDir_x3f_648_, 0);
v___x_735_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__6));
v___x_736_ = lean_string_dec_eq(v_val_734_, v___x_735_);
if (v___x_736_ == 0)
{
v___y_726_ = v___x_736_;
goto v___jp_725_;
}
else
{
lean_object* v___x_738_; uint8_t v_isShared_739_; uint8_t v_isSharedCheck_744_; 
v_isSharedCheck_744_ = !lean_is_exclusive(v_proxyDir_x3f_648_);
if (v_isSharedCheck_744_ == 0)
{
lean_object* v_unused_745_; 
v_unused_745_ = lean_ctor_get(v_proxyDir_x3f_648_, 0);
lean_dec(v_unused_745_);
v___x_738_ = v_proxyDir_x3f_648_;
v_isShared_739_ = v_isSharedCheck_744_;
goto v_resetjp_737_;
}
else
{
lean_dec(v_proxyDir_x3f_648_);
v___x_738_ = lean_box(0);
v_isShared_739_ = v_isSharedCheck_744_;
goto v_resetjp_737_;
}
v_resetjp_737_:
{
lean_object* v___x_740_; lean_object* v___x_742_; 
v___x_740_ = lean_box(0);
if (v_isShared_739_ == 0)
{
lean_ctor_set_tag(v___x_738_, 0);
lean_ctor_set(v___x_738_, 0, v___x_740_);
v___x_742_ = v___x_738_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v___x_740_);
v___x_742_ = v_reuseFailAlloc_743_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
return v___x_742_;
}
}
}
}
v___jp_642_:
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_645_, 0, v___y_644_);
lean_ctor_set(v___x_645_, 1, v___y_643_);
v___x_646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
v___x_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
return v___x_647_;
}
v___jp_649_:
{
if (lean_obj_tag(v_proxyDir_x3f_648_) == 1)
{
lean_object* v_val_652_; lean_object* v___x_654_; uint8_t v_isShared_655_; uint8_t v_isSharedCheck_668_; 
v_val_652_ = lean_ctor_get(v_proxyDir_x3f_648_, 0);
v_isSharedCheck_668_ = !lean_is_exclusive(v_proxyDir_x3f_648_);
if (v_isSharedCheck_668_ == 0)
{
v___x_654_ = v_proxyDir_x3f_648_;
v_isShared_655_ = v_isSharedCheck_668_;
goto v_resetjp_653_;
}
else
{
lean_inc(v_val_652_);
lean_dec(v_proxyDir_x3f_648_);
v___x_654_ = lean_box(0);
v_isShared_655_ = v_isSharedCheck_668_;
goto v_resetjp_653_;
}
v_resetjp_653_:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_666_; 
v___x_656_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__0));
v___x_657_ = lean_string_append(v___x_656_, v_val_652_);
lean_dec(v_val_652_);
v___x_658_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__1));
v___x_659_ = lean_string_append(v___x_657_, v___x_658_);
v___x_660_ = lean_string_append(v___x_659_, v___y_650_);
lean_dec_ref(v___y_650_);
v___x_661_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__2));
v___x_662_ = lean_string_append(v___x_660_, v___x_661_);
v___x_663_ = lean_string_append(v___x_662_, v_why_651_);
lean_dec_ref(v_why_651_);
v___x_664_ = lean_mk_io_user_error(v___x_663_);
if (v_isShared_655_ == 0)
{
lean_ctor_set(v___x_654_, 0, v___x_664_);
v___x_666_ = v___x_654_;
goto v_reusejp_665_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v___x_664_);
v___x_666_ = v_reuseFailAlloc_667_;
goto v_reusejp_665_;
}
v_reusejp_665_:
{
return v___x_666_;
}
}
}
else
{
lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
lean_dec_ref(v___y_650_);
lean_dec(v_proxyDir_x3f_648_);
v___x_669_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__3));
v___x_670_ = lean_string_append(v___x_669_, v_why_651_);
lean_dec_ref(v_why_651_);
v___x_671_ = l_Lake_eprintInfoProcess(v___x_670_);
lean_dec_ref(v___x_670_);
v___x_672_ = lean_box(0);
v___x_673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
return v___x_673_;
}
}
v___jp_674_:
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_681_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__4));
v___x_682_ = lean_unsigned_to_nat(5u);
v___x_683_ = lean_mk_empty_array_with_capacity(v___x_682_);
lean_inc_ref(v___y_675_);
v___x_684_ = lean_array_push(v___x_683_, v___y_675_);
lean_inc_ref(v___y_676_);
v___x_685_ = lean_array_push(v___x_684_, v___y_676_);
lean_inc_ref(v___y_677_);
v___x_686_ = lean_array_push(v___x_685_, v___y_677_);
v___x_687_ = lean_array_push(v___x_686_, v___y_680_);
v___x_688_ = lean_array_push(v___x_687_, v___x_681_);
v___x_689_ = lean_unsigned_to_nat(0u);
v___x_690_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7));
lean_inc_ref(v___y_678_);
v___x_691_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram(v___y_678_, v___x_688_, v___x_690_);
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v_a_692_; uint32_t v_exitCode_693_; lean_object* v_stdout_694_; lean_object* v_stderr_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v_str_699_; lean_object* v_startInclusive_700_; lean_object* v_endExclusive_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; 
v_a_692_ = lean_ctor_get(v___x_691_, 0);
lean_inc(v_a_692_);
lean_dec_ref_known(v___x_691_, 1);
v_exitCode_693_ = lean_ctor_get_uint32(v_a_692_, sizeof(void*)*2);
v_stdout_694_ = lean_ctor_get(v_a_692_, 0);
lean_inc_ref(v_stdout_694_);
v_stderr_695_ = lean_ctor_get(v_a_692_, 1);
lean_inc_ref(v_stderr_695_);
lean_dec(v_a_692_);
v___x_696_ = lean_string_utf8_byte_size(v_stderr_695_);
v___x_697_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_697_, 0, v_stderr_695_);
lean_ctor_set(v___x_697_, 1, v___x_689_);
lean_ctor_set(v___x_697_, 2, v___x_696_);
v___x_698_ = l_String_Slice_trimAscii(v___x_697_);
v_str_699_ = lean_ctor_get(v___x_698_, 0);
lean_inc_ref(v_str_699_);
v_startInclusive_700_ = lean_ctor_get(v___x_698_, 1);
lean_inc(v_startInclusive_700_);
v_endExclusive_701_ = lean_ctor_get(v___x_698_, 2);
lean_inc(v_endExclusive_701_);
lean_dec_ref(v___x_698_);
v___x_702_ = lean_string_utf8_extract_fast(v_str_699_, v_startInclusive_700_, v_endExclusive_701_);
lean_dec(v_endExclusive_701_);
lean_dec(v_startInclusive_700_);
lean_dec_ref(v_str_699_);
v___x_703_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_704_ = lean_box(0);
v___x_705_ = l_String_splitOnAux(v_stdout_694_, v___x_703_, v___x_689_, v___x_689_, v___x_689_, v___x_704_);
lean_dec_ref(v_stdout_694_);
if (lean_obj_tag(v___x_705_) == 1)
{
lean_object* v_tail_706_; 
v_tail_706_ = lean_ctor_get(v___x_705_, 1);
lean_inc(v_tail_706_);
if (lean_obj_tag(v_tail_706_) == 1)
{
lean_object* v_tail_707_; 
v_tail_707_ = lean_ctor_get(v_tail_706_, 1);
lean_inc(v_tail_707_);
if (lean_obj_tag(v_tail_707_) == 1)
{
lean_object* v_tail_708_; 
v_tail_708_ = lean_ctor_get(v_tail_707_, 1);
if (lean_obj_tag(v_tail_708_) == 1)
{
lean_object* v_tail_709_; 
v_tail_709_ = lean_ctor_get(v_tail_708_, 1);
if (lean_obj_tag(v_tail_709_) == 0)
{
lean_object* v_head_710_; lean_object* v_head_711_; lean_object* v_head_712_; uint32_t v___x_713_; uint8_t v___x_714_; 
lean_dec_ref(v___x_702_);
v_head_710_ = lean_ctor_get(v___x_705_, 0);
lean_inc(v_head_710_);
lean_dec_ref_known(v___x_705_, 2);
v_head_711_ = lean_ctor_get(v_tail_706_, 0);
lean_inc(v_head_711_);
lean_dec_ref_known(v_tail_706_, 2);
v_head_712_ = lean_ctor_get(v_tail_707_, 0);
lean_inc(v_head_712_);
lean_dec_ref_known(v_tail_707_, 2);
v___x_713_ = 0;
v___x_714_ = lean_uint32_dec_eq(v_exitCode_693_, v___x_713_);
if (v___x_714_ == 0)
{
lean_dec(v_head_711_);
lean_dec(v_head_710_);
v___y_650_ = v___x_681_;
v_why_651_ = v_head_712_;
goto v___jp_649_;
}
else
{
lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_715_ = lean_string_utf8_byte_size(v_head_710_);
v___x_716_ = lean_nat_dec_eq(v___x_715_, v___x_689_);
if (v___x_716_ == 0)
{
lean_dec(v_head_712_);
lean_dec(v_proxyDir_x3f_648_);
v___y_643_ = v_head_711_;
v___y_644_ = v_head_710_;
goto v___jp_642_;
}
else
{
if (v___y_679_ == 0)
{
lean_dec(v_head_711_);
lean_dec(v_head_710_);
v___y_650_ = v___x_681_;
v_why_651_ = v_head_712_;
goto v___jp_649_;
}
else
{
lean_dec(v_head_712_);
lean_dec(v_proxyDir_x3f_648_);
v___y_643_ = v_head_711_;
v___y_644_ = v_head_710_;
goto v___jp_642_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_707_, 2);
lean_dec_ref_known(v_tail_706_, 2);
lean_dec_ref_known(v___x_705_, 2);
v___y_650_ = v___x_681_;
v_why_651_ = v___x_702_;
goto v___jp_649_;
}
}
else
{
lean_dec_ref_known(v_tail_707_, 2);
lean_dec_ref_known(v_tail_706_, 2);
lean_dec_ref_known(v___x_705_, 2);
v___y_650_ = v___x_681_;
v_why_651_ = v___x_702_;
goto v___jp_649_;
}
}
else
{
lean_dec_ref_known(v_tail_706_, 2);
lean_dec(v_tail_707_);
lean_dec_ref_known(v___x_705_, 2);
v___y_650_ = v___x_681_;
v_why_651_ = v___x_702_;
goto v___jp_649_;
}
}
else
{
lean_dec(v_tail_706_);
lean_dec_ref_known(v___x_705_, 2);
v___y_650_ = v___x_681_;
v_why_651_ = v___x_702_;
goto v___jp_649_;
}
}
else
{
lean_dec(v___x_705_);
v___y_650_ = v___x_681_;
v_why_651_ = v___x_702_;
goto v___jp_649_;
}
}
else
{
lean_object* v_a_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_724_; 
lean_dec(v_proxyDir_x3f_648_);
v_a_717_ = lean_ctor_get(v___x_691_, 0);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_691_);
if (v_isSharedCheck_724_ == 0)
{
v___x_719_ = v___x_691_;
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_a_717_);
lean_dec(v___x_691_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_722_; 
if (v_isShared_720_ == 0)
{
v___x_722_ = v___x_719_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_a_717_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
v___jp_725_:
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v___x_727_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__0));
v___x_728_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__1));
v___x_729_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBaseScript___closed__0));
v___x_730_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__3));
if (lean_obj_tag(v_proxyDir_x3f_648_) == 0)
{
lean_object* v___x_731_; 
v___x_731_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___y_675_ = v___x_728_;
v___y_676_ = v___x_729_;
v___y_677_ = v___x_730_;
v___y_678_ = v___x_727_;
v___y_679_ = v___y_726_;
v___y_680_ = v___x_731_;
goto v___jp_674_;
}
else
{
lean_object* v_val_732_; 
v_val_732_ = lean_ctor_get(v_proxyDir_x3f_648_, 0);
lean_inc(v_val_732_);
v___y_675_ = v___x_728_;
v___y_676_ = v___x_729_;
v___y_677_ = v___x_730_;
v___y_678_ = v___x_727_;
v___y_679_ = v___y_726_;
v___y_680_ = v_val_732_;
goto v___jp_674_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___boxed(lean_object* v_cfg_746_, lean_object* v_a_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f(v_cfg_746_);
return v_res_748_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__1(lean_object* v_name_751_, lean_object* v_x_752_){
_start:
{
if (lean_obj_tag(v_x_752_) == 0)
{
uint8_t v___x_753_; 
v___x_753_ = 0;
return v___x_753_;
}
else
{
lean_object* v_head_754_; lean_object* v_tail_755_; lean_object* v___x_756_; lean_object* v___x_757_; uint8_t v___x_758_; 
v_head_754_ = lean_ctor_get(v_x_752_, 0);
v_tail_755_ = lean_ctor_get(v_x_752_, 1);
v___x_756_ = lean_string_utf8_byte_size(v_name_751_);
v___x_757_ = lean_string_utf8_byte_size(v_head_754_);
v___x_758_ = lean_nat_dec_le(v___x_757_, v___x_756_);
if (v___x_758_ == 0)
{
v_x_752_ = v_tail_755_;
goto _start;
}
else
{
lean_object* v___x_760_; uint8_t v___x_761_; 
v___x_760_ = lean_unsigned_to_nat(0u);
v___x_761_ = lean_string_memcmp(v_name_751_, v_head_754_, v___x_760_, v___x_760_, v___x_757_);
if (v___x_761_ == 0)
{
v_x_752_ = v_tail_755_;
goto _start;
}
else
{
return v___x_761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__1___boxed(lean_object* v_name_763_, lean_object* v_x_764_){
_start:
{
uint8_t v_res_765_; lean_object* v_r_766_; 
v_res_765_ = l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__1(v_name_763_, v_x_764_);
lean_dec(v_x_764_);
lean_dec_ref(v_name_763_);
v_r_766_ = lean_box(v_res_765_);
return v_r_766_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__0(lean_object* v_a_767_, lean_object* v_x_768_){
_start:
{
if (lean_obj_tag(v_x_768_) == 0)
{
uint8_t v___x_769_; 
v___x_769_ = 0;
return v___x_769_;
}
else
{
lean_object* v_head_770_; lean_object* v_tail_771_; uint8_t v___x_772_; 
v_head_770_ = lean_ctor_get(v_x_768_, 0);
v_tail_771_ = lean_ctor_get(v_x_768_, 1);
v___x_772_ = lean_string_dec_eq(v_a_767_, v_head_770_);
if (v___x_772_ == 0)
{
v_x_768_ = v_tail_771_;
goto _start;
}
else
{
return v___x_772_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__0___boxed(lean_object* v_a_774_, lean_object* v_x_775_){
_start:
{
uint8_t v_res_776_; lean_object* v_r_777_; 
v_res_776_ = l_List_elem___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__0(v_a_774_, v_x_775_);
lean_dec(v_x_775_);
lean_dec_ref(v_a_774_);
v_r_777_ = lean_box(v_res_776_);
return v_r_777_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable(lean_object* v_name_878_){
_start:
{
lean_object* v___x_885_; lean_object* v___x_886_; uint8_t v___x_887_; 
v___x_885_ = lean_string_utf8_byte_size(v_name_878_);
v___x_886_ = lean_unsigned_to_nat(12u);
v___x_887_ = lean_nat_dec_le(v___x_886_, v___x_885_);
if (v___x_887_ == 0)
{
goto v___jp_882_;
}
else
{
lean_object* v___x_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v___x_888_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__49));
v___x_889_ = lean_unsigned_to_nat(0u);
v___x_890_ = lean_string_memcmp(v_name_878_, v___x_888_, v___x_889_, v___x_889_, v___x_886_);
if (v___x_890_ == 0)
{
goto v___jp_882_;
}
else
{
goto v___jp_879_;
}
}
v___jp_879_:
{
lean_object* v___x_880_; uint8_t v___x_881_; 
v___x_880_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__28));
v___x_881_ = l_List_elem___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__0(v_name_878_, v___x_880_);
return v___x_881_;
}
v___jp_882_:
{
lean_object* v___x_883_; uint8_t v___x_884_; 
v___x_883_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__48));
v___x_884_ = l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable_spec__1(v_name_878_, v___x_883_);
if (v___x_884_ == 0)
{
goto v___jp_879_;
}
else
{
return v___x_884_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___boxed(lean_object* v_name_891_){
_start:
{
uint8_t v_res_892_; lean_object* v_r_893_; 
v_res_892_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable(v_name_891_);
lean_dec_ref(v_name_891_);
v_r_893_ = lean_box(v_res_892_);
return v_r_893_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__0(lean_object* v___y_894_, lean_object* v_as_895_, size_t v_i_896_, size_t v_stop_897_){
_start:
{
uint8_t v___x_898_; 
v___x_898_ = lean_usize_dec_eq(v_i_896_, v_stop_897_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; lean_object* v_fst_900_; uint8_t v___x_901_; 
v___x_899_ = lean_array_uget_borrowed(v_as_895_, v_i_896_);
v_fst_900_ = lean_ctor_get(v___x_899_, 0);
v___x_901_ = lean_string_dec_eq(v_fst_900_, v___y_894_);
if (v___x_901_ == 0)
{
size_t v___x_902_; size_t v___x_903_; 
v___x_902_ = ((size_t)1ULL);
v___x_903_ = lean_usize_add(v_i_896_, v___x_902_);
v_i_896_ = v___x_903_;
goto _start;
}
else
{
return v___x_901_;
}
}
else
{
uint8_t v___x_905_; 
v___x_905_ = 0;
return v___x_905_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__0___boxed(lean_object* v___y_906_, lean_object* v_as_907_, lean_object* v_i_908_, lean_object* v_stop_909_){
_start:
{
size_t v_i_boxed_910_; size_t v_stop_boxed_911_; uint8_t v_res_912_; lean_object* v_r_913_; 
v_i_boxed_910_ = lean_unbox_usize(v_i_908_);
lean_dec(v_i_908_);
v_stop_boxed_911_ = lean_unbox_usize(v_stop_909_);
lean_dec(v_stop_909_);
v_res_912_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__0(v___y_906_, v_as_907_, v_i_boxed_910_, v_stop_boxed_911_);
lean_dec_ref(v_as_907_);
lean_dec_ref(v___y_906_);
v_r_913_ = lean_box(v_res_912_);
return v_r_913_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1(uint8_t v_own_915_, lean_object* v_flags_916_, lean_object* v_as_917_, size_t v_sz_918_, size_t v_i_919_, lean_object* v_b_920_){
_start:
{
lean_object* v_a_923_; lean_object* v___y_928_; lean_object* v___y_929_; uint8_t v___x_932_; 
v___x_932_ = lean_usize_dec_lt(v_i_919_, v_sz_918_);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; 
v___x_933_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_933_, 0, v_b_920_);
return v___x_933_;
}
else
{
lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v_a_936_; lean_object* v___y_938_; lean_object* v___y_948_; lean_object* v___y_952_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_934_ = lean_unsigned_to_nat(1u);
v___x_935_ = lean_unsigned_to_nat(0u);
v_a_936_ = lean_array_uget_borrowed(v_as_917_, v_i_919_);
v___x_960_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0));
v___x_961_ = lean_box(0);
v___x_962_ = l_String_splitOnAux(v_a_936_, v___x_960_, v___x_935_, v___x_935_, v___x_935_, v___x_961_);
if (lean_obj_tag(v___x_962_) == 0)
{
lean_object* v___x_963_; 
v___x_963_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___y_952_ = v___x_963_;
goto v___jp_951_;
}
else
{
lean_object* v_head_964_; 
v_head_964_ = lean_ctor_get(v___x_962_, 0);
lean_inc(v_head_964_);
lean_dec_ref_known(v___x_962_, 2);
v___y_952_ = v_head_964_;
goto v___jp_951_;
}
v___jp_937_:
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_939_ = lean_string_length(v___y_938_);
v___x_940_ = lean_nat_add(v___x_939_, v___x_934_);
v___x_941_ = lean_string_utf8_byte_size(v_a_936_);
lean_inc_n(v_a_936_, 2);
v___x_942_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_942_, 0, v_a_936_);
lean_ctor_set(v___x_942_, 1, v___x_935_);
lean_ctor_set(v___x_942_, 2, v___x_941_);
v___x_943_ = l_String_Slice_Pos_nextn(v___x_942_, v___x_935_, v___x_940_);
lean_dec_ref_known(v___x_942_, 3);
v___x_944_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_944_, 0, v_a_936_);
lean_ctor_set(v___x_944_, 1, v___x_943_);
lean_ctor_set(v___x_944_, 2, v___x_941_);
v___x_945_ = l_String_Slice_toString(v___x_944_);
lean_dec_ref_known(v___x_944_, 3);
v___x_946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_946_, 0, v___x_945_);
v___y_928_ = v___y_938_;
v___y_929_ = v___x_946_;
goto v___jp_927_;
}
v___jp_947_:
{
if (v_own_915_ == 0)
{
uint8_t v___x_949_; 
v___x_949_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable(v___y_948_);
if (v___x_949_ == 0)
{
lean_object* v___x_950_; 
v___x_950_ = lean_box(0);
v___y_928_ = v___y_948_;
v___y_929_ = v___x_950_;
goto v___jp_927_;
}
else
{
v___y_938_ = v___y_948_;
goto v___jp_937_;
}
}
else
{
v___y_938_ = v___y_948_;
goto v___jp_937_;
}
}
v___jp_951_:
{
lean_object* v___x_953_; uint8_t v___x_954_; 
v___x_953_ = lean_string_utf8_byte_size(v___y_952_);
v___x_954_ = lean_nat_dec_eq(v___x_953_, v___x_935_);
if (v___x_954_ == 0)
{
lean_object* v___x_955_; uint8_t v___x_956_; 
v___x_955_ = lean_array_get_size(v_flags_916_);
v___x_956_ = lean_nat_dec_lt(v___x_935_, v___x_955_);
if (v___x_956_ == 0)
{
v___y_948_ = v___y_952_;
goto v___jp_947_;
}
else
{
if (v___x_956_ == 0)
{
v___y_948_ = v___y_952_;
goto v___jp_947_;
}
else
{
size_t v___x_957_; size_t v___x_958_; uint8_t v___x_959_; 
v___x_957_ = ((size_t)0ULL);
v___x_958_ = lean_usize_of_nat(v___x_955_);
v___x_959_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__0(v___y_952_, v_flags_916_, v___x_957_, v___x_958_);
if (v___x_959_ == 0)
{
v___y_948_ = v___y_952_;
goto v___jp_947_;
}
else
{
lean_dec_ref(v___y_952_);
v_a_923_ = v_b_920_;
goto v___jp_922_;
}
}
}
}
else
{
lean_dec_ref(v___y_952_);
v_a_923_ = v_b_920_;
goto v___jp_922_;
}
}
}
v___jp_922_:
{
size_t v___x_924_; size_t v___x_925_; 
v___x_924_ = ((size_t)1ULL);
v___x_925_ = lean_usize_add(v_i_919_, v___x_924_);
v_i_919_ = v___x_925_;
v_b_920_ = v_a_923_;
goto _start;
}
v___jp_927_:
{
lean_object* v___x_930_; lean_object* v___x_931_; 
v___x_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_930_, 0, v___y_928_);
lean_ctor_set(v___x_930_, 1, v___y_929_);
v___x_931_ = lean_array_push(v_b_920_, v___x_930_);
v_a_923_ = v___x_931_;
goto v___jp_922_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___boxed(lean_object* v_own_965_, lean_object* v_flags_966_, lean_object* v_as_967_, lean_object* v_sz_968_, lean_object* v_i_969_, lean_object* v_b_970_, lean_object* v___y_971_){
_start:
{
uint8_t v_own_boxed_972_; size_t v_sz_boxed_973_; size_t v_i_boxed_974_; lean_object* v_res_975_; 
v_own_boxed_972_ = lean_unbox(v_own_965_);
v_sz_boxed_973_ = lean_unbox_usize(v_sz_968_);
lean_dec(v_sz_968_);
v_i_boxed_974_ = lean_unbox_usize(v_i_969_);
lean_dec(v_i_969_);
v_res_975_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1(v_own_boxed_972_, v_flags_966_, v_as_967_, v_sz_boxed_973_, v_i_boxed_974_, v_b_970_);
lean_dec_ref(v_as_967_);
lean_dec_ref(v_flags_966_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg(lean_object* v_hi_976_, lean_object* v_pivot_977_, lean_object* v_as_978_, lean_object* v_i_979_, lean_object* v_k_980_){
_start:
{
uint8_t v___x_981_; 
v___x_981_ = lean_nat_dec_lt(v_k_980_, v_hi_976_);
if (v___x_981_ == 0)
{
lean_object* v___x_982_; lean_object* v___x_983_; 
lean_dec(v_k_980_);
v___x_982_ = lean_array_fswap(v_as_978_, v_i_979_, v_hi_976_);
v___x_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_983_, 0, v_i_979_);
lean_ctor_set(v___x_983_, 1, v___x_982_);
return v___x_983_;
}
else
{
lean_object* v___x_984_; uint8_t v___x_985_; 
v___x_984_ = lean_array_fget_borrowed(v_as_978_, v_k_980_);
v___x_985_ = lean_string_dec_lt(v___x_984_, v_pivot_977_);
if (v___x_985_ == 0)
{
lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_986_ = lean_unsigned_to_nat(1u);
v___x_987_ = lean_nat_add(v_k_980_, v___x_986_);
lean_dec(v_k_980_);
v_k_980_ = v___x_987_;
goto _start;
}
else
{
lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_989_ = lean_array_fswap(v_as_978_, v_i_979_, v_k_980_);
v___x_990_ = lean_unsigned_to_nat(1u);
v___x_991_ = lean_nat_add(v_i_979_, v___x_990_);
lean_dec(v_i_979_);
v___x_992_ = lean_nat_add(v_k_980_, v___x_990_);
lean_dec(v_k_980_);
v_as_978_ = v___x_989_;
v_i_979_ = v___x_991_;
v_k_980_ = v___x_992_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg___boxed(lean_object* v_hi_994_, lean_object* v_pivot_995_, lean_object* v_as_996_, lean_object* v_i_997_, lean_object* v_k_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg(v_hi_994_, v_pivot_995_, v_as_996_, v_i_997_, v_k_998_);
lean_dec_ref(v_pivot_995_);
lean_dec(v_hi_994_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg(lean_object* v_n_1000_, lean_object* v_as_1001_, lean_object* v_lo_1002_, lean_object* v_hi_1003_){
_start:
{
lean_object* v___y_1005_; uint8_t v___x_1015_; 
v___x_1015_ = lean_nat_dec_lt(v_lo_1002_, v_hi_1003_);
if (v___x_1015_ == 0)
{
lean_dec(v_lo_1002_);
return v_as_1001_;
}
else
{
lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v_mid_1018_; lean_object* v___y_1020_; lean_object* v___y_1026_; lean_object* v___x_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v___x_1016_ = lean_nat_add(v_lo_1002_, v_hi_1003_);
v___x_1017_ = lean_unsigned_to_nat(1u);
v_mid_1018_ = lean_nat_shiftr(v___x_1016_, v___x_1017_);
lean_dec(v___x_1016_);
v___x_1031_ = lean_array_fget_borrowed(v_as_1001_, v_mid_1018_);
v___x_1032_ = lean_array_fget_borrowed(v_as_1001_, v_lo_1002_);
v___x_1033_ = lean_string_dec_lt(v___x_1031_, v___x_1032_);
if (v___x_1033_ == 0)
{
v___y_1026_ = v_as_1001_;
goto v___jp_1025_;
}
else
{
lean_object* v___x_1034_; 
v___x_1034_ = lean_array_fswap(v_as_1001_, v_lo_1002_, v_mid_1018_);
v___y_1026_ = v___x_1034_;
goto v___jp_1025_;
}
v___jp_1019_:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; uint8_t v___x_1023_; 
v___x_1021_ = lean_array_fget_borrowed(v___y_1020_, v_mid_1018_);
v___x_1022_ = lean_array_fget_borrowed(v___y_1020_, v_hi_1003_);
v___x_1023_ = lean_string_dec_lt(v___x_1021_, v___x_1022_);
if (v___x_1023_ == 0)
{
lean_dec(v_mid_1018_);
v___y_1005_ = v___y_1020_;
goto v___jp_1004_;
}
else
{
lean_object* v___x_1024_; 
v___x_1024_ = lean_array_fswap(v___y_1020_, v_mid_1018_, v_hi_1003_);
lean_dec(v_mid_1018_);
v___y_1005_ = v___x_1024_;
goto v___jp_1004_;
}
}
v___jp_1025_:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; uint8_t v___x_1029_; 
v___x_1027_ = lean_array_fget_borrowed(v___y_1026_, v_hi_1003_);
v___x_1028_ = lean_array_fget_borrowed(v___y_1026_, v_lo_1002_);
v___x_1029_ = lean_string_dec_lt(v___x_1027_, v___x_1028_);
if (v___x_1029_ == 0)
{
v___y_1020_ = v___y_1026_;
goto v___jp_1019_;
}
else
{
lean_object* v___x_1030_; 
v___x_1030_ = lean_array_fswap(v___y_1026_, v_lo_1002_, v_hi_1003_);
v___y_1020_ = v___x_1030_;
goto v___jp_1019_;
}
}
}
v___jp_1004_:
{
lean_object* v_pivot_1006_; lean_object* v___x_1007_; lean_object* v_fst_1008_; lean_object* v_snd_1009_; uint8_t v___x_1010_; 
v_pivot_1006_ = lean_array_fget(v___y_1005_, v_hi_1003_);
lean_inc_n(v_lo_1002_, 2);
v___x_1007_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg(v_hi_1003_, v_pivot_1006_, v___y_1005_, v_lo_1002_, v_lo_1002_);
lean_dec(v_pivot_1006_);
v_fst_1008_ = lean_ctor_get(v___x_1007_, 0);
lean_inc(v_fst_1008_);
v_snd_1009_ = lean_ctor_get(v___x_1007_, 1);
lean_inc(v_snd_1009_);
lean_dec_ref(v___x_1007_);
v___x_1010_ = lean_nat_dec_le(v_hi_1003_, v_fst_1008_);
if (v___x_1010_ == 0)
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; 
v___x_1011_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg(v_n_1000_, v_snd_1009_, v_lo_1002_, v_fst_1008_);
v___x_1012_ = lean_unsigned_to_nat(1u);
v___x_1013_ = lean_nat_add(v_fst_1008_, v___x_1012_);
lean_dec(v_fst_1008_);
v_as_1001_ = v___x_1011_;
v_lo_1002_ = v___x_1013_;
goto _start;
}
else
{
lean_dec(v_fst_1008_);
lean_dec(v_lo_1002_);
return v_snd_1009_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg___boxed(lean_object* v_n_1035_, lean_object* v_as_1036_, lean_object* v_lo_1037_, lean_object* v_hi_1038_){
_start:
{
lean_object* v_res_1039_; 
v_res_1039_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg(v_n_1035_, v_as_1036_, v_lo_1037_, v_hi_1038_);
lean_dec(v_hi_1038_);
lean_dec(v_n_1035_);
return v_res_1039_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg(lean_object* v_binDir_1042_, lean_object* v_as_x27_1043_, lean_object* v_b_1044_){
_start:
{
if (lean_obj_tag(v_as_x27_1043_) == 0)
{
lean_object* v___x_1046_; 
lean_dec_ref(v_binDir_1042_);
v___x_1046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1046_, 0, v_b_1044_);
return v___x_1046_;
}
else
{
lean_object* v_head_1047_; lean_object* v_tail_1048_; lean_object* v___y_1050_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v_head_1047_ = lean_ctor_get(v_as_x27_1043_, 0);
v_tail_1048_ = lean_ctor_get(v_as_x27_1043_, 1);
lean_inc(v_head_1047_);
lean_inc_ref(v_binDir_1042_);
v___x_1053_ = l_System_FilePath_join(v_binDir_1042_, v_head_1047_);
v___x_1054_ = lean_io_realpath(v___x_1053_);
if (lean_obj_tag(v___x_1054_) == 0)
{
lean_object* v_a_1055_; lean_object* v___x_1056_; 
v_a_1055_ = lean_ctor_get(v___x_1054_, 0);
lean_inc(v_a_1055_);
lean_dec_ref_known(v___x_1054_, 1);
v___x_1056_ = lean_io_metadata(v_a_1055_);
if (lean_obj_tag(v___x_1056_) == 0)
{
lean_object* v_a_1057_; lean_object* v_modified_1058_; uint64_t v_byteSize_1059_; lean_object* v_sec_1060_; uint32_t v_nsec_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v_a_1057_ = lean_ctor_get(v___x_1056_, 0);
lean_inc(v_a_1057_);
lean_dec_ref_known(v___x_1056_, 1);
v_modified_1058_ = lean_ctor_get(v_a_1057_, 1);
lean_inc_ref(v_modified_1058_);
v_byteSize_1059_ = lean_ctor_get_uint64(v_a_1057_, sizeof(void*)*3);
lean_dec(v_a_1057_);
v_sec_1060_ = lean_ctor_get(v_modified_1058_, 0);
lean_inc(v_sec_1060_);
v_nsec_1061_ = lean_ctor_get_uint32(v_modified_1058_, sizeof(void*)*1);
lean_dec_ref(v_modified_1058_);
v___x_1062_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_1063_ = lean_string_append(v_a_1055_, v___x_1062_);
v___x_1064_ = lean_uint64_to_nat(v_byteSize_1059_);
v___x_1065_ = l_Nat_reprFast(v___x_1064_);
v___x_1066_ = lean_string_append(v___x_1063_, v___x_1065_);
lean_dec_ref(v___x_1065_);
v___x_1067_ = lean_string_append(v___x_1066_, v___x_1062_);
v___x_1068_ = l_Int_repr(v_sec_1060_);
lean_dec(v_sec_1060_);
v___x_1069_ = lean_string_append(v___x_1067_, v___x_1068_);
lean_dec_ref(v___x_1068_);
v___x_1070_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_1071_ = lean_string_append(v___x_1069_, v___x_1070_);
v___x_1072_ = lean_uint32_to_nat(v_nsec_1061_);
v___x_1073_ = l_Nat_reprFast(v___x_1072_);
v___x_1074_ = lean_string_append(v___x_1071_, v___x_1073_);
lean_dec_ref(v___x_1073_);
v___y_1050_ = v___x_1074_;
goto v___jp_1049_;
}
else
{
lean_dec_ref_known(v___x_1056_, 1);
lean_dec(v_a_1055_);
lean_inc(v_head_1047_);
v___y_1050_ = v_head_1047_;
goto v___jp_1049_;
}
}
else
{
lean_dec_ref_known(v___x_1054_, 1);
lean_inc(v_head_1047_);
v___y_1050_ = v_head_1047_;
goto v___jp_1049_;
}
v___jp_1049_:
{
lean_object* v___x_1051_; 
v___x_1051_ = lean_array_push(v_b_1044_, v___y_1050_);
v_as_x27_1043_ = v_tail_1048_;
v_b_1044_ = v___x_1051_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___boxed(lean_object* v_binDir_1075_, lean_object* v_as_x27_1076_, lean_object* v_b_1077_, lean_object* v___y_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg(v_binDir_1075_, v_as_x27_1076_, v_b_1077_);
lean_dec(v_as_x27_1076_);
return v_res_1079_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg(lean_object* v_binDir_1080_, lean_object* v_as_1081_, lean_object* v_as_x27_1082_, lean_object* v_b_1083_){
_start:
{
if (lean_obj_tag(v_as_x27_1082_) == 0)
{
lean_object* v___x_1085_; 
lean_dec_ref(v_binDir_1080_);
v___x_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1085_, 0, v_b_1083_);
return v___x_1085_;
}
else
{
lean_object* v_head_1086_; lean_object* v_tail_1087_; lean_object* v___y_1089_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v_head_1086_ = lean_ctor_get(v_as_x27_1082_, 0);
v_tail_1087_ = lean_ctor_get(v_as_x27_1082_, 1);
lean_inc(v_head_1086_);
lean_inc_ref(v_binDir_1080_);
v___x_1092_ = l_System_FilePath_join(v_binDir_1080_, v_head_1086_);
v___x_1093_ = lean_io_realpath(v___x_1092_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v_a_1094_; lean_object* v___x_1095_; 
v_a_1094_ = lean_ctor_get(v___x_1093_, 0);
lean_inc(v_a_1094_);
lean_dec_ref_known(v___x_1093_, 1);
v___x_1095_ = lean_io_metadata(v_a_1094_);
if (lean_obj_tag(v___x_1095_) == 0)
{
lean_object* v_a_1096_; lean_object* v_modified_1097_; uint64_t v_byteSize_1098_; lean_object* v_sec_1099_; uint32_t v_nsec_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v_a_1096_ = lean_ctor_get(v___x_1095_, 0);
lean_inc(v_a_1096_);
lean_dec_ref_known(v___x_1095_, 1);
v_modified_1097_ = lean_ctor_get(v_a_1096_, 1);
lean_inc_ref(v_modified_1097_);
v_byteSize_1098_ = lean_ctor_get_uint64(v_a_1096_, sizeof(void*)*3);
lean_dec(v_a_1096_);
v_sec_1099_ = lean_ctor_get(v_modified_1097_, 0);
lean_inc(v_sec_1099_);
v_nsec_1100_ = lean_ctor_get_uint32(v_modified_1097_, sizeof(void*)*1);
lean_dec_ref(v_modified_1097_);
v___x_1101_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_1102_ = lean_string_append(v_a_1094_, v___x_1101_);
v___x_1103_ = lean_uint64_to_nat(v_byteSize_1098_);
v___x_1104_ = l_Nat_reprFast(v___x_1103_);
v___x_1105_ = lean_string_append(v___x_1102_, v___x_1104_);
lean_dec_ref(v___x_1104_);
v___x_1106_ = lean_string_append(v___x_1105_, v___x_1101_);
v___x_1107_ = l_Int_repr(v_sec_1099_);
lean_dec(v_sec_1099_);
v___x_1108_ = lean_string_append(v___x_1106_, v___x_1107_);
lean_dec_ref(v___x_1107_);
v___x_1109_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_1110_ = lean_string_append(v___x_1108_, v___x_1109_);
v___x_1111_ = lean_uint32_to_nat(v_nsec_1100_);
v___x_1112_ = l_Nat_reprFast(v___x_1111_);
v___x_1113_ = lean_string_append(v___x_1110_, v___x_1112_);
lean_dec_ref(v___x_1112_);
v___y_1089_ = v___x_1113_;
goto v___jp_1088_;
}
else
{
lean_dec_ref_known(v___x_1095_, 1);
lean_dec(v_a_1094_);
lean_inc(v_head_1086_);
v___y_1089_ = v_head_1086_;
goto v___jp_1088_;
}
}
else
{
lean_dec_ref_known(v___x_1093_, 1);
lean_inc(v_head_1086_);
v___y_1089_ = v_head_1086_;
goto v___jp_1088_;
}
v___jp_1088_:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1090_ = lean_array_push(v_b_1083_, v___y_1089_);
v___x_1091_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg(v_binDir_1080_, v_tail_1087_, v___x_1090_);
return v___x_1091_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg___boxed(lean_object* v_binDir_1114_, lean_object* v_as_1115_, lean_object* v_as_x27_1116_, lean_object* v_b_1117_, lean_object* v___y_1118_){
_start:
{
lean_object* v_res_1119_; 
v_res_1119_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg(v_binDir_1114_, v_as_1115_, v_as_x27_1116_, v_b_1117_);
lean_dec(v_as_x27_1116_);
lean_dec(v_as_1115_);
return v_res_1119_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2(size_t v_sz_1120_, size_t v_i_1121_, lean_object* v_bs_1122_){
_start:
{
uint8_t v___x_1123_; 
v___x_1123_ = lean_usize_dec_lt(v_i_1121_, v_sz_1120_);
if (v___x_1123_ == 0)
{
return v_bs_1122_;
}
else
{
lean_object* v_v_1124_; lean_object* v_fst_1125_; lean_object* v_snd_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1140_; 
v_v_1124_ = lean_array_uget(v_bs_1122_, v_i_1121_);
v_fst_1125_ = lean_ctor_get(v_v_1124_, 0);
v_snd_1126_ = lean_ctor_get(v_v_1124_, 1);
v_isSharedCheck_1140_ = !lean_is_exclusive(v_v_1124_);
if (v_isSharedCheck_1140_ == 0)
{
v___x_1128_ = v_v_1124_;
v_isShared_1129_ = v_isSharedCheck_1140_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_snd_1126_);
lean_inc(v_fst_1125_);
lean_dec(v_v_1124_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1140_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1130_; lean_object* v_bs_x27_1131_; lean_object* v___x_1132_; lean_object* v___x_1134_; 
v___x_1130_ = lean_unsigned_to_nat(0u);
v_bs_x27_1131_ = lean_array_uset(v_bs_1122_, v_i_1121_, v___x_1130_);
v___x_1132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1132_, 0, v_snd_1126_);
if (v_isShared_1129_ == 0)
{
lean_ctor_set(v___x_1128_, 1, v___x_1132_);
v___x_1134_ = v___x_1128_;
goto v_reusejp_1133_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v_fst_1125_);
lean_ctor_set(v_reuseFailAlloc_1139_, 1, v___x_1132_);
v___x_1134_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1133_;
}
v_reusejp_1133_:
{
size_t v___x_1135_; size_t v___x_1136_; lean_object* v___x_1137_; 
v___x_1135_ = ((size_t)1ULL);
v___x_1136_ = lean_usize_add(v_i_1121_, v___x_1135_);
v___x_1137_ = lean_array_uset(v_bs_x27_1131_, v_i_1121_, v___x_1134_);
v_i_1121_ = v___x_1136_;
v_bs_1122_ = v___x_1137_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2___boxed(lean_object* v_sz_1141_, lean_object* v_i_1142_, lean_object* v_bs_1143_){
_start:
{
size_t v_sz_boxed_1144_; size_t v_i_boxed_1145_; lean_object* v_res_1146_; 
v_sz_boxed_1144_ = lean_unbox_usize(v_sz_1141_);
lean_dec(v_sz_1141_);
v_i_boxed_1145_ = lean_unbox_usize(v_i_1142_);
lean_dec(v_i_1142_);
v_res_1146_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2(v_sz_boxed_1144_, v_i_boxed_1145_, v_bs_1143_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3(lean_object* v_as_1148_, size_t v_sz_1149_, size_t v_i_1150_, lean_object* v_b_1151_){
_start:
{
lean_object* v_a_1154_; uint8_t v___x_1158_; 
v___x_1158_ = lean_usize_dec_lt(v_i_1150_, v_sz_1149_);
if (v___x_1158_ == 0)
{
lean_object* v___x_1159_; 
v___x_1159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1159_, 0, v_b_1151_);
return v___x_1159_;
}
else
{
lean_object* v_a_1160_; lean_object* v_snd_1161_; 
v_a_1160_ = lean_array_uget_borrowed(v_as_1148_, v_i_1150_);
v_snd_1161_ = lean_ctor_get(v_a_1160_, 1);
if (lean_obj_tag(v_snd_1161_) == 1)
{
lean_object* v_fst_1162_; lean_object* v_val_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; uint8_t v___x_1168_; lean_object* v___x_1169_; uint8_t v___x_1170_; 
v_fst_1162_ = lean_ctor_get(v_a_1160_, 0);
v_val_1163_ = lean_ctor_get(v_snd_1161_, 0);
v___x_1164_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0));
lean_inc(v_fst_1162_);
v___x_1165_ = lean_string_append(v_fst_1162_, v___x_1164_);
v___x_1166_ = lean_string_append(v___x_1165_, v_val_1163_);
v___x_1167_ = lean_array_push(v_b_1151_, v___x_1166_);
v___x_1168_ = l_System_FilePath_isDir(v_val_1163_);
v___x_1169_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0));
v___x_1170_ = lean_string_dec_eq(v_fst_1162_, v___x_1169_);
if (v___x_1170_ == 0)
{
lean_object* v___x_1171_; lean_object* v___x_1172_; uint8_t v___x_1173_; 
v___x_1171_ = lean_string_utf8_byte_size(v_val_1163_);
v___x_1172_ = lean_unsigned_to_nat(1u);
v___x_1173_ = lean_nat_dec_le(v___x_1172_, v___x_1171_);
if (v___x_1173_ == 0)
{
v_a_1154_ = v___x_1167_;
goto v___jp_1153_;
}
else
{
lean_object* v___x_1174_; lean_object* v___x_1175_; uint8_t v___x_1176_; 
v___x_1174_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0));
v___x_1175_ = lean_unsigned_to_nat(0u);
v___x_1176_ = lean_string_memcmp(v_val_1163_, v___x_1174_, v___x_1175_, v___x_1175_, v___x_1172_);
if (v___x_1176_ == 0)
{
v_a_1154_ = v___x_1167_;
goto v___jp_1153_;
}
else
{
if (v___x_1168_ == 0)
{
lean_object* v___x_1177_; 
lean_inc(v_val_1163_);
v___x_1177_ = lean_io_realpath(v_val_1163_);
if (lean_obj_tag(v___x_1177_) == 0)
{
lean_object* v_a_1178_; lean_object* v___x_1179_; 
v_a_1178_ = lean_ctor_get(v___x_1177_, 0);
lean_inc(v_a_1178_);
lean_dec_ref_known(v___x_1177_, 1);
v___x_1179_ = lean_io_metadata(v_a_1178_);
if (lean_obj_tag(v___x_1179_) == 0)
{
lean_object* v_a_1180_; lean_object* v_modified_1181_; uint64_t v_byteSize_1182_; lean_object* v_sec_1183_; uint32_t v_nsec_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; 
v_a_1180_ = lean_ctor_get(v___x_1179_, 0);
lean_inc(v_a_1180_);
lean_dec_ref_known(v___x_1179_, 1);
v_modified_1181_ = lean_ctor_get(v_a_1180_, 1);
lean_inc_ref(v_modified_1181_);
v_byteSize_1182_ = lean_ctor_get_uint64(v_a_1180_, sizeof(void*)*3);
lean_dec(v_a_1180_);
v_sec_1183_ = lean_ctor_get(v_modified_1181_, 0);
lean_inc(v_sec_1183_);
v_nsec_1184_ = lean_ctor_get_uint32(v_modified_1181_, sizeof(void*)*1);
lean_dec_ref(v_modified_1181_);
v___x_1185_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_1186_ = lean_string_append(v_a_1178_, v___x_1185_);
v___x_1187_ = lean_uint64_to_nat(v_byteSize_1182_);
v___x_1188_ = l_Nat_reprFast(v___x_1187_);
v___x_1189_ = lean_string_append(v___x_1186_, v___x_1188_);
lean_dec_ref(v___x_1188_);
v___x_1190_ = lean_string_append(v___x_1189_, v___x_1185_);
v___x_1191_ = l_Int_repr(v_sec_1183_);
lean_dec(v_sec_1183_);
v___x_1192_ = lean_string_append(v___x_1190_, v___x_1191_);
lean_dec_ref(v___x_1191_);
v___x_1193_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_1194_ = lean_string_append(v___x_1192_, v___x_1193_);
v___x_1195_ = lean_uint32_to_nat(v_nsec_1184_);
v___x_1196_ = l_Nat_reprFast(v___x_1195_);
v___x_1197_ = lean_string_append(v___x_1194_, v___x_1196_);
lean_dec_ref(v___x_1196_);
v___x_1198_ = lean_array_push(v___x_1167_, v___x_1197_);
v_a_1154_ = v___x_1198_;
goto v___jp_1153_;
}
else
{
lean_dec_ref_known(v___x_1179_, 1);
lean_dec(v_a_1178_);
v_a_1154_ = v___x_1167_;
goto v___jp_1153_;
}
}
else
{
lean_dec_ref_known(v___x_1177_, 1);
v_a_1154_ = v___x_1167_;
goto v___jp_1153_;
}
}
else
{
v_a_1154_ = v___x_1167_;
goto v___jp_1153_;
}
}
}
}
else
{
v_a_1154_ = v___x_1167_;
goto v___jp_1153_;
}
}
else
{
v_a_1154_ = v_b_1151_;
goto v___jp_1153_;
}
}
v___jp_1153_:
{
size_t v___x_1155_; size_t v___x_1156_; 
v___x_1155_ = ((size_t)1ULL);
v___x_1156_ = lean_usize_add(v_i_1150_, v___x_1155_);
v_i_1150_ = v___x_1156_;
v_b_1151_ = v_a_1154_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___boxed(lean_object* v_as_1199_, lean_object* v_sz_1200_, lean_object* v_i_1201_, lean_object* v_b_1202_, lean_object* v___y_1203_){
_start:
{
size_t v_sz_boxed_1204_; size_t v_i_boxed_1205_; lean_object* v_res_1206_; 
v_sz_boxed_1204_ = lean_unbox_usize(v_sz_1200_);
lean_dec(v_sz_1200_);
v_i_boxed_1205_ = lean_unbox_usize(v_i_1201_);
lean_dec(v_i_1201_);
v_res_1206_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3(v_as_1199_, v_sz_boxed_1204_, v_i_boxed_1205_, v_b_1202_);
lean_dec_ref(v_as_1199_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3(lean_object* v_as_1207_, size_t v_sz_1208_, size_t v_i_1209_, lean_object* v_b_1210_){
_start:
{
lean_object* v_a_1213_; uint8_t v___x_1217_; 
v___x_1217_ = lean_usize_dec_lt(v_i_1209_, v_sz_1208_);
if (v___x_1217_ == 0)
{
lean_object* v___x_1218_; 
v___x_1218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1218_, 0, v_b_1210_);
return v___x_1218_;
}
else
{
lean_object* v_a_1219_; lean_object* v_snd_1220_; 
v_a_1219_ = lean_array_uget_borrowed(v_as_1207_, v_i_1209_);
v_snd_1220_ = lean_ctor_get(v_a_1219_, 1);
if (lean_obj_tag(v_snd_1220_) == 1)
{
lean_object* v_fst_1221_; lean_object* v_val_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; 
v_fst_1221_ = lean_ctor_get(v_a_1219_, 0);
v_val_1222_ = lean_ctor_get(v_snd_1220_, 0);
v___x_1223_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0));
lean_inc(v_fst_1221_);
v___x_1224_ = lean_string_append(v_fst_1221_, v___x_1223_);
v___x_1225_ = lean_string_append(v___x_1224_, v_val_1222_);
v___x_1226_ = lean_array_push(v_b_1210_, v___x_1225_);
v___x_1227_ = l_System_FilePath_isDir(v_val_1222_);
v___x_1228_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_mintRecordVariable___closed__0));
v___x_1229_ = lean_string_dec_eq(v_fst_1221_, v___x_1228_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; 
v___x_1230_ = lean_string_utf8_byte_size(v_val_1222_);
v___x_1231_ = lean_unsigned_to_nat(1u);
v___x_1232_ = lean_nat_dec_le(v___x_1231_, v___x_1230_);
if (v___x_1232_ == 0)
{
v_a_1213_ = v___x_1226_;
goto v___jp_1212_;
}
else
{
lean_object* v___x_1233_; lean_object* v___x_1234_; uint8_t v___x_1235_; 
v___x_1233_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0));
v___x_1234_ = lean_unsigned_to_nat(0u);
v___x_1235_ = lean_string_memcmp(v_val_1222_, v___x_1233_, v___x_1234_, v___x_1234_, v___x_1231_);
if (v___x_1235_ == 0)
{
v_a_1213_ = v___x_1226_;
goto v___jp_1212_;
}
else
{
if (v___x_1227_ == 0)
{
lean_object* v___x_1236_; 
lean_inc(v_val_1222_);
v___x_1236_ = lean_io_realpath(v_val_1222_);
if (lean_obj_tag(v___x_1236_) == 0)
{
lean_object* v_a_1237_; lean_object* v___x_1238_; 
v_a_1237_ = lean_ctor_get(v___x_1236_, 0);
lean_inc(v_a_1237_);
lean_dec_ref_known(v___x_1236_, 1);
v___x_1238_ = lean_io_metadata(v_a_1237_);
if (lean_obj_tag(v___x_1238_) == 0)
{
lean_object* v_a_1239_; lean_object* v_modified_1240_; uint64_t v_byteSize_1241_; lean_object* v_sec_1242_; uint32_t v_nsec_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v_a_1239_ = lean_ctor_get(v___x_1238_, 0);
lean_inc(v_a_1239_);
lean_dec_ref_known(v___x_1238_, 1);
v_modified_1240_ = lean_ctor_get(v_a_1239_, 1);
lean_inc_ref(v_modified_1240_);
v_byteSize_1241_ = lean_ctor_get_uint64(v_a_1239_, sizeof(void*)*3);
lean_dec(v_a_1239_);
v_sec_1242_ = lean_ctor_get(v_modified_1240_, 0);
lean_inc(v_sec_1242_);
v_nsec_1243_ = lean_ctor_get_uint32(v_modified_1240_, sizeof(void*)*1);
lean_dec_ref(v_modified_1240_);
v___x_1244_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_1245_ = lean_string_append(v_a_1237_, v___x_1244_);
v___x_1246_ = lean_uint64_to_nat(v_byteSize_1241_);
v___x_1247_ = l_Nat_reprFast(v___x_1246_);
v___x_1248_ = lean_string_append(v___x_1245_, v___x_1247_);
lean_dec_ref(v___x_1247_);
v___x_1249_ = lean_string_append(v___x_1248_, v___x_1244_);
v___x_1250_ = l_Int_repr(v_sec_1242_);
lean_dec(v_sec_1242_);
v___x_1251_ = lean_string_append(v___x_1249_, v___x_1250_);
lean_dec_ref(v___x_1250_);
v___x_1252_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_1253_ = lean_string_append(v___x_1251_, v___x_1252_);
v___x_1254_ = lean_uint32_to_nat(v_nsec_1243_);
v___x_1255_ = l_Nat_reprFast(v___x_1254_);
v___x_1256_ = lean_string_append(v___x_1253_, v___x_1255_);
lean_dec_ref(v___x_1255_);
v___x_1257_ = lean_array_push(v___x_1226_, v___x_1256_);
v_a_1213_ = v___x_1257_;
goto v___jp_1212_;
}
else
{
lean_dec_ref_known(v___x_1238_, 1);
lean_dec(v_a_1237_);
v_a_1213_ = v___x_1226_;
goto v___jp_1212_;
}
}
else
{
lean_dec_ref_known(v___x_1236_, 1);
v_a_1213_ = v___x_1226_;
goto v___jp_1212_;
}
}
else
{
v_a_1213_ = v___x_1226_;
goto v___jp_1212_;
}
}
}
}
else
{
v_a_1213_ = v___x_1226_;
goto v___jp_1212_;
}
}
else
{
v_a_1213_ = v_b_1210_;
goto v___jp_1212_;
}
}
v___jp_1212_:
{
size_t v___x_1214_; size_t v___x_1215_; lean_object* v___x_1216_; 
v___x_1214_ = ((size_t)1ULL);
v___x_1215_ = lean_usize_add(v_i_1209_, v___x_1214_);
v___x_1216_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3(v_as_1207_, v_sz_1208_, v___x_1215_, v_a_1213_);
return v___x_1216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3___boxed(lean_object* v_as_1258_, lean_object* v_sz_1259_, lean_object* v_i_1260_, lean_object* v_b_1261_, lean_object* v___y_1262_){
_start:
{
size_t v_sz_boxed_1263_; size_t v_i_boxed_1264_; lean_object* v_res_1265_; 
v_sz_boxed_1263_ = lean_unbox_usize(v_sz_1259_);
lean_dec(v_sz_1259_);
v_i_boxed_1264_ = lean_unbox_usize(v_i_1260_);
lean_dec(v_i_1260_);
v_res_1265_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3(v_as_1258_, v_sz_boxed_1263_, v_i_boxed_1264_, v_b_1261_);
lean_dec_ref(v_as_1258_);
return v_res_1265_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__2(void){
_start:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1268_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__1));
v___x_1269_ = lean_unsigned_to_nat(3u);
v___x_1270_ = lean_mk_empty_array_with_capacity(v___x_1269_);
v___x_1271_ = lean_array_push(v___x_1270_, v___x_1268_);
return v___x_1271_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of(lean_object* v_cfg_1303_, lean_object* v_binDir_1304_, lean_object* v_flags_1305_, lean_object* v_namespaces_1306_, uint8_t v_own_1307_){
_start:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1309_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__0));
v___x_1310_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron(v___x_1309_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v_a_1311_; lean_object* v___x_1312_; size_t v___y_1314_; lean_object* v___y_1315_; lean_object* v_parts_1316_; size_t v___y_1348_; lean_object* v___y_1349_; lean_object* v_parts_1350_; size_t v___y_1365_; lean_object* v___y_1366_; lean_object* v___y_1367_; lean_object* v___x_1415_; lean_object* v___y_1417_; lean_object* v___x_1439_; lean_object* v___y_1441_; lean_object* v___y_1442_; uint8_t v___x_1444_; 
v_a_1311_ = lean_ctor_get(v___x_1310_, 0);
lean_inc(v_a_1311_);
lean_dec_ref_known(v___x_1310_, 1);
v___x_1312_ = lean_unsigned_to_nat(0u);
v___x_1415_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7));
v___x_1439_ = lean_array_get_size(v_a_1311_);
v___x_1444_ = lean_nat_dec_eq(v___x_1439_, v___x_1312_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___y_1448_; uint8_t v___x_1450_; 
v___x_1445_ = lean_unsigned_to_nat(1u);
v___x_1446_ = lean_nat_sub(v___x_1439_, v___x_1445_);
v___x_1450_ = lean_nat_dec_le(v___x_1312_, v___x_1446_);
if (v___x_1450_ == 0)
{
lean_inc(v___x_1446_);
v___y_1448_ = v___x_1446_;
goto v___jp_1447_;
}
else
{
v___y_1448_ = v___x_1312_;
goto v___jp_1447_;
}
v___jp_1447_:
{
uint8_t v___x_1449_; 
v___x_1449_ = lean_nat_dec_le(v___y_1448_, v___x_1446_);
if (v___x_1449_ == 0)
{
lean_dec(v___x_1446_);
lean_inc(v___y_1448_);
v___y_1441_ = v___y_1448_;
v___y_1442_ = v___y_1448_;
goto v___jp_1440_;
}
else
{
v___y_1441_ = v___y_1448_;
v___y_1442_ = v___x_1446_;
goto v___jp_1440_;
}
}
}
else
{
v___y_1417_ = v_a_1311_;
goto v___jp_1416_;
}
v___jp_1313_:
{
size_t v_sz_1317_; lean_object* v___x_1318_; 
v_sz_1317_ = lean_array_size(v___y_1315_);
v___x_1318_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3(v___y_1315_, v_sz_1317_, v___y_1314_, v_parts_1316_);
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1338_; 
v_a_1319_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1321_ = v___x_1318_;
v_isShared_1322_ = v_isSharedCheck_1338_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1318_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1338_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1336_; 
v___x_1323_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_1324_ = lean_array_to_list(v_a_1319_);
v___x_1325_ = l_String_intercalate(v___x_1323_, v___x_1324_);
v___x_1326_ = lean_string_to_utf8(v___x_1325_);
v___x_1327_ = l_Lake_sha256Bytes(v___x_1326_);
lean_dec_ref(v___x_1326_);
v___x_1328_ = lean_unsigned_to_nat(16u);
v___x_1329_ = lean_string_utf8_byte_size(v___x_1327_);
lean_inc_ref(v___x_1327_);
v___x_1330_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1327_);
lean_ctor_set(v___x_1330_, 1, v___x_1312_);
lean_ctor_set(v___x_1330_, 2, v___x_1329_);
v___x_1331_ = l_String_Slice_Pos_nextn(v___x_1330_, v___x_1312_, v___x_1328_);
lean_dec_ref_known(v___x_1330_, 3);
v___x_1332_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1332_, 0, v___x_1327_);
lean_ctor_set(v___x_1332_, 1, v___x_1312_);
lean_ctor_set(v___x_1332_, 2, v___x_1331_);
v___x_1333_ = l_String_Slice_toString(v___x_1332_);
lean_dec_ref_known(v___x_1332_, 3);
v___x_1334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1334_, 0, v___y_1315_);
lean_ctor_set(v___x_1334_, 1, v___x_1333_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 0, v___x_1334_);
v___x_1336_ = v___x_1321_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v___x_1334_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
}
}
}
else
{
lean_object* v_a_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1346_; 
lean_dec_ref(v___y_1315_);
v_a_1339_ = lean_ctor_get(v___x_1318_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v___x_1318_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1341_ = v___x_1318_;
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_a_1339_);
lean_dec(v___x_1318_);
v___x_1341_ = lean_box(0);
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
v_resetjp_1340_:
{
lean_object* v___x_1344_; 
if (v_isShared_1342_ == 0)
{
v___x_1344_ = v___x_1341_;
goto v_reusejp_1343_;
}
else
{
lean_object* v_reuseFailAlloc_1345_; 
v_reuseFailAlloc_1345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1345_, 0, v_a_1339_);
v___x_1344_ = v_reuseFailAlloc_1345_;
goto v_reusejp_1343_;
}
v_reusejp_1343_:
{
return v___x_1344_;
}
}
}
}
v___jp_1347_:
{
lean_object* v_caCert_x3f_1351_; 
v_caCert_x3f_1351_ = lean_ctor_get(v_cfg_1303_, 3);
lean_inc(v_caCert_x3f_1351_);
lean_dec_ref(v_cfg_1303_);
if (lean_obj_tag(v_caCert_x3f_1351_) == 1)
{
lean_object* v_val_1352_; lean_object* v___x_1353_; 
v_val_1352_ = lean_ctor_get(v_caCert_x3f_1351_, 0);
lean_inc(v_val_1352_);
lean_dec_ref_known(v_caCert_x3f_1351_, 1);
v___x_1353_ = l_Lake_sha256File(v_val_1352_);
lean_dec(v_val_1352_);
if (lean_obj_tag(v___x_1353_) == 0)
{
lean_object* v_a_1354_; lean_object* v___x_1355_; 
v_a_1354_ = lean_ctor_get(v___x_1353_, 0);
lean_inc(v_a_1354_);
lean_dec_ref_known(v___x_1353_, 1);
v___x_1355_ = lean_array_push(v_parts_1350_, v_a_1354_);
v___y_1314_ = v___y_1348_;
v___y_1315_ = v___y_1349_;
v_parts_1316_ = v___x_1355_;
goto v___jp_1313_;
}
else
{
lean_object* v_a_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1363_; 
lean_dec_ref(v_parts_1350_);
lean_dec_ref(v___y_1349_);
v_a_1356_ = lean_ctor_get(v___x_1353_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1353_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1358_ = v___x_1353_;
v_isShared_1359_ = v_isSharedCheck_1363_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_a_1356_);
lean_dec(v___x_1353_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1363_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v___x_1361_; 
if (v_isShared_1359_ == 0)
{
v___x_1361_ = v___x_1358_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v_a_1356_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
return v___x_1361_;
}
}
}
}
else
{
lean_dec(v_caCert_x3f_1351_);
v___y_1314_ = v___y_1348_;
v___y_1315_ = v___y_1349_;
v_parts_1316_ = v_parts_1350_;
goto v___jp_1313_;
}
}
v___jp_1364_:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v_credentialsHelper_x3f_1373_; 
v___x_1368_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__2, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__2_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__2);
v___x_1369_ = lean_array_push(v___x_1368_, v___y_1367_);
v___x_1370_ = lean_array_push(v___x_1369_, v_namespaces_1306_);
v___x_1371_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__10));
v___x_1372_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg(v_binDir_1304_, v___x_1371_, v___x_1371_, v___x_1370_);
v_credentialsHelper_x3f_1373_ = lean_ctor_get(v_cfg_1303_, 4);
if (lean_obj_tag(v_credentialsHelper_x3f_1373_) == 1)
{
lean_object* v_a_1374_; lean_object* v_val_1375_; lean_object* v___x_1376_; 
v_a_1374_ = lean_ctor_get(v___x_1372_, 0);
lean_inc(v_a_1374_);
lean_dec_ref(v___x_1372_);
v_val_1375_ = lean_ctor_get(v_credentialsHelper_x3f_1373_, 0);
lean_inc(v_val_1375_);
v___x_1376_ = lean_io_realpath(v_val_1375_);
if (lean_obj_tag(v___x_1376_) == 0)
{
lean_object* v_a_1377_; lean_object* v___x_1378_; 
v_a_1377_ = lean_ctor_get(v___x_1376_, 0);
lean_inc(v_a_1377_);
lean_dec_ref_known(v___x_1376_, 1);
v___x_1378_ = lean_io_metadata(v_a_1377_);
if (lean_obj_tag(v___x_1378_) == 0)
{
lean_object* v_a_1379_; lean_object* v_modified_1380_; uint64_t v_byteSize_1381_; lean_object* v_sec_1382_; uint32_t v_nsec_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; 
v_a_1379_ = lean_ctor_get(v___x_1378_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v___x_1378_, 1);
v_modified_1380_ = lean_ctor_get(v_a_1379_, 1);
lean_inc_ref(v_modified_1380_);
v_byteSize_1381_ = lean_ctor_get_uint64(v_a_1379_, sizeof(void*)*3);
lean_dec(v_a_1379_);
v_sec_1382_ = lean_ctor_get(v_modified_1380_, 0);
lean_inc(v_sec_1382_);
v_nsec_1383_ = lean_ctor_get_uint32(v_modified_1380_, sizeof(void*)*1);
lean_dec_ref(v_modified_1380_);
v___x_1384_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_1385_ = lean_string_append(v_a_1377_, v___x_1384_);
v___x_1386_ = lean_uint64_to_nat(v_byteSize_1381_);
v___x_1387_ = l_Nat_reprFast(v___x_1386_);
v___x_1388_ = lean_string_append(v___x_1385_, v___x_1387_);
lean_dec_ref(v___x_1387_);
v___x_1389_ = lean_string_append(v___x_1388_, v___x_1384_);
v___x_1390_ = l_Int_repr(v_sec_1382_);
lean_dec(v_sec_1382_);
v___x_1391_ = lean_string_append(v___x_1389_, v___x_1390_);
lean_dec_ref(v___x_1390_);
v___x_1392_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_1393_ = lean_string_append(v___x_1391_, v___x_1392_);
v___x_1394_ = lean_uint32_to_nat(v_nsec_1383_);
v___x_1395_ = l_Nat_reprFast(v___x_1394_);
v___x_1396_ = lean_string_append(v___x_1393_, v___x_1395_);
lean_dec_ref(v___x_1395_);
v___x_1397_ = lean_array_push(v_a_1374_, v___x_1396_);
v___y_1348_ = v___y_1365_;
v___y_1349_ = v___y_1366_;
v_parts_1350_ = v___x_1397_;
goto v___jp_1347_;
}
else
{
lean_object* v_a_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1405_; 
lean_dec(v_a_1377_);
lean_dec(v_a_1374_);
lean_dec_ref(v___y_1366_);
lean_dec_ref(v_cfg_1303_);
v_a_1398_ = lean_ctor_get(v___x_1378_, 0);
v_isSharedCheck_1405_ = !lean_is_exclusive(v___x_1378_);
if (v_isSharedCheck_1405_ == 0)
{
v___x_1400_ = v___x_1378_;
v_isShared_1401_ = v_isSharedCheck_1405_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_a_1398_);
lean_dec(v___x_1378_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1405_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___x_1403_; 
if (v_isShared_1401_ == 0)
{
v___x_1403_ = v___x_1400_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1404_; 
v_reuseFailAlloc_1404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1404_, 0, v_a_1398_);
v___x_1403_ = v_reuseFailAlloc_1404_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
return v___x_1403_;
}
}
}
}
else
{
lean_object* v_a_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1413_; 
lean_dec(v_a_1374_);
lean_dec_ref(v___y_1366_);
lean_dec_ref(v_cfg_1303_);
v_a_1406_ = lean_ctor_get(v___x_1376_, 0);
v_isSharedCheck_1413_ = !lean_is_exclusive(v___x_1376_);
if (v_isSharedCheck_1413_ == 0)
{
v___x_1408_ = v___x_1376_;
v_isShared_1409_ = v_isSharedCheck_1413_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_a_1406_);
lean_dec(v___x_1376_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1413_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___x_1411_; 
if (v_isShared_1409_ == 0)
{
v___x_1411_ = v___x_1408_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1412_; 
v_reuseFailAlloc_1412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1412_, 0, v_a_1406_);
v___x_1411_ = v_reuseFailAlloc_1412_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
return v___x_1411_;
}
}
}
}
else
{
lean_object* v_a_1414_; 
v_a_1414_ = lean_ctor_get(v___x_1372_, 0);
lean_inc(v_a_1414_);
lean_dec_ref(v___x_1372_);
v___y_1348_ = v___y_1365_;
v___y_1349_ = v___y_1366_;
v_parts_1350_ = v_a_1414_;
goto v___jp_1347_;
}
}
v___jp_1416_:
{
size_t v_sz_1418_; size_t v___x_1419_; lean_object* v___x_1420_; 
v_sz_1418_ = lean_array_size(v___y_1417_);
v___x_1419_ = ((size_t)0ULL);
v___x_1420_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1(v_own_1307_, v_flags_1305_, v___y_1417_, v_sz_1418_, v___x_1419_, v___x_1415_);
lean_dec_ref(v___y_1417_);
if (lean_obj_tag(v___x_1420_) == 0)
{
lean_object* v_a_1421_; size_t v_sz_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
v_a_1421_ = lean_ctor_get(v___x_1420_, 0);
lean_inc(v_a_1421_);
lean_dec_ref_known(v___x_1420_, 1);
v_sz_1422_ = lean_array_size(v_flags_1305_);
v___x_1423_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2(v_sz_1422_, v___x_1419_, v_flags_1305_);
v___x_1424_ = l_Array_append___redArg(v_a_1421_, v___x_1423_);
lean_dec_ref(v___x_1423_);
v___x_1425_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__15));
v___x_1426_ = l_Array_append___redArg(v___x_1424_, v___x_1425_);
v___x_1427_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__16));
v___x_1428_ = l_IO_FS_readFile(v___x_1427_);
if (lean_obj_tag(v___x_1428_) == 0)
{
lean_object* v_a_1429_; 
v_a_1429_ = lean_ctor_get(v___x_1428_, 0);
lean_inc(v_a_1429_);
lean_dec_ref_known(v___x_1428_, 1);
v___y_1365_ = v___x_1419_;
v___y_1366_ = v___x_1426_;
v___y_1367_ = v_a_1429_;
goto v___jp_1364_;
}
else
{
lean_object* v___x_1430_; 
lean_dec_ref_known(v___x_1428_, 1);
v___x_1430_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___y_1365_ = v___x_1419_;
v___y_1366_ = v___x_1426_;
v___y_1367_ = v___x_1430_;
goto v___jp_1364_;
}
}
else
{
lean_object* v_a_1431_; lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1438_; 
lean_dec_ref(v_namespaces_1306_);
lean_dec_ref(v_flags_1305_);
lean_dec_ref(v_binDir_1304_);
lean_dec_ref(v_cfg_1303_);
v_a_1431_ = lean_ctor_get(v___x_1420_, 0);
v_isSharedCheck_1438_ = !lean_is_exclusive(v___x_1420_);
if (v_isSharedCheck_1438_ == 0)
{
v___x_1433_ = v___x_1420_;
v_isShared_1434_ = v_isSharedCheck_1438_;
goto v_resetjp_1432_;
}
else
{
lean_inc(v_a_1431_);
lean_dec(v___x_1420_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1438_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
lean_object* v___x_1436_; 
if (v_isShared_1434_ == 0)
{
v___x_1436_ = v___x_1433_;
goto v_reusejp_1435_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v_a_1431_);
v___x_1436_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1435_;
}
v_reusejp_1435_:
{
return v___x_1436_;
}
}
}
}
v___jp_1440_:
{
lean_object* v___x_1443_; 
v___x_1443_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg(v___x_1439_, v_a_1311_, v___y_1441_, v___y_1442_);
lean_dec(v___y_1442_);
v___y_1417_ = v___x_1443_;
goto v___jp_1416_;
}
}
else
{
lean_object* v_a_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1458_; 
lean_dec_ref(v_namespaces_1306_);
lean_dec_ref(v_flags_1305_);
lean_dec_ref(v_binDir_1304_);
lean_dec_ref(v_cfg_1303_);
v_a_1451_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1458_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1458_ == 0)
{
v___x_1453_ = v___x_1310_;
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_a_1451_);
lean_dec(v___x_1310_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1456_; 
if (v_isShared_1454_ == 0)
{
v___x_1456_ = v___x_1453_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_a_1451_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
return v___x_1456_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___boxed(lean_object* v_cfg_1459_, lean_object* v_binDir_1460_, lean_object* v_flags_1461_, lean_object* v_namespaces_1462_, lean_object* v_own_1463_, lean_object* v_a_1464_){
_start:
{
uint8_t v_own_boxed_1465_; lean_object* v_res_1466_; 
v_own_boxed_1465_ = lean_unbox(v_own_1463_);
v_res_1466_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of(v_cfg_1459_, v_binDir_1460_, v_flags_1461_, v_namespaces_1462_, v_own_boxed_1465_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4(lean_object* v_binDir_1467_, lean_object* v_as_1468_, lean_object* v_as_x27_1469_, lean_object* v_b_1470_, lean_object* v_a_1471_){
_start:
{
lean_object* v___x_1473_; 
v___x_1473_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___redArg(v_binDir_1467_, v_as_1468_, v_as_x27_1469_, v_b_1470_);
return v___x_1473_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4___boxed(lean_object* v_binDir_1474_, lean_object* v_as_1475_, lean_object* v_as_x27_1476_, lean_object* v_b_1477_, lean_object* v_a_1478_, lean_object* v___y_1479_){
_start:
{
lean_object* v_res_1480_; 
v_res_1480_ = l_List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4(v_binDir_1474_, v_as_1475_, v_as_x27_1476_, v_b_1477_, v_a_1478_);
lean_dec(v_as_x27_1476_);
lean_dec(v_as_1475_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5(lean_object* v_n_1481_, lean_object* v_as_1482_, lean_object* v_lo_1483_, lean_object* v_hi_1484_, lean_object* v_w_1485_, lean_object* v_hlo_1486_, lean_object* v_hhi_1487_){
_start:
{
lean_object* v___x_1488_; 
v___x_1488_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___redArg(v_n_1481_, v_as_1482_, v_lo_1483_, v_hi_1484_);
return v___x_1488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5___boxed(lean_object* v_n_1489_, lean_object* v_as_1490_, lean_object* v_lo_1491_, lean_object* v_hi_1492_, lean_object* v_w_1493_, lean_object* v_hlo_1494_, lean_object* v_hhi_1495_){
_start:
{
lean_object* v_res_1496_; 
v_res_1496_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5(v_n_1489_, v_as_1490_, v_lo_1491_, v_hi_1492_, v_w_1493_, v_hlo_1494_, v_hhi_1495_);
lean_dec(v_hi_1492_);
lean_dec(v_n_1489_);
return v_res_1496_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5(lean_object* v_binDir_1497_, lean_object* v_as_1498_, lean_object* v_as_x27_1499_, lean_object* v_b_1500_, lean_object* v_a_1501_){
_start:
{
lean_object* v___x_1503_; 
v___x_1503_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg(v_binDir_1497_, v_as_x27_1499_, v_b_1500_);
return v___x_1503_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___boxed(lean_object* v_binDir_1504_, lean_object* v_as_1505_, lean_object* v_as_x27_1506_, lean_object* v_b_1507_, lean_object* v_a_1508_, lean_object* v___y_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5(v_binDir_1504_, v_as_1505_, v_as_x27_1506_, v_b_1507_, v_a_1508_);
lean_dec(v_as_x27_1506_);
lean_dec(v_as_1505_);
return v_res_1510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7(lean_object* v_n_1511_, lean_object* v_lo_1512_, lean_object* v_hi_1513_, lean_object* v_hhi_1514_, lean_object* v_pivot_1515_, lean_object* v_as_1516_, lean_object* v_i_1517_, lean_object* v_k_1518_, lean_object* v_ilo_1519_, lean_object* v_ik_1520_, lean_object* v_w_1521_){
_start:
{
lean_object* v___x_1522_; 
v___x_1522_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___redArg(v_hi_1513_, v_pivot_1515_, v_as_1516_, v_i_1517_, v_k_1518_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7___boxed(lean_object* v_n_1523_, lean_object* v_lo_1524_, lean_object* v_hi_1525_, lean_object* v_hhi_1526_, lean_object* v_pivot_1527_, lean_object* v_as_1528_, lean_object* v_i_1529_, lean_object* v_k_1530_, lean_object* v_ilo_1531_, lean_object* v_ik_1532_, lean_object* v_w_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__5_spec__7(v_n_1523_, v_lo_1524_, v_hi_1525_, v_hhi_1526_, v_pivot_1527_, v_as_1528_, v_i_1529_, v_k_1530_, v_ilo_1531_, v_ik_1532_, v_w_1533_);
lean_dec_ref(v_pivot_1527_);
lean_dec(v_hi_1525_);
lean_dec(v_lo_1524_);
lean_dec(v_n_1523_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f_spec__0(lean_object* v_a_1535_){
_start:
{
lean_object* v___x_1536_; 
v___x_1536_ = lean_nat_to_int(v_a_1535_);
return v___x_1536_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__2(void){
_start:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1539_ = lean_unsigned_to_nat(86400u);
v___x_1540_ = lean_nat_to_int(v___x_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f(lean_object* v_home_1541_){
_start:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; 
v___x_1543_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__0));
lean_inc_ref(v_home_1541_);
v___x_1544_ = l_System_FilePath_join(v_home_1541_, v___x_1543_);
v___x_1545_ = l_IO_FS_readFile(v___x_1544_);
lean_dec_ref(v___x_1544_);
if (lean_obj_tag(v___x_1545_) == 0)
{
lean_object* v_a_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; 
v_a_1546_ = lean_ctor_get(v___x_1545_, 0);
lean_inc(v_a_1546_);
lean_dec_ref_known(v___x_1545_, 1);
v___x_1547_ = l_System_FilePath_join(v_home_1541_, v_a_1546_);
v___x_1548_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__1));
lean_inc_ref(v___x_1547_);
v___x_1549_ = l_System_FilePath_join(v___x_1547_, v___x_1548_);
v___x_1550_ = l_IO_FS_readFile(v___x_1549_);
lean_dec_ref(v___x_1549_);
if (lean_obj_tag(v___x_1550_) == 0)
{
lean_object* v_a_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
v_a_1551_ = lean_ctor_get(v___x_1550_, 0);
lean_inc(v_a_1551_);
lean_dec_ref_known(v___x_1550_, 1);
v___x_1552_ = lean_unsigned_to_nat(0u);
v___x_1553_ = lean_string_utf8_byte_size(v_a_1551_);
v___x_1554_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1554_, 0, v_a_1551_);
lean_ctor_set(v___x_1554_, 1, v___x_1552_);
lean_ctor_set(v___x_1554_, 2, v___x_1553_);
v___x_1555_ = l_String_Slice_toNat_x3f(v___x_1554_);
lean_dec_ref_known(v___x_1554_, 3);
if (lean_obj_tag(v___x_1555_) == 1)
{
lean_object* v_val_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1573_; 
v_val_1556_ = lean_ctor_get(v___x_1555_, 0);
v_isSharedCheck_1573_ = !lean_is_exclusive(v___x_1555_);
if (v_isSharedCheck_1573_ == 0)
{
v___x_1558_ = v___x_1555_;
v_isShared_1559_ = v_isSharedCheck_1573_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_val_1556_);
lean_dec(v___x_1555_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1573_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v___x_1560_; 
v___x_1560_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_1560_) == 0)
{
lean_object* v_a_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; uint8_t v___x_1565_; 
v_a_1561_ = lean_ctor_get(v___x_1560_, 0);
lean_inc(v_a_1561_);
lean_dec_ref_known(v___x_1560_, 1);
v___x_1562_ = lean_nat_to_int(v_val_1556_);
v___x_1563_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__2, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__2_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__2);
v___x_1564_ = lean_int_add(v___x_1562_, v___x_1563_);
lean_dec(v___x_1562_);
v___x_1565_ = lean_int_dec_lt(v_a_1561_, v___x_1564_);
lean_dec(v___x_1564_);
lean_dec(v_a_1561_);
if (v___x_1565_ == 0)
{
lean_object* v___x_1566_; 
lean_del_object(v___x_1558_);
lean_dec_ref(v___x_1547_);
v___x_1566_ = lean_box(0);
return v___x_1566_;
}
else
{
uint8_t v___x_1567_; 
lean_inc_ref(v___x_1547_);
v___x_1567_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(v___x_1547_);
if (v___x_1567_ == 0)
{
lean_object* v___x_1568_; 
lean_del_object(v___x_1558_);
lean_dec_ref(v___x_1547_);
v___x_1568_ = lean_box(0);
return v___x_1568_;
}
else
{
lean_object* v___x_1570_; 
if (v_isShared_1559_ == 0)
{
lean_ctor_set(v___x_1558_, 0, v___x_1547_);
v___x_1570_ = v___x_1558_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1571_; 
v_reuseFailAlloc_1571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1571_, 0, v___x_1547_);
v___x_1570_ = v_reuseFailAlloc_1571_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
return v___x_1570_;
}
}
}
}
else
{
lean_object* v___x_1572_; 
lean_dec_ref_known(v___x_1560_, 1);
lean_del_object(v___x_1558_);
lean_dec(v_val_1556_);
lean_dec_ref(v___x_1547_);
v___x_1572_ = lean_box(0);
return v___x_1572_;
}
}
}
else
{
lean_object* v___x_1574_; 
lean_dec(v___x_1555_);
lean_dec_ref(v___x_1547_);
v___x_1574_ = lean_box(0);
return v___x_1574_;
}
}
else
{
lean_object* v___x_1575_; 
lean_dec_ref_known(v___x_1550_, 1);
lean_dec_ref(v___x_1547_);
v___x_1575_ = lean_box(0);
return v___x_1575_;
}
}
else
{
lean_object* v___x_1576_; 
lean_dec_ref_known(v___x_1545_, 1);
lean_dec_ref(v_home_1541_);
v___x_1576_ = lean_box(0);
return v___x_1576_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___boxed(lean_object* v_home_1577_, lean_object* v_a_1578_){
_start:
{
lean_object* v_res_1579_; 
v_res_1579_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f(v_home_1577_);
return v_res_1579_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg(lean_object* v_home_1581_, lean_object* v_act_1582_){
_start:
{
lean_object* v___x_1584_; lean_object* v___x_1585_; uint8_t v___x_1586_; lean_object* v___x_1587_; 
v___x_1584_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg___closed__0));
v___x_1585_ = l_System_FilePath_join(v_home_1581_, v___x_1584_);
v___x_1586_ = 4;
v___x_1587_ = lean_io_prim_handle_mk(v___x_1585_, v___x_1586_);
lean_dec_ref(v___x_1585_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_object* v_a_1588_; uint8_t v___x_1589_; lean_object* v___x_1590_; 
v_a_1588_ = lean_ctor_get(v___x_1587_, 0);
lean_inc(v_a_1588_);
lean_dec_ref_known(v___x_1587_, 1);
v___x_1589_ = 1;
v___x_1590_ = lean_io_prim_handle_lock(v_a_1588_, v___x_1589_);
if (lean_obj_tag(v___x_1590_) == 0)
{
lean_object* v_r_1591_; 
lean_dec_ref_known(v___x_1590_, 1);
v_r_1591_ = lean_apply_1(v_act_1582_, lean_box(0));
if (lean_obj_tag(v_r_1591_) == 0)
{
lean_object* v_a_1592_; lean_object* v___x_1593_; 
v_a_1592_ = lean_ctor_get(v_r_1591_, 0);
lean_inc(v_a_1592_);
lean_dec_ref_known(v_r_1591_, 1);
v___x_1593_ = lean_io_prim_handle_unlock(v_a_1588_);
lean_dec(v_a_1588_);
if (lean_obj_tag(v___x_1593_) == 0)
{
lean_object* v___x_1595_; uint8_t v_isShared_1596_; uint8_t v_isSharedCheck_1600_; 
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1593_);
if (v_isSharedCheck_1600_ == 0)
{
lean_object* v_unused_1601_; 
v_unused_1601_ = lean_ctor_get(v___x_1593_, 0);
lean_dec(v_unused_1601_);
v___x_1595_ = v___x_1593_;
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
else
{
lean_dec(v___x_1593_);
v___x_1595_ = lean_box(0);
v_isShared_1596_ = v_isSharedCheck_1600_;
goto v_resetjp_1594_;
}
v_resetjp_1594_:
{
lean_object* v___x_1598_; 
if (v_isShared_1596_ == 0)
{
lean_ctor_set(v___x_1595_, 0, v_a_1592_);
v___x_1598_ = v___x_1595_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v_a_1592_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
else
{
lean_object* v_a_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1609_; 
lean_dec(v_a_1592_);
v_a_1602_ = lean_ctor_get(v___x_1593_, 0);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1593_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1604_ = v___x_1593_;
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_a_1602_);
lean_dec(v___x_1593_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1607_; 
if (v_isShared_1605_ == 0)
{
v___x_1607_ = v___x_1604_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_a_1602_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
}
else
{
lean_object* v_a_1610_; lean_object* v___x_1611_; 
v_a_1610_ = lean_ctor_get(v_r_1591_, 0);
lean_inc(v_a_1610_);
lean_dec_ref_known(v_r_1591_, 1);
v___x_1611_ = lean_io_prim_handle_unlock(v_a_1588_);
lean_dec(v_a_1588_);
if (lean_obj_tag(v___x_1611_) == 0)
{
lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1618_; 
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1611_);
if (v_isSharedCheck_1618_ == 0)
{
lean_object* v_unused_1619_; 
v_unused_1619_ = lean_ctor_get(v___x_1611_, 0);
lean_dec(v_unused_1619_);
v___x_1613_ = v___x_1611_;
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
else
{
lean_dec(v___x_1611_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1616_; 
if (v_isShared_1614_ == 0)
{
lean_ctor_set_tag(v___x_1613_, 1);
lean_ctor_set(v___x_1613_, 0, v_a_1610_);
v___x_1616_ = v___x_1613_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v_a_1610_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
else
{
lean_object* v_a_1620_; lean_object* v___x_1622_; uint8_t v_isShared_1623_; uint8_t v_isSharedCheck_1627_; 
lean_dec(v_a_1610_);
v_a_1620_ = lean_ctor_get(v___x_1611_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v___x_1611_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1622_ = v___x_1611_;
v_isShared_1623_ = v_isSharedCheck_1627_;
goto v_resetjp_1621_;
}
else
{
lean_inc(v_a_1620_);
lean_dec(v___x_1611_);
v___x_1622_ = lean_box(0);
v_isShared_1623_ = v_isSharedCheck_1627_;
goto v_resetjp_1621_;
}
v_resetjp_1621_:
{
lean_object* v___x_1625_; 
if (v_isShared_1623_ == 0)
{
v___x_1625_ = v___x_1622_;
goto v_reusejp_1624_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_a_1620_);
v___x_1625_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1624_;
}
v_reusejp_1624_:
{
return v___x_1625_;
}
}
}
}
}
else
{
lean_object* v_a_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1635_; 
lean_dec(v_a_1588_);
lean_dec_ref(v_act_1582_);
v_a_1628_ = lean_ctor_get(v___x_1590_, 0);
v_isSharedCheck_1635_ = !lean_is_exclusive(v___x_1590_);
if (v_isSharedCheck_1635_ == 0)
{
v___x_1630_ = v___x_1590_;
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_a_1628_);
lean_dec(v___x_1590_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1633_; 
if (v_isShared_1631_ == 0)
{
v___x_1633_ = v___x_1630_;
goto v_reusejp_1632_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v_a_1628_);
v___x_1633_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1632_;
}
v_reusejp_1632_:
{
return v___x_1633_;
}
}
}
}
else
{
lean_object* v_a_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1643_; 
lean_dec_ref(v_act_1582_);
v_a_1636_ = lean_ctor_get(v___x_1587_, 0);
v_isSharedCheck_1643_ = !lean_is_exclusive(v___x_1587_);
if (v_isSharedCheck_1643_ == 0)
{
v___x_1638_ = v___x_1587_;
v_isShared_1639_ = v_isSharedCheck_1643_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_a_1636_);
lean_dec(v___x_1587_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1643_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1641_; 
if (v_isShared_1639_ == 0)
{
v___x_1641_ = v___x_1638_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1642_; 
v_reuseFailAlloc_1642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1642_, 0, v_a_1636_);
v___x_1641_ = v_reuseFailAlloc_1642_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
return v___x_1641_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg___boxed(lean_object* v_home_1644_, lean_object* v_act_1645_, lean_object* v_a_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg(v_home_1644_, v_act_1645_);
return v_res_1647_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock(lean_object* v_00_u03b1_1648_, lean_object* v_home_1649_, lean_object* v_act_1650_){
_start:
{
lean_object* v___x_1652_; 
v___x_1652_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg(v_home_1649_, v_act_1650_);
return v___x_1652_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___boxed(lean_object* v_00_u03b1_1653_, lean_object* v_home_1654_, lean_object* v_act_1655_, lean_object* v_a_1656_){
_start:
{
lean_object* v_res_1657_; 
v_res_1657_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock(v_00_u03b1_1653_, v_home_1654_, v_act_1655_);
return v_res_1657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies_spec__0(lean_object* v_as_1658_, size_t v_sz_1659_, size_t v_i_1660_, lean_object* v_b_1661_){
_start:
{
lean_object* v_a_1664_; uint8_t v___x_1668_; 
v___x_1668_ = lean_usize_dec_lt(v_i_1660_, v_sz_1659_);
if (v___x_1668_ == 0)
{
lean_object* v___x_1669_; 
v___x_1669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1669_, 0, v_b_1661_);
return v___x_1669_;
}
else
{
lean_object* v___x_1670_; lean_object* v_a_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; 
v___x_1670_ = lean_box(0);
v_a_1671_ = lean_array_uget_borrowed(v_as_1658_, v_i_1660_);
lean_inc(v_a_1671_);
v___x_1672_ = l_IO_FS_DirEntry_path(v_a_1671_);
v___x_1673_ = lean_io_symlink_metadata(v___x_1672_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_object* v_a_1674_; uint8_t v_type_1675_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_a_1674_);
lean_dec_ref_known(v___x_1673_, 1);
v_type_1675_ = lean_ctor_get_uint8(v_a_1674_, sizeof(void*)*3 + 32);
lean_dec(v_a_1674_);
if (v_type_1675_ == 0)
{
lean_object* v___x_1676_; 
lean_inc_ref(v___x_1672_);
v___x_1676_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(v___x_1672_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v___x_1677_; 
v___x_1677_ = l_Lake_removeDirAllIfExists(v___x_1672_);
lean_dec_ref(v___x_1672_);
lean_dec_ref(v___x_1677_);
v_a_1664_ = v___x_1670_;
goto v___jp_1663_;
}
else
{
lean_object* v___x_1678_; lean_object* v___x_1679_; uint8_t v___x_1680_; 
lean_dec_ref_known(v___x_1676_, 1);
v___x_1678_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__1));
lean_inc_ref(v___x_1672_);
v___x_1679_ = l_System_FilePath_join(v___x_1672_, v___x_1678_);
v___x_1680_ = l_System_FilePath_pathExists(v___x_1679_);
lean_dec_ref(v___x_1679_);
if (v___x_1680_ == 0)
{
lean_object* v___x_1681_; 
v___x_1681_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(v___x_1672_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_dec_ref_known(v___x_1681_, 1);
v_a_1664_ = v___x_1670_;
goto v___jp_1663_;
}
else
{
return v___x_1681_;
}
}
else
{
lean_dec_ref(v___x_1672_);
v_a_1664_ = v___x_1670_;
goto v___jp_1663_;
}
}
}
else
{
lean_dec_ref(v___x_1672_);
v_a_1664_ = v___x_1670_;
goto v___jp_1663_;
}
}
else
{
lean_dec_ref_known(v___x_1673_, 1);
lean_dec_ref(v___x_1672_);
v_a_1664_ = v___x_1670_;
goto v___jp_1663_;
}
}
v___jp_1663_:
{
size_t v___x_1665_; size_t v___x_1666_; 
v___x_1665_ = ((size_t)1ULL);
v___x_1666_ = lean_usize_add(v_i_1660_, v___x_1665_);
v_i_1660_ = v___x_1666_;
v_b_1661_ = v_a_1664_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies_spec__0___boxed(lean_object* v_as_1682_, lean_object* v_sz_1683_, lean_object* v_i_1684_, lean_object* v_b_1685_, lean_object* v___y_1686_){
_start:
{
size_t v_sz_boxed_1687_; size_t v_i_boxed_1688_; lean_object* v_res_1689_; 
v_sz_boxed_1687_ = lean_unbox_usize(v_sz_1683_);
lean_dec(v_sz_1683_);
v_i_boxed_1688_ = lean_unbox_usize(v_i_1684_);
lean_dec(v_i_1684_);
v_res_1689_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies_spec__0(v_as_1682_, v_sz_boxed_1687_, v_i_boxed_1688_, v_b_1685_);
lean_dec_ref(v_as_1682_);
return v_res_1689_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies(lean_object* v_home_1690_){
_start:
{
lean_object* v___x_1692_; 
v___x_1692_ = lean_io_read_dir(v_home_1690_);
if (lean_obj_tag(v___x_1692_) == 0)
{
lean_object* v_a_1693_; lean_object* v___x_1694_; size_t v_sz_1695_; size_t v___x_1696_; lean_object* v___x_1697_; 
v_a_1693_ = lean_ctor_get(v___x_1692_, 0);
lean_inc(v_a_1693_);
lean_dec_ref_known(v___x_1692_, 1);
v___x_1694_ = lean_box(0);
v_sz_1695_ = lean_array_size(v_a_1693_);
v___x_1696_ = ((size_t)0ULL);
v___x_1697_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies_spec__0(v_a_1693_, v_sz_1695_, v___x_1696_, v___x_1694_);
lean_dec(v_a_1693_);
if (lean_obj_tag(v___x_1697_) == 0)
{
lean_object* v___x_1699_; uint8_t v_isShared_1700_; uint8_t v_isSharedCheck_1704_; 
v_isSharedCheck_1704_ = !lean_is_exclusive(v___x_1697_);
if (v_isSharedCheck_1704_ == 0)
{
lean_object* v_unused_1705_; 
v_unused_1705_ = lean_ctor_get(v___x_1697_, 0);
lean_dec(v_unused_1705_);
v___x_1699_ = v___x_1697_;
v_isShared_1700_ = v_isSharedCheck_1704_;
goto v_resetjp_1698_;
}
else
{
lean_dec(v___x_1697_);
v___x_1699_ = lean_box(0);
v_isShared_1700_ = v_isSharedCheck_1704_;
goto v_resetjp_1698_;
}
v_resetjp_1698_:
{
lean_object* v___x_1702_; 
if (v_isShared_1700_ == 0)
{
lean_ctor_set(v___x_1699_, 0, v___x_1694_);
v___x_1702_ = v___x_1699_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v___x_1694_);
v___x_1702_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1701_;
}
v_reusejp_1701_:
{
return v___x_1702_;
}
}
}
else
{
return v___x_1697_;
}
}
else
{
lean_object* v_a_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1713_; 
v_a_1706_ = lean_ctor_get(v___x_1692_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1708_ = v___x_1692_;
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_a_1706_);
lean_dec(v___x_1692_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1711_; 
if (v_isShared_1709_ == 0)
{
v___x_1711_ = v___x_1708_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_a_1706_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies___boxed(lean_object* v_home_1714_, lean_object* v_a_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies(v_home_1714_);
lean_dec_ref(v_home_1714_);
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy_spec__0(lean_object* v_as_1717_, size_t v_i_1718_, size_t v_stop_1719_, lean_object* v_b_1720_){
_start:
{
uint8_t v___x_1721_; 
v___x_1721_ = lean_usize_dec_eq(v_i_1718_, v_stop_1719_);
if (v___x_1721_ == 0)
{
uint8_t v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; size_t v___x_1727_; size_t v___x_1728_; 
v___x_1722_ = lean_byte_array_uget(v_as_1717_, v_i_1718_);
v___x_1723_ = lean_unsigned_to_nat(256u);
v___x_1724_ = lean_nat_mul(v_b_1720_, v___x_1723_);
lean_dec(v_b_1720_);
v___x_1725_ = lean_uint8_to_nat(v___x_1722_);
v___x_1726_ = lean_nat_add(v___x_1724_, v___x_1725_);
lean_dec(v___x_1724_);
v___x_1727_ = ((size_t)1ULL);
v___x_1728_ = lean_usize_add(v_i_1718_, v___x_1727_);
v_i_1718_ = v___x_1728_;
v_b_1720_ = v___x_1726_;
goto _start;
}
else
{
return v_b_1720_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy_spec__0___boxed(lean_object* v_as_1730_, lean_object* v_i_1731_, lean_object* v_stop_1732_, lean_object* v_b_1733_){
_start:
{
size_t v_i_boxed_1734_; size_t v_stop_boxed_1735_; lean_object* v_res_1736_; 
v_i_boxed_1734_ = lean_unbox_usize(v_i_1731_);
lean_dec(v_i_1731_);
v_stop_boxed_1735_ = lean_unbox_usize(v_stop_1732_);
lean_dec(v_stop_1732_);
v_res_1736_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy_spec__0(v_as_1730_, v_i_boxed_1734_, v_stop_boxed_1735_, v_b_1733_);
lean_dec_ref(v_as_1730_);
return v_res_1736_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__6(void){
_start:
{
lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; 
v___x_1747_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__5));
v___x_1748_ = l_Lake_closeInherited;
v___x_1749_ = lean_string_append(v___x_1748_, v___x_1747_);
return v___x_1749_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__12(void){
_start:
{
lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; 
v___x_1755_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__1));
v___x_1756_ = lean_unsigned_to_nat(9u);
v___x_1757_ = lean_mk_empty_array_with_capacity(v___x_1756_);
v___x_1758_ = lean_array_push(v___x_1757_, v___x_1755_);
return v___x_1758_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__13(void){
_start:
{
lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; 
v___x_1759_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__6, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__6_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__6);
v___x_1760_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__12, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__12_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__12);
v___x_1761_ = lean_array_push(v___x_1760_, v___x_1759_);
return v___x_1761_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__14(void){
_start:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
v___x_1762_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__3));
v___x_1763_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__13, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__13_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__13);
v___x_1764_ = lean_array_push(v___x_1763_, v___x_1762_);
return v___x_1764_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy(lean_object* v_r_1776_){
_start:
{
lean_object* v_stderr_1779_; size_t v___x_1784_; lean_object* v___x_1785_; 
v___x_1784_ = ((size_t)4ULL);
v___x_1785_ = lean_io_get_random_bytes(v___x_1784_);
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_object* v_a_1786_; lean_object* v___x_1787_; lean_object* v___y_1789_; lean_object* v___x_1892_; lean_object* v___x_1893_; uint8_t v___x_1894_; 
v_a_1786_ = lean_ctor_get(v___x_1785_, 0);
lean_inc(v_a_1786_);
lean_dec_ref_known(v___x_1785_, 1);
v___x_1787_ = lean_unsigned_to_nat(16u);
v___x_1892_ = lean_unsigned_to_nat(0u);
v___x_1893_ = lean_byte_array_size(v_a_1786_);
v___x_1894_ = lean_nat_dec_lt(v___x_1892_, v___x_1893_);
if (v___x_1894_ == 0)
{
lean_dec(v_a_1786_);
v___y_1789_ = v___x_1892_;
goto v___jp_1788_;
}
else
{
size_t v___x_1895_; size_t v___x_1896_; lean_object* v___x_1897_; 
v___x_1895_ = ((size_t)0ULL);
v___x_1896_ = lean_usize_of_nat(v___x_1893_);
v___x_1897_ = l_ByteArray_foldlMUnsafe_fold___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy_spec__0(v_a_1786_, v___x_1895_, v___x_1896_, v___x_1892_);
lean_dec(v_a_1786_);
v___y_1789_ = v___x_1897_;
goto v___jp_1788_;
}
v___jp_1788_:
{
lean_object* v_home_1790_; lean_object* v_binDir_1791_; lean_object* v_proxyEnv_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
v_home_1790_ = lean_ctor_get(v_r_1776_, 0);
lean_inc_ref_n(v_home_1790_, 2);
v_binDir_1791_ = lean_ctor_get(v_r_1776_, 3);
lean_inc_ref(v_binDir_1791_);
v_proxyEnv_1792_ = lean_ctor_get(v_r_1776_, 8);
lean_inc_ref(v_proxyEnv_1792_);
lean_dec_ref(v_r_1776_);
v___x_1793_ = l_Nat_toDigits(v___x_1787_, v___y_1789_);
v___x_1794_ = lean_string_mk(v___x_1793_);
v___x_1795_ = l_System_FilePath_join(v_home_1790_, v___x_1794_);
v___x_1796_ = lean_io_create_dir(v___x_1795_);
if (lean_obj_tag(v___x_1796_) == 0)
{
uint8_t v___x_1797_; uint8_t v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; 
lean_dec_ref_known(v___x_1796_, 1);
v___x_1797_ = 1;
v___x_1798_ = 0;
v___x_1799_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__3));
v___x_1800_ = l_IO_setAccessRights(v___x_1795_, v___x_1799_);
if (lean_obj_tag(v___x_1800_) == 0)
{
lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; 
lean_dec_ref_known(v___x_1800_, 1);
lean_inc_ref_n(v___x_1795_, 2);
v___x_1801_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket(v___x_1795_);
v___x_1802_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0));
v___x_1803_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__4));
v___x_1804_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__3));
lean_inc_ref(v_binDir_1791_);
v___x_1805_ = l_System_FilePath_join(v_binDir_1791_, v___x_1804_);
v___x_1806_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__7));
v___x_1807_ = lean_string_append(v___x_1806_, v___x_1801_);
v___x_1808_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__8));
v___x_1809_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__4));
v___x_1810_ = l_System_FilePath_join(v_binDir_1791_, v___x_1809_);
v___x_1811_ = lean_string_append(v___x_1808_, v___x_1810_);
lean_dec_ref(v___x_1810_);
v___x_1812_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__9));
v___x_1813_ = lean_string_append(v___x_1812_, v___x_1795_);
v___x_1814_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__10));
v___x_1815_ = lean_string_append(v___x_1814_, v___x_1795_);
v___x_1816_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__11));
v___x_1817_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__14, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__14_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__14);
v___x_1818_ = lean_array_push(v___x_1817_, v___x_1805_);
v___x_1819_ = lean_array_push(v___x_1818_, v___x_1807_);
v___x_1820_ = lean_array_push(v___x_1819_, v___x_1811_);
v___x_1821_ = lean_array_push(v___x_1820_, v___x_1813_);
v___x_1822_ = lean_array_push(v___x_1821_, v___x_1815_);
v___x_1823_ = lean_array_push(v___x_1822_, v___x_1816_);
v___x_1824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1824_, 0, v_home_1790_);
v___x_1825_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__15));
v___x_1826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1826_, 0, v___x_1801_);
v___x_1827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1827_, 0, v___x_1825_);
lean_ctor_set(v___x_1827_, 1, v___x_1826_);
v___x_1828_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__16));
v___x_1829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1829_, 0, v___x_1795_);
lean_inc_ref(v___x_1829_);
v___x_1830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1830_, 0, v___x_1828_);
lean_ctor_set(v___x_1830_, 1, v___x_1829_);
v___x_1831_ = lean_box(0);
v___x_1832_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__18));
v___x_1833_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__20));
v___x_1834_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__21));
v___x_1835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1834_);
lean_ctor_set(v___x_1835_, 1, v___x_1829_);
v___x_1836_ = lean_unsigned_to_nat(5u);
v___x_1837_ = lean_mk_empty_array_with_capacity(v___x_1836_);
v___x_1838_ = lean_array_push(v___x_1837_, v___x_1827_);
v___x_1839_ = lean_array_push(v___x_1838_, v___x_1830_);
v___x_1840_ = lean_array_push(v___x_1839_, v___x_1832_);
v___x_1841_ = lean_array_push(v___x_1840_, v___x_1833_);
v___x_1842_ = lean_array_push(v___x_1841_, v___x_1835_);
v___x_1843_ = l_Array_append___redArg(v_proxyEnv_1792_, v___x_1842_);
lean_dec_ref(v___x_1842_);
v___x_1844_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1844_, 0, v___x_1802_);
lean_ctor_set(v___x_1844_, 1, v___x_1803_);
lean_ctor_set(v___x_1844_, 2, v___x_1823_);
lean_ctor_set(v___x_1844_, 3, v___x_1824_);
lean_ctor_set(v___x_1844_, 4, v___x_1843_);
lean_ctor_set_uint8(v___x_1844_, sizeof(void*)*5, v___x_1797_);
lean_ctor_set_uint8(v___x_1844_, sizeof(void*)*5 + 1, v___x_1797_);
v___x_1845_ = l_Lake_outputProc(v___x_1844_, v___x_1831_, v___x_1798_);
lean_dec_ref_known(v___x_1844_, 5);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_object* v_a_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1867_; 
v_a_1846_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1867_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1867_ == 0)
{
v___x_1848_ = v___x_1845_;
v_isShared_1849_ = v_isSharedCheck_1867_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_a_1846_);
lean_dec(v___x_1845_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1867_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
uint32_t v_exitCode_1850_; lean_object* v_stderr_1851_; uint32_t v___x_1852_; uint8_t v___x_1853_; 
v_exitCode_1850_ = lean_ctor_get_uint32(v_a_1846_, sizeof(void*)*2);
v_stderr_1851_ = lean_ctor_get(v_a_1846_, 1);
lean_inc_ref(v_stderr_1851_);
lean_dec(v_a_1846_);
v___x_1852_ = 0;
v___x_1853_ = lean_uint32_dec_eq(v_exitCode_1850_, v___x_1852_);
if (v___x_1853_ == 0)
{
lean_object* v___x_1854_; 
lean_del_object(v___x_1848_);
lean_inc_ref(v___x_1795_);
v___x_1854_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(v___x_1795_);
if (lean_obj_tag(v___x_1854_) == 0)
{
lean_object* v___x_1855_; 
lean_dec_ref_known(v___x_1854_, 1);
v___x_1855_ = l_Lake_removeDirAllIfExists(v___x_1795_);
lean_dec_ref(v___x_1795_);
lean_dec_ref(v___x_1855_);
v_stderr_1779_ = v_stderr_1851_;
goto v___jp_1778_;
}
else
{
lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1863_; 
lean_dec_ref(v_stderr_1851_);
lean_dec_ref(v___x_1795_);
v_a_1856_ = lean_ctor_get(v___x_1854_, 0);
v_isSharedCheck_1863_ = !lean_is_exclusive(v___x_1854_);
if (v_isSharedCheck_1863_ == 0)
{
v___x_1858_ = v___x_1854_;
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1854_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v_a_1856_);
v___x_1861_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
return v___x_1861_;
}
}
}
}
else
{
lean_object* v___x_1865_; 
lean_dec_ref(v_stderr_1851_);
if (v_isShared_1849_ == 0)
{
lean_ctor_set(v___x_1848_, 0, v___x_1795_);
v___x_1865_ = v___x_1848_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1866_; 
v_reuseFailAlloc_1866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1866_, 0, v___x_1795_);
v___x_1865_ = v_reuseFailAlloc_1866_;
goto v_reusejp_1864_;
}
v_reusejp_1864_:
{
return v___x_1865_;
}
}
}
}
else
{
lean_object* v_a_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1875_; 
lean_dec_ref(v___x_1795_);
v_a_1868_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1875_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1875_ == 0)
{
v___x_1870_ = v___x_1845_;
v_isShared_1871_ = v_isSharedCheck_1875_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_a_1868_);
lean_dec(v___x_1845_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1875_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v___x_1873_; 
if (v_isShared_1871_ == 0)
{
v___x_1873_ = v___x_1870_;
goto v_reusejp_1872_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v_a_1868_);
v___x_1873_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1872_;
}
v_reusejp_1872_:
{
return v___x_1873_;
}
}
}
}
else
{
lean_object* v_a_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1883_; 
lean_dec_ref(v___x_1795_);
lean_dec_ref(v_proxyEnv_1792_);
lean_dec_ref(v_binDir_1791_);
lean_dec_ref(v_home_1790_);
v_a_1876_ = lean_ctor_get(v___x_1800_, 0);
v_isSharedCheck_1883_ = !lean_is_exclusive(v___x_1800_);
if (v_isSharedCheck_1883_ == 0)
{
v___x_1878_ = v___x_1800_;
v_isShared_1879_ = v_isSharedCheck_1883_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_a_1876_);
lean_dec(v___x_1800_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1883_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1881_; 
if (v_isShared_1879_ == 0)
{
v___x_1881_ = v___x_1878_;
goto v_reusejp_1880_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v_a_1876_);
v___x_1881_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1880_;
}
v_reusejp_1880_:
{
return v___x_1881_;
}
}
}
}
else
{
lean_object* v_a_1884_; lean_object* v___x_1886_; uint8_t v_isShared_1887_; uint8_t v_isSharedCheck_1891_; 
lean_dec_ref(v___x_1795_);
lean_dec_ref(v_proxyEnv_1792_);
lean_dec_ref(v_binDir_1791_);
lean_dec_ref(v_home_1790_);
v_a_1884_ = lean_ctor_get(v___x_1796_, 0);
v_isSharedCheck_1891_ = !lean_is_exclusive(v___x_1796_);
if (v_isSharedCheck_1891_ == 0)
{
v___x_1886_ = v___x_1796_;
v_isShared_1887_ = v_isSharedCheck_1891_;
goto v_resetjp_1885_;
}
else
{
lean_inc(v_a_1884_);
lean_dec(v___x_1796_);
v___x_1886_ = lean_box(0);
v_isShared_1887_ = v_isSharedCheck_1891_;
goto v_resetjp_1885_;
}
v_resetjp_1885_:
{
lean_object* v___x_1889_; 
if (v_isShared_1887_ == 0)
{
v___x_1889_ = v___x_1886_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1890_; 
v_reuseFailAlloc_1890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1890_, 0, v_a_1884_);
v___x_1889_ = v_reuseFailAlloc_1890_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
return v___x_1889_;
}
}
}
}
}
else
{
lean_object* v_a_1898_; lean_object* v___x_1900_; uint8_t v_isShared_1901_; uint8_t v_isSharedCheck_1905_; 
lean_dec_ref(v_r_1776_);
v_a_1898_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1905_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1905_ == 0)
{
v___x_1900_ = v___x_1785_;
v_isShared_1901_ = v_isSharedCheck_1905_;
goto v_resetjp_1899_;
}
else
{
lean_inc(v_a_1898_);
lean_dec(v___x_1785_);
v___x_1900_ = lean_box(0);
v_isShared_1901_ = v_isSharedCheck_1905_;
goto v_resetjp_1899_;
}
v_resetjp_1899_:
{
lean_object* v___x_1903_; 
if (v_isShared_1901_ == 0)
{
v___x_1903_ = v___x_1900_;
goto v_reusejp_1902_;
}
else
{
lean_object* v_reuseFailAlloc_1904_; 
v_reuseFailAlloc_1904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1904_, 0, v_a_1898_);
v___x_1903_ = v_reuseFailAlloc_1904_;
goto v_reusejp_1902_;
}
v_reusejp_1902_:
{
return v___x_1903_;
}
}
}
v___jp_1778_:
{
lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; 
v___x_1780_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__0));
v___x_1781_ = lean_string_append(v___x_1780_, v_stderr_1779_);
lean_dec_ref(v_stderr_1779_);
v___x_1782_ = lean_mk_io_user_error(v___x_1781_);
v___x_1783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1783_, 0, v___x_1782_);
return v___x_1783_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___boxed(lean_object* v_r_1906_, lean_object* v_a_1907_){
_start:
{
lean_object* v_res_1908_; 
v_res_1908_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy(v_r_1906_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(lean_object* v_mutex_1909_, lean_object* v_k_1910_){
_start:
{
lean_object* v_ref_1912_; lean_object* v_mutex_1913_; lean_object* v___x_1914_; lean_object* v_r_1915_; 
v_ref_1912_ = lean_ctor_get(v_mutex_1909_, 0);
lean_inc(v_ref_1912_);
v_mutex_1913_ = lean_ctor_get(v_mutex_1909_, 1);
lean_inc(v_mutex_1913_);
lean_dec_ref(v_mutex_1909_);
v___x_1914_ = lean_io_basemutex_lock(v_mutex_1913_);
v_r_1915_ = lean_apply_2(v_k_1910_, v_ref_1912_, lean_box(0));
if (lean_obj_tag(v_r_1915_) == 0)
{
lean_object* v_a_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1924_; 
v_a_1916_ = lean_ctor_get(v_r_1915_, 0);
v_isSharedCheck_1924_ = !lean_is_exclusive(v_r_1915_);
if (v_isSharedCheck_1924_ == 0)
{
v___x_1918_ = v_r_1915_;
v_isShared_1919_ = v_isSharedCheck_1924_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_a_1916_);
lean_dec(v_r_1915_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1924_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v___x_1920_; lean_object* v___x_1922_; 
v___x_1920_ = lean_io_basemutex_unlock(v_mutex_1913_);
lean_dec(v_mutex_1913_);
if (v_isShared_1919_ == 0)
{
v___x_1922_ = v___x_1918_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1923_; 
v_reuseFailAlloc_1923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1923_, 0, v_a_1916_);
v___x_1922_ = v_reuseFailAlloc_1923_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
return v___x_1922_;
}
}
}
else
{
lean_object* v_a_1925_; lean_object* v___x_1927_; uint8_t v_isShared_1928_; uint8_t v_isSharedCheck_1933_; 
v_a_1925_ = lean_ctor_get(v_r_1915_, 0);
v_isSharedCheck_1933_ = !lean_is_exclusive(v_r_1915_);
if (v_isSharedCheck_1933_ == 0)
{
v___x_1927_ = v_r_1915_;
v_isShared_1928_ = v_isSharedCheck_1933_;
goto v_resetjp_1926_;
}
else
{
lean_inc(v_a_1925_);
lean_dec(v_r_1915_);
v___x_1927_ = lean_box(0);
v_isShared_1928_ = v_isSharedCheck_1933_;
goto v_resetjp_1926_;
}
v_resetjp_1926_:
{
lean_object* v___x_1929_; lean_object* v___x_1931_; 
v___x_1929_ = lean_io_basemutex_unlock(v_mutex_1913_);
lean_dec(v_mutex_1913_);
if (v_isShared_1928_ == 0)
{
v___x_1931_ = v___x_1927_;
goto v_reusejp_1930_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v_a_1925_);
v___x_1931_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1930_;
}
v_reusejp_1930_:
{
return v___x_1931_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg___boxed(lean_object* v_mutex_1934_, lean_object* v_k_1935_, lean_object* v___y_1936_){
_start:
{
lean_object* v_res_1937_; 
v_res_1937_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_mutex_1934_, v_k_1935_);
return v_res_1937_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0(lean_object* v_00_u03b1_1938_, lean_object* v_00_u03b2_1939_, lean_object* v_mutex_1940_, lean_object* v_k_1941_){
_start:
{
lean_object* v___x_1943_; 
v___x_1943_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_mutex_1940_, v_k_1941_);
return v___x_1943_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___boxed(lean_object* v_00_u03b1_1944_, lean_object* v_00_u03b2_1945_, lean_object* v_mutex_1946_, lean_object* v_k_1947_, lean_object* v___y_1948_){
_start:
{
lean_object* v_res_1949_; 
v_res_1949_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0(v_00_u03b1_1944_, v_00_u03b2_1945_, v_mutex_1946_, v_k_1947_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__0(lean_object* v_home_1950_, lean_object* v_r_1951_){
_start:
{
lean_object* v___x_1953_; 
lean_inc_ref(v_home_1950_);
v___x_1953_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f(v_home_1950_);
if (lean_obj_tag(v___x_1953_) == 1)
{
lean_object* v_val_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1961_; 
lean_dec_ref(v_r_1951_);
lean_dec_ref(v_home_1950_);
v_val_1954_ = lean_ctor_get(v___x_1953_, 0);
v_isSharedCheck_1961_ = !lean_is_exclusive(v___x_1953_);
if (v_isSharedCheck_1961_ == 0)
{
v___x_1956_ = v___x_1953_;
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_val_1954_);
lean_dec(v___x_1953_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1959_; 
if (v_isShared_1957_ == 0)
{
lean_ctor_set_tag(v___x_1956_, 0);
v___x_1959_ = v___x_1956_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v_val_1954_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
}
}
}
else
{
lean_object* v___x_1962_; 
lean_dec(v___x_1953_);
v___x_1962_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepProxies(v_home_1950_);
if (lean_obj_tag(v___x_1962_) == 0)
{
lean_object* v___x_1963_; 
lean_dec_ref_known(v___x_1962_, 1);
v___x_1963_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy(v_r_1951_);
if (lean_obj_tag(v___x_1963_) == 0)
{
lean_object* v_a_1964_; lean_object* v___x_1965_; 
v_a_1964_ = lean_ctor_get(v___x_1963_, 0);
lean_inc(v_a_1964_);
lean_dec_ref_known(v___x_1963_, 1);
v___x_1965_ = l_Lake_wallClockSecs();
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1970_; 
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_a_1966_);
lean_dec_ref_known(v___x_1965_, 1);
v___x_1967_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__1));
lean_inc(v_a_1964_);
v___x_1968_ = l_System_FilePath_join(v_a_1964_, v___x_1967_);
v___x_1969_ = l_Int_repr(v_a_1966_);
lean_dec(v_a_1966_);
v___x_1970_ = l_IO_FS_writeFile(v___x_1968_, v___x_1969_);
lean_dec_ref(v___x_1969_);
lean_dec_ref(v___x_1968_);
if (lean_obj_tag(v___x_1970_) == 0)
{
lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___y_1974_; lean_object* v___x_1992_; 
lean_dec_ref_known(v___x_1970_, 1);
v___x_1971_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__0));
v___x_1972_ = l_System_FilePath_join(v_home_1950_, v___x_1971_);
lean_inc(v_a_1964_);
v___x_1992_ = l_System_FilePath_fileName(v_a_1964_);
if (lean_obj_tag(v___x_1992_) == 0)
{
lean_object* v___x_1993_; 
v___x_1993_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___y_1974_ = v___x_1993_;
goto v___jp_1973_;
}
else
{
lean_object* v_val_1994_; 
v_val_1994_ = lean_ctor_get(v___x_1992_, 0);
lean_inc(v_val_1994_);
lean_dec_ref_known(v___x_1992_, 1);
v___y_1974_ = v_val_1994_;
goto v___jp_1973_;
}
v___jp_1973_:
{
lean_object* v___x_1975_; 
v___x_1975_ = l_Lake_writeFileAtomic(v___x_1972_, v___y_1974_);
lean_dec_ref(v___y_1974_);
if (lean_obj_tag(v___x_1975_) == 0)
{
lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_1982_; 
v_isSharedCheck_1982_ = !lean_is_exclusive(v___x_1975_);
if (v_isSharedCheck_1982_ == 0)
{
lean_object* v_unused_1983_; 
v_unused_1983_ = lean_ctor_get(v___x_1975_, 0);
lean_dec(v_unused_1983_);
v___x_1977_ = v___x_1975_;
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
else
{
lean_dec(v___x_1975_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_1982_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1980_; 
if (v_isShared_1978_ == 0)
{
lean_ctor_set(v___x_1977_, 0, v_a_1964_);
v___x_1980_ = v___x_1977_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1981_; 
v_reuseFailAlloc_1981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1981_, 0, v_a_1964_);
v___x_1980_ = v_reuseFailAlloc_1981_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
return v___x_1980_;
}
}
}
else
{
lean_object* v_a_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_1991_; 
lean_dec(v_a_1964_);
v_a_1984_ = lean_ctor_get(v___x_1975_, 0);
v_isSharedCheck_1991_ = !lean_is_exclusive(v___x_1975_);
if (v_isSharedCheck_1991_ == 0)
{
v___x_1986_ = v___x_1975_;
v_isShared_1987_ = v_isSharedCheck_1991_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_a_1984_);
lean_dec(v___x_1975_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_1991_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v___x_1989_; 
if (v_isShared_1987_ == 0)
{
v___x_1989_ = v___x_1986_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v_a_1984_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
return v___x_1989_;
}
}
}
}
}
else
{
lean_object* v_a_1995_; lean_object* v___x_1997_; uint8_t v_isShared_1998_; uint8_t v_isSharedCheck_2002_; 
lean_dec(v_a_1964_);
lean_dec_ref(v_home_1950_);
v_a_1995_ = lean_ctor_get(v___x_1970_, 0);
v_isSharedCheck_2002_ = !lean_is_exclusive(v___x_1970_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1997_ = v___x_1970_;
v_isShared_1998_ = v_isSharedCheck_2002_;
goto v_resetjp_1996_;
}
else
{
lean_inc(v_a_1995_);
lean_dec(v___x_1970_);
v___x_1997_ = lean_box(0);
v_isShared_1998_ = v_isSharedCheck_2002_;
goto v_resetjp_1996_;
}
v_resetjp_1996_:
{
lean_object* v___x_2000_; 
if (v_isShared_1998_ == 0)
{
v___x_2000_ = v___x_1997_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_a_1995_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
else
{
lean_object* v_a_2003_; lean_object* v___x_2005_; uint8_t v_isShared_2006_; uint8_t v_isSharedCheck_2010_; 
lean_dec(v_a_1964_);
lean_dec_ref(v_home_1950_);
v_a_2003_ = lean_ctor_get(v___x_1965_, 0);
v_isSharedCheck_2010_ = !lean_is_exclusive(v___x_1965_);
if (v_isSharedCheck_2010_ == 0)
{
v___x_2005_ = v___x_1965_;
v_isShared_2006_ = v_isSharedCheck_2010_;
goto v_resetjp_2004_;
}
else
{
lean_inc(v_a_2003_);
lean_dec(v___x_1965_);
v___x_2005_ = lean_box(0);
v_isShared_2006_ = v_isSharedCheck_2010_;
goto v_resetjp_2004_;
}
v_resetjp_2004_:
{
lean_object* v___x_2008_; 
if (v_isShared_2006_ == 0)
{
v___x_2008_ = v___x_2005_;
goto v_reusejp_2007_;
}
else
{
lean_object* v_reuseFailAlloc_2009_; 
v_reuseFailAlloc_2009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2009_, 0, v_a_2003_);
v___x_2008_ = v_reuseFailAlloc_2009_;
goto v_reusejp_2007_;
}
v_reusejp_2007_:
{
return v___x_2008_;
}
}
}
}
else
{
lean_dec_ref(v_home_1950_);
return v___x_1963_;
}
}
else
{
lean_object* v_a_2011_; lean_object* v___x_2013_; uint8_t v_isShared_2014_; uint8_t v_isSharedCheck_2018_; 
lean_dec_ref(v_r_1951_);
lean_dec_ref(v_home_1950_);
v_a_2011_ = lean_ctor_get(v___x_1962_, 0);
v_isSharedCheck_2018_ = !lean_is_exclusive(v___x_1962_);
if (v_isSharedCheck_2018_ == 0)
{
v___x_2013_ = v___x_1962_;
v_isShared_2014_ = v_isSharedCheck_2018_;
goto v_resetjp_2012_;
}
else
{
lean_inc(v_a_2011_);
lean_dec(v___x_1962_);
v___x_2013_ = lean_box(0);
v_isShared_2014_ = v_isSharedCheck_2018_;
goto v_resetjp_2012_;
}
v_resetjp_2012_:
{
lean_object* v___x_2016_; 
if (v_isShared_2014_ == 0)
{
v___x_2016_ = v___x_2013_;
goto v_reusejp_2015_;
}
else
{
lean_object* v_reuseFailAlloc_2017_; 
v_reuseFailAlloc_2017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2017_, 0, v_a_2011_);
v___x_2016_ = v_reuseFailAlloc_2017_;
goto v_reusejp_2015_;
}
v_reusejp_2015_:
{
return v___x_2016_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__0___boxed(lean_object* v_home_2019_, lean_object* v_r_2020_, lean_object* v___y_2021_){
_start:
{
lean_object* v_res_2022_; 
v_res_2022_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__0(v_home_2019_, v_r_2020_);
return v_res_2022_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1(lean_object* v_logDir_x3f_2024_, lean_object* v_home_2025_, lean_object* v___f_2026_, lean_object* v___y_2027_){
_start:
{
lean_object* v___y_2030_; lean_object* v___y_2031_; lean_object* v_proxy_2036_; lean_object* v___y_2037_; lean_object* v___x_2059_; 
v___x_2059_ = lean_st_ref_get(v___y_2027_);
if (lean_obj_tag(v___x_2059_) == 1)
{
lean_object* v_val_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2068_; 
v_val_2060_ = lean_ctor_get(v___x_2059_, 0);
v_isSharedCheck_2068_ = !lean_is_exclusive(v___x_2059_);
if (v_isSharedCheck_2068_ == 0)
{
v___x_2062_ = v___x_2059_;
v_isShared_2063_ = v_isSharedCheck_2068_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_val_2060_);
lean_dec(v___x_2059_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2068_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
uint8_t v___x_2064_; 
lean_inc(v_val_2060_);
v___x_2064_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(v_val_2060_);
if (v___x_2064_ == 0)
{
lean_del_object(v___x_2062_);
lean_dec(v_val_2060_);
goto v___jp_2054_;
}
else
{
lean_object* v___x_2066_; 
lean_dec_ref(v___f_2026_);
lean_dec_ref(v_home_2025_);
lean_dec(v_logDir_x3f_2024_);
if (v_isShared_2063_ == 0)
{
lean_ctor_set_tag(v___x_2062_, 0);
v___x_2066_ = v___x_2062_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v_val_2060_);
v___x_2066_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
return v___x_2066_;
}
}
}
}
else
{
lean_dec(v___x_2059_);
goto v___jp_2054_;
}
v___jp_2029_:
{
lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; 
lean_inc_ref(v___y_2030_);
v___x_2032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2032_, 0, v___y_2030_);
v___x_2033_ = lean_st_ref_swap(v___y_2031_, v___x_2032_);
lean_dec(v___x_2033_);
v___x_2034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2034_, 0, v___y_2030_);
return v___x_2034_;
}
v___jp_2035_:
{
if (lean_obj_tag(v_logDir_x3f_2024_) == 1)
{
lean_object* v_val_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; 
v_val_2038_ = lean_ctor_get(v_logDir_x3f_2024_, 0);
lean_inc(v_val_2038_);
lean_dec_ref_known(v_logDir_x3f_2024_, 1);
v___x_2039_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___closed__0));
v___x_2040_ = l_System_FilePath_join(v_val_2038_, v___x_2039_);
v___x_2041_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket___closed__1));
lean_inc_ref(v_proxy_2036_);
v___x_2042_ = l_System_FilePath_join(v_proxy_2036_, v___x_2041_);
v___x_2043_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_2044_ = lean_string_append(v___x_2042_, v___x_2043_);
v___x_2045_ = l_IO_FS_writeFile(v___x_2040_, v___x_2044_);
lean_dec_ref(v___x_2044_);
lean_dec_ref(v___x_2040_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_dec_ref_known(v___x_2045_, 1);
v___y_2030_ = v_proxy_2036_;
v___y_2031_ = v___y_2037_;
goto v___jp_2029_;
}
else
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2053_; 
lean_dec_ref(v_proxy_2036_);
v_a_2046_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2053_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2053_ == 0)
{
v___x_2048_ = v___x_2045_;
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2045_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2053_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
lean_object* v___x_2051_; 
if (v_isShared_2049_ == 0)
{
v___x_2051_ = v___x_2048_;
goto v_reusejp_2050_;
}
else
{
lean_object* v_reuseFailAlloc_2052_; 
v_reuseFailAlloc_2052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2052_, 0, v_a_2046_);
v___x_2051_ = v_reuseFailAlloc_2052_;
goto v_reusejp_2050_;
}
v_reusejp_2050_:
{
return v___x_2051_;
}
}
}
}
else
{
lean_dec(v_logDir_x3f_2024_);
v___y_2030_ = v_proxy_2036_;
v___y_2031_ = v___y_2037_;
goto v___jp_2029_;
}
}
v___jp_2054_:
{
lean_object* v___x_2055_; 
lean_inc_ref(v_home_2025_);
v___x_2055_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f(v_home_2025_);
if (lean_obj_tag(v___x_2055_) == 0)
{
lean_object* v___x_2056_; 
v___x_2056_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg(v_home_2025_, v___f_2026_);
if (lean_obj_tag(v___x_2056_) == 0)
{
lean_object* v_a_2057_; 
v_a_2057_ = lean_ctor_get(v___x_2056_, 0);
lean_inc(v_a_2057_);
lean_dec_ref_known(v___x_2056_, 1);
v_proxy_2036_ = v_a_2057_;
v___y_2037_ = v___y_2027_;
goto v___jp_2035_;
}
else
{
lean_dec(v_logDir_x3f_2024_);
return v___x_2056_;
}
}
else
{
lean_object* v_val_2058_; 
lean_dec_ref(v___f_2026_);
lean_dec_ref(v_home_2025_);
v_val_2058_ = lean_ctor_get(v___x_2055_, 0);
lean_inc(v_val_2058_);
lean_dec_ref_known(v___x_2055_, 1);
v_proxy_2036_ = v_val_2058_;
v___y_2037_ = v___y_2027_;
goto v___jp_2035_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___boxed(lean_object* v_logDir_x3f_2069_, lean_object* v_home_2070_, lean_object* v___f_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1(v_logDir_x3f_2069_, v_home_2070_, v___f_2071_, v___y_2072_);
lean_dec(v___y_2072_);
return v_res_2074_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy(lean_object* v_r_2075_){
_start:
{
lean_object* v_home_2077_; lean_object* v_logDir_x3f_2078_; lean_object* v_running_2079_; lean_object* v___f_2080_; lean_object* v___f_2081_; lean_object* v___x_2082_; 
v_home_2077_ = lean_ctor_get(v_r_2075_, 0);
lean_inc_ref_n(v_home_2077_, 2);
v_logDir_x3f_2078_ = lean_ctor_get(v_r_2075_, 2);
lean_inc(v_logDir_x3f_2078_);
v_running_2079_ = lean_ctor_get(v_r_2075_, 14);
lean_inc_ref(v_running_2079_);
v___f_2080_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__0___boxed), 3, 2);
lean_closure_set(v___f_2080_, 0, v_home_2077_);
lean_closure_set(v___f_2080_, 1, v_r_2075_);
v___f_2081_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2081_, 0, v_logDir_x3f_2078_);
lean_closure_set(v___f_2081_, 1, v_home_2077_);
lean_closure_set(v___f_2081_, 2, v___f_2080_);
v___x_2082_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_running_2079_, v___f_2081_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy___boxed(lean_object* v_r_2083_, lean_object* v_a_2084_){
_start:
{
lean_object* v_res_2085_; 
v_res_2085_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy(v_r_2083_);
return v_res_2085_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy_spec__0(lean_object* v_x_2086_, lean_object* v_x_2087_){
_start:
{
if (lean_obj_tag(v_x_2086_) == 0)
{
if (lean_obj_tag(v_x_2087_) == 0)
{
uint8_t v___x_2088_; 
v___x_2088_ = 1;
return v___x_2088_;
}
else
{
uint8_t v___x_2089_; 
v___x_2089_ = 0;
return v___x_2089_;
}
}
else
{
if (lean_obj_tag(v_x_2087_) == 0)
{
uint8_t v___x_2090_; 
v___x_2090_ = 0;
return v___x_2090_;
}
else
{
lean_object* v_val_2091_; lean_object* v_val_2092_; uint8_t v___x_2093_; 
v_val_2091_ = lean_ctor_get(v_x_2086_, 0);
v_val_2092_ = lean_ctor_get(v_x_2087_, 0);
v___x_2093_ = lean_string_dec_eq(v_val_2091_, v_val_2092_);
return v___x_2093_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy_spec__0___boxed(lean_object* v_x_2094_, lean_object* v_x_2095_){
_start:
{
uint8_t v_res_2096_; lean_object* v_r_2097_; 
v_res_2096_ = l_instBEqOption_beq___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy_spec__0(v_x_2094_, v_x_2095_);
lean_dec(v_x_2095_);
lean_dec(v_x_2094_);
v_r_2097_ = lean_box(v_res_2096_);
return v_r_2097_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__0(lean_object* v_proxy_2098_, lean_object* v___x_2099_){
_start:
{
lean_object* v___y_2102_; lean_object* v___x_2108_; 
v___x_2108_ = l_IO_FS_readFile(v___x_2099_);
if (lean_obj_tag(v___x_2108_) == 0)
{
lean_object* v_a_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2116_; 
v_a_2109_ = lean_ctor_get(v___x_2108_, 0);
v_isSharedCheck_2116_ = !lean_is_exclusive(v___x_2108_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2111_ = v___x_2108_;
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_a_2109_);
lean_dec(v___x_2108_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2114_; 
if (v_isShared_2112_ == 0)
{
lean_ctor_set_tag(v___x_2111_, 1);
v___x_2114_ = v___x_2111_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_a_2109_);
v___x_2114_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
v___y_2102_ = v___x_2114_;
goto v___jp_2101_;
}
}
}
else
{
lean_object* v___x_2117_; 
lean_dec_ref_known(v___x_2108_, 1);
v___x_2117_ = lean_box(0);
v___y_2102_ = v___x_2117_;
goto v___jp_2101_;
}
v___jp_2101_:
{
lean_object* v___x_2103_; uint8_t v___x_2104_; 
v___x_2103_ = l_System_FilePath_fileName(v_proxy_2098_);
v___x_2104_ = l_instBEqOption_beq___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy_spec__0(v___y_2102_, v___x_2103_);
lean_dec(v___x_2103_);
lean_dec(v___y_2102_);
if (v___x_2104_ == 0)
{
lean_object* v___x_2105_; lean_object* v___x_2106_; 
v___x_2105_ = lean_box(0);
v___x_2106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2106_, 0, v___x_2105_);
return v___x_2106_;
}
else
{
lean_object* v___x_2107_; 
v___x_2107_ = l_Lake_removeFileIfExists(v___x_2099_);
return v___x_2107_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__0___boxed(lean_object* v_proxy_2118_, lean_object* v___x_2119_, lean_object* v___y_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__0(v_proxy_2118_, v___x_2119_);
lean_dec_ref(v___x_2119_);
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__1(lean_object* v_proxy_2122_, lean_object* v___y_2123_){
_start:
{
lean_object* v___x_2125_; 
v___x_2125_ = lean_st_ref_get(v___y_2123_);
if (lean_obj_tag(v___x_2125_) == 0)
{
uint8_t v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2126_ = 0;
v___x_2127_ = lean_box(v___x_2126_);
v___x_2128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2128_, 0, v___x_2127_);
return v___x_2128_;
}
else
{
lean_object* v_val_2129_; lean_object* v___x_2131_; uint8_t v_isShared_2132_; uint8_t v_isSharedCheck_2144_; 
v_val_2129_ = lean_ctor_get(v___x_2125_, 0);
v_isSharedCheck_2144_ = !lean_is_exclusive(v___x_2125_);
if (v_isSharedCheck_2144_ == 0)
{
v___x_2131_ = v___x_2125_;
v_isShared_2132_ = v_isSharedCheck_2144_;
goto v_resetjp_2130_;
}
else
{
lean_inc(v_val_2129_);
lean_dec(v___x_2125_);
v___x_2131_ = lean_box(0);
v_isShared_2132_ = v_isSharedCheck_2144_;
goto v_resetjp_2130_;
}
v_resetjp_2130_:
{
uint8_t v___x_2133_; 
v___x_2133_ = lean_string_dec_eq(v_val_2129_, v_proxy_2122_);
lean_dec(v_val_2129_);
if (v___x_2133_ == 0)
{
lean_object* v___x_2134_; lean_object* v___x_2136_; 
v___x_2134_ = lean_box(v___x_2133_);
if (v_isShared_2132_ == 0)
{
lean_ctor_set_tag(v___x_2131_, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2134_);
v___x_2136_ = v___x_2131_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v___x_2134_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
else
{
lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2142_; 
v___x_2138_ = lean_box(0);
v___x_2139_ = lean_st_ref_swap(v___y_2123_, v___x_2138_);
lean_dec(v___x_2139_);
v___x_2140_ = lean_box(v___x_2133_);
if (v_isShared_2132_ == 0)
{
lean_ctor_set_tag(v___x_2131_, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2140_);
v___x_2142_ = v___x_2131_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2140_);
v___x_2142_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
return v___x_2142_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__1___boxed(lean_object* v_proxy_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_){
_start:
{
lean_object* v_res_2148_; 
v_res_2148_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__1(v_proxy_2145_, v___y_2146_);
lean_dec(v___y_2146_);
lean_dec_ref(v_proxy_2145_);
return v_res_2148_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy(lean_object* v_r_2151_, lean_object* v_proxy_2152_, uint8_t v_silent_2153_){
_start:
{
lean_object* v_home_2155_; lean_object* v_running_2156_; lean_object* v___f_2173_; lean_object* v___x_2174_; 
v_home_2155_ = lean_ctor_get(v_r_2151_, 0);
lean_inc_ref(v_home_2155_);
v_running_2156_ = lean_ctor_get(v_r_2151_, 14);
lean_inc_ref(v_running_2156_);
lean_dec_ref(v_r_2151_);
lean_inc_ref(v_proxy_2152_);
v___f_2173_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__1___boxed), 3, 1);
lean_closure_set(v___f_2173_, 0, v_proxy_2152_);
v___x_2174_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_running_2156_, v___f_2173_);
if (lean_obj_tag(v___x_2174_) == 0)
{
lean_object* v_a_2175_; uint8_t v___x_2176_; 
v_a_2175_ = lean_ctor_get(v___x_2174_, 0);
lean_inc(v_a_2175_);
lean_dec_ref_known(v___x_2174_, 1);
v___x_2176_ = lean_unbox(v_a_2175_);
lean_dec(v_a_2175_);
if (v___x_2176_ == 0)
{
goto v___jp_2157_;
}
else
{
if (v_silent_2153_ == 0)
{
goto v___jp_2157_;
}
else
{
lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2177_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__0));
v___x_2178_ = lean_string_append(v___x_2177_, v_proxy_2152_);
v___x_2179_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___closed__1));
v___x_2180_ = lean_string_append(v___x_2178_, v___x_2179_);
v___x_2181_ = l_Lake_eprintlnProcess(v___x_2180_);
lean_dec_ref(v___x_2180_);
goto v___jp_2157_;
}
}
}
else
{
lean_object* v_a_2182_; lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2189_; 
lean_dec_ref(v_home_2155_);
lean_dec_ref(v_proxy_2152_);
v_a_2182_ = lean_ctor_get(v___x_2174_, 0);
v_isSharedCheck_2189_ = !lean_is_exclusive(v___x_2174_);
if (v_isSharedCheck_2189_ == 0)
{
v___x_2184_ = v___x_2174_;
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
else
{
lean_inc(v_a_2182_);
lean_dec(v___x_2174_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2189_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2187_; 
if (v_isShared_2185_ == 0)
{
v___x_2187_ = v___x_2184_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2188_; 
v_reuseFailAlloc_2188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2188_, 0, v_a_2182_);
v___x_2187_ = v_reuseFailAlloc_2188_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
return v___x_2187_;
}
}
}
v___jp_2157_:
{
lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___f_2160_; lean_object* v___x_2161_; 
v___x_2158_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_currentProxy_x3f___closed__0));
lean_inc_ref(v_home_2155_);
v___x_2159_ = l_System_FilePath_join(v_home_2155_, v___x_2158_);
lean_inc_ref(v_proxy_2152_);
v___f_2160_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___lam__0___boxed), 3, 2);
lean_closure_set(v___f_2160_, 0, v_proxy_2152_);
lean_closure_set(v___f_2160_, 1, v___x_2159_);
v___x_2161_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_withStartLock___redArg(v_home_2155_, v___f_2160_);
if (lean_obj_tag(v___x_2161_) == 0)
{
lean_object* v___x_2163_; uint8_t v_isShared_2164_; uint8_t v_isSharedCheck_2171_; 
v_isSharedCheck_2171_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2171_ == 0)
{
lean_object* v_unused_2172_; 
v_unused_2172_ = lean_ctor_get(v___x_2161_, 0);
lean_dec(v_unused_2172_);
v___x_2163_ = v___x_2161_;
v_isShared_2164_ = v_isSharedCheck_2171_;
goto v_resetjp_2162_;
}
else
{
lean_dec(v___x_2161_);
v___x_2163_ = lean_box(0);
v_isShared_2164_ = v_isSharedCheck_2171_;
goto v_resetjp_2162_;
}
v_resetjp_2162_:
{
uint8_t v___x_2165_; 
lean_inc_ref(v_proxy_2152_);
v___x_2165_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(v_proxy_2152_);
if (v___x_2165_ == 0)
{
lean_object* v___x_2166_; 
lean_del_object(v___x_2163_);
v___x_2166_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(v_proxy_2152_);
return v___x_2166_;
}
else
{
lean_object* v___x_2167_; lean_object* v___x_2169_; 
lean_dec_ref(v_proxy_2152_);
v___x_2167_ = lean_box(0);
if (v_isShared_2164_ == 0)
{
lean_ctor_set(v___x_2163_, 0, v___x_2167_);
v___x_2169_ = v___x_2163_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
}
else
{
lean_dec_ref(v_proxy_2152_);
return v___x_2161_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy___boxed(lean_object* v_r_2190_, lean_object* v_proxy_2191_, lean_object* v_silent_2192_, lean_object* v_a_2193_){
_start:
{
uint8_t v_silent_boxed_2194_; lean_object* v_res_2195_; 
v_silent_boxed_2194_ = lean_unbox(v_silent_2192_);
v_res_2195_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy(v_r_2190_, v_proxy_2191_, v_silent_boxed_2194_);
return v_res_2195_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_renews(lean_object* v_r_2196_, lean_object* v_proxy_2197_){
_start:
{
uint8_t v___x_2199_; 
lean_inc_ref(v_proxy_2197_);
v___x_2199_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_wasAccepted(v_proxy_2197_);
if (v___x_2199_ == 0)
{
lean_object* v_neverAccepted_2200_; lean_object* v___x_2201_; lean_object* v___y_2203_; 
v_neverAccepted_2200_ = lean_ctor_get(v_r_2196_, 10);
v___x_2201_ = lean_st_ref_take(v_neverAccepted_2200_);
if (lean_obj_tag(v___x_2201_) == 0)
{
lean_inc_ref(v_proxy_2197_);
v___y_2203_ = v_proxy_2197_;
goto v___jp_2202_;
}
else
{
lean_object* v_val_2207_; 
v_val_2207_ = lean_ctor_get(v___x_2201_, 0);
lean_inc(v_val_2207_);
lean_dec_ref_known(v___x_2201_, 1);
v___y_2203_ = v_val_2207_;
goto v___jp_2202_;
}
v___jp_2202_:
{
uint8_t v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2204_ = lean_string_dec_eq(v___y_2203_, v_proxy_2197_);
lean_dec_ref(v_proxy_2197_);
v___x_2205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2205_, 0, v___y_2203_);
v___x_2206_ = lean_st_ref_put(v_neverAccepted_2200_, v___x_2205_);
return v___x_2204_;
}
}
else
{
lean_dec_ref(v_proxy_2197_);
return v___x_2199_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_renews___boxed(lean_object* v_r_2208_, lean_object* v_proxy_2209_, lean_object* v_a_2210_){
_start:
{
uint8_t v_res_2211_; lean_object* v_r_2212_; 
v_res_2211_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_renews(v_r_2208_, v_proxy_2209_);
lean_dec_ref(v_r_2208_);
v_r_2212_ = lean_box(v_res_2211_);
return v_r_2212_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(lean_object* v_mutex_2213_, lean_object* v_k_2214_){
_start:
{
lean_object* v_ref_2216_; lean_object* v_mutex_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v_ref_2216_ = lean_ctor_get(v_mutex_2213_, 0);
lean_inc(v_ref_2216_);
v_mutex_2217_ = lean_ctor_get(v_mutex_2213_, 1);
lean_inc(v_mutex_2217_);
lean_dec_ref(v_mutex_2213_);
v___x_2218_ = lean_io_basemutex_lock(v_mutex_2217_);
v___x_2219_ = lean_apply_2(v_k_2214_, v_ref_2216_, lean_box(0));
v___x_2220_ = lean_io_basemutex_unlock(v_mutex_2217_);
lean_dec(v_mutex_2217_);
return v___x_2219_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg___boxed(lean_object* v_mutex_2221_, lean_object* v_k_2222_, lean_object* v___y_2223_){
_start:
{
lean_object* v_res_2224_; 
v_res_2224_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(v_mutex_2221_, v_k_2222_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0(lean_object* v_00_u03b1_2225_, lean_object* v_00_u03b2_2226_, lean_object* v_mutex_2227_, lean_object* v_k_2228_){
_start:
{
lean_object* v___x_2230_; 
v___x_2230_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(v_mutex_2227_, v_k_2228_);
return v___x_2230_;
}
}
LEAN_EXPORT lean_object* l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___boxed(lean_object* v_00_u03b1_2231_, lean_object* v_00_u03b2_2232_, lean_object* v_mutex_2233_, lean_object* v_k_2234_, lean_object* v___y_2235_){
_start:
{
lean_object* v_res_2236_; 
v_res_2236_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0(v_00_u03b1_2231_, v_00_u03b2_2232_, v_mutex_2233_, v_k_2234_);
return v_res_2236_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___lam__0(lean_object* v___y_2237_){
_start:
{
lean_object* v___x_2239_; 
v___x_2239_ = lean_st_ref_get(v___y_2237_);
if (lean_obj_tag(v___x_2239_) == 0)
{
uint8_t v___x_2240_; 
v___x_2240_ = 1;
return v___x_2240_;
}
else
{
uint8_t v___x_2241_; 
lean_dec_ref_known(v___x_2239_, 1);
v___x_2241_ = 0;
return v___x_2241_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___lam__0___boxed(lean_object* v___y_2242_, lean_object* v___y_2243_){
_start:
{
uint8_t v_res_2244_; lean_object* v_r_2245_; 
v_res_2244_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___lam__0(v___y_2242_);
lean_dec(v___y_2242_);
v_r_2245_ = lean_box(v_res_2244_);
return v_r_2245_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped(lean_object* v_r_2247_){
_start:
{
lean_object* v_children_2249_; lean_object* v___f_2250_; lean_object* v___x_2251_; uint8_t v___x_2252_; 
v_children_2249_ = lean_ctor_get(v_r_2247_, 13);
lean_inc_ref(v_children_2249_);
lean_dec_ref(v_r_2247_);
v___f_2250_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___closed__0));
v___x_2251_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(v_children_2249_, v___f_2250_);
v___x_2252_ = lean_unbox(v___x_2251_);
lean_dec(v___x_2251_);
return v___x_2252_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped___boxed(lean_object* v_r_2253_, lean_object* v_a_2254_){
_start:
{
uint8_t v_res_2255_; lean_object* v_r_2256_; 
v_res_2255_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped(v_r_2253_);
v_r_2256_ = lean_box(v_res_2255_);
return v_r_2256_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath(lean_object* v_dir_2260_){
_start:
{
lean_object* v___x_2261_; lean_object* v___x_2262_; 
v___x_2261_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath___closed__0));
v___x_2262_ = lean_string_append(v_dir_2260_, v___x_2261_);
return v___x_2262_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles_spec__0(lean_object* v_as_2263_, size_t v_sz_2264_, size_t v_i_2265_, lean_object* v_b_2266_){
_start:
{
lean_object* v_a_2269_; uint8_t v___x_2273_; 
v___x_2273_ = lean_usize_dec_lt(v_i_2265_, v_sz_2264_);
if (v___x_2273_ == 0)
{
return v_b_2266_;
}
else
{
lean_object* v_a_2274_; lean_object* v_fileName_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; uint8_t v___x_2279_; 
v_a_2274_ = lean_array_uget_borrowed(v_as_2263_, v_i_2265_);
v_fileName_2275_ = lean_ctor_get(v_a_2274_, 1);
v___x_2276_ = lean_box(0);
v___x_2277_ = lean_string_utf8_byte_size(v_fileName_2275_);
v___x_2278_ = lean_unsigned_to_nat(18u);
v___x_2279_ = lean_nat_dec_le(v___x_2278_, v___x_2277_);
if (v___x_2279_ == 0)
{
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
else
{
lean_object* v___x_2280_; lean_object* v___x_2281_; uint8_t v___x_2282_; 
v___x_2280_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesPrefix___closed__0));
v___x_2281_ = lean_unsigned_to_nat(0u);
v___x_2282_ = lean_string_memcmp(v_fileName_2275_, v___x_2280_, v___x_2281_, v___x_2281_, v___x_2278_);
if (v___x_2282_ == 0)
{
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
else
{
lean_object* v___x_2283_; lean_object* v___x_2284_; 
lean_inc(v_a_2274_);
v___x_2283_ = l_IO_FS_DirEntry_path(v_a_2274_);
v___x_2284_ = lean_io_symlink_metadata(v___x_2283_);
if (lean_obj_tag(v___x_2284_) == 0)
{
lean_object* v_a_2285_; uint8_t v_type_2286_; 
v_a_2285_ = lean_ctor_get(v___x_2284_, 0);
lean_inc(v_a_2285_);
lean_dec_ref_known(v___x_2284_, 1);
v_type_2286_ = lean_ctor_get_uint8(v_a_2285_, sizeof(void*)*3 + 32);
lean_dec(v_a_2285_);
if (v_type_2286_ == 0)
{
lean_object* v___x_2287_; uint8_t v___x_2288_; lean_object* v___x_2289_; 
lean_inc_ref(v___x_2283_);
v___x_2287_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath(v___x_2283_);
v___x_2288_ = 4;
v___x_2289_ = lean_io_prim_handle_mk(v___x_2287_, v___x_2288_);
if (lean_obj_tag(v___x_2289_) == 0)
{
lean_object* v_a_2290_; lean_object* v___x_2295_; 
v_a_2290_ = lean_ctor_get(v___x_2289_, 0);
lean_inc(v_a_2290_);
lean_dec_ref_known(v___x_2289_, 1);
v___x_2295_ = lean_io_prim_handle_try_lock(v_a_2290_, v___x_2279_);
if (lean_obj_tag(v___x_2295_) == 0)
{
lean_object* v_a_2296_; uint8_t v___x_2297_; 
v_a_2296_ = lean_ctor_get(v___x_2295_, 0);
lean_inc(v_a_2296_);
lean_dec_ref_known(v___x_2295_, 1);
v___x_2297_ = lean_unbox(v_a_2296_);
lean_dec(v_a_2296_);
if (v___x_2297_ == 1)
{
lean_object* v___x_2298_; 
v___x_2298_ = l_Lake_removeDirAllIfExists(v___x_2283_);
lean_dec_ref(v___x_2283_);
lean_dec_ref(v___x_2298_);
goto v___jp_2293_;
}
else
{
lean_dec(v_a_2290_);
lean_dec_ref(v___x_2287_);
lean_dec_ref(v___x_2283_);
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
}
else
{
lean_dec_ref_known(v___x_2295_, 1);
lean_dec(v_a_2290_);
lean_dec_ref(v___x_2287_);
lean_dec_ref(v___x_2283_);
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
v___jp_2291_:
{
lean_object* v___x_2292_; 
v___x_2292_ = lean_io_prim_handle_unlock(v_a_2290_);
lean_dec(v_a_2290_);
lean_dec_ref(v___x_2292_);
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
v___jp_2293_:
{
lean_object* v___x_2294_; 
v___x_2294_ = l_Lake_removeFileIfExists(v___x_2287_);
lean_dec_ref(v___x_2287_);
lean_dec_ref(v___x_2294_);
goto v___jp_2291_;
}
}
else
{
lean_dec_ref_known(v___x_2289_, 1);
lean_dec_ref(v___x_2287_);
lean_dec_ref(v___x_2283_);
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
}
else
{
lean_dec_ref(v___x_2283_);
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
}
else
{
lean_dec_ref_known(v___x_2284_, 1);
lean_dec_ref(v___x_2283_);
v_a_2269_ = v___x_2276_;
goto v___jp_2268_;
}
}
}
}
v___jp_2268_:
{
size_t v___x_2270_; size_t v___x_2271_; 
v___x_2270_ = ((size_t)1ULL);
v___x_2271_ = lean_usize_add(v_i_2265_, v___x_2270_);
v_i_2265_ = v___x_2271_;
v_b_2266_ = v_a_2269_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles_spec__0___boxed(lean_object* v_as_2299_, lean_object* v_sz_2300_, lean_object* v_i_2301_, lean_object* v_b_2302_, lean_object* v___y_2303_){
_start:
{
size_t v_sz_boxed_2304_; size_t v_i_boxed_2305_; lean_object* v_res_2306_; 
v_sz_boxed_2304_ = lean_unbox_usize(v_sz_2300_);
lean_dec(v_sz_2300_);
v_i_boxed_2305_ = lean_unbox_usize(v_i_2301_);
lean_dec(v_i_2301_);
v_res_2306_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles_spec__0(v_as_2299_, v_sz_boxed_2304_, v_i_boxed_2305_, v_b_2302_);
lean_dec_ref(v_as_2299_);
return v_res_2306_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles(lean_object* v_base_2307_){
_start:
{
lean_object* v___x_2309_; 
v___x_2309_ = lean_io_read_dir(v_base_2307_);
if (lean_obj_tag(v___x_2309_) == 0)
{
lean_object* v_a_2310_; lean_object* v___x_2311_; size_t v_sz_2312_; size_t v___x_2313_; lean_object* v___x_2314_; 
v_a_2310_ = lean_ctor_get(v___x_2309_, 0);
lean_inc(v_a_2310_);
lean_dec_ref_known(v___x_2309_, 1);
v___x_2311_ = lean_box(0);
v_sz_2312_ = lean_array_size(v_a_2310_);
v___x_2313_ = ((size_t)0ULL);
v___x_2314_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles_spec__0(v_a_2310_, v_sz_2312_, v___x_2313_, v___x_2311_);
lean_dec(v_a_2310_);
return v___x_2311_;
}
else
{
lean_object* v___x_2315_; 
lean_dec_ref_known(v___x_2309_, 1);
v___x_2315_ = lean_box(0);
return v___x_2315_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles___boxed(lean_object* v_base_2316_, lean_object* v_a_2317_){
_start:
{
lean_object* v_res_2318_; 
v_res_2318_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles(v_base_2316_);
lean_dec_ref(v_base_2316_);
return v_res_2318_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles(lean_object* v_suffix_2321_){
_start:
{
lean_object* v___x_2323_; 
v___x_2323_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_2323_) == 0)
{
lean_object* v_a_2324_; lean_object* v_a_2326_; lean_object* v___y_2345_; lean_object* v___x_2374_; 
v_a_2324_ = lean_ctor_get(v___x_2323_, 0);
lean_inc_n(v_a_2324_, 2);
lean_dec_ref_known(v___x_2323_, 1);
v___x_2374_ = l_System_FilePath_parent(v_a_2324_);
if (lean_obj_tag(v___x_2374_) == 0)
{
lean_object* v___x_2375_; 
v___x_2375_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___y_2345_ = v___x_2375_;
goto v___jp_2344_;
}
else
{
lean_object* v_val_2376_; 
v_val_2376_ = lean_ctor_get(v___x_2374_, 0);
lean_inc(v_val_2376_);
lean_dec_ref_known(v___x_2374_, 1);
v___y_2345_ = v_val_2376_;
goto v___jp_2344_;
}
v___jp_2325_:
{
lean_object* v___x_2327_; 
v___x_2327_ = l_Lake_removeDirAllIfExists(v_a_2324_);
lean_dec(v_a_2324_);
if (lean_obj_tag(v___x_2327_) == 0)
{
lean_object* v___x_2329_; uint8_t v_isShared_2330_; uint8_t v_isSharedCheck_2334_; 
v_isSharedCheck_2334_ = !lean_is_exclusive(v___x_2327_);
if (v_isSharedCheck_2334_ == 0)
{
lean_object* v_unused_2335_; 
v_unused_2335_ = lean_ctor_get(v___x_2327_, 0);
lean_dec(v_unused_2335_);
v___x_2329_ = v___x_2327_;
v_isShared_2330_ = v_isSharedCheck_2334_;
goto v_resetjp_2328_;
}
else
{
lean_dec(v___x_2327_);
v___x_2329_ = lean_box(0);
v_isShared_2330_ = v_isSharedCheck_2334_;
goto v_resetjp_2328_;
}
v_resetjp_2328_:
{
lean_object* v___x_2332_; 
if (v_isShared_2330_ == 0)
{
lean_ctor_set_tag(v___x_2329_, 1);
lean_ctor_set(v___x_2329_, 0, v_a_2326_);
v___x_2332_ = v___x_2329_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2333_; 
v_reuseFailAlloc_2333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2333_, 0, v_a_2326_);
v___x_2332_ = v_reuseFailAlloc_2333_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
return v___x_2332_;
}
}
}
else
{
lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2327_);
if (v_isSharedCheck_2342_ == 0)
{
lean_object* v_unused_2343_; 
v_unused_2343_ = lean_ctor_get(v___x_2327_, 0);
lean_dec(v_unused_2343_);
v___x_2337_ = v___x_2327_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_dec(v___x_2327_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2340_; 
if (v_isShared_2338_ == 0)
{
lean_ctor_set(v___x_2337_, 0, v_a_2326_);
v___x_2340_ = v___x_2337_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_a_2326_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
}
}
}
}
v___jp_2344_:
{
lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; uint8_t v___x_2351_; lean_object* v___x_2352_; 
v___x_2346_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_sweepRunFiles(v___y_2345_);
v___x_2347_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__0));
v___x_2348_ = lean_string_append(v___x_2347_, v_suffix_2321_);
v___x_2349_ = l_System_FilePath_join(v___y_2345_, v___x_2348_);
lean_inc_ref(v___x_2349_);
v___x_2350_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath(v___x_2349_);
v___x_2351_ = 4;
v___x_2352_ = lean_io_prim_handle_mk(v___x_2350_, v___x_2351_);
if (lean_obj_tag(v___x_2352_) == 0)
{
lean_object* v_a_2353_; uint8_t v___x_2354_; lean_object* v___x_2355_; 
v_a_2353_ = lean_ctor_get(v___x_2352_, 0);
lean_inc(v_a_2353_);
lean_dec_ref_known(v___x_2352_, 1);
v___x_2354_ = 1;
v___x_2355_ = lean_io_prim_handle_try_lock(v_a_2353_, v___x_2354_);
if (lean_obj_tag(v___x_2355_) == 0)
{
lean_object* v_a_2356_; uint8_t v___x_2357_; 
v_a_2356_ = lean_ctor_get(v___x_2355_, 0);
lean_inc(v_a_2356_);
lean_dec_ref_known(v___x_2355_, 1);
v___x_2357_ = lean_unbox(v_a_2356_);
lean_dec(v_a_2356_);
if (v___x_2357_ == 0)
{
lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; 
lean_dec(v_a_2353_);
lean_dec_ref(v___x_2349_);
v___x_2358_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___closed__1));
v___x_2359_ = lean_string_append(v___x_2358_, v___x_2350_);
lean_dec_ref(v___x_2350_);
v___x_2360_ = lean_mk_io_user_error(v___x_2359_);
v_a_2326_ = v___x_2360_;
goto v___jp_2325_;
}
else
{
lean_object* v___x_2361_; 
lean_dec_ref(v___x_2350_);
v___x_2361_ = lean_io_rename(v_a_2324_, v___x_2349_);
if (lean_obj_tag(v___x_2361_) == 0)
{
lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2369_; 
lean_dec(v_a_2324_);
v_isSharedCheck_2369_ = !lean_is_exclusive(v___x_2361_);
if (v_isSharedCheck_2369_ == 0)
{
lean_object* v_unused_2370_; 
v_unused_2370_ = lean_ctor_get(v___x_2361_, 0);
lean_dec(v_unused_2370_);
v___x_2363_ = v___x_2361_;
v_isShared_2364_ = v_isSharedCheck_2369_;
goto v_resetjp_2362_;
}
else
{
lean_dec(v___x_2361_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2369_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2365_; lean_object* v___x_2367_; 
v___x_2365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2365_, 0, v___x_2349_);
lean_ctor_set(v___x_2365_, 1, v_a_2353_);
if (v_isShared_2364_ == 0)
{
lean_ctor_set(v___x_2363_, 0, v___x_2365_);
v___x_2367_ = v___x_2363_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2365_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
return v___x_2367_;
}
}
}
else
{
lean_object* v_a_2371_; 
lean_dec(v_a_2353_);
lean_dec_ref(v___x_2349_);
v_a_2371_ = lean_ctor_get(v___x_2361_, 0);
lean_inc(v_a_2371_);
lean_dec_ref_known(v___x_2361_, 1);
v_a_2326_ = v_a_2371_;
goto v___jp_2325_;
}
}
}
else
{
lean_object* v_a_2372_; 
lean_dec(v_a_2353_);
lean_dec_ref(v___x_2350_);
lean_dec_ref(v___x_2349_);
v_a_2372_ = lean_ctor_get(v___x_2355_, 0);
lean_inc(v_a_2372_);
lean_dec_ref_known(v___x_2355_, 1);
v_a_2326_ = v_a_2372_;
goto v___jp_2325_;
}
}
else
{
lean_object* v_a_2373_; 
lean_dec_ref(v___x_2350_);
lean_dec_ref(v___x_2349_);
v_a_2373_ = lean_ctor_get(v___x_2352_, 0);
lean_inc(v_a_2373_);
lean_dec_ref_known(v___x_2352_, 1);
v_a_2326_ = v_a_2373_;
goto v___jp_2325_;
}
}
}
else
{
lean_object* v_a_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2384_; 
v_a_2377_ = lean_ctor_get(v___x_2323_, 0);
v_isSharedCheck_2384_ = !lean_is_exclusive(v___x_2323_);
if (v_isSharedCheck_2384_ == 0)
{
v___x_2379_ = v___x_2323_;
v_isShared_2380_ = v_isSharedCheck_2384_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_a_2377_);
lean_dec(v___x_2323_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2384_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
lean_object* v___x_2382_; 
if (v_isShared_2380_ == 0)
{
v___x_2382_ = v___x_2379_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_a_2377_);
v___x_2382_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
return v___x_2382_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles___boxed(lean_object* v_suffix_2385_, lean_object* v_a_2386_){
_start:
{
lean_object* v_res_2387_; 
v_res_2387_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles(v_suffix_2385_);
lean_dec_ref(v_suffix_2385_);
return v_res_2387_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyEndMs(void){
_start:
{
lean_object* v___x_2388_; 
v___x_2388_ = lean_unsigned_to_nat(10000u);
return v___x_2388_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg(lean_object* v_a_2392_, lean_object* v_a_2393_){
_start:
{
if (lean_obj_tag(v_a_2392_) == 0)
{
lean_object* v___x_2395_; lean_object* v___x_2396_; 
v___x_2395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2395_, 0, v_a_2393_);
v___x_2396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2396_, 0, v___x_2395_);
return v___x_2396_;
}
else
{
lean_object* v_value_2397_; lean_object* v_tail_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2401_; 
v_value_2397_ = lean_ctor_get(v_a_2392_, 1);
v_tail_2398_ = lean_ctor_get(v_a_2392_, 2);
v___x_2399_ = lean_box(0);
v___x_2400_ = ((lean_object*)(l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0));
v___x_2401_ = lean_io_process_child_kill(v___x_2400_, v_value_2397_);
lean_dec_ref(v___x_2401_);
v_a_2392_ = v_tail_2398_;
v_a_2393_ = v___x_2399_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___boxed(lean_object* v_a_2403_, lean_object* v_a_2404_, lean_object* v___y_2405_){
_start:
{
lean_object* v_res_2406_; 
v_res_2406_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg(v_a_2403_, v_a_2404_);
lean_dec(v_a_2403_);
return v_res_2406_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__5(lean_object* v_as_2407_, size_t v_sz_2408_, size_t v_i_2409_, lean_object* v_b_2410_, lean_object* v___y_2411_){
_start:
{
uint8_t v___x_2413_; 
v___x_2413_ = lean_usize_dec_lt(v_i_2409_, v_sz_2408_);
if (v___x_2413_ == 0)
{
lean_object* v___x_2414_; 
v___x_2414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2414_, 0, v_b_2410_);
return v___x_2414_;
}
else
{
lean_object* v_a_2415_; lean_object* v___x_2416_; 
v_a_2415_ = lean_array_uget_borrowed(v_as_2407_, v_i_2409_);
v___x_2416_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg(v_a_2415_, v_b_2410_);
if (lean_obj_tag(v___x_2416_) == 0)
{
lean_object* v_a_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2429_; 
v_a_2417_ = lean_ctor_get(v___x_2416_, 0);
v_isSharedCheck_2429_ = !lean_is_exclusive(v___x_2416_);
if (v_isSharedCheck_2429_ == 0)
{
v___x_2419_ = v___x_2416_;
v_isShared_2420_ = v_isSharedCheck_2429_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_a_2417_);
lean_dec(v___x_2416_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2429_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
if (lean_obj_tag(v_a_2417_) == 0)
{
lean_object* v_a_2421_; lean_object* v___x_2423_; 
v_a_2421_ = lean_ctor_get(v_a_2417_, 0);
lean_inc(v_a_2421_);
lean_dec_ref_known(v_a_2417_, 1);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 0, v_a_2421_);
v___x_2423_ = v___x_2419_;
goto v_reusejp_2422_;
}
else
{
lean_object* v_reuseFailAlloc_2424_; 
v_reuseFailAlloc_2424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2424_, 0, v_a_2421_);
v___x_2423_ = v_reuseFailAlloc_2424_;
goto v_reusejp_2422_;
}
v_reusejp_2422_:
{
return v___x_2423_;
}
}
else
{
lean_object* v_a_2425_; size_t v___x_2426_; size_t v___x_2427_; 
lean_del_object(v___x_2419_);
v_a_2425_ = lean_ctor_get(v_a_2417_, 0);
lean_inc(v_a_2425_);
lean_dec_ref_known(v_a_2417_, 1);
v___x_2426_ = ((size_t)1ULL);
v___x_2427_ = lean_usize_add(v_i_2409_, v___x_2426_);
v_i_2409_ = v___x_2427_;
v_b_2410_ = v_a_2425_;
goto _start;
}
}
}
else
{
lean_object* v_a_2430_; lean_object* v___x_2432_; uint8_t v_isShared_2433_; uint8_t v_isSharedCheck_2437_; 
v_a_2430_ = lean_ctor_get(v___x_2416_, 0);
v_isSharedCheck_2437_ = !lean_is_exclusive(v___x_2416_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2432_ = v___x_2416_;
v_isShared_2433_ = v_isSharedCheck_2437_;
goto v_resetjp_2431_;
}
else
{
lean_inc(v_a_2430_);
lean_dec(v___x_2416_);
v___x_2432_ = lean_box(0);
v_isShared_2433_ = v_isSharedCheck_2437_;
goto v_resetjp_2431_;
}
v_resetjp_2431_:
{
lean_object* v___x_2435_; 
if (v_isShared_2433_ == 0)
{
v___x_2435_ = v___x_2432_;
goto v_reusejp_2434_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v_a_2430_);
v___x_2435_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2434_;
}
v_reusejp_2434_:
{
return v___x_2435_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__5___boxed(lean_object* v_as_2438_, lean_object* v_sz_2439_, lean_object* v_i_2440_, lean_object* v_b_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_){
_start:
{
size_t v_sz_boxed_2444_; size_t v_i_boxed_2445_; lean_object* v_res_2446_; 
v_sz_boxed_2444_ = lean_unbox_usize(v_sz_2439_);
lean_dec(v_sz_2439_);
v_i_boxed_2445_ = lean_unbox_usize(v_i_2440_);
lean_dec(v_i_2440_);
v_res_2446_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__5(v_as_2438_, v_sz_boxed_2444_, v_i_boxed_2445_, v_b_2441_, v___y_2442_);
lean_dec(v___y_2442_);
lean_dec_ref(v_as_2438_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave___lam__0(lean_object* v___y_2447_){
_start:
{
lean_object* v___x_2449_; 
v___x_2449_ = lean_st_ref_get(v___y_2447_);
if (lean_obj_tag(v___x_2449_) == 1)
{
lean_object* v_val_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v_buckets_2453_; lean_object* v___x_2454_; size_t v_sz_2455_; size_t v___x_2456_; lean_object* v___x_2457_; 
v_val_2450_ = lean_ctor_get(v___x_2449_, 0);
lean_inc(v_val_2450_);
lean_dec_ref_known(v___x_2449_, 1);
v___x_2451_ = lean_box(0);
v___x_2452_ = lean_st_ref_swap(v___y_2447_, v___x_2451_);
lean_dec(v___x_2452_);
v_buckets_2453_ = lean_ctor_get(v_val_2450_, 1);
lean_inc_ref(v_buckets_2453_);
lean_dec(v_val_2450_);
v___x_2454_ = lean_box(0);
v_sz_2455_ = lean_array_size(v_buckets_2453_);
v___x_2456_ = ((size_t)0ULL);
v___x_2457_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__5(v_buckets_2453_, v_sz_2455_, v___x_2456_, v___x_2454_, v___y_2447_);
lean_dec_ref(v_buckets_2453_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v___x_2459_; uint8_t v_isShared_2460_; uint8_t v_isSharedCheck_2466_; 
v_isSharedCheck_2466_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2466_ == 0)
{
lean_object* v_unused_2467_; 
v_unused_2467_ = lean_ctor_get(v___x_2457_, 0);
lean_dec(v_unused_2467_);
v___x_2459_ = v___x_2457_;
v_isShared_2460_ = v_isSharedCheck_2466_;
goto v_resetjp_2458_;
}
else
{
lean_dec(v___x_2457_);
v___x_2459_ = lean_box(0);
v_isShared_2460_ = v_isSharedCheck_2466_;
goto v_resetjp_2458_;
}
v_resetjp_2458_:
{
uint8_t v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2464_; 
v___x_2461_ = 1;
v___x_2462_ = lean_box(v___x_2461_);
if (v_isShared_2460_ == 0)
{
lean_ctor_set(v___x_2459_, 0, v___x_2462_);
v___x_2464_ = v___x_2459_;
goto v_reusejp_2463_;
}
else
{
lean_object* v_reuseFailAlloc_2465_; 
v_reuseFailAlloc_2465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2465_, 0, v___x_2462_);
v___x_2464_ = v_reuseFailAlloc_2465_;
goto v_reusejp_2463_;
}
v_reusejp_2463_:
{
return v___x_2464_;
}
}
}
else
{
lean_object* v_a_2468_; lean_object* v___x_2470_; uint8_t v_isShared_2471_; uint8_t v_isSharedCheck_2475_; 
v_a_2468_ = lean_ctor_get(v___x_2457_, 0);
v_isSharedCheck_2475_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2475_ == 0)
{
v___x_2470_ = v___x_2457_;
v_isShared_2471_ = v_isSharedCheck_2475_;
goto v_resetjp_2469_;
}
else
{
lean_inc(v_a_2468_);
lean_dec(v___x_2457_);
v___x_2470_ = lean_box(0);
v_isShared_2471_ = v_isSharedCheck_2475_;
goto v_resetjp_2469_;
}
v_resetjp_2469_:
{
lean_object* v___x_2473_; 
if (v_isShared_2471_ == 0)
{
v___x_2473_ = v___x_2470_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2474_; 
v_reuseFailAlloc_2474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2474_, 0, v_a_2468_);
v___x_2473_ = v_reuseFailAlloc_2474_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
return v___x_2473_;
}
}
}
}
else
{
uint8_t v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; 
lean_dec(v___x_2449_);
v___x_2476_ = 0;
v___x_2477_ = lean_box(v___x_2476_);
v___x_2478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2478_, 0, v___x_2477_);
return v___x_2478_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave___lam__0___boxed(lean_object* v___y_2479_, lean_object* v___y_2480_){
_start:
{
lean_object* v_res_2481_; 
v_res_2481_ = l_Lake_RemoteExec_Reclient_leave___lam__0(v___y_2479_);
lean_dec(v___y_2479_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Reclient_leave_spec__3(lean_object* v_as_2482_, size_t v_i_2483_, size_t v_stop_2484_, lean_object* v_b_2485_){
_start:
{
uint8_t v___x_2487_; 
v___x_2487_ = lean_usize_dec_eq(v_i_2483_, v_stop_2484_);
if (v___x_2487_ == 0)
{
lean_object* v___x_2488_; lean_object* v___x_2489_; 
v___x_2488_ = lean_array_uget_borrowed(v_as_2482_, v_i_2483_);
lean_inc(v___x_2488_);
v___x_2489_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy(v___x_2488_);
if (lean_obj_tag(v___x_2489_) == 0)
{
lean_object* v_a_2490_; size_t v___x_2491_; size_t v___x_2492_; 
v_a_2490_ = lean_ctor_get(v___x_2489_, 0);
lean_inc(v_a_2490_);
lean_dec_ref_known(v___x_2489_, 1);
v___x_2491_ = ((size_t)1ULL);
v___x_2492_ = lean_usize_add(v_i_2483_, v___x_2491_);
v_i_2483_ = v___x_2492_;
v_b_2485_ = v_a_2490_;
goto _start;
}
else
{
return v___x_2489_;
}
}
else
{
lean_object* v___x_2494_; 
v___x_2494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2494_, 0, v_b_2485_);
return v___x_2494_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Reclient_leave_spec__3___boxed(lean_object* v_as_2495_, lean_object* v_i_2496_, lean_object* v_stop_2497_, lean_object* v_b_2498_, lean_object* v___y_2499_){
_start:
{
size_t v_i_boxed_2500_; size_t v_stop_boxed_2501_; lean_object* v_res_2502_; 
v_i_boxed_2500_ = lean_unbox_usize(v_i_2496_);
lean_dec(v_i_2496_);
v_stop_boxed_2501_ = lean_unbox_usize(v_stop_2497_);
lean_dec(v_stop_2497_);
v_res_2502_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Reclient_leave_spec__3(v_as_2495_, v_i_boxed_2500_, v_stop_boxed_2501_, v_b_2498_);
lean_dec_ref(v_as_2495_);
return v_res_2502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0(lean_object* v_as_2503_, size_t v_i_2504_, size_t v_stop_2505_, lean_object* v_b_2506_){
_start:
{
lean_object* v_a_2509_; uint8_t v___x_2513_; 
v___x_2513_ = lean_usize_dec_eq(v_i_2504_, v_stop_2505_);
if (v___x_2513_ == 0)
{
lean_object* v___x_2514_; lean_object* v___x_2515_; uint8_t v___x_2516_; 
v___x_2514_ = lean_array_uget_borrowed(v_as_2503_, v_i_2504_);
lean_inc(v___x_2514_);
v___x_2515_ = l_IO_FS_DirEntry_path(v___x_2514_);
v___x_2516_ = l_System_FilePath_isDir(v___x_2515_);
if (v___x_2516_ == 0)
{
lean_dec_ref(v___x_2515_);
v_a_2509_ = v_b_2506_;
goto v___jp_2508_;
}
else
{
lean_object* v___x_2517_; 
v___x_2517_ = lean_array_push(v_b_2506_, v___x_2515_);
v_a_2509_ = v___x_2517_;
goto v___jp_2508_;
}
}
else
{
lean_object* v___x_2518_; 
v___x_2518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2518_, 0, v_b_2506_);
return v___x_2518_;
}
v___jp_2508_:
{
size_t v___x_2510_; size_t v___x_2511_; 
v___x_2510_ = ((size_t)1ULL);
v___x_2511_ = lean_usize_add(v_i_2504_, v___x_2510_);
v_i_2504_ = v___x_2511_;
v_b_2506_ = v_a_2509_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0___boxed(lean_object* v_as_2519_, lean_object* v_i_2520_, lean_object* v_stop_2521_, lean_object* v_b_2522_, lean_object* v___y_2523_){
_start:
{
size_t v_i_boxed_2524_; size_t v_stop_boxed_2525_; lean_object* v_res_2526_; 
v_i_boxed_2524_ = lean_unbox_usize(v_i_2520_);
lean_dec(v_i_2520_);
v_stop_boxed_2525_ = lean_unbox_usize(v_stop_2521_);
lean_dec(v_stop_2521_);
v_res_2526_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0(v_as_2519_, v_i_boxed_2524_, v_stop_boxed_2525_, v_b_2522_);
lean_dec_ref(v_as_2519_);
return v_res_2526_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0(lean_object* v_as_2527_, lean_object* v_start_2528_, lean_object* v_stop_2529_){
_start:
{
lean_object* v___x_2531_; uint8_t v___x_2532_; 
v___x_2531_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0));
v___x_2532_ = lean_nat_dec_lt(v_start_2528_, v_stop_2529_);
if (v___x_2532_ == 0)
{
lean_object* v___x_2533_; 
v___x_2533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2533_, 0, v___x_2531_);
return v___x_2533_;
}
else
{
lean_object* v___x_2534_; uint8_t v___x_2535_; 
v___x_2534_ = lean_array_get_size(v_as_2527_);
v___x_2535_ = lean_nat_dec_le(v_stop_2529_, v___x_2534_);
if (v___x_2535_ == 0)
{
uint8_t v___x_2536_; 
v___x_2536_ = lean_nat_dec_lt(v_start_2528_, v___x_2534_);
if (v___x_2536_ == 0)
{
lean_object* v___x_2537_; 
v___x_2537_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2537_, 0, v___x_2531_);
return v___x_2537_;
}
else
{
size_t v___x_2538_; size_t v___x_2539_; lean_object* v___x_2540_; 
v___x_2538_ = lean_usize_of_nat(v_start_2528_);
v___x_2539_ = lean_usize_of_nat(v___x_2534_);
v___x_2540_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0(v_as_2527_, v___x_2538_, v___x_2539_, v___x_2531_);
return v___x_2540_;
}
}
else
{
size_t v___x_2541_; size_t v___x_2542_; lean_object* v___x_2543_; 
v___x_2541_ = lean_usize_of_nat(v_start_2528_);
v___x_2542_ = lean_usize_of_nat(v_stop_2529_);
v___x_2543_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0_spec__0(v_as_2527_, v___x_2541_, v___x_2542_, v___x_2531_);
return v___x_2543_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0___boxed(lean_object* v_as_2544_, lean_object* v_start_2545_, lean_object* v_stop_2546_, lean_object* v___y_2547_){
_start:
{
lean_object* v_res_2548_; 
v_res_2548_ = l_Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0(v_as_2544_, v_start_2545_, v_stop_2546_);
lean_dec(v_stop_2546_);
lean_dec(v_start_2545_);
lean_dec_ref(v_as_2544_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg(lean_object* v_a_2553_, lean_object* v___x_2554_){
_start:
{
lean_object* v___x_2556_; lean_object* v___x_2557_; 
v___x_2556_ = lean_box(0);
lean_inc_ref(v_a_2553_);
v___x_2557_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f(v_a_2553_);
if (lean_obj_tag(v___x_2557_) == 0)
{
lean_object* v___x_2558_; 
lean_dec_ref(v_a_2553_);
v___x_2558_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2558_, 0, v___x_2556_);
return v___x_2558_;
}
else
{
lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2580_; 
v_isSharedCheck_2580_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2580_ == 0)
{
lean_object* v_unused_2581_; 
v_unused_2581_ = lean_ctor_get(v___x_2557_, 0);
lean_dec(v_unused_2581_);
v___x_2560_ = v___x_2557_;
v_isShared_2561_ = v_isSharedCheck_2580_;
goto v_resetjp_2559_;
}
else
{
lean_dec(v___x_2557_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2580_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___x_2562_; uint8_t v___x_2563_; 
v___x_2562_ = lean_io_mono_ms_now();
v___x_2563_ = lean_nat_dec_le(v___x_2554_, v___x_2562_);
lean_dec(v___x_2562_);
if (v___x_2563_ == 0)
{
uint32_t v___x_2564_; lean_object* v___x_2565_; 
lean_del_object(v___x_2560_);
v___x_2564_ = 20;
v___x_2565_ = l_IO_sleep(v___x_2564_);
goto _start;
}
else
{
lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2578_; 
v___x_2567_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__0));
v___x_2568_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket(v_a_2553_);
v___x_2569_ = lean_string_append(v___x_2567_, v___x_2568_);
lean_dec_ref(v___x_2568_);
v___x_2570_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__1));
v___x_2571_ = lean_string_append(v___x_2569_, v___x_2570_);
v___x_2572_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__2));
v___x_2573_ = lean_string_append(v___x_2571_, v___x_2572_);
v___x_2574_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___closed__3));
v___x_2575_ = lean_string_append(v___x_2573_, v___x_2574_);
v___x_2576_ = lean_mk_io_user_error(v___x_2575_);
if (v_isShared_2561_ == 0)
{
lean_ctor_set(v___x_2560_, 0, v___x_2576_);
v___x_2578_ = v___x_2560_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v___x_2576_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
return v___x_2578_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg___boxed(lean_object* v_a_2582_, lean_object* v___x_2583_, lean_object* v___y_2584_){
_start:
{
lean_object* v_res_2585_; 
v_res_2585_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg(v_a_2582_, v___x_2583_);
lean_dec(v___x_2583_);
return v_res_2585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__2(lean_object* v___x_2586_, lean_object* v_as_2587_, size_t v_sz_2588_, size_t v_i_2589_, lean_object* v_b_2590_){
_start:
{
uint8_t v___x_2592_; 
v___x_2592_ = lean_usize_dec_lt(v_i_2589_, v_sz_2588_);
if (v___x_2592_ == 0)
{
lean_object* v___x_2593_; 
v___x_2593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2593_, 0, v_b_2590_);
return v___x_2593_;
}
else
{
lean_object* v___x_2594_; lean_object* v_a_2595_; lean_object* v___x_2596_; 
v___x_2594_ = lean_box(0);
v_a_2595_ = lean_array_uget_borrowed(v_as_2587_, v_i_2589_);
lean_inc(v_a_2595_);
v___x_2596_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg(v_a_2595_, v___x_2586_);
if (lean_obj_tag(v___x_2596_) == 0)
{
size_t v___x_2597_; size_t v___x_2598_; 
lean_dec_ref_known(v___x_2596_, 1);
v___x_2597_ = ((size_t)1ULL);
v___x_2598_ = lean_usize_add(v_i_2589_, v___x_2597_);
v_i_2589_ = v___x_2598_;
v_b_2590_ = v___x_2594_;
goto _start;
}
else
{
return v___x_2596_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__2___boxed(lean_object* v___x_2600_, lean_object* v_as_2601_, lean_object* v_sz_2602_, lean_object* v_i_2603_, lean_object* v_b_2604_, lean_object* v___y_2605_){
_start:
{
size_t v_sz_boxed_2606_; size_t v_i_boxed_2607_; lean_object* v_res_2608_; 
v_sz_boxed_2606_ = lean_unbox_usize(v_sz_2602_);
lean_dec(v_sz_2602_);
v_i_boxed_2607_ = lean_unbox_usize(v_i_2603_);
lean_dec(v_i_2603_);
v_res_2608_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__2(v___x_2600_, v_as_2601_, v_sz_boxed_2606_, v_i_boxed_2607_, v_b_2604_);
lean_dec_ref(v_as_2601_);
lean_dec(v___x_2600_);
return v_res_2608_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave(lean_object* v_r_2610_){
_start:
{
lean_object* v___y_2613_; lean_object* v___y_2614_; lean_object* v_home_2623_; uint8_t v_own_2624_; lean_object* v_runFiles_2625_; lean_object* v_runFilesLock_2626_; lean_object* v_children_2627_; lean_object* v___f_2664_; lean_object* v___x_2665_; 
v_home_2623_ = lean_ctor_get(v_r_2610_, 0);
lean_inc_ref(v_home_2623_);
v_own_2624_ = lean_ctor_get_uint8(v_r_2610_, sizeof(void*)*15);
v_runFiles_2625_ = lean_ctor_get(v_r_2610_, 11);
lean_inc_ref(v_runFiles_2625_);
v_runFilesLock_2626_ = lean_ctor_get(v_r_2610_, 12);
lean_inc(v_runFilesLock_2626_);
v_children_2627_ = lean_ctor_get(v_r_2610_, 13);
lean_inc_ref(v_children_2627_);
lean_dec_ref(v_r_2610_);
v___f_2664_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_leave___closed__0));
v___x_2665_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_children_2627_, v___f_2664_);
if (lean_obj_tag(v___x_2665_) == 0)
{
lean_object* v_a_2666_; uint8_t v___x_2667_; 
v_a_2666_ = lean_ctor_get(v___x_2665_, 0);
lean_inc(v_a_2666_);
lean_dec_ref_known(v___x_2665_, 1);
v___x_2667_ = lean_unbox(v_a_2666_);
lean_dec(v_a_2666_);
if (v___x_2667_ == 0)
{
lean_dec(v_runFilesLock_2626_);
lean_dec_ref(v_runFiles_2625_);
goto v___jp_2628_;
}
else
{
lean_object* v___x_2668_; 
v___x_2668_ = l_Lake_removeDirAllIfExists(v_runFiles_2625_);
lean_dec_ref(v___x_2668_);
goto v___jp_2661_;
}
}
else
{
lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2676_; 
lean_dec(v_runFilesLock_2626_);
lean_dec_ref(v_runFiles_2625_);
lean_dec_ref(v_home_2623_);
v_a_2669_ = lean_ctor_get(v___x_2665_, 0);
v_isSharedCheck_2676_ = !lean_is_exclusive(v___x_2665_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2671_ = v___x_2665_;
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_a_2669_);
lean_dec(v___x_2665_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2674_; 
if (v_isShared_2672_ == 0)
{
v___x_2674_ = v___x_2671_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_a_2669_);
v___x_2674_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
return v___x_2674_;
}
}
}
v___jp_2612_:
{
lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v___x_2618_; size_t v_sz_2619_; size_t v___x_2620_; lean_object* v___x_2621_; 
v___x_2615_ = lean_io_mono_ms_now();
v___x_2616_ = lean_unsigned_to_nat(10000u);
v___x_2617_ = lean_nat_add(v___x_2615_, v___x_2616_);
lean_dec(v___x_2615_);
v___x_2618_ = lean_box(0);
v_sz_2619_ = lean_array_size(v___y_2614_);
v___x_2620_ = ((size_t)0ULL);
v___x_2621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_RemoteExec_Reclient_leave_spec__2(v___x_2617_, v___y_2614_, v_sz_2619_, v___x_2620_, v___x_2618_);
lean_dec_ref(v___y_2614_);
lean_dec(v___x_2617_);
if (lean_obj_tag(v___x_2621_) == 0)
{
lean_object* v___x_2622_; 
lean_dec_ref_known(v___x_2621_, 1);
v___x_2622_ = l_Lake_removeDirAllIfExists(v___y_2613_);
lean_dec_ref(v___y_2613_);
return v___x_2622_;
}
else
{
lean_dec_ref(v___y_2613_);
return v___x_2621_;
}
}
v___jp_2628_:
{
if (v_own_2624_ == 0)
{
lean_object* v___x_2629_; lean_object* v___x_2630_; 
lean_dec_ref(v_home_2623_);
v___x_2629_ = lean_box(0);
v___x_2630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2630_, 0, v___x_2629_);
return v___x_2630_;
}
else
{
lean_object* v___x_2631_; 
v___x_2631_ = lean_io_read_dir(v_home_2623_);
if (lean_obj_tag(v___x_2631_) == 0)
{
lean_object* v_a_2632_; lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; 
v_a_2632_ = lean_ctor_get(v___x_2631_, 0);
lean_inc(v_a_2632_);
lean_dec_ref_known(v___x_2631_, 1);
v___x_2633_ = lean_unsigned_to_nat(0u);
v___x_2634_ = lean_array_get_size(v_a_2632_);
v___x_2635_ = l_Array_filterMapM___at___00Lake_RemoteExec_Reclient_leave_spec__0(v_a_2632_, v___x_2633_, v___x_2634_);
lean_dec(v_a_2632_);
if (lean_obj_tag(v___x_2635_) == 0)
{
lean_object* v_a_2636_; lean_object* v___x_2637_; uint8_t v___x_2638_; 
v_a_2636_ = lean_ctor_get(v___x_2635_, 0);
lean_inc(v_a_2636_);
lean_dec_ref_known(v___x_2635_, 1);
v___x_2637_ = lean_array_get_size(v_a_2636_);
v___x_2638_ = lean_nat_dec_lt(v___x_2633_, v___x_2637_);
if (v___x_2638_ == 0)
{
v___y_2613_ = v_home_2623_;
v___y_2614_ = v_a_2636_;
goto v___jp_2612_;
}
else
{
lean_object* v___x_2639_; size_t v___x_2640_; size_t v___x_2641_; lean_object* v___x_2642_; 
v___x_2639_ = lean_box(0);
v___x_2640_ = ((size_t)0ULL);
v___x_2641_ = lean_usize_of_nat(v___x_2637_);
v___x_2642_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_Reclient_leave_spec__3(v_a_2636_, v___x_2640_, v___x_2641_, v___x_2639_);
if (lean_obj_tag(v___x_2642_) == 0)
{
lean_dec_ref_known(v___x_2642_, 1);
v___y_2613_ = v_home_2623_;
v___y_2614_ = v_a_2636_;
goto v___jp_2612_;
}
else
{
lean_dec(v_a_2636_);
lean_dec_ref(v_home_2623_);
return v___x_2642_;
}
}
}
else
{
lean_object* v_a_2643_; lean_object* v___x_2645_; uint8_t v_isShared_2646_; uint8_t v_isSharedCheck_2650_; 
lean_dec_ref(v_home_2623_);
v_a_2643_ = lean_ctor_get(v___x_2635_, 0);
v_isSharedCheck_2650_ = !lean_is_exclusive(v___x_2635_);
if (v_isSharedCheck_2650_ == 0)
{
v___x_2645_ = v___x_2635_;
v_isShared_2646_ = v_isSharedCheck_2650_;
goto v_resetjp_2644_;
}
else
{
lean_inc(v_a_2643_);
lean_dec(v___x_2635_);
v___x_2645_ = lean_box(0);
v_isShared_2646_ = v_isSharedCheck_2650_;
goto v_resetjp_2644_;
}
v_resetjp_2644_:
{
lean_object* v___x_2648_; 
if (v_isShared_2646_ == 0)
{
v___x_2648_ = v___x_2645_;
goto v_reusejp_2647_;
}
else
{
lean_object* v_reuseFailAlloc_2649_; 
v_reuseFailAlloc_2649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2649_, 0, v_a_2643_);
v___x_2648_ = v_reuseFailAlloc_2649_;
goto v_reusejp_2647_;
}
v_reusejp_2647_:
{
return v___x_2648_;
}
}
}
}
else
{
lean_object* v_a_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2658_; 
lean_dec_ref(v_home_2623_);
v_a_2651_ = lean_ctor_get(v___x_2631_, 0);
v_isSharedCheck_2658_ = !lean_is_exclusive(v___x_2631_);
if (v_isSharedCheck_2658_ == 0)
{
v___x_2653_ = v___x_2631_;
v_isShared_2654_ = v_isSharedCheck_2658_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_a_2651_);
lean_dec(v___x_2631_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2658_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
lean_object* v___x_2656_; 
if (v_isShared_2654_ == 0)
{
v___x_2656_ = v___x_2653_;
goto v_reusejp_2655_;
}
else
{
lean_object* v_reuseFailAlloc_2657_; 
v_reuseFailAlloc_2657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2657_, 0, v_a_2651_);
v___x_2656_ = v_reuseFailAlloc_2657_;
goto v_reusejp_2655_;
}
v_reusejp_2655_:
{
return v___x_2656_;
}
}
}
}
}
v___jp_2659_:
{
lean_object* v___x_2660_; 
v___x_2660_ = lean_io_prim_handle_unlock(v_runFilesLock_2626_);
lean_dec(v_runFilesLock_2626_);
lean_dec_ref(v___x_2660_);
goto v___jp_2628_;
}
v___jp_2661_:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___x_2662_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runFilesLockPath(v_runFiles_2625_);
v___x_2663_ = l_Lake_removeFileIfExists(v___x_2662_);
lean_dec_ref(v___x_2662_);
lean_dec_ref(v___x_2663_);
goto v___jp_2659_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_leave___boxed(lean_object* v_r_2677_, lean_object* v_a_2678_){
_start:
{
lean_object* v_res_2679_; 
v_res_2679_ = l_Lake_RemoteExec_Reclient_leave(v_r_2677_);
return v_res_2679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1(lean_object* v_a_2680_, lean_object* v___x_2681_, lean_object* v_inst_2682_, lean_object* v_a_2683_){
_start:
{
lean_object* v___x_2685_; 
v___x_2685_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___redArg(v_a_2680_, v___x_2681_);
return v___x_2685_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1___boxed(lean_object* v_a_2686_, lean_object* v___x_2687_, lean_object* v_inst_2688_, lean_object* v_a_2689_, lean_object* v___y_2690_){
_start:
{
lean_object* v_res_2691_; 
v_res_2691_ = l___private_Init_While_0__repeatM_erased___at___00Lake_RemoteExec_Reclient_leave_spec__1(v_a_2686_, v___x_2687_, v_inst_2688_, v_a_2689_);
lean_dec(v___x_2687_);
return v_res_2691_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4(lean_object* v_a_2692_, lean_object* v_a_2693_, lean_object* v___y_2694_){
_start:
{
lean_object* v___x_2696_; 
v___x_2696_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg(v_a_2692_, v_a_2693_);
return v___x_2696_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___boxed(lean_object* v_a_2697_, lean_object* v_a_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_){
_start:
{
lean_object* v_res_2701_; 
v_res_2701_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4(v_a_2697_, v_a_2698_, v___y_2699_);
lean_dec(v___y_2699_);
lean_dec(v_a_2697_);
return v_res_2701_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome(){
_start:
{
lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; 
v___x_2713_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__0));
v___x_2714_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__3));
v___x_2715_ = lean_unsigned_to_nat(0u);
v___x_2716_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_endProxy___closed__7));
v___x_2717_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram(v___x_2713_, v___x_2714_, v___x_2716_);
if (lean_obj_tag(v___x_2717_) == 0)
{
lean_object* v_a_2718_; lean_object* v___x_2720_; uint8_t v_isShared_2721_; uint8_t v_isSharedCheck_2743_; 
v_a_2718_ = lean_ctor_get(v___x_2717_, 0);
v_isSharedCheck_2743_ = !lean_is_exclusive(v___x_2717_);
if (v_isSharedCheck_2743_ == 0)
{
v___x_2720_ = v___x_2717_;
v_isShared_2721_ = v_isSharedCheck_2743_;
goto v_resetjp_2719_;
}
else
{
lean_inc(v_a_2718_);
lean_dec(v___x_2717_);
v___x_2720_ = lean_box(0);
v_isShared_2721_ = v_isSharedCheck_2743_;
goto v_resetjp_2719_;
}
v_resetjp_2719_:
{
uint32_t v_exitCode_2722_; lean_object* v_stdout_2723_; lean_object* v_stderr_2724_; uint32_t v___x_2725_; uint8_t v___x_2726_; 
v_exitCode_2722_ = lean_ctor_get_uint32(v_a_2718_, sizeof(void*)*2);
v_stdout_2723_ = lean_ctor_get(v_a_2718_, 0);
lean_inc_ref(v_stdout_2723_);
v_stderr_2724_ = lean_ctor_get(v_a_2718_, 1);
lean_inc_ref(v_stderr_2724_);
lean_dec(v_a_2718_);
v___x_2725_ = 0;
v___x_2726_ = lean_uint32_dec_eq(v_exitCode_2722_, v___x_2725_);
if (v___x_2726_ == 0)
{
lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2731_; 
lean_dec_ref(v_stdout_2723_);
v___x_2727_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___closed__4));
v___x_2728_ = lean_string_append(v___x_2727_, v_stderr_2724_);
lean_dec_ref(v_stderr_2724_);
v___x_2729_ = lean_mk_io_user_error(v___x_2728_);
if (v_isShared_2721_ == 0)
{
lean_ctor_set_tag(v___x_2720_, 1);
lean_ctor_set(v___x_2720_, 0, v___x_2729_);
v___x_2731_ = v___x_2720_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2732_; 
v_reuseFailAlloc_2732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2732_, 0, v___x_2729_);
v___x_2731_ = v_reuseFailAlloc_2732_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
return v___x_2731_;
}
}
else
{
lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v_str_2736_; lean_object* v_startInclusive_2737_; lean_object* v_endExclusive_2738_; lean_object* v___x_2739_; lean_object* v___x_2741_; 
lean_dec_ref(v_stderr_2724_);
v___x_2733_ = lean_string_utf8_byte_size(v_stdout_2723_);
v___x_2734_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2734_, 0, v_stdout_2723_);
lean_ctor_set(v___x_2734_, 1, v___x_2715_);
lean_ctor_set(v___x_2734_, 2, v___x_2733_);
v___x_2735_ = l_String_Slice_trimAscii(v___x_2734_);
v_str_2736_ = lean_ctor_get(v___x_2735_, 0);
lean_inc_ref(v_str_2736_);
v_startInclusive_2737_ = lean_ctor_get(v___x_2735_, 1);
lean_inc(v_startInclusive_2737_);
v_endExclusive_2738_ = lean_ctor_get(v___x_2735_, 2);
lean_inc(v_endExclusive_2738_);
lean_dec_ref(v___x_2735_);
v___x_2739_ = lean_string_utf8_extract_fast(v_str_2736_, v_startInclusive_2737_, v_endExclusive_2738_);
lean_dec(v_endExclusive_2738_);
lean_dec(v_startInclusive_2737_);
lean_dec_ref(v_str_2736_);
if (v_isShared_2721_ == 0)
{
lean_ctor_set(v___x_2720_, 0, v___x_2739_);
v___x_2741_ = v___x_2720_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2739_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
return v___x_2741_;
}
}
}
}
else
{
lean_object* v_a_2744_; lean_object* v___x_2746_; uint8_t v_isShared_2747_; uint8_t v_isSharedCheck_2751_; 
v_a_2744_ = lean_ctor_get(v___x_2717_, 0);
v_isSharedCheck_2751_ = !lean_is_exclusive(v___x_2717_);
if (v_isSharedCheck_2751_ == 0)
{
v___x_2746_ = v___x_2717_;
v_isShared_2747_ = v_isSharedCheck_2751_;
goto v_resetjp_2745_;
}
else
{
lean_inc(v_a_2744_);
lean_dec(v___x_2717_);
v___x_2746_ = lean_box(0);
v_isShared_2747_ = v_isSharedCheck_2751_;
goto v_resetjp_2745_;
}
v_resetjp_2745_:
{
lean_object* v___x_2749_; 
if (v_isShared_2747_ == 0)
{
v___x_2749_ = v___x_2746_;
goto v_reusejp_2748_;
}
else
{
lean_object* v_reuseFailAlloc_2750_; 
v_reuseFailAlloc_2750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2750_, 0, v_a_2744_);
v___x_2749_ = v_reuseFailAlloc_2750_;
goto v_reusejp_2748_;
}
v_reusejp_2748_:
{
return v___x_2749_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome___boxed(lean_object* v_a_2752_){
_start:
{
lean_object* v_res_2753_; 
v_res_2753_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome();
return v_res_2753_;
}
}
static lean_object* _init_l_Lake_RemoteExec_Reclient_start___lam__0___closed__0(void){
_start:
{
lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; 
v___x_2754_ = lean_box(0);
v___x_2755_ = lean_unsigned_to_nat(16u);
v___x_2756_ = lean_mk_array(v___x_2755_, v___x_2754_);
return v___x_2756_;
}
}
static lean_object* _init_l_Lake_RemoteExec_Reclient_start___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; 
v___x_2757_ = lean_obj_once(&l_Lake_RemoteExec_Reclient_start___lam__0___closed__0, &l_Lake_RemoteExec_Reclient_start___lam__0___closed__0_once, _init_l_Lake_RemoteExec_Reclient_start___lam__0___closed__0);
v___x_2758_ = lean_unsigned_to_nat(0u);
v___x_2759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2759_, 0, v___x_2758_);
lean_ctor_set(v___x_2759_, 1, v___x_2757_);
return v___x_2759_;
}
}
static lean_object* _init_l_Lake_RemoteExec_Reclient_start___lam__0___closed__2(void){
_start:
{
lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2760_ = lean_obj_once(&l_Lake_RemoteExec_Reclient_start___lam__0___closed__1, &l_Lake_RemoteExec_Reclient_start___lam__0___closed__1_once, _init_l_Lake_RemoteExec_Reclient_start___lam__0___closed__1);
v___x_2761_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2760_);
return v___x_2761_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start___lam__0(lean_object* v_a_2764_, lean_object* v_a_2765_, lean_object* v_fst_2766_, lean_object* v_instanceName_2767_, lean_object* v_auth_2768_, lean_object* v_home_2769_, uint8_t v___y_2770_, lean_object* v___x_2771_, lean_object* v_a_2772_, lean_object* v___x_2773_, lean_object* v_fst_2774_, lean_object* v_snd_2775_, lean_object* v_____do__lift_2776_){
_start:
{
lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v_env_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; 
v___x_2778_ = lean_unsigned_to_nat(0u);
v___x_2779_ = lean_st_mk_ref(v___x_2778_);
v___x_2780_ = lean_box(0);
v___x_2781_ = lean_st_mk_ref(v___x_2780_);
v___x_2782_ = lean_obj_once(&l_Lake_RemoteExec_Reclient_start___lam__0___closed__2, &l_Lake_RemoteExec_Reclient_start___lam__0___closed__2_once, _init_l_Lake_RemoteExec_Reclient_start___lam__0___closed__2);
v___x_2783_ = l_Std_Mutex_new___redArg(v___x_2782_);
v___x_2784_ = l_Std_Mutex_new___redArg(v___x_2780_);
v_env_2785_ = lean_ctor_get(v_a_2764_, 0);
v___x_2786_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__6));
lean_inc_ref(v_a_2765_);
v___x_2787_ = l_System_FilePath_join(v_a_2765_, v___x_2786_);
v___x_2788_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___lam__0___closed__3));
v___x_2789_ = lean_string_append(v___x_2788_, v_fst_2766_);
v___x_2790_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___lam__0___closed__4));
v___x_2791_ = lean_string_append(v___x_2790_, v_instanceName_2767_);
v___x_2792_ = lean_unsigned_to_nat(2u);
v___x_2793_ = lean_mk_empty_array_with_capacity(v___x_2792_);
v___x_2794_ = lean_array_push(v___x_2793_, v___x_2789_);
v___x_2795_ = lean_array_push(v___x_2794_, v___x_2791_);
v___x_2796_ = l_Array_append___redArg(v___x_2795_, v_auth_2768_);
lean_inc_ref(v_env_2785_);
v___x_2797_ = lean_alloc_ctor(0, 15, 1);
lean_ctor_set(v___x_2797_, 0, v_home_2769_);
lean_ctor_set(v___x_2797_, 1, v___x_2771_);
lean_ctor_set(v___x_2797_, 2, v_a_2772_);
lean_ctor_set(v___x_2797_, 3, v_a_2765_);
lean_ctor_set(v___x_2797_, 4, v___x_2773_);
lean_ctor_set(v___x_2797_, 5, v___x_2787_);
lean_ctor_set(v___x_2797_, 6, v_____do__lift_2776_);
lean_ctor_set(v___x_2797_, 7, v___x_2796_);
lean_ctor_set(v___x_2797_, 8, v_env_2785_);
lean_ctor_set(v___x_2797_, 9, v___x_2779_);
lean_ctor_set(v___x_2797_, 10, v___x_2781_);
lean_ctor_set(v___x_2797_, 11, v_fst_2774_);
lean_ctor_set(v___x_2797_, 12, v_snd_2775_);
lean_ctor_set(v___x_2797_, 13, v___x_2783_);
lean_ctor_set(v___x_2797_, 14, v___x_2784_);
lean_ctor_set_uint8(v___x_2797_, sizeof(void*)*15, v___y_2770_);
v___x_2798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2798_, 0, v___x_2797_);
v___x_2799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2799_, 0, v___x_2798_);
return v___x_2799_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start___lam__0___boxed(lean_object* v_a_2800_, lean_object* v_a_2801_, lean_object* v_fst_2802_, lean_object* v_instanceName_2803_, lean_object* v_auth_2804_, lean_object* v_home_2805_, lean_object* v___y_2806_, lean_object* v___x_2807_, lean_object* v_a_2808_, lean_object* v___x_2809_, lean_object* v_fst_2810_, lean_object* v_snd_2811_, lean_object* v_____do__lift_2812_, lean_object* v___y_2813_){
_start:
{
uint8_t v___y_4315__boxed_2814_; lean_object* v_res_2815_; 
v___y_4315__boxed_2814_ = lean_unbox(v___y_2806_);
v_res_2815_ = l_Lake_RemoteExec_Reclient_start___lam__0(v_a_2800_, v_a_2801_, v_fst_2802_, v_instanceName_2803_, v_auth_2804_, v_home_2805_, v___y_4315__boxed_2814_, v___x_2807_, v_a_2808_, v___x_2809_, v_fst_2810_, v_snd_2811_, v_____do__lift_2812_);
lean_dec_ref(v_auth_2804_);
lean_dec_ref(v_instanceName_2803_);
lean_dec_ref(v_fst_2802_);
lean_dec_ref(v_a_2800_);
return v_res_2815_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0(size_t v_sz_2817_, size_t v_i_2818_, lean_object* v_bs_2819_){
_start:
{
uint8_t v___x_2820_; 
v___x_2820_ = lean_usize_dec_lt(v_i_2818_, v_sz_2817_);
if (v___x_2820_ == 0)
{
return v_bs_2819_;
}
else
{
lean_object* v_v_2821_; lean_object* v___x_2822_; lean_object* v_bs_x27_2823_; lean_object* v___y_2825_; lean_object* v___y_2831_; lean_object* v___y_2832_; lean_object* v_head_2837_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; 
v_v_2821_ = lean_array_uget(v_bs_2819_, v_i_2818_);
v___x_2822_ = lean_unsigned_to_nat(0u);
v_bs_x27_2823_ = lean_array_uset(v_bs_2819_, v_i_2818_, v___x_2822_);
v___x_2839_ = lean_unsigned_to_nat(2u);
v___x_2840_ = lean_string_utf8_byte_size(v_v_2821_);
lean_inc(v_v_2821_);
v___x_2841_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2841_, 0, v_v_2821_);
lean_ctor_set(v___x_2841_, 1, v___x_2822_);
lean_ctor_set(v___x_2841_, 2, v___x_2840_);
v___x_2842_ = l_String_Slice_Pos_nextn(v___x_2841_, v___x_2822_, v___x_2839_);
lean_dec_ref_known(v___x_2841_, 3);
v___x_2843_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2843_, 0, v_v_2821_);
lean_ctor_set(v___x_2843_, 1, v___x_2842_);
lean_ctor_set(v___x_2843_, 2, v___x_2840_);
v___x_2844_ = l_String_Slice_toString(v___x_2843_);
lean_dec_ref_known(v___x_2843_, 3);
v___x_2845_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__1___closed__0));
v___x_2846_ = lean_box(0);
v___x_2847_ = l_String_splitOnAux(v___x_2844_, v___x_2845_, v___x_2822_, v___x_2822_, v___x_2822_, v___x_2846_);
lean_dec_ref(v___x_2844_);
if (lean_obj_tag(v___x_2847_) == 1)
{
lean_object* v_tail_2848_; 
v_tail_2848_ = lean_ctor_get(v___x_2847_, 1);
if (lean_obj_tag(v_tail_2848_) == 1)
{
lean_object* v_head_2849_; lean_object* v___x_2851_; uint8_t v_isShared_2852_; uint8_t v_isSharedCheck_2859_; 
lean_inc_ref(v_tail_2848_);
v_head_2849_ = lean_ctor_get(v___x_2847_, 0);
v_isSharedCheck_2859_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2859_ == 0)
{
lean_object* v_unused_2860_; 
v_unused_2860_ = lean_ctor_get(v___x_2847_, 1);
lean_dec(v_unused_2860_);
v___x_2851_ = v___x_2847_;
v_isShared_2852_ = v_isSharedCheck_2859_;
goto v_resetjp_2850_;
}
else
{
lean_inc(v_head_2849_);
lean_dec(v___x_2847_);
v___x_2851_ = lean_box(0);
v_isShared_2852_ = v_isSharedCheck_2859_;
goto v_resetjp_2850_;
}
v_resetjp_2850_:
{
lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2857_; 
v___x_2853_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29));
v___x_2854_ = lean_string_append(v___x_2853_, v_head_2849_);
lean_dec(v_head_2849_);
v___x_2855_ = l_String_intercalate(v___x_2845_, v_tail_2848_);
if (v_isShared_2852_ == 0)
{
lean_ctor_set_tag(v___x_2851_, 0);
lean_ctor_set(v___x_2851_, 1, v___x_2855_);
lean_ctor_set(v___x_2851_, 0, v___x_2854_);
v___x_2857_ = v___x_2851_;
goto v_reusejp_2856_;
}
else
{
lean_object* v_reuseFailAlloc_2858_; 
v_reuseFailAlloc_2858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2858_, 0, v___x_2854_);
lean_ctor_set(v_reuseFailAlloc_2858_, 1, v___x_2855_);
v___x_2857_ = v_reuseFailAlloc_2858_;
goto v_reusejp_2856_;
}
v_reusejp_2856_:
{
v___y_2825_ = v___x_2857_;
goto v___jp_2824_;
}
}
}
else
{
lean_object* v_head_2861_; 
v_head_2861_ = lean_ctor_get(v___x_2847_, 0);
lean_inc(v_head_2861_);
lean_dec_ref_known(v___x_2847_, 2);
v_head_2837_ = v_head_2861_;
goto v___jp_2836_;
}
}
else
{
if (lean_obj_tag(v___x_2847_) == 0)
{
lean_object* v___x_2862_; lean_object* v___x_2863_; 
v___x_2862_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29));
v___x_2863_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___y_2831_ = v___x_2862_;
v___y_2832_ = v___x_2863_;
goto v___jp_2830_;
}
else
{
lean_object* v_head_2864_; 
v_head_2864_ = lean_ctor_get(v___x_2847_, 0);
lean_inc(v_head_2864_);
lean_dec_ref_known(v___x_2847_, 2);
v_head_2837_ = v_head_2864_;
goto v___jp_2836_;
}
}
v___jp_2824_:
{
size_t v___x_2826_; size_t v___x_2827_; lean_object* v___x_2828_; 
v___x_2826_ = ((size_t)1ULL);
v___x_2827_ = lean_usize_add(v_i_2818_, v___x_2826_);
v___x_2828_ = lean_array_uset(v_bs_x27_2823_, v_i_2818_, v___y_2825_);
v_i_2818_ = v___x_2827_;
v_bs_2819_ = v___x_2828_;
goto _start;
}
v___jp_2830_:
{
lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; 
lean_inc_ref(v___y_2831_);
v___x_2833_ = lean_string_append(v___y_2831_, v___y_2832_);
lean_dec_ref(v___y_2832_);
v___x_2834_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0));
v___x_2835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2835_, 0, v___x_2833_);
lean_ctor_set(v___x_2835_, 1, v___x_2834_);
v___y_2825_ = v___x_2835_;
goto v___jp_2824_;
}
v___jp_2836_:
{
lean_object* v___x_2838_; 
v___x_2838_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_isProxyVariable___closed__29));
v___y_2831_ = v___x_2838_;
v___y_2832_ = v_head_2837_;
goto v___jp_2830_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___boxed(lean_object* v_sz_2865_, lean_object* v_i_2866_, lean_object* v_bs_2867_){
_start:
{
size_t v_sz_boxed_2868_; size_t v_i_boxed_2869_; lean_object* v_res_2870_; 
v_sz_boxed_2868_ = lean_unbox_usize(v_sz_2865_);
lean_dec(v_sz_2865_);
v_i_boxed_2869_ = lean_unbox_usize(v_i_2866_);
lean_dec(v_i_2866_);
v_res_2870_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0(v_sz_boxed_2868_, v_i_boxed_2869_, v_bs_2867_);
return v_res_2870_;
}
}
static lean_object* _init_l_Lake_RemoteExec_Reclient_start___closed__17(void){
_start:
{
lean_object* v___x_2895_; lean_object* v___x_2896_; 
v___x_2895_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__16));
v___x_2896_ = lean_mk_io_user_error(v___x_2895_);
return v___x_2896_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start(lean_object* v_cfg_2897_){
_start:
{
lean_object* v___y_2900_; uint8_t v___y_2901_; lean_object* v_a_2902_; lean_object* v___y_2922_; uint8_t v___y_2923_; lean_object* v___y_2924_; lean_object* v_endpoint_2934_; lean_object* v_instanceName_2935_; lean_object* v_binDir_2936_; lean_object* v_caCert_x3f_2937_; lean_object* v_credentialsHelper_x3f_2938_; lean_object* v_logDir_x3f_2939_; lean_object* v___y_2941_; lean_object* v___y_2942_; lean_object* v___y_2943_; lean_object* v___y_2944_; lean_object* v___y_2945_; uint8_t v___y_2946_; lean_object* v___y_2947_; lean_object* v___y_2948_; lean_object* v___y_2949_; lean_object* v___y_2950_; uint8_t v___y_2951_; lean_object* v___y_2952_; lean_object* v_a_2953_; lean_object* v___y_2968_; lean_object* v___y_2969_; lean_object* v___y_2970_; uint8_t v___y_2971_; lean_object* v___y_2972_; lean_object* v___y_2973_; uint8_t v___y_2974_; lean_object* v___y_2975_; lean_object* v___y_2976_; lean_object* v_home_2977_; lean_object* v___y_2998_; lean_object* v___y_2999_; lean_object* v___y_3000_; lean_object* v___y_3001_; lean_object* v___y_3002_; lean_object* v___y_3003_; lean_object* v___y_3004_; lean_object* v___y_3005_; lean_object* v___y_3006_; lean_object* v___y_3007_; uint8_t v___y_3008_; lean_object* v___y_3044_; lean_object* v___y_3045_; lean_object* v___y_3046_; lean_object* v___y_3047_; lean_object* v___y_3048_; lean_object* v___y_3049_; lean_object* v___y_3050_; lean_object* v___y_3051_; lean_object* v___y_3052_; lean_object* v___y_3053_; lean_object* v___y_3054_; lean_object* v___y_3055_; lean_object* v___y_3056_; lean_object* v___y_3057_; lean_object* v___y_3058_; lean_object* v___y_3059_; lean_object* v___y_3079_; lean_object* v___y_3080_; lean_object* v___y_3081_; lean_object* v___y_3082_; lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3086_; lean_object* v___y_3087_; lean_object* v___y_3088_; lean_object* v___y_3089_; lean_object* v___y_3090_; lean_object* v___y_3091_; lean_object* v___y_3098_; uint8_t v___y_3099_; lean_object* v_auth_3100_; lean_object* v___x_3142_; lean_object* v___x_3143_; uint8_t v___x_3144_; 
v_endpoint_2934_ = lean_ctor_get(v_cfg_2897_, 0);
v_instanceName_2935_ = lean_ctor_get(v_cfg_2897_, 1);
lean_inc_ref(v_instanceName_2935_);
v_binDir_2936_ = lean_ctor_get(v_cfg_2897_, 2);
v_caCert_x3f_2937_ = lean_ctor_get(v_cfg_2897_, 3);
v_credentialsHelper_x3f_2938_ = lean_ctor_get(v_cfg_2897_, 4);
v_logDir_x3f_2939_ = lean_ctor_get(v_cfg_2897_, 5);
v___x_3142_ = lean_string_utf8_byte_size(v_endpoint_2934_);
v___x_3143_ = lean_unsigned_to_nat(8u);
v___x_3144_ = lean_nat_dec_le(v___x_3143_, v___x_3142_);
if (v___x_3144_ == 0)
{
goto v___jp_3132_;
}
else
{
lean_object* v___x_3145_; lean_object* v___x_3146_; uint8_t v___x_3147_; 
v___x_3145_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__12));
v___x_3146_ = lean_unsigned_to_nat(0u);
v___x_3147_ = lean_string_memcmp(v_endpoint_2934_, v___x_3145_, v___x_3146_, v___x_3146_, v___x_3143_);
if (v___x_3147_ == 0)
{
goto v___jp_3132_;
}
else
{
lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; uint8_t v___x_3152_; 
lean_inc_ref_n(v_endpoint_2934_, 2);
v___x_3148_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3148_, 0, v_endpoint_2934_);
lean_ctor_set(v___x_3148_, 1, v___x_3146_);
lean_ctor_set(v___x_3148_, 2, v___x_3142_);
v___x_3149_ = l_String_Slice_Pos_nextn(v___x_3148_, v___x_3146_, v___x_3143_);
lean_dec_ref_known(v___x_3148_, 3);
v___x_3150_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3150_, 0, v_endpoint_2934_);
lean_ctor_set(v___x_3150_, 1, v___x_3149_);
lean_ctor_set(v___x_3150_, 2, v___x_3142_);
v___x_3151_ = l_String_Slice_toString(v___x_3150_);
lean_dec_ref_known(v___x_3150_, 3);
v___x_3152_ = 0;
if (lean_obj_tag(v_credentialsHelper_x3f_2938_) == 1)
{
lean_object* v_val_3153_; lean_object* v___x_3154_; 
v_val_3153_ = lean_ctor_get(v_credentialsHelper_x3f_2938_, 0);
lean_inc(v_val_3153_);
v___x_3154_ = lean_io_realpath(v_val_3153_);
if (lean_obj_tag(v___x_3154_) == 0)
{
lean_object* v_a_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; 
v_a_3155_ = lean_ctor_get(v___x_3154_, 0);
lean_inc(v_a_3155_);
lean_dec_ref_known(v___x_3154_, 1);
v___x_3156_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__13));
v___x_3157_ = lean_string_append(v___x_3156_, v_a_3155_);
lean_dec(v_a_3155_);
v___x_3158_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__14));
v___x_3159_ = lean_unsigned_to_nat(2u);
v___x_3160_ = lean_mk_empty_array_with_capacity(v___x_3159_);
v___x_3161_ = lean_array_push(v___x_3160_, v___x_3157_);
v___x_3162_ = lean_array_push(v___x_3161_, v___x_3158_);
if (lean_obj_tag(v_caCert_x3f_2937_) == 1)
{
lean_object* v_val_3163_; lean_object* v___x_3164_; 
v_val_3163_ = lean_ctor_get(v_caCert_x3f_2937_, 0);
lean_inc(v_val_3163_);
v___x_3164_ = lean_io_realpath(v_val_3163_);
if (lean_obj_tag(v___x_3164_) == 0)
{
lean_object* v_a_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; 
v_a_3165_ = lean_ctor_get(v___x_3164_, 0);
lean_inc(v_a_3165_);
lean_dec_ref_known(v___x_3164_, 1);
v___x_3166_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__15));
v___x_3167_ = lean_string_append(v___x_3166_, v_a_3165_);
lean_dec(v_a_3165_);
v___x_3168_ = lean_array_push(v___x_3162_, v___x_3167_);
v___y_3098_ = v___x_3151_;
v___y_3099_ = v___x_3152_;
v_auth_3100_ = v___x_3168_;
goto v___jp_3097_;
}
else
{
lean_object* v_a_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3176_; 
lean_dec_ref(v___x_3162_);
lean_dec_ref(v___x_3151_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v_cfg_2897_);
v_a_3169_ = lean_ctor_get(v___x_3164_, 0);
v_isSharedCheck_3176_ = !lean_is_exclusive(v___x_3164_);
if (v_isSharedCheck_3176_ == 0)
{
v___x_3171_ = v___x_3164_;
v_isShared_3172_ = v_isSharedCheck_3176_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_a_3169_);
lean_dec(v___x_3164_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3176_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___x_3174_; 
if (v_isShared_3172_ == 0)
{
v___x_3174_ = v___x_3171_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3175_; 
v_reuseFailAlloc_3175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3175_, 0, v_a_3169_);
v___x_3174_ = v_reuseFailAlloc_3175_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
return v___x_3174_;
}
}
}
}
else
{
v___y_3098_ = v___x_3151_;
v___y_3099_ = v___x_3152_;
v_auth_3100_ = v___x_3162_;
goto v___jp_3097_;
}
}
else
{
lean_object* v_a_3177_; lean_object* v___x_3179_; uint8_t v_isShared_3180_; uint8_t v_isSharedCheck_3184_; 
lean_dec_ref(v___x_3151_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v_cfg_2897_);
v_a_3177_ = lean_ctor_get(v___x_3154_, 0);
v_isSharedCheck_3184_ = !lean_is_exclusive(v___x_3154_);
if (v_isSharedCheck_3184_ == 0)
{
v___x_3179_ = v___x_3154_;
v_isShared_3180_ = v_isSharedCheck_3184_;
goto v_resetjp_3178_;
}
else
{
lean_inc(v_a_3177_);
lean_dec(v___x_3154_);
v___x_3179_ = lean_box(0);
v_isShared_3180_ = v_isSharedCheck_3184_;
goto v_resetjp_3178_;
}
v_resetjp_3178_:
{
lean_object* v___x_3182_; 
if (v_isShared_3180_ == 0)
{
v___x_3182_ = v___x_3179_;
goto v_reusejp_3181_;
}
else
{
lean_object* v_reuseFailAlloc_3183_; 
v_reuseFailAlloc_3183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3183_, 0, v_a_3177_);
v___x_3182_ = v_reuseFailAlloc_3183_;
goto v_reusejp_3181_;
}
v_reusejp_3181_:
{
return v___x_3182_;
}
}
}
}
else
{
lean_object* v___x_3185_; lean_object* v___x_3186_; 
lean_dec_ref(v___x_3151_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v_cfg_2897_);
v___x_3185_ = lean_obj_once(&l_Lake_RemoteExec_Reclient_start___closed__17, &l_Lake_RemoteExec_Reclient_start___closed__17_once, _init_l_Lake_RemoteExec_Reclient_start___closed__17);
v___x_3186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3186_, 0, v___x_3185_);
return v___x_3186_;
}
}
}
v___jp_2899_:
{
if (v___y_2901_ == 0)
{
lean_object* v___x_2903_; 
lean_dec_ref(v___y_2900_);
v___x_2903_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2903_, 0, v_a_2902_);
return v___x_2903_;
}
else
{
lean_object* v___x_2904_; 
v___x_2904_ = l_Lake_removeDirAllIfExists(v___y_2900_);
lean_dec_ref(v___y_2900_);
if (lean_obj_tag(v___x_2904_) == 0)
{
lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2911_; 
v_isSharedCheck_2911_ = !lean_is_exclusive(v___x_2904_);
if (v_isSharedCheck_2911_ == 0)
{
lean_object* v_unused_2912_; 
v_unused_2912_ = lean_ctor_get(v___x_2904_, 0);
lean_dec(v_unused_2912_);
v___x_2906_ = v___x_2904_;
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
else
{
lean_dec(v___x_2904_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2909_; 
if (v_isShared_2907_ == 0)
{
lean_ctor_set_tag(v___x_2906_, 1);
lean_ctor_set(v___x_2906_, 0, v_a_2902_);
v___x_2909_ = v___x_2906_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2910_; 
v_reuseFailAlloc_2910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2910_, 0, v_a_2902_);
v___x_2909_ = v_reuseFailAlloc_2910_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
return v___x_2909_;
}
}
}
else
{
lean_object* v_a_2913_; lean_object* v___x_2915_; uint8_t v_isShared_2916_; uint8_t v_isSharedCheck_2920_; 
lean_dec(v_a_2902_);
v_a_2913_ = lean_ctor_get(v___x_2904_, 0);
v_isSharedCheck_2920_ = !lean_is_exclusive(v___x_2904_);
if (v_isSharedCheck_2920_ == 0)
{
v___x_2915_ = v___x_2904_;
v_isShared_2916_ = v_isSharedCheck_2920_;
goto v_resetjp_2914_;
}
else
{
lean_inc(v_a_2913_);
lean_dec(v___x_2904_);
v___x_2915_ = lean_box(0);
v_isShared_2916_ = v_isSharedCheck_2920_;
goto v_resetjp_2914_;
}
v_resetjp_2914_:
{
lean_object* v___x_2918_; 
if (v_isShared_2916_ == 0)
{
v___x_2918_ = v___x_2915_;
goto v_reusejp_2917_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_a_2913_);
v___x_2918_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2917_;
}
v_reusejp_2917_:
{
return v___x_2918_;
}
}
}
}
}
v___jp_2921_:
{
lean_object* v_a_2925_; lean_object* v___x_2927_; uint8_t v_isShared_2928_; uint8_t v_isSharedCheck_2933_; 
lean_dec_ref(v___y_2922_);
v_a_2925_ = lean_ctor_get(v___y_2924_, 0);
v_isSharedCheck_2933_ = !lean_is_exclusive(v___y_2924_);
if (v_isSharedCheck_2933_ == 0)
{
v___x_2927_ = v___y_2924_;
v_isShared_2928_ = v_isSharedCheck_2933_;
goto v_resetjp_2926_;
}
else
{
lean_inc(v_a_2925_);
lean_dec(v___y_2924_);
v___x_2927_ = lean_box(0);
v_isShared_2928_ = v_isSharedCheck_2933_;
goto v_resetjp_2926_;
}
v_resetjp_2926_:
{
lean_object* v_a_2929_; lean_object* v___x_2931_; 
v_a_2929_ = lean_ctor_get(v_a_2925_, 0);
lean_inc(v_a_2929_);
lean_dec(v_a_2925_);
if (v_isShared_2928_ == 0)
{
lean_ctor_set(v___x_2927_, 0, v_a_2929_);
v___x_2931_ = v___x_2927_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v_a_2929_);
v___x_2931_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
return v___x_2931_;
}
}
}
v___jp_2940_:
{
lean_object* v___x_2954_; 
v___x_2954_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_openRunFiles(v___y_2944_);
lean_dec_ref(v___y_2944_);
if (lean_obj_tag(v___x_2954_) == 0)
{
lean_object* v_a_2955_; 
v_a_2955_ = lean_ctor_get(v___x_2954_, 0);
lean_inc(v_a_2955_);
lean_dec_ref_known(v___x_2954_, 1);
if (lean_obj_tag(v_a_2953_) == 0)
{
lean_object* v_fst_2956_; lean_object* v_snd_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; 
lean_dec_ref(v___y_2952_);
v_fst_2956_ = lean_ctor_get(v_a_2955_, 0);
lean_inc(v_fst_2956_);
v_snd_2957_ = lean_ctor_get(v_a_2955_, 1);
lean_inc(v_snd_2957_);
lean_dec(v_a_2955_);
v___x_2958_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_2959_ = l_Lake_RemoteExec_Reclient_start___lam__0(v___y_2947_, v___y_2942_, v___y_2943_, v_instanceName_2935_, v___y_2945_, v___y_2941_, v___y_2946_, v___y_2948_, v_a_2953_, v___y_2949_, v_fst_2956_, v_snd_2957_, v___x_2958_);
lean_dec_ref(v___y_2945_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v___y_2943_);
lean_dec_ref(v___y_2947_);
v___y_2922_ = v___y_2950_;
v___y_2923_ = v___y_2951_;
v___y_2924_ = v___x_2959_;
goto v___jp_2921_;
}
else
{
lean_object* v_fst_2960_; lean_object* v_snd_2961_; lean_object* v___x_2962_; 
v_fst_2960_ = lean_ctor_get(v_a_2955_, 0);
lean_inc(v_fst_2960_);
v_snd_2961_ = lean_ctor_get(v_a_2955_, 1);
lean_inc(v_snd_2961_);
lean_dec(v_a_2955_);
v___x_2962_ = l_Lake_sha256File(v___y_2952_);
lean_dec_ref(v___y_2952_);
if (lean_obj_tag(v___x_2962_) == 0)
{
lean_object* v_a_2963_; lean_object* v___x_2964_; 
v_a_2963_ = lean_ctor_get(v___x_2962_, 0);
lean_inc(v_a_2963_);
lean_dec_ref_known(v___x_2962_, 1);
v___x_2964_ = l_Lake_RemoteExec_Reclient_start___lam__0(v___y_2947_, v___y_2942_, v___y_2943_, v_instanceName_2935_, v___y_2945_, v___y_2941_, v___y_2946_, v___y_2948_, v_a_2953_, v___y_2949_, v_fst_2960_, v_snd_2961_, v_a_2963_);
lean_dec_ref(v___y_2945_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v___y_2943_);
lean_dec_ref(v___y_2947_);
v___y_2922_ = v___y_2950_;
v___y_2923_ = v___y_2951_;
v___y_2924_ = v___x_2964_;
goto v___jp_2921_;
}
else
{
lean_object* v_a_2965_; 
lean_dec(v_snd_2961_);
lean_dec_ref_known(v_a_2953_, 1);
lean_dec(v_fst_2960_);
lean_dec_ref(v___y_2949_);
lean_dec_ref(v___y_2948_);
lean_dec_ref(v___y_2947_);
lean_dec_ref(v___y_2945_);
lean_dec_ref(v___y_2943_);
lean_dec_ref(v___y_2942_);
lean_dec_ref(v___y_2941_);
lean_dec_ref(v_instanceName_2935_);
v_a_2965_ = lean_ctor_get(v___x_2962_, 0);
lean_inc(v_a_2965_);
lean_dec_ref_known(v___x_2962_, 1);
v___y_2900_ = v___y_2950_;
v___y_2901_ = v___y_2951_;
v_a_2902_ = v_a_2965_;
goto v___jp_2899_;
}
}
}
else
{
lean_object* v_a_2966_; 
lean_dec(v_a_2953_);
lean_dec_ref(v___y_2952_);
lean_dec_ref(v___y_2949_);
lean_dec_ref(v___y_2948_);
lean_dec_ref(v___y_2947_);
lean_dec_ref(v___y_2945_);
lean_dec_ref(v___y_2943_);
lean_dec_ref(v___y_2942_);
lean_dec_ref(v___y_2941_);
lean_dec_ref(v_instanceName_2935_);
v_a_2966_ = lean_ctor_get(v___x_2954_, 0);
lean_inc(v_a_2966_);
lean_dec_ref_known(v___x_2954_, 1);
v___y_2900_ = v___y_2950_;
v___y_2901_ = v___y_2951_;
v_a_2902_ = v_a_2966_;
goto v___jp_2899_;
}
}
v___jp_2967_:
{
lean_object* v___x_2978_; 
v___x_2978_ = l_Lake_uniqueTmpSuffix();
if (lean_obj_tag(v___x_2978_) == 0)
{
lean_object* v_a_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; 
v_a_2979_ = lean_ctor_get(v___x_2978_, 0);
lean_inc(v_a_2979_);
lean_dec_ref_known(v___x_2978_, 1);
v___x_2980_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__0));
v___x_2981_ = lean_string_append(v___x_2980_, v_a_2979_);
if (lean_obj_tag(v___y_2975_) == 0)
{
lean_inc_ref(v_home_2977_);
v___y_2941_ = v_home_2977_;
v___y_2942_ = v___y_2968_;
v___y_2943_ = v___y_2969_;
v___y_2944_ = v_a_2979_;
v___y_2945_ = v___y_2970_;
v___y_2946_ = v___y_2971_;
v___y_2947_ = v___y_2972_;
v___y_2948_ = v___x_2981_;
v___y_2949_ = v___y_2973_;
v___y_2950_ = v_home_2977_;
v___y_2951_ = v___y_2974_;
v___y_2952_ = v___y_2976_;
v_a_2953_ = v___y_2975_;
goto v___jp_2940_;
}
else
{
lean_object* v_val_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2995_; 
v_val_2982_ = lean_ctor_get(v___y_2975_, 0);
v_isSharedCheck_2995_ = !lean_is_exclusive(v___y_2975_);
if (v_isSharedCheck_2995_ == 0)
{
v___x_2984_ = v___y_2975_;
v_isShared_2985_ = v_isSharedCheck_2995_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_val_2982_);
lean_dec(v___y_2975_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2995_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
lean_object* v___x_2986_; lean_object* v___x_2987_; 
lean_inc_ref(v___x_2981_);
v___x_2986_ = l_System_FilePath_join(v_val_2982_, v___x_2981_);
lean_inc_ref(v___x_2986_);
v___x_2987_ = l_IO_FS_createDirAll(v___x_2986_);
if (lean_obj_tag(v___x_2987_) == 0)
{
lean_object* v___x_2988_; 
lean_dec_ref_known(v___x_2987_, 1);
v___x_2988_ = lean_io_realpath(v___x_2986_);
if (lean_obj_tag(v___x_2988_) == 0)
{
lean_object* v_a_2989_; lean_object* v___x_2991_; 
v_a_2989_ = lean_ctor_get(v___x_2988_, 0);
lean_inc(v_a_2989_);
lean_dec_ref_known(v___x_2988_, 1);
if (v_isShared_2985_ == 0)
{
lean_ctor_set(v___x_2984_, 0, v_a_2989_);
v___x_2991_ = v___x_2984_;
goto v_reusejp_2990_;
}
else
{
lean_object* v_reuseFailAlloc_2992_; 
v_reuseFailAlloc_2992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2992_, 0, v_a_2989_);
v___x_2991_ = v_reuseFailAlloc_2992_;
goto v_reusejp_2990_;
}
v_reusejp_2990_:
{
lean_inc_ref(v_home_2977_);
v___y_2941_ = v_home_2977_;
v___y_2942_ = v___y_2968_;
v___y_2943_ = v___y_2969_;
v___y_2944_ = v_a_2979_;
v___y_2945_ = v___y_2970_;
v___y_2946_ = v___y_2971_;
v___y_2947_ = v___y_2972_;
v___y_2948_ = v___x_2981_;
v___y_2949_ = v___y_2973_;
v___y_2950_ = v_home_2977_;
v___y_2951_ = v___y_2974_;
v___y_2952_ = v___y_2976_;
v_a_2953_ = v___x_2991_;
goto v___jp_2940_;
}
}
else
{
lean_object* v_a_2993_; 
lean_del_object(v___x_2984_);
lean_dec_ref(v___x_2981_);
lean_dec(v_a_2979_);
lean_dec_ref(v___y_2976_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2972_);
lean_dec_ref(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec_ref(v___y_2968_);
lean_dec_ref(v_instanceName_2935_);
v_a_2993_ = lean_ctor_get(v___x_2988_, 0);
lean_inc(v_a_2993_);
lean_dec_ref_known(v___x_2988_, 1);
v___y_2900_ = v_home_2977_;
v___y_2901_ = v___y_2974_;
v_a_2902_ = v_a_2993_;
goto v___jp_2899_;
}
}
else
{
lean_object* v_a_2994_; 
lean_dec_ref(v___x_2986_);
lean_del_object(v___x_2984_);
lean_dec_ref(v___x_2981_);
lean_dec(v_a_2979_);
lean_dec_ref(v___y_2976_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2972_);
lean_dec_ref(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec_ref(v___y_2968_);
lean_dec_ref(v_instanceName_2935_);
v_a_2994_ = lean_ctor_get(v___x_2987_, 0);
lean_inc(v_a_2994_);
lean_dec_ref_known(v___x_2987_, 1);
v___y_2900_ = v_home_2977_;
v___y_2901_ = v___y_2974_;
v_a_2902_ = v_a_2994_;
goto v___jp_2899_;
}
}
}
}
else
{
lean_object* v_a_2996_; 
lean_dec_ref(v___y_2976_);
lean_dec(v___y_2975_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2972_);
lean_dec_ref(v___y_2970_);
lean_dec_ref(v___y_2969_);
lean_dec_ref(v___y_2968_);
lean_dec_ref(v_instanceName_2935_);
v_a_2996_ = lean_ctor_get(v___x_2978_, 0);
lean_inc(v_a_2996_);
lean_dec_ref_known(v___x_2978_, 1);
v___y_2900_ = v_home_2977_;
v___y_2901_ = v___y_2974_;
v_a_2902_ = v_a_2996_;
goto v___jp_2899_;
}
}
v___jp_2997_:
{
lean_object* v___x_3009_; 
v___x_3009_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of(v_cfg_2897_, v___y_3003_, v___y_3002_, v___y_3004_, v___y_3008_);
if (lean_obj_tag(v___x_3009_) == 0)
{
if (lean_obj_tag(v___y_3005_) == 0)
{
lean_object* v_a_3010_; lean_object* v___x_3011_; 
v_a_3010_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3010_);
lean_dec_ref_known(v___x_3009_, 1);
v___x_3011_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyHome();
if (lean_obj_tag(v___x_3011_) == 0)
{
lean_object* v_a_3012_; 
v_a_3012_ = lean_ctor_get(v___x_3011_, 0);
lean_inc(v_a_3012_);
lean_dec_ref_known(v___x_3011_, 1);
v___y_2968_ = v___y_2998_;
v___y_2969_ = v___y_2999_;
v___y_2970_ = v___y_3000_;
v___y_2971_ = v___y_3008_;
v___y_2972_ = v_a_3010_;
v___y_2973_ = v___y_3001_;
v___y_2974_ = v___y_3008_;
v___y_2975_ = v___y_3006_;
v___y_2976_ = v___y_3007_;
v_home_2977_ = v_a_3012_;
goto v___jp_2967_;
}
else
{
lean_object* v_a_3013_; lean_object* v___x_3015_; uint8_t v_isShared_3016_; uint8_t v_isSharedCheck_3020_; 
lean_dec(v_a_3010_);
lean_dec_ref(v___y_3007_);
lean_dec(v___y_3006_);
lean_dec_ref(v___y_3001_);
lean_dec_ref(v___y_3000_);
lean_dec_ref(v___y_2999_);
lean_dec_ref(v___y_2998_);
lean_dec_ref(v_instanceName_2935_);
v_a_3013_ = lean_ctor_get(v___x_3011_, 0);
v_isSharedCheck_3020_ = !lean_is_exclusive(v___x_3011_);
if (v_isSharedCheck_3020_ == 0)
{
v___x_3015_ = v___x_3011_;
v_isShared_3016_ = v_isSharedCheck_3020_;
goto v_resetjp_3014_;
}
else
{
lean_inc(v_a_3013_);
lean_dec(v___x_3011_);
v___x_3015_ = lean_box(0);
v_isShared_3016_ = v_isSharedCheck_3020_;
goto v_resetjp_3014_;
}
v_resetjp_3014_:
{
lean_object* v___x_3018_; 
if (v_isShared_3016_ == 0)
{
v___x_3018_ = v___x_3015_;
goto v_reusejp_3017_;
}
else
{
lean_object* v_reuseFailAlloc_3019_; 
v_reuseFailAlloc_3019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3019_, 0, v_a_3013_);
v___x_3018_ = v_reuseFailAlloc_3019_;
goto v_reusejp_3017_;
}
v_reusejp_3017_:
{
return v___x_3018_;
}
}
}
}
else
{
lean_object* v_val_3021_; lean_object* v_a_3022_; lean_object* v_fst_3023_; lean_object* v_key_3024_; lean_object* v___x_3025_; lean_object* v___x_3026_; 
v_val_3021_ = lean_ctor_get(v___y_3005_, 0);
lean_inc(v_val_3021_);
lean_dec_ref_known(v___y_3005_, 1);
v_a_3022_ = lean_ctor_get(v___x_3009_, 0);
lean_inc(v_a_3022_);
lean_dec_ref_known(v___x_3009_, 1);
v_fst_3023_ = lean_ctor_get(v_val_3021_, 0);
lean_inc(v_fst_3023_);
lean_dec(v_val_3021_);
v_key_3024_ = lean_ctor_get(v_a_3022_, 1);
lean_inc_ref(v_key_3024_);
v___x_3025_ = l_System_FilePath_join(v_fst_3023_, v_key_3024_);
lean_inc_ref(v___x_3025_);
v___x_3026_ = l_IO_FS_createDirAll(v___x_3025_);
if (lean_obj_tag(v___x_3026_) == 0)
{
lean_dec_ref_known(v___x_3026_, 1);
v___y_2968_ = v___y_2998_;
v___y_2969_ = v___y_2999_;
v___y_2970_ = v___y_3000_;
v___y_2971_ = v___y_3008_;
v___y_2972_ = v_a_3022_;
v___y_2973_ = v___y_3001_;
v___y_2974_ = v___y_3008_;
v___y_2975_ = v___y_3006_;
v___y_2976_ = v___y_3007_;
v_home_2977_ = v___x_3025_;
goto v___jp_2967_;
}
else
{
lean_object* v_a_3027_; lean_object* v___x_3029_; uint8_t v_isShared_3030_; uint8_t v_isSharedCheck_3034_; 
lean_dec_ref(v___x_3025_);
lean_dec(v_a_3022_);
lean_dec_ref(v___y_3007_);
lean_dec(v___y_3006_);
lean_dec_ref(v___y_3001_);
lean_dec_ref(v___y_3000_);
lean_dec_ref(v___y_2999_);
lean_dec_ref(v___y_2998_);
lean_dec_ref(v_instanceName_2935_);
v_a_3027_ = lean_ctor_get(v___x_3026_, 0);
v_isSharedCheck_3034_ = !lean_is_exclusive(v___x_3026_);
if (v_isSharedCheck_3034_ == 0)
{
v___x_3029_ = v___x_3026_;
v_isShared_3030_ = v_isSharedCheck_3034_;
goto v_resetjp_3028_;
}
else
{
lean_inc(v_a_3027_);
lean_dec(v___x_3026_);
v___x_3029_ = lean_box(0);
v_isShared_3030_ = v_isSharedCheck_3034_;
goto v_resetjp_3028_;
}
v_resetjp_3028_:
{
lean_object* v___x_3032_; 
if (v_isShared_3030_ == 0)
{
v___x_3032_ = v___x_3029_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3033_; 
v_reuseFailAlloc_3033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3033_, 0, v_a_3027_);
v___x_3032_ = v_reuseFailAlloc_3033_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
return v___x_3032_;
}
}
}
}
}
else
{
lean_object* v_a_3035_; lean_object* v___x_3037_; uint8_t v_isShared_3038_; uint8_t v_isSharedCheck_3042_; 
lean_dec_ref(v___y_3007_);
lean_dec(v___y_3006_);
lean_dec(v___y_3005_);
lean_dec_ref(v___y_3001_);
lean_dec_ref(v___y_3000_);
lean_dec_ref(v___y_2999_);
lean_dec_ref(v___y_2998_);
lean_dec_ref(v_instanceName_2935_);
v_a_3035_ = lean_ctor_get(v___x_3009_, 0);
v_isSharedCheck_3042_ = !lean_is_exclusive(v___x_3009_);
if (v_isSharedCheck_3042_ == 0)
{
v___x_3037_ = v___x_3009_;
v_isShared_3038_ = v_isSharedCheck_3042_;
goto v_resetjp_3036_;
}
else
{
lean_inc(v_a_3035_);
lean_dec(v___x_3009_);
v___x_3037_ = lean_box(0);
v_isShared_3038_ = v_isSharedCheck_3042_;
goto v_resetjp_3036_;
}
v_resetjp_3036_:
{
lean_object* v___x_3040_; 
if (v_isShared_3038_ == 0)
{
v___x_3040_ = v___x_3037_;
goto v_reusejp_3039_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v_a_3035_);
v___x_3040_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3039_;
}
v_reusejp_3039_:
{
return v___x_3040_;
}
}
}
}
v___jp_3043_:
{
lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; size_t v_sz_3069_; size_t v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; 
lean_inc_ref(v___y_3051_);
v___x_3060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3060_, 0, v___y_3051_);
lean_ctor_set(v___x_3060_, 1, v___y_3059_);
v___x_3061_ = lean_unsigned_to_nat(6u);
v___x_3062_ = lean_mk_empty_array_with_capacity(v___x_3061_);
v___x_3063_ = lean_array_push(v___x_3062_, v___y_3055_);
v___x_3064_ = lean_array_push(v___x_3063_, v___y_3054_);
v___x_3065_ = lean_array_push(v___x_3064_, v___y_3050_);
lean_inc_ref(v___y_3053_);
v___x_3066_ = lean_array_push(v___x_3065_, v___y_3053_);
lean_inc_ref(v___y_3048_);
v___x_3067_ = lean_array_push(v___x_3066_, v___y_3048_);
v___x_3068_ = lean_array_push(v___x_3067_, v___x_3060_);
v_sz_3069_ = lean_array_size(v___y_3052_);
v___x_3070_ = ((size_t)0ULL);
v___x_3071_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0(v_sz_3069_, v___x_3070_, v___y_3052_);
v___x_3072_ = l_Array_append___redArg(v___x_3068_, v___x_3071_);
lean_dec_ref(v___x_3071_);
if (lean_obj_tag(v___y_3056_) == 0)
{
lean_object* v___x_3073_; uint8_t v___x_3074_; 
v___x_3073_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_3074_ = 1;
v___y_2998_ = v___y_3044_;
v___y_2999_ = v___y_3045_;
v___y_3000_ = v___y_3046_;
v___y_3001_ = v___y_3047_;
v___y_3002_ = v___x_3072_;
v___y_3003_ = v___y_3049_;
v___y_3004_ = v___x_3073_;
v___y_3005_ = v___y_3056_;
v___y_3006_ = v___y_3057_;
v___y_3007_ = v___y_3058_;
v___y_3008_ = v___x_3074_;
goto v___jp_2997_;
}
else
{
lean_object* v_val_3075_; lean_object* v_snd_3076_; uint8_t v___x_3077_; 
v_val_3075_ = lean_ctor_get(v___y_3056_, 0);
v_snd_3076_ = lean_ctor_get(v_val_3075_, 1);
lean_inc(v_snd_3076_);
v___x_3077_ = 0;
v___y_2998_ = v___y_3044_;
v___y_2999_ = v___y_3045_;
v___y_3000_ = v___y_3046_;
v___y_3001_ = v___y_3047_;
v___y_3002_ = v___x_3072_;
v___y_3003_ = v___y_3049_;
v___y_3004_ = v_snd_3076_;
v___y_3005_ = v___y_3056_;
v___y_3006_ = v___y_3057_;
v___y_3007_ = v___y_3058_;
v___y_3008_ = v___x_3077_;
goto v___jp_2997_;
}
}
v___jp_3078_:
{
lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
lean_inc_ref(v___y_3091_);
lean_inc_ref(v___y_3084_);
v___x_3092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3092_, 0, v___y_3084_);
lean_ctor_set(v___x_3092_, 1, v___y_3091_);
v___x_3093_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__3));
v___x_3094_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__5));
if (lean_obj_tag(v___y_3088_) == 0)
{
lean_object* v___x_3095_; 
v___x_3095_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyIdleTimeout___closed__0));
lean_inc_ref(v___y_3082_);
lean_inc_ref(v___y_3079_);
v___y_3044_ = v___y_3079_;
v___y_3045_ = v___y_3080_;
v___y_3046_ = v___y_3081_;
v___y_3047_ = v___y_3082_;
v___y_3048_ = v___x_3094_;
v___y_3049_ = v___y_3079_;
v___y_3050_ = v___x_3092_;
v___y_3051_ = v___y_3083_;
v___y_3052_ = v___y_3087_;
v___y_3053_ = v___x_3093_;
v___y_3054_ = v___y_3086_;
v___y_3055_ = v___y_3085_;
v___y_3056_ = v___y_3089_;
v___y_3057_ = v___y_3090_;
v___y_3058_ = v___y_3082_;
v___y_3059_ = v___x_3095_;
goto v___jp_3043_;
}
else
{
lean_object* v_val_3096_; 
v_val_3096_ = lean_ctor_get(v___y_3088_, 0);
lean_inc(v_val_3096_);
lean_dec_ref_known(v___y_3088_, 1);
lean_inc_ref(v___y_3082_);
lean_inc_ref(v___y_3079_);
v___y_3044_ = v___y_3079_;
v___y_3045_ = v___y_3080_;
v___y_3046_ = v___y_3081_;
v___y_3047_ = v___y_3082_;
v___y_3048_ = v___x_3094_;
v___y_3049_ = v___y_3079_;
v___y_3050_ = v___x_3092_;
v___y_3051_ = v___y_3083_;
v___y_3052_ = v___y_3087_;
v___y_3053_ = v___x_3093_;
v___y_3054_ = v___y_3086_;
v___y_3055_ = v___y_3085_;
v___y_3056_ = v___y_3089_;
v___y_3057_ = v___y_3090_;
v___y_3058_ = v___y_3082_;
v___y_3059_ = v_val_3096_;
goto v___jp_3043_;
}
}
v___jp_3097_:
{
lean_object* v___x_3101_; 
lean_inc_ref(v_binDir_2936_);
v___x_3101_ = lean_io_realpath(v_binDir_2936_);
if (lean_obj_tag(v___x_3101_) == 0)
{
lean_object* v_a_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; 
v_a_3102_ = lean_ctor_get(v___x_3101_, 0);
lean_inc_n(v_a_3102_, 2);
lean_dec_ref_known(v___x_3101_, 1);
v___x_3103_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__5));
v___x_3104_ = l_System_FilePath_join(v_a_3102_, v___x_3103_);
lean_inc_ref(v_cfg_2897_);
v___x_3105_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f(v_cfg_2897_);
if (lean_obj_tag(v___x_3105_) == 0)
{
lean_object* v_a_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; 
v_a_3106_ = lean_ctor_get(v___x_3105_, 0);
lean_inc(v_a_3106_);
lean_dec_ref_known(v___x_3105_, 1);
v___x_3107_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__6));
v___x_3108_ = lean_io_getenv(v___x_3107_);
v___x_3109_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__7));
lean_inc_ref(v___y_3098_);
v___x_3110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
lean_ctor_set(v___x_3110_, 1, v___y_3098_);
v___x_3111_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__8));
lean_inc_ref(v_instanceName_2935_);
v___x_3112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3112_, 0, v___x_3111_);
lean_ctor_set(v___x_3112_, 1, v_instanceName_2935_);
v___x_3113_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__9));
if (v___y_3099_ == 0)
{
lean_object* v___x_3114_; 
v___x_3114_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__2));
lean_inc(v_logDir_x3f_2939_);
lean_inc_ref(v_auth_3100_);
v___y_3079_ = v_a_3102_;
v___y_3080_ = v___y_3098_;
v___y_3081_ = v_auth_3100_;
v___y_3082_ = v___x_3104_;
v___y_3083_ = v___x_3107_;
v___y_3084_ = v___x_3113_;
v___y_3085_ = v___x_3110_;
v___y_3086_ = v___x_3112_;
v___y_3087_ = v_auth_3100_;
v___y_3088_ = v___x_3108_;
v___y_3089_ = v_a_3106_;
v___y_3090_ = v_logDir_x3f_2939_;
v___y_3091_ = v___x_3114_;
goto v___jp_3078_;
}
else
{
lean_object* v___x_3115_; 
v___x_3115_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0));
lean_inc(v_logDir_x3f_2939_);
lean_inc_ref(v_auth_3100_);
v___y_3079_ = v_a_3102_;
v___y_3080_ = v___y_3098_;
v___y_3081_ = v_auth_3100_;
v___y_3082_ = v___x_3104_;
v___y_3083_ = v___x_3107_;
v___y_3084_ = v___x_3113_;
v___y_3085_ = v___x_3110_;
v___y_3086_ = v___x_3112_;
v___y_3087_ = v_auth_3100_;
v___y_3088_ = v___x_3108_;
v___y_3089_ = v_a_3106_;
v___y_3090_ = v_logDir_x3f_2939_;
v___y_3091_ = v___x_3115_;
goto v___jp_3078_;
}
}
else
{
lean_object* v_a_3116_; lean_object* v___x_3118_; uint8_t v_isShared_3119_; uint8_t v_isSharedCheck_3123_; 
lean_dec_ref(v___x_3104_);
lean_dec(v_a_3102_);
lean_dec_ref(v_auth_3100_);
lean_dec_ref(v___y_3098_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v_cfg_2897_);
v_a_3116_ = lean_ctor_get(v___x_3105_, 0);
v_isSharedCheck_3123_ = !lean_is_exclusive(v___x_3105_);
if (v_isSharedCheck_3123_ == 0)
{
v___x_3118_ = v___x_3105_;
v_isShared_3119_ = v_isSharedCheck_3123_;
goto v_resetjp_3117_;
}
else
{
lean_inc(v_a_3116_);
lean_dec(v___x_3105_);
v___x_3118_ = lean_box(0);
v_isShared_3119_ = v_isSharedCheck_3123_;
goto v_resetjp_3117_;
}
v_resetjp_3117_:
{
lean_object* v___x_3121_; 
if (v_isShared_3119_ == 0)
{
v___x_3121_ = v___x_3118_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v_a_3116_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
return v___x_3121_;
}
}
}
}
else
{
lean_object* v_a_3124_; lean_object* v___x_3126_; uint8_t v_isShared_3127_; uint8_t v_isSharedCheck_3131_; 
lean_dec_ref(v_auth_3100_);
lean_dec_ref(v___y_3098_);
lean_dec_ref(v_instanceName_2935_);
lean_dec_ref(v_cfg_2897_);
v_a_3124_ = lean_ctor_get(v___x_3101_, 0);
v_isSharedCheck_3131_ = !lean_is_exclusive(v___x_3101_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3126_ = v___x_3101_;
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
else
{
lean_inc(v_a_3124_);
lean_dec(v___x_3101_);
v___x_3126_ = lean_box(0);
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
v_resetjp_3125_:
{
lean_object* v___x_3129_; 
if (v_isShared_3127_ == 0)
{
v___x_3129_ = v___x_3126_;
goto v_reusejp_3128_;
}
else
{
lean_object* v_reuseFailAlloc_3130_; 
v_reuseFailAlloc_3130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3130_, 0, v_a_3124_);
v___x_3129_ = v_reuseFailAlloc_3130_;
goto v_reusejp_3128_;
}
v_reusejp_3128_:
{
return v___x_3129_;
}
}
}
}
v___jp_3132_:
{
uint8_t v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v_auth_3141_; 
v___x_3133_ = 1;
v___x_3134_ = lean_unsigned_to_nat(7u);
v___x_3135_ = lean_unsigned_to_nat(0u);
v___x_3136_ = lean_string_utf8_byte_size(v_endpoint_2934_);
lean_inc_ref_n(v_endpoint_2934_, 2);
v___x_3137_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3137_, 0, v_endpoint_2934_);
lean_ctor_set(v___x_3137_, 1, v___x_3135_);
lean_ctor_set(v___x_3137_, 2, v___x_3136_);
v___x_3138_ = l_String_Slice_Pos_nextn(v___x_3137_, v___x_3135_, v___x_3134_);
lean_dec_ref_known(v___x_3137_, 3);
v___x_3139_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3139_, 0, v_endpoint_2934_);
lean_ctor_set(v___x_3139_, 1, v___x_3138_);
lean_ctor_set(v___x_3139_, 2, v___x_3136_);
v___x_3140_ = l_String_Slice_toString(v___x_3139_);
lean_dec_ref_known(v___x_3139_, 3);
v_auth_3141_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__11));
v___y_3098_ = v___x_3140_;
v___y_3099_ = v___x_3133_;
v_auth_3100_ = v_auth_3141_;
goto v___jp_3097_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_start___boxed(lean_object* v_cfg_3187_, lean_object* v_a_3188_){
_start:
{
lean_object* v_res_3189_; 
v_res_3189_ = l_Lake_RemoteExec_Reclient_start(v_cfg_3187_);
return v_res_3189_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0(lean_object* v_x_3191_){
_start:
{
if (lean_obj_tag(v_x_3191_) == 0)
{
uint8_t v___x_3192_; 
v___x_3192_ = 0;
return v___x_3192_;
}
else
{
lean_object* v_head_3193_; lean_object* v_tail_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; uint8_t v___x_3197_; 
v_head_3193_ = lean_ctor_get(v_x_3191_, 0);
v_tail_3194_ = lean_ctor_get(v_x_3191_, 1);
v___x_3195_ = lean_string_utf8_byte_size(v_head_3193_);
v___x_3196_ = lean_unsigned_to_nat(0u);
v___x_3197_ = lean_nat_dec_eq(v___x_3195_, v___x_3196_);
if (v___x_3197_ == 0)
{
lean_object* v___x_3198_; uint8_t v___x_3199_; 
v___x_3198_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_3199_ = lean_string_dec_eq(v_head_3193_, v___x_3198_);
if (v___x_3199_ == 0)
{
lean_object* v___x_3200_; uint8_t v___x_3201_; 
v___x_3200_ = ((lean_object*)(l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0___closed__0));
v___x_3201_ = lean_string_dec_eq(v_head_3193_, v___x_3200_);
if (v___x_3201_ == 0)
{
v_x_3191_ = v_tail_3194_;
goto _start;
}
else
{
return v___x_3201_;
}
}
else
{
return v___x_3199_;
}
}
else
{
return v___x_3197_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0___boxed(lean_object* v_x_3203_){
_start:
{
uint8_t v_res_3204_; lean_object* v_r_3205_; 
v_res_3204_ = l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0(v_x_3203_);
lean_dec(v_x_3203_);
v_r_3205_ = lean_box(v_res_3204_);
return v_r_3205_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg(lean_object* v_s_3206_, lean_object* v_a_3207_, uint8_t v_b_3208_){
_start:
{
lean_object* v_str_3209_; lean_object* v_startInclusive_3210_; lean_object* v_endExclusive_3211_; lean_object* v___x_3212_; uint8_t v_decide_3213_; 
v_str_3209_ = lean_ctor_get(v_s_3206_, 0);
v_startInclusive_3210_ = lean_ctor_get(v_s_3206_, 1);
v_endExclusive_3211_ = lean_ctor_get(v_s_3206_, 2);
v___x_3212_ = lean_nat_sub(v_endExclusive_3211_, v_startInclusive_3210_);
v_decide_3213_ = lean_nat_dec_eq(v_a_3207_, v___x_3212_);
lean_dec(v___x_3212_);
if (v_decide_3213_ == 0)
{
lean_object* v___x_3214_; uint32_t v___x_3215_; uint32_t v___x_3216_; uint8_t v___x_3217_; 
v___x_3214_ = lean_nat_add(v_startInclusive_3210_, v_a_3207_);
lean_dec(v_a_3207_);
v___x_3215_ = lean_string_utf8_get_fast(v_str_3209_, v___x_3214_);
v___x_3216_ = 10;
v___x_3217_ = lean_uint32_dec_eq(v___x_3215_, v___x_3216_);
if (v___x_3217_ == 0)
{
lean_object* v___x_3218_; lean_object* v___x_3219_; 
v___x_3218_ = lean_string_utf8_next_fast(v_str_3209_, v___x_3214_);
lean_dec(v___x_3214_);
v___x_3219_ = lean_nat_sub(v___x_3218_, v_startInclusive_3210_);
v_a_3207_ = v___x_3219_;
v_b_3208_ = v___x_3217_;
goto _start;
}
else
{
lean_dec(v___x_3214_);
return v___x_3217_;
}
}
else
{
lean_dec(v_a_3207_);
return v_b_3208_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg___boxed(lean_object* v_s_3221_, lean_object* v_a_3222_, lean_object* v_b_3223_){
_start:
{
uint8_t v_b_boxed_3224_; uint8_t v_res_3225_; lean_object* v_r_3226_; 
v_b_boxed_3224_ = lean_unbox(v_b_3223_);
v_res_3225_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg(v_s_3221_, v_a_3222_, v_b_boxed_3224_);
lean_dec_ref(v_s_3221_);
v_r_3226_ = lean_box(v_res_3225_);
return v_r_3226_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3(lean_object* v_s_3227_){
_start:
{
lean_object* v_searcher_3228_; uint8_t v___x_3229_; uint8_t v___x_3230_; 
v_searcher_3228_ = lean_unsigned_to_nat(0u);
v___x_3229_ = 0;
v___x_3230_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg(v_s_3227_, v_searcher_3228_, v___x_3229_);
return v___x_3230_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3___boxed(lean_object* v_s_3231_){
_start:
{
uint8_t v_res_3232_; lean_object* v_r_3233_; 
v_res_3232_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3(v_s_3231_);
lean_dec_ref(v_s_3231_);
v_r_3233_ = lean_box(v_res_3232_);
return v_r_3233_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg(lean_object* v_s_3234_, lean_object* v_a_3235_, uint8_t v_b_3236_){
_start:
{
lean_object* v_str_3237_; lean_object* v_startInclusive_3238_; lean_object* v_endExclusive_3239_; lean_object* v___x_3240_; uint8_t v_decide_3241_; 
v_str_3237_ = lean_ctor_get(v_s_3234_, 0);
v_startInclusive_3238_ = lean_ctor_get(v_s_3234_, 1);
v_endExclusive_3239_ = lean_ctor_get(v_s_3234_, 2);
v___x_3240_ = lean_nat_sub(v_endExclusive_3239_, v_startInclusive_3238_);
v_decide_3241_ = lean_nat_dec_eq(v_a_3235_, v___x_3240_);
lean_dec(v___x_3240_);
if (v_decide_3241_ == 0)
{
lean_object* v___x_3242_; uint32_t v___x_3243_; uint32_t v___x_3244_; uint8_t v___x_3245_; 
v___x_3242_ = lean_nat_add(v_startInclusive_3238_, v_a_3235_);
lean_dec(v_a_3235_);
v___x_3243_ = lean_string_utf8_get_fast(v_str_3237_, v___x_3242_);
v___x_3244_ = 59;
v___x_3245_ = lean_uint32_dec_eq(v___x_3243_, v___x_3244_);
if (v___x_3245_ == 0)
{
lean_object* v___x_3246_; lean_object* v___x_3247_; 
v___x_3246_ = lean_string_utf8_next_fast(v_str_3237_, v___x_3242_);
lean_dec(v___x_3242_);
v___x_3247_ = lean_nat_sub(v___x_3246_, v_startInclusive_3238_);
v_a_3235_ = v___x_3247_;
v_b_3236_ = v___x_3245_;
goto _start;
}
else
{
lean_dec(v___x_3242_);
return v___x_3245_;
}
}
else
{
lean_dec(v_a_3235_);
return v_b_3236_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg___boxed(lean_object* v_s_3249_, lean_object* v_a_3250_, lean_object* v_b_3251_){
_start:
{
uint8_t v_b_boxed_3252_; uint8_t v_res_3253_; lean_object* v_r_3254_; 
v_b_boxed_3252_ = lean_unbox(v_b_3251_);
v_res_3253_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg(v_s_3249_, v_a_3250_, v_b_boxed_3252_);
lean_dec_ref(v_s_3249_);
v_r_3254_ = lean_box(v_res_3253_);
return v_r_3254_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2(lean_object* v_s_3255_){
_start:
{
lean_object* v_searcher_3256_; uint8_t v___x_3257_; uint8_t v___x_3258_; 
v_searcher_3256_ = lean_unsigned_to_nat(0u);
v___x_3257_ = 0;
v___x_3258_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg(v_s_3255_, v_searcher_3256_, v___x_3257_);
return v___x_3258_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2___boxed(lean_object* v_s_3259_){
_start:
{
uint8_t v_res_3260_; lean_object* v_r_3261_; 
v_res_3260_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2(v_s_3259_);
lean_dec_ref(v_s_3259_);
v_r_3261_ = lean_box(v_res_3260_);
return v_r_3261_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg(lean_object* v_s_3262_, lean_object* v_a_3263_, uint8_t v_b_3264_){
_start:
{
lean_object* v_str_3265_; lean_object* v_startInclusive_3266_; lean_object* v_endExclusive_3267_; lean_object* v___x_3268_; uint8_t v_decide_3269_; 
v_str_3265_ = lean_ctor_get(v_s_3262_, 0);
v_startInclusive_3266_ = lean_ctor_get(v_s_3262_, 1);
v_endExclusive_3267_ = lean_ctor_get(v_s_3262_, 2);
v___x_3268_ = lean_nat_sub(v_endExclusive_3267_, v_startInclusive_3266_);
v_decide_3269_ = lean_nat_dec_eq(v_a_3263_, v___x_3268_);
lean_dec(v___x_3268_);
if (v_decide_3269_ == 0)
{
lean_object* v___x_3270_; uint32_t v___x_3271_; uint32_t v___x_3272_; uint8_t v___x_3273_; 
v___x_3270_ = lean_nat_add(v_startInclusive_3266_, v_a_3263_);
lean_dec(v_a_3263_);
v___x_3271_ = lean_string_utf8_get_fast(v_str_3265_, v___x_3270_);
v___x_3272_ = 13;
v___x_3273_ = lean_uint32_dec_eq(v___x_3271_, v___x_3272_);
if (v___x_3273_ == 0)
{
lean_object* v___x_3274_; lean_object* v___x_3275_; 
v___x_3274_ = lean_string_utf8_next_fast(v_str_3265_, v___x_3270_);
lean_dec(v___x_3270_);
v___x_3275_ = lean_nat_sub(v___x_3274_, v_startInclusive_3266_);
v_a_3263_ = v___x_3275_;
v_b_3264_ = v___x_3273_;
goto _start;
}
else
{
lean_dec(v___x_3270_);
return v___x_3273_;
}
}
else
{
lean_dec(v_a_3263_);
return v_b_3264_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg___boxed(lean_object* v_s_3277_, lean_object* v_a_3278_, lean_object* v_b_3279_){
_start:
{
uint8_t v_b_boxed_3280_; uint8_t v_res_3281_; lean_object* v_r_3282_; 
v_b_boxed_3280_ = lean_unbox(v_b_3279_);
v_res_3281_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg(v_s_3277_, v_a_3278_, v_b_boxed_3280_);
lean_dec_ref(v_s_3277_);
v_r_3282_ = lean_box(v_res_3281_);
return v_r_3282_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4(lean_object* v_s_3283_){
_start:
{
lean_object* v_searcher_3284_; uint8_t v___x_3285_; uint8_t v___x_3286_; 
v_searcher_3284_ = lean_unsigned_to_nat(0u);
v___x_3285_ = 0;
v___x_3286_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg(v_s_3283_, v_searcher_3284_, v___x_3285_);
return v___x_3286_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4___boxed(lean_object* v_s_3287_){
_start:
{
uint8_t v_res_3288_; lean_object* v_r_3289_; 
v_res_3288_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4(v_s_3287_);
lean_dec_ref(v_s_3287_);
v_r_3289_ = lean_box(v_res_3288_);
return v_r_3289_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg(lean_object* v_s_3290_, lean_object* v_a_3291_, uint8_t v_b_3292_){
_start:
{
lean_object* v_str_3293_; lean_object* v_startInclusive_3294_; lean_object* v_endExclusive_3295_; lean_object* v___x_3296_; uint8_t v_decide_3297_; 
v_str_3293_ = lean_ctor_get(v_s_3290_, 0);
v_startInclusive_3294_ = lean_ctor_get(v_s_3290_, 1);
v_endExclusive_3295_ = lean_ctor_get(v_s_3290_, 2);
v___x_3296_ = lean_nat_sub(v_endExclusive_3295_, v_startInclusive_3294_);
v_decide_3297_ = lean_nat_dec_eq(v_a_3291_, v___x_3296_);
lean_dec(v___x_3296_);
if (v_decide_3297_ == 0)
{
lean_object* v___x_3298_; uint32_t v___x_3299_; uint32_t v___x_3300_; uint8_t v___x_3301_; 
v___x_3298_ = lean_nat_add(v_startInclusive_3294_, v_a_3291_);
lean_dec(v_a_3291_);
v___x_3299_ = lean_string_utf8_get_fast(v_str_3293_, v___x_3298_);
v___x_3300_ = 44;
v___x_3301_ = lean_uint32_dec_eq(v___x_3299_, v___x_3300_);
if (v___x_3301_ == 0)
{
lean_object* v___x_3302_; lean_object* v___x_3303_; 
v___x_3302_ = lean_string_utf8_next_fast(v_str_3293_, v___x_3298_);
lean_dec(v___x_3298_);
v___x_3303_ = lean_nat_sub(v___x_3302_, v_startInclusive_3294_);
v_a_3291_ = v___x_3303_;
v_b_3292_ = v___x_3301_;
goto _start;
}
else
{
lean_dec(v___x_3298_);
return v___x_3301_;
}
}
else
{
lean_dec(v_a_3291_);
return v_b_3292_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg___boxed(lean_object* v_s_3305_, lean_object* v_a_3306_, lean_object* v_b_3307_){
_start:
{
uint8_t v_b_boxed_3308_; uint8_t v_res_3309_; lean_object* v_r_3310_; 
v_b_boxed_3308_ = lean_unbox(v_b_3307_);
v_res_3309_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg(v_s_3305_, v_a_3306_, v_b_boxed_3308_);
lean_dec_ref(v_s_3305_);
v_r_3310_ = lean_box(v_res_3309_);
return v_r_3310_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1(lean_object* v_s_3311_){
_start:
{
lean_object* v_searcher_3312_; uint8_t v___x_3313_; uint8_t v___x_3314_; 
v_searcher_3312_ = lean_unsigned_to_nat(0u);
v___x_3313_ = 0;
v___x_3314_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg(v_s_3311_, v_searcher_3312_, v___x_3313_);
return v___x_3314_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1___boxed(lean_object* v_s_3315_){
_start:
{
uint8_t v_res_3316_; lean_object* v_r_3317_; 
v_res_3316_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1(v_s_3315_);
lean_dec_ref(v_s_3315_);
v_r_3317_ = lean_box(v_res_3316_);
return v_r_3317_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(lean_object* v_name_3319_){
_start:
{
uint8_t v___x_3326_; 
lean_inc_ref(v_name_3319_);
v___x_3326_ = l_System_FilePath_isAbsolute(v_name_3319_);
if (v___x_3326_ == 0)
{
lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; uint8_t v___x_3331_; 
v___x_3327_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0));
v___x_3328_ = lean_unsigned_to_nat(0u);
v___x_3329_ = lean_box(0);
v___x_3330_ = l_String_splitOnAux(v_name_3319_, v___x_3327_, v___x_3328_, v___x_3328_, v___x_3328_, v___x_3329_);
v___x_3331_ = l_List_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__0(v___x_3330_);
lean_dec(v___x_3330_);
if (v___x_3331_ == 0)
{
lean_object* v___x_3332_; lean_object* v___x_3333_; uint8_t v___x_3334_; 
v___x_3332_ = lean_string_utf8_byte_size(v_name_3319_);
lean_inc_ref(v_name_3319_);
v___x_3333_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3333_, 0, v_name_3319_);
lean_ctor_set(v___x_3333_, 1, v___x_3328_);
lean_ctor_set(v___x_3333_, 2, v___x_3332_);
v___x_3334_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1(v___x_3333_);
if (v___x_3334_ == 0)
{
uint8_t v___x_3335_; 
v___x_3335_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2(v___x_3333_);
if (v___x_3335_ == 0)
{
uint8_t v___x_3336_; 
v___x_3336_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3(v___x_3333_);
if (v___x_3336_ == 0)
{
uint8_t v___x_3337_; 
v___x_3337_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4(v___x_3333_);
lean_dec_ref_known(v___x_3333_, 3);
if (v___x_3337_ == 0)
{
lean_object* v___x_3338_; 
v___x_3338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3338_, 0, v_name_3319_);
return v___x_3338_;
}
else
{
goto v___jp_3321_;
}
}
else
{
lean_dec_ref_known(v___x_3333_, 3);
goto v___jp_3321_;
}
}
else
{
lean_dec_ref_known(v___x_3333_, 3);
goto v___jp_3321_;
}
}
else
{
lean_dec_ref_known(v___x_3333_, 3);
goto v___jp_3321_;
}
}
else
{
goto v___jp_3321_;
}
}
else
{
goto v___jp_3321_;
}
v___jp_3321_:
{
lean_object* v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; 
v___x_3322_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName___closed__0));
v___x_3323_ = lean_string_append(v___x_3322_, v_name_3319_);
lean_dec_ref(v_name_3319_);
v___x_3324_ = lean_mk_io_user_error(v___x_3323_);
v___x_3325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3325_, 0, v___x_3324_);
return v___x_3325_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName___boxed(lean_object* v_name_3339_, lean_object* v_a_3340_){
_start:
{
lean_object* v_res_3341_; 
v_res_3341_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(v_name_3339_);
return v_res_3341_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1(lean_object* v_s_3342_, lean_object* v_inst_3343_, lean_object* v_R_3344_, lean_object* v_a_3345_, uint8_t v_b_3346_, lean_object* v_c_3347_){
_start:
{
uint8_t v___x_3348_; 
v___x_3348_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___redArg(v_s_3342_, v_a_3345_, v_b_3346_);
return v___x_3348_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1___boxed(lean_object* v_s_3349_, lean_object* v_inst_3350_, lean_object* v_R_3351_, lean_object* v_a_3352_, lean_object* v_b_3353_, lean_object* v_c_3354_){
_start:
{
uint8_t v_b_boxed_3355_; uint8_t v_res_3356_; lean_object* v_r_3357_; 
v_b_boxed_3355_ = lean_unbox(v_b_3353_);
v_res_3356_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__1_spec__1(v_s_3349_, v_inst_3350_, v_R_3351_, v_a_3352_, v_b_boxed_3355_, v_c_3354_);
lean_dec_ref(v_s_3349_);
v_r_3357_ = lean_box(v_res_3356_);
return v_r_3357_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3(lean_object* v_s_3358_, lean_object* v_inst_3359_, lean_object* v_R_3360_, lean_object* v_a_3361_, uint8_t v_b_3362_, lean_object* v_c_3363_){
_start:
{
uint8_t v___x_3364_; 
v___x_3364_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___redArg(v_s_3358_, v_a_3361_, v_b_3362_);
return v___x_3364_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3___boxed(lean_object* v_s_3365_, lean_object* v_inst_3366_, lean_object* v_R_3367_, lean_object* v_a_3368_, lean_object* v_b_3369_, lean_object* v_c_3370_){
_start:
{
uint8_t v_b_boxed_3371_; uint8_t v_res_3372_; lean_object* v_r_3373_; 
v_b_boxed_3371_ = lean_unbox(v_b_3369_);
v_res_3372_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__2_spec__3(v_s_3365_, v_inst_3366_, v_R_3367_, v_a_3368_, v_b_boxed_3371_, v_c_3370_);
lean_dec_ref(v_s_3365_);
v_r_3373_ = lean_box(v_res_3372_);
return v_r_3373_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5(lean_object* v_s_3374_, lean_object* v_inst_3375_, lean_object* v_R_3376_, lean_object* v_a_3377_, uint8_t v_b_3378_, lean_object* v_c_3379_){
_start:
{
uint8_t v___x_3380_; 
v___x_3380_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___redArg(v_s_3374_, v_a_3377_, v_b_3378_);
return v___x_3380_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5___boxed(lean_object* v_s_3381_, lean_object* v_inst_3382_, lean_object* v_R_3383_, lean_object* v_a_3384_, lean_object* v_b_3385_, lean_object* v_c_3386_){
_start:
{
uint8_t v_b_boxed_3387_; uint8_t v_res_3388_; lean_object* v_r_3389_; 
v_b_boxed_3387_ = lean_unbox(v_b_3385_);
v_res_3388_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__3_spec__5(v_s_3381_, v_inst_3382_, v_R_3383_, v_a_3384_, v_b_boxed_3387_, v_c_3386_);
lean_dec_ref(v_s_3381_);
v_r_3389_ = lean_box(v_res_3388_);
return v_r_3389_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7(lean_object* v_s_3390_, lean_object* v_inst_3391_, lean_object* v_R_3392_, lean_object* v_a_3393_, uint8_t v_b_3394_, lean_object* v_c_3395_){
_start:
{
uint8_t v___x_3396_; 
v___x_3396_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___redArg(v_s_3390_, v_a_3393_, v_b_3394_);
return v___x_3396_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7___boxed(lean_object* v_s_3397_, lean_object* v_inst_3398_, lean_object* v_R_3399_, lean_object* v_a_3400_, lean_object* v_b_3401_, lean_object* v_c_3402_){
_start:
{
uint8_t v_b_boxed_3403_; uint8_t v_res_3404_; lean_object* v_r_3405_; 
v_b_boxed_3403_ = lean_unbox(v_b_3401_);
v_res_3404_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName_spec__4_spec__7(v_s_3397_, v_inst_3398_, v_R_3399_, v_a_3400_, v_b_boxed_3403_, v_c_3402_);
lean_dec_ref(v_s_3397_);
v_r_3405_ = lean_box(v_res_3404_);
return v_r_3405_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode(lean_object* v_path_3406_, uint8_t v_executable_3407_){
_start:
{
uint8_t v___x_3409_; lean_object* v_owner_3410_; uint8_t v___x_3411_; lean_object* v_other_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; 
v___x_3409_ = 1;
v_owner_3410_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_owner_3410_, 0, v___x_3409_);
lean_ctor_set_uint8(v_owner_3410_, 1, v___x_3409_);
lean_ctor_set_uint8(v_owner_3410_, 2, v_executable_3407_);
v___x_3411_ = 0;
v_other_3412_ = lean_alloc_ctor(0, 0, 3);
lean_ctor_set_uint8(v_other_3412_, 0, v___x_3409_);
lean_ctor_set_uint8(v_other_3412_, 1, v___x_3411_);
lean_ctor_set_uint8(v_other_3412_, 2, v_executable_3407_);
lean_inc_ref(v_other_3412_);
v___x_3413_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3413_, 0, v_owner_3410_);
lean_ctor_set(v___x_3413_, 1, v_other_3412_);
lean_ctor_set(v___x_3413_, 2, v_other_3412_);
v___x_3414_ = l_IO_setAccessRights(v_path_3406_, v___x_3413_);
lean_dec_ref_known(v___x_3413_, 3);
return v___x_3414_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode___boxed(lean_object* v_path_3415_, lean_object* v_executable_3416_, lean_object* v_a_3417_){
_start:
{
uint8_t v_executable_boxed_3418_; lean_object* v_res_3419_; 
v_executable_boxed_3418_ = lean_unbox(v_executable_3416_);
v_res_3419_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode(v_path_3415_, v_executable_boxed_3418_);
lean_dec_ref(v_path_3415_);
return v_res_3419_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg(lean_object* v_e_3420_){
_start:
{
if (lean_obj_tag(v_e_3420_) == 0)
{
lean_object* v_a_3422_; lean_object* v___x_3424_; uint8_t v_isShared_3425_; uint8_t v_isSharedCheck_3431_; 
v_a_3422_ = lean_ctor_get(v_e_3420_, 0);
v_isSharedCheck_3431_ = !lean_is_exclusive(v_e_3420_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3424_ = v_e_3420_;
v_isShared_3425_ = v_isSharedCheck_3431_;
goto v_resetjp_3423_;
}
else
{
lean_inc(v_a_3422_);
lean_dec(v_e_3420_);
v___x_3424_ = lean_box(0);
v_isShared_3425_ = v_isSharedCheck_3431_;
goto v_resetjp_3423_;
}
v_resetjp_3423_:
{
lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3429_; 
v___x_3426_ = lean_io_error_to_string(v_a_3422_);
v___x_3427_ = lean_mk_io_user_error(v___x_3426_);
if (v_isShared_3425_ == 0)
{
lean_ctor_set_tag(v___x_3424_, 1);
lean_ctor_set(v___x_3424_, 0, v___x_3427_);
v___x_3429_ = v___x_3424_;
goto v_reusejp_3428_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v___x_3427_);
v___x_3429_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3428_;
}
v_reusejp_3428_:
{
return v___x_3429_;
}
}
}
else
{
lean_object* v_a_3432_; lean_object* v___x_3434_; uint8_t v_isShared_3435_; uint8_t v_isSharedCheck_3439_; 
v_a_3432_ = lean_ctor_get(v_e_3420_, 0);
v_isSharedCheck_3439_ = !lean_is_exclusive(v_e_3420_);
if (v_isSharedCheck_3439_ == 0)
{
v___x_3434_ = v_e_3420_;
v_isShared_3435_ = v_isSharedCheck_3439_;
goto v_resetjp_3433_;
}
else
{
lean_inc(v_a_3432_);
lean_dec(v_e_3420_);
v___x_3434_ = lean_box(0);
v_isShared_3435_ = v_isSharedCheck_3439_;
goto v_resetjp_3433_;
}
v_resetjp_3433_:
{
lean_object* v___x_3437_; 
if (v_isShared_3435_ == 0)
{
lean_ctor_set_tag(v___x_3434_, 0);
v___x_3437_ = v___x_3434_;
goto v_reusejp_3436_;
}
else
{
lean_object* v_reuseFailAlloc_3438_; 
v_reuseFailAlloc_3438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3438_, 0, v_a_3432_);
v___x_3437_ = v_reuseFailAlloc_3438_;
goto v_reusejp_3436_;
}
v_reusejp_3436_:
{
return v___x_3437_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg___boxed(lean_object* v_e_3440_, lean_object* v_a_3441_){
_start:
{
lean_object* v_res_3442_; 
v_res_3442_ = l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg(v_e_3440_);
return v_res_3442_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3(lean_object* v_00_u03b1_3443_, lean_object* v_e_3444_){
_start:
{
lean_object* v___x_3446_; 
v___x_3446_ = l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg(v_e_3444_);
return v___x_3446_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___boxed(lean_object* v_00_u03b1_3447_, lean_object* v_e_3448_, lean_object* v_a_3449_){
_start:
{
lean_object* v_res_3450_; 
v_res_3450_ = l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3(v_00_u03b1_3447_, v_e_3448_);
return v_res_3450_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0(lean_object* v_x_3451_){
_start:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; 
v___x_3453_ = lean_box(0);
v___x_3454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3454_, 0, v___x_3453_);
return v___x_3454_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0___boxed(lean_object* v_x_3455_, lean_object* v___y_3456_){
_start:
{
lean_object* v_res_3457_; 
v_res_3457_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0(v_x_3455_);
lean_dec(v_x_3455_);
return v_res_3457_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg(lean_object* v_a_3458_, lean_object* v_x_3459_){
_start:
{
if (lean_obj_tag(v_x_3459_) == 0)
{
uint8_t v___x_3460_; 
v___x_3460_ = 0;
return v___x_3460_;
}
else
{
lean_object* v_key_3461_; lean_object* v_tail_3462_; uint8_t v___x_3463_; 
v_key_3461_ = lean_ctor_get(v_x_3459_, 0);
v_tail_3462_ = lean_ctor_get(v_x_3459_, 2);
v___x_3463_ = lean_nat_dec_eq(v_key_3461_, v_a_3458_);
if (v___x_3463_ == 0)
{
v_x_3459_ = v_tail_3462_;
goto _start;
}
else
{
return v___x_3463_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg___boxed(lean_object* v_a_3465_, lean_object* v_x_3466_){
_start:
{
uint8_t v_res_3467_; lean_object* v_r_3468_; 
v_res_3467_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg(v_a_3465_, v_x_3466_);
lean_dec(v_x_3466_);
lean_dec(v_a_3465_);
v_r_3468_ = lean_box(v_res_3467_);
return v_r_3468_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg(lean_object* v_a_3469_, lean_object* v_x_3470_){
_start:
{
if (lean_obj_tag(v_x_3470_) == 0)
{
return v_x_3470_;
}
else
{
lean_object* v_key_3471_; lean_object* v_value_3472_; lean_object* v_tail_3473_; lean_object* v___x_3475_; uint8_t v_isShared_3476_; uint8_t v_isSharedCheck_3482_; 
v_key_3471_ = lean_ctor_get(v_x_3470_, 0);
v_value_3472_ = lean_ctor_get(v_x_3470_, 1);
v_tail_3473_ = lean_ctor_get(v_x_3470_, 2);
v_isSharedCheck_3482_ = !lean_is_exclusive(v_x_3470_);
if (v_isSharedCheck_3482_ == 0)
{
v___x_3475_ = v_x_3470_;
v_isShared_3476_ = v_isSharedCheck_3482_;
goto v_resetjp_3474_;
}
else
{
lean_inc(v_tail_3473_);
lean_inc(v_value_3472_);
lean_inc(v_key_3471_);
lean_dec(v_x_3470_);
v___x_3475_ = lean_box(0);
v_isShared_3476_ = v_isSharedCheck_3482_;
goto v_resetjp_3474_;
}
v_resetjp_3474_:
{
uint8_t v___x_3477_; 
v___x_3477_ = lean_nat_dec_eq(v_key_3471_, v_a_3469_);
if (v___x_3477_ == 0)
{
lean_object* v___x_3478_; lean_object* v___x_3480_; 
v___x_3478_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg(v_a_3469_, v_tail_3473_);
if (v_isShared_3476_ == 0)
{
lean_ctor_set(v___x_3475_, 2, v___x_3478_);
v___x_3480_ = v___x_3475_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v_key_3471_);
lean_ctor_set(v_reuseFailAlloc_3481_, 1, v_value_3472_);
lean_ctor_set(v_reuseFailAlloc_3481_, 2, v___x_3478_);
v___x_3480_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
return v___x_3480_;
}
}
else
{
lean_del_object(v___x_3475_);
lean_dec(v_value_3472_);
lean_dec(v_key_3471_);
return v_tail_3473_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg___boxed(lean_object* v_a_3483_, lean_object* v_x_3484_){
_start:
{
lean_object* v_res_3485_; 
v_res_3485_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg(v_a_3483_, v_x_3484_);
lean_dec(v_a_3483_);
return v_res_3485_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg(lean_object* v_m_3486_, lean_object* v_a_3487_){
_start:
{
lean_object* v_size_3488_; lean_object* v_buckets_3489_; lean_object* v___x_3490_; uint64_t v___x_3491_; uint64_t v___x_3492_; uint64_t v___x_3493_; uint64_t v_fold_3494_; uint64_t v___x_3495_; uint64_t v___x_3496_; uint64_t v___x_3497_; size_t v___x_3498_; size_t v___x_3499_; size_t v___x_3500_; size_t v___x_3501_; size_t v___x_3502_; lean_object* v_bkt_3503_; uint8_t v___x_3504_; 
v_size_3488_ = lean_ctor_get(v_m_3486_, 0);
v_buckets_3489_ = lean_ctor_get(v_m_3486_, 1);
v___x_3490_ = lean_array_get_size(v_buckets_3489_);
v___x_3491_ = lean_uint64_of_nat(v_a_3487_);
v___x_3492_ = 32ULL;
v___x_3493_ = lean_uint64_shift_right(v___x_3491_, v___x_3492_);
v_fold_3494_ = lean_uint64_xor(v___x_3491_, v___x_3493_);
v___x_3495_ = 16ULL;
v___x_3496_ = lean_uint64_shift_right(v_fold_3494_, v___x_3495_);
v___x_3497_ = lean_uint64_xor(v_fold_3494_, v___x_3496_);
v___x_3498_ = lean_uint64_to_usize(v___x_3497_);
v___x_3499_ = lean_usize_of_nat(v___x_3490_);
v___x_3500_ = ((size_t)1ULL);
v___x_3501_ = lean_usize_sub(v___x_3499_, v___x_3500_);
v___x_3502_ = lean_usize_land(v___x_3498_, v___x_3501_);
v_bkt_3503_ = lean_array_uget_borrowed(v_buckets_3489_, v___x_3502_);
v___x_3504_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg(v_a_3487_, v_bkt_3503_);
if (v___x_3504_ == 0)
{
return v_m_3486_;
}
else
{
lean_object* v___x_3506_; uint8_t v_isShared_3507_; uint8_t v_isSharedCheck_3517_; 
lean_inc(v_bkt_3503_);
lean_inc_ref(v_buckets_3489_);
lean_inc(v_size_3488_);
v_isSharedCheck_3517_ = !lean_is_exclusive(v_m_3486_);
if (v_isSharedCheck_3517_ == 0)
{
lean_object* v_unused_3518_; lean_object* v_unused_3519_; 
v_unused_3518_ = lean_ctor_get(v_m_3486_, 1);
lean_dec(v_unused_3518_);
v_unused_3519_ = lean_ctor_get(v_m_3486_, 0);
lean_dec(v_unused_3519_);
v___x_3506_ = v_m_3486_;
v_isShared_3507_ = v_isSharedCheck_3517_;
goto v_resetjp_3505_;
}
else
{
lean_dec(v_m_3486_);
v___x_3506_ = lean_box(0);
v_isShared_3507_ = v_isSharedCheck_3517_;
goto v_resetjp_3505_;
}
v_resetjp_3505_:
{
lean_object* v___x_3508_; lean_object* v_buckets_x27_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3515_; 
v___x_3508_ = lean_box(0);
v_buckets_x27_3509_ = lean_array_uset(v_buckets_3489_, v___x_3502_, v___x_3508_);
v___x_3510_ = lean_unsigned_to_nat(1u);
v___x_3511_ = lean_nat_sub(v_size_3488_, v___x_3510_);
lean_dec(v_size_3488_);
v___x_3512_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg(v_a_3487_, v_bkt_3503_);
v___x_3513_ = lean_array_uset(v_buckets_x27_3509_, v___x_3502_, v___x_3512_);
if (v_isShared_3507_ == 0)
{
lean_ctor_set(v___x_3506_, 1, v___x_3513_);
lean_ctor_set(v___x_3506_, 0, v___x_3511_);
v___x_3515_ = v___x_3506_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3516_; 
v_reuseFailAlloc_3516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3516_, 0, v___x_3511_);
lean_ctor_set(v_reuseFailAlloc_3516_, 1, v___x_3513_);
v___x_3515_ = v_reuseFailAlloc_3516_;
goto v_reusejp_3514_;
}
v_reusejp_3514_:
{
return v___x_3515_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg___boxed(lean_object* v_m_3520_, lean_object* v_a_3521_){
_start:
{
lean_object* v_res_3522_; 
v_res_3522_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg(v_m_3520_, v_a_3521_);
lean_dec(v_a_3521_);
return v_res_3522_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__1(lean_object* v_val_3523_, lean_object* v___y_3524_){
_start:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___y_3529_; 
v___x_3526_ = lean_st_ref_take(v___y_3524_);
v___x_3527_ = lean_box(0);
if (lean_obj_tag(v___x_3526_) == 0)
{
v___y_3529_ = v___x_3526_;
goto v___jp_3528_;
}
else
{
lean_object* v_val_3531_; lean_object* v___x_3533_; uint8_t v_isShared_3534_; uint8_t v_isSharedCheck_3539_; 
v_val_3531_ = lean_ctor_get(v___x_3526_, 0);
v_isSharedCheck_3539_ = !lean_is_exclusive(v___x_3526_);
if (v_isSharedCheck_3539_ == 0)
{
v___x_3533_ = v___x_3526_;
v_isShared_3534_ = v_isSharedCheck_3539_;
goto v_resetjp_3532_;
}
else
{
lean_inc(v_val_3531_);
lean_dec(v___x_3526_);
v___x_3533_ = lean_box(0);
v_isShared_3534_ = v_isSharedCheck_3539_;
goto v_resetjp_3532_;
}
v_resetjp_3532_:
{
lean_object* v___x_3535_; lean_object* v___x_3537_; 
v___x_3535_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg(v_val_3531_, v_val_3523_);
if (v_isShared_3534_ == 0)
{
lean_ctor_set(v___x_3533_, 0, v___x_3535_);
v___x_3537_ = v___x_3533_;
goto v_reusejp_3536_;
}
else
{
lean_object* v_reuseFailAlloc_3538_; 
v_reuseFailAlloc_3538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3538_, 0, v___x_3535_);
v___x_3537_ = v_reuseFailAlloc_3538_;
goto v_reusejp_3536_;
}
v_reusejp_3536_:
{
v___y_3529_ = v___x_3537_;
goto v___jp_3528_;
}
}
}
v___jp_3528_:
{
lean_object* v___x_3530_; 
v___x_3530_ = lean_st_ref_put(v___y_3524_, v___y_3529_);
return v___x_3527_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__1___boxed(lean_object* v_val_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_){
_start:
{
lean_object* v_res_3543_; 
v_res_3543_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__1(v_val_3540_, v___y_3541_);
lean_dec(v___y_3541_);
lean_dec(v_val_3540_);
return v_res_3543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5_spec__7___redArg(lean_object* v_x_3544_, lean_object* v_x_3545_){
_start:
{
if (lean_obj_tag(v_x_3545_) == 0)
{
return v_x_3544_;
}
else
{
lean_object* v_key_3546_; lean_object* v_value_3547_; lean_object* v_tail_3548_; lean_object* v___x_3550_; uint8_t v_isShared_3551_; uint8_t v_isSharedCheck_3571_; 
v_key_3546_ = lean_ctor_get(v_x_3545_, 0);
v_value_3547_ = lean_ctor_get(v_x_3545_, 1);
v_tail_3548_ = lean_ctor_get(v_x_3545_, 2);
v_isSharedCheck_3571_ = !lean_is_exclusive(v_x_3545_);
if (v_isSharedCheck_3571_ == 0)
{
v___x_3550_ = v_x_3545_;
v_isShared_3551_ = v_isSharedCheck_3571_;
goto v_resetjp_3549_;
}
else
{
lean_inc(v_tail_3548_);
lean_inc(v_value_3547_);
lean_inc(v_key_3546_);
lean_dec(v_x_3545_);
v___x_3550_ = lean_box(0);
v_isShared_3551_ = v_isSharedCheck_3571_;
goto v_resetjp_3549_;
}
v_resetjp_3549_:
{
lean_object* v___x_3552_; uint64_t v___x_3553_; uint64_t v___x_3554_; uint64_t v___x_3555_; uint64_t v_fold_3556_; uint64_t v___x_3557_; uint64_t v___x_3558_; uint64_t v___x_3559_; size_t v___x_3560_; size_t v___x_3561_; size_t v___x_3562_; size_t v___x_3563_; size_t v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3567_; 
v___x_3552_ = lean_array_get_size(v_x_3544_);
v___x_3553_ = lean_uint64_of_nat(v_key_3546_);
v___x_3554_ = 32ULL;
v___x_3555_ = lean_uint64_shift_right(v___x_3553_, v___x_3554_);
v_fold_3556_ = lean_uint64_xor(v___x_3553_, v___x_3555_);
v___x_3557_ = 16ULL;
v___x_3558_ = lean_uint64_shift_right(v_fold_3556_, v___x_3557_);
v___x_3559_ = lean_uint64_xor(v_fold_3556_, v___x_3558_);
v___x_3560_ = lean_uint64_to_usize(v___x_3559_);
v___x_3561_ = lean_usize_of_nat(v___x_3552_);
v___x_3562_ = ((size_t)1ULL);
v___x_3563_ = lean_usize_sub(v___x_3561_, v___x_3562_);
v___x_3564_ = lean_usize_land(v___x_3560_, v___x_3563_);
v___x_3565_ = lean_array_uget_borrowed(v_x_3544_, v___x_3564_);
lean_inc(v___x_3565_);
if (v_isShared_3551_ == 0)
{
lean_ctor_set(v___x_3550_, 2, v___x_3565_);
v___x_3567_ = v___x_3550_;
goto v_reusejp_3566_;
}
else
{
lean_object* v_reuseFailAlloc_3570_; 
v_reuseFailAlloc_3570_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3570_, 0, v_key_3546_);
lean_ctor_set(v_reuseFailAlloc_3570_, 1, v_value_3547_);
lean_ctor_set(v_reuseFailAlloc_3570_, 2, v___x_3565_);
v___x_3567_ = v_reuseFailAlloc_3570_;
goto v_reusejp_3566_;
}
v_reusejp_3566_:
{
lean_object* v___x_3568_; 
v___x_3568_ = lean_array_uset(v_x_3544_, v___x_3564_, v___x_3567_);
v_x_3544_ = v___x_3568_;
v_x_3545_ = v_tail_3548_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5___redArg(lean_object* v_i_3572_, lean_object* v_source_3573_, lean_object* v_target_3574_){
_start:
{
lean_object* v___x_3575_; uint8_t v___x_3576_; 
v___x_3575_ = lean_array_get_size(v_source_3573_);
v___x_3576_ = lean_nat_dec_lt(v_i_3572_, v___x_3575_);
if (v___x_3576_ == 0)
{
lean_dec_ref(v_source_3573_);
lean_dec(v_i_3572_);
return v_target_3574_;
}
else
{
lean_object* v_es_3577_; lean_object* v___x_3578_; lean_object* v_source_3579_; lean_object* v_target_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; 
v_es_3577_ = lean_array_fget(v_source_3573_, v_i_3572_);
v___x_3578_ = lean_box(0);
v_source_3579_ = lean_array_fset(v_source_3573_, v_i_3572_, v___x_3578_);
v_target_3580_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5_spec__7___redArg(v_target_3574_, v_es_3577_);
v___x_3581_ = lean_unsigned_to_nat(1u);
v___x_3582_ = lean_nat_add(v_i_3572_, v___x_3581_);
lean_dec(v_i_3572_);
v_i_3572_ = v___x_3582_;
v_source_3573_ = v_source_3579_;
v_target_3574_ = v_target_3580_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3___redArg(lean_object* v_data_3584_){
_start:
{
lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v_nbuckets_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; 
v___x_3585_ = lean_array_get_size(v_data_3584_);
v___x_3586_ = lean_unsigned_to_nat(2u);
v_nbuckets_3587_ = lean_nat_mul(v___x_3585_, v___x_3586_);
v___x_3588_ = lean_unsigned_to_nat(0u);
v___x_3589_ = lean_box(0);
v___x_3590_ = lean_mk_array(v_nbuckets_3587_, v___x_3589_);
v___x_3591_ = lean_array_propagate_mark(v_data_3584_, v___x_3590_);
v___x_3592_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5___redArg(v___x_3588_, v_data_3584_, v___x_3591_);
return v___x_3592_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4___redArg(lean_object* v_a_3593_, lean_object* v_b_3594_, lean_object* v_x_3595_){
_start:
{
if (lean_obj_tag(v_x_3595_) == 0)
{
lean_dec(v_b_3594_);
lean_dec(v_a_3593_);
return v_x_3595_;
}
else
{
lean_object* v_key_3596_; lean_object* v_value_3597_; lean_object* v_tail_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3610_; 
v_key_3596_ = lean_ctor_get(v_x_3595_, 0);
v_value_3597_ = lean_ctor_get(v_x_3595_, 1);
v_tail_3598_ = lean_ctor_get(v_x_3595_, 2);
v_isSharedCheck_3610_ = !lean_is_exclusive(v_x_3595_);
if (v_isSharedCheck_3610_ == 0)
{
v___x_3600_ = v_x_3595_;
v_isShared_3601_ = v_isSharedCheck_3610_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_tail_3598_);
lean_inc(v_value_3597_);
lean_inc(v_key_3596_);
lean_dec(v_x_3595_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3610_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
uint8_t v___x_3602_; 
v___x_3602_ = lean_nat_dec_eq(v_key_3596_, v_a_3593_);
if (v___x_3602_ == 0)
{
lean_object* v___x_3603_; lean_object* v___x_3605_; 
v___x_3603_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4___redArg(v_a_3593_, v_b_3594_, v_tail_3598_);
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 2, v___x_3603_);
v___x_3605_ = v___x_3600_;
goto v_reusejp_3604_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v_key_3596_);
lean_ctor_set(v_reuseFailAlloc_3606_, 1, v_value_3597_);
lean_ctor_set(v_reuseFailAlloc_3606_, 2, v___x_3603_);
v___x_3605_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3604_;
}
v_reusejp_3604_:
{
return v___x_3605_;
}
}
else
{
lean_object* v___x_3608_; 
lean_dec(v_value_3597_);
lean_dec(v_key_3596_);
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 1, v_b_3594_);
lean_ctor_set(v___x_3600_, 0, v_a_3593_);
v___x_3608_ = v___x_3600_;
goto v_reusejp_3607_;
}
else
{
lean_object* v_reuseFailAlloc_3609_; 
v_reuseFailAlloc_3609_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3609_, 0, v_a_3593_);
lean_ctor_set(v_reuseFailAlloc_3609_, 1, v_b_3594_);
lean_ctor_set(v_reuseFailAlloc_3609_, 2, v_tail_3598_);
v___x_3608_ = v_reuseFailAlloc_3609_;
goto v_reusejp_3607_;
}
v_reusejp_3607_:
{
return v___x_3608_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1___redArg(lean_object* v_m_3611_, lean_object* v_a_3612_, lean_object* v_b_3613_){
_start:
{
lean_object* v_size_3614_; lean_object* v_buckets_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3658_; 
v_size_3614_ = lean_ctor_get(v_m_3611_, 0);
v_buckets_3615_ = lean_ctor_get(v_m_3611_, 1);
v_isSharedCheck_3658_ = !lean_is_exclusive(v_m_3611_);
if (v_isSharedCheck_3658_ == 0)
{
v___x_3617_ = v_m_3611_;
v_isShared_3618_ = v_isSharedCheck_3658_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_buckets_3615_);
lean_inc(v_size_3614_);
lean_dec(v_m_3611_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3658_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
lean_object* v___x_3619_; uint64_t v___x_3620_; uint64_t v___x_3621_; uint64_t v___x_3622_; uint64_t v_fold_3623_; uint64_t v___x_3624_; uint64_t v___x_3625_; uint64_t v___x_3626_; size_t v___x_3627_; size_t v___x_3628_; size_t v___x_3629_; size_t v___x_3630_; size_t v___x_3631_; lean_object* v_bkt_3632_; uint8_t v___x_3633_; 
v___x_3619_ = lean_array_get_size(v_buckets_3615_);
v___x_3620_ = lean_uint64_of_nat(v_a_3612_);
v___x_3621_ = 32ULL;
v___x_3622_ = lean_uint64_shift_right(v___x_3620_, v___x_3621_);
v_fold_3623_ = lean_uint64_xor(v___x_3620_, v___x_3622_);
v___x_3624_ = 16ULL;
v___x_3625_ = lean_uint64_shift_right(v_fold_3623_, v___x_3624_);
v___x_3626_ = lean_uint64_xor(v_fold_3623_, v___x_3625_);
v___x_3627_ = lean_uint64_to_usize(v___x_3626_);
v___x_3628_ = lean_usize_of_nat(v___x_3619_);
v___x_3629_ = ((size_t)1ULL);
v___x_3630_ = lean_usize_sub(v___x_3628_, v___x_3629_);
v___x_3631_ = lean_usize_land(v___x_3627_, v___x_3630_);
v_bkt_3632_ = lean_array_uget_borrowed(v_buckets_3615_, v___x_3631_);
v___x_3633_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg(v_a_3612_, v_bkt_3632_);
if (v___x_3633_ == 0)
{
lean_object* v___x_3634_; lean_object* v_size_x27_3635_; lean_object* v___x_3636_; lean_object* v_buckets_x27_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; uint8_t v___x_3643_; 
v___x_3634_ = lean_unsigned_to_nat(1u);
v_size_x27_3635_ = lean_nat_add(v_size_3614_, v___x_3634_);
lean_dec(v_size_3614_);
lean_inc(v_bkt_3632_);
v___x_3636_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3636_, 0, v_a_3612_);
lean_ctor_set(v___x_3636_, 1, v_b_3613_);
lean_ctor_set(v___x_3636_, 2, v_bkt_3632_);
v_buckets_x27_3637_ = lean_array_uset(v_buckets_3615_, v___x_3631_, v___x_3636_);
v___x_3638_ = lean_unsigned_to_nat(4u);
v___x_3639_ = lean_nat_mul(v_size_x27_3635_, v___x_3638_);
v___x_3640_ = lean_unsigned_to_nat(3u);
v___x_3641_ = lean_nat_div(v___x_3639_, v___x_3640_);
lean_dec(v___x_3639_);
v___x_3642_ = lean_array_get_size(v_buckets_x27_3637_);
v___x_3643_ = lean_nat_dec_le(v___x_3641_, v___x_3642_);
lean_dec(v___x_3641_);
if (v___x_3643_ == 0)
{
lean_object* v_val_3644_; lean_object* v___x_3646_; 
v_val_3644_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3___redArg(v_buckets_x27_3637_);
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 1, v_val_3644_);
lean_ctor_set(v___x_3617_, 0, v_size_x27_3635_);
v___x_3646_ = v___x_3617_;
goto v_reusejp_3645_;
}
else
{
lean_object* v_reuseFailAlloc_3647_; 
v_reuseFailAlloc_3647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3647_, 0, v_size_x27_3635_);
lean_ctor_set(v_reuseFailAlloc_3647_, 1, v_val_3644_);
v___x_3646_ = v_reuseFailAlloc_3647_;
goto v_reusejp_3645_;
}
v_reusejp_3645_:
{
return v___x_3646_;
}
}
else
{
lean_object* v___x_3649_; 
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 1, v_buckets_x27_3637_);
lean_ctor_set(v___x_3617_, 0, v_size_x27_3635_);
v___x_3649_ = v___x_3617_;
goto v_reusejp_3648_;
}
else
{
lean_object* v_reuseFailAlloc_3650_; 
v_reuseFailAlloc_3650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3650_, 0, v_size_x27_3635_);
lean_ctor_set(v_reuseFailAlloc_3650_, 1, v_buckets_x27_3637_);
v___x_3649_ = v_reuseFailAlloc_3650_;
goto v_reusejp_3648_;
}
v_reusejp_3648_:
{
return v___x_3649_;
}
}
}
else
{
lean_object* v___x_3651_; lean_object* v_buckets_x27_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; lean_object* v___x_3656_; 
lean_inc(v_bkt_3632_);
v___x_3651_ = lean_box(0);
v_buckets_x27_3652_ = lean_array_uset(v_buckets_3615_, v___x_3631_, v___x_3651_);
v___x_3653_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4___redArg(v_a_3612_, v_b_3613_, v_bkt_3632_);
v___x_3654_ = lean_array_uset(v_buckets_x27_3652_, v___x_3631_, v___x_3653_);
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 1, v___x_3654_);
v___x_3656_ = v___x_3617_;
goto v_reusejp_3655_;
}
else
{
lean_object* v_reuseFailAlloc_3657_; 
v_reuseFailAlloc_3657_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3657_, 0, v_size_3614_);
lean_ctor_set(v_reuseFailAlloc_3657_, 1, v___x_3654_);
v___x_3656_ = v_reuseFailAlloc_3657_;
goto v_reusejp_3655_;
}
v_reusejp_3655_:
{
return v___x_3656_;
}
}
}
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__1(void){
_start:
{
lean_object* v___x_3660_; lean_object* v___x_3661_; 
v___x_3660_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__0));
v___x_3661_ = lean_mk_io_user_error(v___x_3660_);
return v___x_3661_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2(lean_object* v_args_3662_, lean_object* v_val_3663_, lean_object* v___y_3664_){
_start:
{
lean_object* v___x_3666_; 
v___x_3666_ = lean_st_ref_get(v___y_3664_);
if (lean_obj_tag(v___x_3666_) == 1)
{
lean_object* v_val_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3701_; 
v_val_3667_ = lean_ctor_get(v___x_3666_, 0);
v_isSharedCheck_3701_ = !lean_is_exclusive(v___x_3666_);
if (v_isSharedCheck_3701_ == 0)
{
v___x_3669_ = v___x_3666_;
v_isShared_3670_ = v_isSharedCheck_3701_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_val_3667_);
lean_dec(v___x_3666_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3701_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3671_; lean_object* v_cmd_3672_; lean_object* v_args_3673_; lean_object* v_cwd_3674_; lean_object* v_env_3675_; uint8_t v_inheritEnv_3676_; uint8_t v_setsid_3677_; lean_object* v___x_3679_; uint8_t v_isShared_3680_; uint8_t v_isSharedCheck_3699_; 
v___x_3671_ = ((lean_object*)(l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0));
v_cmd_3672_ = lean_ctor_get(v_args_3662_, 1);
v_args_3673_ = lean_ctor_get(v_args_3662_, 2);
v_cwd_3674_ = lean_ctor_get(v_args_3662_, 3);
v_env_3675_ = lean_ctor_get(v_args_3662_, 4);
v_inheritEnv_3676_ = lean_ctor_get_uint8(v_args_3662_, sizeof(void*)*5);
v_setsid_3677_ = lean_ctor_get_uint8(v_args_3662_, sizeof(void*)*5 + 1);
v_isSharedCheck_3699_ = !lean_is_exclusive(v_args_3662_);
if (v_isSharedCheck_3699_ == 0)
{
lean_object* v_unused_3700_; 
v_unused_3700_ = lean_ctor_get(v_args_3662_, 0);
lean_dec(v_unused_3700_);
v___x_3679_ = v_args_3662_;
v_isShared_3680_ = v_isSharedCheck_3699_;
goto v_resetjp_3678_;
}
else
{
lean_inc(v_env_3675_);
lean_inc(v_cwd_3674_);
lean_inc(v_args_3673_);
lean_inc(v_cmd_3672_);
lean_dec(v_args_3662_);
v___x_3679_ = lean_box(0);
v_isShared_3680_ = v_isSharedCheck_3699_;
goto v_resetjp_3678_;
}
v_resetjp_3678_:
{
lean_object* v___x_3682_; 
if (v_isShared_3680_ == 0)
{
lean_ctor_set(v___x_3679_, 0, v___x_3671_);
v___x_3682_ = v___x_3679_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3698_, 1, v_cmd_3672_);
lean_ctor_set(v_reuseFailAlloc_3698_, 2, v_args_3673_);
lean_ctor_set(v_reuseFailAlloc_3698_, 3, v_cwd_3674_);
lean_ctor_set(v_reuseFailAlloc_3698_, 4, v_env_3675_);
lean_ctor_set_uint8(v_reuseFailAlloc_3698_, sizeof(void*)*5, v_inheritEnv_3676_);
lean_ctor_set_uint8(v_reuseFailAlloc_3698_, sizeof(void*)*5 + 1, v_setsid_3677_);
v___x_3682_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
uint8_t v___x_3683_; lean_object* v___x_3684_; 
v___x_3683_ = 0;
v___x_3684_ = l_Lake_spawnProc(v___x_3682_, v___x_3683_);
if (lean_obj_tag(v___x_3684_) == 0)
{
lean_object* v_a_3685_; lean_object* v___x_3687_; uint8_t v_isShared_3688_; uint8_t v_isSharedCheck_3697_; 
v_a_3685_ = lean_ctor_get(v___x_3684_, 0);
v_isSharedCheck_3697_ = !lean_is_exclusive(v___x_3684_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3687_ = v___x_3684_;
v_isShared_3688_ = v_isSharedCheck_3697_;
goto v_resetjp_3686_;
}
else
{
lean_inc(v_a_3685_);
lean_dec(v___x_3684_);
v___x_3687_ = lean_box(0);
v_isShared_3688_ = v_isSharedCheck_3697_;
goto v_resetjp_3686_;
}
v_resetjp_3686_:
{
lean_object* v___x_3689_; lean_object* v___x_3691_; 
lean_inc(v_a_3685_);
v___x_3689_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1___redArg(v_val_3667_, v_val_3663_, v_a_3685_);
if (v_isShared_3670_ == 0)
{
lean_ctor_set(v___x_3669_, 0, v___x_3689_);
v___x_3691_ = v___x_3669_;
goto v_reusejp_3690_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v___x_3689_);
v___x_3691_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3690_;
}
v_reusejp_3690_:
{
lean_object* v___x_3692_; lean_object* v___x_3694_; 
v___x_3692_ = lean_st_ref_swap(v___y_3664_, v___x_3691_);
lean_dec(v___x_3692_);
if (v_isShared_3688_ == 0)
{
v___x_3694_ = v___x_3687_;
goto v_reusejp_3693_;
}
else
{
lean_object* v_reuseFailAlloc_3695_; 
v_reuseFailAlloc_3695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3695_, 0, v_a_3685_);
v___x_3694_ = v_reuseFailAlloc_3695_;
goto v_reusejp_3693_;
}
v_reusejp_3693_:
{
return v___x_3694_;
}
}
}
}
else
{
lean_del_object(v___x_3669_);
lean_dec(v_val_3667_);
lean_dec(v_val_3663_);
return v___x_3684_;
}
}
}
}
}
else
{
lean_object* v___x_3702_; lean_object* v___x_3703_; 
lean_dec(v___x_3666_);
lean_dec(v_val_3663_);
lean_dec_ref(v_args_3662_);
v___x_3702_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__1, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__1_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___closed__1);
v___x_3703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3703_, 0, v___x_3702_);
return v___x_3703_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___boxed(lean_object* v_args_3704_, lean_object* v_val_3705_, lean_object* v___y_3706_, lean_object* v___y_3707_){
_start:
{
lean_object* v_res_3708_; 
v_res_3708_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2(v_args_3704_, v_val_3705_, v___y_3706_);
lean_dec(v___y_3706_);
return v_res_3708_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__3(lean_object* v_stdout_3709_){
_start:
{
lean_object* v___x_3711_; 
v___x_3711_ = l_IO_FS_Handle_readToEnd(v_stdout_3709_);
if (lean_obj_tag(v___x_3711_) == 0)
{
lean_object* v_a_3712_; lean_object* v___x_3714_; uint8_t v_isShared_3715_; uint8_t v_isSharedCheck_3719_; 
v_a_3712_ = lean_ctor_get(v___x_3711_, 0);
v_isSharedCheck_3719_ = !lean_is_exclusive(v___x_3711_);
if (v_isSharedCheck_3719_ == 0)
{
v___x_3714_ = v___x_3711_;
v_isShared_3715_ = v_isSharedCheck_3719_;
goto v_resetjp_3713_;
}
else
{
lean_inc(v_a_3712_);
lean_dec(v___x_3711_);
v___x_3714_ = lean_box(0);
v_isShared_3715_ = v_isSharedCheck_3719_;
goto v_resetjp_3713_;
}
v_resetjp_3713_:
{
lean_object* v___x_3717_; 
if (v_isShared_3715_ == 0)
{
lean_ctor_set_tag(v___x_3714_, 1);
v___x_3717_ = v___x_3714_;
goto v_reusejp_3716_;
}
else
{
lean_object* v_reuseFailAlloc_3718_; 
v_reuseFailAlloc_3718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3718_, 0, v_a_3712_);
v___x_3717_ = v_reuseFailAlloc_3718_;
goto v_reusejp_3716_;
}
v_reusejp_3716_:
{
return v___x_3717_;
}
}
}
else
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3727_; 
v_a_3720_ = lean_ctor_get(v___x_3711_, 0);
v_isSharedCheck_3727_ = !lean_is_exclusive(v___x_3711_);
if (v_isSharedCheck_3727_ == 0)
{
v___x_3722_ = v___x_3711_;
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3711_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
lean_object* v___x_3725_; 
if (v_isShared_3723_ == 0)
{
lean_ctor_set_tag(v___x_3722_, 0);
v___x_3725_ = v___x_3722_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v_a_3720_);
v___x_3725_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
return v___x_3725_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__3___boxed(lean_object* v_stdout_3728_, lean_object* v___y_3729_){
_start:
{
lean_object* v_res_3730_; 
v_res_3730_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__3(v_stdout_3728_);
lean_dec(v_stdout_3728_);
return v_res_3730_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg(lean_object* v_a_3731_, lean_object* v_x_3732_){
_start:
{
if (lean_obj_tag(v_x_3732_) == 0)
{
lean_object* v___x_3733_; 
v___x_3733_ = lean_box(0);
return v___x_3733_;
}
else
{
lean_object* v_key_3734_; lean_object* v_value_3735_; lean_object* v_tail_3736_; uint8_t v___x_3737_; 
v_key_3734_ = lean_ctor_get(v_x_3732_, 0);
v_value_3735_ = lean_ctor_get(v_x_3732_, 1);
v_tail_3736_ = lean_ctor_get(v_x_3732_, 2);
v___x_3737_ = lean_nat_dec_eq(v_key_3734_, v_a_3731_);
if (v___x_3737_ == 0)
{
v_x_3732_ = v_tail_3736_;
goto _start;
}
else
{
lean_object* v___x_3739_; 
lean_inc(v_value_3735_);
v___x_3739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3739_, 0, v_value_3735_);
return v___x_3739_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg___boxed(lean_object* v_a_3740_, lean_object* v_x_3741_){
_start:
{
lean_object* v_res_3742_; 
v_res_3742_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg(v_a_3740_, v_x_3741_);
lean_dec(v_x_3741_);
lean_dec(v_a_3740_);
return v_res_3742_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg(lean_object* v_m_3743_, lean_object* v_a_3744_){
_start:
{
lean_object* v_buckets_3745_; lean_object* v___x_3746_; uint64_t v___x_3747_; uint64_t v___x_3748_; uint64_t v___x_3749_; uint64_t v_fold_3750_; uint64_t v___x_3751_; uint64_t v___x_3752_; uint64_t v___x_3753_; size_t v___x_3754_; size_t v___x_3755_; size_t v___x_3756_; size_t v___x_3757_; size_t v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; 
v_buckets_3745_ = lean_ctor_get(v_m_3743_, 1);
v___x_3746_ = lean_array_get_size(v_buckets_3745_);
v___x_3747_ = lean_uint64_of_nat(v_a_3744_);
v___x_3748_ = 32ULL;
v___x_3749_ = lean_uint64_shift_right(v___x_3747_, v___x_3748_);
v_fold_3750_ = lean_uint64_xor(v___x_3747_, v___x_3749_);
v___x_3751_ = 16ULL;
v___x_3752_ = lean_uint64_shift_right(v_fold_3750_, v___x_3751_);
v___x_3753_ = lean_uint64_xor(v_fold_3750_, v___x_3752_);
v___x_3754_ = lean_uint64_to_usize(v___x_3753_);
v___x_3755_ = lean_usize_of_nat(v___x_3746_);
v___x_3756_ = ((size_t)1ULL);
v___x_3757_ = lean_usize_sub(v___x_3755_, v___x_3756_);
v___x_3758_ = lean_usize_land(v___x_3754_, v___x_3757_);
v___x_3759_ = lean_array_uget_borrowed(v_buckets_3745_, v___x_3758_);
v___x_3760_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg(v_a_3744_, v___x_3759_);
return v___x_3760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg___boxed(lean_object* v_m_3761_, lean_object* v_a_3762_){
_start:
{
lean_object* v_res_3763_; 
v_res_3763_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg(v_m_3761_, v_a_3762_);
lean_dec(v_a_3762_);
lean_dec_ref(v_m_3761_);
return v_res_3763_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__4(lean_object* v_val_3764_, lean_object* v_val_3765_, uint8_t v___x_3766_, lean_object* v___y_3767_){
_start:
{
lean_object* v___x_3769_; 
v___x_3769_ = lean_st_ref_get(v___y_3767_);
if (lean_obj_tag(v___x_3769_) == 0)
{
goto v___jp_3770_;
}
else
{
lean_object* v_val_3772_; lean_object* v___x_3773_; 
v_val_3772_ = lean_ctor_get(v___x_3769_, 0);
lean_inc(v_val_3772_);
lean_dec_ref_known(v___x_3769_, 1);
v___x_3773_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg(v_val_3772_, v_val_3764_);
lean_dec(v_val_3772_);
if (lean_obj_tag(v___x_3773_) == 1)
{
lean_object* v_val_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; 
v_val_3774_ = lean_ctor_get(v___x_3773_, 0);
lean_inc(v_val_3774_);
lean_dec_ref_known(v___x_3773_, 1);
v___x_3775_ = lean_box(v___x_3766_);
v___x_3776_ = lean_st_ref_swap(v_val_3765_, v___x_3775_);
lean_dec(v___x_3776_);
v___x_3777_ = ((lean_object*)(l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0));
v___x_3778_ = lean_box(0);
v___x_3779_ = lean_io_process_child_kill(v___x_3777_, v_val_3774_);
lean_dec(v_val_3774_);
lean_dec_ref(v___x_3779_);
return v___x_3778_;
}
else
{
lean_dec(v___x_3773_);
goto v___jp_3770_;
}
}
v___jp_3770_:
{
lean_object* v___x_3771_; 
v___x_3771_ = lean_box(0);
return v___x_3771_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__4___boxed(lean_object* v_val_3780_, lean_object* v_val_3781_, lean_object* v___x_3782_, lean_object* v___y_3783_, lean_object* v___y_3784_){
_start:
{
uint8_t v___x_6328__boxed_3785_; lean_object* v_res_3786_; 
v___x_6328__boxed_3785_ = lean_unbox(v___x_3782_);
v_res_3786_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__4(v_val_3780_, v_val_3781_, v___x_6328__boxed_3785_, v___y_3783_);
lean_dec(v___y_3783_);
lean_dec(v_val_3781_);
lean_dec(v_val_3780_);
return v_res_3786_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__5(lean_object* v_val_3787_, lean_object* v_val_3788_, lean_object* v_children_3789_, lean_object* v_tick_x3f_3790_){
_start:
{
if (lean_obj_tag(v_tick_x3f_3790_) == 0)
{
lean_object* v___x_3792_; 
lean_dec_ref(v_children_3789_);
lean_dec(v_val_3788_);
lean_dec(v_val_3787_);
v___x_3792_ = lean_box(0);
return v___x_3792_;
}
else
{
uint8_t v___x_3793_; lean_object* v___x_3794_; lean_object* v___f_3795_; lean_object* v___x_3796_; 
v___x_3793_ = 1;
v___x_3794_ = lean_box(v___x_3793_);
v___f_3795_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__4___boxed), 5, 3);
lean_closure_set(v___f_3795_, 0, v_val_3787_);
lean_closure_set(v___f_3795_, 1, v_val_3788_);
lean_closure_set(v___f_3795_, 2, v___x_3794_);
v___x_3796_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(v_children_3789_, v___f_3795_);
return v___x_3796_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__5___boxed(lean_object* v_val_3797_, lean_object* v_val_3798_, lean_object* v_children_3799_, lean_object* v_tick_x3f_3800_, lean_object* v___y_3801_){
_start:
{
lean_object* v_res_3802_; 
v_res_3802_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__5(v_val_3797_, v_val_3798_, v_children_3799_, v_tick_x3f_3800_);
lean_dec(v_tick_x3f_3800_);
return v_res_3802_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild(lean_object* v_r_3804_, lean_object* v_args_3805_, lean_object* v_limit_x3f_3806_, lean_object* v_overdueText_3807_){
_start:
{
lean_object* v___y_3810_; uint32_t v___y_3811_; lean_object* v_stderr_3812_; lean_object* v___y_3832_; lean_object* v___y_3833_; uint32_t v___y_3834_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v_nextSerial_3842_; lean_object* v_children_3843_; lean_object* v___x_3844_; lean_object* v___f_3845_; lean_object* v___f_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; 
v_nextSerial_3842_ = lean_ctor_get(v_r_3804_, 9);
lean_inc(v_nextSerial_3842_);
v_children_3843_ = lean_ctor_get(v_r_3804_, 13);
lean_inc_ref_n(v_children_3843_, 2);
lean_dec_ref(v_r_3804_);
v___x_3844_ = lean_st_ref_take(v_nextSerial_3842_);
lean_inc_n(v___x_3844_, 2);
v___f_3845_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__1___boxed), 3, 1);
lean_closure_set(v___f_3845_, 0, v___x_3844_);
v___f_3846_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__2___boxed), 4, 2);
lean_closure_set(v___f_3846_, 0, v_args_3805_);
lean_closure_set(v___f_3846_, 1, v___x_3844_);
v___x_3847_ = lean_unsigned_to_nat(1u);
v___x_3848_ = lean_nat_add(v___x_3844_, v___x_3847_);
v___x_3849_ = lean_st_ref_put(v_nextSerial_3842_, v___x_3848_);
lean_dec(v_nextSerial_3842_);
v___x_3850_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_children_3843_, v___f_3846_);
if (lean_obj_tag(v___x_3850_) == 0)
{
lean_object* v_a_3851_; uint8_t v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; lean_object* v_fst_3856_; lean_object* v_snd_3857_; lean_object* v___y_3893_; lean_object* v___y_3894_; lean_object* v___y_3895_; lean_object* v___y_3897_; lean_object* v___y_3898_; lean_object* v_val_3899_; lean_object* v_a_3908_; lean_object* v_val_3932_; lean_object* v_a_3935_; 
v_a_3851_ = lean_ctor_get(v___x_3850_, 0);
lean_inc(v_a_3851_);
lean_dec_ref_known(v___x_3850_, 1);
v___x_3852_ = 0;
v___x_3853_ = lean_box(v___x_3852_);
v___x_3854_ = lean_st_mk_ref(v___x_3853_);
if (lean_obj_tag(v_limit_x3f_3806_) == 0)
{
lean_object* v___x_3937_; 
lean_dec(v___x_3844_);
v___x_3937_ = lean_box(0);
v_a_3908_ = v___x_3937_;
goto v___jp_3907_;
}
else
{
lean_object* v_val_3938_; lean_object* v___f_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; uint64_t v___x_3942_; lean_object* v___x_3943_; 
v_val_3938_ = lean_ctor_get(v_limit_x3f_3806_, 0);
lean_inc_ref(v_children_3843_);
lean_inc(v___x_3854_);
v___f_3939_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__5___boxed), 5, 3);
lean_closure_set(v___f_3939_, 0, v___x_3844_);
lean_closure_set(v___f_3939_, 1, v___x_3854_);
lean_closure_set(v___f_3939_, 2, v_children_3843_);
v___x_3940_ = lean_unsigned_to_nat(1000u);
v___x_3941_ = lean_nat_mul(v_val_3938_, v___x_3940_);
v___x_3942_ = lean_uint64_of_nat(v___x_3941_);
lean_dec(v___x_3941_);
v___x_3943_ = lean_uv_timer_mk(v___x_3942_, v___x_3852_);
if (lean_obj_tag(v___x_3943_) == 0)
{
lean_object* v_a_3944_; lean_object* v___x_3945_; 
v_a_3944_ = lean_ctor_get(v___x_3943_, 0);
lean_inc(v_a_3944_);
lean_dec_ref_known(v___x_3943_, 1);
v___x_3945_ = lean_uv_timer_next(v_a_3944_);
if (lean_obj_tag(v___x_3945_) == 0)
{
lean_object* v_a_3946_; lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_3957_; 
v_a_3946_ = lean_ctor_get(v___x_3945_, 0);
v_isSharedCheck_3957_ = !lean_is_exclusive(v___x_3945_);
if (v_isSharedCheck_3957_ == 0)
{
v___x_3948_ = v___x_3945_;
v_isShared_3949_ = v_isSharedCheck_3957_;
goto v_resetjp_3947_;
}
else
{
lean_inc(v_a_3946_);
lean_dec(v___x_3945_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_3957_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
lean_object* v___x_3950_; lean_object* v___x_3951_; uint8_t v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3955_; 
v___x_3950_ = lean_io_promise_result_opt(v_a_3946_);
lean_dec(v_a_3946_);
v___x_3951_ = lean_unsigned_to_nat(0u);
v___x_3952_ = 1;
v___x_3953_ = l_BaseIO_chainTask___redArg(v___x_3950_, v___f_3939_, v___x_3951_, v___x_3952_);
if (v_isShared_3949_ == 0)
{
lean_ctor_set_tag(v___x_3948_, 1);
lean_ctor_set(v___x_3948_, 0, v_a_3944_);
v___x_3955_ = v___x_3948_;
goto v_reusejp_3954_;
}
else
{
lean_object* v_reuseFailAlloc_3956_; 
v_reuseFailAlloc_3956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3956_, 0, v_a_3944_);
v___x_3955_ = v_reuseFailAlloc_3956_;
goto v_reusejp_3954_;
}
v_reusejp_3954_:
{
v_val_3932_ = v___x_3955_;
goto v___jp_3931_;
}
}
}
else
{
lean_object* v_a_3958_; 
lean_dec(v_a_3944_);
lean_dec_ref(v___f_3939_);
v_a_3958_ = lean_ctor_get(v___x_3945_, 0);
lean_inc(v_a_3958_);
lean_dec_ref_known(v___x_3945_, 1);
v_a_3935_ = v_a_3958_;
goto v___jp_3934_;
}
}
else
{
lean_object* v_a_3959_; 
lean_dec_ref(v___f_3939_);
v_a_3959_ = lean_ctor_get(v___x_3943_, 0);
lean_inc(v_a_3959_);
lean_dec_ref_known(v___x_3943_, 1);
v_a_3935_ = v_a_3959_;
goto v___jp_3934_;
}
}
v___jp_3855_:
{
lean_object* v___x_3858_; lean_object* v___x_3859_; 
v___x_3858_ = ((lean_object*)(l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lake_RemoteExec_Reclient_leave_spec__4___redArg___closed__0));
v___x_3859_ = lean_io_process_child_wait(v___x_3858_, v_a_3851_);
lean_dec(v_a_3851_);
if (lean_obj_tag(v___x_3859_) == 0)
{
lean_object* v_a_3860_; lean_object* v___x_3861_; 
v_a_3860_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3859_, 1);
v___x_3861_ = l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg(v_snd_3857_);
if (lean_obj_tag(v___x_3861_) == 0)
{
lean_object* v_a_3862_; lean_object* v___x_3863_; uint32_t v___x_3864_; uint32_t v___x_3865_; uint8_t v___x_3866_; 
v_a_3862_ = lean_ctor_get(v___x_3861_, 0);
lean_inc(v_a_3862_);
lean_dec_ref_known(v___x_3861_, 1);
v___x_3863_ = lean_st_ref_get(v___x_3854_);
lean_dec(v___x_3854_);
v___x_3864_ = 0;
v___x_3865_ = lean_unbox_uint32(v_a_3860_);
v___x_3866_ = lean_uint32_dec_eq(v___x_3865_, v___x_3864_);
if (v___x_3866_ == 0)
{
uint8_t v___x_3867_; 
v___x_3867_ = lean_unbox(v___x_3863_);
lean_dec(v___x_3863_);
if (v___x_3867_ == 0)
{
uint32_t v___x_3868_; 
lean_dec(v_limit_x3f_3806_);
v___x_3868_ = lean_unbox_uint32(v_a_3860_);
lean_dec(v_a_3860_);
v___y_3810_ = v_fst_3856_;
v___y_3811_ = v___x_3868_;
v_stderr_3812_ = v_a_3862_;
goto v___jp_3809_;
}
else
{
lean_object* v___x_3869_; lean_object* v___x_3870_; 
v___x_3869_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_3870_ = lean_string_append(v___x_3869_, v_overdueText_3807_);
if (lean_obj_tag(v_limit_x3f_3806_) == 0)
{
lean_object* v___x_3871_; uint32_t v___x_3872_; 
v___x_3871_ = lean_unsigned_to_nat(0u);
v___x_3872_ = lean_unbox_uint32(v_a_3860_);
lean_dec(v_a_3860_);
v___y_3832_ = v___x_3870_;
v___y_3833_ = v_fst_3856_;
v___y_3834_ = v___x_3872_;
v___y_3835_ = v_a_3862_;
v___y_3836_ = v___x_3871_;
goto v___jp_3831_;
}
else
{
lean_object* v_val_3873_; uint32_t v___x_3874_; 
v_val_3873_ = lean_ctor_get(v_limit_x3f_3806_, 0);
lean_inc(v_val_3873_);
lean_dec_ref_known(v_limit_x3f_3806_, 1);
v___x_3874_ = lean_unbox_uint32(v_a_3860_);
lean_dec(v_a_3860_);
v___y_3832_ = v___x_3870_;
v___y_3833_ = v_fst_3856_;
v___y_3834_ = v___x_3874_;
v___y_3835_ = v_a_3862_;
v___y_3836_ = v_val_3873_;
goto v___jp_3831_;
}
}
}
else
{
uint32_t v___x_3875_; 
lean_dec(v___x_3863_);
lean_dec(v_limit_x3f_3806_);
v___x_3875_ = lean_unbox_uint32(v_a_3860_);
lean_dec(v_a_3860_);
v___y_3810_ = v_fst_3856_;
v___y_3811_ = v___x_3875_;
v_stderr_3812_ = v_a_3862_;
goto v___jp_3809_;
}
}
else
{
lean_object* v_a_3876_; lean_object* v___x_3878_; uint8_t v_isShared_3879_; uint8_t v_isSharedCheck_3883_; 
lean_dec(v_a_3860_);
lean_dec_ref(v_fst_3856_);
lean_dec(v___x_3854_);
lean_dec(v_limit_x3f_3806_);
v_a_3876_ = lean_ctor_get(v___x_3861_, 0);
v_isSharedCheck_3883_ = !lean_is_exclusive(v___x_3861_);
if (v_isSharedCheck_3883_ == 0)
{
v___x_3878_ = v___x_3861_;
v_isShared_3879_ = v_isSharedCheck_3883_;
goto v_resetjp_3877_;
}
else
{
lean_inc(v_a_3876_);
lean_dec(v___x_3861_);
v___x_3878_ = lean_box(0);
v_isShared_3879_ = v_isSharedCheck_3883_;
goto v_resetjp_3877_;
}
v_resetjp_3877_:
{
lean_object* v___x_3881_; 
if (v_isShared_3879_ == 0)
{
v___x_3881_ = v___x_3878_;
goto v_reusejp_3880_;
}
else
{
lean_object* v_reuseFailAlloc_3882_; 
v_reuseFailAlloc_3882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3882_, 0, v_a_3876_);
v___x_3881_ = v_reuseFailAlloc_3882_;
goto v_reusejp_3880_;
}
v_reusejp_3880_:
{
return v___x_3881_;
}
}
}
}
else
{
lean_object* v_a_3884_; lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3891_; 
lean_dec_ref(v_snd_3857_);
lean_dec_ref(v_fst_3856_);
lean_dec(v___x_3854_);
lean_dec(v_limit_x3f_3806_);
v_a_3884_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3891_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3891_ == 0)
{
v___x_3886_ = v___x_3859_;
v_isShared_3887_ = v_isSharedCheck_3891_;
goto v_resetjp_3885_;
}
else
{
lean_inc(v_a_3884_);
lean_dec(v___x_3859_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3891_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
lean_object* v___x_3889_; 
if (v_isShared_3887_ == 0)
{
v___x_3889_ = v___x_3886_;
goto v_reusejp_3888_;
}
else
{
lean_object* v_reuseFailAlloc_3890_; 
v_reuseFailAlloc_3890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3890_, 0, v_a_3884_);
v___x_3889_ = v_reuseFailAlloc_3890_;
goto v_reusejp_3888_;
}
v_reusejp_3888_:
{
return v___x_3889_;
}
}
}
}
v___jp_3892_:
{
lean_dec_ref(v___y_3895_);
v_fst_3856_ = v___y_3894_;
v_snd_3857_ = v___y_3893_;
goto v___jp_3855_;
}
v___jp_3896_:
{
lean_object* v___x_3900_; lean_object* v___x_3901_; 
v___x_3900_ = lean_task_get_own(v___y_3898_);
v___x_3901_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped_spec__0___redArg(v_children_3843_, v___f_3845_);
lean_dec(v___x_3901_);
if (lean_obj_tag(v___y_3897_) == 1)
{
lean_object* v_val_3902_; 
v_val_3902_ = lean_ctor_get(v___y_3897_, 0);
if (lean_obj_tag(v_val_3902_) == 1)
{
lean_object* v_a_3903_; lean_object* v___x_3904_; 
lean_inc_ref(v_val_3902_);
lean_dec_ref_known(v___y_3897_, 1);
v_a_3903_ = lean_ctor_get(v_val_3902_, 0);
lean_inc(v_a_3903_);
lean_dec_ref_known(v_val_3902_, 1);
v___x_3904_ = lean_uv_timer_stop(v_a_3903_);
lean_dec(v_a_3903_);
lean_dec_ref(v___x_3904_);
v_fst_3856_ = v___x_3900_;
v_snd_3857_ = v_val_3899_;
goto v___jp_3855_;
}
else
{
lean_object* v___x_3905_; 
v___x_3905_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0(v___y_3897_);
lean_dec_ref_known(v___y_3897_, 1);
v___y_3893_ = v_val_3899_;
v___y_3894_ = v___x_3900_;
v___y_3895_ = v___x_3905_;
goto v___jp_3892_;
}
}
else
{
lean_object* v___x_3906_; 
v___x_3906_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__0(v___y_3897_);
lean_dec(v___y_3897_);
v___y_3893_ = v_val_3899_;
v___y_3894_ = v___x_3900_;
v___y_3895_ = v___x_3906_;
goto v___jp_3892_;
}
}
v___jp_3907_:
{
lean_object* v_stdout_3909_; lean_object* v_stderr_3910_; lean_object* v___f_3911_; lean_object* v___x_3912_; lean_object* v___x_3913_; lean_object* v___x_3914_; 
v_stdout_3909_ = lean_ctor_get(v_a_3851_, 1);
v_stderr_3910_ = lean_ctor_get(v_a_3851_, 2);
lean_inc(v_stdout_3909_);
v___f_3911_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___lam__3___boxed), 2, 1);
lean_closure_set(v___f_3911_, 0, v_stdout_3909_);
v___x_3912_ = lean_unsigned_to_nat(9u);
v___x_3913_ = lean_io_as_task(v___f_3911_, v___x_3912_);
v___x_3914_ = l_IO_FS_Handle_readToEnd(v_stderr_3910_);
if (lean_obj_tag(v___x_3914_) == 0)
{
lean_object* v_a_3915_; lean_object* v___x_3917_; uint8_t v_isShared_3918_; uint8_t v_isSharedCheck_3922_; 
v_a_3915_ = lean_ctor_get(v___x_3914_, 0);
v_isSharedCheck_3922_ = !lean_is_exclusive(v___x_3914_);
if (v_isSharedCheck_3922_ == 0)
{
v___x_3917_ = v___x_3914_;
v_isShared_3918_ = v_isSharedCheck_3922_;
goto v_resetjp_3916_;
}
else
{
lean_inc(v_a_3915_);
lean_dec(v___x_3914_);
v___x_3917_ = lean_box(0);
v_isShared_3918_ = v_isSharedCheck_3922_;
goto v_resetjp_3916_;
}
v_resetjp_3916_:
{
lean_object* v___x_3920_; 
if (v_isShared_3918_ == 0)
{
lean_ctor_set_tag(v___x_3917_, 1);
v___x_3920_ = v___x_3917_;
goto v_reusejp_3919_;
}
else
{
lean_object* v_reuseFailAlloc_3921_; 
v_reuseFailAlloc_3921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3921_, 0, v_a_3915_);
v___x_3920_ = v_reuseFailAlloc_3921_;
goto v_reusejp_3919_;
}
v_reusejp_3919_:
{
v___y_3897_ = v_a_3908_;
v___y_3898_ = v___x_3913_;
v_val_3899_ = v___x_3920_;
goto v___jp_3896_;
}
}
}
else
{
lean_object* v_a_3923_; lean_object* v___x_3925_; uint8_t v_isShared_3926_; uint8_t v_isSharedCheck_3930_; 
v_a_3923_ = lean_ctor_get(v___x_3914_, 0);
v_isSharedCheck_3930_ = !lean_is_exclusive(v___x_3914_);
if (v_isSharedCheck_3930_ == 0)
{
v___x_3925_ = v___x_3914_;
v_isShared_3926_ = v_isSharedCheck_3930_;
goto v_resetjp_3924_;
}
else
{
lean_inc(v_a_3923_);
lean_dec(v___x_3914_);
v___x_3925_ = lean_box(0);
v_isShared_3926_ = v_isSharedCheck_3930_;
goto v_resetjp_3924_;
}
v_resetjp_3924_:
{
lean_object* v___x_3928_; 
if (v_isShared_3926_ == 0)
{
lean_ctor_set_tag(v___x_3925_, 0);
v___x_3928_ = v___x_3925_;
goto v_reusejp_3927_;
}
else
{
lean_object* v_reuseFailAlloc_3929_; 
v_reuseFailAlloc_3929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3929_, 0, v_a_3923_);
v___x_3928_ = v_reuseFailAlloc_3929_;
goto v_reusejp_3927_;
}
v_reusejp_3927_:
{
v___y_3897_ = v_a_3908_;
v___y_3898_ = v___x_3913_;
v_val_3899_ = v___x_3928_;
goto v___jp_3896_;
}
}
}
}
v___jp_3931_:
{
lean_object* v___x_3933_; 
v___x_3933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3933_, 0, v_val_3932_);
v_a_3908_ = v___x_3933_;
goto v___jp_3907_;
}
v___jp_3934_:
{
lean_object* v___x_3936_; 
v___x_3936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3936_, 0, v_a_3935_);
v_val_3932_ = v___x_3936_;
goto v___jp_3931_;
}
}
else
{
lean_object* v_a_3960_; lean_object* v___x_3962_; uint8_t v_isShared_3963_; uint8_t v_isSharedCheck_3967_; 
lean_dec_ref(v___f_3845_);
lean_dec(v___x_3844_);
lean_dec_ref(v_children_3843_);
lean_dec(v_limit_x3f_3806_);
v_a_3960_ = lean_ctor_get(v___x_3850_, 0);
v_isSharedCheck_3967_ = !lean_is_exclusive(v___x_3850_);
if (v_isSharedCheck_3967_ == 0)
{
v___x_3962_ = v___x_3850_;
v_isShared_3963_ = v_isSharedCheck_3967_;
goto v_resetjp_3961_;
}
else
{
lean_inc(v_a_3960_);
lean_dec(v___x_3850_);
v___x_3962_ = lean_box(0);
v_isShared_3963_ = v_isSharedCheck_3967_;
goto v_resetjp_3961_;
}
v_resetjp_3961_:
{
lean_object* v___x_3965_; 
if (v_isShared_3963_ == 0)
{
v___x_3965_ = v___x_3962_;
goto v_reusejp_3964_;
}
else
{
lean_object* v_reuseFailAlloc_3966_; 
v_reuseFailAlloc_3966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3966_, 0, v_a_3960_);
v___x_3965_ = v_reuseFailAlloc_3966_;
goto v_reusejp_3964_;
}
v_reusejp_3964_:
{
return v___x_3965_;
}
}
}
v___jp_3809_:
{
lean_object* v___x_3813_; 
v___x_3813_ = l_IO_ofExcept___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__3___redArg(v___y_3810_);
if (lean_obj_tag(v___x_3813_) == 0)
{
lean_object* v_a_3814_; lean_object* v___x_3816_; uint8_t v_isShared_3817_; uint8_t v_isSharedCheck_3822_; 
v_a_3814_ = lean_ctor_get(v___x_3813_, 0);
v_isSharedCheck_3822_ = !lean_is_exclusive(v___x_3813_);
if (v_isSharedCheck_3822_ == 0)
{
v___x_3816_ = v___x_3813_;
v_isShared_3817_ = v_isSharedCheck_3822_;
goto v_resetjp_3815_;
}
else
{
lean_inc(v_a_3814_);
lean_dec(v___x_3813_);
v___x_3816_ = lean_box(0);
v_isShared_3817_ = v_isSharedCheck_3822_;
goto v_resetjp_3815_;
}
v_resetjp_3815_:
{
lean_object* v___x_3818_; lean_object* v___x_3820_; 
v___x_3818_ = lean_alloc_ctor(0, 2, 4);
lean_ctor_set(v___x_3818_, 0, v_a_3814_);
lean_ctor_set(v___x_3818_, 1, v_stderr_3812_);
lean_ctor_set_uint32(v___x_3818_, sizeof(void*)*2, v___y_3811_);
if (v_isShared_3817_ == 0)
{
lean_ctor_set(v___x_3816_, 0, v___x_3818_);
v___x_3820_ = v___x_3816_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v___x_3818_);
v___x_3820_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
return v___x_3820_;
}
}
}
else
{
lean_object* v_a_3823_; lean_object* v___x_3825_; uint8_t v_isShared_3826_; uint8_t v_isSharedCheck_3830_; 
lean_dec_ref(v_stderr_3812_);
v_a_3823_ = lean_ctor_get(v___x_3813_, 0);
v_isSharedCheck_3830_ = !lean_is_exclusive(v___x_3813_);
if (v_isSharedCheck_3830_ == 0)
{
v___x_3825_ = v___x_3813_;
v_isShared_3826_ = v_isSharedCheck_3830_;
goto v_resetjp_3824_;
}
else
{
lean_inc(v_a_3823_);
lean_dec(v___x_3813_);
v___x_3825_ = lean_box(0);
v_isShared_3826_ = v_isSharedCheck_3830_;
goto v_resetjp_3824_;
}
v_resetjp_3824_:
{
lean_object* v___x_3828_; 
if (v_isShared_3826_ == 0)
{
v___x_3828_ = v___x_3825_;
goto v_reusejp_3827_;
}
else
{
lean_object* v_reuseFailAlloc_3829_; 
v_reuseFailAlloc_3829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3829_, 0, v_a_3823_);
v___x_3828_ = v_reuseFailAlloc_3829_;
goto v_reusejp_3827_;
}
v_reusejp_3827_:
{
return v___x_3828_;
}
}
}
}
v___jp_3831_:
{
lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; 
v___x_3837_ = l_Nat_reprFast(v___y_3836_);
v___x_3838_ = lean_string_append(v___y_3832_, v___x_3837_);
lean_dec_ref(v___x_3837_);
v___x_3839_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___closed__0));
v___x_3840_ = lean_string_append(v___x_3838_, v___x_3839_);
v___x_3841_ = lean_string_append(v___y_3835_, v___x_3840_);
lean_dec_ref(v___x_3840_);
v___y_3810_ = v___y_3833_;
v___y_3811_ = v___y_3834_;
v_stderr_3812_ = v___x_3841_;
goto v___jp_3809_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild___boxed(lean_object* v_r_3968_, lean_object* v_args_3969_, lean_object* v_limit_x3f_3970_, lean_object* v_overdueText_3971_, lean_object* v_a_3972_){
_start:
{
lean_object* v_res_3973_; 
v_res_3973_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild(v_r_3968_, v_args_3969_, v_limit_x3f_3970_, v_overdueText_3971_);
lean_dec_ref(v_overdueText_3971_);
return v_res_3973_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0(lean_object* v_00_u03b2_3974_, lean_object* v_m_3975_, lean_object* v_a_3976_){
_start:
{
lean_object* v___x_3977_; 
v___x_3977_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___redArg(v_m_3975_, v_a_3976_);
return v___x_3977_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0___boxed(lean_object* v_00_u03b2_3978_, lean_object* v_m_3979_, lean_object* v_a_3980_){
_start:
{
lean_object* v_res_3981_; 
v_res_3981_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0(v_00_u03b2_3978_, v_m_3979_, v_a_3980_);
lean_dec(v_a_3980_);
return v_res_3981_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1(lean_object* v_00_u03b2_3982_, lean_object* v_m_3983_, lean_object* v_a_3984_, lean_object* v_b_3985_){
_start:
{
lean_object* v___x_3986_; 
v___x_3986_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1___redArg(v_m_3983_, v_a_3984_, v_b_3985_);
return v___x_3986_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2(lean_object* v_00_u03b2_3987_, lean_object* v_m_3988_, lean_object* v_a_3989_){
_start:
{
lean_object* v___x_3990_; 
v___x_3990_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___redArg(v_m_3988_, v_a_3989_);
return v___x_3990_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2___boxed(lean_object* v_00_u03b2_3991_, lean_object* v_m_3992_, lean_object* v_a_3993_){
_start:
{
lean_object* v_res_3994_; 
v_res_3994_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2(v_00_u03b2_3991_, v_m_3992_, v_a_3993_);
lean_dec(v_a_3993_);
lean_dec_ref(v_m_3992_);
return v_res_3994_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0(lean_object* v_00_u03b2_3995_, lean_object* v_a_3996_, lean_object* v_x_3997_){
_start:
{
uint8_t v___x_3998_; 
v___x_3998_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___redArg(v_a_3996_, v_x_3997_);
return v___x_3998_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3999_, lean_object* v_a_4000_, lean_object* v_x_4001_){
_start:
{
uint8_t v_res_4002_; lean_object* v_r_4003_; 
v_res_4002_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__0(v_00_u03b2_3999_, v_a_4000_, v_x_4001_);
lean_dec(v_x_4001_);
lean_dec(v_a_4000_);
v_r_4003_ = lean_box(v_res_4002_);
return v_r_4003_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1(lean_object* v_00_u03b2_4004_, lean_object* v_a_4005_, lean_object* v_x_4006_){
_start:
{
lean_object* v___x_4007_; 
v___x_4007_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___redArg(v_a_4005_, v_x_4006_);
return v___x_4007_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1___boxed(lean_object* v_00_u03b2_4008_, lean_object* v_a_4009_, lean_object* v_x_4010_){
_start:
{
lean_object* v_res_4011_; 
v_res_4011_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__0_spec__1(v_00_u03b2_4008_, v_a_4009_, v_x_4010_);
lean_dec(v_a_4009_);
return v_res_4011_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3(lean_object* v_00_u03b2_4012_, lean_object* v_data_4013_){
_start:
{
lean_object* v___x_4014_; 
v___x_4014_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3___redArg(v_data_4013_);
return v___x_4014_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4(lean_object* v_00_u03b2_4015_, lean_object* v_a_4016_, lean_object* v_b_4017_, lean_object* v_x_4018_){
_start:
{
lean_object* v___x_4019_; 
v___x_4019_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__4___redArg(v_a_4016_, v_b_4017_, v_x_4018_);
return v___x_4019_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6(lean_object* v_00_u03b2_4020_, lean_object* v_a_4021_, lean_object* v_x_4022_){
_start:
{
lean_object* v___x_4023_; 
v___x_4023_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___redArg(v_a_4021_, v_x_4022_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6___boxed(lean_object* v_00_u03b2_4024_, lean_object* v_a_4025_, lean_object* v_x_4026_){
_start:
{
lean_object* v_res_4027_; 
v_res_4027_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__2_spec__6(v_00_u03b2_4024_, v_a_4025_, v_x_4026_);
lean_dec(v_x_4026_);
lean_dec(v_a_4025_);
return v_res_4027_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_4028_, lean_object* v_i_4029_, lean_object* v_source_4030_, lean_object* v_target_4031_){
_start:
{
lean_object* v___x_4032_; 
v___x_4032_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5___redArg(v_i_4029_, v_source_4030_, v_target_4031_);
return v___x_4032_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5_spec__7(lean_object* v_00_u03b2_4033_, lean_object* v_x_4034_, lean_object* v_x_4035_){
_start:
{
lean_object* v___x_4036_; 
v___x_4036_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild_spec__1_spec__3_spec__5_spec__7___redArg(v_x_4034_, v_x_4035_);
return v___x_4036_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs(){
_start:
{
lean_object* v___x_4039_; lean_object* v___x_4040_; 
v___x_4039_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs___closed__0));
v___x_4040_ = lean_io_getenv(v___x_4039_);
if (lean_obj_tag(v___x_4040_) == 0)
{
goto v___jp_4041_;
}
else
{
lean_object* v_val_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4046_; lean_object* v___x_4047_; 
v_val_4043_ = lean_ctor_get(v___x_4040_, 0);
lean_inc(v_val_4043_);
lean_dec_ref_known(v___x_4040_, 1);
v___x_4044_ = lean_unsigned_to_nat(0u);
v___x_4045_ = lean_string_utf8_byte_size(v_val_4043_);
v___x_4046_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4046_, 0, v_val_4043_);
lean_ctor_set(v___x_4046_, 1, v___x_4044_);
lean_ctor_set(v___x_4046_, 2, v___x_4045_);
v___x_4047_ = l_String_Slice_toNat_x3f(v___x_4046_);
lean_dec_ref_known(v___x_4046_, 3);
if (lean_obj_tag(v___x_4047_) == 0)
{
goto v___jp_4041_;
}
else
{
lean_object* v_val_4048_; 
v_val_4048_ = lean_ctor_get(v___x_4047_, 0);
lean_inc(v_val_4048_);
lean_dec_ref_known(v___x_4047_, 1);
return v_val_4048_;
}
}
v___jp_4041_:
{
lean_object* v___x_4042_; 
v___x_4042_ = lean_unsigned_to_nat(300u);
return v___x_4042_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs___boxed(lean_object* v_a_4049_){
_start:
{
lean_object* v_res_4050_; 
v_res_4050_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs();
return v_res_4050_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__6(void){
_start:
{
lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; 
v___x_4057_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__0));
v___x_4058_ = lean_unsigned_to_nat(7u);
v___x_4059_ = lean_mk_empty_array_with_capacity(v___x_4058_);
v___x_4060_ = lean_array_push(v___x_4059_, v___x_4057_);
return v___x_4060_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob(lean_object* v_r_4062_, lean_object* v_digest_4063_, lean_object* v_path_4064_){
_start:
{
lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v_logDir_x3f_4068_; lean_object* v_remotetool_4069_; lean_object* v_casFlags_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___y_4079_; 
v___x_4066_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchLimitSecs();
v___x_4067_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0));
v_logDir_x3f_4068_ = lean_ctor_get(v_r_4062_, 2);
v_remotetool_4069_ = lean_ctor_get(v_r_4062_, 5);
v_casFlags_4070_ = lean_ctor_get(v_r_4062_, 7);
v___x_4071_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__1));
v___x_4072_ = l_Lake_RemoteExec_Digest_toString(v_digest_4063_);
v___x_4073_ = lean_string_append(v___x_4071_, v___x_4072_);
lean_dec_ref(v___x_4072_);
v___x_4074_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__2));
v___x_4075_ = lean_string_append(v___x_4074_, v_path_4064_);
v___x_4076_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__3));
v___x_4077_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__10));
if (lean_obj_tag(v_logDir_x3f_4068_) == 0)
{
lean_object* v___x_4099_; 
v___x_4099_ = l_System_FilePath_parent(v_path_4064_);
if (lean_obj_tag(v___x_4099_) == 0)
{
lean_object* v___x_4100_; 
v___x_4100_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___y_4079_ = v___x_4100_;
goto v___jp_4078_;
}
else
{
lean_object* v_val_4101_; 
v_val_4101_ = lean_ctor_get(v___x_4099_, 0);
lean_inc(v_val_4101_);
lean_dec_ref_known(v___x_4099_, 1);
v___y_4079_ = v_val_4101_;
goto v___jp_4078_;
}
}
else
{
lean_object* v_val_4102_; 
lean_dec_ref(v_path_4064_);
v_val_4102_ = lean_ctor_get(v_logDir_x3f_4068_, 0);
lean_inc(v_val_4102_);
v___y_4079_ = v_val_4102_;
goto v___jp_4078_;
}
v___jp_4078_:
{
lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; lean_object* v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; uint8_t v___x_4093_; uint8_t v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; 
v___x_4080_ = lean_string_append(v___x_4077_, v___y_4079_);
lean_dec_ref(v___y_4079_);
v___x_4081_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__4));
v___x_4082_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__5));
v___x_4083_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__6, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__6_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__6);
v___x_4084_ = lean_array_push(v___x_4083_, v___x_4073_);
v___x_4085_ = lean_array_push(v___x_4084_, v___x_4075_);
v___x_4086_ = lean_array_push(v___x_4085_, v___x_4076_);
v___x_4087_ = lean_array_push(v___x_4086_, v___x_4080_);
v___x_4088_ = lean_array_push(v___x_4087_, v___x_4081_);
v___x_4089_ = lean_array_push(v___x_4088_, v___x_4082_);
lean_inc_ref(v_casFlags_4070_);
v___x_4090_ = l_Array_append___redArg(v_casFlags_4070_, v___x_4089_);
lean_dec_ref(v___x_4089_);
v___x_4091_ = lean_box(0);
v___x_4092_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__15));
v___x_4093_ = 1;
v___x_4094_ = 0;
lean_inc_ref(v_remotetool_4069_);
v___x_4095_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_4095_, 0, v___x_4067_);
lean_ctor_set(v___x_4095_, 1, v_remotetool_4069_);
lean_ctor_set(v___x_4095_, 2, v___x_4090_);
lean_ctor_set(v___x_4095_, 3, v___x_4091_);
lean_ctor_set(v___x_4095_, 4, v___x_4092_);
lean_ctor_set_uint8(v___x_4095_, sizeof(void*)*5, v___x_4093_);
lean_ctor_set_uint8(v___x_4095_, sizeof(void*)*5 + 1, v___x_4094_);
v___x_4096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4096_, 0, v___x_4066_);
v___x_4097_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___closed__7));
v___x_4098_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild(v_r_4062_, v___x_4095_, v___x_4096_, v___x_4097_);
return v___x_4098_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob___boxed(lean_object* v_r_4103_, lean_object* v_digest_4104_, lean_object* v_path_4105_, lean_object* v_a_4106_){
_start:
{
lean_object* v_res_4107_; 
v_res_4107_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob(v_r_4103_, v_digest_4104_, v_path_4105_);
return v_res_4107_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0(lean_object* v_____r_4112_){
_start:
{
lean_object* v___x_4114_; lean_object* v___x_4115_; 
v___x_4114_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__1));
v___x_4115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4115_, 0, v___x_4114_);
return v___x_4115_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___boxed(lean_object* v_____r_4116_, lean_object* v___y_4117_){
_start:
{
lean_object* v_res_4118_; 
v_res_4118_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0(v_____r_4116_);
return v_res_4118_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__1(lean_object* v___x_4119_, lean_object* v_file_4120_, lean_object* v___y_4121_){
_start:
{
lean_object* v___x_4123_; 
v___x_4123_ = lean_st_ref_get(v___y_4121_);
if (lean_obj_tag(v___x_4123_) == 0)
{
uint8_t v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; 
v___x_4124_ = 0;
v___x_4125_ = lean_box(v___x_4124_);
v___x_4126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4126_, 0, v___x_4125_);
return v___x_4126_;
}
else
{
uint8_t v___x_4127_; lean_object* v___x_4128_; 
lean_dec_ref_known(v___x_4123_, 1);
v___x_4127_ = 1;
v___x_4128_ = lean_io_rename(v___x_4119_, v_file_4120_);
if (lean_obj_tag(v___x_4128_) == 0)
{
lean_object* v___x_4130_; uint8_t v_isShared_4131_; uint8_t v_isSharedCheck_4136_; 
v_isSharedCheck_4136_ = !lean_is_exclusive(v___x_4128_);
if (v_isSharedCheck_4136_ == 0)
{
lean_object* v_unused_4137_; 
v_unused_4137_ = lean_ctor_get(v___x_4128_, 0);
lean_dec(v_unused_4137_);
v___x_4130_ = v___x_4128_;
v_isShared_4131_ = v_isSharedCheck_4136_;
goto v_resetjp_4129_;
}
else
{
lean_dec(v___x_4128_);
v___x_4130_ = lean_box(0);
v_isShared_4131_ = v_isSharedCheck_4136_;
goto v_resetjp_4129_;
}
v_resetjp_4129_:
{
lean_object* v___x_4132_; lean_object* v___x_4134_; 
v___x_4132_ = lean_box(v___x_4127_);
if (v_isShared_4131_ == 0)
{
lean_ctor_set(v___x_4130_, 0, v___x_4132_);
v___x_4134_ = v___x_4130_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v___x_4132_);
v___x_4134_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
return v___x_4134_;
}
}
}
else
{
lean_object* v_a_4138_; lean_object* v___x_4140_; uint8_t v_isShared_4141_; uint8_t v_isSharedCheck_4145_; 
v_a_4138_ = lean_ctor_get(v___x_4128_, 0);
v_isSharedCheck_4145_ = !lean_is_exclusive(v___x_4128_);
if (v_isSharedCheck_4145_ == 0)
{
v___x_4140_ = v___x_4128_;
v_isShared_4141_ = v_isSharedCheck_4145_;
goto v_resetjp_4139_;
}
else
{
lean_inc(v_a_4138_);
lean_dec(v___x_4128_);
v___x_4140_ = lean_box(0);
v_isShared_4141_ = v_isSharedCheck_4145_;
goto v_resetjp_4139_;
}
v_resetjp_4139_:
{
lean_object* v___x_4143_; 
if (v_isShared_4141_ == 0)
{
v___x_4143_ = v___x_4140_;
goto v_reusejp_4142_;
}
else
{
lean_object* v_reuseFailAlloc_4144_; 
v_reuseFailAlloc_4144_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4144_, 0, v_a_4138_);
v___x_4143_ = v_reuseFailAlloc_4144_;
goto v_reusejp_4142_;
}
v_reusejp_4142_:
{
return v___x_4143_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__1___boxed(lean_object* v___x_4146_, lean_object* v_file_4147_, lean_object* v___y_4148_, lean_object* v___y_4149_){
_start:
{
lean_object* v_res_4150_; 
v_res_4150_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__1(v___x_4146_, v_file_4147_, v___y_4148_);
lean_dec(v___y_4148_);
lean_dec_ref(v_file_4147_);
lean_dec_ref(v___x_4146_);
return v_res_4150_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place(lean_object* v_r_4164_, lean_object* v_digest_4165_, lean_object* v_file_4166_, uint8_t v_executable_4167_, lean_object* v_source_4168_, lean_object* v_fill_4169_){
_start:
{
lean_object* v___y_4172_; lean_object* v_a_4173_; lean_object* v___y_4193_; lean_object* v_a_4194_; lean_object* v___y_4213_; lean_object* v___y_4214_; lean_object* v___y_4217_; lean_object* v___x_4301_; 
lean_inc_ref(v_file_4166_);
v___x_4301_ = l_System_FilePath_parent(v_file_4166_);
if (lean_obj_tag(v___x_4301_) == 0)
{
lean_object* v___x_4302_; 
v___x_4302_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___y_4217_ = v___x_4302_;
goto v___jp_4216_;
}
else
{
lean_object* v_val_4303_; 
v_val_4303_ = lean_ctor_get(v___x_4301_, 0);
lean_inc(v_val_4303_);
lean_dec_ref_known(v___x_4301_, 1);
v___y_4217_ = v_val_4303_;
goto v___jp_4216_;
}
v___jp_4171_:
{
lean_object* v___x_4174_; 
v___x_4174_ = l_IO_FS_removeDirAll(v___y_4172_);
lean_dec_ref(v___y_4172_);
if (lean_obj_tag(v___x_4174_) == 0)
{
lean_object* v___x_4176_; uint8_t v_isShared_4177_; uint8_t v_isSharedCheck_4182_; 
v_isSharedCheck_4182_ = !lean_is_exclusive(v___x_4174_);
if (v_isSharedCheck_4182_ == 0)
{
lean_object* v_unused_4183_; 
v_unused_4183_ = lean_ctor_get(v___x_4174_, 0);
lean_dec(v_unused_4183_);
v___x_4176_ = v___x_4174_;
v_isShared_4177_ = v_isSharedCheck_4182_;
goto v_resetjp_4175_;
}
else
{
lean_dec(v___x_4174_);
v___x_4176_ = lean_box(0);
v_isShared_4177_ = v_isSharedCheck_4182_;
goto v_resetjp_4175_;
}
v_resetjp_4175_:
{
lean_object* v_a_4178_; lean_object* v___x_4180_; 
v_a_4178_ = lean_ctor_get(v_a_4173_, 0);
lean_inc(v_a_4178_);
lean_dec_ref(v_a_4173_);
if (v_isShared_4177_ == 0)
{
lean_ctor_set(v___x_4176_, 0, v_a_4178_);
v___x_4180_ = v___x_4176_;
goto v_reusejp_4179_;
}
else
{
lean_object* v_reuseFailAlloc_4181_; 
v_reuseFailAlloc_4181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4181_, 0, v_a_4178_);
v___x_4180_ = v_reuseFailAlloc_4181_;
goto v_reusejp_4179_;
}
v_reusejp_4179_:
{
return v___x_4180_;
}
}
}
else
{
lean_object* v_a_4184_; lean_object* v___x_4186_; uint8_t v_isShared_4187_; uint8_t v_isSharedCheck_4191_; 
lean_dec_ref(v_a_4173_);
v_a_4184_ = lean_ctor_get(v___x_4174_, 0);
v_isSharedCheck_4191_ = !lean_is_exclusive(v___x_4174_);
if (v_isSharedCheck_4191_ == 0)
{
v___x_4186_ = v___x_4174_;
v_isShared_4187_ = v_isSharedCheck_4191_;
goto v_resetjp_4185_;
}
else
{
lean_inc(v_a_4184_);
lean_dec(v___x_4174_);
v___x_4186_ = lean_box(0);
v_isShared_4187_ = v_isSharedCheck_4191_;
goto v_resetjp_4185_;
}
v_resetjp_4185_:
{
lean_object* v___x_4189_; 
if (v_isShared_4187_ == 0)
{
v___x_4189_ = v___x_4186_;
goto v_reusejp_4188_;
}
else
{
lean_object* v_reuseFailAlloc_4190_; 
v_reuseFailAlloc_4190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4190_, 0, v_a_4184_);
v___x_4189_ = v_reuseFailAlloc_4190_;
goto v_reusejp_4188_;
}
v_reusejp_4188_:
{
return v___x_4189_;
}
}
}
}
v___jp_4192_:
{
lean_object* v___x_4195_; 
v___x_4195_ = l_IO_FS_removeDirAll(v___y_4193_);
lean_dec_ref(v___y_4193_);
if (lean_obj_tag(v___x_4195_) == 0)
{
lean_object* v___x_4197_; uint8_t v_isShared_4198_; uint8_t v_isSharedCheck_4202_; 
v_isSharedCheck_4202_ = !lean_is_exclusive(v___x_4195_);
if (v_isSharedCheck_4202_ == 0)
{
lean_object* v_unused_4203_; 
v_unused_4203_ = lean_ctor_get(v___x_4195_, 0);
lean_dec(v_unused_4203_);
v___x_4197_ = v___x_4195_;
v_isShared_4198_ = v_isSharedCheck_4202_;
goto v_resetjp_4196_;
}
else
{
lean_dec(v___x_4195_);
v___x_4197_ = lean_box(0);
v_isShared_4198_ = v_isSharedCheck_4202_;
goto v_resetjp_4196_;
}
v_resetjp_4196_:
{
lean_object* v___x_4200_; 
if (v_isShared_4198_ == 0)
{
lean_ctor_set_tag(v___x_4197_, 1);
lean_ctor_set(v___x_4197_, 0, v_a_4194_);
v___x_4200_ = v___x_4197_;
goto v_reusejp_4199_;
}
else
{
lean_object* v_reuseFailAlloc_4201_; 
v_reuseFailAlloc_4201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4201_, 0, v_a_4194_);
v___x_4200_ = v_reuseFailAlloc_4201_;
goto v_reusejp_4199_;
}
v_reusejp_4199_:
{
return v___x_4200_;
}
}
}
else
{
lean_object* v_a_4204_; lean_object* v___x_4206_; uint8_t v_isShared_4207_; uint8_t v_isSharedCheck_4211_; 
lean_dec(v_a_4194_);
v_a_4204_ = lean_ctor_get(v___x_4195_, 0);
v_isSharedCheck_4211_ = !lean_is_exclusive(v___x_4195_);
if (v_isSharedCheck_4211_ == 0)
{
v___x_4206_ = v___x_4195_;
v_isShared_4207_ = v_isSharedCheck_4211_;
goto v_resetjp_4205_;
}
else
{
lean_inc(v_a_4204_);
lean_dec(v___x_4195_);
v___x_4206_ = lean_box(0);
v_isShared_4207_ = v_isSharedCheck_4211_;
goto v_resetjp_4205_;
}
v_resetjp_4205_:
{
lean_object* v___x_4209_; 
if (v_isShared_4207_ == 0)
{
v___x_4209_ = v___x_4206_;
goto v_reusejp_4208_;
}
else
{
lean_object* v_reuseFailAlloc_4210_; 
v_reuseFailAlloc_4210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4210_, 0, v_a_4204_);
v___x_4209_ = v_reuseFailAlloc_4210_;
goto v_reusejp_4208_;
}
v_reusejp_4208_:
{
return v___x_4209_;
}
}
}
}
v___jp_4212_:
{
lean_object* v_a_4215_; 
v_a_4215_ = lean_ctor_get(v___y_4214_, 0);
lean_inc(v_a_4215_);
lean_dec_ref(v___y_4214_);
v___y_4172_ = v___y_4213_;
v_a_4173_ = v_a_4215_;
goto v___jp_4171_;
}
v___jp_4216_:
{
lean_object* v___x_4218_; 
lean_inc_ref(v___y_4217_);
v___x_4218_ = l_IO_FS_createDirAll(v___y_4217_);
if (lean_obj_tag(v___x_4218_) == 0)
{
lean_object* v_tag_4219_; lean_object* v_logDir_x3f_4220_; lean_object* v_nextSerial_4221_; lean_object* v_children_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; 
lean_dec_ref_known(v___x_4218_, 1);
v_tag_4219_ = lean_ctor_get(v_r_4164_, 1);
lean_inc_ref(v_tag_4219_);
v_logDir_x3f_4220_ = lean_ctor_get(v_r_4164_, 2);
lean_inc(v_logDir_x3f_4220_);
v_nextSerial_4221_ = lean_ctor_get(v_r_4164_, 9);
lean_inc(v_nextSerial_4221_);
v_children_4222_ = lean_ctor_get(v_r_4164_, 13);
lean_inc_ref(v_children_4222_);
lean_dec_ref(v_r_4164_);
v___x_4223_ = lean_st_ref_take(v_nextSerial_4221_);
v___x_4224_ = lean_unsigned_to_nat(1u);
v___x_4225_ = lean_nat_add(v___x_4223_, v___x_4224_);
v___x_4226_ = lean_st_ref_put(v_nextSerial_4221_, v___x_4225_);
lean_dec(v_nextSerial_4221_);
v___x_4227_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_4228_ = lean_string_append(v___x_4227_, v_tag_4219_);
lean_dec_ref(v_tag_4219_);
v___x_4229_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__0));
v___x_4230_ = lean_string_append(v___x_4228_, v___x_4229_);
v___x_4231_ = l_Nat_reprFast(v___x_4223_);
v___x_4232_ = lean_string_append(v___x_4230_, v___x_4231_);
v___x_4233_ = l_System_FilePath_join(v___y_4217_, v___x_4232_);
v___x_4234_ = lean_io_create_dir(v___x_4233_);
if (lean_obj_tag(v___x_4234_) == 0)
{
lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___f_4237_; lean_object* v___x_4238_; 
lean_dec_ref_known(v___x_4234_, 1);
v___x_4235_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__1));
lean_inc_ref(v___x_4233_);
v___x_4236_ = l_System_FilePath_join(v___x_4233_, v___x_4235_);
lean_inc_ref(v_file_4166_);
lean_inc_ref_n(v___x_4236_, 2);
v___f_4237_ = lean_alloc_closure((void*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4237_, 0, v___x_4236_);
lean_closure_set(v___f_4237_, 1, v_file_4166_);
v___x_4238_ = lean_apply_2(v_fill_4169_, v___x_4236_, lean_box(0));
if (lean_obj_tag(v___x_4238_) == 0)
{
lean_object* v_a_4239_; lean_object* v___x_4241_; uint8_t v_isShared_4242_; uint8_t v_isSharedCheck_4283_; 
v_a_4239_ = lean_ctor_get(v___x_4238_, 0);
v_isSharedCheck_4283_ = !lean_is_exclusive(v___x_4238_);
if (v_isSharedCheck_4283_ == 0)
{
v___x_4241_ = v___x_4238_;
v_isShared_4242_ = v_isSharedCheck_4283_;
goto v_resetjp_4240_;
}
else
{
lean_inc(v_a_4239_);
lean_dec(v___x_4238_);
v___x_4241_ = lean_box(0);
v_isShared_4242_ = v_isSharedCheck_4283_;
goto v_resetjp_4240_;
}
v_resetjp_4240_:
{
if (lean_obj_tag(v_a_4239_) == 0)
{
lean_object* v___x_4244_; 
lean_dec_ref(v___f_4237_);
lean_dec_ref(v___x_4236_);
lean_dec_ref(v___x_4231_);
lean_dec_ref(v_children_4222_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
if (v_isShared_4242_ == 0)
{
v___x_4244_ = v___x_4241_;
goto v_reusejp_4243_;
}
else
{
lean_object* v_reuseFailAlloc_4245_; 
v_reuseFailAlloc_4245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4245_, 0, v_a_4239_);
v___x_4244_ = v_reuseFailAlloc_4245_;
goto v_reusejp_4243_;
}
v_reusejp_4243_:
{
v___y_4172_ = v___x_4233_;
v_a_4173_ = v___x_4244_;
goto v___jp_4171_;
}
}
else
{
lean_object* v___x_4246_; 
lean_del_object(v___x_4241_);
lean_dec(v_a_4239_);
v___x_4246_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode(v___x_4236_, v_executable_4167_);
lean_dec_ref(v___x_4236_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_object* v___x_4247_; 
lean_dec_ref_known(v___x_4246_, 1);
v___x_4247_ = l_Std_Mutex_atomically___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy_spec__0___redArg(v_children_4222_, v___f_4237_);
if (lean_obj_tag(v___x_4247_) == 0)
{
lean_object* v_a_4248_; uint8_t v___x_4249_; 
v_a_4248_ = lean_ctor_get(v___x_4247_, 0);
lean_inc(v_a_4248_);
lean_dec_ref_known(v___x_4247_, 1);
v___x_4249_ = lean_unbox(v_a_4248_);
lean_dec(v_a_4248_);
if (v___x_4249_ == 0)
{
lean_object* v___x_4250_; 
lean_dec_ref(v___x_4231_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
v___x_4250_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__4));
v___y_4172_ = v___x_4233_;
v_a_4173_ = v___x_4250_;
goto v___jp_4171_;
}
else
{
if (lean_obj_tag(v_logDir_x3f_4220_) == 1)
{
lean_object* v_val_4251_; lean_object* v_size_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; 
v_val_4251_ = lean_ctor_get(v_logDir_x3f_4220_, 0);
lean_inc(v_val_4251_);
lean_dec_ref_known(v_logDir_x3f_4220_, 1);
v_size_4252_ = lean_ctor_get(v_digest_4165_, 1);
v___x_4253_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__5));
v___x_4254_ = lean_string_append(v___x_4253_, v_source_4168_);
v___x_4255_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_4256_ = lean_string_append(v___x_4254_, v___x_4255_);
v___x_4257_ = lean_string_append(v___x_4256_, v_file_4166_);
lean_dec_ref(v_file_4166_);
v___x_4258_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__6));
v___x_4259_ = lean_string_append(v___x_4257_, v___x_4258_);
lean_inc(v_size_4252_);
v___x_4260_ = l_Nat_reprFast(v_size_4252_);
v___x_4261_ = lean_string_append(v___x_4259_, v___x_4260_);
lean_dec_ref(v___x_4260_);
v___x_4262_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__7));
v___x_4263_ = lean_string_append(v___x_4261_, v___x_4262_);
v___x_4264_ = l_Lake_RemoteExec_Digest_toString(v_digest_4165_);
v___x_4265_ = lean_string_append(v___x_4263_, v___x_4264_);
lean_dec_ref(v___x_4264_);
v___x_4266_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__8));
v___x_4267_ = lean_string_append(v___x_4265_, v___x_4266_);
v___x_4268_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__9));
v___x_4269_ = lean_string_append(v___x_4268_, v___x_4231_);
lean_dec_ref(v___x_4231_);
v___x_4270_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__10));
v___x_4271_ = lean_string_append(v___x_4269_, v___x_4270_);
v___x_4272_ = l_System_FilePath_join(v_val_4251_, v___x_4271_);
v___x_4273_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
lean_inc_ref(v___x_4267_);
v___x_4274_ = lean_string_append(v___x_4267_, v___x_4273_);
v___x_4275_ = l_IO_FS_writeFile(v___x_4272_, v___x_4274_);
lean_dec_ref(v___x_4274_);
lean_dec_ref(v___x_4272_);
if (lean_obj_tag(v___x_4275_) == 0)
{
lean_object* v___x_4276_; lean_object* v___x_4277_; 
lean_dec_ref_known(v___x_4275_, 1);
v___x_4276_ = l_Lake_eprintInfoProcess(v___x_4267_);
lean_dec_ref(v___x_4267_);
v___x_4277_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0(v___x_4276_);
v___y_4213_ = v___x_4233_;
v___y_4214_ = v___x_4277_;
goto v___jp_4212_;
}
else
{
lean_object* v_a_4278_; 
lean_dec_ref(v___x_4267_);
v_a_4278_ = lean_ctor_get(v___x_4275_, 0);
lean_inc(v_a_4278_);
lean_dec_ref_known(v___x_4275_, 1);
v___y_4193_ = v___x_4233_;
v_a_4194_ = v_a_4278_;
goto v___jp_4192_;
}
}
else
{
lean_object* v___x_4279_; lean_object* v___x_4280_; 
lean_dec_ref(v___x_4231_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
v___x_4279_ = lean_box(0);
v___x_4280_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0(v___x_4279_);
v___y_4213_ = v___x_4233_;
v___y_4214_ = v___x_4280_;
goto v___jp_4212_;
}
}
}
else
{
lean_object* v_a_4281_; 
lean_dec_ref(v___x_4231_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
v_a_4281_ = lean_ctor_get(v___x_4247_, 0);
lean_inc(v_a_4281_);
lean_dec_ref_known(v___x_4247_, 1);
v___y_4193_ = v___x_4233_;
v_a_4194_ = v_a_4281_;
goto v___jp_4192_;
}
}
else
{
lean_object* v_a_4282_; 
lean_dec_ref(v___f_4237_);
lean_dec_ref(v___x_4231_);
lean_dec_ref(v_children_4222_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
v_a_4282_ = lean_ctor_get(v___x_4246_, 0);
lean_inc(v_a_4282_);
lean_dec_ref_known(v___x_4246_, 1);
v___y_4193_ = v___x_4233_;
v_a_4194_ = v_a_4282_;
goto v___jp_4192_;
}
}
}
}
else
{
lean_object* v_a_4284_; 
lean_dec_ref(v___f_4237_);
lean_dec_ref(v___x_4236_);
lean_dec_ref(v___x_4231_);
lean_dec_ref(v_children_4222_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
v_a_4284_ = lean_ctor_get(v___x_4238_, 0);
lean_inc(v_a_4284_);
lean_dec_ref_known(v___x_4238_, 1);
v___y_4193_ = v___x_4233_;
v_a_4194_ = v_a_4284_;
goto v___jp_4192_;
}
}
else
{
lean_object* v_a_4285_; lean_object* v___x_4287_; uint8_t v_isShared_4288_; uint8_t v_isSharedCheck_4292_; 
lean_dec_ref(v___x_4233_);
lean_dec_ref(v___x_4231_);
lean_dec_ref(v_children_4222_);
lean_dec(v_logDir_x3f_4220_);
lean_dec_ref(v_fill_4169_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
v_a_4285_ = lean_ctor_get(v___x_4234_, 0);
v_isSharedCheck_4292_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4292_ == 0)
{
v___x_4287_ = v___x_4234_;
v_isShared_4288_ = v_isSharedCheck_4292_;
goto v_resetjp_4286_;
}
else
{
lean_inc(v_a_4285_);
lean_dec(v___x_4234_);
v___x_4287_ = lean_box(0);
v_isShared_4288_ = v_isSharedCheck_4292_;
goto v_resetjp_4286_;
}
v_resetjp_4286_:
{
lean_object* v___x_4290_; 
if (v_isShared_4288_ == 0)
{
v___x_4290_ = v___x_4287_;
goto v_reusejp_4289_;
}
else
{
lean_object* v_reuseFailAlloc_4291_; 
v_reuseFailAlloc_4291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4291_, 0, v_a_4285_);
v___x_4290_ = v_reuseFailAlloc_4291_;
goto v_reusejp_4289_;
}
v_reusejp_4289_:
{
return v___x_4290_;
}
}
}
}
else
{
lean_object* v_a_4293_; lean_object* v___x_4295_; uint8_t v_isShared_4296_; uint8_t v_isSharedCheck_4300_; 
lean_dec_ref(v___y_4217_);
lean_dec_ref(v_fill_4169_);
lean_dec_ref(v_file_4166_);
lean_dec_ref(v_digest_4165_);
lean_dec_ref(v_r_4164_);
v_a_4293_ = lean_ctor_get(v___x_4218_, 0);
v_isSharedCheck_4300_ = !lean_is_exclusive(v___x_4218_);
if (v_isSharedCheck_4300_ == 0)
{
v___x_4295_ = v___x_4218_;
v_isShared_4296_ = v_isSharedCheck_4300_;
goto v_resetjp_4294_;
}
else
{
lean_inc(v_a_4293_);
lean_dec(v___x_4218_);
v___x_4295_ = lean_box(0);
v_isShared_4296_ = v_isSharedCheck_4300_;
goto v_resetjp_4294_;
}
v_resetjp_4294_:
{
lean_object* v___x_4298_; 
if (v_isShared_4296_ == 0)
{
v___x_4298_ = v___x_4295_;
goto v_reusejp_4297_;
}
else
{
lean_object* v_reuseFailAlloc_4299_; 
v_reuseFailAlloc_4299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4299_, 0, v_a_4293_);
v___x_4298_ = v_reuseFailAlloc_4299_;
goto v_reusejp_4297_;
}
v_reusejp_4297_:
{
return v___x_4298_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___boxed(lean_object* v_r_4304_, lean_object* v_digest_4305_, lean_object* v_file_4306_, lean_object* v_executable_4307_, lean_object* v_source_4308_, lean_object* v_fill_4309_, lean_object* v_a_4310_){
_start:
{
uint8_t v_executable_boxed_4311_; lean_object* v_res_4312_; 
v_executable_boxed_4311_ = lean_unbox(v_executable_4307_);
v_res_4312_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place(v_r_4304_, v_digest_4305_, v_file_4306_, v_executable_boxed_4311_, v_source_4308_, v_fill_4309_);
lean_dec_ref(v_source_4308_);
return v_res_4312_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download___lam__0(lean_object* v_r_4315_, lean_object* v_digest_4316_, lean_object* v_file_4317_, lean_object* v_temp_4318_){
_start:
{
lean_object* v___x_4320_; 
lean_inc_ref(v_temp_4318_);
lean_inc_ref(v_digest_4316_);
v___x_4320_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_fetchBlob(v_r_4315_, v_digest_4316_, v_temp_4318_);
if (lean_obj_tag(v___x_4320_) == 0)
{
lean_object* v_a_4321_; lean_object* v___x_4323_; uint8_t v_isShared_4324_; uint8_t v_isSharedCheck_4382_; 
v_a_4321_ = lean_ctor_get(v___x_4320_, 0);
v_isSharedCheck_4382_ = !lean_is_exclusive(v___x_4320_);
if (v_isSharedCheck_4382_ == 0)
{
v___x_4323_ = v___x_4320_;
v_isShared_4324_ = v_isSharedCheck_4382_;
goto v_resetjp_4322_;
}
else
{
lean_inc(v_a_4321_);
lean_dec(v___x_4320_);
v___x_4323_ = lean_box(0);
v_isShared_4324_ = v_isSharedCheck_4382_;
goto v_resetjp_4322_;
}
v_resetjp_4322_:
{
uint32_t v_exitCode_4325_; lean_object* v_stderr_4326_; uint32_t v___x_4327_; uint8_t v___x_4328_; 
v_exitCode_4325_ = lean_ctor_get_uint32(v_a_4321_, sizeof(void*)*2);
v_stderr_4326_ = lean_ctor_get(v_a_4321_, 1);
lean_inc_ref(v_stderr_4326_);
lean_dec(v_a_4321_);
v___x_4327_ = 0;
v___x_4328_ = lean_uint32_dec_eq(v_exitCode_4325_, v___x_4327_);
if (v___x_4328_ == 0)
{
lean_object* v___x_4329_; lean_object* v___x_4331_; 
lean_dec_ref(v_temp_4318_);
lean_dec_ref(v_digest_4316_);
v___x_4329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4329_, 0, v_stderr_4326_);
if (v_isShared_4324_ == 0)
{
lean_ctor_set(v___x_4323_, 0, v___x_4329_);
v___x_4331_ = v___x_4323_;
goto v_reusejp_4330_;
}
else
{
lean_object* v_reuseFailAlloc_4332_; 
v_reuseFailAlloc_4332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4332_, 0, v___x_4329_);
v___x_4331_ = v_reuseFailAlloc_4332_;
goto v_reusejp_4330_;
}
v_reusejp_4330_:
{
return v___x_4331_;
}
}
else
{
lean_object* v___x_4333_; 
lean_dec_ref(v_stderr_4326_);
lean_del_object(v___x_4323_);
v___x_4333_ = lean_io_metadata(v_temp_4318_);
if (lean_obj_tag(v___x_4333_) == 0)
{
lean_object* v_a_4334_; lean_object* v___x_4336_; uint8_t v_isShared_4337_; uint8_t v_isSharedCheck_4373_; 
v_a_4334_ = lean_ctor_get(v___x_4333_, 0);
v_isSharedCheck_4373_ = !lean_is_exclusive(v___x_4333_);
if (v_isSharedCheck_4373_ == 0)
{
v___x_4336_ = v___x_4333_;
v_isShared_4337_ = v_isSharedCheck_4373_;
goto v_resetjp_4335_;
}
else
{
lean_inc(v_a_4334_);
lean_dec(v___x_4333_);
v___x_4336_ = lean_box(0);
v_isShared_4337_ = v_isSharedCheck_4373_;
goto v_resetjp_4335_;
}
v_resetjp_4335_:
{
lean_object* v___x_4338_; 
v___x_4338_ = l_Lake_sha256File(v_temp_4318_);
lean_dec_ref(v_temp_4318_);
if (lean_obj_tag(v___x_4338_) == 0)
{
lean_object* v_a_4339_; lean_object* v___x_4341_; uint8_t v_isShared_4342_; uint8_t v_isSharedCheck_4364_; 
v_a_4339_ = lean_ctor_get(v___x_4338_, 0);
v_isSharedCheck_4364_ = !lean_is_exclusive(v___x_4338_);
if (v_isSharedCheck_4364_ == 0)
{
v___x_4341_ = v___x_4338_;
v_isShared_4342_ = v_isSharedCheck_4364_;
goto v_resetjp_4340_;
}
else
{
lean_inc(v_a_4339_);
lean_dec(v___x_4338_);
v___x_4341_ = lean_box(0);
v_isShared_4342_ = v_isSharedCheck_4364_;
goto v_resetjp_4340_;
}
v_resetjp_4340_:
{
lean_object* v_hash_4354_; lean_object* v_size_4355_; uint8_t v___x_4356_; 
v_hash_4354_ = lean_ctor_get(v_digest_4316_, 0);
v_size_4355_ = lean_ctor_get(v_digest_4316_, 1);
v___x_4356_ = lean_string_dec_eq(v_a_4339_, v_hash_4354_);
lean_dec(v_a_4339_);
if (v___x_4356_ == 0)
{
lean_del_object(v___x_4336_);
lean_dec(v_a_4334_);
goto v___jp_4343_;
}
else
{
uint64_t v_byteSize_4357_; uint64_t v___x_4358_; uint8_t v___x_4359_; 
v_byteSize_4357_ = lean_ctor_get_uint64(v_a_4334_, sizeof(void*)*3);
lean_dec(v_a_4334_);
v___x_4358_ = lean_uint64_of_nat(v_size_4355_);
v___x_4359_ = lean_uint64_dec_eq(v_byteSize_4357_, v___x_4358_);
if (v___x_4359_ == 0)
{
lean_del_object(v___x_4336_);
goto v___jp_4343_;
}
else
{
lean_object* v___x_4360_; lean_object* v___x_4362_; 
lean_del_object(v___x_4341_);
lean_dec_ref(v_digest_4316_);
v___x_4360_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__0));
if (v_isShared_4337_ == 0)
{
lean_ctor_set(v___x_4336_, 0, v___x_4360_);
v___x_4362_ = v___x_4336_;
goto v_reusejp_4361_;
}
else
{
lean_object* v_reuseFailAlloc_4363_; 
v_reuseFailAlloc_4363_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4363_, 0, v___x_4360_);
v___x_4362_ = v_reuseFailAlloc_4363_;
goto v_reusejp_4361_;
}
v_reusejp_4361_:
{
return v___x_4362_;
}
}
}
v___jp_4343_:
{
lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4352_; 
v___x_4344_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_download___lam__0___closed__0));
v___x_4345_ = lean_string_append(v___x_4344_, v_file_4317_);
v___x_4346_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_download___lam__0___closed__1));
v___x_4347_ = lean_string_append(v___x_4345_, v___x_4346_);
v___x_4348_ = l_Lake_RemoteExec_Digest_toString(v_digest_4316_);
v___x_4349_ = lean_string_append(v___x_4347_, v___x_4348_);
lean_dec_ref(v___x_4348_);
v___x_4350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4350_, 0, v___x_4349_);
if (v_isShared_4342_ == 0)
{
lean_ctor_set(v___x_4341_, 0, v___x_4350_);
v___x_4352_ = v___x_4341_;
goto v_reusejp_4351_;
}
else
{
lean_object* v_reuseFailAlloc_4353_; 
v_reuseFailAlloc_4353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4353_, 0, v___x_4350_);
v___x_4352_ = v_reuseFailAlloc_4353_;
goto v_reusejp_4351_;
}
v_reusejp_4351_:
{
return v___x_4352_;
}
}
}
}
else
{
lean_object* v_a_4365_; lean_object* v___x_4367_; uint8_t v_isShared_4368_; uint8_t v_isSharedCheck_4372_; 
lean_del_object(v___x_4336_);
lean_dec(v_a_4334_);
lean_dec_ref(v_digest_4316_);
v_a_4365_ = lean_ctor_get(v___x_4338_, 0);
v_isSharedCheck_4372_ = !lean_is_exclusive(v___x_4338_);
if (v_isSharedCheck_4372_ == 0)
{
v___x_4367_ = v___x_4338_;
v_isShared_4368_ = v_isSharedCheck_4372_;
goto v_resetjp_4366_;
}
else
{
lean_inc(v_a_4365_);
lean_dec(v___x_4338_);
v___x_4367_ = lean_box(0);
v_isShared_4368_ = v_isSharedCheck_4372_;
goto v_resetjp_4366_;
}
v_resetjp_4366_:
{
lean_object* v___x_4370_; 
if (v_isShared_4368_ == 0)
{
v___x_4370_ = v___x_4367_;
goto v_reusejp_4369_;
}
else
{
lean_object* v_reuseFailAlloc_4371_; 
v_reuseFailAlloc_4371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4371_, 0, v_a_4365_);
v___x_4370_ = v_reuseFailAlloc_4371_;
goto v_reusejp_4369_;
}
v_reusejp_4369_:
{
return v___x_4370_;
}
}
}
}
}
else
{
lean_object* v_a_4374_; lean_object* v___x_4376_; uint8_t v_isShared_4377_; uint8_t v_isSharedCheck_4381_; 
lean_dec_ref(v_temp_4318_);
lean_dec_ref(v_digest_4316_);
v_a_4374_ = lean_ctor_get(v___x_4333_, 0);
v_isSharedCheck_4381_ = !lean_is_exclusive(v___x_4333_);
if (v_isSharedCheck_4381_ == 0)
{
v___x_4376_ = v___x_4333_;
v_isShared_4377_ = v_isSharedCheck_4381_;
goto v_resetjp_4375_;
}
else
{
lean_inc(v_a_4374_);
lean_dec(v___x_4333_);
v___x_4376_ = lean_box(0);
v_isShared_4377_ = v_isSharedCheck_4381_;
goto v_resetjp_4375_;
}
v_resetjp_4375_:
{
lean_object* v___x_4379_; 
if (v_isShared_4377_ == 0)
{
v___x_4379_ = v___x_4376_;
goto v_reusejp_4378_;
}
else
{
lean_object* v_reuseFailAlloc_4380_; 
v_reuseFailAlloc_4380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4380_, 0, v_a_4374_);
v___x_4379_ = v_reuseFailAlloc_4380_;
goto v_reusejp_4378_;
}
v_reusejp_4378_:
{
return v___x_4379_;
}
}
}
}
}
}
else
{
lean_object* v_a_4383_; lean_object* v___x_4385_; uint8_t v_isShared_4386_; uint8_t v_isSharedCheck_4390_; 
lean_dec_ref(v_temp_4318_);
lean_dec_ref(v_digest_4316_);
v_a_4383_ = lean_ctor_get(v___x_4320_, 0);
v_isSharedCheck_4390_ = !lean_is_exclusive(v___x_4320_);
if (v_isSharedCheck_4390_ == 0)
{
v___x_4385_ = v___x_4320_;
v_isShared_4386_ = v_isSharedCheck_4390_;
goto v_resetjp_4384_;
}
else
{
lean_inc(v_a_4383_);
lean_dec(v___x_4320_);
v___x_4385_ = lean_box(0);
v_isShared_4386_ = v_isSharedCheck_4390_;
goto v_resetjp_4384_;
}
v_resetjp_4384_:
{
lean_object* v___x_4388_; 
if (v_isShared_4386_ == 0)
{
v___x_4388_ = v___x_4385_;
goto v_reusejp_4387_;
}
else
{
lean_object* v_reuseFailAlloc_4389_; 
v_reuseFailAlloc_4389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4389_, 0, v_a_4383_);
v___x_4388_ = v_reuseFailAlloc_4389_;
goto v_reusejp_4387_;
}
v_reusejp_4387_:
{
return v___x_4388_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download___lam__0___boxed(lean_object* v_r_4391_, lean_object* v_digest_4392_, lean_object* v_file_4393_, lean_object* v_temp_4394_, lean_object* v___y_4395_){
_start:
{
lean_object* v_res_4396_; 
v_res_4396_ = l_Lake_RemoteExec_Reclient_download___lam__0(v_r_4391_, v_digest_4392_, v_file_4393_, v_temp_4394_);
lean_dec_ref(v_file_4393_);
return v_res_4396_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download(lean_object* v_r_4398_, lean_object* v_digest_4399_, lean_object* v_file_4400_, uint8_t v_executable_4401_){
_start:
{
lean_object* v___f_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; 
lean_inc_ref(v_file_4400_);
lean_inc_ref(v_digest_4399_);
lean_inc_ref(v_r_4398_);
v___f_4403_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_Reclient_download___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4403_, 0, v_r_4398_);
lean_closure_set(v___f_4403_, 1, v_digest_4399_);
lean_closure_set(v___f_4403_, 2, v_file_4400_);
v___x_4404_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_download___closed__0));
v___x_4405_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place(v_r_4398_, v_digest_4399_, v_file_4400_, v_executable_4401_, v___x_4404_, v___f_4403_);
return v___x_4405_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_download___boxed(lean_object* v_r_4406_, lean_object* v_digest_4407_, lean_object* v_file_4408_, lean_object* v_executable_4409_, lean_object* v_a_4410_){
_start:
{
uint8_t v_executable_boxed_4411_; lean_object* v_res_4412_; 
v_executable_boxed_4411_ = lean_unbox(v_executable_4409_);
v_res_4412_ = l_Lake_RemoteExec_Reclient_download(v_r_4406_, v_digest_4407_, v_file_4408_, v_executable_boxed_4411_);
return v_res_4412_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0(lean_object* v_file_4416_, lean_object* v_digest_4417_, lean_object* v_source_4418_, uint8_t v_keep_4419_, lean_object* v_temp_4420_){
_start:
{
uint8_t v___x_4476_; 
v___x_4476_ = l_System_FilePath_pathExists(v_source_4418_);
if (v___x_4476_ == 0)
{
lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; 
lean_dec_ref(v_digest_4417_);
v___x_4477_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__1));
v___x_4478_ = lean_string_append(v___x_4477_, v_file_4416_);
lean_dec_ref(v_file_4416_);
v___x_4479_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__2));
v___x_4480_ = lean_string_append(v___x_4478_, v___x_4479_);
v___x_4481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4481_, 0, v___x_4480_);
v___x_4482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4482_, 0, v___x_4481_);
return v___x_4482_;
}
else
{
if (v_keep_4419_ == 0)
{
lean_object* v___x_4483_; 
v___x_4483_ = lean_io_rename(v_source_4418_, v_temp_4420_);
if (lean_obj_tag(v___x_4483_) == 0)
{
lean_dec_ref_known(v___x_4483_, 1);
goto v___jp_4429_;
}
else
{
lean_dec_ref_known(v___x_4483_, 1);
goto v___jp_4464_;
}
}
else
{
goto v___jp_4464_;
}
}
v___jp_4422_:
{
lean_object* v___x_4423_; lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___x_4427_; lean_object* v___x_4428_; 
v___x_4423_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_placeFetched___lam__0___closed__0));
v___x_4424_ = lean_string_append(v_file_4416_, v___x_4423_);
v___x_4425_ = l_Lake_RemoteExec_Digest_toString(v_digest_4417_);
v___x_4426_ = lean_string_append(v___x_4424_, v___x_4425_);
lean_dec_ref(v___x_4425_);
v___x_4427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4427_, 0, v___x_4426_);
v___x_4428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4428_, 0, v___x_4427_);
return v___x_4428_;
}
v___jp_4429_:
{
lean_object* v___x_4430_; 
v___x_4430_ = lean_io_metadata(v_temp_4420_);
if (lean_obj_tag(v___x_4430_) == 0)
{
lean_object* v_a_4431_; lean_object* v___x_4432_; 
v_a_4431_ = lean_ctor_get(v___x_4430_, 0);
lean_inc(v_a_4431_);
lean_dec_ref_known(v___x_4430_, 1);
v___x_4432_ = l_Lake_sha256File(v_temp_4420_);
if (lean_obj_tag(v___x_4432_) == 0)
{
lean_object* v_a_4433_; lean_object* v___x_4435_; uint8_t v_isShared_4436_; uint8_t v_isSharedCheck_4447_; 
v_a_4433_ = lean_ctor_get(v___x_4432_, 0);
v_isSharedCheck_4447_ = !lean_is_exclusive(v___x_4432_);
if (v_isSharedCheck_4447_ == 0)
{
v___x_4435_ = v___x_4432_;
v_isShared_4436_ = v_isSharedCheck_4447_;
goto v_resetjp_4434_;
}
else
{
lean_inc(v_a_4433_);
lean_dec(v___x_4432_);
v___x_4435_ = lean_box(0);
v_isShared_4436_ = v_isSharedCheck_4447_;
goto v_resetjp_4434_;
}
v_resetjp_4434_:
{
lean_object* v_hash_4437_; lean_object* v_size_4438_; uint8_t v___x_4439_; 
v_hash_4437_ = lean_ctor_get(v_digest_4417_, 0);
v_size_4438_ = lean_ctor_get(v_digest_4417_, 1);
v___x_4439_ = lean_string_dec_eq(v_a_4433_, v_hash_4437_);
lean_dec(v_a_4433_);
if (v___x_4439_ == 0)
{
lean_del_object(v___x_4435_);
lean_dec(v_a_4431_);
goto v___jp_4422_;
}
else
{
uint64_t v_byteSize_4440_; uint64_t v___x_4441_; uint8_t v___x_4442_; 
v_byteSize_4440_ = lean_ctor_get_uint64(v_a_4431_, sizeof(void*)*3);
lean_dec(v_a_4431_);
v___x_4441_ = lean_uint64_of_nat(v_size_4438_);
v___x_4442_ = lean_uint64_dec_eq(v_byteSize_4440_, v___x_4441_);
if (v___x_4442_ == 0)
{
lean_del_object(v___x_4435_);
goto v___jp_4422_;
}
else
{
lean_object* v___x_4443_; lean_object* v___x_4445_; 
lean_dec_ref(v_digest_4417_);
lean_dec_ref(v_file_4416_);
v___x_4443_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___lam__0___closed__0));
if (v_isShared_4436_ == 0)
{
lean_ctor_set(v___x_4435_, 0, v___x_4443_);
v___x_4445_ = v___x_4435_;
goto v_reusejp_4444_;
}
else
{
lean_object* v_reuseFailAlloc_4446_; 
v_reuseFailAlloc_4446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4446_, 0, v___x_4443_);
v___x_4445_ = v_reuseFailAlloc_4446_;
goto v_reusejp_4444_;
}
v_reusejp_4444_:
{
return v___x_4445_;
}
}
}
}
}
else
{
lean_object* v_a_4448_; lean_object* v___x_4450_; uint8_t v_isShared_4451_; uint8_t v_isSharedCheck_4455_; 
lean_dec(v_a_4431_);
lean_dec_ref(v_digest_4417_);
lean_dec_ref(v_file_4416_);
v_a_4448_ = lean_ctor_get(v___x_4432_, 0);
v_isSharedCheck_4455_ = !lean_is_exclusive(v___x_4432_);
if (v_isSharedCheck_4455_ == 0)
{
v___x_4450_ = v___x_4432_;
v_isShared_4451_ = v_isSharedCheck_4455_;
goto v_resetjp_4449_;
}
else
{
lean_inc(v_a_4448_);
lean_dec(v___x_4432_);
v___x_4450_ = lean_box(0);
v_isShared_4451_ = v_isSharedCheck_4455_;
goto v_resetjp_4449_;
}
v_resetjp_4449_:
{
lean_object* v___x_4453_; 
if (v_isShared_4451_ == 0)
{
v___x_4453_ = v___x_4450_;
goto v_reusejp_4452_;
}
else
{
lean_object* v_reuseFailAlloc_4454_; 
v_reuseFailAlloc_4454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4454_, 0, v_a_4448_);
v___x_4453_ = v_reuseFailAlloc_4454_;
goto v_reusejp_4452_;
}
v_reusejp_4452_:
{
return v___x_4453_;
}
}
}
}
else
{
lean_object* v_a_4456_; lean_object* v___x_4458_; uint8_t v_isShared_4459_; uint8_t v_isSharedCheck_4463_; 
lean_dec_ref(v_digest_4417_);
lean_dec_ref(v_file_4416_);
v_a_4456_ = lean_ctor_get(v___x_4430_, 0);
v_isSharedCheck_4463_ = !lean_is_exclusive(v___x_4430_);
if (v_isSharedCheck_4463_ == 0)
{
v___x_4458_ = v___x_4430_;
v_isShared_4459_ = v_isSharedCheck_4463_;
goto v_resetjp_4457_;
}
else
{
lean_inc(v_a_4456_);
lean_dec(v___x_4430_);
v___x_4458_ = lean_box(0);
v_isShared_4459_ = v_isSharedCheck_4463_;
goto v_resetjp_4457_;
}
v_resetjp_4457_:
{
lean_object* v___x_4461_; 
if (v_isShared_4459_ == 0)
{
v___x_4461_ = v___x_4458_;
goto v_reusejp_4460_;
}
else
{
lean_object* v_reuseFailAlloc_4462_; 
v_reuseFailAlloc_4462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4462_, 0, v_a_4456_);
v___x_4461_ = v_reuseFailAlloc_4462_;
goto v_reusejp_4460_;
}
v_reusejp_4460_:
{
return v___x_4461_;
}
}
}
}
v___jp_4464_:
{
lean_object* v___x_4465_; 
v___x_4465_ = l_Lake_copyFile(v_source_4418_, v_temp_4420_);
if (lean_obj_tag(v___x_4465_) == 0)
{
lean_dec_ref_known(v___x_4465_, 1);
goto v___jp_4429_;
}
else
{
lean_object* v_a_4466_; lean_object* v___x_4468_; uint8_t v_isShared_4469_; uint8_t v_isSharedCheck_4475_; 
lean_dec_ref(v_digest_4417_);
lean_dec_ref(v_file_4416_);
v_a_4466_ = lean_ctor_get(v___x_4465_, 0);
v_isSharedCheck_4475_ = !lean_is_exclusive(v___x_4465_);
if (v_isSharedCheck_4475_ == 0)
{
v___x_4468_ = v___x_4465_;
v_isShared_4469_ = v_isSharedCheck_4475_;
goto v_resetjp_4467_;
}
else
{
lean_inc(v_a_4466_);
lean_dec(v___x_4465_);
v___x_4468_ = lean_box(0);
v_isShared_4469_ = v_isSharedCheck_4475_;
goto v_resetjp_4467_;
}
v_resetjp_4467_:
{
lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4473_; 
v___x_4470_ = lean_io_error_to_string(v_a_4466_);
v___x_4471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4471_, 0, v___x_4470_);
if (v_isShared_4469_ == 0)
{
lean_ctor_set_tag(v___x_4468_, 0);
lean_ctor_set(v___x_4468_, 0, v___x_4471_);
v___x_4473_ = v___x_4468_;
goto v_reusejp_4472_;
}
else
{
lean_object* v_reuseFailAlloc_4474_; 
v_reuseFailAlloc_4474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4474_, 0, v___x_4471_);
v___x_4473_ = v_reuseFailAlloc_4474_;
goto v_reusejp_4472_;
}
v_reusejp_4472_:
{
return v___x_4473_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__0___boxed(lean_object* v_file_4484_, lean_object* v_digest_4485_, lean_object* v_source_4486_, lean_object* v_keep_4487_, lean_object* v_temp_4488_, lean_object* v___y_4489_){
_start:
{
uint8_t v_keep_boxed_4490_; lean_object* v_res_4491_; 
v_keep_boxed_4490_ = lean_unbox(v_keep_4487_);
v_res_4491_ = l_Lake_RemoteExec_Reclient_placeFetched___lam__0(v_file_4484_, v_digest_4485_, v_source_4486_, v_keep_boxed_4490_, v_temp_4488_);
lean_dec_ref(v_temp_4488_);
lean_dec_ref(v_source_4486_);
return v_res_4491_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__1(uint8_t v_keep_4492_, lean_object* v_source_4493_){
_start:
{
if (v_keep_4492_ == 0)
{
lean_object* v___x_4495_; lean_object* v___x_4496_; 
v___x_4495_ = lean_box(0);
v___x_4496_ = l_Lake_removeFileIfExists(v_source_4493_);
if (lean_obj_tag(v___x_4496_) == 0)
{
lean_object* v___x_4498_; uint8_t v_isShared_4499_; uint8_t v_isSharedCheck_4503_; 
v_isSharedCheck_4503_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4503_ == 0)
{
lean_object* v_unused_4504_; 
v_unused_4504_ = lean_ctor_get(v___x_4496_, 0);
lean_dec(v_unused_4504_);
v___x_4498_ = v___x_4496_;
v_isShared_4499_ = v_isSharedCheck_4503_;
goto v_resetjp_4497_;
}
else
{
lean_dec(v___x_4496_);
v___x_4498_ = lean_box(0);
v_isShared_4499_ = v_isSharedCheck_4503_;
goto v_resetjp_4497_;
}
v_resetjp_4497_:
{
lean_object* v___x_4501_; 
if (v_isShared_4499_ == 0)
{
lean_ctor_set(v___x_4498_, 0, v___x_4495_);
v___x_4501_ = v___x_4498_;
goto v_reusejp_4500_;
}
else
{
lean_object* v_reuseFailAlloc_4502_; 
v_reuseFailAlloc_4502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4502_, 0, v___x_4495_);
v___x_4501_ = v_reuseFailAlloc_4502_;
goto v_reusejp_4500_;
}
v_reusejp_4500_:
{
return v___x_4501_;
}
}
}
else
{
lean_object* v___x_4506_; uint8_t v_isShared_4507_; uint8_t v_isSharedCheck_4511_; 
v_isSharedCheck_4511_ = !lean_is_exclusive(v___x_4496_);
if (v_isSharedCheck_4511_ == 0)
{
lean_object* v_unused_4512_; 
v_unused_4512_ = lean_ctor_get(v___x_4496_, 0);
lean_dec(v_unused_4512_);
v___x_4506_ = v___x_4496_;
v_isShared_4507_ = v_isSharedCheck_4511_;
goto v_resetjp_4505_;
}
else
{
lean_dec(v___x_4496_);
v___x_4506_ = lean_box(0);
v_isShared_4507_ = v_isSharedCheck_4511_;
goto v_resetjp_4505_;
}
v_resetjp_4505_:
{
lean_object* v___x_4509_; 
if (v_isShared_4507_ == 0)
{
lean_ctor_set_tag(v___x_4506_, 0);
lean_ctor_set(v___x_4506_, 0, v___x_4495_);
v___x_4509_ = v___x_4506_;
goto v_reusejp_4508_;
}
else
{
lean_object* v_reuseFailAlloc_4510_; 
v_reuseFailAlloc_4510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4510_, 0, v___x_4495_);
v___x_4509_ = v_reuseFailAlloc_4510_;
goto v_reusejp_4508_;
}
v_reusejp_4508_:
{
return v___x_4509_;
}
}
}
}
else
{
lean_object* v___x_4513_; lean_object* v___x_4514_; 
v___x_4513_ = lean_box(0);
v___x_4514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4514_, 0, v___x_4513_);
return v___x_4514_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___lam__1___boxed(lean_object* v_keep_4515_, lean_object* v_source_4516_, lean_object* v___y_4517_){
_start:
{
uint8_t v_keep_boxed_4518_; lean_object* v_res_4519_; 
v_keep_boxed_4518_ = lean_unbox(v_keep_4515_);
v_res_4519_ = l_Lake_RemoteExec_Reclient_placeFetched___lam__1(v_keep_boxed_4518_, v_source_4516_);
lean_dec_ref(v_source_4516_);
return v_res_4519_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched(lean_object* v_r_4521_, lean_object* v_digest_4522_, lean_object* v_source_4523_, lean_object* v_file_4524_, uint8_t v_executable_4525_, uint8_t v_keep_4526_){
_start:
{
lean_object* v___x_4528_; lean_object* v___f_4529_; lean_object* v___x_4530_; lean_object* v_r_4531_; 
v___x_4528_ = lean_box(v_keep_4526_);
lean_inc_ref(v_source_4523_);
lean_inc_ref(v_digest_4522_);
lean_inc_ref(v_file_4524_);
v___f_4529_ = lean_alloc_closure((void*)(l_Lake_RemoteExec_Reclient_placeFetched___lam__0___boxed), 6, 4);
lean_closure_set(v___f_4529_, 0, v_file_4524_);
lean_closure_set(v___f_4529_, 1, v_digest_4522_);
lean_closure_set(v___f_4529_, 2, v_source_4523_);
lean_closure_set(v___f_4529_, 3, v___x_4528_);
v___x_4530_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_placeFetched___closed__0));
v_r_4531_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place(v_r_4521_, v_digest_4522_, v_file_4524_, v_executable_4525_, v___x_4530_, v___f_4529_);
if (lean_obj_tag(v_r_4531_) == 0)
{
lean_object* v_a_4532_; lean_object* v___x_4533_; lean_object* v___x_4535_; uint8_t v_isShared_4536_; uint8_t v_isSharedCheck_4540_; 
v_a_4532_ = lean_ctor_get(v_r_4531_, 0);
lean_inc(v_a_4532_);
lean_dec_ref_known(v_r_4531_, 1);
v___x_4533_ = l_Lake_RemoteExec_Reclient_placeFetched___lam__1(v_keep_4526_, v_source_4523_);
lean_dec_ref(v_source_4523_);
v_isSharedCheck_4540_ = !lean_is_exclusive(v___x_4533_);
if (v_isSharedCheck_4540_ == 0)
{
lean_object* v_unused_4541_; 
v_unused_4541_ = lean_ctor_get(v___x_4533_, 0);
lean_dec(v_unused_4541_);
v___x_4535_ = v___x_4533_;
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
else
{
lean_dec(v___x_4533_);
v___x_4535_ = lean_box(0);
v_isShared_4536_ = v_isSharedCheck_4540_;
goto v_resetjp_4534_;
}
v_resetjp_4534_:
{
lean_object* v___x_4538_; 
if (v_isShared_4536_ == 0)
{
lean_ctor_set(v___x_4535_, 0, v_a_4532_);
v___x_4538_ = v___x_4535_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4532_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
}
else
{
lean_object* v_a_4542_; lean_object* v___x_4543_; lean_object* v___x_4545_; uint8_t v_isShared_4546_; uint8_t v_isSharedCheck_4550_; 
v_a_4542_ = lean_ctor_get(v_r_4531_, 0);
lean_inc(v_a_4542_);
lean_dec_ref_known(v_r_4531_, 1);
v___x_4543_ = l_Lake_RemoteExec_Reclient_placeFetched___lam__1(v_keep_4526_, v_source_4523_);
lean_dec_ref(v_source_4523_);
v_isSharedCheck_4550_ = !lean_is_exclusive(v___x_4543_);
if (v_isSharedCheck_4550_ == 0)
{
lean_object* v_unused_4551_; 
v_unused_4551_ = lean_ctor_get(v___x_4543_, 0);
lean_dec(v_unused_4551_);
v___x_4545_ = v___x_4543_;
v_isShared_4546_ = v_isSharedCheck_4550_;
goto v_resetjp_4544_;
}
else
{
lean_dec(v___x_4543_);
v___x_4545_ = lean_box(0);
v_isShared_4546_ = v_isSharedCheck_4550_;
goto v_resetjp_4544_;
}
v_resetjp_4544_:
{
lean_object* v___x_4548_; 
if (v_isShared_4546_ == 0)
{
lean_ctor_set_tag(v___x_4545_, 1);
lean_ctor_set(v___x_4545_, 0, v_a_4542_);
v___x_4548_ = v___x_4545_;
goto v_reusejp_4547_;
}
else
{
lean_object* v_reuseFailAlloc_4549_; 
v_reuseFailAlloc_4549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4549_, 0, v_a_4542_);
v___x_4548_ = v_reuseFailAlloc_4549_;
goto v_reusejp_4547_;
}
v_reusejp_4547_:
{
return v___x_4548_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_placeFetched___boxed(lean_object* v_r_4552_, lean_object* v_digest_4553_, lean_object* v_source_4554_, lean_object* v_file_4555_, lean_object* v_executable_4556_, lean_object* v_keep_4557_, lean_object* v_a_4558_){
_start:
{
uint8_t v_executable_boxed_4559_; uint8_t v_keep_boxed_4560_; lean_object* v_res_4561_; 
v_executable_boxed_4559_ = lean_unbox(v_executable_4556_);
v_keep_boxed_4560_ = lean_unbox(v_keep_4557_);
v_res_4561_ = l_Lake_RemoteExec_Reclient_placeFetched(v_r_4552_, v_digest_4553_, v_source_4554_, v_file_4555_, v_executable_boxed_4559_, v_keep_boxed_4560_);
return v_res_4561_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorIdx___impl(lean_object* v_x_4562_){
_start:
{
lean_object* v___x_4563_; 
v___x_4563_ = lean_obj_tag_nat(v_x_4562_);
return v___x_4563_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorIdx___impl___boxed(lean_object* v_x_4564_){
_start:
{
lean_object* v_res_4565_; 
v_res_4565_ = l_Lake_RemoteExec_ReclientInputBody_ctorIdx___impl(v_x_4564_);
lean_dec_ref(v_x_4564_);
return v_res_4565_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(lean_object* v_t_4566_, lean_object* v_k_4567_){
_start:
{
switch(lean_obj_tag(v_t_4566_))
{
case 0:
{
lean_object* v_path_4568_; lean_object* v_executable_x3f_4569_; lean_object* v_expected_x3f_4570_; lean_object* v___x_4571_; 
v_path_4568_ = lean_ctor_get(v_t_4566_, 0);
lean_inc_ref(v_path_4568_);
v_executable_x3f_4569_ = lean_ctor_get(v_t_4566_, 1);
lean_inc(v_executable_x3f_4569_);
v_expected_x3f_4570_ = lean_ctor_get(v_t_4566_, 2);
lean_inc(v_expected_x3f_4570_);
lean_dec_ref_known(v_t_4566_, 3);
v___x_4571_ = lean_apply_3(v_k_4567_, v_path_4568_, v_executable_x3f_4569_, v_expected_x3f_4570_);
return v___x_4571_;
}
case 1:
{
lean_object* v_bytes_4572_; uint8_t v_executable_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; 
v_bytes_4572_ = lean_ctor_get(v_t_4566_, 0);
lean_inc_ref(v_bytes_4572_);
v_executable_4573_ = lean_ctor_get_uint8(v_t_4566_, sizeof(void*)*1);
lean_dec_ref_known(v_t_4566_, 1);
v___x_4574_ = lean_box(v_executable_4573_);
v___x_4575_ = lean_apply_2(v_k_4567_, v_bytes_4572_, v___x_4574_);
return v___x_4575_;
}
default: 
{
lean_object* v_digest_4576_; lean_object* v___x_4577_; 
v_digest_4576_ = lean_ctor_get(v_t_4566_, 0);
lean_inc_ref(v_digest_4576_);
lean_dec_ref_known(v_t_4566_, 1);
v___x_4577_ = lean_apply_1(v_k_4567_, v_digest_4576_);
return v___x_4577_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorElim(lean_object* v_motive_4578_, lean_object* v_ctorIdx_4579_, lean_object* v_t_4580_, lean_object* v_h_4581_, lean_object* v_k_4582_){
_start:
{
lean_object* v___x_4583_; 
v___x_4583_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4580_, v_k_4582_);
return v___x_4583_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_ctorElim___boxed(lean_object* v_motive_4584_, lean_object* v_ctorIdx_4585_, lean_object* v_t_4586_, lean_object* v_h_4587_, lean_object* v_k_4588_){
_start:
{
lean_object* v_res_4589_; 
v_res_4589_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim(v_motive_4584_, v_ctorIdx_4585_, v_t_4586_, v_h_4587_, v_k_4588_);
lean_dec(v_ctorIdx_4585_);
return v_res_4589_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_file_elim___redArg(lean_object* v_t_4590_, lean_object* v_file_4591_){
_start:
{
lean_object* v___x_4592_; 
v___x_4592_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4590_, v_file_4591_);
return v___x_4592_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_file_elim(lean_object* v_motive_4593_, lean_object* v_t_4594_, lean_object* v_h_4595_, lean_object* v_file_4596_){
_start:
{
lean_object* v___x_4597_; 
v___x_4597_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4594_, v_file_4596_);
return v___x_4597_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_text_elim___redArg(lean_object* v_t_4598_, lean_object* v_text_4599_){
_start:
{
lean_object* v___x_4600_; 
v___x_4600_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4598_, v_text_4599_);
return v___x_4600_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_text_elim(lean_object* v_motive_4601_, lean_object* v_t_4602_, lean_object* v_h_4603_, lean_object* v_text_4604_){
_start:
{
lean_object* v___x_4605_; 
v___x_4605_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4602_, v_text_4604_);
return v___x_4605_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_digest_elim___redArg(lean_object* v_t_4606_, lean_object* v_digest_4607_){
_start:
{
lean_object* v___x_4608_; 
v___x_4608_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4606_, v_digest_4607_);
return v___x_4608_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientInputBody_digest_elim(lean_object* v_motive_4609_, lean_object* v_t_4610_, lean_object* v_h_4611_, lean_object* v_digest_4612_){
_start:
{
lean_object* v___x_4613_; 
v___x_4613_ = l_Lake_RemoteExec_ReclientInputBody_ctorElim___redArg(v_t_4610_, v_digest_4612_);
return v___x_4613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_ReclientResult_dropFetched_spec__0(lean_object* v_as_4614_, size_t v_i_4615_, size_t v_stop_4616_, lean_object* v_b_4617_){
_start:
{
lean_object* v_val_4620_; uint8_t v___x_4624_; 
v___x_4624_ = lean_usize_dec_eq(v_i_4615_, v_stop_4616_);
if (v___x_4624_ == 0)
{
lean_object* v___x_4625_; lean_object* v_snd_4626_; lean_object* v___x_4627_; lean_object* v___x_4628_; 
v___x_4625_ = lean_array_uget_borrowed(v_as_4614_, v_i_4615_);
v_snd_4626_ = lean_ctor_get(v___x_4625_, 1);
v___x_4627_ = lean_box(0);
v___x_4628_ = l_Lake_removeFileIfExists(v_snd_4626_);
lean_dec_ref(v___x_4628_);
v_val_4620_ = v___x_4627_;
goto v___jp_4619_;
}
else
{
return v_b_4617_;
}
v___jp_4619_:
{
size_t v___x_4621_; size_t v___x_4622_; 
v___x_4621_ = ((size_t)1ULL);
v___x_4622_ = lean_usize_add(v_i_4615_, v___x_4621_);
v_i_4615_ = v___x_4622_;
v_b_4617_ = v_val_4620_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_ReclientResult_dropFetched_spec__0___boxed(lean_object* v_as_4629_, lean_object* v_i_4630_, lean_object* v_stop_4631_, lean_object* v_b_4632_, lean_object* v___y_4633_){
_start:
{
size_t v_i_boxed_4634_; size_t v_stop_boxed_4635_; lean_object* v_res_4636_; 
v_i_boxed_4634_ = lean_unbox_usize(v_i_4630_);
lean_dec(v_i_4630_);
v_stop_boxed_4635_ = lean_unbox_usize(v_stop_4631_);
lean_dec(v_stop_4631_);
v_res_4636_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_ReclientResult_dropFetched_spec__0(v_as_4629_, v_i_boxed_4634_, v_stop_boxed_4635_, v_b_4632_);
lean_dec_ref(v_as_4629_);
return v_res_4636_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientResult_dropFetched(lean_object* v_result_4637_){
_start:
{
lean_object* v_fetched_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; uint8_t v___x_4643_; 
v_fetched_4639_ = lean_ctor_get(v_result_4637_, 3);
v___x_4640_ = lean_unsigned_to_nat(0u);
v___x_4641_ = lean_array_get_size(v_fetched_4639_);
v___x_4642_ = lean_box(0);
v___x_4643_ = lean_nat_dec_lt(v___x_4640_, v___x_4641_);
if (v___x_4643_ == 0)
{
return v___x_4642_;
}
else
{
size_t v___x_4644_; size_t v___x_4645_; lean_object* v___x_4646_; 
v___x_4644_ = ((size_t)0ULL);
v___x_4645_ = lean_usize_of_nat(v___x_4641_);
v___x_4646_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_RemoteExec_ReclientResult_dropFetched_spec__0(v_fetched_4639_, v___x_4644_, v___x_4645_, v___x_4642_);
return v___x_4646_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_ReclientResult_dropFetched___boxed(lean_object* v_result_4647_, lean_object* v_a_4648_){
_start:
{
lean_object* v_res_4649_; 
v_res_4649_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_result_4647_);
lean_dec_ref(v_result_4647_);
return v_res_4649_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg(lean_object* v___x_4650_, lean_object* v___x_4651_, lean_object* v_x_4652_, lean_object* v_a_4653_, lean_object* v_b_4654_){
_start:
{
uint8_t v_decide_4655_; 
v_decide_4655_ = lean_nat_dec_eq(v_a_4653_, v___x_4651_);
if (v_decide_4655_ == 0)
{
lean_object* v___x_4656_; uint8_t v___x_4657_; uint32_t v___x_4658_; lean_object* v___x_4659_; uint8_t v___y_4675_; uint32_t v___x_4686_; uint8_t v___x_4687_; 
v___x_4656_ = lean_unsigned_to_nat(0u);
v___x_4657_ = lean_nat_dec_eq(v___x_4650_, v___x_4656_);
v___x_4658_ = lean_string_utf8_get_fast(v_x_4652_, v_a_4653_);
v___x_4659_ = lean_string_utf8_next_fast(v_x_4652_, v_a_4653_);
lean_dec(v_a_4653_);
v___x_4686_ = 128;
v___x_4687_ = lean_uint32_dec_lt(v___x_4658_, v___x_4686_);
if (v___x_4687_ == 0)
{
v___y_4675_ = v___x_4657_;
goto v___jp_4674_;
}
else
{
uint32_t v___x_4688_; uint8_t v___x_4689_; 
v___x_4688_ = 65;
v___x_4689_ = lean_uint32_dec_le(v___x_4688_, v___x_4658_);
if (v___x_4689_ == 0)
{
goto v___jp_4681_;
}
else
{
uint32_t v___x_4690_; uint8_t v___x_4691_; 
v___x_4690_ = 90;
v___x_4691_ = lean_uint32_dec_le(v___x_4658_, v___x_4690_);
if (v___x_4691_ == 0)
{
goto v___jp_4681_;
}
else
{
v___y_4675_ = v___x_4657_;
goto v___jp_4674_;
}
}
}
v___jp_4660_:
{
lean_object* v___x_4661_; 
v___x_4661_ = lean_string_push(v_b_4654_, v___x_4658_);
v_a_4653_ = v___x_4659_;
v_b_4654_ = v___x_4661_;
goto _start;
}
v___jp_4663_:
{
uint32_t v___x_4664_; uint8_t v___x_4665_; 
v___x_4664_ = 47;
v___x_4665_ = lean_uint32_dec_eq(v___x_4658_, v___x_4664_);
if (v___x_4665_ == 0)
{
uint32_t v___x_4666_; uint8_t v___x_4667_; 
v___x_4666_ = 95;
v___x_4667_ = lean_uint32_dec_eq(v___x_4658_, v___x_4666_);
if (v___x_4667_ == 0)
{
uint32_t v___x_4668_; lean_object* v___x_4669_; lean_object* v___x_4670_; 
v___x_4668_ = 92;
v___x_4669_ = lean_string_push(v_b_4654_, v___x_4668_);
v___x_4670_ = lean_string_push(v___x_4669_, v___x_4658_);
v_a_4653_ = v___x_4659_;
v_b_4654_ = v___x_4670_;
goto _start;
}
else
{
lean_object* v___x_4672_; 
v___x_4672_ = lean_string_push(v_b_4654_, v___x_4658_);
v_a_4653_ = v___x_4659_;
v_b_4654_ = v___x_4672_;
goto _start;
}
}
else
{
goto v___jp_4660_;
}
}
v___jp_4674_:
{
if (v___y_4675_ == 0)
{
goto v___jp_4660_;
}
else
{
goto v___jp_4663_;
}
}
v___jp_4676_:
{
uint32_t v___x_4677_; uint8_t v___x_4678_; 
v___x_4677_ = 48;
v___x_4678_ = lean_uint32_dec_le(v___x_4677_, v___x_4658_);
if (v___x_4678_ == 0)
{
goto v___jp_4663_;
}
else
{
uint32_t v___x_4679_; uint8_t v___x_4680_; 
v___x_4679_ = 57;
v___x_4680_ = lean_uint32_dec_le(v___x_4658_, v___x_4679_);
if (v___x_4680_ == 0)
{
goto v___jp_4663_;
}
else
{
v___y_4675_ = v___x_4657_;
goto v___jp_4674_;
}
}
}
v___jp_4681_:
{
uint32_t v___x_4682_; uint8_t v___x_4683_; 
v___x_4682_ = 97;
v___x_4683_ = lean_uint32_dec_le(v___x_4682_, v___x_4658_);
if (v___x_4683_ == 0)
{
goto v___jp_4676_;
}
else
{
uint32_t v___x_4684_; uint8_t v___x_4685_; 
v___x_4684_ = 122;
v___x_4685_ = lean_uint32_dec_le(v___x_4658_, v___x_4684_);
if (v___x_4685_ == 0)
{
goto v___jp_4676_;
}
else
{
v___y_4675_ = v___x_4657_;
goto v___jp_4674_;
}
}
}
}
else
{
lean_dec(v_a_4653_);
return v_b_4654_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg___boxed(lean_object* v___x_4692_, lean_object* v___x_4693_, lean_object* v_x_4694_, lean_object* v_a_4695_, lean_object* v_b_4696_){
_start:
{
lean_object* v_res_4697_; 
v_res_4697_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg(v___x_4692_, v___x_4693_, v_x_4694_, v_a_4695_, v_b_4696_);
lean_dec_ref(v_x_4694_);
lean_dec(v___x_4693_);
lean_dec(v___x_4692_);
return v_res_4697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__1(lean_object* v___x_4698_, size_t v_sz_4699_, size_t v_i_4700_, lean_object* v_bs_4701_){
_start:
{
uint8_t v___x_4702_; 
v___x_4702_ = lean_usize_dec_lt(v_i_4700_, v_sz_4699_);
if (v___x_4702_ == 0)
{
return v_bs_4701_;
}
else
{
lean_object* v_v_4703_; lean_object* v___x_4704_; lean_object* v_bs_x27_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; size_t v___x_4709_; size_t v___x_4710_; lean_object* v___x_4711_; 
v_v_4703_ = lean_array_uget(v_bs_4701_, v_i_4700_);
v___x_4704_ = lean_unsigned_to_nat(0u);
v_bs_x27_4705_ = lean_array_uset(v_bs_4701_, v_i_4700_, v___x_4704_);
v___x_4706_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_4707_ = lean_string_utf8_byte_size(v_v_4703_);
v___x_4708_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg(v___x_4698_, v___x_4707_, v_v_4703_, v___x_4704_, v___x_4706_);
lean_dec(v_v_4703_);
v___x_4709_ = ((size_t)1ULL);
v___x_4710_ = lean_usize_add(v_i_4700_, v___x_4709_);
v___x_4711_ = lean_array_uset(v_bs_x27_4705_, v_i_4700_, v___x_4708_);
v_i_4700_ = v___x_4710_;
v_bs_4701_ = v___x_4711_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__1___boxed(lean_object* v___x_4713_, lean_object* v_sz_4714_, lean_object* v_i_4715_, lean_object* v_bs_4716_){
_start:
{
size_t v_sz_boxed_4717_; size_t v_i_boxed_4718_; lean_object* v_res_4719_; 
v_sz_boxed_4717_ = lean_unbox_usize(v_sz_4714_);
lean_dec(v_sz_4714_);
v_i_boxed_4718_ = lean_unbox_usize(v_i_4715_);
lean_dec(v_i_4715_);
v_res_4719_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__1(v___x_4713_, v_sz_boxed_4717_, v_i_boxed_4718_, v_bs_4716_);
lean_dec(v___x_4713_);
return v_res_4719_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex(lean_object* v_names_4723_){
_start:
{
lean_object* v___x_4724_; lean_object* v___x_4725_; uint8_t v___x_4726_; 
v___x_4724_ = lean_array_get_size(v_names_4723_);
v___x_4725_ = lean_unsigned_to_nat(0u);
v___x_4726_ = lean_nat_dec_eq(v___x_4724_, v___x_4725_);
if (v___x_4726_ == 0)
{
lean_object* v___x_4727_; lean_object* v___x_4728_; size_t v_sz_4729_; size_t v___x_4730_; lean_object* v___x_4731_; lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; 
v___x_4727_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__0));
v___x_4728_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__1));
v_sz_4729_ = lean_array_size(v_names_4723_);
v___x_4730_ = ((size_t)0ULL);
v___x_4731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__1(v___x_4724_, v_sz_4729_, v___x_4730_, v_names_4723_);
v___x_4732_ = lean_array_to_list(v___x_4731_);
v___x_4733_ = l_String_intercalate(v___x_4728_, v___x_4732_);
v___x_4734_ = lean_string_append(v___x_4727_, v___x_4733_);
lean_dec_ref(v___x_4733_);
v___x_4735_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex___closed__2));
v___x_4736_ = lean_string_append(v___x_4734_, v___x_4735_);
return v___x_4736_;
}
else
{
lean_object* v___x_4737_; 
lean_dec_ref(v_names_4723_);
v___x_4737_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
return v___x_4737_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0(lean_object* v___x_4738_, lean_object* v___x_4739_, lean_object* v___x_4740_, lean_object* v_x_4741_, lean_object* v_inst_4742_, lean_object* v_R_4743_, lean_object* v_a_4744_, lean_object* v_b_4745_, lean_object* v_c_4746_){
_start:
{
lean_object* v___x_4747_; 
v___x_4747_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___redArg(v___x_4738_, v___x_4740_, v_x_4741_, v_a_4744_, v_b_4745_);
return v___x_4747_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0___boxed(lean_object* v___x_4748_, lean_object* v___x_4749_, lean_object* v___x_4750_, lean_object* v_x_4751_, lean_object* v_inst_4752_, lean_object* v_R_4753_, lean_object* v_a_4754_, lean_object* v_b_4755_, lean_object* v_c_4756_){
_start:
{
lean_object* v_res_4757_; 
v_res_4757_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex_spec__0(v___x_4748_, v___x_4749_, v___x_4750_, v_x_4751_, v_inst_4752_, v_R_4753_, v_a_4754_, v_b_4755_, v_c_4756_);
lean_dec_ref(v_x_4751_);
lean_dec(v___x_4750_);
lean_dec_ref(v___x_4749_);
lean_dec(v___x_4748_);
return v_res_4757_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__0(lean_object* v___x_4758_, lean_object* v_as_4759_, size_t v_i_4760_, size_t v_stop_4761_){
_start:
{
uint8_t v___x_4766_; 
v___x_4766_ = lean_usize_dec_eq(v_i_4760_, v_stop_4761_);
if (v___x_4766_ == 0)
{
lean_object* v___x_4767_; lean_object* v_fst_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; lean_object* v___x_4772_; uint8_t v___x_4773_; 
v___x_4767_ = lean_array_uget_borrowed(v_as_4759_, v_i_4760_);
v_fst_4768_ = lean_ctor_get(v___x_4767_, 0);
v___x_4769_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0));
lean_inc_ref(v___x_4758_);
v___x_4770_ = lean_string_append(v___x_4758_, v___x_4769_);
v___x_4771_ = lean_string_utf8_byte_size(v_fst_4768_);
v___x_4772_ = lean_string_utf8_byte_size(v___x_4770_);
v___x_4773_ = lean_nat_dec_le(v___x_4772_, v___x_4771_);
if (v___x_4773_ == 0)
{
lean_dec_ref(v___x_4770_);
goto v___jp_4762_;
}
else
{
lean_object* v___x_4774_; uint8_t v___x_4775_; 
v___x_4774_ = lean_unsigned_to_nat(0u);
v___x_4775_ = lean_string_memcmp(v_fst_4768_, v___x_4770_, v___x_4774_, v___x_4774_, v___x_4772_);
lean_dec_ref(v___x_4770_);
if (v___x_4775_ == 0)
{
goto v___jp_4762_;
}
else
{
lean_dec_ref(v___x_4758_);
return v___x_4775_;
}
}
}
else
{
uint8_t v___x_4776_; 
lean_dec_ref(v___x_4758_);
v___x_4776_ = 0;
return v___x_4776_;
}
v___jp_4762_:
{
size_t v___x_4763_; size_t v___x_4764_; 
v___x_4763_ = ((size_t)1ULL);
v___x_4764_ = lean_usize_add(v_i_4760_, v___x_4763_);
v_i_4760_ = v___x_4764_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__0___boxed(lean_object* v___x_4777_, lean_object* v_as_4778_, lean_object* v_i_4779_, lean_object* v_stop_4780_){
_start:
{
size_t v_i_boxed_4781_; size_t v_stop_boxed_4782_; uint8_t v_res_4783_; lean_object* v_r_4784_; 
v_i_boxed_4781_ = lean_unbox_usize(v_i_4779_);
lean_dec(v_i_4779_);
v_stop_boxed_4782_ = lean_unbox_usize(v_stop_4780_);
lean_dec(v_stop_4780_);
v_res_4783_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__0(v___x_4777_, v_as_4778_, v_i_boxed_4781_, v_stop_boxed_4782_);
lean_dec_ref(v_as_4778_);
v_r_4784_ = lean_box(v_res_4783_);
return v_r_4784_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__1(lean_object* v___x_4785_, lean_object* v_as_4786_, size_t v_i_4787_, size_t v_stop_4788_){
_start:
{
uint8_t v___x_4793_; 
v___x_4793_ = lean_usize_dec_eq(v_i_4787_, v_stop_4788_);
if (v___x_4793_ == 0)
{
lean_object* v___x_4794_; lean_object* v_rel_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; uint8_t v___x_4800_; 
v___x_4794_ = lean_array_uget_borrowed(v_as_4786_, v_i_4787_);
v_rel_4795_ = lean_ctor_get(v___x_4794_, 0);
v___x_4796_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__3_spec__3___closed__0));
lean_inc_ref(v___x_4785_);
v___x_4797_ = lean_string_append(v___x_4785_, v___x_4796_);
v___x_4798_ = lean_string_utf8_byte_size(v_rel_4795_);
v___x_4799_ = lean_string_utf8_byte_size(v___x_4797_);
v___x_4800_ = lean_nat_dec_le(v___x_4799_, v___x_4798_);
if (v___x_4800_ == 0)
{
lean_dec_ref(v___x_4797_);
goto v___jp_4789_;
}
else
{
lean_object* v___x_4801_; uint8_t v___x_4802_; 
v___x_4801_ = lean_unsigned_to_nat(0u);
v___x_4802_ = lean_string_memcmp(v_rel_4795_, v___x_4797_, v___x_4801_, v___x_4801_, v___x_4799_);
lean_dec_ref(v___x_4797_);
if (v___x_4802_ == 0)
{
goto v___jp_4789_;
}
else
{
lean_dec_ref(v___x_4785_);
return v___x_4802_;
}
}
}
else
{
uint8_t v___x_4803_; 
lean_dec_ref(v___x_4785_);
v___x_4803_ = 0;
return v___x_4803_;
}
v___jp_4789_:
{
size_t v___x_4790_; size_t v___x_4791_; 
v___x_4790_ = ((size_t)1ULL);
v___x_4791_ = lean_usize_add(v_i_4787_, v___x_4790_);
v_i_4787_ = v___x_4791_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__1___boxed(lean_object* v___x_4804_, lean_object* v_as_4805_, lean_object* v_i_4806_, lean_object* v_stop_4807_){
_start:
{
size_t v_i_boxed_4808_; size_t v_stop_boxed_4809_; uint8_t v_res_4810_; lean_object* v_r_4811_; 
v_i_boxed_4808_ = lean_unbox_usize(v_i_4806_);
lean_dec(v_i_4806_);
v_stop_boxed_4809_ = lean_unbox_usize(v_stop_4807_);
lean_dec(v_stop_4807_);
v_res_4810_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__1(v___x_4804_, v_as_4805_, v_i_boxed_4808_, v_stop_boxed_4809_);
lean_dec_ref(v_as_4805_);
v_r_4811_ = lean_box(v_res_4810_);
return v_r_4811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__2(lean_object* v_a_4812_, lean_object* v_as_4813_, size_t v_sz_4814_, size_t v_i_4815_, lean_object* v_b_4816_){
_start:
{
lean_object* v_a_4818_; uint8_t v___x_4822_; 
v___x_4822_ = lean_usize_dec_lt(v_i_4815_, v_sz_4814_);
if (v___x_4822_ == 0)
{
return v_b_4816_;
}
else
{
lean_object* v_a_4823_; lean_object* v___x_4824_; 
v_a_4823_ = lean_array_uget_borrowed(v_as_4813_, v_i_4815_);
lean_inc(v_a_4823_);
v___x_4824_ = l_System_FilePath_parent(v_a_4823_);
if (lean_obj_tag(v___x_4824_) == 1)
{
lean_object* v_val_4825_; lean_object* v___x_4828_; lean_object* v___x_4829_; uint8_t v___x_4830_; 
v_val_4825_ = lean_ctor_get(v___x_4824_, 0);
lean_inc(v_val_4825_);
lean_dec_ref_known(v___x_4824_, 1);
v___x_4828_ = lean_string_utf8_byte_size(v_val_4825_);
v___x_4829_ = lean_unsigned_to_nat(0u);
v___x_4830_ = lean_nat_dec_eq(v___x_4828_, v___x_4829_);
if (v___x_4830_ == 0)
{
lean_object* v___x_4831_; uint8_t v___x_4832_; 
v___x_4831_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__1));
v___x_4832_ = lean_string_dec_eq(v_val_4825_, v___x_4831_);
if (v___x_4832_ == 0)
{
uint8_t v___x_4833_; 
v___x_4833_ = l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1(v_b_4816_, v_val_4825_);
if (v___x_4833_ == 0)
{
lean_object* v_inputs_4834_; lean_object* v_inputAliases_4835_; lean_object* v___x_4842_; uint8_t v___x_4843_; 
v_inputs_4834_ = lean_ctor_get(v_a_4812_, 5);
v_inputAliases_4835_ = lean_ctor_get(v_a_4812_, 6);
v___x_4842_ = lean_array_get_size(v_inputs_4834_);
v___x_4843_ = lean_nat_dec_lt(v___x_4829_, v___x_4842_);
if (v___x_4843_ == 0)
{
goto v___jp_4836_;
}
else
{
if (v___x_4843_ == 0)
{
goto v___jp_4836_;
}
else
{
size_t v___x_4844_; size_t v___x_4845_; uint8_t v___x_4846_; 
v___x_4844_ = ((size_t)0ULL);
v___x_4845_ = lean_usize_of_nat(v___x_4842_);
lean_inc(v_val_4825_);
v___x_4846_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__1(v_val_4825_, v_inputs_4834_, v___x_4844_, v___x_4845_);
if (v___x_4846_ == 0)
{
goto v___jp_4836_;
}
else
{
lean_dec(v_val_4825_);
v_a_4818_ = v_b_4816_;
goto v___jp_4817_;
}
}
}
v___jp_4836_:
{
lean_object* v___x_4837_; uint8_t v___x_4838_; 
v___x_4837_ = lean_array_get_size(v_inputAliases_4835_);
v___x_4838_ = lean_nat_dec_lt(v___x_4829_, v___x_4837_);
if (v___x_4838_ == 0)
{
goto v___jp_4826_;
}
else
{
if (v___x_4838_ == 0)
{
goto v___jp_4826_;
}
else
{
size_t v___x_4839_; size_t v___x_4840_; uint8_t v___x_4841_; 
v___x_4839_ = ((size_t)0ULL);
v___x_4840_ = lean_usize_of_nat(v___x_4837_);
lean_inc(v_val_4825_);
v___x_4841_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__0(v_val_4825_, v_inputAliases_4835_, v___x_4839_, v___x_4840_);
if (v___x_4841_ == 0)
{
goto v___jp_4826_;
}
else
{
lean_dec(v_val_4825_);
v_a_4818_ = v_b_4816_;
goto v___jp_4817_;
}
}
}
}
}
else
{
lean_dec(v_val_4825_);
v_a_4818_ = v_b_4816_;
goto v___jp_4817_;
}
}
else
{
lean_dec(v_val_4825_);
v_a_4818_ = v_b_4816_;
goto v___jp_4817_;
}
}
else
{
lean_dec(v_val_4825_);
v_a_4818_ = v_b_4816_;
goto v___jp_4817_;
}
v___jp_4826_:
{
lean_object* v___x_4827_; 
v___x_4827_ = lean_array_push(v_b_4816_, v_val_4825_);
v_a_4818_ = v___x_4827_;
goto v___jp_4817_;
}
}
else
{
lean_dec(v___x_4824_);
v_a_4818_ = v_b_4816_;
goto v___jp_4817_;
}
}
v___jp_4817_:
{
size_t v___x_4819_; size_t v___x_4820_; 
v___x_4819_ = ((size_t)1ULL);
v___x_4820_ = lean_usize_add(v_i_4815_, v___x_4819_);
v_i_4815_ = v___x_4820_;
v_b_4816_ = v_a_4818_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__2___boxed(lean_object* v_a_4847_, lean_object* v_as_4848_, lean_object* v_sz_4849_, lean_object* v_i_4850_, lean_object* v_b_4851_){
_start:
{
size_t v_sz_boxed_4852_; size_t v_i_boxed_4853_; lean_object* v_res_4854_; 
v_sz_boxed_4852_ = lean_unbox_usize(v_sz_4849_);
lean_dec(v_sz_4849_);
v_i_boxed_4853_ = lean_unbox_usize(v_i_4850_);
lean_dec(v_i_4850_);
v_res_4854_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__2(v_a_4847_, v_as_4848_, v_sz_boxed_4852_, v_i_boxed_4853_, v_b_4851_);
lean_dec_ref(v_as_4848_);
lean_dec_ref(v_a_4847_);
return v_res_4854_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs(lean_object* v_a_4855_){
_start:
{
lean_object* v_inputDirs_4856_; lean_object* v_outputs_4857_; size_t v_sz_4858_; size_t v___x_4859_; lean_object* v___x_4860_; 
v_inputDirs_4856_ = lean_ctor_get(v_a_4855_, 7);
lean_inc_ref(v_inputDirs_4856_);
v_outputs_4857_ = lean_ctor_get(v_a_4855_, 8);
lean_inc_ref(v_outputs_4857_);
v_sz_4858_ = lean_array_size(v_outputs_4857_);
v___x_4859_ = ((size_t)0ULL);
v___x_4860_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs_spec__2(v_a_4855_, v_outputs_4857_, v_sz_4858_, v___x_4859_, v_inputDirs_4856_);
lean_dec_ref(v_outputs_4857_);
lean_dec_ref(v_a_4855_);
return v___x_4860_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__2(lean_object* v_msg_4861_){
_start:
{
lean_object* v___x_4862_; lean_object* v___x_4863_; 
v___x_4862_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_4863_ = lean_panic_fn_borrowed(v___x_4862_, v_msg_4861_);
return v___x_4863_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__2(void){
_start:
{
lean_object* v___x_4869_; lean_object* v___x_4870_; 
v___x_4869_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__1));
v___x_4870_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4869_);
return v___x_4870_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__3(void){
_start:
{
lean_object* v___x_4871_; lean_object* v___x_4872_; lean_object* v___x_4873_; lean_object* v___x_4874_; 
v___x_4871_ = lean_unsigned_to_nat(0u);
v___x_4872_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__2);
v___x_4873_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__1));
v___x_4874_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4874_, 0, v___x_4873_);
lean_ctor_set(v___x_4874_, 1, v___x_4872_);
lean_ctor_set(v___x_4874_, 2, v___x_4871_);
lean_ctor_set(v___x_4874_, 3, v___x_4871_);
return v___x_4874_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15(lean_object* v_s_4875_){
_start:
{
lean_object* v___x_4876_; uint8_t v___x_4877_; uint8_t v___x_4878_; 
v___x_4876_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___closed__3);
v___x_4877_ = 0;
v___x_4878_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_4875_, v___x_4876_, v___x_4877_);
return v___x_4878_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15___boxed(lean_object* v_s_4879_){
_start:
{
uint8_t v_res_4880_; lean_object* v_r_4881_; 
v_res_4880_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15(v_s_4879_);
lean_dec_ref(v_s_4879_);
v_r_4881_ = lean_box(v_res_4880_);
return v_r_4881_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__2(void){
_start:
{
lean_object* v___x_4887_; lean_object* v___x_4888_; 
v___x_4887_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__1));
v___x_4888_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4887_);
return v___x_4888_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__3(void){
_start:
{
lean_object* v___x_4889_; lean_object* v___x_4890_; lean_object* v___x_4891_; lean_object* v___x_4892_; 
v___x_4889_ = lean_unsigned_to_nat(0u);
v___x_4890_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__2);
v___x_4891_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__1));
v___x_4892_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4892_, 0, v___x_4891_);
lean_ctor_set(v___x_4892_, 1, v___x_4890_);
lean_ctor_set(v___x_4892_, 2, v___x_4889_);
lean_ctor_set(v___x_4892_, 3, v___x_4889_);
return v___x_4892_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14(lean_object* v_s_4893_){
_start:
{
lean_object* v___x_4894_; uint8_t v___x_4895_; uint8_t v___x_4896_; 
v___x_4894_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___closed__3);
v___x_4895_ = 0;
v___x_4896_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_4893_, v___x_4894_, v___x_4895_);
return v___x_4896_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14___boxed(lean_object* v_s_4897_){
_start:
{
uint8_t v_res_4898_; lean_object* v_r_4899_; 
v_res_4898_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14(v_s_4897_);
lean_dec_ref(v_s_4897_);
v_r_4899_ = lean_box(v_res_4898_);
return v_r_4899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3(lean_object* v_cwd_4902_, lean_object* v_as_4903_, size_t v_sz_4904_, size_t v_i_4905_, lean_object* v_b_4906_){
_start:
{
uint8_t v___x_4908_; 
v___x_4908_ = lean_usize_dec_lt(v_i_4905_, v_sz_4904_);
if (v___x_4908_ == 0)
{
lean_object* v___x_4909_; 
lean_dec_ref(v_cwd_4902_);
v___x_4909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4909_, 0, v_b_4906_);
return v___x_4909_;
}
else
{
lean_object* v_fst_4910_; lean_object* v_snd_4911_; lean_object* v___x_4913_; uint8_t v_isShared_4914_; uint8_t v_isSharedCheck_4950_; 
v_fst_4910_ = lean_ctor_get(v_b_4906_, 0);
v_snd_4911_ = lean_ctor_get(v_b_4906_, 1);
v_isSharedCheck_4950_ = !lean_is_exclusive(v_b_4906_);
if (v_isSharedCheck_4950_ == 0)
{
v___x_4913_ = v_b_4906_;
v_isShared_4914_ = v_isSharedCheck_4950_;
goto v_resetjp_4912_;
}
else
{
lean_inc(v_snd_4911_);
lean_inc(v_fst_4910_);
lean_dec(v_b_4906_);
v___x_4913_ = lean_box(0);
v_isShared_4914_ = v_isSharedCheck_4950_;
goto v_resetjp_4912_;
}
v_resetjp_4912_:
{
lean_object* v_a_4915_; lean_object* v___x_4916_; 
v_a_4915_ = lean_array_uget_borrowed(v_as_4903_, v_i_4905_);
lean_inc(v_a_4915_);
v___x_4916_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(v_a_4915_);
if (lean_obj_tag(v___x_4916_) == 0)
{
lean_object* v_a_4917_; lean_object* v___x_4918_; lean_object* v___x_4919_; 
v_a_4917_ = lean_ctor_get(v___x_4916_, 0);
lean_inc(v_a_4917_);
lean_dec_ref_known(v___x_4916_, 1);
lean_inc_ref(v_cwd_4902_);
v___x_4918_ = l_System_FilePath_join(v_cwd_4902_, v_a_4917_);
v___x_4919_ = l_IO_FS_createDirAll(v___x_4918_);
if (lean_obj_tag(v___x_4919_) == 0)
{
lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4923_; lean_object* v___x_4924_; lean_object* v___x_4925_; lean_object* v___x_4926_; lean_object* v___x_4927_; lean_object* v___x_4929_; 
lean_dec_ref_known(v___x_4919_, 1);
v___x_4920_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0));
v___x_4921_ = lean_string_append(v___x_4920_, v_a_4915_);
v___x_4922_ = lean_array_push(v_fst_4910_, v___x_4921_);
v___x_4923_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__1));
v___x_4924_ = lean_string_append(v___x_4923_, v_a_4915_);
v___x_4925_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_4926_ = lean_string_append(v___x_4924_, v___x_4925_);
v___x_4927_ = lean_string_append(v_snd_4911_, v___x_4926_);
lean_dec_ref(v___x_4926_);
if (v_isShared_4914_ == 0)
{
lean_ctor_set(v___x_4913_, 1, v___x_4927_);
lean_ctor_set(v___x_4913_, 0, v___x_4922_);
v___x_4929_ = v___x_4913_;
goto v_reusejp_4928_;
}
else
{
lean_object* v_reuseFailAlloc_4933_; 
v_reuseFailAlloc_4933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4933_, 0, v___x_4922_);
lean_ctor_set(v_reuseFailAlloc_4933_, 1, v___x_4927_);
v___x_4929_ = v_reuseFailAlloc_4933_;
goto v_reusejp_4928_;
}
v_reusejp_4928_:
{
size_t v___x_4930_; size_t v___x_4931_; 
v___x_4930_ = ((size_t)1ULL);
v___x_4931_ = lean_usize_add(v_i_4905_, v___x_4930_);
v_i_4905_ = v___x_4931_;
v_b_4906_ = v___x_4929_;
goto _start;
}
}
else
{
lean_object* v_a_4934_; lean_object* v___x_4936_; uint8_t v_isShared_4937_; uint8_t v_isSharedCheck_4941_; 
lean_del_object(v___x_4913_);
lean_dec(v_snd_4911_);
lean_dec(v_fst_4910_);
lean_dec_ref(v_cwd_4902_);
v_a_4934_ = lean_ctor_get(v___x_4919_, 0);
v_isSharedCheck_4941_ = !lean_is_exclusive(v___x_4919_);
if (v_isSharedCheck_4941_ == 0)
{
v___x_4936_ = v___x_4919_;
v_isShared_4937_ = v_isSharedCheck_4941_;
goto v_resetjp_4935_;
}
else
{
lean_inc(v_a_4934_);
lean_dec(v___x_4919_);
v___x_4936_ = lean_box(0);
v_isShared_4937_ = v_isSharedCheck_4941_;
goto v_resetjp_4935_;
}
v_resetjp_4935_:
{
lean_object* v___x_4939_; 
if (v_isShared_4937_ == 0)
{
v___x_4939_ = v___x_4936_;
goto v_reusejp_4938_;
}
else
{
lean_object* v_reuseFailAlloc_4940_; 
v_reuseFailAlloc_4940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4940_, 0, v_a_4934_);
v___x_4939_ = v_reuseFailAlloc_4940_;
goto v_reusejp_4938_;
}
v_reusejp_4938_:
{
return v___x_4939_;
}
}
}
}
else
{
lean_object* v_a_4942_; lean_object* v___x_4944_; uint8_t v_isShared_4945_; uint8_t v_isSharedCheck_4949_; 
lean_del_object(v___x_4913_);
lean_dec(v_snd_4911_);
lean_dec(v_fst_4910_);
lean_dec_ref(v_cwd_4902_);
v_a_4942_ = lean_ctor_get(v___x_4916_, 0);
v_isSharedCheck_4949_ = !lean_is_exclusive(v___x_4916_);
if (v_isSharedCheck_4949_ == 0)
{
v___x_4944_ = v___x_4916_;
v_isShared_4945_ = v_isSharedCheck_4949_;
goto v_resetjp_4943_;
}
else
{
lean_inc(v_a_4942_);
lean_dec(v___x_4916_);
v___x_4944_ = lean_box(0);
v_isShared_4945_ = v_isSharedCheck_4949_;
goto v_resetjp_4943_;
}
v_resetjp_4943_:
{
lean_object* v___x_4947_; 
if (v_isShared_4945_ == 0)
{
v___x_4947_ = v___x_4944_;
goto v_reusejp_4946_;
}
else
{
lean_object* v_reuseFailAlloc_4948_; 
v_reuseFailAlloc_4948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4948_, 0, v_a_4942_);
v___x_4947_ = v_reuseFailAlloc_4948_;
goto v_reusejp_4946_;
}
v_reusejp_4946_:
{
return v___x_4947_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___boxed(lean_object* v_cwd_4951_, lean_object* v_as_4952_, lean_object* v_sz_4953_, lean_object* v_i_4954_, lean_object* v_b_4955_, lean_object* v___y_4956_){
_start:
{
size_t v_sz_boxed_4957_; size_t v_i_boxed_4958_; lean_object* v_res_4959_; 
v_sz_boxed_4957_ = lean_unbox_usize(v_sz_4953_);
lean_dec(v_sz_4953_);
v_i_boxed_4958_ = lean_unbox_usize(v_i_4954_);
lean_dec(v_i_4954_);
v_res_4959_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3(v_cwd_4951_, v_as_4952_, v_sz_boxed_4957_, v_i_boxed_4958_, v_b_4955_);
lean_dec_ref(v_as_4952_);
return v_res_4959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__6(lean_object* v_as_4960_, size_t v_sz_4961_, size_t v_i_4962_, lean_object* v_b_4963_){
_start:
{
uint8_t v___x_4965_; 
v___x_4965_ = lean_usize_dec_lt(v_i_4962_, v_sz_4961_);
if (v___x_4965_ == 0)
{
lean_object* v___x_4966_; 
v___x_4966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4966_, 0, v_b_4963_);
return v___x_4966_;
}
else
{
lean_object* v_a_4967_; lean_object* v___x_4968_; 
v_a_4967_ = lean_array_uget_borrowed(v_as_4960_, v_i_4962_);
lean_inc(v_a_4967_);
v___x_4968_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(v_a_4967_);
if (lean_obj_tag(v___x_4968_) == 0)
{
lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; size_t v___x_4972_; size_t v___x_4973_; 
lean_dec_ref_known(v___x_4968_, 1);
v___x_4969_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0));
v___x_4970_ = lean_string_append(v___x_4969_, v_a_4967_);
v___x_4971_ = lean_array_push(v_b_4963_, v___x_4970_);
v___x_4972_ = ((size_t)1ULL);
v___x_4973_ = lean_usize_add(v_i_4962_, v___x_4972_);
v_i_4962_ = v___x_4973_;
v_b_4963_ = v___x_4971_;
goto _start;
}
else
{
lean_object* v_a_4975_; lean_object* v___x_4977_; uint8_t v_isShared_4978_; uint8_t v_isSharedCheck_4982_; 
lean_dec_ref(v_b_4963_);
v_a_4975_ = lean_ctor_get(v___x_4968_, 0);
v_isSharedCheck_4982_ = !lean_is_exclusive(v___x_4968_);
if (v_isSharedCheck_4982_ == 0)
{
v___x_4977_ = v___x_4968_;
v_isShared_4978_ = v_isSharedCheck_4982_;
goto v_resetjp_4976_;
}
else
{
lean_inc(v_a_4975_);
lean_dec(v___x_4968_);
v___x_4977_ = lean_box(0);
v_isShared_4978_ = v_isSharedCheck_4982_;
goto v_resetjp_4976_;
}
v_resetjp_4976_:
{
lean_object* v___x_4980_; 
if (v_isShared_4978_ == 0)
{
v___x_4980_ = v___x_4977_;
goto v_reusejp_4979_;
}
else
{
lean_object* v_reuseFailAlloc_4981_; 
v_reuseFailAlloc_4981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4981_, 0, v_a_4975_);
v___x_4980_ = v_reuseFailAlloc_4981_;
goto v_reusejp_4979_;
}
v_reusejp_4979_:
{
return v___x_4980_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__6___boxed(lean_object* v_as_4983_, lean_object* v_sz_4984_, lean_object* v_i_4985_, lean_object* v_b_4986_, lean_object* v___y_4987_){
_start:
{
size_t v_sz_boxed_4988_; size_t v_i_boxed_4989_; lean_object* v_res_4990_; 
v_sz_boxed_4988_ = lean_unbox_usize(v_sz_4984_);
lean_dec(v_sz_4984_);
v_i_boxed_4989_ = lean_unbox_usize(v_i_4985_);
lean_dec(v_i_4985_);
v_res_4990_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__6(v_as_4983_, v_sz_boxed_4988_, v_i_boxed_4989_, v_b_4986_);
lean_dec_ref(v_as_4983_);
return v_res_4990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13(lean_object* v___x_4991_, lean_object* v_r_4992_, lean_object* v_as_4993_, size_t v_i_4994_, size_t v_stop_4995_, lean_object* v_b_4996_){
_start:
{
lean_object* v_a_4999_; uint8_t v___x_5003_; 
v___x_5003_ = lean_usize_dec_eq(v_i_4994_, v_stop_4995_);
if (v___x_5003_ == 0)
{
lean_object* v___x_5004_; lean_object* v___x_5005_; uint8_t v___x_5006_; 
v___x_5004_ = lean_array_uget_borrowed(v_as_4993_, v_i_4994_);
lean_inc(v___x_5004_);
lean_inc_ref(v___x_4991_);
v___x_5005_ = l_System_FilePath_join(v___x_4991_, v___x_5004_);
v___x_5006_ = l_System_FilePath_pathExists(v___x_5005_);
if (v___x_5006_ == 0)
{
lean_dec_ref(v___x_5005_);
v_a_4999_ = v_b_4996_;
goto v___jp_4998_;
}
else
{
lean_object* v_nextSerial_5007_; lean_object* v_runFiles_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v___x_5011_; lean_object* v___x_5012_; lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; 
v_nextSerial_5007_ = lean_ctor_get(v_r_4992_, 9);
v_runFiles_5008_ = lean_ctor_get(v_r_4992_, 11);
v___x_5009_ = lean_st_ref_take(v_nextSerial_5007_);
v___x_5010_ = lean_unsigned_to_nat(1u);
v___x_5011_ = lean_nat_add(v___x_5009_, v___x_5010_);
v___x_5012_ = lean_st_ref_put(v_nextSerial_5007_, v___x_5011_);
v___x_5013_ = l_Nat_reprFast(v___x_5009_);
lean_inc_ref(v_runFiles_5008_);
v___x_5014_ = l_System_FilePath_join(v_runFiles_5008_, v___x_5013_);
v___x_5015_ = lean_io_rename(v___x_5005_, v___x_5014_);
lean_dec_ref(v___x_5005_);
if (lean_obj_tag(v___x_5015_) == 0)
{
lean_object* v___x_5016_; lean_object* v___x_5017_; 
lean_dec_ref_known(v___x_5015_, 1);
lean_inc(v___x_5004_);
v___x_5016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5016_, 0, v___x_5004_);
lean_ctor_set(v___x_5016_, 1, v___x_5014_);
v___x_5017_ = lean_array_push(v_b_4996_, v___x_5016_);
v_a_4999_ = v___x_5017_;
goto v___jp_4998_;
}
else
{
lean_dec_ref_known(v___x_5015_, 1);
lean_dec_ref(v___x_5014_);
v_a_4999_ = v_b_4996_;
goto v___jp_4998_;
}
}
}
else
{
lean_object* v___x_5018_; 
lean_dec_ref(v_r_4992_);
lean_dec_ref(v___x_4991_);
v___x_5018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5018_, 0, v_b_4996_);
return v___x_5018_;
}
v___jp_4998_:
{
size_t v___x_5000_; size_t v___x_5001_; 
v___x_5000_ = ((size_t)1ULL);
v___x_5001_ = lean_usize_add(v_i_4994_, v___x_5000_);
v_i_4994_ = v___x_5001_;
v_b_4996_ = v_a_4999_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13___boxed(lean_object* v___x_5019_, lean_object* v_r_5020_, lean_object* v_as_5021_, lean_object* v_i_5022_, lean_object* v_stop_5023_, lean_object* v_b_5024_, lean_object* v___y_5025_){
_start:
{
size_t v_i_boxed_5026_; size_t v_stop_boxed_5027_; lean_object* v_res_5028_; 
v_i_boxed_5026_ = lean_unbox_usize(v_i_5022_);
lean_dec(v_i_5022_);
v_stop_boxed_5027_ = lean_unbox_usize(v_stop_5023_);
lean_dec(v_stop_5023_);
v_res_5028_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13(v___x_5019_, v_r_5020_, v_as_5021_, v_i_boxed_5026_, v_stop_boxed_5027_, v_b_5024_);
lean_dec_ref(v_as_5021_);
return v_res_5028_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10(lean_object* v___x_5031_, lean_object* v_r_5032_, lean_object* v_as_5033_, lean_object* v_start_5034_, lean_object* v_stop_5035_){
_start:
{
lean_object* v___x_5037_; uint8_t v___x_5038_; 
v___x_5037_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10___closed__0));
v___x_5038_ = lean_nat_dec_lt(v_start_5034_, v_stop_5035_);
if (v___x_5038_ == 0)
{
lean_object* v___x_5039_; 
lean_dec_ref(v_r_5032_);
lean_dec_ref(v___x_5031_);
v___x_5039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5039_, 0, v___x_5037_);
return v___x_5039_;
}
else
{
lean_object* v___x_5040_; uint8_t v___x_5041_; 
v___x_5040_ = lean_array_get_size(v_as_5033_);
v___x_5041_ = lean_nat_dec_le(v_stop_5035_, v___x_5040_);
if (v___x_5041_ == 0)
{
uint8_t v___x_5042_; 
v___x_5042_ = lean_nat_dec_lt(v_start_5034_, v___x_5040_);
if (v___x_5042_ == 0)
{
lean_object* v___x_5043_; 
lean_dec_ref(v_r_5032_);
lean_dec_ref(v___x_5031_);
v___x_5043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5043_, 0, v___x_5037_);
return v___x_5043_;
}
else
{
size_t v___x_5044_; size_t v___x_5045_; lean_object* v___x_5046_; 
v___x_5044_ = lean_usize_of_nat(v_start_5034_);
v___x_5045_ = lean_usize_of_nat(v___x_5040_);
v___x_5046_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13(v___x_5031_, v_r_5032_, v_as_5033_, v___x_5044_, v___x_5045_, v___x_5037_);
return v___x_5046_;
}
}
else
{
size_t v___x_5047_; size_t v___x_5048_; lean_object* v___x_5049_; 
v___x_5047_ = lean_usize_of_nat(v_start_5034_);
v___x_5048_ = lean_usize_of_nat(v_stop_5035_);
v___x_5049_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10_spec__13(v___x_5031_, v_r_5032_, v_as_5033_, v___x_5047_, v___x_5048_, v___x_5037_);
return v___x_5049_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10___boxed(lean_object* v___x_5050_, lean_object* v_r_5051_, lean_object* v_as_5052_, lean_object* v_start_5053_, lean_object* v_stop_5054_, lean_object* v___y_5055_){
_start:
{
lean_object* v_res_5056_; 
v_res_5056_ = l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10(v___x_5050_, v_r_5051_, v_as_5052_, v_start_5053_, v_stop_5054_);
lean_dec(v_stop_5054_);
lean_dec(v_start_5053_);
lean_dec_ref(v_as_5052_);
return v_res_5056_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3(void){
_start:
{
lean_object* v___x_5060_; lean_object* v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; lean_object* v___x_5064_; lean_object* v___x_5065_; 
v___x_5060_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__2));
v___x_5061_ = lean_unsigned_to_nat(14u);
v___x_5062_ = lean_unsigned_to_nat(22u);
v___x_5063_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__1));
v___x_5064_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__0));
v___x_5065_ = l_mkPanicMessageWithDecl(v___x_5064_, v___x_5063_, v___x_5062_, v___x_5061_, v___x_5060_);
return v___x_5065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0(lean_object* v___x_5067_, lean_object* v_rel_5068_, lean_object* v_data_5069_, uint8_t v_executable_5070_, lean_object* v_expected_x3f_5071_){
_start:
{
lean_object* v___y_5074_; lean_object* v___y_5075_; lean_object* v___x_5078_; lean_object* v___y_5080_; 
v___x_5078_ = l_Lake_sha256Bytes(v_data_5069_);
if (lean_obj_tag(v_expected_x3f_5071_) == 1)
{
lean_object* v_val_5117_; lean_object* v___x_5119_; uint8_t v_isShared_5120_; uint8_t v_isSharedCheck_5137_; 
v_val_5117_ = lean_ctor_get(v_expected_x3f_5071_, 0);
v_isSharedCheck_5137_ = !lean_is_exclusive(v_expected_x3f_5071_);
if (v_isSharedCheck_5137_ == 0)
{
v___x_5119_ = v_expected_x3f_5071_;
v_isShared_5120_ = v_isSharedCheck_5137_;
goto v_resetjp_5118_;
}
else
{
lean_inc(v_val_5117_);
lean_dec(v_expected_x3f_5071_);
v___x_5119_ = lean_box(0);
v_isShared_5120_ = v_isSharedCheck_5137_;
goto v_resetjp_5118_;
}
v_resetjp_5118_:
{
lean_object* v_hash_5132_; lean_object* v_size_5133_; lean_object* v___x_5134_; uint8_t v___x_5135_; 
v_hash_5132_ = lean_ctor_get(v_val_5117_, 0);
v_size_5133_ = lean_ctor_get(v_val_5117_, 1);
v___x_5134_ = lean_byte_array_size(v_data_5069_);
v___x_5135_ = lean_nat_dec_eq(v___x_5134_, v_size_5133_);
if (v___x_5135_ == 0)
{
lean_dec_ref(v___x_5078_);
lean_dec_ref(v___x_5067_);
goto v___jp_5121_;
}
else
{
uint8_t v___x_5136_; 
v___x_5136_ = lean_string_dec_eq(v___x_5078_, v_hash_5132_);
if (v___x_5136_ == 0)
{
lean_dec_ref(v___x_5078_);
lean_dec_ref(v___x_5067_);
goto v___jp_5121_;
}
else
{
lean_del_object(v___x_5119_);
lean_dec(v_val_5117_);
goto v___jp_5112_;
}
}
v___jp_5121_:
{
lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v___x_5126_; lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5130_; 
v___x_5122_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__4));
v___x_5123_ = lean_string_append(v___x_5122_, v_rel_5068_);
v___x_5124_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_download___lam__0___closed__1));
v___x_5125_ = lean_string_append(v___x_5123_, v___x_5124_);
v___x_5126_ = l_Lake_RemoteExec_Digest_toString(v_val_5117_);
v___x_5127_ = lean_string_append(v___x_5125_, v___x_5126_);
lean_dec_ref(v___x_5126_);
v___x_5128_ = lean_mk_io_user_error(v___x_5127_);
if (v_isShared_5120_ == 0)
{
lean_ctor_set(v___x_5119_, 0, v___x_5128_);
v___x_5130_ = v___x_5119_;
goto v_reusejp_5129_;
}
else
{
lean_object* v_reuseFailAlloc_5131_; 
v_reuseFailAlloc_5131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5131_, 0, v___x_5128_);
v___x_5130_ = v_reuseFailAlloc_5131_;
goto v_reusejp_5129_;
}
v_reusejp_5129_:
{
return v___x_5130_;
}
}
}
}
else
{
lean_dec(v_expected_x3f_5071_);
goto v___jp_5112_;
}
v___jp_5073_:
{
lean_object* v___x_5076_; lean_object* v___x_5077_; 
v___x_5076_ = lean_string_append(v___y_5074_, v___y_5075_);
v___x_5077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5077_, 0, v___x_5076_);
return v___x_5077_;
}
v___jp_5079_:
{
lean_object* v___x_5081_; 
v___x_5081_ = l_IO_FS_createDirAll(v___y_5080_);
if (lean_obj_tag(v___x_5081_) == 0)
{
lean_object* v___x_5082_; 
lean_dec_ref_known(v___x_5081_, 1);
v___x_5082_ = l_Lake_writeBinFileFlushed(v___x_5067_, v_data_5069_);
if (lean_obj_tag(v___x_5082_) == 0)
{
lean_object* v___x_5083_; 
lean_dec_ref_known(v___x_5082_, 1);
v___x_5083_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode(v___x_5067_, v_executable_5070_);
lean_dec_ref(v___x_5067_);
if (lean_obj_tag(v___x_5083_) == 0)
{
lean_object* v___x_5084_; lean_object* v___x_5085_; 
lean_dec_ref_known(v___x_5083_, 1);
v___x_5084_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_5085_ = lean_string_append(v___x_5078_, v___x_5084_);
if (v_executable_5070_ == 0)
{
lean_object* v___x_5086_; 
v___x_5086_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__2));
v___y_5074_ = v___x_5085_;
v___y_5075_ = v___x_5086_;
goto v___jp_5073_;
}
else
{
lean_object* v___x_5087_; 
v___x_5087_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0));
v___y_5074_ = v___x_5085_;
v___y_5075_ = v___x_5087_;
goto v___jp_5073_;
}
}
else
{
lean_object* v_a_5088_; lean_object* v___x_5090_; uint8_t v_isShared_5091_; uint8_t v_isSharedCheck_5095_; 
lean_dec_ref(v___x_5078_);
v_a_5088_ = lean_ctor_get(v___x_5083_, 0);
v_isSharedCheck_5095_ = !lean_is_exclusive(v___x_5083_);
if (v_isSharedCheck_5095_ == 0)
{
v___x_5090_ = v___x_5083_;
v_isShared_5091_ = v_isSharedCheck_5095_;
goto v_resetjp_5089_;
}
else
{
lean_inc(v_a_5088_);
lean_dec(v___x_5083_);
v___x_5090_ = lean_box(0);
v_isShared_5091_ = v_isSharedCheck_5095_;
goto v_resetjp_5089_;
}
v_resetjp_5089_:
{
lean_object* v___x_5093_; 
if (v_isShared_5091_ == 0)
{
v___x_5093_ = v___x_5090_;
goto v_reusejp_5092_;
}
else
{
lean_object* v_reuseFailAlloc_5094_; 
v_reuseFailAlloc_5094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5094_, 0, v_a_5088_);
v___x_5093_ = v_reuseFailAlloc_5094_;
goto v_reusejp_5092_;
}
v_reusejp_5092_:
{
return v___x_5093_;
}
}
}
}
else
{
lean_object* v_a_5096_; lean_object* v___x_5098_; uint8_t v_isShared_5099_; uint8_t v_isSharedCheck_5103_; 
lean_dec_ref(v___x_5078_);
lean_dec_ref(v___x_5067_);
v_a_5096_ = lean_ctor_get(v___x_5082_, 0);
v_isSharedCheck_5103_ = !lean_is_exclusive(v___x_5082_);
if (v_isSharedCheck_5103_ == 0)
{
v___x_5098_ = v___x_5082_;
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
else
{
lean_inc(v_a_5096_);
lean_dec(v___x_5082_);
v___x_5098_ = lean_box(0);
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
v_resetjp_5097_:
{
lean_object* v___x_5101_; 
if (v_isShared_5099_ == 0)
{
v___x_5101_ = v___x_5098_;
goto v_reusejp_5100_;
}
else
{
lean_object* v_reuseFailAlloc_5102_; 
v_reuseFailAlloc_5102_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5102_, 0, v_a_5096_);
v___x_5101_ = v_reuseFailAlloc_5102_;
goto v_reusejp_5100_;
}
v_reusejp_5100_:
{
return v___x_5101_;
}
}
}
}
else
{
lean_object* v_a_5104_; lean_object* v___x_5106_; uint8_t v_isShared_5107_; uint8_t v_isSharedCheck_5111_; 
lean_dec_ref(v___x_5078_);
lean_dec_ref(v___x_5067_);
v_a_5104_ = lean_ctor_get(v___x_5081_, 0);
v_isSharedCheck_5111_ = !lean_is_exclusive(v___x_5081_);
if (v_isSharedCheck_5111_ == 0)
{
v___x_5106_ = v___x_5081_;
v_isShared_5107_ = v_isSharedCheck_5111_;
goto v_resetjp_5105_;
}
else
{
lean_inc(v_a_5104_);
lean_dec(v___x_5081_);
v___x_5106_ = lean_box(0);
v_isShared_5107_ = v_isSharedCheck_5111_;
goto v_resetjp_5105_;
}
v_resetjp_5105_:
{
lean_object* v___x_5109_; 
if (v_isShared_5107_ == 0)
{
v___x_5109_ = v___x_5106_;
goto v_reusejp_5108_;
}
else
{
lean_object* v_reuseFailAlloc_5110_; 
v_reuseFailAlloc_5110_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5110_, 0, v_a_5104_);
v___x_5109_ = v_reuseFailAlloc_5110_;
goto v_reusejp_5108_;
}
v_reusejp_5108_:
{
return v___x_5109_;
}
}
}
}
v___jp_5112_:
{
lean_object* v___x_5113_; 
lean_inc_ref(v___x_5067_);
v___x_5113_ = l_System_FilePath_parent(v___x_5067_);
if (lean_obj_tag(v___x_5113_) == 0)
{
lean_object* v___x_5114_; lean_object* v___x_5115_; 
v___x_5114_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3);
v___x_5115_ = l_panic___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__2(v___x_5114_);
v___y_5080_ = v___x_5115_;
goto v___jp_5079_;
}
else
{
lean_object* v_val_5116_; 
v_val_5116_ = lean_ctor_get(v___x_5113_, 0);
lean_inc(v_val_5116_);
lean_dec_ref_known(v___x_5113_, 1);
v___y_5080_ = v_val_5116_;
goto v___jp_5079_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___boxed(lean_object* v___x_5138_, lean_object* v_rel_5139_, lean_object* v_data_5140_, lean_object* v_executable_5141_, lean_object* v_expected_x3f_5142_, lean_object* v___y_5143_){
_start:
{
uint8_t v_executable_boxed_5144_; lean_object* v_res_5145_; 
v_executable_boxed_5144_ = lean_unbox(v_executable_5141_);
v_res_5145_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0(v___x_5138_, v_rel_5139_, v_data_5140_, v_executable_boxed_5144_, v_expected_x3f_5142_);
lean_dec_ref(v_data_5140_);
lean_dec_ref(v_rel_5139_);
return v_res_5145_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4_spec__19___redArg(lean_object* v_x_5146_, lean_object* v_x_5147_){
_start:
{
if (lean_obj_tag(v_x_5147_) == 0)
{
return v_x_5146_;
}
else
{
lean_object* v_key_5148_; lean_object* v_value_5149_; lean_object* v_tail_5150_; lean_object* v___x_5152_; uint8_t v_isShared_5153_; uint8_t v_isSharedCheck_5173_; 
v_key_5148_ = lean_ctor_get(v_x_5147_, 0);
v_value_5149_ = lean_ctor_get(v_x_5147_, 1);
v_tail_5150_ = lean_ctor_get(v_x_5147_, 2);
v_isSharedCheck_5173_ = !lean_is_exclusive(v_x_5147_);
if (v_isSharedCheck_5173_ == 0)
{
v___x_5152_ = v_x_5147_;
v_isShared_5153_ = v_isSharedCheck_5173_;
goto v_resetjp_5151_;
}
else
{
lean_inc(v_tail_5150_);
lean_inc(v_value_5149_);
lean_inc(v_key_5148_);
lean_dec(v_x_5147_);
v___x_5152_ = lean_box(0);
v_isShared_5153_ = v_isSharedCheck_5173_;
goto v_resetjp_5151_;
}
v_resetjp_5151_:
{
lean_object* v___x_5154_; uint64_t v___x_5155_; uint64_t v___x_5156_; uint64_t v___x_5157_; uint64_t v_fold_5158_; uint64_t v___x_5159_; uint64_t v___x_5160_; uint64_t v___x_5161_; size_t v___x_5162_; size_t v___x_5163_; size_t v___x_5164_; size_t v___x_5165_; size_t v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5169_; 
v___x_5154_ = lean_array_get_size(v_x_5146_);
v___x_5155_ = lean_string_hash(v_key_5148_);
v___x_5156_ = 32ULL;
v___x_5157_ = lean_uint64_shift_right(v___x_5155_, v___x_5156_);
v_fold_5158_ = lean_uint64_xor(v___x_5155_, v___x_5157_);
v___x_5159_ = 16ULL;
v___x_5160_ = lean_uint64_shift_right(v_fold_5158_, v___x_5159_);
v___x_5161_ = lean_uint64_xor(v_fold_5158_, v___x_5160_);
v___x_5162_ = lean_uint64_to_usize(v___x_5161_);
v___x_5163_ = lean_usize_of_nat(v___x_5154_);
v___x_5164_ = ((size_t)1ULL);
v___x_5165_ = lean_usize_sub(v___x_5163_, v___x_5164_);
v___x_5166_ = lean_usize_land(v___x_5162_, v___x_5165_);
v___x_5167_ = lean_array_uget_borrowed(v_x_5146_, v___x_5166_);
lean_inc(v___x_5167_);
if (v_isShared_5153_ == 0)
{
lean_ctor_set(v___x_5152_, 2, v___x_5167_);
v___x_5169_ = v___x_5152_;
goto v_reusejp_5168_;
}
else
{
lean_object* v_reuseFailAlloc_5172_; 
v_reuseFailAlloc_5172_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5172_, 0, v_key_5148_);
lean_ctor_set(v_reuseFailAlloc_5172_, 1, v_value_5149_);
lean_ctor_set(v_reuseFailAlloc_5172_, 2, v___x_5167_);
v___x_5169_ = v_reuseFailAlloc_5172_;
goto v_reusejp_5168_;
}
v_reusejp_5168_:
{
lean_object* v___x_5170_; 
v___x_5170_ = lean_array_uset(v_x_5146_, v___x_5166_, v___x_5169_);
v_x_5146_ = v___x_5170_;
v_x_5147_ = v_tail_5150_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4___redArg(lean_object* v_i_5174_, lean_object* v_source_5175_, lean_object* v_target_5176_){
_start:
{
lean_object* v___x_5177_; uint8_t v___x_5178_; 
v___x_5177_ = lean_array_get_size(v_source_5175_);
v___x_5178_ = lean_nat_dec_lt(v_i_5174_, v___x_5177_);
if (v___x_5178_ == 0)
{
lean_dec_ref(v_source_5175_);
lean_dec(v_i_5174_);
return v_target_5176_;
}
else
{
lean_object* v_es_5179_; lean_object* v___x_5180_; lean_object* v_source_5181_; lean_object* v_target_5182_; lean_object* v___x_5183_; lean_object* v___x_5184_; 
v_es_5179_ = lean_array_fget(v_source_5175_, v_i_5174_);
v___x_5180_ = lean_box(0);
v_source_5181_ = lean_array_fset(v_source_5175_, v_i_5174_, v___x_5180_);
v_target_5182_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4_spec__19___redArg(v_target_5176_, v_es_5179_);
v___x_5183_ = lean_unsigned_to_nat(1u);
v___x_5184_ = lean_nat_add(v_i_5174_, v___x_5183_);
lean_dec(v_i_5174_);
v_i_5174_ = v___x_5184_;
v_source_5175_ = v_source_5181_;
v_target_5176_ = v_target_5182_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2___redArg(lean_object* v_data_5186_){
_start:
{
lean_object* v___x_5187_; lean_object* v___x_5188_; lean_object* v_nbuckets_5189_; lean_object* v___x_5190_; lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; 
v___x_5187_ = lean_array_get_size(v_data_5186_);
v___x_5188_ = lean_unsigned_to_nat(2u);
v_nbuckets_5189_ = lean_nat_mul(v___x_5187_, v___x_5188_);
v___x_5190_ = lean_unsigned_to_nat(0u);
v___x_5191_ = lean_box(0);
v___x_5192_ = lean_mk_array(v_nbuckets_5189_, v___x_5191_);
v___x_5193_ = lean_array_propagate_mark(v_data_5186_, v___x_5192_);
v___x_5194_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4___redArg(v___x_5190_, v_data_5186_, v___x_5193_);
return v___x_5194_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg(lean_object* v_a_5195_, lean_object* v_x_5196_){
_start:
{
if (lean_obj_tag(v_x_5196_) == 0)
{
uint8_t v___x_5197_; 
v___x_5197_ = 0;
return v___x_5197_;
}
else
{
lean_object* v_key_5198_; lean_object* v_tail_5199_; uint8_t v___x_5200_; 
v_key_5198_ = lean_ctor_get(v_x_5196_, 0);
v_tail_5199_ = lean_ctor_get(v_x_5196_, 2);
v___x_5200_ = lean_string_dec_eq(v_key_5198_, v_a_5195_);
if (v___x_5200_ == 0)
{
v_x_5196_ = v_tail_5199_;
goto _start;
}
else
{
return v___x_5200_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg___boxed(lean_object* v_a_5202_, lean_object* v_x_5203_){
_start:
{
uint8_t v_res_5204_; lean_object* v_r_5205_; 
v_res_5204_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg(v_a_5202_, v_x_5203_);
lean_dec(v_x_5203_);
lean_dec_ref(v_a_5202_);
v_r_5205_ = lean_box(v_res_5204_);
return v_r_5205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1___redArg(lean_object* v_m_5206_, lean_object* v_a_5207_, lean_object* v_b_5208_){
_start:
{
lean_object* v_size_5209_; lean_object* v_buckets_5210_; lean_object* v___x_5211_; uint64_t v___x_5212_; uint64_t v___x_5213_; uint64_t v___x_5214_; uint64_t v_fold_5215_; uint64_t v___x_5216_; uint64_t v___x_5217_; uint64_t v___x_5218_; size_t v___x_5219_; size_t v___x_5220_; size_t v___x_5221_; size_t v___x_5222_; size_t v___x_5223_; lean_object* v_bkt_5224_; uint8_t v___x_5225_; 
v_size_5209_ = lean_ctor_get(v_m_5206_, 0);
v_buckets_5210_ = lean_ctor_get(v_m_5206_, 1);
v___x_5211_ = lean_array_get_size(v_buckets_5210_);
v___x_5212_ = lean_string_hash(v_a_5207_);
v___x_5213_ = 32ULL;
v___x_5214_ = lean_uint64_shift_right(v___x_5212_, v___x_5213_);
v_fold_5215_ = lean_uint64_xor(v___x_5212_, v___x_5214_);
v___x_5216_ = 16ULL;
v___x_5217_ = lean_uint64_shift_right(v_fold_5215_, v___x_5216_);
v___x_5218_ = lean_uint64_xor(v_fold_5215_, v___x_5217_);
v___x_5219_ = lean_uint64_to_usize(v___x_5218_);
v___x_5220_ = lean_usize_of_nat(v___x_5211_);
v___x_5221_ = ((size_t)1ULL);
v___x_5222_ = lean_usize_sub(v___x_5220_, v___x_5221_);
v___x_5223_ = lean_usize_land(v___x_5219_, v___x_5222_);
v_bkt_5224_ = lean_array_uget_borrowed(v_buckets_5210_, v___x_5223_);
v___x_5225_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg(v_a_5207_, v_bkt_5224_);
if (v___x_5225_ == 0)
{
lean_object* v___x_5227_; uint8_t v_isShared_5228_; uint8_t v_isSharedCheck_5246_; 
lean_inc_ref(v_buckets_5210_);
lean_inc(v_size_5209_);
v_isSharedCheck_5246_ = !lean_is_exclusive(v_m_5206_);
if (v_isSharedCheck_5246_ == 0)
{
lean_object* v_unused_5247_; lean_object* v_unused_5248_; 
v_unused_5247_ = lean_ctor_get(v_m_5206_, 1);
lean_dec(v_unused_5247_);
v_unused_5248_ = lean_ctor_get(v_m_5206_, 0);
lean_dec(v_unused_5248_);
v___x_5227_ = v_m_5206_;
v_isShared_5228_ = v_isSharedCheck_5246_;
goto v_resetjp_5226_;
}
else
{
lean_dec(v_m_5206_);
v___x_5227_ = lean_box(0);
v_isShared_5228_ = v_isSharedCheck_5246_;
goto v_resetjp_5226_;
}
v_resetjp_5226_:
{
lean_object* v___x_5229_; lean_object* v_size_x27_5230_; lean_object* v___x_5231_; lean_object* v_buckets_x27_5232_; lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; uint8_t v___x_5238_; 
v___x_5229_ = lean_unsigned_to_nat(1u);
v_size_x27_5230_ = lean_nat_add(v_size_5209_, v___x_5229_);
lean_dec(v_size_5209_);
lean_inc(v_bkt_5224_);
v___x_5231_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_5231_, 0, v_a_5207_);
lean_ctor_set(v___x_5231_, 1, v_b_5208_);
lean_ctor_set(v___x_5231_, 2, v_bkt_5224_);
v_buckets_x27_5232_ = lean_array_uset(v_buckets_5210_, v___x_5223_, v___x_5231_);
v___x_5233_ = lean_unsigned_to_nat(4u);
v___x_5234_ = lean_nat_mul(v_size_x27_5230_, v___x_5233_);
v___x_5235_ = lean_unsigned_to_nat(3u);
v___x_5236_ = lean_nat_div(v___x_5234_, v___x_5235_);
lean_dec(v___x_5234_);
v___x_5237_ = lean_array_get_size(v_buckets_x27_5232_);
v___x_5238_ = lean_nat_dec_le(v___x_5236_, v___x_5237_);
lean_dec(v___x_5236_);
if (v___x_5238_ == 0)
{
lean_object* v_val_5239_; lean_object* v___x_5241_; 
v_val_5239_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2___redArg(v_buckets_x27_5232_);
if (v_isShared_5228_ == 0)
{
lean_ctor_set(v___x_5227_, 1, v_val_5239_);
lean_ctor_set(v___x_5227_, 0, v_size_x27_5230_);
v___x_5241_ = v___x_5227_;
goto v_reusejp_5240_;
}
else
{
lean_object* v_reuseFailAlloc_5242_; 
v_reuseFailAlloc_5242_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5242_, 0, v_size_x27_5230_);
lean_ctor_set(v_reuseFailAlloc_5242_, 1, v_val_5239_);
v___x_5241_ = v_reuseFailAlloc_5242_;
goto v_reusejp_5240_;
}
v_reusejp_5240_:
{
return v___x_5241_;
}
}
else
{
lean_object* v___x_5244_; 
if (v_isShared_5228_ == 0)
{
lean_ctor_set(v___x_5227_, 1, v_buckets_x27_5232_);
lean_ctor_set(v___x_5227_, 0, v_size_x27_5230_);
v___x_5244_ = v___x_5227_;
goto v_reusejp_5243_;
}
else
{
lean_object* v_reuseFailAlloc_5245_; 
v_reuseFailAlloc_5245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5245_, 0, v_size_x27_5230_);
lean_ctor_set(v_reuseFailAlloc_5245_, 1, v_buckets_x27_5232_);
v___x_5244_ = v_reuseFailAlloc_5245_;
goto v_reusejp_5243_;
}
v_reusejp_5243_:
{
return v___x_5244_;
}
}
}
}
else
{
lean_dec(v_b_5208_);
lean_dec_ref(v_a_5207_);
return v_m_5206_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(lean_object* v_m_5249_, lean_object* v_a_5250_){
_start:
{
lean_object* v_buckets_5251_; lean_object* v___x_5252_; uint64_t v___x_5253_; uint64_t v___x_5254_; uint64_t v___x_5255_; uint64_t v_fold_5256_; uint64_t v___x_5257_; uint64_t v___x_5258_; uint64_t v___x_5259_; size_t v___x_5260_; size_t v___x_5261_; size_t v___x_5262_; size_t v___x_5263_; size_t v___x_5264_; lean_object* v___x_5265_; uint8_t v___x_5266_; 
v_buckets_5251_ = lean_ctor_get(v_m_5249_, 1);
v___x_5252_ = lean_array_get_size(v_buckets_5251_);
v___x_5253_ = lean_string_hash(v_a_5250_);
v___x_5254_ = 32ULL;
v___x_5255_ = lean_uint64_shift_right(v___x_5253_, v___x_5254_);
v_fold_5256_ = lean_uint64_xor(v___x_5253_, v___x_5255_);
v___x_5257_ = 16ULL;
v___x_5258_ = lean_uint64_shift_right(v_fold_5256_, v___x_5257_);
v___x_5259_ = lean_uint64_xor(v_fold_5256_, v___x_5258_);
v___x_5260_ = lean_uint64_to_usize(v___x_5259_);
v___x_5261_ = lean_usize_of_nat(v___x_5252_);
v___x_5262_ = ((size_t)1ULL);
v___x_5263_ = lean_usize_sub(v___x_5261_, v___x_5262_);
v___x_5264_ = lean_usize_land(v___x_5260_, v___x_5263_);
v___x_5265_ = lean_array_uget_borrowed(v_buckets_5251_, v___x_5264_);
v___x_5266_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg(v_a_5250_, v___x_5265_);
return v___x_5266_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg___boxed(lean_object* v_m_5267_, lean_object* v_a_5268_){
_start:
{
uint8_t v_res_5269_; lean_object* v_r_5270_; 
v_res_5269_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(v_m_5267_, v_a_5268_);
lean_dec_ref(v_a_5268_);
lean_dec_ref(v_m_5267_);
v_r_5270_ = lean_box(v_res_5269_);
return v_r_5270_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4(lean_object* v_cwd_5275_, lean_object* v_a_5276_, lean_object* v_as_5277_, size_t v_sz_5278_, size_t v_i_5279_, lean_object* v_b_5280_){
_start:
{
lean_object* v_a_5283_; uint8_t v___x_5287_; 
v___x_5287_ = lean_usize_dec_lt(v_i_5279_, v_sz_5278_);
if (v___x_5287_ == 0)
{
lean_object* v___x_5288_; 
lean_dec_ref(v_cwd_5275_);
v___x_5288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5288_, 0, v_b_5280_);
return v___x_5288_;
}
else
{
lean_object* v_snd_5289_; lean_object* v_fst_5290_; lean_object* v___x_5292_; uint8_t v_isShared_5293_; uint8_t v_isSharedCheck_5448_; 
v_snd_5289_ = lean_ctor_get(v_b_5280_, 1);
v_fst_5290_ = lean_ctor_get(v_b_5280_, 0);
v_isSharedCheck_5448_ = !lean_is_exclusive(v_b_5280_);
if (v_isSharedCheck_5448_ == 0)
{
v___x_5292_ = v_b_5280_;
v_isShared_5293_ = v_isSharedCheck_5448_;
goto v_resetjp_5291_;
}
else
{
lean_inc(v_snd_5289_);
lean_inc(v_fst_5290_);
lean_dec(v_b_5280_);
v___x_5292_ = lean_box(0);
v_isShared_5293_ = v_isSharedCheck_5448_;
goto v_resetjp_5291_;
}
v_resetjp_5291_:
{
lean_object* v_fst_5294_; lean_object* v_snd_5295_; lean_object* v___x_5297_; uint8_t v_isShared_5298_; uint8_t v_isSharedCheck_5447_; 
v_fst_5294_ = lean_ctor_get(v_snd_5289_, 0);
v_snd_5295_ = lean_ctor_get(v_snd_5289_, 1);
v_isSharedCheck_5447_ = !lean_is_exclusive(v_snd_5289_);
if (v_isSharedCheck_5447_ == 0)
{
v___x_5297_ = v_snd_5289_;
v_isShared_5298_ = v_isSharedCheck_5447_;
goto v_resetjp_5296_;
}
else
{
lean_inc(v_snd_5295_);
lean_inc(v_fst_5294_);
lean_dec(v_snd_5289_);
v___x_5297_ = lean_box(0);
v_isShared_5298_ = v_isSharedCheck_5447_;
goto v_resetjp_5296_;
}
v_resetjp_5296_:
{
lean_object* v_a_5299_; lean_object* v_rel_5300_; lean_object* v_body_5301_; lean_object* v___x_5303_; uint8_t v_isShared_5304_; uint8_t v_isSharedCheck_5446_; 
v_a_5299_ = lean_array_uget(v_as_5277_, v_i_5279_);
v_rel_5300_ = lean_ctor_get(v_a_5299_, 0);
v_body_5301_ = lean_ctor_get(v_a_5299_, 1);
v_isSharedCheck_5446_ = !lean_is_exclusive(v_a_5299_);
if (v_isSharedCheck_5446_ == 0)
{
v___x_5303_ = v_a_5299_;
v_isShared_5304_ = v_isSharedCheck_5446_;
goto v_resetjp_5302_;
}
else
{
lean_inc(v_body_5301_);
lean_inc(v_rel_5300_);
lean_dec(v_a_5299_);
v___x_5303_ = lean_box(0);
v_isShared_5304_ = v_isSharedCheck_5446_;
goto v_resetjp_5302_;
}
v_resetjp_5302_:
{
uint8_t v___x_5305_; 
v___x_5305_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(v_fst_5294_, v_rel_5300_);
if (v___x_5305_ == 0)
{
lean_object* v_fst_5306_; lean_object* v_snd_5307_; lean_object* v___x_5309_; uint8_t v_isShared_5310_; uint8_t v_isSharedCheck_5441_; 
v_fst_5306_ = lean_ctor_get(v_snd_5295_, 0);
v_snd_5307_ = lean_ctor_get(v_snd_5295_, 1);
v_isSharedCheck_5441_ = !lean_is_exclusive(v_snd_5295_);
if (v_isSharedCheck_5441_ == 0)
{
v___x_5309_ = v_snd_5295_;
v_isShared_5310_ = v_isSharedCheck_5441_;
goto v_resetjp_5308_;
}
else
{
lean_inc(v_snd_5307_);
lean_inc(v_fst_5306_);
lean_dec(v_snd_5295_);
v___x_5309_ = lean_box(0);
v_isShared_5310_ = v_isSharedCheck_5441_;
goto v_resetjp_5308_;
}
v_resetjp_5308_:
{
lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v_contents_5317_; lean_object* v_physical_5318_; lean_object* v_virtualDigests_5319_; lean_object* v___x_5349_; 
v___x_5311_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
v___x_5312_ = lean_box(0);
lean_inc_ref_n(v_rel_5300_, 2);
v___x_5313_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1___redArg(v_fst_5294_, v_rel_5300_, v___x_5312_);
v___x_5314_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0));
v___x_5315_ = lean_string_append(v___x_5314_, v_rel_5300_);
v___x_5349_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(v_rel_5300_);
if (lean_obj_tag(v___x_5349_) == 0)
{
lean_object* v_a_5350_; lean_object* v___x_5351_; 
v_a_5350_ = lean_ctor_get(v___x_5349_, 0);
lean_inc(v_a_5350_);
lean_dec_ref_known(v___x_5349_, 1);
lean_inc_ref(v_cwd_5275_);
v___x_5351_ = l_System_FilePath_join(v_cwd_5275_, v_a_5350_);
switch(lean_obj_tag(v_body_5301_))
{
case 0:
{
lean_object* v_path_5352_; lean_object* v_executable_x3f_5353_; lean_object* v_expected_x3f_5354_; lean_object* v___x_5355_; uint8_t v_executable_5357_; 
lean_del_object(v___x_5303_);
v_path_5352_ = lean_ctor_get(v_body_5301_, 0);
lean_inc_ref(v_path_5352_);
v_executable_x3f_5353_ = lean_ctor_get(v_body_5301_, 1);
lean_inc(v_executable_x3f_5353_);
v_expected_x3f_5354_ = lean_ctor_get(v_body_5301_, 2);
lean_inc(v_expected_x3f_5354_);
lean_dec_ref_known(v_body_5301_, 3);
lean_inc_ref(v___x_5315_);
v___x_5355_ = lean_array_push(v_fst_5290_, v___x_5315_);
if (lean_obj_tag(v_executable_x3f_5353_) == 0)
{
lean_object* v___x_5378_; 
v___x_5378_ = lean_usage_file_mode(v_path_5352_);
if (lean_obj_tag(v___x_5378_) == 0)
{
lean_object* v_a_5379_; uint32_t v___y_5381_; 
v_a_5379_ = lean_ctor_get(v___x_5378_, 0);
lean_inc(v_a_5379_);
lean_dec_ref_known(v___x_5378_, 1);
if (lean_obj_tag(v_a_5379_) == 0)
{
uint32_t v___x_5386_; 
v___x_5386_ = 0;
v___y_5381_ = v___x_5386_;
goto v___jp_5380_;
}
else
{
lean_object* v_val_5387_; uint32_t v___x_5388_; 
v_val_5387_ = lean_ctor_get(v_a_5379_, 0);
lean_inc(v_val_5387_);
lean_dec_ref_known(v_a_5379_, 1);
v___x_5388_ = lean_unbox_uint32(v_val_5387_);
lean_dec(v_val_5387_);
v___y_5381_ = v___x_5388_;
goto v___jp_5380_;
}
v___jp_5380_:
{
uint32_t v___x_5382_; uint32_t v___x_5383_; uint32_t v___x_5384_; uint8_t v___x_5385_; 
v___x_5382_ = 64;
v___x_5383_ = lean_uint32_land(v___y_5381_, v___x_5382_);
v___x_5384_ = 0;
v___x_5385_ = lean_uint32_dec_eq(v___x_5383_, v___x_5384_);
if (v___x_5385_ == 0)
{
v_executable_5357_ = v___x_5287_;
goto v___jp_5356_;
}
else
{
v_executable_5357_ = v___x_5305_;
goto v___jp_5356_;
}
}
}
else
{
lean_object* v_a_5389_; lean_object* v___x_5391_; uint8_t v_isShared_5392_; uint8_t v_isSharedCheck_5396_; 
lean_dec_ref(v___x_5355_);
lean_dec(v_expected_x3f_5354_);
lean_dec_ref(v_path_5352_);
lean_dec_ref(v___x_5351_);
lean_dec_ref(v___x_5315_);
lean_dec_ref(v___x_5313_);
lean_del_object(v___x_5309_);
lean_dec(v_snd_5307_);
lean_dec(v_fst_5306_);
lean_dec_ref(v_rel_5300_);
lean_del_object(v___x_5297_);
lean_del_object(v___x_5292_);
lean_dec_ref(v_cwd_5275_);
v_a_5389_ = lean_ctor_get(v___x_5378_, 0);
v_isSharedCheck_5396_ = !lean_is_exclusive(v___x_5378_);
if (v_isSharedCheck_5396_ == 0)
{
v___x_5391_ = v___x_5378_;
v_isShared_5392_ = v_isSharedCheck_5396_;
goto v_resetjp_5390_;
}
else
{
lean_inc(v_a_5389_);
lean_dec(v___x_5378_);
v___x_5391_ = lean_box(0);
v_isShared_5392_ = v_isSharedCheck_5396_;
goto v_resetjp_5390_;
}
v_resetjp_5390_:
{
lean_object* v___x_5394_; 
if (v_isShared_5392_ == 0)
{
v___x_5394_ = v___x_5391_;
goto v_reusejp_5393_;
}
else
{
lean_object* v_reuseFailAlloc_5395_; 
v_reuseFailAlloc_5395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5395_, 0, v_a_5389_);
v___x_5394_ = v_reuseFailAlloc_5395_;
goto v_reusejp_5393_;
}
v_reusejp_5393_:
{
return v___x_5394_;
}
}
}
}
else
{
lean_object* v_val_5397_; uint8_t v___x_5398_; 
v_val_5397_ = lean_ctor_get(v_executable_x3f_5353_, 0);
lean_inc(v_val_5397_);
lean_dec_ref_known(v_executable_x3f_5353_, 1);
v___x_5398_ = lean_unbox(v_val_5397_);
lean_dec(v_val_5397_);
v_executable_5357_ = v___x_5398_;
goto v___jp_5356_;
}
v___jp_5356_:
{
lean_object* v___x_5358_; 
v___x_5358_ = l_IO_FS_readBinFile(v_path_5352_);
lean_dec_ref(v_path_5352_);
if (lean_obj_tag(v___x_5358_) == 0)
{
lean_object* v_a_5359_; lean_object* v___x_5360_; 
v_a_5359_ = lean_ctor_get(v___x_5358_, 0);
lean_inc(v_a_5359_);
lean_dec_ref_known(v___x_5358_, 1);
v___x_5360_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0(v___x_5351_, v_rel_5300_, v_a_5359_, v_executable_5357_, v_expected_x3f_5354_);
lean_dec(v_a_5359_);
lean_dec_ref(v_rel_5300_);
if (lean_obj_tag(v___x_5360_) == 0)
{
lean_object* v_a_5361_; 
v_a_5361_ = lean_ctor_get(v___x_5360_, 0);
lean_inc(v_a_5361_);
lean_dec_ref_known(v___x_5360_, 1);
v_contents_5317_ = v_a_5361_;
v_physical_5318_ = v___x_5355_;
v_virtualDigests_5319_ = v_fst_5306_;
goto v___jp_5316_;
}
else
{
lean_object* v_a_5362_; lean_object* v___x_5364_; uint8_t v_isShared_5365_; uint8_t v_isSharedCheck_5369_; 
lean_dec_ref(v___x_5355_);
lean_dec_ref(v___x_5315_);
lean_dec_ref(v___x_5313_);
lean_del_object(v___x_5309_);
lean_dec(v_snd_5307_);
lean_dec(v_fst_5306_);
lean_del_object(v___x_5297_);
lean_del_object(v___x_5292_);
lean_dec_ref(v_cwd_5275_);
v_a_5362_ = lean_ctor_get(v___x_5360_, 0);
v_isSharedCheck_5369_ = !lean_is_exclusive(v___x_5360_);
if (v_isSharedCheck_5369_ == 0)
{
v___x_5364_ = v___x_5360_;
v_isShared_5365_ = v_isSharedCheck_5369_;
goto v_resetjp_5363_;
}
else
{
lean_inc(v_a_5362_);
lean_dec(v___x_5360_);
v___x_5364_ = lean_box(0);
v_isShared_5365_ = v_isSharedCheck_5369_;
goto v_resetjp_5363_;
}
v_resetjp_5363_:
{
lean_object* v___x_5367_; 
if (v_isShared_5365_ == 0)
{
v___x_5367_ = v___x_5364_;
goto v_reusejp_5366_;
}
else
{
lean_object* v_reuseFailAlloc_5368_; 
v_reuseFailAlloc_5368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5368_, 0, v_a_5362_);
v___x_5367_ = v_reuseFailAlloc_5368_;
goto v_reusejp_5366_;
}
v_reusejp_5366_:
{
return v___x_5367_;
}
}
}
}
else
{
lean_object* v_a_5370_; lean_object* v___x_5372_; uint8_t v_isShared_5373_; uint8_t v_isSharedCheck_5377_; 
lean_dec_ref(v___x_5355_);
lean_dec(v_expected_x3f_5354_);
lean_dec_ref(v___x_5351_);
lean_dec_ref(v___x_5315_);
lean_dec_ref(v___x_5313_);
lean_del_object(v___x_5309_);
lean_dec(v_snd_5307_);
lean_dec(v_fst_5306_);
lean_dec_ref(v_rel_5300_);
lean_del_object(v___x_5297_);
lean_del_object(v___x_5292_);
lean_dec_ref(v_cwd_5275_);
v_a_5370_ = lean_ctor_get(v___x_5358_, 0);
v_isSharedCheck_5377_ = !lean_is_exclusive(v___x_5358_);
if (v_isSharedCheck_5377_ == 0)
{
v___x_5372_ = v___x_5358_;
v_isShared_5373_ = v_isSharedCheck_5377_;
goto v_resetjp_5371_;
}
else
{
lean_inc(v_a_5370_);
lean_dec(v___x_5358_);
v___x_5372_ = lean_box(0);
v_isShared_5373_ = v_isSharedCheck_5377_;
goto v_resetjp_5371_;
}
v_resetjp_5371_:
{
lean_object* v___x_5375_; 
if (v_isShared_5373_ == 0)
{
v___x_5375_ = v___x_5372_;
goto v_reusejp_5374_;
}
else
{
lean_object* v_reuseFailAlloc_5376_; 
v_reuseFailAlloc_5376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5376_, 0, v_a_5370_);
v___x_5375_ = v_reuseFailAlloc_5376_;
goto v_reusejp_5374_;
}
v_reusejp_5374_:
{
return v___x_5375_;
}
}
}
}
}
case 1:
{
lean_object* v_bytes_5399_; uint8_t v_executable_5400_; lean_object* v___x_5401_; lean_object* v___x_5402_; lean_object* v___x_5403_; 
lean_del_object(v___x_5303_);
v_bytes_5399_ = lean_ctor_get(v_body_5301_, 0);
lean_inc_ref(v_bytes_5399_);
v_executable_5400_ = lean_ctor_get_uint8(v_body_5301_, sizeof(void*)*1);
lean_dec_ref_known(v_body_5301_, 1);
lean_inc_ref(v___x_5315_);
v___x_5401_ = lean_array_push(v_fst_5290_, v___x_5315_);
v___x_5402_ = lean_box(0);
v___x_5403_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0(v___x_5351_, v_rel_5300_, v_bytes_5399_, v_executable_5400_, v___x_5402_);
lean_dec_ref(v_bytes_5399_);
lean_dec_ref(v_rel_5300_);
if (lean_obj_tag(v___x_5403_) == 0)
{
lean_object* v_a_5404_; 
v_a_5404_ = lean_ctor_get(v___x_5403_, 0);
lean_inc(v_a_5404_);
lean_dec_ref_known(v___x_5403_, 1);
v_contents_5317_ = v_a_5404_;
v_physical_5318_ = v___x_5401_;
v_virtualDigests_5319_ = v_fst_5306_;
goto v___jp_5316_;
}
else
{
lean_object* v_a_5405_; lean_object* v___x_5407_; uint8_t v_isShared_5408_; uint8_t v_isSharedCheck_5412_; 
lean_dec_ref(v___x_5401_);
lean_dec_ref(v___x_5315_);
lean_dec_ref(v___x_5313_);
lean_del_object(v___x_5309_);
lean_dec(v_snd_5307_);
lean_dec(v_fst_5306_);
lean_del_object(v___x_5297_);
lean_del_object(v___x_5292_);
lean_dec_ref(v_cwd_5275_);
v_a_5405_ = lean_ctor_get(v___x_5403_, 0);
v_isSharedCheck_5412_ = !lean_is_exclusive(v___x_5403_);
if (v_isSharedCheck_5412_ == 0)
{
v___x_5407_ = v___x_5403_;
v_isShared_5408_ = v_isSharedCheck_5412_;
goto v_resetjp_5406_;
}
else
{
lean_inc(v_a_5405_);
lean_dec(v___x_5403_);
v___x_5407_ = lean_box(0);
v_isShared_5408_ = v_isSharedCheck_5412_;
goto v_resetjp_5406_;
}
v_resetjp_5406_:
{
lean_object* v___x_5410_; 
if (v_isShared_5408_ == 0)
{
v___x_5410_ = v___x_5407_;
goto v_reusejp_5409_;
}
else
{
lean_object* v_reuseFailAlloc_5411_; 
v_reuseFailAlloc_5411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5411_, 0, v_a_5405_);
v___x_5410_ = v_reuseFailAlloc_5411_;
goto v_reusejp_5409_;
}
v_reusejp_5409_:
{
return v___x_5410_;
}
}
}
}
default: 
{
lean_object* v_digest_5413_; lean_object* v___x_5414_; lean_object* v___x_5415_; lean_object* v___x_5416_; lean_object* v___x_5417_; lean_object* v___x_5418_; lean_object* v___x_5419_; lean_object* v___x_5420_; 
lean_dec_ref(v___x_5351_);
lean_dec_ref(v_rel_5300_);
v_digest_5413_ = lean_ctor_get(v_body_5301_, 0);
lean_inc_ref_n(v_digest_5413_, 2);
lean_dec_ref_known(v_body_5301_, 1);
v___x_5414_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__1));
v___x_5415_ = lean_string_append(v___x_5414_, v___x_5315_);
v___x_5416_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__2));
v___x_5417_ = lean_string_append(v___x_5415_, v___x_5416_);
v___x_5418_ = l_Lake_RemoteExec_Digest_toString(v_digest_5413_);
v___x_5419_ = lean_string_append(v___x_5417_, v___x_5418_);
lean_dec_ref(v___x_5418_);
v___x_5420_ = l_IO_FS_Handle_putStrLn(v_a_5276_, v___x_5419_);
if (lean_obj_tag(v___x_5420_) == 0)
{
lean_object* v___x_5422_; 
lean_dec_ref_known(v___x_5420_, 1);
lean_inc_ref(v___x_5315_);
if (v_isShared_5304_ == 0)
{
lean_ctor_set(v___x_5303_, 1, v_digest_5413_);
lean_ctor_set(v___x_5303_, 0, v___x_5315_);
v___x_5422_ = v___x_5303_;
goto v_reusejp_5421_;
}
else
{
lean_object* v_reuseFailAlloc_5424_; 
v_reuseFailAlloc_5424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5424_, 0, v___x_5315_);
lean_ctor_set(v_reuseFailAlloc_5424_, 1, v_digest_5413_);
v___x_5422_ = v_reuseFailAlloc_5424_;
goto v_reusejp_5421_;
}
v_reusejp_5421_:
{
lean_object* v___x_5423_; 
v___x_5423_ = lean_array_push(v_fst_5306_, v___x_5422_);
v_contents_5317_ = v___x_5311_;
v_physical_5318_ = v_fst_5290_;
v_virtualDigests_5319_ = v___x_5423_;
goto v___jp_5316_;
}
}
else
{
lean_object* v_a_5425_; lean_object* v___x_5427_; uint8_t v_isShared_5428_; uint8_t v_isSharedCheck_5432_; 
lean_dec_ref(v_digest_5413_);
lean_dec_ref(v___x_5315_);
lean_dec_ref(v___x_5313_);
lean_del_object(v___x_5309_);
lean_dec(v_snd_5307_);
lean_dec(v_fst_5306_);
lean_del_object(v___x_5303_);
lean_del_object(v___x_5297_);
lean_del_object(v___x_5292_);
lean_dec(v_fst_5290_);
lean_dec_ref(v_cwd_5275_);
v_a_5425_ = lean_ctor_get(v___x_5420_, 0);
v_isSharedCheck_5432_ = !lean_is_exclusive(v___x_5420_);
if (v_isSharedCheck_5432_ == 0)
{
v___x_5427_ = v___x_5420_;
v_isShared_5428_ = v_isSharedCheck_5432_;
goto v_resetjp_5426_;
}
else
{
lean_inc(v_a_5425_);
lean_dec(v___x_5420_);
v___x_5427_ = lean_box(0);
v_isShared_5428_ = v_isSharedCheck_5432_;
goto v_resetjp_5426_;
}
v_resetjp_5426_:
{
lean_object* v___x_5430_; 
if (v_isShared_5428_ == 0)
{
v___x_5430_ = v___x_5427_;
goto v_reusejp_5429_;
}
else
{
lean_object* v_reuseFailAlloc_5431_; 
v_reuseFailAlloc_5431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5431_, 0, v_a_5425_);
v___x_5430_ = v_reuseFailAlloc_5431_;
goto v_reusejp_5429_;
}
v_reusejp_5429_:
{
return v___x_5430_;
}
}
}
}
}
}
else
{
lean_object* v_a_5433_; lean_object* v___x_5435_; uint8_t v_isShared_5436_; uint8_t v_isSharedCheck_5440_; 
lean_dec_ref(v___x_5315_);
lean_dec_ref(v___x_5313_);
lean_del_object(v___x_5309_);
lean_dec(v_snd_5307_);
lean_dec(v_fst_5306_);
lean_del_object(v___x_5303_);
lean_dec_ref(v_body_5301_);
lean_dec_ref(v_rel_5300_);
lean_del_object(v___x_5297_);
lean_del_object(v___x_5292_);
lean_dec(v_fst_5290_);
lean_dec_ref(v_cwd_5275_);
v_a_5433_ = lean_ctor_get(v___x_5349_, 0);
v_isSharedCheck_5440_ = !lean_is_exclusive(v___x_5349_);
if (v_isSharedCheck_5440_ == 0)
{
v___x_5435_ = v___x_5349_;
v_isShared_5436_ = v_isSharedCheck_5440_;
goto v_resetjp_5434_;
}
else
{
lean_inc(v_a_5433_);
lean_dec(v___x_5349_);
v___x_5435_ = lean_box(0);
v_isShared_5436_ = v_isSharedCheck_5440_;
goto v_resetjp_5434_;
}
v_resetjp_5434_:
{
lean_object* v___x_5438_; 
if (v_isShared_5436_ == 0)
{
v___x_5438_ = v___x_5435_;
goto v_reusejp_5437_;
}
else
{
lean_object* v_reuseFailAlloc_5439_; 
v_reuseFailAlloc_5439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5439_, 0, v_a_5433_);
v___x_5438_ = v_reuseFailAlloc_5439_;
goto v_reusejp_5437_;
}
v_reusejp_5437_:
{
return v___x_5438_;
}
}
}
v___jp_5316_:
{
lean_object* v___x_5320_; lean_object* v___x_5321_; uint8_t v___x_5322_; 
v___x_5320_ = lean_string_utf8_byte_size(v_contents_5317_);
v___x_5321_ = lean_unsigned_to_nat(0u);
v___x_5322_ = lean_nat_dec_eq(v___x_5320_, v___x_5321_);
if (v___x_5322_ == 0)
{
lean_object* v___x_5323_; lean_object* v___x_5324_; lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; lean_object* v___x_5330_; lean_object* v___x_5332_; 
v___x_5323_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__0));
v___x_5324_ = lean_string_append(v___x_5323_, v___x_5315_);
lean_dec_ref(v___x_5315_);
v___x_5325_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_5326_ = lean_string_append(v___x_5324_, v___x_5325_);
v___x_5327_ = lean_string_append(v___x_5326_, v_contents_5317_);
lean_dec_ref(v_contents_5317_);
v___x_5328_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_5329_ = lean_string_append(v___x_5327_, v___x_5328_);
v___x_5330_ = lean_string_append(v_snd_5307_, v___x_5329_);
lean_dec_ref(v___x_5329_);
if (v_isShared_5310_ == 0)
{
lean_ctor_set(v___x_5309_, 1, v___x_5330_);
lean_ctor_set(v___x_5309_, 0, v_virtualDigests_5319_);
v___x_5332_ = v___x_5309_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5339_; 
v_reuseFailAlloc_5339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5339_, 0, v_virtualDigests_5319_);
lean_ctor_set(v_reuseFailAlloc_5339_, 1, v___x_5330_);
v___x_5332_ = v_reuseFailAlloc_5339_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
lean_object* v___x_5334_; 
if (v_isShared_5298_ == 0)
{
lean_ctor_set(v___x_5297_, 1, v___x_5332_);
lean_ctor_set(v___x_5297_, 0, v___x_5313_);
v___x_5334_ = v___x_5297_;
goto v_reusejp_5333_;
}
else
{
lean_object* v_reuseFailAlloc_5338_; 
v_reuseFailAlloc_5338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5338_, 0, v___x_5313_);
lean_ctor_set(v_reuseFailAlloc_5338_, 1, v___x_5332_);
v___x_5334_ = v_reuseFailAlloc_5338_;
goto v_reusejp_5333_;
}
v_reusejp_5333_:
{
lean_object* v___x_5336_; 
if (v_isShared_5293_ == 0)
{
lean_ctor_set(v___x_5292_, 1, v___x_5334_);
lean_ctor_set(v___x_5292_, 0, v_physical_5318_);
v___x_5336_ = v___x_5292_;
goto v_reusejp_5335_;
}
else
{
lean_object* v_reuseFailAlloc_5337_; 
v_reuseFailAlloc_5337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5337_, 0, v_physical_5318_);
lean_ctor_set(v_reuseFailAlloc_5337_, 1, v___x_5334_);
v___x_5336_ = v_reuseFailAlloc_5337_;
goto v_reusejp_5335_;
}
v_reusejp_5335_:
{
v_a_5283_ = v___x_5336_;
goto v___jp_5282_;
}
}
}
}
else
{
lean_object* v___x_5341_; 
lean_dec_ref(v_contents_5317_);
lean_dec_ref(v___x_5315_);
if (v_isShared_5310_ == 0)
{
lean_ctor_set(v___x_5309_, 0, v_virtualDigests_5319_);
v___x_5341_ = v___x_5309_;
goto v_reusejp_5340_;
}
else
{
lean_object* v_reuseFailAlloc_5348_; 
v_reuseFailAlloc_5348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5348_, 0, v_virtualDigests_5319_);
lean_ctor_set(v_reuseFailAlloc_5348_, 1, v_snd_5307_);
v___x_5341_ = v_reuseFailAlloc_5348_;
goto v_reusejp_5340_;
}
v_reusejp_5340_:
{
lean_object* v___x_5343_; 
if (v_isShared_5298_ == 0)
{
lean_ctor_set(v___x_5297_, 1, v___x_5341_);
lean_ctor_set(v___x_5297_, 0, v___x_5313_);
v___x_5343_ = v___x_5297_;
goto v_reusejp_5342_;
}
else
{
lean_object* v_reuseFailAlloc_5347_; 
v_reuseFailAlloc_5347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5347_, 0, v___x_5313_);
lean_ctor_set(v_reuseFailAlloc_5347_, 1, v___x_5341_);
v___x_5343_ = v_reuseFailAlloc_5347_;
goto v_reusejp_5342_;
}
v_reusejp_5342_:
{
lean_object* v___x_5345_; 
if (v_isShared_5293_ == 0)
{
lean_ctor_set(v___x_5292_, 1, v___x_5343_);
lean_ctor_set(v___x_5292_, 0, v_physical_5318_);
v___x_5345_ = v___x_5292_;
goto v_reusejp_5344_;
}
else
{
lean_object* v_reuseFailAlloc_5346_; 
v_reuseFailAlloc_5346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5346_, 0, v_physical_5318_);
lean_ctor_set(v_reuseFailAlloc_5346_, 1, v___x_5343_);
v___x_5345_ = v_reuseFailAlloc_5346_;
goto v_reusejp_5344_;
}
v_reusejp_5344_:
{
v_a_5283_ = v___x_5345_;
goto v___jp_5282_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5444_; lean_object* v___x_5445_; 
lean_del_object(v___x_5303_);
lean_dec_ref(v_body_5301_);
lean_del_object(v___x_5297_);
lean_dec(v_snd_5295_);
lean_dec(v_fst_5294_);
lean_del_object(v___x_5292_);
lean_dec(v_fst_5290_);
lean_dec_ref(v_cwd_5275_);
v___x_5442_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__3));
v___x_5443_ = lean_string_append(v___x_5442_, v_rel_5300_);
lean_dec_ref(v_rel_5300_);
v___x_5444_ = lean_mk_io_user_error(v___x_5443_);
v___x_5445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5445_, 0, v___x_5444_);
return v___x_5445_;
}
}
}
}
}
v___jp_5282_:
{
size_t v___x_5284_; size_t v___x_5285_; 
v___x_5284_ = ((size_t)1ULL);
v___x_5285_ = lean_usize_add(v_i_5279_, v___x_5284_);
v_i_5279_ = v___x_5285_;
v_b_5280_ = v_a_5283_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___boxed(lean_object* v_cwd_5449_, lean_object* v_a_5450_, lean_object* v_as_5451_, lean_object* v_sz_5452_, lean_object* v_i_5453_, lean_object* v_b_5454_, lean_object* v___y_5455_){
_start:
{
size_t v_sz_boxed_5456_; size_t v_i_boxed_5457_; lean_object* v_res_5458_; 
v_sz_boxed_5456_ = lean_unbox_usize(v_sz_5452_);
lean_dec(v_sz_5452_);
v_i_boxed_5457_ = lean_unbox_usize(v_i_5453_);
lean_dec(v_i_5453_);
v_res_5458_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4(v_cwd_5449_, v_a_5450_, v_as_5451_, v_sz_boxed_5456_, v_i_boxed_5457_, v_b_5454_);
lean_dec_ref(v_as_5451_);
lean_dec(v_a_5450_);
return v_res_5458_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg(lean_object* v_s_5459_, lean_object* v_a_5460_, uint8_t v_b_5461_){
_start:
{
lean_object* v_str_5462_; lean_object* v_startInclusive_5463_; lean_object* v_endExclusive_5464_; lean_object* v___x_5465_; uint8_t v_decide_5466_; 
v_str_5462_ = lean_ctor_get(v_s_5459_, 0);
v_startInclusive_5463_ = lean_ctor_get(v_s_5459_, 1);
v_endExclusive_5464_ = lean_ctor_get(v_s_5459_, 2);
v___x_5465_ = lean_nat_sub(v_endExclusive_5464_, v_startInclusive_5463_);
v_decide_5466_ = lean_nat_dec_eq(v_a_5460_, v___x_5465_);
lean_dec(v___x_5465_);
if (v_decide_5466_ == 0)
{
lean_object* v___x_5467_; uint32_t v___x_5468_; uint32_t v___x_5469_; uint8_t v___x_5470_; 
v___x_5467_ = lean_nat_add(v_startInclusive_5463_, v_a_5460_);
lean_dec(v_a_5460_);
v___x_5468_ = lean_string_utf8_get_fast(v_str_5462_, v___x_5467_);
v___x_5469_ = 32;
v___x_5470_ = lean_uint32_dec_eq(v___x_5468_, v___x_5469_);
if (v___x_5470_ == 0)
{
uint32_t v___x_5471_; uint8_t v___x_5472_; 
v___x_5471_ = 9;
v___x_5472_ = lean_uint32_dec_eq(v___x_5468_, v___x_5471_);
if (v___x_5472_ == 0)
{
uint32_t v___x_5473_; uint8_t v___x_5474_; 
v___x_5473_ = 13;
v___x_5474_ = lean_uint32_dec_eq(v___x_5468_, v___x_5473_);
if (v___x_5474_ == 0)
{
uint32_t v___x_5475_; uint8_t v___x_5476_; 
v___x_5475_ = 10;
v___x_5476_ = lean_uint32_dec_eq(v___x_5468_, v___x_5475_);
if (v___x_5476_ == 0)
{
lean_object* v___x_5477_; lean_object* v___x_5478_; 
v___x_5477_ = lean_string_utf8_next_fast(v_str_5462_, v___x_5467_);
lean_dec(v___x_5467_);
v___x_5478_ = lean_nat_sub(v___x_5477_, v_startInclusive_5463_);
v_a_5460_ = v___x_5478_;
v_b_5461_ = v___x_5476_;
goto _start;
}
else
{
lean_dec(v___x_5467_);
return v___x_5476_;
}
}
else
{
lean_dec(v___x_5467_);
return v___x_5474_;
}
}
else
{
lean_dec(v___x_5467_);
return v___x_5472_;
}
}
else
{
lean_dec(v___x_5467_);
return v___x_5470_;
}
}
else
{
lean_dec(v_a_5460_);
return v_b_5461_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg___boxed(lean_object* v_s_5480_, lean_object* v_a_5481_, lean_object* v_b_5482_){
_start:
{
uint8_t v_b_boxed_5483_; uint8_t v_res_5484_; lean_object* v_r_5485_; 
v_b_boxed_5483_ = lean_unbox(v_b_5482_);
v_res_5484_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg(v_s_5480_, v_a_5481_, v_b_boxed_5483_);
lean_dec_ref(v_s_5480_);
v_r_5485_ = lean_box(v_res_5484_);
return v_r_5485_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7(lean_object* v_s_5486_){
_start:
{
lean_object* v_searcher_5487_; uint8_t v___x_5488_; uint8_t v___x_5489_; 
v_searcher_5487_ = lean_unsigned_to_nat(0u);
v___x_5488_ = 0;
v___x_5489_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg(v_s_5486_, v_searcher_5487_, v___x_5488_);
return v___x_5489_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7___boxed(lean_object* v_s_5490_){
_start:
{
uint8_t v_res_5491_; lean_object* v_r_5492_; 
v_res_5491_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7(v_s_5490_);
lean_dec_ref(v_s_5490_);
v_r_5492_ = lean_box(v_res_5491_);
return v_r_5492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__8(lean_object* v_a_5493_, lean_object* v_as_5494_, size_t v_sz_5495_, size_t v_i_5496_, lean_object* v_b_5497_){
_start:
{
lean_object* v_a_5500_; uint8_t v___x_5504_; 
v___x_5504_ = lean_usize_dec_lt(v_i_5496_, v_sz_5495_);
if (v___x_5504_ == 0)
{
lean_object* v___x_5505_; 
v___x_5505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5505_, 0, v_b_5497_);
return v___x_5505_;
}
else
{
lean_object* v_a_5506_; lean_object* v___x_5507_; lean_object* v___x_5508_; lean_object* v___x_5509_; uint8_t v___x_5510_; 
v_a_5506_ = lean_array_uget_borrowed(v_as_5494_, v_i_5496_);
v___x_5507_ = lean_unsigned_to_nat(0u);
v___x_5508_ = lean_string_utf8_byte_size(v_a_5506_);
lean_inc(v_a_5506_);
v___x_5509_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5509_, 0, v_a_5506_);
lean_ctor_set(v___x_5509_, 1, v___x_5507_);
lean_ctor_set(v___x_5509_, 2, v___x_5508_);
v___x_5510_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7(v___x_5509_);
lean_dec_ref_known(v___x_5509_, 3);
if (v___x_5510_ == 0)
{
lean_object* v___x_5511_; 
lean_inc(v_a_5506_);
v___x_5511_ = l_IO_FS_Handle_putStrLn(v_a_5493_, v_a_5506_);
if (lean_obj_tag(v___x_5511_) == 0)
{
lean_dec_ref_known(v___x_5511_, 1);
v_a_5500_ = v_b_5497_;
goto v___jp_5499_;
}
else
{
lean_object* v_a_5512_; lean_object* v___x_5514_; uint8_t v_isShared_5515_; uint8_t v_isSharedCheck_5519_; 
lean_dec_ref(v_b_5497_);
v_a_5512_ = lean_ctor_get(v___x_5511_, 0);
v_isSharedCheck_5519_ = !lean_is_exclusive(v___x_5511_);
if (v_isSharedCheck_5519_ == 0)
{
v___x_5514_ = v___x_5511_;
v_isShared_5515_ = v_isSharedCheck_5519_;
goto v_resetjp_5513_;
}
else
{
lean_inc(v_a_5512_);
lean_dec(v___x_5511_);
v___x_5514_ = lean_box(0);
v_isShared_5515_ = v_isSharedCheck_5519_;
goto v_resetjp_5513_;
}
v_resetjp_5513_:
{
lean_object* v___x_5517_; 
if (v_isShared_5515_ == 0)
{
v___x_5517_ = v___x_5514_;
goto v_reusejp_5516_;
}
else
{
lean_object* v_reuseFailAlloc_5518_; 
v_reuseFailAlloc_5518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5518_, 0, v_a_5512_);
v___x_5517_ = v_reuseFailAlloc_5518_;
goto v_reusejp_5516_;
}
v_reusejp_5516_:
{
return v___x_5517_;
}
}
}
}
else
{
lean_object* v___x_5520_; 
lean_inc(v_a_5506_);
v___x_5520_ = lean_array_push(v_b_5497_, v_a_5506_);
v_a_5500_ = v___x_5520_;
goto v___jp_5499_;
}
}
v___jp_5499_:
{
size_t v___x_5501_; size_t v___x_5502_; 
v___x_5501_ = ((size_t)1ULL);
v___x_5502_ = lean_usize_add(v_i_5496_, v___x_5501_);
v_i_5496_ = v___x_5502_;
v_b_5497_ = v_a_5500_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__8___boxed(lean_object* v_a_5521_, lean_object* v_as_5522_, lean_object* v_sz_5523_, lean_object* v_i_5524_, lean_object* v_b_5525_, lean_object* v___y_5526_){
_start:
{
size_t v_sz_boxed_5527_; size_t v_i_boxed_5528_; lean_object* v_res_5529_; 
v_sz_boxed_5527_ = lean_unbox_usize(v_sz_5523_);
lean_dec(v_sz_5523_);
v_i_boxed_5528_ = lean_unbox_usize(v_i_5524_);
lean_dec(v_i_5524_);
v_res_5529_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__8(v_a_5521_, v_as_5522_, v_sz_boxed_5527_, v_i_boxed_5528_, v_b_5525_);
lean_dec_ref(v_as_5522_);
lean_dec(v_a_5521_);
return v_res_5529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5(lean_object* v_cwd_5533_, lean_object* v_as_5534_, size_t v_sz_5535_, size_t v_i_5536_, lean_object* v_b_5537_){
_start:
{
uint8_t v___x_5539_; 
v___x_5539_ = lean_usize_dec_lt(v_i_5536_, v_sz_5535_);
if (v___x_5539_ == 0)
{
lean_object* v___x_5540_; 
lean_dec_ref(v_cwd_5533_);
v___x_5540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5540_, 0, v_b_5537_);
return v___x_5540_;
}
else
{
lean_object* v_a_5541_; lean_object* v_snd_5542_; lean_object* v_fst_5543_; lean_object* v_snd_5544_; lean_object* v_fst_5545_; lean_object* v___x_5547_; uint8_t v_isShared_5548_; uint8_t v_isSharedCheck_5668_; 
v_a_5541_ = lean_array_uget_borrowed(v_as_5534_, v_i_5536_);
v_snd_5542_ = lean_ctor_get(v_b_5537_, 1);
lean_inc(v_snd_5542_);
v_fst_5543_ = lean_ctor_get(v_a_5541_, 0);
v_snd_5544_ = lean_ctor_get(v_a_5541_, 1);
v_fst_5545_ = lean_ctor_get(v_b_5537_, 0);
v_isSharedCheck_5668_ = !lean_is_exclusive(v_b_5537_);
if (v_isSharedCheck_5668_ == 0)
{
lean_object* v_unused_5669_; 
v_unused_5669_ = lean_ctor_get(v_b_5537_, 1);
lean_dec(v_unused_5669_);
v___x_5547_ = v_b_5537_;
v_isShared_5548_ = v_isSharedCheck_5668_;
goto v_resetjp_5546_;
}
else
{
lean_inc(v_fst_5545_);
lean_dec(v_b_5537_);
v___x_5547_ = lean_box(0);
v_isShared_5548_ = v_isSharedCheck_5668_;
goto v_resetjp_5546_;
}
v_resetjp_5546_:
{
lean_object* v_fst_5549_; lean_object* v_snd_5550_; lean_object* v___x_5552_; uint8_t v_isShared_5553_; uint8_t v_isSharedCheck_5667_; 
v_fst_5549_ = lean_ctor_get(v_snd_5542_, 0);
v_snd_5550_ = lean_ctor_get(v_snd_5542_, 1);
v_isSharedCheck_5667_ = !lean_is_exclusive(v_snd_5542_);
if (v_isSharedCheck_5667_ == 0)
{
v___x_5552_ = v_snd_5542_;
v_isShared_5553_ = v_isSharedCheck_5667_;
goto v_resetjp_5551_;
}
else
{
lean_inc(v_snd_5550_);
lean_inc(v_fst_5549_);
lean_dec(v_snd_5542_);
v___x_5552_ = lean_box(0);
v_isShared_5553_ = v_isSharedCheck_5667_;
goto v_resetjp_5551_;
}
v_resetjp_5551_:
{
uint8_t v___x_5577_; 
v___x_5577_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(v_fst_5549_, v_fst_5543_);
if (v___x_5577_ == 0)
{
uint8_t v___x_5578_; 
v___x_5578_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(v_fst_5549_, v_snd_5544_);
if (v___x_5578_ == 0)
{
lean_object* v___x_5579_; lean_object* v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; lean_object* v___x_5583_; lean_object* v___x_5584_; lean_object* v___x_5585_; 
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v___x_5579_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__1));
v___x_5580_ = lean_string_append(v___x_5579_, v_snd_5544_);
v___x_5581_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__2));
v___x_5582_ = lean_string_append(v___x_5580_, v___x_5581_);
v___x_5583_ = lean_string_append(v___x_5582_, v_fst_5543_);
v___x_5584_ = lean_mk_io_user_error(v___x_5583_);
v___x_5585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5585_, 0, v___x_5584_);
return v___x_5585_;
}
else
{
lean_object* v___x_5586_; 
lean_inc(v_fst_5543_);
v___x_5586_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(v_fst_5543_);
if (lean_obj_tag(v___x_5586_) == 0)
{
lean_object* v_a_5587_; lean_object* v___x_5588_; uint8_t v___y_5590_; uint32_t v___y_5601_; lean_object* v___x_5606_; 
v_a_5587_ = lean_ctor_get(v___x_5586_, 0);
lean_inc(v_a_5587_);
lean_dec_ref_known(v___x_5586_, 1);
lean_inc_ref(v_cwd_5533_);
v___x_5588_ = l_System_FilePath_join(v_cwd_5533_, v_a_5587_);
lean_inc(v_snd_5544_);
v___x_5606_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_remoteName(v_snd_5544_);
if (lean_obj_tag(v___x_5606_) == 0)
{
lean_object* v_a_5607_; lean_object* v___x_5608_; lean_object* v___y_5610_; lean_object* v___x_5643_; 
v_a_5607_ = lean_ctor_get(v___x_5606_, 0);
lean_inc(v_a_5607_);
lean_dec_ref_known(v___x_5606_, 1);
lean_inc_ref(v_cwd_5533_);
v___x_5608_ = l_System_FilePath_join(v_cwd_5533_, v_a_5607_);
lean_inc_ref(v___x_5588_);
v___x_5643_ = l_System_FilePath_parent(v___x_5588_);
if (lean_obj_tag(v___x_5643_) == 0)
{
lean_object* v___x_5644_; lean_object* v___x_5645_; 
v___x_5644_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___lam__0___closed__3);
v___x_5645_ = l_panic___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__2(v___x_5644_);
v___y_5610_ = v___x_5645_;
goto v___jp_5609_;
}
else
{
lean_object* v_val_5646_; 
v_val_5646_ = lean_ctor_get(v___x_5643_, 0);
lean_inc(v_val_5646_);
lean_dec_ref_known(v___x_5643_, 1);
v___y_5610_ = v_val_5646_;
goto v___jp_5609_;
}
v___jp_5609_:
{
lean_object* v___x_5611_; 
v___x_5611_ = l_IO_FS_createDirAll(v___y_5610_);
if (lean_obj_tag(v___x_5611_) == 0)
{
lean_object* v___x_5612_; 
lean_dec_ref_known(v___x_5611_, 1);
v___x_5612_ = lean_io_hard_link(v___x_5608_, v___x_5588_);
if (lean_obj_tag(v___x_5612_) == 0)
{
lean_dec_ref_known(v___x_5612_, 1);
lean_dec_ref(v___x_5608_);
lean_dec_ref(v___x_5588_);
goto v___jp_5554_;
}
else
{
lean_object* v___x_5613_; 
lean_dec_ref_known(v___x_5612_, 1);
v___x_5613_ = l_Lake_copyFile(v___x_5608_, v___x_5588_);
if (lean_obj_tag(v___x_5613_) == 0)
{
lean_object* v___x_5614_; 
lean_dec_ref_known(v___x_5613_, 1);
v___x_5614_ = lean_usage_file_mode(v___x_5608_);
lean_dec_ref(v___x_5608_);
if (lean_obj_tag(v___x_5614_) == 0)
{
lean_object* v_a_5615_; 
v_a_5615_ = lean_ctor_get(v___x_5614_, 0);
lean_inc(v_a_5615_);
lean_dec_ref_known(v___x_5614_, 1);
if (lean_obj_tag(v_a_5615_) == 0)
{
uint32_t v___x_5616_; 
v___x_5616_ = 0;
v___y_5601_ = v___x_5616_;
goto v___jp_5600_;
}
else
{
lean_object* v_val_5617_; uint32_t v___x_5618_; 
v_val_5617_ = lean_ctor_get(v_a_5615_, 0);
lean_inc(v_val_5617_);
lean_dec_ref_known(v_a_5615_, 1);
v___x_5618_ = lean_unbox_uint32(v_val_5617_);
lean_dec(v_val_5617_);
v___y_5601_ = v___x_5618_;
goto v___jp_5600_;
}
}
else
{
lean_object* v_a_5619_; lean_object* v___x_5621_; uint8_t v_isShared_5622_; uint8_t v_isSharedCheck_5626_; 
lean_dec_ref(v___x_5588_);
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v_a_5619_ = lean_ctor_get(v___x_5614_, 0);
v_isSharedCheck_5626_ = !lean_is_exclusive(v___x_5614_);
if (v_isSharedCheck_5626_ == 0)
{
v___x_5621_ = v___x_5614_;
v_isShared_5622_ = v_isSharedCheck_5626_;
goto v_resetjp_5620_;
}
else
{
lean_inc(v_a_5619_);
lean_dec(v___x_5614_);
v___x_5621_ = lean_box(0);
v_isShared_5622_ = v_isSharedCheck_5626_;
goto v_resetjp_5620_;
}
v_resetjp_5620_:
{
lean_object* v___x_5624_; 
if (v_isShared_5622_ == 0)
{
v___x_5624_ = v___x_5621_;
goto v_reusejp_5623_;
}
else
{
lean_object* v_reuseFailAlloc_5625_; 
v_reuseFailAlloc_5625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5625_, 0, v_a_5619_);
v___x_5624_ = v_reuseFailAlloc_5625_;
goto v_reusejp_5623_;
}
v_reusejp_5623_:
{
return v___x_5624_;
}
}
}
}
else
{
lean_object* v_a_5627_; lean_object* v___x_5629_; uint8_t v_isShared_5630_; uint8_t v_isSharedCheck_5634_; 
lean_dec_ref(v___x_5608_);
lean_dec_ref(v___x_5588_);
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v_a_5627_ = lean_ctor_get(v___x_5613_, 0);
v_isSharedCheck_5634_ = !lean_is_exclusive(v___x_5613_);
if (v_isSharedCheck_5634_ == 0)
{
v___x_5629_ = v___x_5613_;
v_isShared_5630_ = v_isSharedCheck_5634_;
goto v_resetjp_5628_;
}
else
{
lean_inc(v_a_5627_);
lean_dec(v___x_5613_);
v___x_5629_ = lean_box(0);
v_isShared_5630_ = v_isSharedCheck_5634_;
goto v_resetjp_5628_;
}
v_resetjp_5628_:
{
lean_object* v___x_5632_; 
if (v_isShared_5630_ == 0)
{
v___x_5632_ = v___x_5629_;
goto v_reusejp_5631_;
}
else
{
lean_object* v_reuseFailAlloc_5633_; 
v_reuseFailAlloc_5633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5633_, 0, v_a_5627_);
v___x_5632_ = v_reuseFailAlloc_5633_;
goto v_reusejp_5631_;
}
v_reusejp_5631_:
{
return v___x_5632_;
}
}
}
}
}
else
{
lean_object* v_a_5635_; lean_object* v___x_5637_; uint8_t v_isShared_5638_; uint8_t v_isSharedCheck_5642_; 
lean_dec_ref(v___x_5608_);
lean_dec_ref(v___x_5588_);
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v_a_5635_ = lean_ctor_get(v___x_5611_, 0);
v_isSharedCheck_5642_ = !lean_is_exclusive(v___x_5611_);
if (v_isSharedCheck_5642_ == 0)
{
v___x_5637_ = v___x_5611_;
v_isShared_5638_ = v_isSharedCheck_5642_;
goto v_resetjp_5636_;
}
else
{
lean_inc(v_a_5635_);
lean_dec(v___x_5611_);
v___x_5637_ = lean_box(0);
v_isShared_5638_ = v_isSharedCheck_5642_;
goto v_resetjp_5636_;
}
v_resetjp_5636_:
{
lean_object* v___x_5640_; 
if (v_isShared_5638_ == 0)
{
v___x_5640_ = v___x_5637_;
goto v_reusejp_5639_;
}
else
{
lean_object* v_reuseFailAlloc_5641_; 
v_reuseFailAlloc_5641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5641_, 0, v_a_5635_);
v___x_5640_ = v_reuseFailAlloc_5641_;
goto v_reusejp_5639_;
}
v_reusejp_5639_:
{
return v___x_5640_;
}
}
}
}
}
else
{
lean_object* v_a_5647_; lean_object* v___x_5649_; uint8_t v_isShared_5650_; uint8_t v_isSharedCheck_5654_; 
lean_dec_ref(v___x_5588_);
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v_a_5647_ = lean_ctor_get(v___x_5606_, 0);
v_isSharedCheck_5654_ = !lean_is_exclusive(v___x_5606_);
if (v_isSharedCheck_5654_ == 0)
{
v___x_5649_ = v___x_5606_;
v_isShared_5650_ = v_isSharedCheck_5654_;
goto v_resetjp_5648_;
}
else
{
lean_inc(v_a_5647_);
lean_dec(v___x_5606_);
v___x_5649_ = lean_box(0);
v_isShared_5650_ = v_isSharedCheck_5654_;
goto v_resetjp_5648_;
}
v_resetjp_5648_:
{
lean_object* v___x_5652_; 
if (v_isShared_5650_ == 0)
{
v___x_5652_ = v___x_5649_;
goto v_reusejp_5651_;
}
else
{
lean_object* v_reuseFailAlloc_5653_; 
v_reuseFailAlloc_5653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5653_, 0, v_a_5647_);
v___x_5652_ = v_reuseFailAlloc_5653_;
goto v_reusejp_5651_;
}
v_reusejp_5651_:
{
return v___x_5652_;
}
}
}
v___jp_5589_:
{
lean_object* v___x_5591_; 
v___x_5591_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_writeMode(v___x_5588_, v___y_5590_);
lean_dec_ref(v___x_5588_);
if (lean_obj_tag(v___x_5591_) == 0)
{
lean_dec_ref_known(v___x_5591_, 1);
goto v___jp_5554_;
}
else
{
lean_object* v_a_5592_; lean_object* v___x_5594_; uint8_t v_isShared_5595_; uint8_t v_isSharedCheck_5599_; 
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v_a_5592_ = lean_ctor_get(v___x_5591_, 0);
v_isSharedCheck_5599_ = !lean_is_exclusive(v___x_5591_);
if (v_isSharedCheck_5599_ == 0)
{
v___x_5594_ = v___x_5591_;
v_isShared_5595_ = v_isSharedCheck_5599_;
goto v_resetjp_5593_;
}
else
{
lean_inc(v_a_5592_);
lean_dec(v___x_5591_);
v___x_5594_ = lean_box(0);
v_isShared_5595_ = v_isSharedCheck_5599_;
goto v_resetjp_5593_;
}
v_resetjp_5593_:
{
lean_object* v___x_5597_; 
if (v_isShared_5595_ == 0)
{
v___x_5597_ = v___x_5594_;
goto v_reusejp_5596_;
}
else
{
lean_object* v_reuseFailAlloc_5598_; 
v_reuseFailAlloc_5598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5598_, 0, v_a_5592_);
v___x_5597_ = v_reuseFailAlloc_5598_;
goto v_reusejp_5596_;
}
v_reusejp_5596_:
{
return v___x_5597_;
}
}
}
}
v___jp_5600_:
{
uint32_t v___x_5602_; uint32_t v___x_5603_; uint32_t v___x_5604_; uint8_t v___x_5605_; 
v___x_5602_ = 64;
v___x_5603_ = lean_uint32_land(v___y_5601_, v___x_5602_);
v___x_5604_ = 0;
v___x_5605_ = lean_uint32_dec_eq(v___x_5603_, v___x_5604_);
if (v___x_5605_ == 0)
{
v___y_5590_ = v___x_5578_;
goto v___jp_5589_;
}
else
{
v___y_5590_ = v___x_5577_;
goto v___jp_5589_;
}
}
}
else
{
lean_object* v_a_5655_; lean_object* v___x_5657_; uint8_t v_isShared_5658_; uint8_t v_isSharedCheck_5662_; 
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v_a_5655_ = lean_ctor_get(v___x_5586_, 0);
v_isSharedCheck_5662_ = !lean_is_exclusive(v___x_5586_);
if (v_isSharedCheck_5662_ == 0)
{
v___x_5657_ = v___x_5586_;
v_isShared_5658_ = v_isSharedCheck_5662_;
goto v_resetjp_5656_;
}
else
{
lean_inc(v_a_5655_);
lean_dec(v___x_5586_);
v___x_5657_ = lean_box(0);
v_isShared_5658_ = v_isSharedCheck_5662_;
goto v_resetjp_5656_;
}
v_resetjp_5656_:
{
lean_object* v___x_5660_; 
if (v_isShared_5658_ == 0)
{
v___x_5660_ = v___x_5657_;
goto v_reusejp_5659_;
}
else
{
lean_object* v_reuseFailAlloc_5661_; 
v_reuseFailAlloc_5661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5661_, 0, v_a_5655_);
v___x_5660_ = v_reuseFailAlloc_5661_;
goto v_reusejp_5659_;
}
v_reusejp_5659_:
{
return v___x_5660_;
}
}
}
}
}
else
{
lean_object* v___x_5663_; lean_object* v___x_5664_; lean_object* v___x_5665_; lean_object* v___x_5666_; 
lean_del_object(v___x_5552_);
lean_dec(v_snd_5550_);
lean_dec(v_fst_5549_);
lean_del_object(v___x_5547_);
lean_dec(v_fst_5545_);
lean_dec_ref(v_cwd_5533_);
v___x_5663_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4___closed__3));
v___x_5664_ = lean_string_append(v___x_5663_, v_fst_5543_);
v___x_5665_ = lean_mk_io_user_error(v___x_5664_);
v___x_5666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5666_, 0, v___x_5665_);
return v___x_5666_;
}
v___jp_5554_:
{
lean_object* v___x_5555_; lean_object* v___x_5556_; lean_object* v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v___x_5561_; lean_object* v___x_5562_; lean_object* v___x_5563_; lean_object* v___x_5564_; lean_object* v___x_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v___x_5569_; 
v___x_5555_ = lean_box(0);
lean_inc(v_fst_5543_);
v___x_5556_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1___redArg(v_fst_5549_, v_fst_5543_, v___x_5555_);
v___x_5557_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3___closed__0));
v___x_5558_ = lean_string_append(v___x_5557_, v_fst_5543_);
v___x_5559_ = lean_array_push(v_fst_5545_, v___x_5558_);
v___x_5560_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___closed__0));
v___x_5561_ = lean_string_append(v___x_5560_, v_fst_5543_);
v___x_5562_ = ((lean_object*)(l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__4_spec__5___redArg___closed__0));
v___x_5563_ = lean_string_append(v___x_5561_, v___x_5562_);
v___x_5564_ = lean_string_append(v___x_5563_, v_snd_5544_);
v___x_5565_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
v___x_5566_ = lean_string_append(v___x_5564_, v___x_5565_);
v___x_5567_ = lean_string_append(v_snd_5550_, v___x_5566_);
lean_dec_ref(v___x_5566_);
if (v_isShared_5553_ == 0)
{
lean_ctor_set(v___x_5552_, 1, v___x_5567_);
lean_ctor_set(v___x_5552_, 0, v___x_5556_);
v___x_5569_ = v___x_5552_;
goto v_reusejp_5568_;
}
else
{
lean_object* v_reuseFailAlloc_5576_; 
v_reuseFailAlloc_5576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5576_, 0, v___x_5556_);
lean_ctor_set(v_reuseFailAlloc_5576_, 1, v___x_5567_);
v___x_5569_ = v_reuseFailAlloc_5576_;
goto v_reusejp_5568_;
}
v_reusejp_5568_:
{
lean_object* v___x_5571_; 
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 1, v___x_5569_);
lean_ctor_set(v___x_5547_, 0, v___x_5559_);
v___x_5571_ = v___x_5547_;
goto v_reusejp_5570_;
}
else
{
lean_object* v_reuseFailAlloc_5575_; 
v_reuseFailAlloc_5575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5575_, 0, v___x_5559_);
lean_ctor_set(v_reuseFailAlloc_5575_, 1, v___x_5569_);
v___x_5571_ = v_reuseFailAlloc_5575_;
goto v_reusejp_5570_;
}
v_reusejp_5570_:
{
size_t v___x_5572_; size_t v___x_5573_; 
v___x_5572_ = ((size_t)1ULL);
v___x_5573_ = lean_usize_add(v_i_5536_, v___x_5572_);
v_i_5536_ = v___x_5573_;
v_b_5537_ = v___x_5571_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5___boxed(lean_object* v_cwd_5670_, lean_object* v_as_5671_, lean_object* v_sz_5672_, lean_object* v_i_5673_, lean_object* v_b_5674_, lean_object* v___y_5675_){
_start:
{
size_t v_sz_boxed_5676_; size_t v_i_boxed_5677_; lean_object* v_res_5678_; 
v_sz_boxed_5676_ = lean_unbox_usize(v_sz_5672_);
lean_dec(v_sz_5672_);
v_i_boxed_5677_ = lean_unbox_usize(v_i_5673_);
lean_dec(v_i_5673_);
v_res_5678_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5(v_cwd_5670_, v_as_5671_, v_sz_boxed_5676_, v_i_boxed_5677_, v_b_5674_);
lean_dec_ref(v_as_5671_);
return v_res_5678_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11(lean_object* v_fst_5681_, lean_object* v_s_5682_){
_start:
{
lean_object* v___y_5684_; lean_object* v___x_5687_; lean_object* v___x_5688_; uint8_t v___x_5689_; 
v___x_5687_ = lean_unsigned_to_nat(0u);
v___x_5688_ = lean_string_utf8_byte_size(v_fst_5681_);
v___x_5689_ = lean_nat_dec_eq(v___x_5688_, v___x_5687_);
if (v___x_5689_ == 0)
{
lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; 
v___x_5690_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5690_, 0, v_fst_5681_);
lean_ctor_set(v___x_5690_, 1, v___x_5687_);
lean_ctor_set(v___x_5690_, 2, v___x_5688_);
v___x_5691_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_5690_);
v___x_5692_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_5692_, 0, v___x_5690_);
lean_ctor_set(v___x_5692_, 1, v___x_5691_);
lean_ctor_set(v___x_5692_, 2, v___x_5687_);
lean_ctor_set(v___x_5692_, 3, v___x_5687_);
v___y_5684_ = v___x_5692_;
goto v___jp_5683_;
}
else
{
lean_object* v___x_5693_; 
lean_dec_ref(v_fst_5681_);
v___x_5693_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11___closed__0));
v___y_5684_ = v___x_5693_;
goto v___jp_5683_;
}
v___jp_5683_:
{
uint8_t v___x_5685_; uint8_t v___x_5686_; 
v___x_5685_ = 0;
v___x_5686_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_5682_, v___y_5684_, v___x_5685_);
return v___x_5686_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11___boxed(lean_object* v_fst_5694_, lean_object* v_s_5695_){
_start:
{
uint8_t v_res_5696_; lean_object* v_r_5697_; 
v_res_5696_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11(v_fst_5694_, v_s_5695_);
lean_dec_ref(v_s_5695_);
v_r_5697_ = lean_box(v_res_5696_);
return v_r_5697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16(lean_object* v___x_5698_, lean_object* v_as_5699_, size_t v_i_5700_, size_t v_stop_5701_, lean_object* v_b_5702_){
_start:
{
lean_object* v___y_5704_; uint8_t v___x_5708_; 
v___x_5708_ = lean_usize_dec_eq(v_i_5700_, v_stop_5701_);
if (v___x_5708_ == 0)
{
lean_object* v___x_5709_; lean_object* v_snd_5710_; lean_object* v_hash_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5714_; uint8_t v___x_5715_; 
v___x_5709_ = lean_array_uget_borrowed(v_as_5699_, v_i_5700_);
v_snd_5710_ = lean_ctor_get(v___x_5709_, 1);
v_hash_5711_ = lean_ctor_get(v_snd_5710_, 0);
v___x_5712_ = lean_unsigned_to_nat(0u);
v___x_5713_ = lean_string_utf8_byte_size(v___x_5698_);
lean_inc_ref(v___x_5698_);
v___x_5714_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5714_, 0, v___x_5698_);
lean_ctor_set(v___x_5714_, 1, v___x_5712_);
lean_ctor_set(v___x_5714_, 2, v___x_5713_);
lean_inc_ref(v_hash_5711_);
v___x_5715_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11(v_hash_5711_, v___x_5714_);
lean_dec_ref_known(v___x_5714_, 3);
if (v___x_5715_ == 0)
{
v___y_5704_ = v_b_5702_;
goto v___jp_5703_;
}
else
{
lean_object* v___x_5716_; 
lean_inc(v_snd_5710_);
v___x_5716_ = lean_array_push(v_b_5702_, v_snd_5710_);
v___y_5704_ = v___x_5716_;
goto v___jp_5703_;
}
}
else
{
lean_dec_ref(v___x_5698_);
return v_b_5702_;
}
v___jp_5703_:
{
size_t v___x_5705_; size_t v___x_5706_; 
v___x_5705_ = ((size_t)1ULL);
v___x_5706_ = lean_usize_add(v_i_5700_, v___x_5705_);
v_i_5700_ = v___x_5706_;
v_b_5702_ = v___y_5704_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16___boxed(lean_object* v___x_5717_, lean_object* v_as_5718_, lean_object* v_i_5719_, lean_object* v_stop_5720_, lean_object* v_b_5721_){
_start:
{
size_t v_i_boxed_5722_; size_t v_stop_boxed_5723_; lean_object* v_res_5724_; 
v_i_boxed_5722_ = lean_unbox_usize(v_i_5719_);
lean_dec(v_i_5719_);
v_stop_boxed_5723_ = lean_unbox_usize(v_stop_5720_);
lean_dec(v_stop_5720_);
v_res_5724_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16(v___x_5717_, v_as_5718_, v_i_boxed_5722_, v_stop_boxed_5723_, v_b_5721_);
lean_dec_ref(v_as_5718_);
return v_res_5724_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12(lean_object* v___x_5727_, lean_object* v_as_5728_, lean_object* v_start_5729_, lean_object* v_stop_5730_){
_start:
{
lean_object* v___x_5731_; uint8_t v___x_5732_; 
v___x_5731_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___closed__0));
v___x_5732_ = lean_nat_dec_lt(v_start_5729_, v_stop_5730_);
if (v___x_5732_ == 0)
{
lean_dec_ref(v___x_5727_);
return v___x_5731_;
}
else
{
lean_object* v___x_5733_; uint8_t v___x_5734_; 
v___x_5733_ = lean_array_get_size(v_as_5728_);
v___x_5734_ = lean_nat_dec_le(v_stop_5730_, v___x_5733_);
if (v___x_5734_ == 0)
{
uint8_t v___x_5735_; 
v___x_5735_ = lean_nat_dec_lt(v_start_5729_, v___x_5733_);
if (v___x_5735_ == 0)
{
lean_dec_ref(v___x_5727_);
return v___x_5731_;
}
else
{
size_t v___x_5736_; size_t v___x_5737_; lean_object* v___x_5738_; 
v___x_5736_ = lean_usize_of_nat(v_start_5729_);
v___x_5737_ = lean_usize_of_nat(v___x_5733_);
v___x_5738_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16(v___x_5727_, v_as_5728_, v___x_5736_, v___x_5737_, v___x_5731_);
return v___x_5738_;
}
}
else
{
size_t v___x_5739_; size_t v___x_5740_; lean_object* v___x_5741_; 
v___x_5739_ = lean_usize_of_nat(v_start_5729_);
v___x_5740_ = lean_usize_of_nat(v_stop_5730_);
v___x_5741_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12_spec__16(v___x_5727_, v_as_5728_, v___x_5739_, v___x_5740_, v___x_5731_);
return v___x_5741_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___boxed(lean_object* v___x_5742_, lean_object* v_as_5743_, lean_object* v_start_5744_, lean_object* v_stop_5745_){
_start:
{
lean_object* v_res_5746_; 
v_res_5746_ = l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12(v___x_5742_, v_as_5743_, v_start_5744_, v_stop_5745_);
lean_dec(v_stop_5745_);
lean_dec(v_start_5744_);
lean_dec_ref(v_as_5743_);
return v_res_5746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__9(size_t v_sz_5747_, size_t v_i_5748_, lean_object* v_bs_5749_){
_start:
{
uint8_t v___x_5750_; 
v___x_5750_ = lean_usize_dec_lt(v_i_5748_, v_sz_5747_);
if (v___x_5750_ == 0)
{
return v_bs_5749_;
}
else
{
lean_object* v_v_5751_; lean_object* v_fst_5752_; lean_object* v___x_5753_; lean_object* v_bs_x27_5754_; size_t v___x_5755_; size_t v___x_5756_; lean_object* v___x_5757_; 
v_v_5751_ = lean_array_uget_borrowed(v_bs_5749_, v_i_5748_);
v_fst_5752_ = lean_ctor_get(v_v_5751_, 0);
lean_inc(v_fst_5752_);
v___x_5753_ = lean_unsigned_to_nat(0u);
v_bs_x27_5754_ = lean_array_uset(v_bs_5749_, v_i_5748_, v___x_5753_);
v___x_5755_ = ((size_t)1ULL);
v___x_5756_ = lean_usize_add(v_i_5748_, v___x_5755_);
v___x_5757_ = lean_array_uset(v_bs_x27_5754_, v_i_5748_, v_fst_5752_);
v_i_5748_ = v___x_5756_;
v_bs_5749_ = v___x_5757_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__9___boxed(lean_object* v_sz_5759_, lean_object* v_i_5760_, lean_object* v_bs_5761_){
_start:
{
size_t v_sz_boxed_5762_; size_t v_i_boxed_5763_; lean_object* v_res_5764_; 
v_sz_boxed_5762_ = lean_unbox_usize(v_sz_5759_);
lean_dec(v_sz_5759_);
v_i_boxed_5763_ = lean_unbox_usize(v_i_5760_);
lean_dec(v_i_5760_);
v_res_5764_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__9(v_sz_boxed_5762_, v_i_boxed_5763_, v_bs_5761_);
return v_res_5764_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__2(void){
_start:
{
lean_object* v___x_5770_; lean_object* v___x_5771_; 
v___x_5770_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__1));
v___x_5771_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_5770_);
return v___x_5771_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__3(void){
_start:
{
lean_object* v___x_5772_; lean_object* v___x_5773_; lean_object* v___x_5774_; lean_object* v___x_5775_; 
v___x_5772_ = lean_unsigned_to_nat(0u);
v___x_5773_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__2, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__2);
v___x_5774_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__1));
v___x_5775_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_5775_, 0, v___x_5774_);
lean_ctor_set(v___x_5775_, 1, v___x_5773_);
lean_ctor_set(v___x_5775_, 2, v___x_5772_);
lean_ctor_set(v___x_5775_, 3, v___x_5772_);
return v___x_5775_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13(lean_object* v_s_5776_){
_start:
{
lean_object* v___x_5777_; uint8_t v___x_5778_; uint8_t v___x_5779_; 
v___x_5777_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__3, &l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___closed__3);
v___x_5778_ = 0;
v___x_5779_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_5776_, v___x_5777_, v___x_5778_);
return v___x_5779_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13___boxed(lean_object* v_s_5780_){
_start:
{
uint8_t v_res_5781_; lean_object* v_r_5782_; 
v_res_5781_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13(v_s_5780_);
lean_dec_ref(v_s_5780_);
v_r_5782_ = lean_box(v_res_5781_);
return v_r_5782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21(lean_object* v___x_5783_, lean_object* v_as_5784_, size_t v_i_5785_, size_t v_stop_5786_, lean_object* v_b_5787_){
_start:
{
lean_object* v___y_5789_; uint8_t v___x_5793_; 
v___x_5793_ = lean_usize_dec_eq(v_i_5785_, v_stop_5786_);
if (v___x_5793_ == 0)
{
lean_object* v___x_5794_; lean_object* v_fst_5795_; lean_object* v_snd_5796_; lean_object* v___x_5797_; lean_object* v___x_5798_; lean_object* v___x_5799_; uint8_t v___x_5800_; 
v___x_5794_ = lean_array_uget_borrowed(v_as_5784_, v_i_5785_);
v_fst_5795_ = lean_ctor_get(v___x_5794_, 0);
v_snd_5796_ = lean_ctor_get(v___x_5794_, 1);
v___x_5797_ = lean_unsigned_to_nat(0u);
v___x_5798_ = lean_string_utf8_byte_size(v___x_5783_);
lean_inc_ref(v___x_5783_);
v___x_5799_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5799_, 0, v___x_5783_);
lean_ctor_set(v___x_5799_, 1, v___x_5797_);
lean_ctor_set(v___x_5799_, 2, v___x_5798_);
lean_inc(v_fst_5795_);
v___x_5800_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__11(v_fst_5795_, v___x_5799_);
lean_dec_ref_known(v___x_5799_, 3);
if (v___x_5800_ == 0)
{
v___y_5789_ = v_b_5787_;
goto v___jp_5788_;
}
else
{
lean_object* v___x_5801_; 
lean_inc(v_snd_5796_);
v___x_5801_ = lean_array_push(v_b_5787_, v_snd_5796_);
v___y_5789_ = v___x_5801_;
goto v___jp_5788_;
}
}
else
{
lean_dec_ref(v___x_5783_);
return v_b_5787_;
}
v___jp_5788_:
{
size_t v___x_5790_; size_t v___x_5791_; 
v___x_5790_ = ((size_t)1ULL);
v___x_5791_ = lean_usize_add(v_i_5785_, v___x_5790_);
v_i_5785_ = v___x_5791_;
v_b_5787_ = v___y_5789_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21___boxed(lean_object* v___x_5802_, lean_object* v_as_5803_, lean_object* v_i_5804_, lean_object* v_stop_5805_, lean_object* v_b_5806_){
_start:
{
size_t v_i_boxed_5807_; size_t v_stop_boxed_5808_; lean_object* v_res_5809_; 
v_i_boxed_5807_ = lean_unbox_usize(v_i_5804_);
lean_dec(v_i_5804_);
v_stop_boxed_5808_ = lean_unbox_usize(v_stop_5805_);
lean_dec(v_stop_5805_);
v_res_5809_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21(v___x_5802_, v_as_5803_, v_i_boxed_5807_, v_stop_boxed_5808_, v_b_5806_);
lean_dec_ref(v_as_5803_);
return v_res_5809_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16(lean_object* v___x_5810_, lean_object* v_as_5811_, lean_object* v_start_5812_, lean_object* v_stop_5813_){
_start:
{
lean_object* v___x_5814_; uint8_t v___x_5815_; 
v___x_5814_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12___closed__0));
v___x_5815_ = lean_nat_dec_lt(v_start_5812_, v_stop_5813_);
if (v___x_5815_ == 0)
{
lean_dec_ref(v___x_5810_);
return v___x_5814_;
}
else
{
lean_object* v___x_5816_; uint8_t v___x_5817_; 
v___x_5816_ = lean_array_get_size(v_as_5811_);
v___x_5817_ = lean_nat_dec_le(v_stop_5813_, v___x_5816_);
if (v___x_5817_ == 0)
{
uint8_t v___x_5818_; 
v___x_5818_ = lean_nat_dec_lt(v_start_5812_, v___x_5816_);
if (v___x_5818_ == 0)
{
lean_dec_ref(v___x_5810_);
return v___x_5814_;
}
else
{
size_t v___x_5819_; size_t v___x_5820_; lean_object* v___x_5821_; 
v___x_5819_ = lean_usize_of_nat(v_start_5812_);
v___x_5820_ = lean_usize_of_nat(v___x_5816_);
v___x_5821_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21(v___x_5810_, v_as_5811_, v___x_5819_, v___x_5820_, v___x_5814_);
return v___x_5821_;
}
}
else
{
size_t v___x_5822_; size_t v___x_5823_; lean_object* v___x_5824_; 
v___x_5822_ = lean_usize_of_nat(v_start_5812_);
v___x_5823_ = lean_usize_of_nat(v_stop_5813_);
v___x_5824_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16_spec__21(v___x_5810_, v_as_5811_, v___x_5822_, v___x_5823_, v___x_5814_);
return v___x_5824_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16___boxed(lean_object* v___x_5825_, lean_object* v_as_5826_, lean_object* v_start_5827_, lean_object* v_stop_5828_){
_start:
{
lean_object* v_res_5829_; 
v_res_5829_ = l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16(v___x_5825_, v_as_5826_, v_start_5827_, v_stop_5828_);
lean_dec(v_stop_5828_);
lean_dec(v_start_5827_);
lean_dec_ref(v_as_5826_);
return v_res_5829_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__2(void){
_start:
{
lean_object* v___x_5832_; lean_object* v___x_5833_; lean_object* v___x_5834_; 
v___x_5832_ = lean_box(0);
v___x_5833_ = lean_unsigned_to_nat(16u);
v___x_5834_ = lean_mk_array(v___x_5833_, v___x_5832_);
return v___x_5834_;
}
}
static lean_object* _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__3(void){
_start:
{
lean_object* v___x_5835_; lean_object* v___x_5836_; lean_object* v___x_5837_; 
v___x_5835_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__2, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__2_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__2);
v___x_5836_ = lean_unsigned_to_nat(0u);
v___x_5837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5837_, 0, v___x_5836_);
lean_ctor_set(v___x_5837_, 1, v___x_5835_);
return v___x_5837_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged(lean_object* v_r_5892_, lean_object* v_proxy_5893_, lean_object* v_a_5894_, lean_object* v_temp_5895_){
_start:
{
lean_object* v___x_5897_; lean_object* v_pending_5898_; lean_object* v_wdLabel_5899_; lean_object* v_cwd_5900_; lean_object* v___x_5901_; 
v___x_5897_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__0));
lean_inc_ref(v_temp_5895_);
v_pending_5898_ = l_System_FilePath_join(v_temp_5895_, v___x_5897_);
v_wdLabel_5899_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__1));
lean_inc_ref(v_pending_5898_);
v_cwd_5900_ = l_System_FilePath_join(v_pending_5898_, v_wdLabel_5899_);
lean_inc_ref(v_cwd_5900_);
v___x_5901_ = l_IO_FS_createDirAll(v_cwd_5900_);
if (lean_obj_tag(v___x_5901_) == 0)
{
lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v___x_5905_; lean_object* v___x_5906_; uint8_t v___x_5907_; lean_object* v___x_5908_; 
lean_dec_ref_known(v___x_5901_, 1);
v___x_5902_ = lean_unsigned_to_nat(0u);
v___x_5903_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_readEnviron___closed__0));
v___x_5904_ = lean_obj_once(&l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__3, &l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__3_once, _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__3);
v___x_5905_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__4));
lean_inc_ref(v_temp_5895_);
v___x_5906_ = l_System_FilePath_join(v_temp_5895_, v___x_5905_);
v___x_5907_ = 1;
v___x_5908_ = lean_io_prim_handle_mk(v___x_5906_, v___x_5907_);
if (lean_obj_tag(v___x_5908_) == 0)
{
lean_object* v_a_5909_; lean_object* v___x_5910_; lean_object* v___x_5911_; lean_object* v___x_5912_; size_t v_sz_5913_; size_t v___x_5914_; lean_object* v___x_5915_; 
v_a_5909_ = lean_ctor_get(v___x_5908_, 0);
lean_inc(v_a_5909_);
lean_dec_ref_known(v___x_5908_, 1);
v___x_5910_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered___closed__0));
lean_inc_ref(v_a_5894_);
v___x_5911_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_outputDirs(v_a_5894_);
v___x_5912_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__5));
v_sz_5913_ = lean_array_size(v___x_5911_);
v___x_5914_ = ((size_t)0ULL);
lean_inc_ref(v_cwd_5900_);
v___x_5915_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__3(v_cwd_5900_, v___x_5911_, v_sz_5913_, v___x_5914_, v___x_5912_);
lean_dec_ref(v___x_5911_);
if (lean_obj_tag(v___x_5915_) == 0)
{
lean_object* v_a_5916_; lean_object* v_fst_5917_; lean_object* v_snd_5918_; lean_object* v___x_5920_; uint8_t v_isShared_5921_; uint8_t v_isSharedCheck_6398_; 
v_a_5916_ = lean_ctor_get(v___x_5915_, 0);
lean_inc(v_a_5916_);
lean_dec_ref_known(v___x_5915_, 1);
v_fst_5917_ = lean_ctor_get(v_a_5916_, 0);
v_snd_5918_ = lean_ctor_get(v_a_5916_, 1);
v_isSharedCheck_6398_ = !lean_is_exclusive(v_a_5916_);
if (v_isSharedCheck_6398_ == 0)
{
v___x_5920_ = v_a_5916_;
v_isShared_5921_ = v_isSharedCheck_6398_;
goto v_resetjp_5919_;
}
else
{
lean_inc(v_snd_5918_);
lean_inc(v_fst_5917_);
lean_dec(v_a_5916_);
v___x_5920_ = lean_box(0);
v_isShared_5921_ = v_isSharedCheck_6398_;
goto v_resetjp_5919_;
}
v_resetjp_5919_:
{
lean_object* v_argv_5922_; lean_object* v_env_5923_; lean_object* v_platform_5924_; lean_object* v_timeoutSecs_5925_; lean_object* v_waitSecs_5926_; lean_object* v_inputs_5927_; lean_object* v_inputAliases_5928_; lean_object* v_outputs_5929_; lean_object* v_fetched_5930_; uint8_t v_skipCache_5931_; uint8_t v_doNotCache_5932_; lean_object* v_invocationId_5933_; lean_object* v_clientLabel_5934_; lean_object* v_target_5935_; uint8_t v___y_5937_; lean_object* v___y_5938_; lean_object* v___y_5939_; lean_object* v___y_5940_; lean_object* v___y_5941_; lean_object* v___x_5962_; 
v_argv_5922_ = lean_ctor_get(v_a_5894_, 0);
lean_inc_ref(v_argv_5922_);
v_env_5923_ = lean_ctor_get(v_a_5894_, 1);
lean_inc_ref(v_env_5923_);
v_platform_5924_ = lean_ctor_get(v_a_5894_, 2);
lean_inc_ref(v_platform_5924_);
v_timeoutSecs_5925_ = lean_ctor_get(v_a_5894_, 3);
lean_inc(v_timeoutSecs_5925_);
v_waitSecs_5926_ = lean_ctor_get(v_a_5894_, 4);
lean_inc(v_waitSecs_5926_);
v_inputs_5927_ = lean_ctor_get(v_a_5894_, 5);
lean_inc_ref(v_inputs_5927_);
v_inputAliases_5928_ = lean_ctor_get(v_a_5894_, 6);
lean_inc_ref(v_inputAliases_5928_);
v_outputs_5929_ = lean_ctor_get(v_a_5894_, 8);
lean_inc_ref(v_outputs_5929_);
v_fetched_5930_ = lean_ctor_get(v_a_5894_, 9);
lean_inc_ref(v_fetched_5930_);
v_skipCache_5931_ = lean_ctor_get_uint8(v_a_5894_, sizeof(void*)*13);
v_doNotCache_5932_ = lean_ctor_get_uint8(v_a_5894_, sizeof(void*)*13 + 1);
v_invocationId_5933_ = lean_ctor_get(v_a_5894_, 10);
lean_inc_ref(v_invocationId_5933_);
v_clientLabel_5934_ = lean_ctor_get(v_a_5894_, 11);
lean_inc_ref(v_clientLabel_5934_);
v_target_5935_ = lean_ctor_get(v_a_5894_, 12);
lean_inc_ref(v_target_5935_);
lean_dec_ref(v_a_5894_);
if (v_isShared_5921_ == 0)
{
lean_ctor_set(v___x_5920_, 0, v___x_5903_);
v___x_5962_ = v___x_5920_;
goto v_reusejp_5961_;
}
else
{
lean_object* v_reuseFailAlloc_6397_; 
v_reuseFailAlloc_6397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6397_, 0, v___x_5903_);
lean_ctor_set(v_reuseFailAlloc_6397_, 1, v_snd_5918_);
v___x_5962_ = v_reuseFailAlloc_6397_;
goto v_reusejp_5961_;
}
v___jp_5936_:
{
lean_object* v___x_5942_; lean_object* v___x_5943_; 
v___x_5942_ = lean_array_get_size(v_fetched_5930_);
v___x_5943_ = l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__10(v___y_5939_, v_r_5892_, v_fetched_5930_, v___x_5902_, v___x_5942_);
lean_dec_ref(v_fetched_5930_);
if (lean_obj_tag(v___x_5943_) == 0)
{
lean_object* v_a_5944_; lean_object* v___x_5946_; uint8_t v_isShared_5947_; uint8_t v_isSharedCheck_5952_; 
v_a_5944_ = lean_ctor_get(v___x_5943_, 0);
v_isSharedCheck_5952_ = !lean_is_exclusive(v___x_5943_);
if (v_isSharedCheck_5952_ == 0)
{
v___x_5946_ = v___x_5943_;
v_isShared_5947_ = v_isSharedCheck_5952_;
goto v_resetjp_5945_;
}
else
{
lean_inc(v_a_5944_);
lean_dec(v___x_5943_);
v___x_5946_ = lean_box(0);
v_isShared_5947_ = v_isSharedCheck_5952_;
goto v_resetjp_5945_;
}
v_resetjp_5945_:
{
lean_object* v___x_5948_; lean_object* v___x_5950_; 
v___x_5948_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_5948_, 0, v___y_5940_);
lean_ctor_set(v___x_5948_, 1, v___y_5938_);
lean_ctor_set(v___x_5948_, 2, v___y_5941_);
lean_ctor_set(v___x_5948_, 3, v_a_5944_);
lean_ctor_set_uint8(v___x_5948_, sizeof(void*)*4, v___y_5937_);
if (v_isShared_5947_ == 0)
{
lean_ctor_set(v___x_5946_, 0, v___x_5948_);
v___x_5950_ = v___x_5946_;
goto v_reusejp_5949_;
}
else
{
lean_object* v_reuseFailAlloc_5951_; 
v_reuseFailAlloc_5951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5951_, 0, v___x_5948_);
v___x_5950_ = v_reuseFailAlloc_5951_;
goto v_reusejp_5949_;
}
v_reusejp_5949_:
{
return v___x_5950_;
}
}
}
else
{
lean_object* v_a_5953_; lean_object* v___x_5955_; uint8_t v_isShared_5956_; uint8_t v_isSharedCheck_5960_; 
lean_dec_ref(v___y_5941_);
lean_dec_ref(v___y_5940_);
lean_dec_ref(v___y_5938_);
v_a_5953_ = lean_ctor_get(v___x_5943_, 0);
v_isSharedCheck_5960_ = !lean_is_exclusive(v___x_5943_);
if (v_isSharedCheck_5960_ == 0)
{
v___x_5955_ = v___x_5943_;
v_isShared_5956_ = v_isSharedCheck_5960_;
goto v_resetjp_5954_;
}
else
{
lean_inc(v_a_5953_);
lean_dec(v___x_5943_);
v___x_5955_ = lean_box(0);
v_isShared_5956_ = v_isSharedCheck_5960_;
goto v_resetjp_5954_;
}
v_resetjp_5954_:
{
lean_object* v___x_5958_; 
if (v_isShared_5956_ == 0)
{
v___x_5958_ = v___x_5955_;
goto v_reusejp_5957_;
}
else
{
lean_object* v_reuseFailAlloc_5959_; 
v_reuseFailAlloc_5959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5959_, 0, v_a_5953_);
v___x_5958_ = v_reuseFailAlloc_5959_;
goto v_reusejp_5957_;
}
v_reusejp_5957_:
{
return v___x_5958_;
}
}
}
}
v_reusejp_5961_:
{
lean_object* v___x_5963_; lean_object* v___x_5964_; size_t v_sz_5965_; lean_object* v___x_5966_; 
v___x_5963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5963_, 0, v___x_5904_);
lean_ctor_set(v___x_5963_, 1, v___x_5962_);
v___x_5964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5964_, 0, v_fst_5917_);
lean_ctor_set(v___x_5964_, 1, v___x_5963_);
v_sz_5965_ = lean_array_size(v_inputs_5927_);
lean_inc_ref(v_cwd_5900_);
v___x_5966_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__4(v_cwd_5900_, v_a_5909_, v_inputs_5927_, v_sz_5965_, v___x_5914_, v___x_5964_);
if (lean_obj_tag(v___x_5966_) == 0)
{
lean_object* v_a_5967_; lean_object* v_snd_5968_; lean_object* v_snd_5969_; lean_object* v_fst_5970_; lean_object* v_fst_5971_; lean_object* v___x_5973_; uint8_t v_isShared_5974_; uint8_t v_isSharedCheck_6387_; 
v_a_5967_ = lean_ctor_get(v___x_5966_, 0);
lean_inc(v_a_5967_);
lean_dec_ref_known(v___x_5966_, 1);
v_snd_5968_ = lean_ctor_get(v_a_5967_, 1);
lean_inc(v_snd_5968_);
v_snd_5969_ = lean_ctor_get(v_snd_5968_, 1);
lean_inc(v_snd_5969_);
v_fst_5970_ = lean_ctor_get(v_a_5967_, 0);
lean_inc(v_fst_5970_);
lean_dec(v_a_5967_);
v_fst_5971_ = lean_ctor_get(v_snd_5968_, 0);
v_isSharedCheck_6387_ = !lean_is_exclusive(v_snd_5968_);
if (v_isSharedCheck_6387_ == 0)
{
lean_object* v_unused_6388_; 
v_unused_6388_ = lean_ctor_get(v_snd_5968_, 1);
lean_dec(v_unused_6388_);
v___x_5973_ = v_snd_5968_;
v_isShared_5974_ = v_isSharedCheck_6387_;
goto v_resetjp_5972_;
}
else
{
lean_inc(v_fst_5971_);
lean_dec(v_snd_5968_);
v___x_5973_ = lean_box(0);
v_isShared_5974_ = v_isSharedCheck_6387_;
goto v_resetjp_5972_;
}
v_resetjp_5972_:
{
lean_object* v_fst_5975_; lean_object* v_snd_5976_; lean_object* v___x_5978_; uint8_t v_isShared_5979_; uint8_t v_isSharedCheck_6386_; 
v_fst_5975_ = lean_ctor_get(v_snd_5969_, 0);
v_snd_5976_ = lean_ctor_get(v_snd_5969_, 1);
v_isSharedCheck_6386_ = !lean_is_exclusive(v_snd_5969_);
if (v_isSharedCheck_6386_ == 0)
{
v___x_5978_ = v_snd_5969_;
v_isShared_5979_ = v_isSharedCheck_6386_;
goto v_resetjp_5977_;
}
else
{
lean_inc(v_snd_5976_);
lean_inc(v_fst_5975_);
lean_dec(v_snd_5969_);
v___x_5978_ = lean_box(0);
v_isShared_5979_ = v_isSharedCheck_6386_;
goto v_resetjp_5977_;
}
v_resetjp_5977_:
{
uint8_t v___y_5981_; lean_object* v___y_5982_; lean_object* v___y_5983_; lean_object* v___y_5984_; lean_object* v___y_5985_; uint8_t v___y_5989_; lean_object* v___y_5990_; lean_object* v___y_5991_; lean_object* v___y_5992_; lean_object* v___y_5993_; lean_object* v___y_5994_; lean_object* v___y_6004_; lean_object* v___y_6005_; uint32_t v_exitCode_6006_; lean_object* v_stderr_6007_; lean_object* v_fst_6008_; uint8_t v_snd_6009_; lean_object* v___y_6015_; uint8_t v___y_6016_; size_t v___y_6017_; lean_object* v___y_6018_; lean_object* v___y_6019_; lean_object* v___y_6020_; lean_object* v___y_6021_; lean_object* v___y_6068_; size_t v___y_6069_; uint8_t v___y_6070_; lean_object* v___y_6071_; lean_object* v___y_6072_; lean_object* v___y_6073_; lean_object* v___y_6074_; lean_object* v___y_6075_; lean_object* v___y_6076_; lean_object* v___y_6077_; lean_object* v___y_6110_; lean_object* v___y_6111_; lean_object* v___y_6112_; lean_object* v___y_6113_; lean_object* v___y_6114_; lean_object* v___y_6115_; lean_object* v___y_6116_; lean_object* v___y_6117_; lean_object* v___y_6118_; lean_object* v___y_6119_; lean_object* v___y_6120_; lean_object* v___y_6121_; lean_object* v___y_6122_; lean_object* v___y_6123_; lean_object* v___y_6124_; lean_object* v___y_6125_; size_t v___y_6126_; lean_object* v___y_6127_; lean_object* v___y_6128_; lean_object* v___y_6129_; lean_object* v___y_6130_; lean_object* v___y_6131_; lean_object* v___y_6132_; lean_object* v___y_6133_; lean_object* v___y_6134_; lean_object* v___y_6135_; lean_object* v___y_6136_; lean_object* v___y_6137_; lean_object* v___y_6138_; lean_object* v___y_6139_; lean_object* v___y_6140_; lean_object* v___y_6141_; lean_object* v___y_6142_; lean_object* v___y_6143_; lean_object* v___y_6176_; lean_object* v___y_6177_; lean_object* v___y_6178_; lean_object* v___y_6179_; lean_object* v___y_6180_; lean_object* v___y_6181_; lean_object* v___y_6182_; lean_object* v___y_6183_; lean_object* v___y_6184_; lean_object* v___y_6185_; lean_object* v___y_6186_; lean_object* v___y_6187_; lean_object* v___y_6188_; lean_object* v___y_6189_; size_t v___y_6190_; lean_object* v___y_6191_; lean_object* v___y_6192_; lean_object* v___y_6193_; lean_object* v___y_6194_; lean_object* v___y_6195_; lean_object* v___y_6196_; lean_object* v___y_6197_; lean_object* v___y_6198_; lean_object* v___y_6199_; lean_object* v___y_6200_; lean_object* v___y_6201_; lean_object* v___x_6219_; 
if (v_isShared_5979_ == 0)
{
lean_ctor_set(v___x_5978_, 0, v_fst_5971_);
v___x_6219_ = v___x_5978_;
goto v_reusejp_6218_;
}
else
{
lean_object* v_reuseFailAlloc_6385_; 
v_reuseFailAlloc_6385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6385_, 0, v_fst_5971_);
lean_ctor_set(v_reuseFailAlloc_6385_, 1, v_snd_5976_);
v___x_6219_ = v_reuseFailAlloc_6385_;
goto v_reusejp_6218_;
}
v___jp_5980_:
{
lean_object* v___x_5986_; lean_object* v___x_5987_; 
v___x_5986_ = lean_array_get_size(v_fst_5975_);
v___x_5987_ = l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__12(v___y_5983_, v_fst_5975_, v___x_5902_, v___x_5986_);
lean_dec(v_fst_5975_);
v___y_5937_ = v___y_5981_;
v___y_5938_ = v___y_5982_;
v___y_5939_ = v___y_5984_;
v___y_5940_ = v___y_5985_;
v___y_5941_ = v___x_5987_;
goto v___jp_5936_;
}
v___jp_5988_:
{
lean_object* v___x_5995_; lean_object* v___x_5996_; lean_object* v___x_5997_; uint8_t v___x_5998_; 
v___x_5995_ = lean_string_append(v___y_5992_, v___y_5994_);
lean_dec_ref(v___y_5994_);
v___x_5996_ = lean_string_utf8_byte_size(v___x_5995_);
lean_inc_ref(v___x_5995_);
v___x_5997_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5997_, 0, v___x_5995_);
lean_ctor_set(v___x_5997_, 1, v___x_5902_);
lean_ctor_set(v___x_5997_, 2, v___x_5996_);
v___x_5998_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__13(v___x_5997_);
if (v___x_5998_ == 0)
{
uint8_t v___x_5999_; 
v___x_5999_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__14(v___x_5997_);
if (v___x_5999_ == 0)
{
uint8_t v___x_6000_; 
v___x_6000_ = l_String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__15(v___x_5997_);
lean_dec_ref_known(v___x_5997_, 3);
if (v___x_6000_ == 0)
{
lean_dec_ref(v___x_5995_);
lean_dec(v_fst_5975_);
v___y_5937_ = v___y_5989_;
v___y_5938_ = v___y_5990_;
v___y_5939_ = v___y_5991_;
v___y_5940_ = v___y_5993_;
v___y_5941_ = v___x_5903_;
goto v___jp_5936_;
}
else
{
v___y_5981_ = v___y_5989_;
v___y_5982_ = v___y_5990_;
v___y_5983_ = v___x_5995_;
v___y_5984_ = v___y_5991_;
v___y_5985_ = v___y_5993_;
goto v___jp_5980_;
}
}
else
{
lean_dec_ref_known(v___x_5997_, 3);
v___y_5981_ = v___y_5989_;
v___y_5982_ = v___y_5990_;
v___y_5983_ = v___x_5995_;
v___y_5984_ = v___y_5991_;
v___y_5985_ = v___y_5993_;
goto v___jp_5980_;
}
}
else
{
lean_object* v___x_6001_; lean_object* v___x_6002_; 
lean_dec_ref_known(v___x_5997_, 3);
v___x_6001_ = lean_array_get_size(v_fst_5975_);
v___x_6002_ = l_Array_filterMapM___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__16(v___x_5995_, v_fst_5975_, v___x_5902_, v___x_6001_);
lean_dec(v_fst_5975_);
v___y_5937_ = v___y_5989_;
v___y_5938_ = v___y_5990_;
v___y_5939_ = v___y_5991_;
v___y_5940_ = v___y_5993_;
v___y_5941_ = v___x_6002_;
goto v___jp_5936_;
}
}
v___jp_6003_:
{
uint32_t v___x_6010_; uint8_t v___x_6011_; 
v___x_6010_ = 0;
v___x_6011_ = lean_uint32_dec_eq(v_exitCode_6006_, v___x_6010_);
if (v___x_6011_ == 0)
{
if (lean_obj_tag(v_fst_6008_) == 0)
{
v___y_5989_ = v_snd_6009_;
v___y_5990_ = v_fst_6008_;
v___y_5991_ = v___y_6004_;
v___y_5992_ = v_stderr_6007_;
v___y_5993_ = v___y_6005_;
v___y_5994_ = v___x_5910_;
goto v___jp_5988_;
}
else
{
lean_object* v_a_6012_; lean_object* v_message_6013_; 
v_a_6012_ = lean_ctor_get(v_fst_6008_, 0);
v_message_6013_ = lean_ctor_get(v_a_6012_, 1);
lean_inc_ref(v_message_6013_);
v___y_5989_ = v_snd_6009_;
v___y_5990_ = v_fst_6008_;
v___y_5991_ = v___y_6004_;
v___y_5992_ = v_stderr_6007_;
v___y_5993_ = v___y_6005_;
v___y_5994_ = v_message_6013_;
goto v___jp_5988_;
}
}
else
{
lean_dec_ref(v_stderr_6007_);
lean_dec(v_fst_5975_);
v___y_5937_ = v_snd_6009_;
v___y_5938_ = v_fst_6008_;
v___y_5939_ = v___y_6004_;
v___y_5940_ = v___y_6005_;
v___y_5941_ = v___x_5903_;
goto v___jp_5936_;
}
}
v___jp_6014_:
{
lean_object* v___x_6022_; lean_object* v___x_6023_; lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; lean_object* v___x_6028_; uint8_t v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; lean_object* v___x_6033_; lean_object* v___x_6034_; 
v___x_6022_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_callMarginSecs();
v___x_6023_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runProgram___closed__0));
v___x_6024_ = l_System_FilePath_join(v___y_6019_, v_wdLabel_5899_);
lean_inc_ref(v___x_6024_);
v___x_6025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6025_, 0, v___x_6024_);
v___x_6026_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of_spec__2(v___y_6017_, v___x_5914_, v_env_5923_);
v___x_6027_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ProxyConfig_of___closed__15));
v___x_6028_ = l_Array_append___redArg(v___x_6026_, v___x_6027_);
v___x_6029_ = 0;
v___x_6030_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_6030_, 0, v___x_6023_);
lean_ctor_set(v___x_6030_, 1, v___y_6020_);
lean_ctor_set(v___x_6030_, 2, v___y_6015_);
lean_ctor_set(v___x_6030_, 3, v___x_6025_);
lean_ctor_set(v___x_6030_, 4, v___x_6028_);
lean_ctor_set_uint8(v___x_6030_, sizeof(void*)*5, v___y_6016_);
lean_ctor_set_uint8(v___x_6030_, sizeof(void*)*5 + 1, v___x_6029_);
v___x_6031_ = lean_nat_add(v___y_6021_, v___x_6022_);
lean_dec(v___x_6022_);
lean_dec(v___y_6021_);
v___x_6032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6032_, 0, v___x_6031_);
v___x_6033_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noAnswer___closed__0));
lean_inc_ref(v_r_5892_);
v___x_6034_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_runChild(v_r_5892_, v___x_6030_, v___x_6032_, v___x_6033_);
if (lean_obj_tag(v___x_6034_) == 0)
{
lean_object* v_a_6035_; lean_object* v___x_6036_; 
v_a_6035_ = lean_ctor_get(v___x_6034_, 0);
lean_inc(v_a_6035_);
lean_dec_ref_known(v___x_6034_, 1);
v___x_6036_ = l_IO_FS_readFile(v___y_6018_);
lean_dec_ref(v___y_6018_);
if (lean_obj_tag(v___x_6036_) == 0)
{
lean_object* v_a_6037_; uint32_t v_exitCode_6038_; lean_object* v_stderr_6039_; lean_object* v___x_6040_; 
v_a_6037_ = lean_ctor_get(v___x_6036_, 0);
lean_inc(v_a_6037_);
lean_dec_ref_known(v___x_6036_, 1);
v_exitCode_6038_ = lean_ctor_get_uint32(v_a_6035_, sizeof(void*)*2);
v_stderr_6039_ = lean_ctor_get(v_a_6035_, 1);
lean_inc_ref(v_stderr_6039_);
v___x_6040_ = l_Lake_RemoteExec_parseReclientLog(v_a_6037_);
v___y_6004_ = v___x_6024_;
v___y_6005_ = v_a_6035_;
v_exitCode_6006_ = v_exitCode_6038_;
v_stderr_6007_ = v_stderr_6039_;
v_fst_6008_ = v___x_6040_;
v_snd_6009_ = v___y_6016_;
goto v___jp_6003_;
}
else
{
lean_object* v_a_6041_; lean_object* v___x_6043_; uint8_t v_isShared_6044_; uint8_t v_isSharedCheck_6058_; 
v_a_6041_ = lean_ctor_get(v___x_6036_, 0);
v_isSharedCheck_6058_ = !lean_is_exclusive(v___x_6036_);
if (v_isSharedCheck_6058_ == 0)
{
v___x_6043_ = v___x_6036_;
v_isShared_6044_ = v_isSharedCheck_6058_;
goto v_resetjp_6042_;
}
else
{
lean_inc(v_a_6041_);
lean_dec(v___x_6036_);
v___x_6043_ = lean_box(0);
v_isShared_6044_ = v_isSharedCheck_6058_;
goto v_resetjp_6042_;
}
v_resetjp_6042_:
{
uint32_t v_exitCode_6045_; lean_object* v_stderr_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; lean_object* v___x_6052_; lean_object* v___x_6053_; lean_object* v___x_6054_; lean_object* v___x_6056_; 
v_exitCode_6045_ = lean_ctor_get_uint32(v_a_6035_, sizeof(void*)*2);
v_stderr_6046_ = lean_ctor_get(v_a_6035_, 1);
lean_inc_ref(v_stderr_6046_);
v___x_6047_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__6));
v___x_6048_ = lean_uint32_to_nat(v_exitCode_6045_);
v___x_6049_ = l_Nat_reprFast(v___x_6048_);
v___x_6050_ = lean_string_append(v___x_6047_, v___x_6049_);
lean_dec_ref(v___x_6049_);
v___x_6051_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__7));
v___x_6052_ = lean_string_append(v___x_6050_, v___x_6051_);
v___x_6053_ = lean_io_error_to_string(v_a_6041_);
v___x_6054_ = lean_string_append(v___x_6052_, v___x_6053_);
lean_dec_ref(v___x_6053_);
if (v_isShared_6044_ == 0)
{
lean_ctor_set_tag(v___x_6043_, 0);
lean_ctor_set(v___x_6043_, 0, v___x_6054_);
v___x_6056_ = v___x_6043_;
goto v_reusejp_6055_;
}
else
{
lean_object* v_reuseFailAlloc_6057_; 
v_reuseFailAlloc_6057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6057_, 0, v___x_6054_);
v___x_6056_ = v_reuseFailAlloc_6057_;
goto v_reusejp_6055_;
}
v_reusejp_6055_:
{
v___y_6004_ = v___x_6024_;
v___y_6005_ = v_a_6035_;
v_exitCode_6006_ = v_exitCode_6045_;
v_stderr_6007_ = v_stderr_6046_;
v_fst_6008_ = v___x_6056_;
v_snd_6009_ = v___x_6029_;
goto v___jp_6003_;
}
}
}
}
else
{
lean_object* v_a_6059_; lean_object* v___x_6061_; uint8_t v_isShared_6062_; uint8_t v_isSharedCheck_6066_; 
lean_dec_ref(v___x_6024_);
lean_dec_ref(v___y_6018_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_fetched_5930_);
lean_dec_ref(v_r_5892_);
v_a_6059_ = lean_ctor_get(v___x_6034_, 0);
v_isSharedCheck_6066_ = !lean_is_exclusive(v___x_6034_);
if (v_isSharedCheck_6066_ == 0)
{
v___x_6061_ = v___x_6034_;
v_isShared_6062_ = v_isSharedCheck_6066_;
goto v_resetjp_6060_;
}
else
{
lean_inc(v_a_6059_);
lean_dec(v___x_6034_);
v___x_6061_ = lean_box(0);
v_isShared_6062_ = v_isSharedCheck_6066_;
goto v_resetjp_6060_;
}
v_resetjp_6060_:
{
lean_object* v___x_6064_; 
if (v_isShared_6062_ == 0)
{
v___x_6064_ = v___x_6061_;
goto v_reusejp_6063_;
}
else
{
lean_object* v_reuseFailAlloc_6065_; 
v_reuseFailAlloc_6065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6065_, 0, v_a_6059_);
v___x_6064_ = v_reuseFailAlloc_6065_;
goto v_reusejp_6063_;
}
v_reusejp_6063_:
{
return v___x_6064_;
}
}
}
}
v___jp_6067_:
{
lean_object* v___x_6078_; lean_object* v___x_6079_; lean_object* v___x_6080_; lean_object* v___x_6081_; 
v___x_6078_ = l_Array_append___redArg(v___y_6068_, v___y_6077_);
lean_dec_ref(v___y_6077_);
v___x_6079_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__9));
v___x_6080_ = l_Array_append___redArg(v___x_6078_, v___x_6079_);
v___x_6081_ = l_Array_append___redArg(v___x_6080_, v_argv_5922_);
lean_dec_ref(v_argv_5922_);
if (lean_obj_tag(v___y_6076_) == 0)
{
lean_dec_ref(v___y_6075_);
lean_dec_ref(v_target_5935_);
v___y_6015_ = v___x_6081_;
v___y_6016_ = v___y_6070_;
v___y_6017_ = v___y_6069_;
v___y_6018_ = v___y_6072_;
v___y_6019_ = v___y_6071_;
v___y_6020_ = v___y_6073_;
v___y_6021_ = v___y_6074_;
goto v___jp_6014_;
}
else
{
lean_object* v___x_6082_; lean_object* v___x_6083_; lean_object* v___x_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; lean_object* v___x_6087_; lean_object* v___x_6088_; lean_object* v___x_6089_; lean_object* v___x_6090_; lean_object* v___x_6091_; lean_object* v___x_6092_; lean_object* v___x_6093_; lean_object* v___x_6094_; lean_object* v___x_6095_; lean_object* v___x_6096_; lean_object* v___x_6097_; lean_object* v___x_6098_; lean_object* v___x_6099_; 
lean_dec_ref_known(v___y_6076_, 1);
v___x_6082_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__10));
v___x_6083_ = lean_string_append(v___x_6082_, v___y_6073_);
v___x_6084_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__11));
v___x_6085_ = lean_string_append(v___x_6083_, v___x_6084_);
v___x_6086_ = lean_string_append(v___x_6085_, v___y_6075_);
lean_dec_ref(v___y_6075_);
v___x_6087_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__12));
v___x_6088_ = lean_string_append(v___x_6086_, v___x_6087_);
v___x_6089_ = lean_string_append(v___x_6088_, v_target_5935_);
lean_dec_ref(v_target_5935_);
v___x_6090_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__13));
v___x_6091_ = lean_string_append(v___x_6089_, v___x_6090_);
v___x_6092_ = lean_string_append(v___x_6091_, v___y_6071_);
v___x_6093_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__8));
v___x_6094_ = lean_string_append(v___x_6092_, v___x_6093_);
v___x_6095_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__14));
lean_inc_ref(v___y_6072_);
v___x_6096_ = l_System_FilePath_addExtension(v___y_6072_, v___x_6095_);
v___x_6097_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyBase_x3f___closed__5));
lean_inc_ref(v___x_6094_);
v___x_6098_ = lean_string_append(v___x_6094_, v___x_6097_);
v___x_6099_ = l_IO_FS_writeFile(v___x_6096_, v___x_6098_);
lean_dec_ref(v___x_6098_);
lean_dec_ref(v___x_6096_);
if (lean_obj_tag(v___x_6099_) == 0)
{
lean_object* v___x_6100_; 
lean_dec_ref_known(v___x_6099_, 1);
v___x_6100_ = l_Lake_eprintInfoProcess(v___x_6094_);
lean_dec_ref(v___x_6094_);
v___y_6015_ = v___x_6081_;
v___y_6016_ = v___y_6070_;
v___y_6017_ = v___y_6069_;
v___y_6018_ = v___y_6072_;
v___y_6019_ = v___y_6071_;
v___y_6020_ = v___y_6073_;
v___y_6021_ = v___y_6074_;
goto v___jp_6014_;
}
else
{
lean_object* v_a_6101_; lean_object* v___x_6103_; uint8_t v_isShared_6104_; uint8_t v_isSharedCheck_6108_; 
lean_dec_ref(v___x_6094_);
lean_dec_ref(v___x_6081_);
lean_dec(v___y_6074_);
lean_dec_ref(v___y_6073_);
lean_dec_ref(v___y_6072_);
lean_dec_ref(v___y_6071_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_fetched_5930_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_r_5892_);
v_a_6101_ = lean_ctor_get(v___x_6099_, 0);
v_isSharedCheck_6108_ = !lean_is_exclusive(v___x_6099_);
if (v_isSharedCheck_6108_ == 0)
{
v___x_6103_ = v___x_6099_;
v_isShared_6104_ = v_isSharedCheck_6108_;
goto v_resetjp_6102_;
}
else
{
lean_inc(v_a_6101_);
lean_dec(v___x_6099_);
v___x_6103_ = lean_box(0);
v_isShared_6104_ = v_isSharedCheck_6108_;
goto v_resetjp_6102_;
}
v_resetjp_6102_:
{
lean_object* v___x_6106_; 
if (v_isShared_6104_ == 0)
{
v___x_6106_ = v___x_6103_;
goto v_reusejp_6105_;
}
else
{
lean_object* v_reuseFailAlloc_6107_; 
v_reuseFailAlloc_6107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6107_, 0, v_a_6101_);
v___x_6106_ = v_reuseFailAlloc_6107_;
goto v_reusejp_6105_;
}
v_reusejp_6105_:
{
return v___x_6106_;
}
}
}
}
}
v___jp_6109_:
{
lean_object* v___x_6144_; lean_object* v___x_6145_; lean_object* v___x_6146_; lean_object* v___x_6147_; lean_object* v___x_6148_; lean_object* v___x_6149_; lean_object* v___x_6150_; lean_object* v___x_6151_; lean_object* v___x_6152_; lean_object* v___x_6153_; lean_object* v___x_6154_; lean_object* v___x_6155_; lean_object* v___x_6156_; lean_object* v___x_6157_; lean_object* v___x_6158_; lean_object* v___x_6159_; lean_object* v___x_6160_; lean_object* v___x_6161_; lean_object* v___x_6162_; lean_object* v___x_6163_; lean_object* v___x_6164_; lean_object* v___x_6165_; lean_object* v___x_6166_; lean_object* v___x_6167_; lean_object* v___x_6168_; lean_object* v___x_6169_; lean_object* v___x_6170_; lean_object* v___x_6171_; lean_object* v___x_6172_; uint8_t v___x_6173_; 
lean_inc_ref(v___y_6137_);
v___x_6144_ = lean_string_append(v___y_6137_, v___y_6143_);
lean_dec_ref(v___y_6143_);
v___x_6145_ = lean_unsigned_to_nat(26u);
v___x_6146_ = lean_mk_empty_array_with_capacity(v___x_6145_);
v___x_6147_ = lean_array_push(v___x_6146_, v___y_6123_);
lean_inc_ref(v___y_6120_);
v___x_6148_ = lean_array_push(v___x_6147_, v___y_6120_);
lean_inc_ref(v___y_6118_);
v___x_6149_ = lean_array_push(v___x_6148_, v___y_6118_);
lean_inc_ref(v___y_6113_);
v___x_6150_ = lean_array_push(v___x_6149_, v___y_6113_);
lean_inc_ref(v___y_6134_);
v___x_6151_ = lean_array_push(v___x_6150_, v___y_6134_);
v___x_6152_ = lean_array_push(v___x_6151_, v___y_6130_);
v___x_6153_ = lean_array_push(v___x_6152_, v___y_6111_);
v___x_6154_ = lean_array_push(v___x_6153_, v___y_6133_);
lean_inc_ref(v___y_6116_);
v___x_6155_ = lean_array_push(v___x_6154_, v___y_6116_);
v___x_6156_ = lean_array_push(v___x_6155_, v___y_6121_);
v___x_6157_ = lean_array_push(v___x_6156_, v___y_6119_);
lean_inc_ref(v___y_6129_);
v___x_6158_ = lean_array_push(v___x_6157_, v___y_6129_);
lean_inc_ref(v___y_6127_);
v___x_6159_ = lean_array_push(v___x_6158_, v___y_6127_);
v___x_6160_ = lean_array_push(v___x_6159_, v___y_6124_);
v___x_6161_ = lean_array_push(v___x_6160_, v___y_6125_);
v___x_6162_ = lean_array_push(v___x_6161_, v___y_6110_);
v___x_6163_ = lean_array_push(v___x_6162_, v___y_6112_);
v___x_6164_ = lean_array_push(v___x_6163_, v___y_6132_);
lean_inc_ref(v___y_6114_);
v___x_6165_ = lean_array_push(v___x_6164_, v___y_6114_);
v___x_6166_ = lean_array_push(v___x_6165_, v___y_6136_);
v___x_6167_ = lean_array_push(v___x_6166_, v___y_6138_);
v___x_6168_ = lean_array_push(v___x_6167_, v___y_6117_);
lean_inc_ref(v___y_6122_);
v___x_6169_ = lean_array_push(v___x_6168_, v___y_6122_);
v___x_6170_ = lean_array_push(v___x_6169_, v___y_6141_);
v___x_6171_ = lean_array_push(v___x_6170_, v___y_6142_);
v___x_6172_ = lean_array_push(v___x_6171_, v___x_6144_);
v___x_6173_ = 1;
if (v_doNotCache_5932_ == 0)
{
v___y_6068_ = v___x_6172_;
v___y_6069_ = v___y_6126_;
v___y_6070_ = v___x_6173_;
v___y_6071_ = v___y_6115_;
v___y_6072_ = v___y_6135_;
v___y_6073_ = v___y_6128_;
v___y_6074_ = v___y_6131_;
v___y_6075_ = v___y_6140_;
v___y_6076_ = v___y_6139_;
v___y_6077_ = v___x_5903_;
goto v___jp_6067_;
}
else
{
lean_object* v___x_6174_; 
v___x_6174_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__16));
v___y_6068_ = v___x_6172_;
v___y_6069_ = v___y_6126_;
v___y_6070_ = v___x_6173_;
v___y_6071_ = v___y_6115_;
v___y_6072_ = v___y_6135_;
v___y_6073_ = v___y_6128_;
v___y_6074_ = v___y_6131_;
v___y_6075_ = v___y_6140_;
v___y_6076_ = v___y_6139_;
v___y_6077_ = v___x_6174_;
goto v___jp_6067_;
}
}
v___jp_6175_:
{
lean_object* v___x_6202_; lean_object* v___x_6203_; lean_object* v___x_6204_; lean_object* v___x_6205_; lean_object* v___x_6206_; lean_object* v___x_6207_; lean_object* v___x_6208_; lean_object* v___x_6209_; lean_object* v___x_6210_; lean_object* v___x_6211_; lean_object* v___x_6212_; lean_object* v___x_6213_; lean_object* v___x_6214_; lean_object* v___x_6215_; lean_object* v___x_6216_; 
lean_inc_ref(v___y_6186_);
v___x_6202_ = lean_string_append(v___y_6186_, v___y_6201_);
v___x_6203_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__17));
v___x_6204_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__18));
lean_inc_ref(v_fetched_5930_);
v___x_6205_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_downloadRegex(v_fetched_5930_);
v___x_6206_ = lean_string_append(v___x_6204_, v___x_6205_);
lean_dec_ref(v___x_6205_);
v___x_6207_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__19));
v___x_6208_ = lean_string_append(v___x_6207_, v_invocationId_5933_);
lean_dec_ref(v_invocationId_5933_);
v___x_6209_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__20));
v___x_6210_ = lean_string_append(v___x_6209_, v_clientLabel_5934_);
lean_dec_ref(v_clientLabel_5934_);
v___x_6211_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__21));
v___x_6212_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__22));
v___x_6213_ = lean_string_append(v___x_6212_, v_target_5935_);
v___x_6214_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__23));
v___x_6215_ = lean_string_append(v___x_6214_, v___y_6198_);
v___x_6216_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__10));
if (lean_obj_tag(v___y_6200_) == 0)
{
v___y_6110_ = v___y_6176_;
v___y_6111_ = v___y_6178_;
v___y_6112_ = v___y_6177_;
v___y_6113_ = v___y_6179_;
v___y_6114_ = v___x_6203_;
v___y_6115_ = v___y_6180_;
v___y_6116_ = v___y_6181_;
v___y_6117_ = v___x_6210_;
v___y_6118_ = v___y_6182_;
v___y_6119_ = v___y_6184_;
v___y_6120_ = v___y_6183_;
v___y_6121_ = v___y_6185_;
v___y_6122_ = v___x_6211_;
v___y_6123_ = v___y_6187_;
v___y_6124_ = v___y_6188_;
v___y_6125_ = v___y_6189_;
v___y_6126_ = v___y_6190_;
v___y_6127_ = v___y_6191_;
v___y_6128_ = v___y_6192_;
v___y_6129_ = v___y_6193_;
v___y_6130_ = v___y_6194_;
v___y_6131_ = v___y_6195_;
v___y_6132_ = v___x_6202_;
v___y_6133_ = v___y_6196_;
v___y_6134_ = v___y_6197_;
v___y_6135_ = v___y_6198_;
v___y_6136_ = v___x_6206_;
v___y_6137_ = v___x_6216_;
v___y_6138_ = v___x_6208_;
v___y_6139_ = v___y_6200_;
v___y_6140_ = v___y_6199_;
v___y_6141_ = v___x_6213_;
v___y_6142_ = v___x_6215_;
v___y_6143_ = v_temp_5895_;
goto v___jp_6109_;
}
else
{
lean_object* v_val_6217_; 
lean_dec_ref(v_temp_5895_);
v_val_6217_ = lean_ctor_get(v___y_6200_, 0);
lean_inc(v_val_6217_);
v___y_6110_ = v___y_6176_;
v___y_6111_ = v___y_6178_;
v___y_6112_ = v___y_6177_;
v___y_6113_ = v___y_6179_;
v___y_6114_ = v___x_6203_;
v___y_6115_ = v___y_6180_;
v___y_6116_ = v___y_6181_;
v___y_6117_ = v___x_6210_;
v___y_6118_ = v___y_6182_;
v___y_6119_ = v___y_6184_;
v___y_6120_ = v___y_6183_;
v___y_6121_ = v___y_6185_;
v___y_6122_ = v___x_6211_;
v___y_6123_ = v___y_6187_;
v___y_6124_ = v___y_6188_;
v___y_6125_ = v___y_6189_;
v___y_6126_ = v___y_6190_;
v___y_6127_ = v___y_6191_;
v___y_6128_ = v___y_6192_;
v___y_6129_ = v___y_6193_;
v___y_6130_ = v___y_6194_;
v___y_6131_ = v___y_6195_;
v___y_6132_ = v___x_6202_;
v___y_6133_ = v___y_6196_;
v___y_6134_ = v___y_6197_;
v___y_6135_ = v___y_6198_;
v___y_6136_ = v___x_6206_;
v___y_6137_ = v___x_6216_;
v___y_6138_ = v___x_6208_;
v___y_6139_ = v___y_6200_;
v___y_6140_ = v___y_6199_;
v___y_6141_ = v___x_6213_;
v___y_6142_ = v___x_6215_;
v___y_6143_ = v_val_6217_;
goto v___jp_6109_;
}
}
v_reusejp_6218_:
{
lean_object* v___x_6221_; 
if (v_isShared_5974_ == 0)
{
lean_ctor_set(v___x_5973_, 1, v___x_6219_);
lean_ctor_set(v___x_5973_, 0, v_fst_5970_);
v___x_6221_ = v___x_5973_;
goto v_reusejp_6220_;
}
else
{
lean_object* v_reuseFailAlloc_6384_; 
v_reuseFailAlloc_6384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6384_, 0, v_fst_5970_);
lean_ctor_set(v_reuseFailAlloc_6384_, 1, v___x_6219_);
v___x_6221_ = v_reuseFailAlloc_6384_;
goto v_reusejp_6220_;
}
v_reusejp_6220_:
{
size_t v_sz_6222_; lean_object* v___x_6223_; 
v_sz_6222_ = lean_array_size(v_inputAliases_5928_);
v___x_6223_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__5(v_cwd_5900_, v_inputAliases_5928_, v_sz_6222_, v___x_5914_, v___x_6221_);
lean_dec_ref(v_inputAliases_5928_);
if (lean_obj_tag(v___x_6223_) == 0)
{
lean_object* v_a_6224_; lean_object* v_snd_6225_; lean_object* v_fst_6226_; lean_object* v_snd_6227_; size_t v_sz_6228_; lean_object* v___x_6229_; 
v_a_6224_ = lean_ctor_get(v___x_6223_, 0);
lean_inc(v_a_6224_);
lean_dec_ref_known(v___x_6223_, 1);
v_snd_6225_ = lean_ctor_get(v_a_6224_, 1);
lean_inc(v_snd_6225_);
v_fst_6226_ = lean_ctor_get(v_a_6224_, 0);
lean_inc(v_fst_6226_);
lean_dec(v_a_6224_);
v_snd_6227_ = lean_ctor_get(v_snd_6225_, 1);
lean_inc(v_snd_6227_);
lean_dec(v_snd_6225_);
v_sz_6228_ = lean_array_size(v_outputs_5929_);
v___x_6229_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__6(v_outputs_5929_, v_sz_6228_, v___x_5914_, v___x_5903_);
lean_dec_ref(v_outputs_5929_);
if (lean_obj_tag(v___x_6229_) == 0)
{
lean_object* v_a_6230_; lean_object* v___y_6232_; lean_object* v___y_6233_; lean_object* v___y_6234_; lean_object* v___y_6235_; lean_object* v___y_6236_; lean_object* v___y_6237_; lean_object* v___y_6238_; lean_object* v___y_6286_; lean_object* v___y_6287_; lean_object* v___y_6288_; lean_object* v___y_6289_; lean_object* v___y_6290_; lean_object* v___y_6291_; lean_object* v___y_6292_; lean_object* v___y_6293_; lean_object* v_physical_6298_; lean_object* v___x_6354_; 
v_a_6230_ = lean_ctor_get(v___x_6229_, 0);
lean_inc(v_a_6230_);
lean_dec_ref_known(v___x_6229_, 1);
v___x_6354_ = lean_io_prim_handle_flush(v_a_5909_);
lean_dec(v_a_5909_);
if (lean_obj_tag(v___x_6354_) == 0)
{
lean_object* v___x_6355_; uint8_t v___x_6356_; 
lean_dec_ref_known(v___x_6354_, 1);
v___x_6355_ = lean_array_get_size(v_inputs_5927_);
lean_dec_ref(v_inputs_5927_);
v___x_6356_ = lean_nat_dec_eq(v___x_6355_, v___x_5902_);
if (v___x_6356_ == 0)
{
v_physical_6298_ = v_fst_6226_;
goto v___jp_6297_;
}
else
{
lean_object* v___x_6357_; uint8_t v___x_6358_; 
v___x_6357_ = lean_array_get_size(v_fst_6226_);
v___x_6358_ = lean_nat_dec_eq(v___x_6357_, v___x_5902_);
if (v___x_6358_ == 0)
{
v_physical_6298_ = v_fst_6226_;
goto v___jp_6297_;
}
else
{
lean_object* v___x_6359_; 
lean_dec(v_fst_6226_);
v___x_6359_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__46));
v_physical_6298_ = v___x_6359_;
goto v___jp_6297_;
}
}
}
else
{
lean_object* v_a_6360_; lean_object* v___x_6362_; uint8_t v_isShared_6363_; uint8_t v_isSharedCheck_6367_; 
lean_dec(v_a_6230_);
lean_dec(v_snd_6227_);
lean_dec(v_fst_6226_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec_ref(v_inputs_5927_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6360_ = lean_ctor_get(v___x_6354_, 0);
v_isSharedCheck_6367_ = !lean_is_exclusive(v___x_6354_);
if (v_isSharedCheck_6367_ == 0)
{
v___x_6362_ = v___x_6354_;
v_isShared_6363_ = v_isSharedCheck_6367_;
goto v_resetjp_6361_;
}
else
{
lean_inc(v_a_6360_);
lean_dec(v___x_6354_);
v___x_6362_ = lean_box(0);
v_isShared_6363_ = v_isSharedCheck_6367_;
goto v_resetjp_6361_;
}
v_resetjp_6361_:
{
lean_object* v___x_6365_; 
if (v_isShared_6363_ == 0)
{
v___x_6365_ = v___x_6362_;
goto v_reusejp_6364_;
}
else
{
lean_object* v_reuseFailAlloc_6366_; 
v_reuseFailAlloc_6366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6366_, 0, v_a_6360_);
v___x_6365_ = v_reuseFailAlloc_6366_;
goto v_reusejp_6364_;
}
v_reusejp_6364_:
{
return v___x_6365_;
}
}
}
v___jp_6231_:
{
lean_object* v___x_6239_; lean_object* v___x_6240_; lean_object* v___x_6241_; lean_object* v___x_6242_; lean_object* v___x_6243_; lean_object* v___x_6244_; lean_object* v___x_6245_; lean_object* v___x_6246_; lean_object* v___x_6247_; lean_object* v___x_6248_; lean_object* v___x_6249_; lean_object* v___x_6250_; lean_object* v___x_6251_; lean_object* v___x_6252_; lean_object* v___x_6253_; lean_object* v___x_6254_; lean_object* v___x_6255_; lean_object* v___x_6256_; lean_object* v___x_6257_; lean_object* v___x_6258_; lean_object* v___x_6259_; lean_object* v___x_6260_; lean_object* v___x_6261_; lean_object* v___x_6262_; lean_object* v___x_6263_; lean_object* v___x_6264_; size_t v_sz_6265_; lean_object* v___x_6266_; lean_object* v___x_6267_; lean_object* v___x_6268_; lean_object* v___x_6269_; lean_object* v___x_6270_; lean_object* v___x_6271_; lean_object* v___x_6272_; lean_object* v___x_6273_; lean_object* v___x_6274_; lean_object* v___x_6275_; lean_object* v___x_6276_; lean_object* v___x_6277_; lean_object* v___x_6278_; lean_object* v___x_6279_; lean_object* v___x_6280_; lean_object* v___x_6281_; lean_object* v___x_6282_; 
v___x_6239_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_startProxy___closed__7));
v___x_6240_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxySocket(v_proxy_5893_);
v___x_6241_ = lean_string_append(v___x_6239_, v___x_6240_);
lean_dec_ref(v___x_6240_);
v___x_6242_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__24));
v___x_6243_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__25));
v___x_6244_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__26));
v___x_6245_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__27));
v___x_6246_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__28));
v___x_6247_ = lean_string_append(v___x_6246_, v___y_6232_);
v___x_6248_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__29));
v___x_6249_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__30));
v___x_6250_ = lean_array_to_list(v___y_6234_);
v___x_6251_ = l_String_intercalate(v___x_6249_, v___x_6250_);
v___x_6252_ = lean_string_append(v___x_6248_, v___x_6251_);
lean_dec_ref(v___x_6251_);
v___x_6253_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__31));
v___x_6254_ = lean_string_append(v___x_6253_, v___y_6237_);
lean_dec_ref(v___y_6237_);
v___x_6255_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__32));
v___x_6256_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__33));
v___x_6257_ = lean_string_append(v___x_6256_, v___x_5906_);
lean_dec_ref(v___x_5906_);
v___x_6258_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__34));
v___x_6259_ = lean_array_to_list(v_a_6230_);
v___x_6260_ = l_String_intercalate(v___x_6249_, v___x_6259_);
v___x_6261_ = lean_string_append(v___x_6258_, v___x_6260_);
lean_dec_ref(v___x_6260_);
v___x_6262_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__35));
v___x_6263_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__36));
v___x_6264_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__37));
v_sz_6265_ = lean_array_size(v_env_5923_);
lean_inc_ref(v_env_5923_);
v___x_6266_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__9(v_sz_6265_, v___x_5914_, v_env_5923_);
v___x_6267_ = lean_array_to_list(v___x_6266_);
v___x_6268_ = l_String_intercalate(v___x_6249_, v___x_6267_);
v___x_6269_ = lean_string_append(v___x_6264_, v___x_6268_);
lean_dec_ref(v___x_6268_);
v___x_6270_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__38));
v___x_6271_ = lean_string_append(v___x_6270_, v_platform_5924_);
lean_dec_ref(v_platform_5924_);
v___x_6272_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__39));
lean_inc(v_timeoutSecs_5925_);
v___x_6273_ = l_Nat_reprFast(v_timeoutSecs_5925_);
v___x_6274_ = lean_string_append(v___x_6272_, v___x_6273_);
lean_dec_ref(v___x_6273_);
v___x_6275_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__40));
v___x_6276_ = lean_string_append(v___x_6274_, v___x_6275_);
v___x_6277_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__41));
v___x_6278_ = lean_nat_add(v_timeoutSecs_5925_, v_waitSecs_5926_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_inc(v___x_6278_);
v___x_6279_ = l_Nat_reprFast(v___x_6278_);
v___x_6280_ = lean_string_append(v___x_6277_, v___x_6279_);
lean_dec_ref(v___x_6279_);
v___x_6281_ = lean_string_append(v___x_6280_, v___x_6275_);
v___x_6282_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__42));
if (v_skipCache_5931_ == 0)
{
lean_object* v___x_6283_; 
v___x_6283_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_RemoteExec_Reclient_start_spec__0___closed__0));
v___y_6176_ = v___x_6276_;
v___y_6177_ = v___x_6281_;
v___y_6178_ = v___x_6252_;
v___y_6179_ = v___x_6244_;
v___y_6180_ = v___y_6232_;
v___y_6181_ = v___x_6255_;
v___y_6182_ = v___x_6243_;
v___y_6183_ = v___x_6242_;
v___y_6184_ = v___x_6261_;
v___y_6185_ = v___x_6257_;
v___y_6186_ = v___x_6282_;
v___y_6187_ = v___x_6241_;
v___y_6188_ = v___x_6269_;
v___y_6189_ = v___x_6271_;
v___y_6190_ = v_sz_6265_;
v___y_6191_ = v___x_6263_;
v___y_6192_ = v___y_6233_;
v___y_6193_ = v___x_6262_;
v___y_6194_ = v___x_6247_;
v___y_6195_ = v___x_6278_;
v___y_6196_ = v___x_6254_;
v___y_6197_ = v___x_6245_;
v___y_6198_ = v___y_6238_;
v___y_6199_ = v___y_6236_;
v___y_6200_ = v___y_6235_;
v___y_6201_ = v___x_6283_;
goto v___jp_6175_;
}
else
{
lean_object* v___x_6284_; 
v___x_6284_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_start___closed__2));
v___y_6176_ = v___x_6276_;
v___y_6177_ = v___x_6281_;
v___y_6178_ = v___x_6252_;
v___y_6179_ = v___x_6244_;
v___y_6180_ = v___y_6232_;
v___y_6181_ = v___x_6255_;
v___y_6182_ = v___x_6243_;
v___y_6183_ = v___x_6242_;
v___y_6184_ = v___x_6261_;
v___y_6185_ = v___x_6257_;
v___y_6186_ = v___x_6282_;
v___y_6187_ = v___x_6241_;
v___y_6188_ = v___x_6269_;
v___y_6189_ = v___x_6271_;
v___y_6190_ = v_sz_6265_;
v___y_6191_ = v___x_6263_;
v___y_6192_ = v___y_6233_;
v___y_6193_ = v___x_6262_;
v___y_6194_ = v___x_6247_;
v___y_6195_ = v___x_6278_;
v___y_6196_ = v___x_6254_;
v___y_6197_ = v___x_6245_;
v___y_6198_ = v___y_6238_;
v___y_6199_ = v___y_6236_;
v___y_6200_ = v___y_6235_;
v___y_6201_ = v___x_6284_;
goto v___jp_6175_;
}
}
v___jp_6285_:
{
lean_object* v___x_6294_; lean_object* v___x_6295_; lean_object* v___x_6296_; 
v___x_6294_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_place___closed__10));
v___x_6295_ = lean_string_append(v___y_6293_, v___x_6294_);
v___x_6296_ = l_System_FilePath_join(v___y_6288_, v___x_6295_);
v___y_6232_ = v___y_6286_;
v___y_6233_ = v___y_6287_;
v___y_6234_ = v___y_6289_;
v___y_6235_ = v___y_6291_;
v___y_6236_ = v___y_6290_;
v___y_6237_ = v___y_6292_;
v___y_6238_ = v___x_6296_;
goto v___jp_6231_;
}
v___jp_6297_:
{
lean_object* v___x_6299_; lean_object* v___x_6300_; lean_object* v___x_6301_; 
v___x_6299_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__43));
lean_inc_ref(v_temp_5895_);
v___x_6300_ = l_System_FilePath_join(v_temp_5895_, v___x_6299_);
v___x_6301_ = lean_io_prim_handle_mk(v___x_6300_, v___x_5907_);
if (lean_obj_tag(v___x_6301_) == 0)
{
lean_object* v_a_6302_; size_t v_sz_6303_; lean_object* v___x_6304_; 
v_a_6302_ = lean_ctor_get(v___x_6301_, 0);
lean_inc(v_a_6302_);
lean_dec_ref_known(v___x_6301_, 1);
v_sz_6303_ = lean_array_size(v_physical_6298_);
v___x_6304_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__8(v_a_6302_, v_physical_6298_, v_sz_6303_, v___x_5914_, v___x_5903_);
lean_dec_ref(v_physical_6298_);
if (lean_obj_tag(v___x_6304_) == 0)
{
lean_object* v_a_6305_; lean_object* v___x_6306_; 
v_a_6305_ = lean_ctor_get(v___x_6304_, 0);
lean_inc(v_a_6305_);
lean_dec_ref_known(v___x_6304_, 1);
v___x_6306_ = lean_io_prim_handle_flush(v_a_6302_);
lean_dec(v_a_6302_);
if (lean_obj_tag(v___x_6306_) == 0)
{
lean_object* v___x_6307_; lean_object* v___x_6308_; lean_object* v___x_6309_; lean_object* v___x_6310_; 
lean_dec_ref_known(v___x_6306_, 1);
v___x_6307_ = lean_string_to_utf8(v_snd_6227_);
v___x_6308_ = l_Lake_sha256Bytes(v___x_6307_);
lean_dec_ref(v___x_6307_);
lean_inc_ref(v_temp_5895_);
v___x_6309_ = l_System_FilePath_join(v_temp_5895_, v___x_6308_);
v___x_6310_ = lean_io_rename(v_pending_5898_, v___x_6309_);
lean_dec_ref(v_pending_5898_);
if (lean_obj_tag(v___x_6310_) == 0)
{
lean_object* v_logDir_x3f_6311_; 
lean_dec_ref_known(v___x_6310_, 1);
v_logDir_x3f_6311_ = lean_ctor_get(v_r_5892_, 2);
if (lean_obj_tag(v_logDir_x3f_6311_) == 0)
{
lean_object* v_rewrapper_6312_; lean_object* v_wrapperDigest_6313_; lean_object* v___x_6314_; lean_object* v___x_6315_; 
v_rewrapper_6312_ = lean_ctor_get(v_r_5892_, 4);
v_wrapperDigest_6313_ = lean_ctor_get(v_r_5892_, 6);
v___x_6314_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__44));
lean_inc_ref(v_temp_5895_);
v___x_6315_ = l_System_FilePath_join(v_temp_5895_, v___x_6314_);
lean_inc_ref(v_wrapperDigest_6313_);
lean_inc_ref(v_rewrapper_6312_);
v___y_6232_ = v___x_6309_;
v___y_6233_ = v_rewrapper_6312_;
v___y_6234_ = v_a_6305_;
v___y_6235_ = v_logDir_x3f_6311_;
v___y_6236_ = v_wrapperDigest_6313_;
v___y_6237_ = v___x_6300_;
v___y_6238_ = v___x_6315_;
goto v___jp_6231_;
}
else
{
lean_object* v_rewrapper_6316_; lean_object* v_wrapperDigest_6317_; lean_object* v_val_6318_; lean_object* v___x_6319_; 
v_rewrapper_6316_ = lean_ctor_get(v_r_5892_, 4);
v_wrapperDigest_6317_ = lean_ctor_get(v_r_5892_, 6);
v_val_6318_ = lean_ctor_get(v_logDir_x3f_6311_, 0);
lean_inc_ref(v_temp_5895_);
v___x_6319_ = l_System_FilePath_fileName(v_temp_5895_);
if (lean_obj_tag(v___x_6319_) == 0)
{
lean_object* v___x_6320_; 
v___x_6320_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___closed__45));
lean_inc_ref(v_logDir_x3f_6311_);
lean_inc_ref(v_wrapperDigest_6317_);
lean_inc(v_val_6318_);
lean_inc_ref(v_rewrapper_6316_);
v___y_6286_ = v___x_6309_;
v___y_6287_ = v_rewrapper_6316_;
v___y_6288_ = v_val_6318_;
v___y_6289_ = v_a_6305_;
v___y_6290_ = v_wrapperDigest_6317_;
v___y_6291_ = v_logDir_x3f_6311_;
v___y_6292_ = v___x_6300_;
v___y_6293_ = v___x_6320_;
goto v___jp_6285_;
}
else
{
lean_object* v_val_6321_; 
v_val_6321_ = lean_ctor_get(v___x_6319_, 0);
lean_inc(v_val_6321_);
lean_dec_ref_known(v___x_6319_, 1);
lean_inc_ref(v_logDir_x3f_6311_);
lean_inc_ref(v_wrapperDigest_6317_);
lean_inc(v_val_6318_);
lean_inc_ref(v_rewrapper_6316_);
v___y_6286_ = v___x_6309_;
v___y_6287_ = v_rewrapper_6316_;
v___y_6288_ = v_val_6318_;
v___y_6289_ = v_a_6305_;
v___y_6290_ = v_wrapperDigest_6317_;
v___y_6291_ = v_logDir_x3f_6311_;
v___y_6292_ = v___x_6300_;
v___y_6293_ = v_val_6321_;
goto v___jp_6285_;
}
}
}
else
{
lean_object* v_a_6322_; lean_object* v___x_6324_; uint8_t v_isShared_6325_; uint8_t v_isSharedCheck_6329_; 
lean_dec_ref(v___x_6309_);
lean_dec(v_a_6305_);
lean_dec_ref(v___x_6300_);
lean_dec(v_a_6230_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6322_ = lean_ctor_get(v___x_6310_, 0);
v_isSharedCheck_6329_ = !lean_is_exclusive(v___x_6310_);
if (v_isSharedCheck_6329_ == 0)
{
v___x_6324_ = v___x_6310_;
v_isShared_6325_ = v_isSharedCheck_6329_;
goto v_resetjp_6323_;
}
else
{
lean_inc(v_a_6322_);
lean_dec(v___x_6310_);
v___x_6324_ = lean_box(0);
v_isShared_6325_ = v_isSharedCheck_6329_;
goto v_resetjp_6323_;
}
v_resetjp_6323_:
{
lean_object* v___x_6327_; 
if (v_isShared_6325_ == 0)
{
v___x_6327_ = v___x_6324_;
goto v_reusejp_6326_;
}
else
{
lean_object* v_reuseFailAlloc_6328_; 
v_reuseFailAlloc_6328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6328_, 0, v_a_6322_);
v___x_6327_ = v_reuseFailAlloc_6328_;
goto v_reusejp_6326_;
}
v_reusejp_6326_:
{
return v___x_6327_;
}
}
}
}
else
{
lean_object* v_a_6330_; lean_object* v___x_6332_; uint8_t v_isShared_6333_; uint8_t v_isSharedCheck_6337_; 
lean_dec(v_a_6305_);
lean_dec_ref(v___x_6300_);
lean_dec(v_a_6230_);
lean_dec(v_snd_6227_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6330_ = lean_ctor_get(v___x_6306_, 0);
v_isSharedCheck_6337_ = !lean_is_exclusive(v___x_6306_);
if (v_isSharedCheck_6337_ == 0)
{
v___x_6332_ = v___x_6306_;
v_isShared_6333_ = v_isSharedCheck_6337_;
goto v_resetjp_6331_;
}
else
{
lean_inc(v_a_6330_);
lean_dec(v___x_6306_);
v___x_6332_ = lean_box(0);
v_isShared_6333_ = v_isSharedCheck_6337_;
goto v_resetjp_6331_;
}
v_resetjp_6331_:
{
lean_object* v___x_6335_; 
if (v_isShared_6333_ == 0)
{
v___x_6335_ = v___x_6332_;
goto v_reusejp_6334_;
}
else
{
lean_object* v_reuseFailAlloc_6336_; 
v_reuseFailAlloc_6336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6336_, 0, v_a_6330_);
v___x_6335_ = v_reuseFailAlloc_6336_;
goto v_reusejp_6334_;
}
v_reusejp_6334_:
{
return v___x_6335_;
}
}
}
}
else
{
lean_object* v_a_6338_; lean_object* v___x_6340_; uint8_t v_isShared_6341_; uint8_t v_isSharedCheck_6345_; 
lean_dec(v_a_6302_);
lean_dec_ref(v___x_6300_);
lean_dec(v_a_6230_);
lean_dec(v_snd_6227_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6338_ = lean_ctor_get(v___x_6304_, 0);
v_isSharedCheck_6345_ = !lean_is_exclusive(v___x_6304_);
if (v_isSharedCheck_6345_ == 0)
{
v___x_6340_ = v___x_6304_;
v_isShared_6341_ = v_isSharedCheck_6345_;
goto v_resetjp_6339_;
}
else
{
lean_inc(v_a_6338_);
lean_dec(v___x_6304_);
v___x_6340_ = lean_box(0);
v_isShared_6341_ = v_isSharedCheck_6345_;
goto v_resetjp_6339_;
}
v_resetjp_6339_:
{
lean_object* v___x_6343_; 
if (v_isShared_6341_ == 0)
{
v___x_6343_ = v___x_6340_;
goto v_reusejp_6342_;
}
else
{
lean_object* v_reuseFailAlloc_6344_; 
v_reuseFailAlloc_6344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6344_, 0, v_a_6338_);
v___x_6343_ = v_reuseFailAlloc_6344_;
goto v_reusejp_6342_;
}
v_reusejp_6342_:
{
return v___x_6343_;
}
}
}
}
else
{
lean_object* v_a_6346_; lean_object* v___x_6348_; uint8_t v_isShared_6349_; uint8_t v_isSharedCheck_6353_; 
lean_dec_ref(v___x_6300_);
lean_dec_ref(v_physical_6298_);
lean_dec(v_a_6230_);
lean_dec(v_snd_6227_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6346_ = lean_ctor_get(v___x_6301_, 0);
v_isSharedCheck_6353_ = !lean_is_exclusive(v___x_6301_);
if (v_isSharedCheck_6353_ == 0)
{
v___x_6348_ = v___x_6301_;
v_isShared_6349_ = v_isSharedCheck_6353_;
goto v_resetjp_6347_;
}
else
{
lean_inc(v_a_6346_);
lean_dec(v___x_6301_);
v___x_6348_ = lean_box(0);
v_isShared_6349_ = v_isSharedCheck_6353_;
goto v_resetjp_6347_;
}
v_resetjp_6347_:
{
lean_object* v___x_6351_; 
if (v_isShared_6349_ == 0)
{
v___x_6351_ = v___x_6348_;
goto v_reusejp_6350_;
}
else
{
lean_object* v_reuseFailAlloc_6352_; 
v_reuseFailAlloc_6352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6352_, 0, v_a_6346_);
v___x_6351_ = v_reuseFailAlloc_6352_;
goto v_reusejp_6350_;
}
v_reusejp_6350_:
{
return v___x_6351_;
}
}
}
}
}
else
{
lean_object* v_a_6368_; lean_object* v___x_6370_; uint8_t v_isShared_6371_; uint8_t v_isSharedCheck_6375_; 
lean_dec(v_snd_6227_);
lean_dec(v_fst_6226_);
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec_ref(v_inputs_5927_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec(v_a_5909_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6368_ = lean_ctor_get(v___x_6229_, 0);
v_isSharedCheck_6375_ = !lean_is_exclusive(v___x_6229_);
if (v_isSharedCheck_6375_ == 0)
{
v___x_6370_ = v___x_6229_;
v_isShared_6371_ = v_isSharedCheck_6375_;
goto v_resetjp_6369_;
}
else
{
lean_inc(v_a_6368_);
lean_dec(v___x_6229_);
v___x_6370_ = lean_box(0);
v_isShared_6371_ = v_isSharedCheck_6375_;
goto v_resetjp_6369_;
}
v_resetjp_6369_:
{
lean_object* v___x_6373_; 
if (v_isShared_6371_ == 0)
{
v___x_6373_ = v___x_6370_;
goto v_reusejp_6372_;
}
else
{
lean_object* v_reuseFailAlloc_6374_; 
v_reuseFailAlloc_6374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6374_, 0, v_a_6368_);
v___x_6373_ = v_reuseFailAlloc_6374_;
goto v_reusejp_6372_;
}
v_reusejp_6372_:
{
return v___x_6373_;
}
}
}
}
else
{
lean_object* v_a_6376_; lean_object* v___x_6378_; uint8_t v_isShared_6379_; uint8_t v_isSharedCheck_6383_; 
lean_dec(v_fst_5975_);
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec_ref(v_outputs_5929_);
lean_dec_ref(v_inputs_5927_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec(v_a_5909_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6376_ = lean_ctor_get(v___x_6223_, 0);
v_isSharedCheck_6383_ = !lean_is_exclusive(v___x_6223_);
if (v_isSharedCheck_6383_ == 0)
{
v___x_6378_ = v___x_6223_;
v_isShared_6379_ = v_isSharedCheck_6383_;
goto v_resetjp_6377_;
}
else
{
lean_inc(v_a_6376_);
lean_dec(v___x_6223_);
v___x_6378_ = lean_box(0);
v_isShared_6379_ = v_isSharedCheck_6383_;
goto v_resetjp_6377_;
}
v_resetjp_6377_:
{
lean_object* v___x_6381_; 
if (v_isShared_6379_ == 0)
{
v___x_6381_ = v___x_6378_;
goto v_reusejp_6380_;
}
else
{
lean_object* v_reuseFailAlloc_6382_; 
v_reuseFailAlloc_6382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6382_, 0, v_a_6376_);
v___x_6381_ = v_reuseFailAlloc_6382_;
goto v_reusejp_6380_;
}
v_reusejp_6380_:
{
return v___x_6381_;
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
lean_object* v_a_6389_; lean_object* v___x_6391_; uint8_t v_isShared_6392_; uint8_t v_isSharedCheck_6396_; 
lean_dec_ref(v_target_5935_);
lean_dec_ref(v_clientLabel_5934_);
lean_dec_ref(v_invocationId_5933_);
lean_dec_ref(v_fetched_5930_);
lean_dec_ref(v_outputs_5929_);
lean_dec_ref(v_inputAliases_5928_);
lean_dec_ref(v_inputs_5927_);
lean_dec(v_waitSecs_5926_);
lean_dec(v_timeoutSecs_5925_);
lean_dec_ref(v_platform_5924_);
lean_dec_ref(v_env_5923_);
lean_dec_ref(v_argv_5922_);
lean_dec(v_a_5909_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_cwd_5900_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6389_ = lean_ctor_get(v___x_5966_, 0);
v_isSharedCheck_6396_ = !lean_is_exclusive(v___x_5966_);
if (v_isSharedCheck_6396_ == 0)
{
v___x_6391_ = v___x_5966_;
v_isShared_6392_ = v_isSharedCheck_6396_;
goto v_resetjp_6390_;
}
else
{
lean_inc(v_a_6389_);
lean_dec(v___x_5966_);
v___x_6391_ = lean_box(0);
v_isShared_6392_ = v_isSharedCheck_6396_;
goto v_resetjp_6390_;
}
v_resetjp_6390_:
{
lean_object* v___x_6394_; 
if (v_isShared_6392_ == 0)
{
v___x_6394_ = v___x_6391_;
goto v_reusejp_6393_;
}
else
{
lean_object* v_reuseFailAlloc_6395_; 
v_reuseFailAlloc_6395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6395_, 0, v_a_6389_);
v___x_6394_ = v_reuseFailAlloc_6395_;
goto v_reusejp_6393_;
}
v_reusejp_6393_:
{
return v___x_6394_;
}
}
}
}
}
}
else
{
lean_object* v_a_6399_; lean_object* v___x_6401_; uint8_t v_isShared_6402_; uint8_t v_isSharedCheck_6406_; 
lean_dec(v_a_5909_);
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_cwd_5900_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_a_5894_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6399_ = lean_ctor_get(v___x_5915_, 0);
v_isSharedCheck_6406_ = !lean_is_exclusive(v___x_5915_);
if (v_isSharedCheck_6406_ == 0)
{
v___x_6401_ = v___x_5915_;
v_isShared_6402_ = v_isSharedCheck_6406_;
goto v_resetjp_6400_;
}
else
{
lean_inc(v_a_6399_);
lean_dec(v___x_5915_);
v___x_6401_ = lean_box(0);
v_isShared_6402_ = v_isSharedCheck_6406_;
goto v_resetjp_6400_;
}
v_resetjp_6400_:
{
lean_object* v___x_6404_; 
if (v_isShared_6402_ == 0)
{
v___x_6404_ = v___x_6401_;
goto v_reusejp_6403_;
}
else
{
lean_object* v_reuseFailAlloc_6405_; 
v_reuseFailAlloc_6405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6405_, 0, v_a_6399_);
v___x_6404_ = v_reuseFailAlloc_6405_;
goto v_reusejp_6403_;
}
v_reusejp_6403_:
{
return v___x_6404_;
}
}
}
}
else
{
lean_object* v_a_6407_; lean_object* v___x_6409_; uint8_t v_isShared_6410_; uint8_t v_isSharedCheck_6414_; 
lean_dec_ref(v___x_5906_);
lean_dec_ref(v_cwd_5900_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_a_5894_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6407_ = lean_ctor_get(v___x_5908_, 0);
v_isSharedCheck_6414_ = !lean_is_exclusive(v___x_5908_);
if (v_isSharedCheck_6414_ == 0)
{
v___x_6409_ = v___x_5908_;
v_isShared_6410_ = v_isSharedCheck_6414_;
goto v_resetjp_6408_;
}
else
{
lean_inc(v_a_6407_);
lean_dec(v___x_5908_);
v___x_6409_ = lean_box(0);
v_isShared_6410_ = v_isSharedCheck_6414_;
goto v_resetjp_6408_;
}
v_resetjp_6408_:
{
lean_object* v___x_6412_; 
if (v_isShared_6410_ == 0)
{
v___x_6412_ = v___x_6409_;
goto v_reusejp_6411_;
}
else
{
lean_object* v_reuseFailAlloc_6413_; 
v_reuseFailAlloc_6413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6413_, 0, v_a_6407_);
v___x_6412_ = v_reuseFailAlloc_6413_;
goto v_reusejp_6411_;
}
v_reusejp_6411_:
{
return v___x_6412_;
}
}
}
}
else
{
lean_object* v_a_6415_; lean_object* v___x_6417_; uint8_t v_isShared_6418_; uint8_t v_isSharedCheck_6422_; 
lean_dec_ref(v_cwd_5900_);
lean_dec_ref(v_pending_5898_);
lean_dec_ref(v_temp_5895_);
lean_dec_ref(v_a_5894_);
lean_dec_ref(v_proxy_5893_);
lean_dec_ref(v_r_5892_);
v_a_6415_ = lean_ctor_get(v___x_5901_, 0);
v_isSharedCheck_6422_ = !lean_is_exclusive(v___x_5901_);
if (v_isSharedCheck_6422_ == 0)
{
v___x_6417_ = v___x_5901_;
v_isShared_6418_ = v_isSharedCheck_6422_;
goto v_resetjp_6416_;
}
else
{
lean_inc(v_a_6415_);
lean_dec(v___x_5901_);
v___x_6417_ = lean_box(0);
v_isShared_6418_ = v_isSharedCheck_6422_;
goto v_resetjp_6416_;
}
v_resetjp_6416_:
{
lean_object* v___x_6420_; 
if (v_isShared_6418_ == 0)
{
v___x_6420_ = v___x_6417_;
goto v_reusejp_6419_;
}
else
{
lean_object* v_reuseFailAlloc_6421_; 
v_reuseFailAlloc_6421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6421_, 0, v_a_6415_);
v___x_6420_ = v_reuseFailAlloc_6421_;
goto v_reusejp_6419_;
}
v_reusejp_6419_:
{
return v___x_6420_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged___boxed(lean_object* v_r_6423_, lean_object* v_proxy_6424_, lean_object* v_a_6425_, lean_object* v_temp_6426_, lean_object* v_a_6427_){
_start:
{
lean_object* v_res_6428_; 
v_res_6428_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged(v_r_6423_, v_proxy_6424_, v_a_6425_, v_temp_6426_);
return v_res_6428_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0(lean_object* v_00_u03b2_6429_, lean_object* v_m_6430_, lean_object* v_a_6431_){
_start:
{
uint8_t v___x_6432_; 
v___x_6432_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___redArg(v_m_6430_, v_a_6431_);
return v___x_6432_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0___boxed(lean_object* v_00_u03b2_6433_, lean_object* v_m_6434_, lean_object* v_a_6435_){
_start:
{
uint8_t v_res_6436_; lean_object* v_r_6437_; 
v_res_6436_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0(v_00_u03b2_6433_, v_m_6434_, v_a_6435_);
lean_dec_ref(v_a_6435_);
lean_dec_ref(v_m_6434_);
v_r_6437_ = lean_box(v_res_6436_);
return v_r_6437_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1(lean_object* v_00_u03b2_6438_, lean_object* v_m_6439_, lean_object* v_a_6440_, lean_object* v_b_6441_){
_start:
{
lean_object* v___x_6442_; 
v___x_6442_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1___redArg(v_m_6439_, v_a_6440_, v_b_6441_);
return v___x_6442_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0(lean_object* v_00_u03b2_6443_, lean_object* v_a_6444_, lean_object* v_x_6445_){
_start:
{
uint8_t v___x_6446_; 
v___x_6446_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___redArg(v_a_6444_, v_x_6445_);
return v___x_6446_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0___boxed(lean_object* v_00_u03b2_6447_, lean_object* v_a_6448_, lean_object* v_x_6449_){
_start:
{
uint8_t v_res_6450_; lean_object* v_r_6451_; 
v_res_6450_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__0_spec__0(v_00_u03b2_6447_, v_a_6448_, v_x_6449_);
lean_dec(v_x_6449_);
lean_dec_ref(v_a_6448_);
v_r_6451_ = lean_box(v_res_6450_);
return v_r_6451_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2(lean_object* v_00_u03b2_6452_, lean_object* v_data_6453_){
_start:
{
lean_object* v___x_6454_; 
v___x_6454_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2___redArg(v_data_6453_);
return v___x_6454_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9(lean_object* v_s_6455_, lean_object* v_inst_6456_, lean_object* v_R_6457_, lean_object* v_a_6458_, uint8_t v_b_6459_, lean_object* v_c_6460_){
_start:
{
uint8_t v___x_6461_; 
v___x_6461_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___redArg(v_s_6455_, v_a_6458_, v_b_6459_);
return v___x_6461_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9___boxed(lean_object* v_s_6462_, lean_object* v_inst_6463_, lean_object* v_R_6464_, lean_object* v_a_6465_, lean_object* v_b_6466_, lean_object* v_c_6467_){
_start:
{
uint8_t v_b_boxed_6468_; uint8_t v_res_6469_; lean_object* v_r_6470_; 
v_b_boxed_6468_ = lean_unbox(v_b_6466_);
v_res_6469_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__7_spec__9(v_s_6462_, v_inst_6463_, v_R_6464_, v_a_6465_, v_b_boxed_6468_, v_c_6467_);
lean_dec_ref(v_s_6462_);
v_r_6470_ = lean_box(v_res_6469_);
return v_r_6470_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_6471_, lean_object* v_i_6472_, lean_object* v_source_6473_, lean_object* v_target_6474_){
_start:
{
lean_object* v___x_6475_; 
v___x_6475_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4___redArg(v_i_6472_, v_source_6473_, v_target_6474_);
return v___x_6475_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4_spec__19(lean_object* v_00_u03b2_6476_, lean_object* v_x_6477_, lean_object* v_x_6478_){
_start:
{
lean_object* v___x_6479_; 
v___x_6479_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged_spec__1_spec__2_spec__4_spec__19___redArg(v_x_6477_, v_x_6478_);
return v___x_6479_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call(lean_object* v_r_6481_, lean_object* v_proxy_6482_, lean_object* v_a_6483_){
_start:
{
lean_object* v___x_6485_; 
v___x_6485_ = lean_io_create_tempdir();
if (lean_obj_tag(v___x_6485_) == 0)
{
lean_object* v_a_6486_; lean_object* v_a_6488_; lean_object* v___x_6506_; 
v_a_6486_ = lean_ctor_get(v___x_6485_, 0);
lean_inc(v_a_6486_);
lean_dec_ref_known(v___x_6485_, 1);
v___x_6506_ = l_Lake_uniqueTmpSuffix();
if (lean_obj_tag(v___x_6506_) == 0)
{
lean_object* v_a_6507_; lean_object* v___x_6508_; lean_object* v___x_6509_; lean_object* v___x_6510_; lean_object* v___x_6511_; 
v_a_6507_ = lean_ctor_get(v___x_6506_, 0);
lean_inc(v_a_6507_);
lean_dec_ref_known(v___x_6506_, 1);
v___x_6508_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call___closed__0));
v___x_6509_ = lean_string_append(v___x_6508_, v_a_6507_);
lean_dec(v_a_6507_);
lean_inc(v_a_6486_);
v___x_6510_ = l_System_FilePath_join(v_a_6486_, v___x_6509_);
v___x_6511_ = lean_io_create_dir(v___x_6510_);
if (lean_obj_tag(v___x_6511_) == 0)
{
lean_object* v___x_6512_; 
lean_dec_ref_known(v___x_6511_, 1);
v___x_6512_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_runStaged(v_r_6481_, v_proxy_6482_, v_a_6483_, v___x_6510_);
if (lean_obj_tag(v___x_6512_) == 0)
{
lean_object* v_a_6513_; lean_object* v___x_6514_; 
v_a_6513_ = lean_ctor_get(v___x_6512_, 0);
lean_inc(v_a_6513_);
lean_dec_ref_known(v___x_6512_, 1);
v___x_6514_ = l_Lake_removeDirAllIfExists(v_a_6486_);
lean_dec(v_a_6486_);
if (lean_obj_tag(v___x_6514_) == 0)
{
lean_object* v___x_6516_; uint8_t v_isShared_6517_; uint8_t v_isSharedCheck_6521_; 
v_isSharedCheck_6521_ = !lean_is_exclusive(v___x_6514_);
if (v_isSharedCheck_6521_ == 0)
{
lean_object* v_unused_6522_; 
v_unused_6522_ = lean_ctor_get(v___x_6514_, 0);
lean_dec(v_unused_6522_);
v___x_6516_ = v___x_6514_;
v_isShared_6517_ = v_isSharedCheck_6521_;
goto v_resetjp_6515_;
}
else
{
lean_dec(v___x_6514_);
v___x_6516_ = lean_box(0);
v_isShared_6517_ = v_isSharedCheck_6521_;
goto v_resetjp_6515_;
}
v_resetjp_6515_:
{
lean_object* v___x_6519_; 
if (v_isShared_6517_ == 0)
{
lean_ctor_set(v___x_6516_, 0, v_a_6513_);
v___x_6519_ = v___x_6516_;
goto v_reusejp_6518_;
}
else
{
lean_object* v_reuseFailAlloc_6520_; 
v_reuseFailAlloc_6520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6520_, 0, v_a_6513_);
v___x_6519_ = v_reuseFailAlloc_6520_;
goto v_reusejp_6518_;
}
v_reusejp_6518_:
{
return v___x_6519_;
}
}
}
else
{
lean_object* v_a_6523_; lean_object* v___x_6525_; uint8_t v_isShared_6526_; uint8_t v_isSharedCheck_6530_; 
lean_dec(v_a_6513_);
v_a_6523_ = lean_ctor_get(v___x_6514_, 0);
v_isSharedCheck_6530_ = !lean_is_exclusive(v___x_6514_);
if (v_isSharedCheck_6530_ == 0)
{
v___x_6525_ = v___x_6514_;
v_isShared_6526_ = v_isSharedCheck_6530_;
goto v_resetjp_6524_;
}
else
{
lean_inc(v_a_6523_);
lean_dec(v___x_6514_);
v___x_6525_ = lean_box(0);
v_isShared_6526_ = v_isSharedCheck_6530_;
goto v_resetjp_6524_;
}
v_resetjp_6524_:
{
lean_object* v___x_6528_; 
if (v_isShared_6526_ == 0)
{
v___x_6528_ = v___x_6525_;
goto v_reusejp_6527_;
}
else
{
lean_object* v_reuseFailAlloc_6529_; 
v_reuseFailAlloc_6529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6529_, 0, v_a_6523_);
v___x_6528_ = v_reuseFailAlloc_6529_;
goto v_reusejp_6527_;
}
v_reusejp_6527_:
{
return v___x_6528_;
}
}
}
}
else
{
lean_object* v_a_6531_; 
v_a_6531_ = lean_ctor_get(v___x_6512_, 0);
lean_inc(v_a_6531_);
lean_dec_ref_known(v___x_6512_, 1);
v_a_6488_ = v_a_6531_;
goto v___jp_6487_;
}
}
else
{
lean_object* v_a_6532_; 
lean_dec_ref(v___x_6510_);
lean_dec_ref(v_a_6483_);
lean_dec_ref(v_proxy_6482_);
lean_dec_ref(v_r_6481_);
v_a_6532_ = lean_ctor_get(v___x_6511_, 0);
lean_inc(v_a_6532_);
lean_dec_ref_known(v___x_6511_, 1);
v_a_6488_ = v_a_6532_;
goto v___jp_6487_;
}
}
else
{
lean_object* v_a_6533_; 
lean_dec_ref(v_a_6483_);
lean_dec_ref(v_proxy_6482_);
lean_dec_ref(v_r_6481_);
v_a_6533_ = lean_ctor_get(v___x_6506_, 0);
lean_inc(v_a_6533_);
lean_dec_ref_known(v___x_6506_, 1);
v_a_6488_ = v_a_6533_;
goto v___jp_6487_;
}
v___jp_6487_:
{
lean_object* v___x_6489_; 
v___x_6489_ = l_Lake_removeDirAllIfExists(v_a_6486_);
lean_dec(v_a_6486_);
if (lean_obj_tag(v___x_6489_) == 0)
{
lean_object* v___x_6491_; uint8_t v_isShared_6492_; uint8_t v_isSharedCheck_6496_; 
v_isSharedCheck_6496_ = !lean_is_exclusive(v___x_6489_);
if (v_isSharedCheck_6496_ == 0)
{
lean_object* v_unused_6497_; 
v_unused_6497_ = lean_ctor_get(v___x_6489_, 0);
lean_dec(v_unused_6497_);
v___x_6491_ = v___x_6489_;
v_isShared_6492_ = v_isSharedCheck_6496_;
goto v_resetjp_6490_;
}
else
{
lean_dec(v___x_6489_);
v___x_6491_ = lean_box(0);
v_isShared_6492_ = v_isSharedCheck_6496_;
goto v_resetjp_6490_;
}
v_resetjp_6490_:
{
lean_object* v___x_6494_; 
if (v_isShared_6492_ == 0)
{
lean_ctor_set_tag(v___x_6491_, 1);
lean_ctor_set(v___x_6491_, 0, v_a_6488_);
v___x_6494_ = v___x_6491_;
goto v_reusejp_6493_;
}
else
{
lean_object* v_reuseFailAlloc_6495_; 
v_reuseFailAlloc_6495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6495_, 0, v_a_6488_);
v___x_6494_ = v_reuseFailAlloc_6495_;
goto v_reusejp_6493_;
}
v_reusejp_6493_:
{
return v___x_6494_;
}
}
}
else
{
lean_object* v_a_6498_; lean_object* v___x_6500_; uint8_t v_isShared_6501_; uint8_t v_isSharedCheck_6505_; 
lean_dec(v_a_6488_);
v_a_6498_ = lean_ctor_get(v___x_6489_, 0);
v_isSharedCheck_6505_ = !lean_is_exclusive(v___x_6489_);
if (v_isSharedCheck_6505_ == 0)
{
v___x_6500_ = v___x_6489_;
v_isShared_6501_ = v_isSharedCheck_6505_;
goto v_resetjp_6499_;
}
else
{
lean_inc(v_a_6498_);
lean_dec(v___x_6489_);
v___x_6500_ = lean_box(0);
v_isShared_6501_ = v_isSharedCheck_6505_;
goto v_resetjp_6499_;
}
v_resetjp_6499_:
{
lean_object* v___x_6503_; 
if (v_isShared_6501_ == 0)
{
v___x_6503_ = v___x_6500_;
goto v_reusejp_6502_;
}
else
{
lean_object* v_reuseFailAlloc_6504_; 
v_reuseFailAlloc_6504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6504_, 0, v_a_6498_);
v___x_6503_ = v_reuseFailAlloc_6504_;
goto v_reusejp_6502_;
}
v_reusejp_6502_:
{
return v___x_6503_;
}
}
}
}
}
else
{
lean_object* v_a_6534_; lean_object* v___x_6536_; uint8_t v_isShared_6537_; uint8_t v_isSharedCheck_6541_; 
lean_dec_ref(v_a_6483_);
lean_dec_ref(v_proxy_6482_);
lean_dec_ref(v_r_6481_);
v_a_6534_ = lean_ctor_get(v___x_6485_, 0);
v_isSharedCheck_6541_ = !lean_is_exclusive(v___x_6485_);
if (v_isSharedCheck_6541_ == 0)
{
v___x_6536_ = v___x_6485_;
v_isShared_6537_ = v_isSharedCheck_6541_;
goto v_resetjp_6535_;
}
else
{
lean_inc(v_a_6534_);
lean_dec(v___x_6485_);
v___x_6536_ = lean_box(0);
v_isShared_6537_ = v_isSharedCheck_6541_;
goto v_resetjp_6535_;
}
v_resetjp_6535_:
{
lean_object* v___x_6539_; 
if (v_isShared_6537_ == 0)
{
v___x_6539_ = v___x_6536_;
goto v_reusejp_6538_;
}
else
{
lean_object* v_reuseFailAlloc_6540_; 
v_reuseFailAlloc_6540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6540_, 0, v_a_6534_);
v___x_6539_ = v_reuseFailAlloc_6540_;
goto v_reusejp_6538_;
}
v_reusejp_6538_:
{
return v___x_6539_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call___boxed(lean_object* v_r_6542_, lean_object* v_proxy_6543_, lean_object* v_a_6544_, lean_object* v_a_6545_){
_start:
{
lean_object* v_res_6546_; 
v_res_6546_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call(v_r_6542_, v_proxy_6543_, v_a_6544_);
return v_res_6546_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note(lean_object* v_result_6561_, lean_object* v_proxy_6562_){
_start:
{
lean_object* v___x_6564_; lean_object* v___x_6566_; uint8_t v_isShared_6567_; uint8_t v_isSharedCheck_6582_; 
lean_inc_ref(v_proxy_6562_);
v___x_6564_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAnswered(v_proxy_6562_);
v_isSharedCheck_6582_ = !lean_is_exclusive(v___x_6564_);
if (v_isSharedCheck_6582_ == 0)
{
lean_object* v_unused_6583_; 
v_unused_6583_ = lean_ctor_get(v___x_6564_, 0);
lean_dec(v_unused_6583_);
v___x_6566_ = v___x_6564_;
v_isShared_6567_ = v_isSharedCheck_6582_;
goto v_resetjp_6565_;
}
else
{
lean_dec(v___x_6564_);
v___x_6566_ = lean_box(0);
v_isShared_6567_ = v_isSharedCheck_6582_;
goto v_resetjp_6565_;
}
v_resetjp_6565_:
{
lean_object* v_actionLog_6568_; 
v_actionLog_6568_ = lean_ctor_get(v_result_6561_, 1);
if (lean_obj_tag(v_actionLog_6568_) == 1)
{
lean_object* v_a_6569_; lean_object* v_status_6570_; lean_object* v___x_6571_; uint8_t v___x_6572_; 
v_a_6569_ = lean_ctor_get(v_actionLog_6568_, 0);
v_status_6570_ = lean_ctor_get(v_a_6569_, 0);
v___x_6571_ = ((lean_object*)(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___closed__4));
v___x_6572_ = l_Array_contains___at___00__private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyPid_x3f_spec__1(v___x_6571_, v_status_6570_);
if (v___x_6572_ == 0)
{
lean_object* v___x_6573_; lean_object* v___x_6575_; 
lean_dec_ref(v_proxy_6562_);
v___x_6573_ = lean_box(0);
if (v_isShared_6567_ == 0)
{
lean_ctor_set(v___x_6566_, 0, v___x_6573_);
v___x_6575_ = v___x_6566_;
goto v_reusejp_6574_;
}
else
{
lean_object* v_reuseFailAlloc_6576_; 
v_reuseFailAlloc_6576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6576_, 0, v___x_6573_);
v___x_6575_ = v_reuseFailAlloc_6576_;
goto v_reusejp_6574_;
}
v_reusejp_6574_:
{
return v___x_6575_;
}
}
else
{
lean_object* v___x_6577_; 
lean_del_object(v___x_6566_);
v___x_6577_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_noteAccepted(v_proxy_6562_);
return v___x_6577_;
}
}
else
{
lean_object* v___x_6578_; lean_object* v___x_6580_; 
lean_dec_ref(v_proxy_6562_);
v___x_6578_ = lean_box(0);
if (v_isShared_6567_ == 0)
{
lean_ctor_set(v___x_6566_, 0, v___x_6578_);
v___x_6580_ = v___x_6566_;
goto v_reusejp_6579_;
}
else
{
lean_object* v_reuseFailAlloc_6581_; 
v_reuseFailAlloc_6581_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6581_, 0, v___x_6578_);
v___x_6580_ = v_reuseFailAlloc_6581_;
goto v_reusejp_6579_;
}
v_reusejp_6579_:
{
return v___x_6580_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note___boxed(lean_object* v_result_6584_, lean_object* v_proxy_6585_, lean_object* v_a_6586_){
_start:
{
lean_object* v_res_6587_; 
v_res_6587_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note(v_result_6584_, v_proxy_6585_);
lean_dec_ref(v_result_6584_);
return v_res_6587_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__2(void){
_start:
{
lean_object* v___x_6593_; lean_object* v___x_6594_; 
v___x_6593_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__1));
v___x_6594_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_6593_);
return v___x_6594_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__3(void){
_start:
{
lean_object* v___x_6595_; lean_object* v___x_6596_; lean_object* v___x_6597_; lean_object* v___x_6598_; 
v___x_6595_ = lean_unsigned_to_nat(0u);
v___x_6596_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__2, &l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__2);
v___x_6597_ = ((lean_object*)(l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__1));
v___x_6598_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_6598_, 0, v___x_6597_);
lean_ctor_set(v___x_6598_, 1, v___x_6596_);
lean_ctor_set(v___x_6598_, 2, v___x_6595_);
lean_ctor_set(v___x_6598_, 3, v___x_6595_);
return v___x_6598_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0(lean_object* v_s_6599_){
_start:
{
lean_object* v___x_6600_; uint8_t v___x_6601_; uint8_t v___x_6602_; 
v___x_6600_ = lean_obj_once(&l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__3, &l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___closed__3);
v___x_6601_ = 0;
v___x_6602_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_RemoteExec_proxyGone_spec__0_spec__0___redArg(v_s_6599_, v___x_6600_, v___x_6601_);
return v___x_6602_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0___boxed(lean_object* v_s_6603_){
_start:
{
uint8_t v_res_6604_; lean_object* v_r_6605_; 
v_res_6604_ = l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0(v_s_6603_);
lean_dec_ref(v_s_6603_);
v_r_6605_ = lean_box(v_res_6604_);
return v_r_6605_;
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_run(lean_object* v_r_6607_, lean_object* v_a_6608_){
_start:
{
lean_object* v___x_6610_; 
lean_inc_ref(v_r_6607_);
v___x_6610_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy(v_r_6607_);
if (lean_obj_tag(v___x_6610_) == 0)
{
lean_object* v_a_6611_; lean_object* v___x_6612_; 
v_a_6611_ = lean_ctor_get(v___x_6610_, 0);
lean_inc_n(v_a_6611_, 2);
lean_dec_ref_known(v___x_6610_, 1);
lean_inc_ref(v_a_6608_);
lean_inc_ref(v_r_6607_);
v___x_6612_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call(v_r_6607_, v_a_6611_, v_a_6608_);
if (lean_obj_tag(v___x_6612_) == 0)
{
lean_object* v_a_6613_; lean_object* v___x_6615_; uint8_t v_isShared_6616_; uint8_t v_isSharedCheck_6722_; 
v_a_6613_ = lean_ctor_get(v___x_6612_, 0);
v_isSharedCheck_6722_ = !lean_is_exclusive(v___x_6612_);
if (v_isSharedCheck_6722_ == 0)
{
v___x_6615_ = v___x_6612_;
v_isShared_6616_ = v_isSharedCheck_6722_;
goto v_resetjp_6614_;
}
else
{
lean_inc(v_a_6613_);
lean_dec(v___x_6612_);
v___x_6615_ = lean_box(0);
v_isShared_6616_ = v_isSharedCheck_6722_;
goto v_resetjp_6614_;
}
v_resetjp_6614_:
{
uint8_t v___y_6642_; uint8_t v___y_6643_; uint8_t v___y_6662_; uint8_t v___y_6663_; uint8_t v___y_6667_; uint8_t v___y_6668_; uint8_t v___y_6669_; uint8_t v___y_6671_; uint8_t v___y_6672_; uint8_t v___y_6673_; lean_object* v___y_6674_; uint8_t v___y_6675_; lean_object* v_output_6702_; lean_object* v_actionLog_6703_; uint8_t v_answered_6704_; uint8_t v___y_6706_; 
v_output_6702_ = lean_ctor_get(v_a_6613_, 0);
v_actionLog_6703_ = lean_ctor_get(v_a_6613_, 1);
v_answered_6704_ = lean_ctor_get_uint8(v_a_6613_, sizeof(void*)*4);
if (lean_obj_tag(v_actionLog_6703_) == 0)
{
uint8_t v___x_6712_; 
v___x_6712_ = 0;
v___y_6706_ = v___x_6712_;
goto v___jp_6705_;
}
else
{
lean_object* v_a_6713_; lean_object* v_status_6714_; lean_object* v_message_6715_; lean_object* v___x_6716_; uint8_t v___x_6717_; 
v_a_6713_ = lean_ctor_get(v_actionLog_6703_, 0);
v_status_6714_ = lean_ctor_get(v_a_6713_, 0);
v_message_6715_ = lean_ctor_get(v_a_6713_, 1);
v___x_6716_ = ((lean_object*)(l_Lake_RemoteExec_Reclient_run___closed__0));
v___x_6717_ = lean_string_dec_eq(v_status_6714_, v___x_6716_);
if (v___x_6717_ == 0)
{
v___y_6706_ = v___x_6717_;
goto v___jp_6705_;
}
else
{
lean_object* v___x_6718_; lean_object* v___x_6719_; lean_object* v___x_6720_; uint8_t v___x_6721_; 
v___x_6718_ = lean_unsigned_to_nat(0u);
v___x_6719_ = lean_string_utf8_byte_size(v_message_6715_);
lean_inc_ref(v_message_6715_);
v___x_6720_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_6720_, 0, v_message_6715_);
lean_ctor_set(v___x_6720_, 1, v___x_6718_);
lean_ctor_set(v___x_6720_, 2, v___x_6719_);
v___x_6721_ = l_String_Slice_contains___at___00Lake_RemoteExec_Reclient_run_spec__0(v___x_6720_);
lean_dec_ref_known(v___x_6720_, 3);
v___y_6706_ = v___x_6721_;
goto v___jp_6705_;
}
}
v___jp_6617_:
{
lean_object* v___x_6618_; lean_object* v___x_6619_; 
v___x_6618_ = l_Lake_RemoteExec_ReclientResult_dropFetched(v_a_6613_);
lean_dec(v_a_6613_);
lean_inc_ref(v_r_6607_);
v___x_6619_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_proxy(v_r_6607_);
if (lean_obj_tag(v___x_6619_) == 0)
{
lean_object* v_a_6620_; lean_object* v___x_6621_; 
v_a_6620_ = lean_ctor_get(v___x_6619_, 0);
lean_inc_n(v_a_6620_, 2);
lean_dec_ref_known(v___x_6619_, 1);
v___x_6621_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_call(v_r_6607_, v_a_6620_, v_a_6608_);
if (lean_obj_tag(v___x_6621_) == 0)
{
lean_object* v_a_6622_; uint8_t v_answered_6623_; 
v_a_6622_ = lean_ctor_get(v___x_6621_, 0);
v_answered_6623_ = lean_ctor_get_uint8(v_a_6622_, sizeof(void*)*4);
if (v_answered_6623_ == 0)
{
lean_dec(v_a_6620_);
return v___x_6621_;
}
else
{
lean_object* v___x_6624_; lean_object* v___x_6626_; uint8_t v_isShared_6627_; uint8_t v_isSharedCheck_6631_; 
lean_inc(v_a_6622_);
lean_dec_ref_known(v___x_6621_, 1);
v___x_6624_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note(v_a_6622_, v_a_6620_);
v_isSharedCheck_6631_ = !lean_is_exclusive(v___x_6624_);
if (v_isSharedCheck_6631_ == 0)
{
lean_object* v_unused_6632_; 
v_unused_6632_ = lean_ctor_get(v___x_6624_, 0);
lean_dec(v_unused_6632_);
v___x_6626_ = v___x_6624_;
v_isShared_6627_ = v_isSharedCheck_6631_;
goto v_resetjp_6625_;
}
else
{
lean_dec(v___x_6624_);
v___x_6626_ = lean_box(0);
v_isShared_6627_ = v_isSharedCheck_6631_;
goto v_resetjp_6625_;
}
v_resetjp_6625_:
{
lean_object* v___x_6629_; 
if (v_isShared_6627_ == 0)
{
lean_ctor_set(v___x_6626_, 0, v_a_6622_);
v___x_6629_ = v___x_6626_;
goto v_reusejp_6628_;
}
else
{
lean_object* v_reuseFailAlloc_6630_; 
v_reuseFailAlloc_6630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6630_, 0, v_a_6622_);
v___x_6629_ = v_reuseFailAlloc_6630_;
goto v_reusejp_6628_;
}
v_reusejp_6628_:
{
return v___x_6629_;
}
}
}
}
else
{
lean_dec(v_a_6620_);
return v___x_6621_;
}
}
else
{
lean_object* v_a_6633_; lean_object* v___x_6635_; uint8_t v_isShared_6636_; uint8_t v_isSharedCheck_6640_; 
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
v_a_6633_ = lean_ctor_get(v___x_6619_, 0);
v_isSharedCheck_6640_ = !lean_is_exclusive(v___x_6619_);
if (v_isSharedCheck_6640_ == 0)
{
v___x_6635_ = v___x_6619_;
v_isShared_6636_ = v_isSharedCheck_6640_;
goto v_resetjp_6634_;
}
else
{
lean_inc(v_a_6633_);
lean_dec(v___x_6619_);
v___x_6635_ = lean_box(0);
v_isShared_6636_ = v_isSharedCheck_6640_;
goto v_resetjp_6634_;
}
v_resetjp_6634_:
{
lean_object* v___x_6638_; 
if (v_isShared_6636_ == 0)
{
v___x_6638_ = v___x_6635_;
goto v_reusejp_6637_;
}
else
{
lean_object* v_reuseFailAlloc_6639_; 
v_reuseFailAlloc_6639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6639_, 0, v_a_6633_);
v___x_6638_ = v_reuseFailAlloc_6639_;
goto v_reusejp_6637_;
}
v_reusejp_6637_:
{
return v___x_6638_;
}
}
}
}
v___jp_6641_:
{
lean_object* v___x_6644_; 
lean_inc_ref(v_r_6607_);
v___x_6644_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_leaveProxy(v_r_6607_, v_a_6611_, v___y_6643_);
if (lean_obj_tag(v___x_6644_) == 0)
{
lean_object* v___x_6646_; uint8_t v_isShared_6647_; uint8_t v_isSharedCheck_6651_; 
v_isSharedCheck_6651_ = !lean_is_exclusive(v___x_6644_);
if (v_isSharedCheck_6651_ == 0)
{
lean_object* v_unused_6652_; 
v_unused_6652_ = lean_ctor_get(v___x_6644_, 0);
lean_dec(v_unused_6652_);
v___x_6646_ = v___x_6644_;
v_isShared_6647_ = v_isSharedCheck_6651_;
goto v_resetjp_6645_;
}
else
{
lean_dec(v___x_6644_);
v___x_6646_ = lean_box(0);
v_isShared_6647_ = v_isSharedCheck_6651_;
goto v_resetjp_6645_;
}
v_resetjp_6645_:
{
if (v___y_6642_ == 0)
{
lean_object* v___x_6649_; 
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
if (v_isShared_6647_ == 0)
{
lean_ctor_set(v___x_6646_, 0, v_a_6613_);
v___x_6649_ = v___x_6646_;
goto v_reusejp_6648_;
}
else
{
lean_object* v_reuseFailAlloc_6650_; 
v_reuseFailAlloc_6650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6650_, 0, v_a_6613_);
v___x_6649_ = v_reuseFailAlloc_6650_;
goto v_reusejp_6648_;
}
v_reusejp_6648_:
{
return v___x_6649_;
}
}
else
{
lean_del_object(v___x_6646_);
goto v___jp_6617_;
}
}
}
else
{
lean_object* v_a_6653_; lean_object* v___x_6655_; uint8_t v_isShared_6656_; uint8_t v_isSharedCheck_6660_; 
lean_dec(v_a_6613_);
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
v_a_6653_ = lean_ctor_get(v___x_6644_, 0);
v_isSharedCheck_6660_ = !lean_is_exclusive(v___x_6644_);
if (v_isSharedCheck_6660_ == 0)
{
v___x_6655_ = v___x_6644_;
v_isShared_6656_ = v_isSharedCheck_6660_;
goto v_resetjp_6654_;
}
else
{
lean_inc(v_a_6653_);
lean_dec(v___x_6644_);
v___x_6655_ = lean_box(0);
v_isShared_6656_ = v_isSharedCheck_6660_;
goto v_resetjp_6654_;
}
v_resetjp_6654_:
{
lean_object* v___x_6658_; 
if (v_isShared_6656_ == 0)
{
v___x_6658_ = v___x_6655_;
goto v_reusejp_6657_;
}
else
{
lean_object* v_reuseFailAlloc_6659_; 
v_reuseFailAlloc_6659_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6659_, 0, v_a_6653_);
v___x_6658_ = v_reuseFailAlloc_6659_;
goto v_reusejp_6657_;
}
v_reusejp_6657_:
{
return v___x_6658_;
}
}
}
}
v___jp_6661_:
{
uint8_t v___x_6664_; uint8_t v___x_6665_; 
lean_inc_n(v_a_6611_, 2);
v___x_6664_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(v_a_6611_);
v___x_6665_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(v_a_6611_);
if (v___y_6662_ == 0)
{
v___y_6642_ = v___y_6663_;
v___y_6643_ = v___y_6662_;
goto v___jp_6641_;
}
else
{
if (v___x_6664_ == 0)
{
v___y_6642_ = v___y_6663_;
v___y_6643_ = v___x_6664_;
goto v___jp_6641_;
}
else
{
v___y_6642_ = v___y_6663_;
v___y_6643_ = v___x_6665_;
goto v___jp_6641_;
}
}
}
v___jp_6666_:
{
if (v___y_6668_ == 0)
{
v___y_6662_ = v___y_6667_;
v___y_6663_ = v___y_6669_;
goto v___jp_6661_;
}
else
{
if (v___y_6669_ == 0)
{
v___y_6662_ = v___y_6667_;
v___y_6663_ = v___y_6669_;
goto v___jp_6661_;
}
else
{
lean_dec(v_a_6611_);
goto v___jp_6617_;
}
}
}
v___jp_6670_:
{
uint8_t v___x_6676_; 
lean_inc_ref(v_r_6607_);
v___x_6676_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_stopped(v_r_6607_);
if (v___y_6672_ == 0)
{
lean_object* v_stderr_6677_; uint8_t v___x_6678_; 
v_stderr_6677_ = lean_ctor_get(v___y_6674_, 1);
lean_inc_ref_n(v_stderr_6677_, 2);
lean_dec_ref(v___y_6674_);
v___x_6678_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_refusedCall(v_stderr_6677_);
if (v___x_6678_ == 0)
{
if (v___x_6676_ == 0)
{
uint8_t v___x_6679_; 
lean_del_object(v___x_6615_);
v___x_6679_ = l_Lake_RemoteExec_callOverdue(v_stderr_6677_);
if (v___x_6679_ == 0)
{
uint8_t v___x_6680_; uint8_t v___x_6681_; uint8_t v___x_6682_; 
v___x_6680_ = 1;
lean_inc_n(v_a_6611_, 2);
v___x_6681_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyRuns(v_a_6611_);
v___x_6682_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_hasAnswered(v_a_6611_);
if (v___y_6675_ == 0)
{
if (v___x_6681_ == 0)
{
v___y_6662_ = v___y_6671_;
v___y_6663_ = v___x_6680_;
goto v___jp_6661_;
}
else
{
v___y_6662_ = v___y_6671_;
v___y_6663_ = v___x_6682_;
goto v___jp_6661_;
}
}
else
{
lean_dec(v_a_6611_);
goto v___jp_6617_;
}
}
else
{
v___y_6667_ = v___y_6671_;
v___y_6668_ = v___y_6675_;
v___y_6669_ = v___x_6676_;
goto v___jp_6666_;
}
}
else
{
lean_object* v___x_6684_; 
lean_dec_ref(v_stderr_6677_);
lean_dec(v_a_6611_);
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
if (v_isShared_6616_ == 0)
{
v___x_6684_ = v___x_6615_;
goto v_reusejp_6683_;
}
else
{
lean_object* v_reuseFailAlloc_6685_; 
v_reuseFailAlloc_6685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6685_, 0, v_a_6613_);
v___x_6684_ = v_reuseFailAlloc_6685_;
goto v_reusejp_6683_;
}
v_reusejp_6683_:
{
return v___x_6684_;
}
}
}
else
{
lean_object* v___x_6687_; 
lean_dec_ref(v_stderr_6677_);
lean_dec(v_a_6611_);
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
if (v_isShared_6616_ == 0)
{
v___x_6687_ = v___x_6615_;
goto v_reusejp_6686_;
}
else
{
lean_object* v_reuseFailAlloc_6688_; 
v_reuseFailAlloc_6688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6688_, 0, v_a_6613_);
v___x_6687_ = v_reuseFailAlloc_6688_;
goto v_reusejp_6686_;
}
v_reusejp_6686_:
{
return v___x_6687_;
}
}
}
else
{
lean_object* v___x_6689_; lean_object* v___x_6691_; uint8_t v_isShared_6692_; uint8_t v_isSharedCheck_6700_; 
lean_dec_ref(v___y_6674_);
lean_del_object(v___x_6615_);
lean_inc(v_a_6611_);
v___x_6689_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ReclientResult_note(v_a_6613_, v_a_6611_);
v_isSharedCheck_6700_ = !lean_is_exclusive(v___x_6689_);
if (v_isSharedCheck_6700_ == 0)
{
lean_object* v_unused_6701_; 
v_unused_6701_ = lean_ctor_get(v___x_6689_, 0);
lean_dec(v_unused_6701_);
v___x_6691_ = v___x_6689_;
v_isShared_6692_ = v_isSharedCheck_6700_;
goto v_resetjp_6690_;
}
else
{
lean_dec(v___x_6689_);
v___x_6691_ = lean_box(0);
v_isShared_6692_ = v_isSharedCheck_6700_;
goto v_resetjp_6690_;
}
v_resetjp_6690_:
{
if (v___y_6673_ == 0)
{
lean_object* v___x_6694_; 
lean_dec(v_a_6611_);
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
if (v_isShared_6692_ == 0)
{
lean_ctor_set(v___x_6691_, 0, v_a_6613_);
v___x_6694_ = v___x_6691_;
goto v_reusejp_6693_;
}
else
{
lean_object* v_reuseFailAlloc_6695_; 
v_reuseFailAlloc_6695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6695_, 0, v_a_6613_);
v___x_6694_ = v_reuseFailAlloc_6695_;
goto v_reusejp_6693_;
}
v_reusejp_6693_:
{
return v___x_6694_;
}
}
else
{
uint8_t v___x_6696_; 
lean_inc(v_a_6611_);
v___x_6696_ = l___private_Lake_Util_Reclient_0__Lake_RemoteExec_Reclient_renews(v_r_6607_, v_a_6611_);
if (v___x_6696_ == 0)
{
lean_object* v___x_6698_; 
lean_dec(v_a_6611_);
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
if (v_isShared_6692_ == 0)
{
lean_ctor_set(v___x_6691_, 0, v_a_6613_);
v___x_6698_ = v___x_6691_;
goto v_reusejp_6697_;
}
else
{
lean_object* v_reuseFailAlloc_6699_; 
v_reuseFailAlloc_6699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6699_, 0, v_a_6613_);
v___x_6698_ = v_reuseFailAlloc_6699_;
goto v_reusejp_6697_;
}
v_reusejp_6697_:
{
return v___x_6698_;
}
}
else
{
lean_del_object(v___x_6691_);
v___y_6667_ = v___y_6671_;
v___y_6668_ = v___y_6675_;
v___y_6669_ = v___x_6696_;
goto v___jp_6666_;
}
}
}
}
}
v___jp_6705_:
{
if (v_answered_6704_ == 0)
{
uint32_t v_exitCode_6707_; uint8_t v___x_6708_; uint32_t v___x_6709_; uint8_t v___x_6710_; 
v_exitCode_6707_ = lean_ctor_get_uint32(v_output_6702_, sizeof(void*)*2);
v___x_6708_ = 1;
v___x_6709_ = 128;
v___x_6710_ = lean_uint32_dec_lt(v___x_6709_, v_exitCode_6707_);
lean_inc_ref(v_output_6702_);
v___y_6671_ = v___x_6708_;
v___y_6672_ = v_answered_6704_;
v___y_6673_ = v___y_6706_;
v___y_6674_ = v_output_6702_;
v___y_6675_ = v___x_6710_;
goto v___jp_6670_;
}
else
{
uint8_t v___x_6711_; 
v___x_6711_ = 0;
lean_inc_ref(v_output_6702_);
v___y_6671_ = v___x_6711_;
v___y_6672_ = v_answered_6704_;
v___y_6673_ = v___y_6706_;
v___y_6674_ = v_output_6702_;
v___y_6675_ = v___x_6711_;
goto v___jp_6670_;
}
}
}
}
else
{
lean_dec(v_a_6611_);
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
return v___x_6612_;
}
}
else
{
lean_object* v_a_6723_; lean_object* v___x_6725_; uint8_t v_isShared_6726_; uint8_t v_isSharedCheck_6730_; 
lean_dec_ref(v_a_6608_);
lean_dec_ref(v_r_6607_);
v_a_6723_ = lean_ctor_get(v___x_6610_, 0);
v_isSharedCheck_6730_ = !lean_is_exclusive(v___x_6610_);
if (v_isSharedCheck_6730_ == 0)
{
v___x_6725_ = v___x_6610_;
v_isShared_6726_ = v_isSharedCheck_6730_;
goto v_resetjp_6724_;
}
else
{
lean_inc(v_a_6723_);
lean_dec(v___x_6610_);
v___x_6725_ = lean_box(0);
v_isShared_6726_ = v_isSharedCheck_6730_;
goto v_resetjp_6724_;
}
v_resetjp_6724_:
{
lean_object* v___x_6728_; 
if (v_isShared_6726_ == 0)
{
v___x_6728_ = v___x_6725_;
goto v_reusejp_6727_;
}
else
{
lean_object* v_reuseFailAlloc_6729_; 
v_reuseFailAlloc_6729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6729_, 0, v_a_6723_);
v___x_6728_ = v_reuseFailAlloc_6729_;
goto v_reusejp_6727_;
}
v_reusejp_6727_:
{
return v___x_6728_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_RemoteExec_Reclient_run___boxed(lean_object* v_r_6731_, lean_object* v_a_6732_, lean_object* v_a_6733_){
_start:
{
lean_object* v_res_6734_; 
v_res_6734_ = l_Lake_RemoteExec_Reclient_run(v_r_6731_, v_a_6732_);
return v_res_6734_;
}
}
lean_object* runtime_initialize_Lake_Util_ReclientLog(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_UV_Timer(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Reclient(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_ReclientLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_UV_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyMaxAgeSecs = _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyMaxAgeSecs();
lean_mark_persistent(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_proxyMaxAgeSecs);
l___private_Lake_Util_Reclient_0__Lake_RemoteExec_maxProxyBaseBytes = _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_maxProxyBaseBytes();
lean_mark_persistent(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_maxProxyBaseBytes);
l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyEndMs = _init_l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyEndMs();
lean_mark_persistent(l___private_Lake_Util_Reclient_0__Lake_RemoteExec_ownProxyEndMs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Reclient(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_ReclientLog(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* initialize_Std_Sync_Mutex(uint8_t builtin);
lean_object* initialize_Std_Internal_UV_Timer(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
lean_object* initialize_Lake_Util_Sha256(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Legacy(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Reclient(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_ReclientLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Sync_Mutex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_UV_Timer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Sha256(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Legacy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Reclient(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Reclient(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Reclient(builtin);
}
#ifdef __cplusplus
}
#endif
