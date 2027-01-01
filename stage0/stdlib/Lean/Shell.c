// Lean compiler output
// Module: Lean.Shell
// Imports: import Lean.Elab.Frontend import Lean.Elab.ParseImportsFast import Lean.Server.Watchdog import Lean.Server.FileWorker import Lean.Compiler.LCNF.EmitC import Init.System.Platform import Init.Data.String.Lossy import Lean.Compiler.Options import Std.Async.Process import Lean.Util.ReadRecord import Lean.Util.ToolchainDigest import Lean.Util.RuntimeDigest import Lean.Util.UsageSlices import Lean.Util.ModuleUsage.Writer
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
extern lean_object* l_Lean_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_IO_eprint___redArg(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_get_num_heartbeats_unobserved();
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Compiler_LCNF_emitC(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_toName(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_uv_os_getpid();
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
extern lean_object* l_System_Platform_target;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedFileMap_default;
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
lean_object* l_Lean_githash___redArg();
extern lean_object* l_Lean_version_specialDesc;
extern lean_object* l_Lean_versionStringCore;
extern uint8_t l_Lean_version_isRelease;
lean_object* lean_get_stdout();
extern uint32_t l_Lean_ModuleUsage_runtimeMismatchExitCode;
lean_object* l_Lean_ModuleUsage_usageSlicesJson();
lean_object* lean_runtime_digest_get();
lean_object* l_Lean_Toolchain_hex(lean_object*);
lean_object* l_IO_Process_output(lean_object*, lean_object*);
lean_object* l_Lean_getBuildDir();
extern lean_object* l_Lean_Toolchain_verifiedFile;
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_verify(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Toolchain_readCompilerDigest(lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_load_dynlib(lean_object*);
lean_object* lean_load_plugin(lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
lean_object* l_Lean_ModuleUsage_writeRuntimeRefusal(lean_object*, lean_object*);
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_internal_has_llvm_backend(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* l_Lean_printImportsJson(lean_object*);
lean_object* lean_display_cumulative_profiling_times();
lean_object* lean_io_exit(uint8_t);
lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ReadRecord_write(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* lean_io_mark_read_record();
lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_read_record_expect(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_start_read_record();
lean_object* l_Lean_ReadRecord_normalizePath(lean_object*);
lean_object* l_Lean_getLibDir(lean_object*);
lean_object* lean_usage_sha256(lean_object*);
lean_object* l_Lean_moduleNameOfFileName(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_ModuleSetup_ofText(lean_object*, lean_object*);
lean_object* l_Lean_ModuleSetup_resolveToolchainArts(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
uint8_t l_String_Slice_beq(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_printImportSrcs(lean_object*, lean_object*);
lean_object* l_Lean_Elab_printImports(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_get_stdin();
lean_object* l_IO_FS_Stream_readBinToEnd(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_IO_FS_Stream_lines(lean_object*);
lean_object* l_Lean_ModuleUsage_writeReconstructed(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Server_Watchdog_watchdogMain(lean_object*);
lean_object* l_Lean_Server_FileWorker_workerMain(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_left(size_t, size_t);
uint32_t lean_eval_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_runMain___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_init_llvm();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initLLVM___boxed(lean_object*);
lean_object* lean_emit_llvm(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_emitLLVM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_internal_has_address_sanitizer(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_hasAddressSanitizer___boxed(lean_object*);
uint8_t lean_internal_is_multi_thread(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isMultiThread___boxed(lean_object*);
uint8_t lean_internal_is_debug(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isDebug___boxed(lean_object*);
lean_object* lean_internal_get_build_type(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBuildType___boxed(lean_object*);
lean_object* lean_internal_get_default_max_memory(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxMemory___boxed(lean_object*);
lean_object* lean_internal_set_max_memory(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxMemory___boxed(lean_object*, lean_object*);
lean_object* lean_internal_get_default_max_heartbeat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxHeartbeat___boxed(lean_object*);
lean_object* lean_internal_set_max_heartbeat(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxHeartbeat___boxed(lean_object*, lean_object*);
uint8_t lean_internal_get_default_verbose(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultVerbose___boxed(lean_object*);
lean_object* lean_internal_set_exit_on_panic(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setExitOnPanic___boxed(lean_object*, lean_object*);
lean_object* lean_internal_set_thread_stack_size(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setThreadStackSize___boxed(lean_object*, lean_object*);
lean_object* lean_internal_enable_debug(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_enableDebug___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__1;
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__2_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__3;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__4;
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "-pre"};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__5_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shortVersionString;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean (version "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__1_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__4_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_featuresString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_featuresString___closed__0;
static const lean_string_object l___private_Lean_Shell_0__Lean_featuresString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l___private_Lean_Shell_0__Lean_featuresString___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_featuresString___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_featuresString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "[LLVM]"};
static const lean_object* l___private_Lean_Shell_0__Lean_featuresString___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_featuresString___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_featuresString;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = "      -D name=value      set a configuration option (see set_option command)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "      --plugin=file[=fn] load and initialize Lean shared library for registering linters etc."};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "      --load-dynlib=file load shared library to make its symbols available to the interpreter"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__2_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 89, .m_capacity = 89, .m_length = 88, .m_data = "      --setup=file       JSON file with module setup data (supersedes the file's header)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "      --json             report Lean output (e.g., messages) as JSON (one per line)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__4_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "  -E, --error=kind       report Lean messages of kind as errors"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "      --deps             just print dependencies of a Lean input"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "      --src-deps         just print dependency sources of a Lean input"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "      --print-prefix     print the installation prefix for Lean and exit"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 97, .m_capacity = 97, .m_length = 96, .m_data = "      --print-libdir     print the installation directory for Lean's built-in libraries and exit"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 92, .m_capacity = 92, .m_length = 91, .m_data = "      --profile          display elaboration/type checking time for each definition/theorem"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "      --stats            display environment statistics"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 112, .m_capacity = 112, .m_length = 111, .m_data = "      --incr-save=file   EXPERIMENTAL: save a full incremental snapshot of post-elaboration state at end of run"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__12_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 104, .m_capacity = 104, .m_length = 103, .m_data = "      --incr-load=file   EXPERIMENTAL: reuse a snapshot saved by `--incr-(header-)save` at start of run"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__13_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "      --incr-header-save=file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__14 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__14_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 108, .m_capacity = 108, .m_length = 107, .m_data = "                         EXPERIMENTAL: like `--incr-save`, but save only the header (state after importing)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__15 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__15_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "      --debug=tag        enable assertions with the given tag"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__16 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__16_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Miscellaneous"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__17 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__17_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "  -h, --help             display this message"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__18 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__18_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "      --features         display features compiler provides (eg. LLVM support)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__19 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__19_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "  -v, --version          display version information"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__20 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__20_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "  -V, --short-version    display short version number"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__21 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__21_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "  -g, --githash          display the git commit hash number used to build this binary"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__22 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__22_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 98, .m_capacity = 98, .m_length = 97, .m_data = "      --compiler-digest  display the compiler digest of this toolchain (lib/lean/compiler-digest)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__23 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__23_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 95, .m_capacity = 95, .m_length = 94, .m_data = "      --verify-toolchain check every file of this toolchain against its manifest's SHA-256 and"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__24 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__24_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "                         record their stamps in lib/lean/compiler-digest.verified"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__25 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__25_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "      --runtime-digest   display the digest of the host files this process mapped at startup"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__26 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__26_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 96, .m_capacity = 96, .m_length = 95, .m_data = "      --runtime-stamps-out=file  with the digest: write it and the stamps of its files to file,"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__27 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__27_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "                         unless a file changed while it was hashed or in the last two seconds"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__28 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__28_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "      --runtime-stamps=file  take the digest that file holds in place of hashing when this"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__29 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__29_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 98, .m_capacity = 98, .m_length = 97, .m_data = "                         process mapped the same files outside the toolchain with the same stamps"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__30 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__30_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 98, .m_capacity = 98, .m_length = 97, .m_data = "      --require-runtime=hex  exit with code 78 before anything else runs unless the digest of the"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__31 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__31_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "                         host files this process mapped at startup is hex (64 hex digits), writing"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__32 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__32_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 91, .m_capacity = 91, .m_length = 90, .m_data = "                         the refusal to the file LEAN_RUNTIME_REFUSAL names; give it first"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__33 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__33_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 101, .m_capacity = 101, .m_length = 100, .m_data = "      --usage-slices     display the slices of the usage plan compiled into this binary (JSON array)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__34 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__34_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "      --run <file>       call the 'main' definition in the given file with the remaining arguments"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__35 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__35_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  -o, --o=oname          create olean file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__36 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__36_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  -i, --i=iname          create ilean file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__37 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__37_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 109, .m_capacity = 109, .m_length = 108, .m_data = "      --qtrace=file      with -o and --qtrace-identity, write the questions the compile asked of its imports"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__38 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__38_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "                         with their answers (the .qtrace record) to file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__39 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__39_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 103, .m_capacity = 103, .m_length = 102, .m_data = "      --qcontrib=file    with -o, write what the module's outputs answer its importers' questions (the"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__40 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__40_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "                         .qcontrib record) to file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__41 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__41_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 105, .m_capacity = 105, .m_length = 104, .m_data = "      --qkeys=file       with -o and --qtrace-identity, write the keys of those questions, without their"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__42 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__42_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "                         answers (the .qkeys record), to file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__43 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__43_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "      --qtimes=file      with -o, write each command's elaboration time (JSON lines) to file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__44 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__44_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 102, .m_capacity = 102, .m_length = 101, .m_data = "      --qtrace-identity=hex  the compile identity (64 hex digits) the .qtrace and .qkeys records name"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__45 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__45_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 101, .m_capacity = 101, .m_length = 100, .m_data = "      --qcontrib-readback=list  for each line MODULE<TAB>SOURCE<TAB>BASE of list, read the toolchain"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__46 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__46_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "                         module's parts BASE.olean... back into its .qcontrib record BASE.qcontrib"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__47 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__47_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 96, .m_capacity = 96, .m_length = 95, .m_data = "      --reads=file       write the paths the compile read through Lean's file functions to file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__48 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__48_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 100, .m_capacity = 100, .m_length = 99, .m_data = "      --reads-handed     with --reads and --setup, on a build service: leave out the header's loads"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__49 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__49_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 96, .m_capacity = 96, .m_length = 95, .m_data = "                         of the setup's import artifacts, which the action's input digests hold"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__50 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__50_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 98, .m_capacity = 98, .m_length = 97, .m_data = "      --reads-stamps=file with --reads: the objects the import header's loads of handed files are"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__51 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__51_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "                         expected to reach (lines path, device, inode, state); a load that reached"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__52 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__52_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "                         its object leaves no entry"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__53 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__53_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "  -c, --c=fname          name of the C output file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__54 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__54_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  -b, --bc=fname         name of the LLVM bitcode file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__55 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__55_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "      --stdin            take input from stdin"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__56 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__56_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "  -R, --root=dir         set package root directory from which the module name\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__57 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__57_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "                         of the input file is calculated\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__58 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__58_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "                         (default: current working directory)\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__59 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__59_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "  -t, --trust=num        trust level (default: max) 0 means do not trust any macro,\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__60 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__60_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "                         and type check all imported modules\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__61 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__61_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  -q, --quiet            do not print verbose messages"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__62 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__62_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "  -M, --memory=num       maximum amount of memory that should be used by Lean"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__63 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__63_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "                         (in megabytes)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__64 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__64_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "  -T, --timeout=num      maximum number of memory allocations per task"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__65 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__65_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 88, .m_capacity = 88, .m_length = 87, .m_data = "                         this is a deterministic way of interrupting long running tasks"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__66 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__66_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_displayHelp___closed__67_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_displayHelp___closed__67;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "  -j, --threads=num      number of threads used to process lean files"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__68 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__68_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "  -s, --tstack=num       thread stack size in Kb"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__69 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__69_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "      --server           start lean in server mode"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__70 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__70_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "      --worker           start lean in server-worker mode"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__71 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__71_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "max_memory"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(227, 81, 94, 214, 186, 212, 139, 105)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Shell"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(32, 69, 169, 154, 100, 37, 235, 16)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(89, 66, 50, 199, 34, 209, 110, 139)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(60, 66, 221, 81, 125, 65, 65, 89)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "maxMemory"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(28, 55, 113, 152, 101, 101, 83, 88)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_maxMemory;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeout"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(108, 201, 121, 146, 245, 42, 97, 81)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(87, 41, 251, 70, 36, 12, 36, 182)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_timeout;
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "verbose"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(107, 17, 151, 162, 143, 207, 214, 14)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(216, 79, 210, 200, 161, 113, 65, 201)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_verbose;
lean_object* lean_internal_get_option_overrides(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getOptionOverrides___boxed(lean_object*);
uint32_t lean_internal_get_believer_trust_level(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBelieverTrustLevel___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1;
LEAN_EXPORT uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0;
LEAN_EXPORT uint32_t l___private_Lean_Shell_0__Lean_defaultNumThreads;
static const lean_array_object l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0;
LEAN_EXPORT lean_object* lean_shell_options_mk(lean_object*);
LEAN_EXPORT uint8_t lean_shell_options_get_run(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getRun___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_shell_options_get_profiler(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getProfiler___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_shell_options_get_num_threads(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getNumThreads___boxed(lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_checkOptArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "argument missing for option '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_checkOptArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_checkOptArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_checkOptArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_hexDigit_x3f(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_hexDigit_x3f___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_hexBytes_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid -D parameter, argument must contain '='"};
static const lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_setConfigOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value)}};
static const lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "error: "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "error: expected numeric argument for option '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "error: argument value for '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Unknown command line option\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "error: no runtime digest: "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " matches no file at its path\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2_value;
static const lean_closure_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Shell_0__Lean_ShellOptions_process___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "error: toolchain not verified: "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "H"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Y"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "E"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "u"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "l"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-l"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "p"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-p"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "B"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "D"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "t"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-t' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-t"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-t'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-T"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-T'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "M"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-M"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-M'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "R"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-R"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "7"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "K"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "qcontrib-readback"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "require-runtime"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "error: no runtime digest ("};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = " matches no file at its path), so not the required runtime "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "error: this process runs under the runtime "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = ", not the required "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__38 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__38_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "error: --require-runtime takes 64 lowercase hex digits\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__39 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__39_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "qtrace-identity"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__40 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__40_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "error: --qtrace-identity takes 64 lowercase hex digits\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__41 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__41_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtimes"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__42 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__42_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "qkeys"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__43 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__43_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "qcontrib"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__44 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__44_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "qtrace"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__45 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__45_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__46 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__46_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__47 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__47_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__48 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__48_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__49;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-s' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__50 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__50_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__51 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__51_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-s'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__52 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__52_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__53 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__53_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__54 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__54_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "j"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__55 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__55_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-j' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__56 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__56_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-j"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__57 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__57_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-j'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__58 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__58_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
LEAN_EXPORT lean_object* lean_shell_options_process(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "tmp"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "#lang"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed(lean_object**);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "C code generation"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__12;
static const lean_array_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__13_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__14;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LLVM code generation"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__3(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___closed__0 = (const lean_object*)&l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "error: --qtrace or --qkeys and --qtrace-identity go together"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__0_value;
static const lean_closure_object l___private_Lean_Shell_0__Lean_shellMain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__1_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_shellMain___closed__2;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__3;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "lean: no read record of this compile is written: "};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__4_value;
static const lean_array_object l___private_Lean_Shell_0__Lean_shellMain___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Expected exactly one file name"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_stdin"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__7_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__7_value),LEAN_SCALAR_PTR_LITERAL(37, 142, 62, 167, 41, 238, 22, 79)}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lean4"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown language '"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<stdin>"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "error: --qtrace, --qkeys, --qcontrib and --qtimes require -o"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__12_value;
LEAN_EXPORT lean_object* lean_shell_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_runMain___boxed(lean_object* v_env_5_, lean_object* v_opts_6_, lean_object* v_args_7_, lean_object* v_a_00___x40___internal___hyg_8_){
_start:
{
uint32_t v_res_9_; lean_object* v_r_10_; 
v_res_9_ = lean_eval_main(v_env_5_, v_opts_6_, v_args_7_);
lean_dec(v_args_7_);
lean_dec_ref(v_opts_6_);
lean_dec_ref(v_env_5_);
v_r_10_ = lean_box_uint32(v_res_9_);
return v_r_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initLLVM___boxed(lean_object* v_a_00___x40___internal___hyg_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lean_init_llvm();
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_emitLLVM___boxed(lean_object* v_env_18_, lean_object* v_modName_19_, lean_object* v_filepath_20_, lean_object* v_a_00___x40___internal___hyg_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = lean_emit_llvm(v_env_18_, v_modName_19_, v_filepath_20_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_hasAddressSanitizer___boxed(lean_object* v_x_00___x40_Lean_Shell_2339721992____hygCtx___hyg_24_){
_start:
{
uint8_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = lean_internal_has_address_sanitizer(v_x_00___x40_Lean_Shell_2339721992____hygCtx___hyg_24_);
v_r_26_ = lean_box(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isMultiThread___boxed(lean_object* v_x_00___x40_Lean_Shell_3295292909____hygCtx___hyg_28_){
_start:
{
uint8_t v_res_29_; lean_object* v_r_30_; 
v_res_29_ = lean_internal_is_multi_thread(v_x_00___x40_Lean_Shell_3295292909____hygCtx___hyg_28_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isDebug___boxed(lean_object* v_x_00___x40_Lean_Shell_97005966____hygCtx___hyg_32_){
_start:
{
uint8_t v_res_33_; lean_object* v_r_34_; 
v_res_33_ = lean_internal_is_debug(v_x_00___x40_Lean_Shell_97005966____hygCtx___hyg_32_);
v_r_34_ = lean_box(v_res_33_);
return v_r_34_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBuildType___boxed(lean_object* v_x_00___x40_Lean_Shell_1721435280____hygCtx___hyg_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = lean_internal_get_build_type(v_x_00___x40_Lean_Shell_1721435280____hygCtx___hyg_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxMemory___boxed(lean_object* v_x_00___x40_Lean_Shell_1091001955____hygCtx___hyg_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = lean_internal_get_default_max_memory(v_x_00___x40_Lean_Shell_1091001955____hygCtx___hyg_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxMemory___boxed(lean_object* v_max_43_, lean_object* v_a_00___x40___internal___hyg_44_){
_start:
{
size_t v_max_boxed_45_; lean_object* v_res_46_; 
v_max_boxed_45_ = lean_unbox_usize(v_max_43_);
lean_dec(v_max_43_);
v_res_46_ = lean_internal_set_max_memory(v_max_boxed_45_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxHeartbeat___boxed(lean_object* v_x_00___x40_Lean_Shell_2736094960____hygCtx___hyg_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = lean_internal_get_default_max_heartbeat(v_x_00___x40_Lean_Shell_2736094960____hygCtx___hyg_48_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxHeartbeat___boxed(lean_object* v_max_52_, lean_object* v_a_00___x40___internal___hyg_53_){
_start:
{
size_t v_max_boxed_54_; lean_object* v_res_55_; 
v_max_boxed_54_ = lean_unbox_usize(v_max_52_);
lean_dec(v_max_52_);
v_res_55_ = lean_internal_set_max_heartbeat(v_max_boxed_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultVerbose___boxed(lean_object* v_x_00___x40_Lean_Shell_28281146____hygCtx___hyg_57_){
_start:
{
uint8_t v_res_58_; lean_object* v_r_59_; 
v_res_58_ = lean_internal_get_default_verbose(v_x_00___x40_Lean_Shell_28281146____hygCtx___hyg_57_);
v_r_59_ = lean_box(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setExitOnPanic___boxed(lean_object* v_exit_62_, lean_object* v_a_00___x40___internal___hyg_63_){
_start:
{
uint8_t v_exit_boxed_64_; lean_object* v_res_65_; 
v_exit_boxed_64_ = lean_unbox(v_exit_62_);
v_res_65_ = lean_internal_set_exit_on_panic(v_exit_boxed_64_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setThreadStackSize___boxed(lean_object* v_sz_68_, lean_object* v_a_00___x40___internal___hyg_69_){
_start:
{
size_t v_sz_boxed_70_; lean_object* v_res_71_; 
v_sz_boxed_70_ = lean_unbox_usize(v_sz_68_);
lean_dec(v_sz_68_);
v_res_71_ = lean_internal_set_thread_stack_size(v_sz_boxed_70_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_enableDebug___boxed(lean_object* v_tag_74_, lean_object* v_a_00___x40___internal___hyg_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = lean_internal_enable_debug(v_tag_74_);
lean_dec_ref(v_tag_74_);
return v_res_76_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__1(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_78_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_79_ = l_Lean_version_specialDesc;
v___x_80_ = lean_string_dec_eq(v___x_79_, v___x_78_);
return v___x_80_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__3(void){
_start:
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_82_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__2));
v___x_83_ = l_Lean_versionStringCore;
v___x_84_ = lean_string_append(v___x_83_, v___x_82_);
return v___x_84_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__4(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_85_ = l_Lean_version_specialDesc;
v___x_86_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__3, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__3_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__3);
v___x_87_ = lean_string_append(v___x_86_, v___x_85_);
return v___x_87_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__6(void){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_89_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__5));
v___x_90_ = l_Lean_versionStringCore;
v___x_91_ = lean_string_append(v___x_90_, v___x_89_);
return v___x_91_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString(void){
_start:
{
uint8_t v___x_92_; 
v___x_92_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__1, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__1);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; 
v___x_93_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__4, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__4_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__4);
return v___x_93_;
}
else
{
uint8_t v___x_94_; 
v___x_94_ = l_Lean_version_isRelease;
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
v___x_95_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__6, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__6_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__6);
return v___x_95_;
}
else
{
lean_object* v___x_96_; 
v___x_96_ = l_Lean_versionStringCore;
return v___x_96_;
}
}
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__2(void){
_start:
{
lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_99_ = lean_box(0);
v___x_100_ = lean_internal_get_build_type(v___x_99_);
return v___x_100_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__5(void){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; uint8_t v___x_105_; 
v___x_103_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_104_ = l_System_Platform_target;
v___x_105_ = lean_string_dec_eq(v___x_104_, v___x_103_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg(){
_start:
{
lean_object* v_ver_108_; lean_object* v_ver_118_; lean_object* v_ver_126_; lean_object* v___x_127_; uint8_t v___x_128_; 
v_ver_126_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_127_ = l_System_Platform_target;
v___x_128_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__5, &l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__5_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__5);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v_ver_131_; 
v___x_129_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__1));
v___x_130_ = lean_string_append(v_ver_126_, v___x_129_);
v_ver_131_ = lean_string_append(v___x_130_, v___x_127_);
v_ver_118_ = v_ver_131_;
goto v___jp_117_;
}
else
{
v_ver_118_ = v_ver_126_;
goto v___jp_117_;
}
v___jp_107_:
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_109_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__0));
v___x_110_ = lean_string_append(v___x_109_, v_ver_108_);
lean_dec_ref(v_ver_108_);
v___x_111_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__1));
v___x_112_ = lean_string_append(v___x_110_, v___x_111_);
v___x_113_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__2, &l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__2_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__2);
v___x_114_ = lean_string_append(v___x_112_, v___x_113_);
v___x_115_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__3));
v___x_116_ = lean_string_append(v___x_114_, v___x_115_);
return v___x_116_;
}
v___jp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_119_ = l_Lean_githash___redArg();
v___x_120_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_121_ = lean_string_dec_eq(v___x_119_, v___x_120_);
lean_dec_ref(v___x_119_);
if (v___x_121_ == 0)
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v_ver_125_; 
v___x_122_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___redArg___closed__4));
v___x_123_ = lean_string_append(v_ver_118_, v___x_122_);
v___x_124_ = l_Lean_githash___redArg();
v_ver_125_ = lean_string_append(v___x_123_, v___x_124_);
lean_dec_ref(v___x_124_);
v_ver_108_ = v_ver_125_;
goto v___jp_107_;
}
else
{
v_ver_108_ = v_ver_118_;
goto v___jp_107_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader___redArg___boxed(lean_object* v___dummy_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l___private_Lean_Shell_0__Lean_versionHeader___redArg();
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader(lean_object* v_x_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l___private_Lean_Shell_0__Lean_versionHeader___redArg();
return v___x_135_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_featuresString___closed__0(void){
_start:
{
lean_object* v___x_136_; uint8_t v___x_137_; 
v___x_136_ = lean_box(0);
v___x_137_ = lean_internal_has_llvm_backend(v___x_136_);
return v___x_137_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_featuresString(void){
_start:
{
uint8_t v___x_140_; 
v___x_140_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_featuresString___closed__0, &l___private_Lean_Shell_0__Lean_featuresString___closed__0_once, _init_l___private_Lean_Shell_0__Lean_featuresString___closed__0);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; 
v___x_141_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_featuresString___closed__1));
return v___x_141_;
}
else
{
lean_object* v___x_142_; 
v___x_142_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_featuresString___closed__2));
return v___x_142_;
}
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__67(void){
_start:
{
lean_object* v___x_210_; uint8_t v___x_211_; 
v___x_210_ = lean_box(0);
v___x_211_ = lean_internal_is_multi_thread(v___x_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp(uint8_t v_useStderr_216_){
_start:
{
lean_object* v___y_219_; lean_object* v___y_223_; lean_object* v___y_224_; lean_object* v_out_259_; 
if (v_useStderr_216_ == 0)
{
lean_object* v___x_372_; 
v___x_372_ = lean_get_stdout();
v_out_259_ = v___x_372_;
goto v___jp_258_;
}
else
{
lean_object* v___x_373_; 
v___x_373_ = lean_get_stderr();
v_out_259_ = v___x_373_;
goto v___jp_258_;
}
v___jp_218_:
{
lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_220_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__0));
v___x_221_ = l_IO_FS_Stream_putStrLn(v___y_219_, v___x_220_);
return v___x_221_;
}
v___jp_222_:
{
lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_225_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__1));
lean_inc_ref(v___y_223_);
v___x_226_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_225_);
if (lean_obj_tag(v___x_226_) == 0)
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec_ref_known(v___x_226_, 1);
v___x_227_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__2));
lean_inc_ref(v___y_223_);
v___x_228_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_227_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec_ref_known(v___x_228_, 1);
v___x_229_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__3));
lean_inc_ref(v___y_223_);
v___x_230_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_229_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; 
lean_dec_ref_known(v___x_230_, 1);
v___x_231_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__4));
lean_inc_ref(v___y_223_);
v___x_232_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_object* v___x_233_; lean_object* v___x_234_; 
lean_dec_ref_known(v___x_232_, 1);
v___x_233_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__5));
lean_inc_ref(v___y_223_);
v___x_234_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_233_);
if (lean_obj_tag(v___x_234_) == 0)
{
lean_object* v___x_235_; lean_object* v___x_236_; 
lean_dec_ref_known(v___x_234_, 1);
v___x_235_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__6));
lean_inc_ref(v___y_223_);
v___x_236_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_235_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v___x_237_; lean_object* v___x_238_; 
lean_dec_ref_known(v___x_236_, 1);
v___x_237_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__7));
lean_inc_ref(v___y_223_);
v___x_238_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_237_);
if (lean_obj_tag(v___x_238_) == 0)
{
lean_object* v___x_239_; lean_object* v___x_240_; 
lean_dec_ref_known(v___x_238_, 1);
v___x_239_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__8));
lean_inc_ref(v___y_223_);
v___x_240_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_239_);
if (lean_obj_tag(v___x_240_) == 0)
{
lean_object* v___x_241_; lean_object* v___x_242_; 
lean_dec_ref_known(v___x_240_, 1);
v___x_241_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__9));
lean_inc_ref(v___y_223_);
v___x_242_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_241_);
if (lean_obj_tag(v___x_242_) == 0)
{
lean_object* v___x_243_; lean_object* v___x_244_; 
lean_dec_ref_known(v___x_242_, 1);
v___x_243_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__10));
lean_inc_ref(v___y_223_);
v___x_244_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_243_);
if (lean_obj_tag(v___x_244_) == 0)
{
lean_object* v___x_245_; lean_object* v___x_246_; 
lean_dec_ref_known(v___x_244_, 1);
v___x_245_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__11));
lean_inc_ref(v___y_223_);
v___x_246_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_245_);
if (lean_obj_tag(v___x_246_) == 0)
{
lean_object* v___x_247_; lean_object* v___x_248_; 
lean_dec_ref_known(v___x_246_, 1);
v___x_247_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__12));
lean_inc_ref(v___y_223_);
v___x_248_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_247_);
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v___x_249_; lean_object* v___x_250_; 
lean_dec_ref_known(v___x_248_, 1);
v___x_249_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__13));
lean_inc_ref(v___y_223_);
v___x_250_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_249_);
if (lean_obj_tag(v___x_250_) == 0)
{
lean_object* v___x_251_; lean_object* v___x_252_; 
lean_dec_ref_known(v___x_250_, 1);
v___x_251_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__14));
lean_inc_ref(v___y_223_);
v___x_252_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_251_);
if (lean_obj_tag(v___x_252_) == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
lean_dec_ref_known(v___x_252_, 1);
v___x_253_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__15));
lean_inc_ref(v___y_223_);
v___x_254_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_253_);
if (lean_obj_tag(v___x_254_) == 0)
{
uint8_t v___x_255_; 
lean_dec_ref_known(v___x_254_, 1);
v___x_255_ = lean_internal_is_debug(v___y_224_);
if (v___x_255_ == 0)
{
v___y_219_ = v___y_223_;
goto v___jp_218_;
}
else
{
lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_256_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__16));
lean_inc_ref(v___y_223_);
v___x_257_ = l_IO_FS_Stream_putStrLn(v___y_223_, v___x_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_dec_ref_known(v___x_257_, 1);
v___y_219_ = v___y_223_;
goto v___jp_218_;
}
else
{
lean_dec_ref(v___y_223_);
return v___x_257_;
}
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_254_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_252_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_250_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_248_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_246_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_244_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_242_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_240_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_238_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_236_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_234_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_232_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_230_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_228_;
}
}
else
{
lean_dec_ref(v___y_223_);
return v___x_226_;
}
}
v___jp_258_:
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_260_ = lean_box(0);
v___x_261_ = l___private_Lean_Shell_0__Lean_versionHeader___redArg();
lean_inc_ref(v_out_259_);
v___x_262_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_261_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v___x_263_; lean_object* v___x_264_; 
lean_dec_ref_known(v___x_262_, 1);
v___x_263_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__17));
lean_inc_ref(v_out_259_);
v___x_264_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_263_);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; 
lean_dec_ref_known(v___x_264_, 1);
v___x_265_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__18));
lean_inc_ref(v_out_259_);
v___x_266_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_265_);
if (lean_obj_tag(v___x_266_) == 0)
{
lean_object* v___x_267_; lean_object* v___x_268_; 
lean_dec_ref_known(v___x_266_, 1);
v___x_267_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__19));
lean_inc_ref(v_out_259_);
v___x_268_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_267_);
if (lean_obj_tag(v___x_268_) == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec_ref_known(v___x_268_, 1);
v___x_269_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__20));
lean_inc_ref(v_out_259_);
v___x_270_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_269_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_object* v___x_271_; lean_object* v___x_272_; 
lean_dec_ref_known(v___x_270_, 1);
v___x_271_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__21));
lean_inc_ref(v_out_259_);
v___x_272_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_271_);
if (lean_obj_tag(v___x_272_) == 0)
{
lean_object* v___x_273_; lean_object* v___x_274_; 
lean_dec_ref_known(v___x_272_, 1);
v___x_273_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__22));
lean_inc_ref(v_out_259_);
v___x_274_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_273_);
if (lean_obj_tag(v___x_274_) == 0)
{
lean_object* v___x_275_; lean_object* v___x_276_; 
lean_dec_ref_known(v___x_274_, 1);
v___x_275_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__23));
lean_inc_ref(v_out_259_);
v___x_276_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_275_);
if (lean_obj_tag(v___x_276_) == 0)
{
lean_object* v___x_277_; lean_object* v___x_278_; 
lean_dec_ref_known(v___x_276_, 1);
v___x_277_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__24));
lean_inc_ref(v_out_259_);
v___x_278_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_277_);
if (lean_obj_tag(v___x_278_) == 0)
{
lean_object* v___x_279_; lean_object* v___x_280_; 
lean_dec_ref_known(v___x_278_, 1);
v___x_279_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__25));
lean_inc_ref(v_out_259_);
v___x_280_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_279_);
if (lean_obj_tag(v___x_280_) == 0)
{
lean_object* v___x_281_; lean_object* v___x_282_; 
lean_dec_ref_known(v___x_280_, 1);
v___x_281_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__26));
lean_inc_ref(v_out_259_);
v___x_282_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_281_);
if (lean_obj_tag(v___x_282_) == 0)
{
lean_object* v___x_283_; lean_object* v___x_284_; 
lean_dec_ref_known(v___x_282_, 1);
v___x_283_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__27));
lean_inc_ref(v_out_259_);
v___x_284_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_283_);
if (lean_obj_tag(v___x_284_) == 0)
{
lean_object* v___x_285_; lean_object* v___x_286_; 
lean_dec_ref_known(v___x_284_, 1);
v___x_285_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__28));
lean_inc_ref(v_out_259_);
v___x_286_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_285_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_object* v___x_287_; lean_object* v___x_288_; 
lean_dec_ref_known(v___x_286_, 1);
v___x_287_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__29));
lean_inc_ref(v_out_259_);
v___x_288_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_287_);
if (lean_obj_tag(v___x_288_) == 0)
{
lean_object* v___x_289_; lean_object* v___x_290_; 
lean_dec_ref_known(v___x_288_, 1);
v___x_289_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__30));
lean_inc_ref(v_out_259_);
v___x_290_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_289_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v___x_291_; lean_object* v___x_292_; 
lean_dec_ref_known(v___x_290_, 1);
v___x_291_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__31));
lean_inc_ref(v_out_259_);
v___x_292_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_291_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_object* v___x_293_; lean_object* v___x_294_; 
lean_dec_ref_known(v___x_292_, 1);
v___x_293_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__32));
lean_inc_ref(v_out_259_);
v___x_294_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_293_);
if (lean_obj_tag(v___x_294_) == 0)
{
lean_object* v___x_295_; lean_object* v___x_296_; 
lean_dec_ref_known(v___x_294_, 1);
v___x_295_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__33));
lean_inc_ref(v_out_259_);
v___x_296_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_295_);
if (lean_obj_tag(v___x_296_) == 0)
{
lean_object* v___x_297_; lean_object* v___x_298_; 
lean_dec_ref_known(v___x_296_, 1);
v___x_297_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__34));
lean_inc_ref(v_out_259_);
v___x_298_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_297_);
if (lean_obj_tag(v___x_298_) == 0)
{
lean_object* v___x_299_; lean_object* v___x_300_; 
lean_dec_ref_known(v___x_298_, 1);
v___x_299_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__35));
lean_inc_ref(v_out_259_);
v___x_300_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_299_);
if (lean_obj_tag(v___x_300_) == 0)
{
lean_object* v___x_301_; lean_object* v___x_302_; 
lean_dec_ref_known(v___x_300_, 1);
v___x_301_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__36));
lean_inc_ref(v_out_259_);
v___x_302_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_301_);
if (lean_obj_tag(v___x_302_) == 0)
{
lean_object* v___x_303_; lean_object* v___x_304_; 
lean_dec_ref_known(v___x_302_, 1);
v___x_303_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__37));
lean_inc_ref(v_out_259_);
v___x_304_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_303_);
if (lean_obj_tag(v___x_304_) == 0)
{
lean_object* v___x_305_; lean_object* v___x_306_; 
lean_dec_ref_known(v___x_304_, 1);
v___x_305_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__38));
lean_inc_ref(v_out_259_);
v___x_306_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_305_);
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v___x_307_; lean_object* v___x_308_; 
lean_dec_ref_known(v___x_306_, 1);
v___x_307_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__39));
lean_inc_ref(v_out_259_);
v___x_308_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_307_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec_ref_known(v___x_308_, 1);
v___x_309_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__40));
lean_inc_ref(v_out_259_);
v___x_310_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_309_);
if (lean_obj_tag(v___x_310_) == 0)
{
lean_object* v___x_311_; lean_object* v___x_312_; 
lean_dec_ref_known(v___x_310_, 1);
v___x_311_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__41));
lean_inc_ref(v_out_259_);
v___x_312_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_311_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v___x_313_; lean_object* v___x_314_; 
lean_dec_ref_known(v___x_312_, 1);
v___x_313_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__42));
lean_inc_ref(v_out_259_);
v___x_314_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_313_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v___x_315_; lean_object* v___x_316_; 
lean_dec_ref_known(v___x_314_, 1);
v___x_315_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__43));
lean_inc_ref(v_out_259_);
v___x_316_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_315_);
if (lean_obj_tag(v___x_316_) == 0)
{
lean_object* v___x_317_; lean_object* v___x_318_; 
lean_dec_ref_known(v___x_316_, 1);
v___x_317_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__44));
lean_inc_ref(v_out_259_);
v___x_318_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_317_);
if (lean_obj_tag(v___x_318_) == 0)
{
lean_object* v___x_319_; lean_object* v___x_320_; 
lean_dec_ref_known(v___x_318_, 1);
v___x_319_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__45));
lean_inc_ref(v_out_259_);
v___x_320_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_319_);
if (lean_obj_tag(v___x_320_) == 0)
{
lean_object* v___x_321_; lean_object* v___x_322_; 
lean_dec_ref_known(v___x_320_, 1);
v___x_321_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__46));
lean_inc_ref(v_out_259_);
v___x_322_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_321_);
if (lean_obj_tag(v___x_322_) == 0)
{
lean_object* v___x_323_; lean_object* v___x_324_; 
lean_dec_ref_known(v___x_322_, 1);
v___x_323_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__47));
lean_inc_ref(v_out_259_);
v___x_324_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_323_);
if (lean_obj_tag(v___x_324_) == 0)
{
lean_object* v___x_325_; lean_object* v___x_326_; 
lean_dec_ref_known(v___x_324_, 1);
v___x_325_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__48));
lean_inc_ref(v_out_259_);
v___x_326_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_325_);
if (lean_obj_tag(v___x_326_) == 0)
{
lean_object* v___x_327_; lean_object* v___x_328_; 
lean_dec_ref_known(v___x_326_, 1);
v___x_327_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__49));
lean_inc_ref(v_out_259_);
v___x_328_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_327_);
if (lean_obj_tag(v___x_328_) == 0)
{
lean_object* v___x_329_; lean_object* v___x_330_; 
lean_dec_ref_known(v___x_328_, 1);
v___x_329_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__50));
lean_inc_ref(v_out_259_);
v___x_330_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_329_);
if (lean_obj_tag(v___x_330_) == 0)
{
lean_object* v___x_331_; lean_object* v___x_332_; 
lean_dec_ref_known(v___x_330_, 1);
v___x_331_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__51));
lean_inc_ref(v_out_259_);
v___x_332_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_331_);
if (lean_obj_tag(v___x_332_) == 0)
{
lean_object* v___x_333_; lean_object* v___x_334_; 
lean_dec_ref_known(v___x_332_, 1);
v___x_333_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__52));
lean_inc_ref(v_out_259_);
v___x_334_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_333_);
if (lean_obj_tag(v___x_334_) == 0)
{
lean_object* v___x_335_; lean_object* v___x_336_; 
lean_dec_ref_known(v___x_334_, 1);
v___x_335_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__53));
lean_inc_ref(v_out_259_);
v___x_336_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_335_);
if (lean_obj_tag(v___x_336_) == 0)
{
lean_object* v___x_337_; lean_object* v___x_338_; 
lean_dec_ref_known(v___x_336_, 1);
v___x_337_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__54));
lean_inc_ref(v_out_259_);
v___x_338_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_337_);
if (lean_obj_tag(v___x_338_) == 0)
{
lean_object* v___x_339_; lean_object* v___x_340_; 
lean_dec_ref_known(v___x_338_, 1);
v___x_339_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__55));
lean_inc_ref(v_out_259_);
v___x_340_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_339_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v___x_341_; lean_object* v___x_342_; 
lean_dec_ref_known(v___x_340_, 1);
v___x_341_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__56));
lean_inc_ref(v_out_259_);
v___x_342_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_341_);
if (lean_obj_tag(v___x_342_) == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; 
lean_dec_ref_known(v___x_342_, 1);
v___x_343_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__57));
lean_inc_ref(v_out_259_);
v___x_344_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_343_);
if (lean_obj_tag(v___x_344_) == 0)
{
lean_object* v___x_345_; lean_object* v___x_346_; 
lean_dec_ref_known(v___x_344_, 1);
v___x_345_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__58));
lean_inc_ref(v_out_259_);
v___x_346_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_345_);
if (lean_obj_tag(v___x_346_) == 0)
{
lean_object* v___x_347_; lean_object* v___x_348_; 
lean_dec_ref_known(v___x_346_, 1);
v___x_347_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__59));
lean_inc_ref(v_out_259_);
v___x_348_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_347_);
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; 
lean_dec_ref_known(v___x_348_, 1);
v___x_349_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__60));
lean_inc_ref(v_out_259_);
v___x_350_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_349_);
if (lean_obj_tag(v___x_350_) == 0)
{
lean_object* v___x_351_; lean_object* v___x_352_; 
lean_dec_ref_known(v___x_350_, 1);
v___x_351_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__61));
lean_inc_ref(v_out_259_);
v___x_352_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_351_);
if (lean_obj_tag(v___x_352_) == 0)
{
lean_object* v___x_353_; lean_object* v___x_354_; 
lean_dec_ref_known(v___x_352_, 1);
v___x_353_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__62));
lean_inc_ref(v_out_259_);
v___x_354_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_353_);
if (lean_obj_tag(v___x_354_) == 0)
{
lean_object* v___x_355_; lean_object* v___x_356_; 
lean_dec_ref_known(v___x_354_, 1);
v___x_355_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__63));
lean_inc_ref(v_out_259_);
v___x_356_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_355_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; 
lean_dec_ref_known(v___x_356_, 1);
v___x_357_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__64));
lean_inc_ref(v_out_259_);
v___x_358_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_357_);
if (lean_obj_tag(v___x_358_) == 0)
{
lean_object* v___x_359_; lean_object* v___x_360_; 
lean_dec_ref_known(v___x_358_, 1);
v___x_359_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__65));
lean_inc_ref(v_out_259_);
v___x_360_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_359_);
if (lean_obj_tag(v___x_360_) == 0)
{
lean_object* v___x_361_; lean_object* v___x_362_; 
lean_dec_ref_known(v___x_360_, 1);
v___x_361_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__66));
lean_inc_ref(v_out_259_);
v___x_362_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_361_);
if (lean_obj_tag(v___x_362_) == 0)
{
uint8_t v___x_363_; 
lean_dec_ref_known(v___x_362_, 1);
v___x_363_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__67, &l___private_Lean_Shell_0__Lean_displayHelp___closed__67_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__67);
if (v___x_363_ == 0)
{
v___y_223_ = v_out_259_;
v___y_224_ = v___x_260_;
goto v___jp_222_;
}
else
{
lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_364_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__68));
lean_inc_ref(v_out_259_);
v___x_365_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_364_);
if (lean_obj_tag(v___x_365_) == 0)
{
lean_object* v___x_366_; lean_object* v___x_367_; 
lean_dec_ref_known(v___x_365_, 1);
v___x_366_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__69));
lean_inc_ref(v_out_259_);
v___x_367_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_366_);
if (lean_obj_tag(v___x_367_) == 0)
{
lean_object* v___x_368_; lean_object* v___x_369_; 
lean_dec_ref_known(v___x_367_, 1);
v___x_368_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__70));
lean_inc_ref(v_out_259_);
v___x_369_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_368_);
if (lean_obj_tag(v___x_369_) == 0)
{
lean_object* v___x_370_; lean_object* v___x_371_; 
lean_dec_ref_known(v___x_369_, 1);
v___x_370_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__71));
lean_inc_ref(v_out_259_);
v___x_371_ = l_IO_FS_Stream_putStrLn(v_out_259_, v___x_370_);
if (lean_obj_tag(v___x_371_) == 0)
{
lean_dec_ref_known(v___x_371_, 1);
v___y_223_ = v_out_259_;
v___y_224_ = v___x_260_;
goto v___jp_222_;
}
else
{
lean_dec_ref(v_out_259_);
return v___x_371_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_369_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_367_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_365_;
}
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_362_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_360_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_358_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_356_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_354_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_352_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_350_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_348_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_346_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_344_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_342_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_340_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_338_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_336_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_334_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_332_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_330_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_328_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_326_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_324_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_322_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_320_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_318_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_316_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_314_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_312_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_310_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_308_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_306_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_304_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_302_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_300_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_298_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_296_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_294_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_292_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_290_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_288_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_286_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_284_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_282_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_280_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_278_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_276_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_274_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_272_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_270_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_268_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_266_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_264_;
}
}
else
{
lean_dec_ref(v_out_259_);
return v___x_262_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp___boxed(lean_object* v_useStderr_374_, lean_object* v_a_375_){
_start:
{
uint8_t v_useStderr_boxed_376_; lean_object* v_res_377_; 
v_useStderr_boxed_376_ = lean_unbox(v_useStderr_374_);
v_res_377_ = l___private_Lean_Shell_0__Lean_displayHelp(v_useStderr_boxed_376_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl(uint8_t v_x_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_box(v_x_378_);
v___x_380_ = lean_obj_tag_nat(v___x_379_);
lean_dec(v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl___boxed(lean_object* v_x_381_){
_start:
{
uint8_t v_x_4__boxed_382_; lean_object* v_res_383_; 
v_x_4__boxed_382_ = lean_unbox(v_x_381_);
v_res_383_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl(v_x_4__boxed_382_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(lean_object* v_k_384_){
_start:
{
lean_inc(v_k_384_);
return v_k_384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg___boxed(lean_object* v_k_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(v_k_385_);
lean_dec(v_k_385_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(lean_object* v_motive_387_, lean_object* v_ctorIdx_388_, uint8_t v_t_389_, lean_object* v_h_390_, lean_object* v_k_391_){
_start:
{
lean_inc(v_k_391_);
return v_k_391_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___boxed(lean_object* v_motive_392_, lean_object* v_ctorIdx_393_, lean_object* v_t_394_, lean_object* v_h_395_, lean_object* v_k_396_){
_start:
{
uint8_t v_t_boxed_397_; lean_object* v_res_398_; 
v_t_boxed_397_ = lean_unbox(v_t_394_);
v_res_398_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(v_motive_392_, v_ctorIdx_393_, v_t_boxed_397_, v_h_395_, v_k_396_);
lean_dec(v_k_396_);
lean_dec(v_ctorIdx_393_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(lean_object* v_frontend_399_){
_start:
{
lean_inc(v_frontend_399_);
return v_frontend_399_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg___boxed(lean_object* v_frontend_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(v_frontend_400_);
lean_dec(v_frontend_400_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(lean_object* v_motive_402_, uint8_t v_t_403_, lean_object* v_h_404_, lean_object* v_frontend_405_){
_start:
{
lean_inc(v_frontend_405_);
return v_frontend_405_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___boxed(lean_object* v_motive_406_, lean_object* v_t_407_, lean_object* v_h_408_, lean_object* v_frontend_409_){
_start:
{
uint8_t v_t_boxed_410_; lean_object* v_res_411_; 
v_t_boxed_410_ = lean_unbox(v_t_407_);
v_res_411_ = l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(v_motive_406_, v_t_boxed_410_, v_h_408_, v_frontend_409_);
lean_dec(v_frontend_409_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(lean_object* v_watchdog_412_){
_start:
{
lean_inc(v_watchdog_412_);
return v_watchdog_412_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg___boxed(lean_object* v_watchdog_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(v_watchdog_413_);
lean_dec(v_watchdog_413_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(lean_object* v_motive_415_, uint8_t v_t_416_, lean_object* v_h_417_, lean_object* v_watchdog_418_){
_start:
{
lean_inc(v_watchdog_418_);
return v_watchdog_418_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___boxed(lean_object* v_motive_419_, lean_object* v_t_420_, lean_object* v_h_421_, lean_object* v_watchdog_422_){
_start:
{
uint8_t v_t_boxed_423_; lean_object* v_res_424_; 
v_t_boxed_423_ = lean_unbox(v_t_420_);
v_res_424_ = l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(v_motive_419_, v_t_boxed_423_, v_h_421_, v_watchdog_422_);
lean_dec(v_watchdog_422_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(lean_object* v_worker_425_){
_start:
{
lean_inc(v_worker_425_);
return v_worker_425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg___boxed(lean_object* v_worker_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(v_worker_426_);
lean_dec(v_worker_426_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(lean_object* v_motive_428_, uint8_t v_t_429_, lean_object* v_h_430_, lean_object* v_worker_431_){
_start:
{
lean_inc(v_worker_431_);
return v_worker_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___boxed(lean_object* v_motive_432_, lean_object* v_t_433_, lean_object* v_h_434_, lean_object* v_worker_435_){
_start:
{
uint8_t v_t_boxed_436_; lean_object* v_res_437_; 
v_t_boxed_436_ = lean_unbox(v_t_433_);
v_res_437_ = l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(v_motive_432_, v_t_boxed_436_, v_h_434_, v_worker_435_);
lean_dec(v_worker_435_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(lean_object* v_name_438_, lean_object* v_decl_439_, lean_object* v_ref_440_){
_start:
{
lean_object* v_defValue_442_; lean_object* v_descr_443_; lean_object* v_deprecation_x3f_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; 
v_defValue_442_ = lean_ctor_get(v_decl_439_, 0);
v_descr_443_ = lean_ctor_get(v_decl_439_, 1);
v_deprecation_x3f_444_ = lean_ctor_get(v_decl_439_, 2);
lean_inc(v_defValue_442_);
v___x_445_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_445_, 0, v_defValue_442_);
lean_inc(v_deprecation_x3f_444_);
lean_inc_ref(v_descr_443_);
lean_inc_n(v_name_438_, 2);
v___x_446_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_446_, 0, v_name_438_);
lean_ctor_set(v___x_446_, 1, v_ref_440_);
lean_ctor_set(v___x_446_, 2, v___x_445_);
lean_ctor_set(v___x_446_, 3, v_descr_443_);
lean_ctor_set(v___x_446_, 4, v_deprecation_x3f_444_);
v___x_447_ = lean_register_option(v_name_438_, v___x_446_);
if (lean_obj_tag(v___x_447_) == 0)
{
lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_455_; 
v_isSharedCheck_455_ = !lean_is_exclusive(v___x_447_);
if (v_isSharedCheck_455_ == 0)
{
lean_object* v_unused_456_; 
v_unused_456_ = lean_ctor_get(v___x_447_, 0);
lean_dec(v_unused_456_);
v___x_449_ = v___x_447_;
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
else
{
lean_dec(v___x_447_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_451_; lean_object* v___x_453_; 
lean_inc(v_defValue_442_);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v_name_438_);
lean_ctor_set(v___x_451_, 1, v_defValue_442_);
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 0, v___x_451_);
v___x_453_ = v___x_449_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v___x_451_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
else
{
lean_object* v_a_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_464_; 
lean_dec(v_name_438_);
v_a_457_ = lean_ctor_get(v___x_447_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v___x_447_);
if (v_isSharedCheck_464_ == 0)
{
v___x_459_ = v___x_447_;
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_a_457_);
lean_dec(v___x_447_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v___x_462_; 
if (v_isShared_460_ == 0)
{
v___x_462_ = v___x_459_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_a_457_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0___boxed(lean_object* v_name_465_, lean_object* v_decl_466_, lean_object* v_ref_467_, lean_object* v_a_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(v_name_465_, v_decl_466_, v_ref_467_);
lean_dec_ref(v_decl_466_);
return v_res_469_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_473_ = lean_box(0);
v___x_474_ = lean_internal_get_default_max_memory(v___x_473_);
return v___x_474_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_475_ = lean_box(0);
v___x_476_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_477_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_);
v___x_478_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
lean_ctor_set(v___x_478_, 1, v___x_476_);
lean_ctor_set(v___x_478_, 2, v___x_475_);
return v___x_478_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_502_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_));
v___x_503_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_);
v___x_504_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_));
v___x_505_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(v___x_502_, v___x_503_, v___x_504_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2____boxed(lean_object* v_a_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_();
return v_res_507_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_511_ = lean_box(0);
v___x_512_ = lean_internal_get_default_max_heartbeat(v___x_511_);
return v___x_512_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_513_ = lean_box(0);
v___x_514_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_515_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_);
v___x_516_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_516_, 0, v___x_515_);
lean_ctor_set(v___x_516_, 1, v___x_514_);
lean_ctor_set(v___x_516_, 2, v___x_513_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_521_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_));
v___x_522_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_);
v___x_523_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_));
v___x_524_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(v___x_521_, v___x_522_, v___x_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2____boxed(lean_object* v_a_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_();
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(lean_object* v_name_527_, lean_object* v_decl_528_, lean_object* v_ref_529_){
_start:
{
lean_object* v_defValue_531_; lean_object* v_descr_532_; lean_object* v_deprecation_x3f_533_; lean_object* v___x_534_; uint8_t v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v_defValue_531_ = lean_ctor_get(v_decl_528_, 0);
v_descr_532_ = lean_ctor_get(v_decl_528_, 1);
v_deprecation_x3f_533_ = lean_ctor_get(v_decl_528_, 2);
v___x_534_ = lean_alloc_ctor(1, 0, 1);
v___x_535_ = lean_unbox(v_defValue_531_);
lean_ctor_set_uint8(v___x_534_, 0, v___x_535_);
lean_inc(v_deprecation_x3f_533_);
lean_inc_ref(v_descr_532_);
lean_inc_n(v_name_527_, 2);
v___x_536_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_536_, 0, v_name_527_);
lean_ctor_set(v___x_536_, 1, v_ref_529_);
lean_ctor_set(v___x_536_, 2, v___x_534_);
lean_ctor_set(v___x_536_, 3, v_descr_532_);
lean_ctor_set(v___x_536_, 4, v_deprecation_x3f_533_);
v___x_537_ = lean_register_option(v_name_527_, v___x_536_);
if (lean_obj_tag(v___x_537_) == 0)
{
lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_545_; 
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_537_);
if (v_isSharedCheck_545_ == 0)
{
lean_object* v_unused_546_; 
v_unused_546_ = lean_ctor_get(v___x_537_, 0);
lean_dec(v_unused_546_);
v___x_539_ = v___x_537_;
v_isShared_540_ = v_isSharedCheck_545_;
goto v_resetjp_538_;
}
else
{
lean_dec(v___x_537_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_545_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v___x_541_; lean_object* v___x_543_; 
lean_inc(v_defValue_531_);
v___x_541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_541_, 0, v_name_527_);
lean_ctor_set(v___x_541_, 1, v_defValue_531_);
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 0, v___x_541_);
v___x_543_ = v___x_539_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v___x_541_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
return v___x_543_;
}
}
}
else
{
lean_object* v_a_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_554_; 
lean_dec(v_name_527_);
v_a_547_ = lean_ctor_get(v___x_537_, 0);
v_isSharedCheck_554_ = !lean_is_exclusive(v___x_537_);
if (v_isSharedCheck_554_ == 0)
{
v___x_549_ = v___x_537_;
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_a_547_);
lean_dec(v___x_537_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_552_; 
if (v_isShared_550_ == 0)
{
v___x_552_ = v___x_549_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_a_547_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0___boxed(lean_object* v_name_555_, lean_object* v_decl_556_, lean_object* v_ref_557_, lean_object* v_a_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(v_name_555_, v_decl_556_, v_ref_557_);
lean_dec_ref(v_decl_556_);
return v_res_559_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_563_ = lean_box(0);
v___x_564_ = lean_internal_get_default_verbose(v___x_563_);
return v___x_564_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_565_; lean_object* v___x_566_; uint8_t v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_565_ = lean_box(0);
v___x_566_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_567_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_);
v___x_568_ = lean_box(v___x_567_);
v___x_569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
lean_ctor_set(v___x_569_, 1, v___x_566_);
lean_ctor_set(v___x_569_, 2, v___x_565_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_574_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_));
v___x_575_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_);
v___x_576_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_));
v___x_577_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(v___x_574_, v___x_575_, v___x_576_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2____boxed(lean_object* v_a_578_){
_start:
{
lean_object* v_res_579_; 
v_res_579_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_();
return v_res_579_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getOptionOverrides___boxed(lean_object* v_x_00___x40_Lean_Shell_1930944040____hygCtx___hyg_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = lean_internal_get_option_overrides(v_x_00___x40_Lean_Shell_1930944040____hygCtx___hyg_581_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBelieverTrustLevel___boxed(lean_object* v_x_00___x40_Lean_Shell_1075205639____hygCtx___hyg_584_){
_start:
{
uint32_t v_res_585_; lean_object* v_r_586_; 
v_res_585_ = lean_internal_get_believer_trust_level(v_x_00___x40_Lean_Shell_1075205639____hygCtx___hyg_584_);
v_r_586_ = lean_box_uint32(v_res_585_);
return v_r_586_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0(void){
_start:
{
lean_object* v___x_587_; uint32_t v___x_588_; 
v___x_587_ = lean_box(0);
v___x_588_ = lean_internal_get_believer_trust_level(v___x_587_);
return v___x_588_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1(void){
_start:
{
uint32_t v___x_589_; uint32_t v___x_590_; uint32_t v___x_591_; 
v___x_589_ = 1;
v___x_590_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0, &l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0_once, _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0);
v___x_591_ = lean_uint32_add(v___x_590_, v___x_589_);
return v___x_591_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel(void){
_start:
{
uint32_t v___x_592_; 
v___x_592_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1, &l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1_once, _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1);
return v___x_592_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0(void){
_start:
{
lean_object* v___x_593_; uint32_t v___x_594_; 
v___x_593_ = lean_box(0);
v___x_594_ = lean_internal_get_hardware_concurrency(v___x_593_);
return v___x_594_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultNumThreads(void){
_start:
{
uint8_t v___x_595_; 
v___x_595_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__67, &l___private_Lean_Shell_0__Lean_displayHelp___closed__67_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__67);
if (v___x_595_ == 0)
{
uint32_t v___x_596_; 
v___x_596_ = 0;
return v___x_596_;
}
else
{
uint32_t v___x_597_; 
v___x_597_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0, &l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0_once, _init_l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0);
return v___x_597_;
}
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1(void){
_start:
{
lean_object* v___x_600_; uint32_t v___x_601_; uint32_t v___x_602_; uint8_t v___x_603_; uint8_t v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_600_ = lean_box(0);
v___x_601_ = l___private_Lean_Shell_0__Lean_defaultNumThreads;
v___x_602_ = l___private_Lean_Shell_0__Lean_defaultTrustLevel;
v___x_603_ = 0;
v___x_604_ = 0;
v___x_605_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0));
v___x_606_ = l_Lean_Options_empty;
v___x_607_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v___x_607_, 0, v___x_606_);
lean_ctor_set(v___x_607_, 1, v___x_605_);
lean_ctor_set(v___x_607_, 2, v___x_606_);
lean_ctor_set(v___x_607_, 3, v___x_600_);
lean_ctor_set(v___x_607_, 4, v___x_600_);
lean_ctor_set(v___x_607_, 5, v___x_600_);
lean_ctor_set(v___x_607_, 6, v___x_600_);
lean_ctor_set(v___x_607_, 7, v___x_600_);
lean_ctor_set(v___x_607_, 8, v___x_600_);
lean_ctor_set(v___x_607_, 9, v___x_600_);
lean_ctor_set(v___x_607_, 10, v___x_600_);
lean_ctor_set(v___x_607_, 11, v___x_600_);
lean_ctor_set(v___x_607_, 12, v___x_600_);
lean_ctor_set(v___x_607_, 13, v___x_600_);
lean_ctor_set(v___x_607_, 14, v___x_600_);
lean_ctor_set(v___x_607_, 15, v___x_600_);
lean_ctor_set(v___x_607_, 16, v___x_600_);
lean_ctor_set(v___x_607_, 17, v___x_605_);
lean_ctor_set(v___x_607_, 18, v___x_600_);
lean_ctor_set(v___x_607_, 19, v___x_600_);
lean_ctor_set(v___x_607_, 20, v___x_600_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 8, v___x_604_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 9, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 10, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 11, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 12, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 13, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 14, v___x_603_);
lean_ctor_set_uint32(v___x_607_, sizeof(void*)*21, v___x_602_);
lean_ctor_set_uint32(v___x_607_, sizeof(void*)*21 + 4, v___x_601_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 15, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 16, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 17, v___x_603_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*21 + 18, v___x_603_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg(){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1, &l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1_once, _init_l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___boxed(lean_object* v___dummy_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
return v_res_611_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0(void){
_start:
{
lean_object* v___x_612_; 
v___x_612_ = l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
return v___x_612_;
}
}
LEAN_EXPORT lean_object* lean_shell_options_mk(lean_object* v_x_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0, &l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0_once, _init_l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0);
return v___x_614_;
}
}
LEAN_EXPORT uint8_t lean_shell_options_get_run(lean_object* v_opts_615_){
_start:
{
uint8_t v_run_616_; 
v_run_616_ = lean_ctor_get_uint8(v_opts_615_, sizeof(void*)*21 + 18);
lean_dec_ref(v_opts_615_);
return v_run_616_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getRun___boxed(lean_object* v_opts_617_){
_start:
{
uint8_t v_res_618_; lean_object* v_r_619_; 
v_res_618_ = lean_shell_options_get_run(v_opts_617_);
v_r_619_ = lean_box(v_res_618_);
return v_r_619_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(lean_object* v_opts_620_, lean_object* v_opt_621_){
_start:
{
lean_object* v_name_622_; lean_object* v_defValue_623_; lean_object* v_map_624_; lean_object* v___x_625_; 
v_name_622_ = lean_ctor_get(v_opt_621_, 0);
v_defValue_623_ = lean_ctor_get(v_opt_621_, 1);
v_map_624_ = lean_ctor_get(v_opts_620_, 0);
v___x_625_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_624_, v_name_622_);
if (lean_obj_tag(v___x_625_) == 0)
{
uint8_t v___x_626_; 
v___x_626_ = lean_unbox(v_defValue_623_);
return v___x_626_;
}
else
{
lean_object* v_val_627_; 
v_val_627_ = lean_ctor_get(v___x_625_, 0);
lean_inc(v_val_627_);
lean_dec_ref_known(v___x_625_, 1);
if (lean_obj_tag(v_val_627_) == 1)
{
uint8_t v_v_628_; 
v_v_628_ = lean_ctor_get_uint8(v_val_627_, 0);
lean_dec_ref_known(v_val_627_, 0);
return v_v_628_;
}
else
{
uint8_t v___x_629_; 
lean_dec(v_val_627_);
v___x_629_ = lean_unbox(v_defValue_623_);
return v___x_629_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0___boxed(lean_object* v_opts_630_, lean_object* v_opt_631_){
_start:
{
uint8_t v_res_632_; lean_object* v_r_633_; 
v_res_632_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v_opts_630_, v_opt_631_);
lean_dec_ref(v_opt_631_);
lean_dec_ref(v_opts_630_);
v_r_633_ = lean_box(v_res_632_);
return v_r_633_;
}
}
LEAN_EXPORT uint8_t lean_shell_options_get_profiler(lean_object* v_opts_634_){
_start:
{
lean_object* v_leanOpts_635_; lean_object* v___x_636_; uint8_t v___x_637_; 
v_leanOpts_635_ = lean_ctor_get(v_opts_634_, 0);
lean_inc_ref(v_leanOpts_635_);
lean_dec_ref(v_opts_634_);
v___x_636_ = l_Lean_profiler;
v___x_637_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v_leanOpts_635_, v___x_636_);
lean_dec_ref(v_leanOpts_635_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getProfiler___boxed(lean_object* v_opts_638_){
_start:
{
uint8_t v_res_639_; lean_object* v_r_640_; 
v_res_639_ = lean_shell_options_get_profiler(v_opts_638_);
v_r_640_ = lean_box(v_res_639_);
return v_r_640_;
}
}
LEAN_EXPORT uint32_t lean_shell_options_get_num_threads(lean_object* v_opts_641_){
_start:
{
uint32_t v_numThreads_642_; 
v_numThreads_642_ = lean_ctor_get_uint32(v_opts_641_, sizeof(void*)*21 + 4);
lean_dec_ref(v_opts_641_);
return v_numThreads_642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getNumThreads___boxed(lean_object* v_opts_643_){
_start:
{
uint32_t v_res_644_; lean_object* v_r_645_; 
v_res_644_ = lean_shell_options_get_num_threads(v_opts_643_);
v_r_645_ = lean_box_uint32(v_res_644_);
return v_r_645_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg(lean_object* v_optName_648_, lean_object* v_optArg_x3f_649_){
_start:
{
if (lean_obj_tag(v_optArg_x3f_649_) == 1)
{
lean_object* v_val_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
v_val_651_ = lean_ctor_get(v_optArg_x3f_649_, 0);
v_isSharedCheck_658_ = !lean_is_exclusive(v_optArg_x3f_649_);
if (v_isSharedCheck_658_ == 0)
{
v___x_653_ = v_optArg_x3f_649_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_val_651_);
lean_dec(v_optArg_x3f_649_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_656_; 
if (v_isShared_654_ == 0)
{
lean_ctor_set_tag(v___x_653_, 0);
v___x_656_ = v___x_653_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_val_651_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
else
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
lean_dec(v_optArg_x3f_649_);
v___x_659_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_checkOptArg___closed__0));
v___x_660_ = lean_string_append(v___x_659_, v_optName_648_);
v___x_661_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_checkOptArg___closed__1));
v___x_662_ = lean_string_append(v___x_660_, v___x_661_);
v___x_663_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_663_, 0, v___x_662_);
v___x_664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_664_, 0, v___x_663_);
return v___x_664_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___boxed(lean_object* v_optName_665_, lean_object* v_optArg_x3f_666_, lean_object* v_a_667_){
_start:
{
lean_object* v_res_668_; 
v_res_668_ = l___private_Lean_Shell_0__Lean_checkOptArg(v_optName_665_, v_optArg_x3f_666_);
lean_dec_ref(v_optName_665_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_hexDigit_x3f(uint8_t v_b_669_){
_start:
{
uint8_t v___x_681_; uint8_t v___x_682_; 
v___x_681_ = 48;
v___x_682_ = lean_uint8_dec_le(v___x_681_, v_b_669_);
if (v___x_682_ == 0)
{
goto v___jp_670_;
}
else
{
uint8_t v___x_683_; uint8_t v___x_684_; 
v___x_683_ = 57;
v___x_684_ = lean_uint8_dec_le(v_b_669_, v___x_683_);
if (v___x_684_ == 0)
{
goto v___jp_670_;
}
else
{
uint8_t v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_685_ = lean_uint8_sub(v_b_669_, v___x_681_);
v___x_686_ = lean_box(v___x_685_);
v___x_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_687_, 0, v___x_686_);
return v___x_687_;
}
}
v___jp_670_:
{
uint8_t v___x_671_; uint8_t v___x_672_; 
v___x_671_ = 97;
v___x_672_ = lean_uint8_dec_le(v___x_671_, v_b_669_);
if (v___x_672_ == 0)
{
lean_object* v___x_673_; 
v___x_673_ = lean_box(0);
return v___x_673_;
}
else
{
uint8_t v___x_674_; uint8_t v___x_675_; 
v___x_674_ = 102;
v___x_675_ = lean_uint8_dec_le(v_b_669_, v___x_674_);
if (v___x_675_ == 0)
{
lean_object* v___x_676_; 
v___x_676_ = lean_box(0);
return v___x_676_;
}
else
{
uint8_t v___x_677_; uint8_t v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_677_ = 87;
v___x_678_ = lean_uint8_sub(v_b_669_, v___x_677_);
v___x_679_ = lean_box(v___x_678_);
v___x_680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_680_, 0, v___x_679_);
return v___x_680_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_hexDigit_x3f___boxed(lean_object* v_b_688_){
_start:
{
uint8_t v_b_boxed_689_; lean_object* v_res_690_; 
v_b_boxed_689_ = lean_unbox(v_b_688_);
v_res_690_ = l___private_Lean_Shell_0__Lean_hexDigit_x3f(v_b_boxed_689_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg(lean_object* v_b_693_, lean_object* v_range_694_, lean_object* v_b_695_, lean_object* v_i_696_){
_start:
{
lean_object* v_stop_697_; lean_object* v_step_698_; uint8_t v___x_699_; 
v_stop_697_ = lean_ctor_get(v_range_694_, 1);
v_step_698_ = lean_ctor_get(v_range_694_, 2);
v___x_699_ = lean_nat_dec_lt(v_i_696_, v_stop_697_);
if (v___x_699_ == 0)
{
lean_dec(v_i_696_);
return v_b_695_;
}
else
{
lean_object* v_snd_700_; lean_object* v___x_702_; uint8_t v_isShared_703_; uint8_t v_isSharedCheck_750_; 
v_snd_700_ = lean_ctor_get(v_b_695_, 1);
v_isSharedCheck_750_ = !lean_is_exclusive(v_b_695_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; 
v_unused_751_ = lean_ctor_get(v_b_695_, 0);
lean_dec(v_unused_751_);
v___x_702_ = v_b_695_;
v_isShared_703_ = v_isSharedCheck_750_;
goto v_resetjp_701_;
}
else
{
lean_inc(v_snd_700_);
lean_dec(v_b_695_);
v___x_702_ = lean_box(0);
v_isShared_703_ = v_isSharedCheck_750_;
goto v_resetjp_701_;
}
v_resetjp_701_:
{
lean_object* v___x_704_; uint8_t v___y_706_; uint8_t v___y_707_; lean_object* v___x_724_; lean_object* v___x_725_; uint8_t v___x_726_; uint8_t v___y_728_; lean_object* v___x_743_; lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_704_ = lean_box(0);
v___x_724_ = lean_unsigned_to_nat(2u);
v___x_725_ = lean_unsigned_to_nat(1u);
v___x_726_ = 0;
v___x_743_ = lean_nat_mul(v___x_724_, v_i_696_);
v___x_744_ = lean_byte_array_size(v_b_693_);
v___x_745_ = lean_nat_dec_lt(v___x_743_, v___x_744_);
if (v___x_745_ == 0)
{
lean_object* v___x_746_; lean_object* v___x_747_; uint8_t v___x_748_; 
lean_dec(v___x_743_);
v___x_746_ = lean_box(v___x_726_);
v___x_747_ = l_outOfBounds___redArg(v___x_746_);
lean_dec(v___x_746_);
v___x_748_ = lean_unbox(v___x_747_);
lean_dec(v___x_747_);
v___y_728_ = v___x_748_;
goto v___jp_727_;
}
else
{
uint8_t v___x_749_; 
v___x_749_ = lean_byte_array_fget(v_b_693_, v___x_743_);
lean_dec(v___x_743_);
v___y_728_ = v___x_749_;
goto v___jp_727_;
}
v___jp_705_:
{
lean_object* v___x_708_; 
v___x_708_ = l___private_Lean_Shell_0__Lean_hexDigit_x3f(v___y_707_);
if (lean_obj_tag(v___x_708_) == 1)
{
lean_object* v_val_709_; uint8_t v___x_710_; uint8_t v___x_711_; uint8_t v___x_712_; uint8_t v___x_713_; lean_object* v___x_714_; lean_object* v___x_716_; 
v_val_709_ = lean_ctor_get(v___x_708_, 0);
lean_inc(v_val_709_);
lean_dec_ref_known(v___x_708_, 1);
v___x_710_ = 4;
v___x_711_ = lean_uint8_shift_left(v___y_706_, v___x_710_);
v___x_712_ = lean_unbox(v_val_709_);
lean_dec(v_val_709_);
v___x_713_ = lean_uint8_lor(v___x_711_, v___x_712_);
v___x_714_ = lean_byte_array_push(v_snd_700_, v___x_713_);
if (v_isShared_703_ == 0)
{
lean_ctor_set(v___x_702_, 1, v___x_714_);
lean_ctor_set(v___x_702_, 0, v___x_704_);
v___x_716_ = v___x_702_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___x_704_);
lean_ctor_set(v_reuseFailAlloc_719_, 1, v___x_714_);
v___x_716_ = v_reuseFailAlloc_719_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
lean_object* v___x_717_; 
v___x_717_ = lean_nat_add(v_i_696_, v_step_698_);
lean_dec(v_i_696_);
v_b_695_ = v___x_716_;
v_i_696_ = v___x_717_;
goto _start;
}
}
else
{
lean_object* v___x_720_; lean_object* v___x_722_; 
lean_dec(v___x_708_);
lean_dec(v_i_696_);
v___x_720_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___closed__0));
if (v_isShared_703_ == 0)
{
lean_ctor_set(v___x_702_, 0, v___x_720_);
v___x_722_ = v___x_702_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v_snd_700_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
v___jp_727_:
{
lean_object* v___x_729_; 
v___x_729_ = l___private_Lean_Shell_0__Lean_hexDigit_x3f(v___y_728_);
if (lean_obj_tag(v___x_729_) == 1)
{
lean_object* v_val_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; uint8_t v___x_734_; 
v_val_730_ = lean_ctor_get(v___x_729_, 0);
lean_inc(v_val_730_);
lean_dec_ref_known(v___x_729_, 1);
v___x_731_ = lean_nat_mul(v___x_724_, v_i_696_);
v___x_732_ = lean_nat_add(v___x_731_, v___x_725_);
lean_dec(v___x_731_);
v___x_733_ = lean_byte_array_size(v_b_693_);
v___x_734_ = lean_nat_dec_lt(v___x_732_, v___x_733_);
if (v___x_734_ == 0)
{
lean_object* v___x_735_; lean_object* v___x_736_; uint8_t v___x_737_; uint8_t v___x_738_; 
lean_dec(v___x_732_);
v___x_735_ = lean_box(v___x_726_);
v___x_736_ = l_outOfBounds___redArg(v___x_735_);
lean_dec(v___x_735_);
v___x_737_ = lean_unbox(v_val_730_);
lean_dec(v_val_730_);
v___x_738_ = lean_unbox(v___x_736_);
lean_dec(v___x_736_);
v___y_706_ = v___x_737_;
v___y_707_ = v___x_738_;
goto v___jp_705_;
}
else
{
uint8_t v___x_739_; uint8_t v___x_740_; 
v___x_739_ = lean_byte_array_fget(v_b_693_, v___x_732_);
lean_dec(v___x_732_);
v___x_740_ = lean_unbox(v_val_730_);
lean_dec(v_val_730_);
v___y_706_ = v___x_740_;
v___y_707_ = v___x_739_;
goto v___jp_705_;
}
}
else
{
lean_object* v___x_741_; lean_object* v___x_742_; 
lean_dec(v___x_729_);
lean_del_object(v___x_702_);
lean_dec(v_i_696_);
v___x_741_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___closed__0));
v___x_742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_742_, 0, v___x_741_);
lean_ctor_set(v___x_742_, 1, v_snd_700_);
return v___x_742_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg___boxed(lean_object* v_b_752_, lean_object* v_range_753_, lean_object* v_b_754_, lean_object* v_i_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg(v_b_752_, v_range_753_, v_b_754_, v_i_755_);
lean_dec_ref(v_range_753_);
lean_dec_ref(v_b_752_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_hexBytes_x3f(lean_object* v_s_757_, lean_object* v_n_758_){
_start:
{
lean_object* v_b_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; uint8_t v___x_763_; 
v_b_759_ = lean_string_to_utf8(v_s_757_);
v___x_760_ = lean_byte_array_size(v_b_759_);
v___x_761_ = lean_unsigned_to_nat(2u);
v___x_762_ = lean_nat_mul(v___x_761_, v_n_758_);
v___x_763_ = lean_nat_dec_eq(v___x_760_, v___x_762_);
lean_dec(v___x_762_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; 
lean_dec_ref(v_b_759_);
lean_dec(v_n_758_);
v___x_764_ = lean_box(0);
return v___x_764_;
}
else
{
lean_object* v_out_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v_fst_772_; 
v_out_765_ = lean_mk_empty_byte_array(v_n_758_);
v___x_766_ = lean_unsigned_to_nat(0u);
v___x_767_ = lean_unsigned_to_nat(1u);
v___x_768_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_768_, 0, v___x_766_);
lean_ctor_set(v___x_768_, 1, v_n_758_);
lean_ctor_set(v___x_768_, 2, v___x_767_);
v___x_769_ = lean_box(0);
v___x_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_770_, 0, v___x_769_);
lean_ctor_set(v___x_770_, 1, v_out_765_);
v___x_771_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg(v_b_759_, v___x_768_, v___x_770_, v___x_766_);
lean_dec_ref_known(v___x_768_, 3);
lean_dec_ref(v_b_759_);
v_fst_772_ = lean_ctor_get(v___x_771_, 0);
if (lean_obj_tag(v_fst_772_) == 0)
{
lean_object* v_snd_773_; lean_object* v___x_774_; 
v_snd_773_ = lean_ctor_get(v___x_771_, 1);
lean_inc(v_snd_773_);
lean_dec_ref(v___x_771_);
v___x_774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_774_, 0, v_snd_773_);
return v___x_774_;
}
else
{
lean_object* v_val_775_; 
lean_inc_ref(v_fst_772_);
lean_dec_ref(v___x_771_);
v_val_775_ = lean_ctor_get(v_fst_772_, 0);
lean_inc(v_val_775_);
lean_dec_ref_known(v_fst_772_, 1);
return v_val_775_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0(lean_object* v_b_776_, lean_object* v_range_777_, lean_object* v_b_778_, lean_object* v_i_779_, lean_object* v_hs_780_, lean_object* v_hl_781_){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___redArg(v_b_776_, v_range_777_, v_b_778_, v_i_779_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0___boxed(lean_object* v_b_783_, lean_object* v_range_784_, lean_object* v_b_785_, lean_object* v_i_786_, lean_object* v_hs_787_, lean_object* v_hl_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Shell_0__Lean_hexBytes_x3f_spec__0(v_b_783_, v_range_784_, v_b_785_, v_i_786_, v_hs_787_, v_hl_788_);
lean_dec_ref(v_range_784_);
lean_dec_ref(v_b_783_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(lean_object* v_o_793_, lean_object* v_k_794_, lean_object* v_v_795_){
_start:
{
lean_object* v_map_796_; uint8_t v_hasTrace_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_811_; 
v_map_796_ = lean_ctor_get(v_o_793_, 0);
v_hasTrace_797_ = lean_ctor_get_uint8(v_o_793_, sizeof(void*)*1);
v_isSharedCheck_811_ = !lean_is_exclusive(v_o_793_);
if (v_isSharedCheck_811_ == 0)
{
v___x_799_ = v_o_793_;
v_isShared_800_ = v_isSharedCheck_811_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_map_796_);
lean_dec(v_o_793_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_811_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_801_, 0, v_v_795_);
lean_inc(v_k_794_);
v___x_802_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_794_, v___x_801_, v_map_796_);
if (v_hasTrace_797_ == 0)
{
lean_object* v___x_803_; uint8_t v___x_804_; lean_object* v___x_806_; 
v___x_803_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_804_ = l_Lean_Name_isPrefixOf(v___x_803_, v_k_794_);
lean_dec(v_k_794_);
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 0, v___x_802_);
v___x_806_ = v___x_799_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v___x_802_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
lean_ctor_set_uint8(v___x_806_, sizeof(void*)*1, v___x_804_);
return v___x_806_;
}
}
else
{
lean_object* v___x_809_; 
lean_dec(v_k_794_);
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 0, v___x_802_);
v___x_809_ = v___x_799_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v___x_802_);
lean_ctor_set_uint8(v_reuseFailAlloc_810_, sizeof(void*)*1, v_hasTrace_797_);
v___x_809_ = v_reuseFailAlloc_810_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
return v___x_809_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(lean_object* v___x_812_, lean_object* v_arg_813_, lean_object* v_a_814_, lean_object* v_b_815_){
_start:
{
uint8_t v_decide_816_; 
v_decide_816_ = lean_nat_dec_eq(v_a_814_, v___x_812_);
if (v_decide_816_ == 0)
{
uint32_t v___x_817_; uint32_t v___x_818_; uint8_t v___x_819_; 
v___x_817_ = lean_string_utf8_get_fast(v_arg_813_, v_a_814_);
v___x_818_ = 61;
v___x_819_ = lean_uint32_dec_eq(v___x_817_, v___x_818_);
if (v___x_819_ == 0)
{
lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_820_ = lean_box(0);
v___x_821_ = lean_string_utf8_next_fast(v_arg_813_, v_a_814_);
lean_dec(v_a_814_);
v_a_814_ = v___x_821_;
v_b_815_ = v___x_820_;
goto _start;
}
else
{
lean_object* v___x_823_; 
v___x_823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_823_, 0, v_a_814_);
return v___x_823_;
}
}
else
{
lean_dec(v_a_814_);
lean_inc(v_b_815_);
return v_b_815_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg___boxed(lean_object* v___x_824_, lean_object* v_arg_825_, lean_object* v_a_826_, lean_object* v_b_827_){
_start:
{
lean_object* v_res_828_; 
v_res_828_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_824_, v_arg_825_, v_a_826_, v_b_827_);
lean_dec(v_b_827_);
lean_dec_ref(v_arg_825_);
lean_dec(v___x_824_);
return v_res_828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption(lean_object* v_opts_832_, lean_object* v_arg_833_){
_start:
{
lean_object* v___y_836_; lean_object* v_searcher_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
v_searcher_867_ = lean_unsigned_to_nat(0u);
v___x_868_ = lean_string_utf8_byte_size(v_arg_833_);
v___x_869_ = lean_box(0);
v___x_870_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_868_, v_arg_833_, v_searcher_867_, v___x_869_);
if (lean_obj_tag(v___x_870_) == 0)
{
v___y_836_ = v___x_868_;
goto v___jp_835_;
}
else
{
lean_object* v_val_871_; 
v_val_871_ = lean_ctor_get(v___x_870_, 0);
lean_inc(v_val_871_);
lean_dec_ref_known(v___x_870_, 1);
v___y_836_ = v_val_871_;
goto v___jp_835_;
}
v___jp_835_:
{
lean_object* v___x_837_; uint8_t v_decide_838_; 
v___x_837_ = lean_string_utf8_byte_size(v_arg_833_);
v_decide_838_ = lean_nat_dec_eq(v___y_836_, v___x_837_);
if (v_decide_838_ == 0)
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v_name_841_; lean_object* v___x_842_; lean_object* v_val_843_; lean_object* v___x_844_; 
v___x_839_ = lean_unsigned_to_nat(0u);
lean_inc(v___y_836_);
lean_inc_ref(v_arg_833_);
v___x_840_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_840_, 0, v_arg_833_);
lean_ctor_set(v___x_840_, 1, v___x_839_);
lean_ctor_set(v___x_840_, 2, v___y_836_);
v_name_841_ = l_String_Slice_toName(v___x_840_);
lean_dec_ref_known(v___x_840_, 3);
v___x_842_ = lean_string_utf8_next_fast(v_arg_833_, v___y_836_);
lean_dec(v___y_836_);
v_val_843_ = lean_string_utf8_extract_fast(v_arg_833_, v___x_842_, v___x_837_);
lean_dec_ref(v_arg_833_);
v___x_844_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_844_) == 0)
{
lean_object* v_a_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_856_; 
v_a_845_ = lean_ctor_get(v___x_844_, 0);
v_isSharedCheck_856_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_856_ == 0)
{
v___x_847_ = v___x_844_;
v_isShared_848_ = v_isSharedCheck_856_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_a_845_);
lean_dec(v___x_844_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_856_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_849_; 
v___x_849_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_845_, v_name_841_);
lean_dec(v_a_845_);
if (lean_obj_tag(v___x_849_) == 1)
{
lean_object* v_val_850_; lean_object* v___x_851_; 
lean_del_object(v___x_847_);
v_val_850_ = lean_ctor_get(v___x_849_, 0);
lean_inc(v_val_850_);
lean_dec_ref_known(v___x_849_, 1);
v___x_851_ = l_Lean_Language_Lean_setOption(v_opts_832_, v_val_850_, v_name_841_, v_val_843_);
return v___x_851_;
}
else
{
lean_object* v___x_852_; lean_object* v___x_854_; 
lean_dec(v___x_849_);
v___x_852_ = l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(v_opts_832_, v_name_841_, v_val_843_);
if (v_isShared_848_ == 0)
{
lean_ctor_set(v___x_847_, 0, v___x_852_);
v___x_854_ = v___x_847_;
goto v_reusejp_853_;
}
else
{
lean_object* v_reuseFailAlloc_855_; 
v_reuseFailAlloc_855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_855_, 0, v___x_852_);
v___x_854_ = v_reuseFailAlloc_855_;
goto v_reusejp_853_;
}
v_reusejp_853_:
{
return v___x_854_;
}
}
}
}
else
{
lean_object* v_a_857_; lean_object* v___x_859_; uint8_t v_isShared_860_; uint8_t v_isSharedCheck_864_; 
lean_dec_ref(v_val_843_);
lean_dec(v_name_841_);
lean_dec_ref(v_opts_832_);
v_a_857_ = lean_ctor_get(v___x_844_, 0);
v_isSharedCheck_864_ = !lean_is_exclusive(v___x_844_);
if (v_isSharedCheck_864_ == 0)
{
v___x_859_ = v___x_844_;
v_isShared_860_ = v_isSharedCheck_864_;
goto v_resetjp_858_;
}
else
{
lean_inc(v_a_857_);
lean_dec(v___x_844_);
v___x_859_ = lean_box(0);
v_isShared_860_ = v_isSharedCheck_864_;
goto v_resetjp_858_;
}
v_resetjp_858_:
{
lean_object* v___x_862_; 
if (v_isShared_860_ == 0)
{
v___x_862_ = v___x_859_;
goto v_reusejp_861_;
}
else
{
lean_object* v_reuseFailAlloc_863_; 
v_reuseFailAlloc_863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_863_, 0, v_a_857_);
v___x_862_ = v_reuseFailAlloc_863_;
goto v_reusejp_861_;
}
v_reusejp_861_:
{
return v___x_862_;
}
}
}
}
else
{
lean_object* v___x_865_; lean_object* v___x_866_; 
lean_dec(v___y_836_);
lean_dec_ref(v_arg_833_);
lean_dec_ref(v_opts_832_);
v___x_865_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_setConfigOption___closed__1));
v___x_866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_866_, 0, v___x_865_);
return v___x_866_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___boxed(lean_object* v_opts_872_, lean_object* v_arg_873_, lean_object* v_a_874_){
_start:
{
lean_object* v_res_875_; 
v_res_875_ = l___private_Lean_Shell_0__Lean_setConfigOption(v_opts_872_, v_arg_873_);
return v_res_875_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(lean_object* v___x_876_, lean_object* v___x_877_, lean_object* v_arg_878_, lean_object* v_inst_879_, lean_object* v_R_880_, lean_object* v_a_881_, lean_object* v_b_882_, lean_object* v_c_883_){
_start:
{
lean_object* v___x_884_; 
v___x_884_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_876_, v_arg_878_, v_a_881_, v_b_882_);
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___boxed(lean_object* v___x_885_, lean_object* v___x_886_, lean_object* v_arg_887_, lean_object* v_inst_888_, lean_object* v_R_889_, lean_object* v_a_890_, lean_object* v_b_891_, lean_object* v_c_892_){
_start:
{
lean_object* v_res_893_; 
v_res_893_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(v___x_885_, v___x_886_, v_arg_887_, v_inst_888_, v_R_889_, v_a_890_, v_b_891_, v_c_892_);
lean_dec(v_b_891_);
lean_dec_ref(v_arg_887_);
lean_dec_ref(v___x_886_);
lean_dec(v___x_885_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(lean_object* v_msg_895_){
_start:
{
lean_object* v___f_897_; lean_object* v___x_898_; 
v___f_897_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_898_ = l_IO_eprint___redArg(v___f_897_, v_msg_895_);
if (lean_obj_tag(v___x_898_) == 0)
{
lean_object* v_a_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_906_; 
v_a_899_ = lean_ctor_get(v___x_898_, 0);
v_isSharedCheck_906_ = !lean_is_exclusive(v___x_898_);
if (v_isSharedCheck_906_ == 0)
{
v___x_901_ = v___x_898_;
v_isShared_902_ = v_isSharedCheck_906_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_a_899_);
lean_dec(v___x_898_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_906_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
lean_object* v___x_904_; 
if (v_isShared_902_ == 0)
{
v___x_904_ = v___x_901_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_a_899_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
return v___x_904_;
}
}
}
else
{
lean_object* v___x_908_; uint8_t v_isShared_909_; uint8_t v_isSharedCheck_914_; 
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_898_);
if (v_isSharedCheck_914_ == 0)
{
lean_object* v_unused_915_; 
v_unused_915_ = lean_ctor_get(v___x_898_, 0);
lean_dec(v_unused_915_);
v___x_908_ = v___x_898_;
v_isShared_909_ = v_isSharedCheck_914_;
goto v_resetjp_907_;
}
else
{
lean_dec(v___x_898_);
v___x_908_ = lean_box(0);
v_isShared_909_ = v_isSharedCheck_914_;
goto v_resetjp_907_;
}
v_resetjp_907_:
{
lean_object* v___x_910_; lean_object* v___x_912_; 
v___x_910_ = lean_box(0);
if (v_isShared_909_ == 0)
{
lean_ctor_set_tag(v___x_908_, 0);
lean_ctor_set(v___x_908_, 0, v___x_910_);
v___x_912_ = v___x_908_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v___x_910_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___boxed(lean_object* v_msg_916_, lean_object* v_a_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(v_msg_916_);
return v_res_918_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1(void){
_start:
{
uint32_t v___x_921_; lean_object* v___x_922_; 
v___x_921_ = 1;
v___x_922_ = lean_box_uint32(v___x_921_);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(lean_object* v_x_923_){
_start:
{
lean_object* v___x_932_; 
v___x_932_ = lean_apply_1(v_x_923_, lean_box(0));
if (lean_obj_tag(v___x_932_) == 0)
{
lean_object* v_a_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_940_; 
v_a_933_ = lean_ctor_get(v___x_932_, 0);
v_isSharedCheck_940_ = !lean_is_exclusive(v___x_932_);
if (v_isSharedCheck_940_ == 0)
{
v___x_935_ = v___x_932_;
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_a_933_);
lean_dec(v___x_932_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_940_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_938_; 
if (v_isShared_936_ == 0)
{
v___x_938_ = v___x_935_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_a_933_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
}
else
{
lean_object* v_a_941_; lean_object* v___x_946_; lean_object* v___f_947_; lean_object* v___x_948_; 
v_a_941_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_a_941_);
lean_dec_ref_known(v___x_932_, 1);
v___x_946_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___f_947_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_948_ = l_IO_eprint___redArg(v___f_947_, v___x_946_);
lean_dec_ref(v___x_948_);
goto v___jp_942_;
v___jp_942_:
{
lean_object* v___x_943_; lean_object* v___f_944_; lean_object* v___x_945_; 
v___x_943_ = lean_io_error_to_string(v_a_941_);
v___f_944_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_945_ = l_IO_eprint___redArg(v___f_944_, v___x_943_);
lean_dec_ref(v___x_945_);
goto v___jp_928_;
}
}
v___jp_925_:
{
lean_object* v___x_926_; lean_object* v___x_927_; 
v___x_926_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_927_, 0, v___x_926_);
return v___x_927_;
}
v___jp_928_:
{
lean_object* v___x_929_; lean_object* v___f_930_; lean_object* v___x_931_; 
v___x_929_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___f_930_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_931_ = l_IO_eprint___redArg(v___f_930_, v___x_929_);
lean_dec_ref(v___x_931_);
goto v___jp_925_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed(lean_object* v_x_949_, lean_object* v_a_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(v_x_949_);
return v_res_951_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(lean_object* v_00_u03b1_952_, lean_object* v_x_953_){
_start:
{
lean_object* v___x_962_; 
v___x_962_ = lean_apply_1(v_x_953_, lean_box(0));
if (lean_obj_tag(v___x_962_) == 0)
{
lean_object* v_a_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_970_; 
v_a_963_ = lean_ctor_get(v___x_962_, 0);
v_isSharedCheck_970_ = !lean_is_exclusive(v___x_962_);
if (v_isSharedCheck_970_ == 0)
{
v___x_965_ = v___x_962_;
v_isShared_966_ = v_isSharedCheck_970_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_a_963_);
lean_dec(v___x_962_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_970_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v___x_968_; 
if (v_isShared_966_ == 0)
{
v___x_968_ = v___x_965_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_969_; 
v_reuseFailAlloc_969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_969_, 0, v_a_963_);
v___x_968_ = v_reuseFailAlloc_969_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
return v___x_968_;
}
}
}
else
{
lean_object* v_a_971_; lean_object* v___x_976_; lean_object* v___f_977_; lean_object* v___x_978_; 
v_a_971_ = lean_ctor_get(v___x_962_, 0);
lean_inc(v_a_971_);
lean_dec_ref_known(v___x_962_, 1);
v___x_976_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___f_977_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_978_ = l_IO_eprint___redArg(v___f_977_, v___x_976_);
lean_dec_ref(v___x_978_);
goto v___jp_972_;
v___jp_972_:
{
lean_object* v___x_973_; lean_object* v___f_974_; lean_object* v___x_975_; 
v___x_973_ = lean_io_error_to_string(v_a_971_);
v___f_974_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_975_ = l_IO_eprint___redArg(v___f_974_, v___x_973_);
lean_dec_ref(v___x_975_);
goto v___jp_958_;
}
}
v___jp_955_:
{
lean_object* v___x_956_; lean_object* v___x_957_; 
v___x_956_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_957_, 0, v___x_956_);
return v___x_957_;
}
v___jp_958_:
{
lean_object* v___x_959_; lean_object* v___f_960_; lean_object* v___x_961_; 
v___x_959_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___f_960_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_961_ = l_IO_eprint___redArg(v___f_960_, v___x_959_);
lean_dec_ref(v___x_961_);
goto v___jp_955_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___boxed(lean_object* v_00_u03b1_979_, lean_object* v_x_980_, lean_object* v_a_981_){
_start:
{
lean_object* v_res_982_; 
v_res_982_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(v_00_u03b1_979_, v_x_980_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(lean_object* v_opt_985_){
_start:
{
lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___f_994_; lean_object* v___x_995_; 
v___x_990_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0));
v___x_991_ = lean_string_append(v___x_990_, v_opt_985_);
v___x_992_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1));
v___x_993_ = lean_string_append(v___x_991_, v___x_992_);
v___f_994_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_995_ = l_IO_eprint___redArg(v___f_994_, v___x_993_);
lean_dec_ref(v___x_995_);
goto v___jp_987_;
v___jp_987_:
{
lean_object* v___x_988_; lean_object* v___x_989_; 
v___x_988_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_989_, 0, v___x_988_);
return v___x_989_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___boxed(lean_object* v_opt_996_, lean_object* v_a_997_){
_start:
{
lean_object* v_res_998_; 
v_res_998_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(v_opt_996_);
lean_dec_ref(v_opt_996_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(lean_object* v_opt_1001_){
_start:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___f_1010_; lean_object* v___x_1011_; 
v___x_1006_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0));
v___x_1007_ = lean_string_append(v___x_1006_, v_opt_1001_);
v___x_1008_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1));
v___x_1009_ = lean_string_append(v___x_1007_, v___x_1008_);
v___f_1010_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_1011_ = l_IO_eprint___redArg(v___f_1010_, v___x_1009_);
lean_dec_ref(v___x_1011_);
goto v___jp_1003_;
v___jp_1003_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1004_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1004_);
return v___x_1005_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___boxed(lean_object* v_opt_1012_, lean_object* v_a_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(v_opt_1012_);
lean_dec_ref(v_opt_1012_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(lean_object* v_s_1015_){
_start:
{
lean_object* v___x_1017_; lean_object* v_putStr_1018_; lean_object* v___x_1019_; 
v___x_1017_ = lean_get_stderr();
v_putStr_1018_ = lean_ctor_get(v___x_1017_, 4);
lean_inc_ref(v_putStr_1018_);
lean_dec_ref(v___x_1017_);
v___x_1019_ = lean_apply_2(v_putStr_1018_, v_s_1015_, lean_box(0));
return v___x_1019_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0___boxed(lean_object* v_s_1020_, lean_object* v_a_1021_){
_start:
{
lean_object* v_res_1022_; 
v_res_1022_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v_s_1020_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___lam__0(lean_object* v_args_1023_){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = lean_box(0);
v___x_1026_ = l_IO_Process_output(v_args_1023_, v___x_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___lam__0___boxed(lean_object* v_args_1027_, lean_object* v___y_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___lam__0(v_args_1027_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(lean_object* v_o_1030_, lean_object* v_k_1031_, lean_object* v_v_1032_){
_start:
{
lean_object* v_map_1033_; uint8_t v_hasTrace_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1048_; 
v_map_1033_ = lean_ctor_get(v_o_1030_, 0);
v_hasTrace_1034_ = lean_ctor_get_uint8(v_o_1030_, sizeof(void*)*1);
v_isSharedCheck_1048_ = !lean_is_exclusive(v_o_1030_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1036_ = v_o_1030_;
v_isShared_1037_ = v_isSharedCheck_1048_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_map_1033_);
lean_dec(v_o_1030_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1048_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; 
v___x_1038_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1038_, 0, v_v_1032_);
lean_inc(v_k_1031_);
v___x_1039_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_1031_, v___x_1038_, v_map_1033_);
if (v_hasTrace_1034_ == 0)
{
lean_object* v___x_1040_; uint8_t v___x_1041_; lean_object* v___x_1043_; 
v___x_1040_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_1041_ = l_Lean_Name_isPrefixOf(v___x_1040_, v_k_1031_);
lean_dec(v_k_1031_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 0, v___x_1039_);
v___x_1043_ = v___x_1036_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___x_1039_);
v___x_1043_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
lean_ctor_set_uint8(v___x_1043_, sizeof(void*)*1, v___x_1041_);
return v___x_1043_;
}
}
else
{
lean_object* v___x_1046_; 
lean_dec(v_k_1031_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 0, v___x_1039_);
v___x_1046_ = v___x_1036_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v___x_1039_);
lean_ctor_set_uint8(v_reuseFailAlloc_1047_, sizeof(void*)*1, v_hasTrace_1034_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(lean_object* v_opts_1049_, lean_object* v_opt_1050_, lean_object* v_val_1051_){
_start:
{
lean_object* v_name_1052_; lean_object* v___x_1053_; 
v_name_1052_ = lean_ctor_get(v_opt_1050_, 0);
lean_inc(v_name_1052_);
lean_dec_ref(v_opt_1050_);
v___x_1053_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v_opts_1049_, v_name_1052_, v_val_1051_);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(lean_object* v_s_1054_){
_start:
{
lean_object* v___x_1056_; lean_object* v_putStr_1057_; lean_object* v___x_1058_; 
v___x_1056_ = lean_get_stdout();
v_putStr_1057_ = lean_ctor_get(v___x_1056_, 4);
lean_inc_ref(v_putStr_1057_);
lean_dec_ref(v___x_1056_);
v___x_1058_ = lean_apply_2(v_putStr_1057_, v_s_1054_, lean_box(0));
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1___boxed(lean_object* v_s_1059_, lean_object* v_a_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v_s_1059_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(lean_object* v_s_1062_){
_start:
{
uint32_t v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1064_ = 10;
v___x_1065_ = lean_string_push(v_s_1062_, v___x_1064_);
v___x_1066_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v___x_1065_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1___boxed(lean_object* v_s_1067_, lean_object* v_a_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_s_1067_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(lean_object* v_o_1070_, lean_object* v_k_1071_, uint8_t v_v_1072_){
_start:
{
lean_object* v_map_1073_; uint8_t v_hasTrace_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1088_; 
v_map_1073_ = lean_ctor_get(v_o_1070_, 0);
v_hasTrace_1074_ = lean_ctor_get_uint8(v_o_1070_, sizeof(void*)*1);
v_isSharedCheck_1088_ = !lean_is_exclusive(v_o_1070_);
if (v_isSharedCheck_1088_ == 0)
{
v___x_1076_ = v_o_1070_;
v_isShared_1077_ = v_isSharedCheck_1088_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_map_1073_);
lean_dec(v_o_1070_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1088_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; 
v___x_1078_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1078_, 0, v_v_1072_);
lean_inc(v_k_1071_);
v___x_1079_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_1071_, v___x_1078_, v_map_1073_);
if (v_hasTrace_1074_ == 0)
{
lean_object* v___x_1080_; uint8_t v___x_1081_; lean_object* v___x_1083_; 
v___x_1080_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_1081_ = l_Lean_Name_isPrefixOf(v___x_1080_, v_k_1071_);
lean_dec(v_k_1071_);
if (v_isShared_1077_ == 0)
{
lean_ctor_set(v___x_1076_, 0, v___x_1079_);
v___x_1083_ = v___x_1076_;
goto v_reusejp_1082_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v___x_1079_);
v___x_1083_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1082_;
}
v_reusejp_1082_:
{
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*1, v___x_1081_);
return v___x_1083_;
}
}
else
{
lean_object* v___x_1086_; 
lean_dec(v_k_1071_);
if (v_isShared_1077_ == 0)
{
lean_ctor_set(v___x_1076_, 0, v___x_1079_);
v___x_1086_ = v___x_1076_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v___x_1079_);
lean_ctor_set_uint8(v_reuseFailAlloc_1087_, sizeof(void*)*1, v_hasTrace_1074_);
v___x_1086_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
return v___x_1086_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3___boxed(lean_object* v_o_1089_, lean_object* v_k_1090_, lean_object* v_v_1091_){
_start:
{
uint8_t v_v_boxed_1092_; lean_object* v_res_1093_; 
v_v_boxed_1092_ = lean_unbox(v_v_1091_);
v_res_1093_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(v_o_1089_, v_k_1090_, v_v_boxed_1092_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(lean_object* v_opts_1094_, lean_object* v_opt_1095_, uint8_t v_val_1096_){
_start:
{
lean_object* v_name_1097_; lean_object* v___x_1098_; 
v_name_1097_ = lean_ctor_get(v_opt_1095_, 0);
lean_inc(v_name_1097_);
lean_dec_ref(v_opt_1095_);
v___x_1098_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(v_opts_1094_, v_name_1097_, v_val_1096_);
return v___x_1098_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2___boxed(lean_object* v_opts_1099_, lean_object* v_opt_1100_, lean_object* v_val_1101_){
_start:
{
uint8_t v_val_boxed_1102_; lean_object* v_res_1103_; 
v_val_boxed_1102_ = lean_unbox(v_val_1101_);
v_res_1103_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_opts_1099_, v_opt_1100_, v_val_boxed_1102_);
return v_res_1103_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15(void){
_start:
{
lean_object* v___x_1119_; uint8_t v___x_1120_; 
v___x_1119_ = lean_box(0);
v___x_1120_ = lean_internal_is_debug(v___x_1119_);
return v___x_1120_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__49(void){
_start:
{
lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; 
v___x_1154_ = l_System_Platform_numBits;
v___x_1155_ = lean_unsigned_to_nat(2u);
v___x_1156_ = lean_nat_pow(v___x_1155_, v___x_1154_);
return v___x_1156_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1(void){
_start:
{
uint32_t v___x_1166_; lean_object* v___x_1167_; 
v___x_1166_ = l_Lean_ModuleUsage_runtimeMismatchExitCode;
v___x_1167_ = lean_box_uint32(v___x_1166_);
return v___x_1167_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2(void){
_start:
{
uint32_t v___x_1168_; lean_object* v___x_1169_; 
v___x_1168_ = 0;
v___x_1169_ = lean_box_uint32(v___x_1168_);
return v___x_1169_;
}
}
LEAN_EXPORT lean_object* lean_shell_options_process(lean_object* v_opts_1170_, uint32_t v_opt_1171_, lean_object* v_optArg_x3f_1172_){
_start:
{
lean_object* v___y_1304_; lean_object* v___y_1329_; lean_object* v___y_1384_; lean_object* v_a_1388_; lean_object* v___y_1401_; lean_object* v_a_1405_; lean_object* v___y_1454_; uint32_t v___x_1568_; uint8_t v___x_1569_; 
v___x_1568_ = 101;
v___x_1569_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1568_);
if (v___x_1569_ == 0)
{
uint32_t v___x_1570_; uint8_t v___x_1571_; 
v___x_1570_ = 106;
v___x_1571_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1570_);
if (v___x_1571_ == 0)
{
uint32_t v___x_1572_; uint8_t v___x_1573_; 
v___x_1572_ = 118;
v___x_1573_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1572_);
if (v___x_1573_ == 0)
{
uint32_t v___x_1574_; uint8_t v___x_1575_; 
v___x_1574_ = 86;
v___x_1575_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1574_);
if (v___x_1575_ == 0)
{
uint32_t v___x_1576_; uint8_t v___x_1577_; 
v___x_1576_ = 103;
v___x_1577_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1576_);
if (v___x_1577_ == 0)
{
uint32_t v___x_1578_; uint8_t v___x_1579_; 
v___x_1578_ = 104;
v___x_1579_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1578_);
if (v___x_1579_ == 0)
{
uint32_t v___x_1580_; uint8_t v___x_1581_; 
v___x_1580_ = 102;
v___x_1581_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1580_);
if (v___x_1581_ == 0)
{
uint32_t v___x_1582_; uint8_t v___x_1583_; 
v___x_1582_ = 99;
v___x_1583_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1582_);
if (v___x_1583_ == 0)
{
uint32_t v___x_1584_; uint8_t v___x_1585_; 
v___x_1584_ = 98;
v___x_1585_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1584_);
if (v___x_1585_ == 0)
{
uint32_t v___x_1586_; uint8_t v___x_1587_; 
v___x_1586_ = 115;
v___x_1587_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1586_);
if (v___x_1587_ == 0)
{
uint32_t v___x_1588_; uint8_t v___x_1589_; 
v___x_1588_ = 73;
v___x_1589_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1588_);
if (v___x_1589_ == 0)
{
uint32_t v___x_1590_; uint8_t v___x_1591_; 
v___x_1590_ = 114;
v___x_1591_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1590_);
if (v___x_1591_ == 0)
{
uint32_t v___x_1592_; uint8_t v___x_1593_; 
v___x_1592_ = 111;
v___x_1593_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1592_);
if (v___x_1593_ == 0)
{
uint32_t v___x_1594_; uint8_t v___x_1595_; 
v___x_1594_ = 105;
v___x_1595_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1594_);
if (v___x_1595_ == 0)
{
uint32_t v___x_1596_; uint8_t v___x_1597_; 
v___x_1596_ = 109;
v___x_1597_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1596_);
if (v___x_1597_ == 0)
{
uint32_t v___x_1598_; uint8_t v___x_1599_; 
v___x_1598_ = 110;
v___x_1599_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1598_);
if (v___x_1599_ == 0)
{
uint32_t v___x_1600_; uint8_t v___x_1601_; 
v___x_1600_ = 54;
v___x_1601_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1600_);
if (v___x_1601_ == 0)
{
uint32_t v___x_1602_; uint8_t v___x_1603_; 
v___x_1602_ = 122;
v___x_1603_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1602_);
if (v___x_1603_ == 0)
{
uint32_t v___x_1604_; uint8_t v___x_1605_; 
v___x_1604_ = 65;
v___x_1605_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1604_);
if (v___x_1605_ == 0)
{
uint32_t v___x_1606_; uint8_t v___x_1607_; 
v___x_1606_ = 85;
v___x_1607_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1606_);
if (v___x_1607_ == 0)
{
uint32_t v___x_1608_; uint8_t v___x_1609_; 
v___x_1608_ = 53;
v___x_1609_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1608_);
if (v___x_1609_ == 0)
{
uint32_t v___x_1610_; uint8_t v___x_1611_; 
v___x_1610_ = 75;
v___x_1611_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1610_);
if (v___x_1611_ == 0)
{
uint32_t v___x_1612_; uint8_t v___x_1613_; 
v___x_1612_ = 88;
v___x_1613_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1612_);
if (v___x_1613_ == 0)
{
uint32_t v___x_1614_; uint8_t v___x_1615_; 
v___x_1614_ = 55;
v___x_1615_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1614_);
if (v___x_1615_ == 0)
{
uint32_t v___x_1616_; uint8_t v___x_1617_; 
v___x_1616_ = 56;
v___x_1617_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1616_);
if (v___x_1617_ == 0)
{
uint32_t v___x_1618_; uint8_t v___x_1619_; 
v___x_1618_ = 57;
v___x_1619_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1618_);
if (v___x_1619_ == 0)
{
uint32_t v___x_1620_; uint8_t v___x_1621_; 
v___x_1620_ = 82;
v___x_1621_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1620_);
if (v___x_1621_ == 0)
{
uint32_t v___x_1622_; uint8_t v___x_1623_; 
v___x_1622_ = 77;
v___x_1623_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1622_);
if (v___x_1623_ == 0)
{
uint32_t v___x_1624_; uint8_t v___x_1625_; 
v___x_1624_ = 84;
v___x_1625_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1624_);
if (v___x_1625_ == 0)
{
uint32_t v___x_1626_; uint8_t v___x_1627_; 
v___x_1626_ = 116;
v___x_1627_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1626_);
if (v___x_1627_ == 0)
{
uint32_t v___x_1628_; uint8_t v___x_1629_; 
v___x_1628_ = 113;
v___x_1629_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1628_);
if (v___x_1629_ == 0)
{
uint32_t v___x_1630_; uint8_t v___x_1631_; 
v___x_1630_ = 100;
v___x_1631_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1630_);
if (v___x_1631_ == 0)
{
uint32_t v___x_1632_; uint8_t v___x_1633_; 
v___x_1632_ = 79;
v___x_1633_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1632_);
if (v___x_1633_ == 0)
{
uint32_t v___x_1634_; uint8_t v___x_1635_; 
v___x_1634_ = 78;
v___x_1635_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1634_);
if (v___x_1635_ == 0)
{
uint32_t v___x_1636_; uint8_t v___x_1637_; 
v___x_1636_ = 74;
v___x_1637_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1636_);
if (v___x_1637_ == 0)
{
uint32_t v___x_1638_; uint8_t v___x_1639_; 
v___x_1638_ = 97;
v___x_1639_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1638_);
if (v___x_1639_ == 0)
{
uint32_t v___x_1640_; uint8_t v___x_1641_; 
v___x_1640_ = 120;
v___x_1641_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1640_);
if (v___x_1641_ == 0)
{
uint32_t v___x_1642_; uint8_t v___x_1643_; 
v___x_1642_ = 76;
v___x_1643_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1642_);
if (v___x_1643_ == 0)
{
uint32_t v___x_1644_; uint8_t v___x_1645_; 
v___x_1644_ = 68;
v___x_1645_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1644_);
if (v___x_1645_ == 0)
{
uint32_t v___x_1646_; uint8_t v___x_1647_; 
v___x_1646_ = 83;
v___x_1647_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1646_);
if (v___x_1647_ == 0)
{
uint32_t v___x_1648_; uint8_t v___x_1649_; 
v___x_1648_ = 87;
v___x_1649_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1648_);
if (v___x_1649_ == 0)
{
uint32_t v___x_1650_; uint8_t v___x_1651_; 
v___x_1650_ = 80;
v___x_1651_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1650_);
if (v___x_1651_ == 0)
{
uint32_t v___x_1652_; uint8_t v___x_1653_; 
v___x_1652_ = 66;
v___x_1653_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1652_);
if (v___x_1653_ == 0)
{
uint32_t v___x_1654_; uint8_t v___x_1655_; 
v___x_1654_ = 112;
v___x_1655_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1654_);
if (v___x_1655_ == 0)
{
uint32_t v___x_1656_; uint8_t v___x_1657_; 
v___x_1656_ = 108;
v___x_1657_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1656_);
if (v___x_1657_ == 0)
{
uint32_t v___x_1658_; uint8_t v___x_1659_; 
v___x_1658_ = 117;
v___x_1659_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1658_);
if (v___x_1659_ == 0)
{
uint32_t v___x_1660_; uint8_t v___x_1661_; 
v___x_1660_ = 69;
v___x_1661_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1660_);
if (v___x_1661_ == 0)
{
uint32_t v___x_1662_; uint8_t v___x_1663_; 
v___x_1662_ = 89;
v___x_1663_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1662_);
if (v___x_1663_ == 0)
{
uint32_t v___x_1664_; uint8_t v___x_1665_; 
v___x_1664_ = 90;
v___x_1665_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1664_);
if (v___x_1665_ == 0)
{
uint32_t v___x_1666_; uint8_t v___x_1667_; 
v___x_1666_ = 72;
v___x_1667_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1666_);
if (v___x_1667_ == 0)
{
uint32_t v___x_1668_; uint8_t v___x_1669_; 
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
v___x_1668_ = 70;
v___x_1669_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1668_);
if (v___x_1669_ == 0)
{
uint32_t v___x_1670_; uint8_t v___x_1671_; 
v___x_1670_ = 81;
v___x_1671_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1670_);
if (v___x_1671_ == 0)
{
uint32_t v___x_1672_; uint8_t v___x_1673_; 
v___x_1672_ = 71;
v___x_1673_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1672_);
if (v___x_1673_ == 0)
{
uint32_t v___x_1674_; uint8_t v___x_1675_; 
v___x_1674_ = 107;
v___x_1675_ = lean_uint32_dec_eq(v_opt_1171_, v___x_1674_);
if (v___x_1675_ == 0)
{
goto v___jp_1347_;
}
else
{
lean_object* v___x_1676_; 
v___x_1676_ = l_Lean_ModuleUsage_usageSlicesJson();
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v_a_1677_; lean_object* v___x_1678_; 
v_a_1677_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_a_1677_);
lean_dec_ref_known(v___x_1676_, 1);
v___x_1678_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_a_1677_);
if (lean_obj_tag(v___x_1678_) == 0)
{
lean_object* v___x_1680_; uint8_t v_isShared_1681_; uint8_t v_isSharedCheck_1686_; 
v_isSharedCheck_1686_ = !lean_is_exclusive(v___x_1678_);
if (v_isSharedCheck_1686_ == 0)
{
lean_object* v_unused_1687_; 
v_unused_1687_ = lean_ctor_get(v___x_1678_, 0);
lean_dec(v_unused_1687_);
v___x_1680_ = v___x_1678_;
v_isShared_1681_ = v_isSharedCheck_1686_;
goto v_resetjp_1679_;
}
else
{
lean_dec(v___x_1678_);
v___x_1680_ = lean_box(0);
v_isShared_1681_ = v_isSharedCheck_1686_;
goto v_resetjp_1679_;
}
v_resetjp_1679_:
{
lean_object* v___x_1682_; lean_object* v___x_1684_; 
v___x_1682_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_1681_ == 0)
{
lean_ctor_set_tag(v___x_1680_, 1);
lean_ctor_set(v___x_1680_, 0, v___x_1682_);
v___x_1684_ = v___x_1680_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___x_1682_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
else
{
lean_object* v_a_1688_; lean_object* v___x_1692_; lean_object* v___x_1693_; 
v_a_1688_ = lean_ctor_get(v___x_1678_, 0);
lean_inc(v_a_1688_);
lean_dec_ref_known(v___x_1678_, 1);
v___x_1692_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1693_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1692_);
lean_dec_ref(v___x_1693_);
goto v___jp_1689_;
v___jp_1689_:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = lean_io_error_to_string(v_a_1688_);
v___x_1691_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1690_);
lean_dec_ref(v___x_1691_);
goto v___jp_1359_;
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1698_; lean_object* v___x_1699_; 
v_a_1694_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_a_1694_);
lean_dec_ref_known(v___x_1676_, 1);
v___x_1698_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1699_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1698_);
lean_dec_ref(v___x_1699_);
goto v___jp_1695_;
v___jp_1695_:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; 
v___x_1696_ = lean_io_error_to_string(v_a_1694_);
v___x_1697_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1696_);
lean_dec_ref(v___x_1697_);
goto v___jp_1353_;
}
}
}
}
else
{
lean_object* v___x_1700_; 
v___x_1700_ = lean_runtime_digest_get();
if (lean_obj_tag(v___x_1700_) == 0)
{
lean_object* v_a_1701_; 
v_a_1701_ = lean_ctor_get(v___x_1700_, 0);
lean_inc(v_a_1701_);
lean_dec_ref_known(v___x_1700_, 1);
if (lean_obj_tag(v_a_1701_) == 0)
{
lean_object* v_a_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; 
v_a_1702_ = lean_ctor_get(v_a_1701_, 0);
lean_inc(v_a_1702_);
lean_dec_ref_known(v_a_1701_, 1);
v___x_1703_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1));
v___x_1704_ = lean_string_append(v___x_1703_, v_a_1702_);
lean_dec(v_a_1702_);
v___x_1705_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2));
v___x_1706_ = lean_string_append(v___x_1704_, v___x_1705_);
v___x_1707_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1706_);
lean_dec_ref(v___x_1707_);
goto v___jp_1368_;
}
else
{
lean_object* v_a_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; 
v_a_1708_ = lean_ctor_get(v_a_1701_, 0);
lean_inc(v_a_1708_);
lean_dec_ref_known(v_a_1701_, 1);
v___x_1709_ = l_Lean_Toolchain_hex(v_a_1708_);
lean_dec(v_a_1708_);
v___x_1710_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v___x_1709_);
if (lean_obj_tag(v___x_1710_) == 0)
{
lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1718_; 
v_isSharedCheck_1718_ = !lean_is_exclusive(v___x_1710_);
if (v_isSharedCheck_1718_ == 0)
{
lean_object* v_unused_1719_; 
v_unused_1719_ = lean_ctor_get(v___x_1710_, 0);
lean_dec(v_unused_1719_);
v___x_1712_ = v___x_1710_;
v_isShared_1713_ = v_isSharedCheck_1718_;
goto v_resetjp_1711_;
}
else
{
lean_dec(v___x_1710_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1718_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1714_; lean_object* v___x_1716_; 
v___x_1714_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_1713_ == 0)
{
lean_ctor_set_tag(v___x_1712_, 1);
lean_ctor_set(v___x_1712_, 0, v___x_1714_);
v___x_1716_ = v___x_1712_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v___x_1714_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
else
{
lean_object* v_a_1720_; lean_object* v___x_1724_; lean_object* v___x_1725_; 
v_a_1720_ = lean_ctor_get(v___x_1710_, 0);
lean_inc(v_a_1720_);
lean_dec_ref_known(v___x_1710_, 1);
v___x_1724_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1725_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1724_);
lean_dec_ref(v___x_1725_);
goto v___jp_1721_;
v___jp_1721_:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; 
v___x_1722_ = lean_io_error_to_string(v_a_1720_);
v___x_1723_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1722_);
lean_dec_ref(v___x_1723_);
goto v___jp_1374_;
}
}
}
}
else
{
lean_object* v_a_1726_; lean_object* v___x_1730_; lean_object* v___x_1731_; 
v_a_1726_ = lean_ctor_get(v___x_1700_, 0);
lean_inc(v_a_1726_);
lean_dec_ref_known(v___x_1700_, 1);
v___x_1730_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1731_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1730_);
lean_dec_ref(v___x_1731_);
goto v___jp_1727_;
v___jp_1727_:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; 
v___x_1728_ = lean_io_error_to_string(v_a_1726_);
v___x_1729_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1728_);
lean_dec_ref(v___x_1729_);
goto v___jp_1365_;
}
}
}
}
else
{
lean_object* v___f_1732_; lean_object* v___x_1733_; 
v___f_1732_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3));
v___x_1733_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_1733_) == 0)
{
lean_object* v_a_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; 
v_a_1734_ = lean_ctor_get(v___x_1733_, 0);
lean_inc_n(v_a_1734_, 2);
lean_dec_ref_known(v___x_1733_, 1);
v___x_1735_ = l_Lean_Toolchain_verifiedFile;
v___x_1736_ = l_System_FilePath_join(v_a_1734_, v___x_1735_);
v___x_1737_ = l_Lean_Toolchain_verify(v_a_1734_, v___f_1732_, v___x_1736_);
if (lean_obj_tag(v___x_1737_) == 0)
{
lean_object* v_a_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1757_; 
v_a_1738_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1757_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1757_ == 0)
{
v___x_1740_ = v___x_1737_;
v_isShared_1741_ = v_isSharedCheck_1757_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_a_1738_);
lean_dec(v___x_1737_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1757_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
if (lean_obj_tag(v_a_1738_) == 0)
{
lean_object* v_a_1742_; lean_object* v_fst_1743_; lean_object* v_snd_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; 
lean_del_object(v___x_1740_);
v_a_1742_ = lean_ctor_get(v_a_1738_, 0);
lean_inc(v_a_1742_);
lean_dec_ref_known(v_a_1738_, 1);
v_fst_1743_ = lean_ctor_get(v_a_1742_, 0);
lean_inc(v_fst_1743_);
v_snd_1744_ = lean_ctor_get(v_a_1742_, 1);
lean_inc(v_snd_1744_);
lean_dec(v_a_1742_);
v___x_1745_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4));
v___x_1746_ = lean_string_append(v___x_1745_, v_fst_1743_);
lean_dec(v_fst_1743_);
v___x_1747_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5));
v___x_1748_ = lean_string_append(v___x_1746_, v___x_1747_);
v___x_1749_ = lean_string_append(v___x_1748_, v_snd_1744_);
lean_dec(v_snd_1744_);
v___x_1750_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1751_ = lean_string_append(v___x_1749_, v___x_1750_);
v___x_1752_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1751_);
lean_dec_ref(v___x_1752_);
goto v___jp_1391_;
}
else
{
lean_object* v___x_1753_; lean_object* v___x_1755_; 
lean_dec_ref_known(v_a_1738_, 1);
v___x_1753_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_1741_ == 0)
{
lean_ctor_set_tag(v___x_1740_, 1);
lean_ctor_set(v___x_1740_, 0, v___x_1753_);
v___x_1755_ = v___x_1740_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v___x_1753_);
v___x_1755_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
return v___x_1755_;
}
}
}
}
else
{
lean_object* v_a_1758_; 
v_a_1758_ = lean_ctor_get(v___x_1737_, 0);
lean_inc(v_a_1758_);
lean_dec_ref_known(v___x_1737_, 1);
v_a_1388_ = v_a_1758_;
goto v___jp_1387_;
}
}
else
{
lean_object* v_a_1759_; 
v_a_1759_ = lean_ctor_get(v___x_1733_, 0);
lean_inc(v_a_1759_);
lean_dec_ref_known(v___x_1733_, 1);
v_a_1388_ = v_a_1759_;
goto v___jp_1387_;
}
}
}
else
{
lean_object* v___x_1760_; 
v___x_1760_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_1760_) == 0)
{
lean_object* v_a_1761_; lean_object* v___x_1762_; 
v_a_1761_ = lean_ctor_get(v___x_1760_, 0);
lean_inc(v_a_1761_);
lean_dec_ref_known(v___x_1760_, 1);
v___x_1762_ = l_Lean_Toolchain_readCompilerDigest(v_a_1761_);
if (lean_obj_tag(v___x_1762_) == 0)
{
lean_object* v_a_1763_; 
v_a_1763_ = lean_ctor_get(v___x_1762_, 0);
lean_inc(v_a_1763_);
lean_dec_ref_known(v___x_1762_, 1);
if (lean_obj_tag(v_a_1763_) == 0)
{
lean_object* v_a_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; 
v_a_1764_ = lean_ctor_get(v_a_1763_, 0);
lean_inc(v_a_1764_);
lean_dec_ref_known(v_a_1763_, 1);
v___x_1765_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1766_ = lean_string_append(v___x_1765_, v_a_1764_);
lean_dec(v_a_1764_);
v___x_1767_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1768_ = lean_string_append(v___x_1766_, v___x_1767_);
v___x_1769_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1768_);
lean_dec_ref(v___x_1769_);
goto v___jp_1408_;
}
else
{
lean_object* v_a_1770_; lean_object* v___x_1771_; 
v_a_1770_ = lean_ctor_get(v_a_1763_, 0);
lean_inc(v_a_1770_);
lean_dec_ref_known(v_a_1763_, 1);
v___x_1771_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_a_1770_);
if (lean_obj_tag(v___x_1771_) == 0)
{
lean_object* v___x_1773_; uint8_t v_isShared_1774_; uint8_t v_isSharedCheck_1779_; 
v_isSharedCheck_1779_ = !lean_is_exclusive(v___x_1771_);
if (v_isSharedCheck_1779_ == 0)
{
lean_object* v_unused_1780_; 
v_unused_1780_ = lean_ctor_get(v___x_1771_, 0);
lean_dec(v_unused_1780_);
v___x_1773_ = v___x_1771_;
v_isShared_1774_ = v_isSharedCheck_1779_;
goto v_resetjp_1772_;
}
else
{
lean_dec(v___x_1771_);
v___x_1773_ = lean_box(0);
v_isShared_1774_ = v_isSharedCheck_1779_;
goto v_resetjp_1772_;
}
v_resetjp_1772_:
{
lean_object* v___x_1775_; lean_object* v___x_1777_; 
v___x_1775_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_1774_ == 0)
{
lean_ctor_set_tag(v___x_1773_, 1);
lean_ctor_set(v___x_1773_, 0, v___x_1775_);
v___x_1777_ = v___x_1773_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v___x_1775_);
v___x_1777_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
return v___x_1777_;
}
}
}
else
{
lean_object* v_a_1781_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v_a_1781_ = lean_ctor_get(v___x_1771_, 0);
lean_inc(v_a_1781_);
lean_dec_ref_known(v___x_1771_, 1);
v___x_1785_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1786_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1785_);
lean_dec_ref(v___x_1786_);
goto v___jp_1782_;
v___jp_1782_:
{
lean_object* v___x_1783_; lean_object* v___x_1784_; 
v___x_1783_ = lean_io_error_to_string(v_a_1781_);
v___x_1784_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1783_);
lean_dec_ref(v___x_1784_);
goto v___jp_1414_;
}
}
}
}
else
{
lean_object* v_a_1787_; 
v_a_1787_ = lean_ctor_get(v___x_1762_, 0);
lean_inc(v_a_1787_);
lean_dec_ref_known(v___x_1762_, 1);
v_a_1405_ = v_a_1787_;
goto v___jp_1404_;
}
}
else
{
lean_object* v_a_1788_; 
v_a_1788_ = lean_ctor_get(v___x_1760_, 0);
lean_inc(v_a_1788_);
lean_dec_ref_known(v___x_1760_, 1);
v_a_1405_ = v_a_1788_;
goto v___jp_1404_;
}
}
}
else
{
lean_object* v___x_1789_; lean_object* v___x_1790_; 
v___x_1789_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6));
v___x_1790_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1789_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_object* v_a_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1840_; 
v_a_1791_ = lean_ctor_get(v___x_1790_, 0);
v_isSharedCheck_1840_ = !lean_is_exclusive(v___x_1790_);
if (v_isSharedCheck_1840_ == 0)
{
v___x_1793_ = v___x_1790_;
v_isShared_1794_ = v_isSharedCheck_1840_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_a_1791_);
lean_dec(v___x_1790_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1840_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
lean_object* v_leanOpts_1795_; lean_object* v_forwardedArgs_1796_; uint8_t v_component_1797_; uint8_t v_printPrefix_1798_; uint8_t v_printLibDir_1799_; uint8_t v_useStdin_1800_; uint8_t v_onlyDeps_1801_; uint8_t v_onlySrcDeps_1802_; uint8_t v_depsJson_1803_; lean_object* v_opts_1804_; uint32_t v_trustLevel_1805_; uint32_t v_numThreads_1806_; lean_object* v_rootDir_x3f_1807_; lean_object* v_setupFileName_x3f_1808_; lean_object* v_oleanFileName_x3f_1809_; lean_object* v_qtraceFileName_x3f_1810_; lean_object* v_qcontribFileName_x3f_1811_; lean_object* v_qkeysFileName_x3f_1812_; lean_object* v_qtimesFileName_x3f_1813_; lean_object* v_qtraceIdentity_x3f_1814_; lean_object* v_qcontribReadback_x3f_1815_; lean_object* v_readsFileName_x3f_1816_; uint8_t v_readsHanded_1817_; lean_object* v_readsStampsFileName_x3f_1818_; lean_object* v_ileanFileName_x3f_1819_; lean_object* v_cFileName_x3f_1820_; lean_object* v_bcFileName_x3f_1821_; uint8_t v_jsonOutput_1822_; lean_object* v_errorOnKinds_1823_; uint8_t v_printStats_1824_; uint8_t v_run_1825_; lean_object* v_incrSaveFileName_x3f_1826_; lean_object* v_incrLoadFileName_x3f_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1838_; 
v_leanOpts_1795_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_1796_ = lean_ctor_get(v_opts_1170_, 1);
v_component_1797_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_1798_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_1799_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_1800_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_1801_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_1802_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_1803_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_1804_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_1805_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_1806_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_1807_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_1808_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_1809_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_1810_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_1811_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_1812_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_1813_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_1814_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_1815_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_1816_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_1817_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_1818_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_1819_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_1820_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_1821_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_1822_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_1823_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_1824_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_1825_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_1826_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_1827_ = lean_ctor_get(v_opts_1170_, 19);
v_isSharedCheck_1838_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_1838_ == 0)
{
lean_object* v_unused_1839_; 
v_unused_1839_ = lean_ctor_get(v_opts_1170_, 20);
lean_dec(v_unused_1839_);
v___x_1829_ = v_opts_1170_;
v_isShared_1830_ = v_isSharedCheck_1838_;
goto v_resetjp_1828_;
}
else
{
lean_inc(v_incrLoadFileName_x3f_1827_);
lean_inc(v_incrSaveFileName_x3f_1826_);
lean_inc(v_errorOnKinds_1823_);
lean_inc(v_bcFileName_x3f_1821_);
lean_inc(v_cFileName_x3f_1820_);
lean_inc(v_ileanFileName_x3f_1819_);
lean_inc(v_readsStampsFileName_x3f_1818_);
lean_inc(v_readsFileName_x3f_1816_);
lean_inc(v_qcontribReadback_x3f_1815_);
lean_inc(v_qtraceIdentity_x3f_1814_);
lean_inc(v_qtimesFileName_x3f_1813_);
lean_inc(v_qkeysFileName_x3f_1812_);
lean_inc(v_qcontribFileName_x3f_1811_);
lean_inc(v_qtraceFileName_x3f_1810_);
lean_inc(v_oleanFileName_x3f_1809_);
lean_inc(v_setupFileName_x3f_1808_);
lean_inc(v_rootDir_x3f_1807_);
lean_inc(v_opts_1804_);
lean_inc(v_forwardedArgs_1796_);
lean_inc(v_leanOpts_1795_);
lean_dec(v_opts_1170_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1838_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
lean_object* v___x_1831_; lean_object* v___x_1833_; 
v___x_1831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1831_, 0, v_a_1791_);
if (v_isShared_1830_ == 0)
{
lean_ctor_set(v___x_1829_, 20, v___x_1831_);
v___x_1833_ = v___x_1829_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v_leanOpts_1795_);
lean_ctor_set(v_reuseFailAlloc_1837_, 1, v_forwardedArgs_1796_);
lean_ctor_set(v_reuseFailAlloc_1837_, 2, v_opts_1804_);
lean_ctor_set(v_reuseFailAlloc_1837_, 3, v_rootDir_x3f_1807_);
lean_ctor_set(v_reuseFailAlloc_1837_, 4, v_setupFileName_x3f_1808_);
lean_ctor_set(v_reuseFailAlloc_1837_, 5, v_oleanFileName_x3f_1809_);
lean_ctor_set(v_reuseFailAlloc_1837_, 6, v_qtraceFileName_x3f_1810_);
lean_ctor_set(v_reuseFailAlloc_1837_, 7, v_qcontribFileName_x3f_1811_);
lean_ctor_set(v_reuseFailAlloc_1837_, 8, v_qkeysFileName_x3f_1812_);
lean_ctor_set(v_reuseFailAlloc_1837_, 9, v_qtimesFileName_x3f_1813_);
lean_ctor_set(v_reuseFailAlloc_1837_, 10, v_qtraceIdentity_x3f_1814_);
lean_ctor_set(v_reuseFailAlloc_1837_, 11, v_qcontribReadback_x3f_1815_);
lean_ctor_set(v_reuseFailAlloc_1837_, 12, v_readsFileName_x3f_1816_);
lean_ctor_set(v_reuseFailAlloc_1837_, 13, v_readsStampsFileName_x3f_1818_);
lean_ctor_set(v_reuseFailAlloc_1837_, 14, v_ileanFileName_x3f_1819_);
lean_ctor_set(v_reuseFailAlloc_1837_, 15, v_cFileName_x3f_1820_);
lean_ctor_set(v_reuseFailAlloc_1837_, 16, v_bcFileName_x3f_1821_);
lean_ctor_set(v_reuseFailAlloc_1837_, 17, v_errorOnKinds_1823_);
lean_ctor_set(v_reuseFailAlloc_1837_, 18, v_incrSaveFileName_x3f_1826_);
lean_ctor_set(v_reuseFailAlloc_1837_, 19, v_incrLoadFileName_x3f_1827_);
lean_ctor_set(v_reuseFailAlloc_1837_, 20, v___x_1831_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 8, v_component_1797_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 9, v_printPrefix_1798_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 10, v_printLibDir_1799_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 11, v_useStdin_1800_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 12, v_onlyDeps_1801_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 13, v_onlySrcDeps_1802_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 14, v_depsJson_1803_);
lean_ctor_set_uint32(v_reuseFailAlloc_1837_, sizeof(void*)*21, v_trustLevel_1805_);
lean_ctor_set_uint32(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 4, v_numThreads_1806_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 15, v_readsHanded_1817_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 16, v_jsonOutput_1822_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 17, v_printStats_1824_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*21 + 18, v_run_1825_);
v___x_1833_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
lean_object* v___x_1835_; 
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 0, v___x_1833_);
v___x_1835_ = v___x_1793_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v___x_1833_);
v___x_1835_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
return v___x_1835_;
}
}
}
}
}
else
{
lean_object* v_a_1841_; lean_object* v___x_1845_; lean_object* v___x_1846_; 
lean_dec_ref(v_opts_1170_);
v_a_1841_ = lean_ctor_get(v___x_1790_, 0);
lean_inc(v_a_1841_);
lean_dec_ref_known(v___x_1790_, 1);
v___x_1845_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1846_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1845_);
lean_dec_ref(v___x_1846_);
goto v___jp_1842_;
v___jp_1842_:
{
lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1843_ = lean_io_error_to_string(v_a_1841_);
v___x_1844_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1843_);
lean_dec_ref(v___x_1844_);
goto v___jp_1294_;
}
}
}
}
else
{
lean_object* v___x_1847_; lean_object* v___x_1848_; 
v___x_1847_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7));
v___x_1848_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1847_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_1848_) == 0)
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1898_; 
v_a_1849_ = lean_ctor_get(v___x_1848_, 0);
v_isSharedCheck_1898_ = !lean_is_exclusive(v___x_1848_);
if (v_isSharedCheck_1898_ == 0)
{
v___x_1851_ = v___x_1848_;
v_isShared_1852_ = v_isSharedCheck_1898_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v___x_1848_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1898_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v_leanOpts_1853_; lean_object* v_forwardedArgs_1854_; uint8_t v_component_1855_; uint8_t v_printPrefix_1856_; uint8_t v_printLibDir_1857_; uint8_t v_useStdin_1858_; uint8_t v_onlyDeps_1859_; uint8_t v_onlySrcDeps_1860_; uint8_t v_depsJson_1861_; lean_object* v_opts_1862_; uint32_t v_trustLevel_1863_; uint32_t v_numThreads_1864_; lean_object* v_rootDir_x3f_1865_; lean_object* v_setupFileName_x3f_1866_; lean_object* v_oleanFileName_x3f_1867_; lean_object* v_qtraceFileName_x3f_1868_; lean_object* v_qcontribFileName_x3f_1869_; lean_object* v_qkeysFileName_x3f_1870_; lean_object* v_qtimesFileName_x3f_1871_; lean_object* v_qtraceIdentity_x3f_1872_; lean_object* v_qcontribReadback_x3f_1873_; lean_object* v_readsFileName_x3f_1874_; uint8_t v_readsHanded_1875_; lean_object* v_readsStampsFileName_x3f_1876_; lean_object* v_ileanFileName_x3f_1877_; lean_object* v_cFileName_x3f_1878_; lean_object* v_bcFileName_x3f_1879_; uint8_t v_jsonOutput_1880_; lean_object* v_errorOnKinds_1881_; uint8_t v_printStats_1882_; uint8_t v_run_1883_; lean_object* v_incrSaveFileName_x3f_1884_; lean_object* v_incrHeaderSaveFileName_x3f_1885_; lean_object* v___x_1887_; uint8_t v_isShared_1888_; uint8_t v_isSharedCheck_1896_; 
v_leanOpts_1853_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_1854_ = lean_ctor_get(v_opts_1170_, 1);
v_component_1855_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_1856_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_1857_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_1858_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_1859_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_1860_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_1861_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_1862_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_1863_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_1864_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_1865_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_1866_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_1867_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_1868_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_1869_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_1870_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_1871_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_1872_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_1873_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_1874_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_1875_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_1876_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_1877_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_1878_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_1879_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_1880_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_1881_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_1882_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_1883_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_1884_ = lean_ctor_get(v_opts_1170_, 18);
v_incrHeaderSaveFileName_x3f_1885_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_1896_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_1896_ == 0)
{
lean_object* v_unused_1897_; 
v_unused_1897_ = lean_ctor_get(v_opts_1170_, 19);
lean_dec(v_unused_1897_);
v___x_1887_ = v_opts_1170_;
v_isShared_1888_ = v_isSharedCheck_1896_;
goto v_resetjp_1886_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1885_);
lean_inc(v_incrSaveFileName_x3f_1884_);
lean_inc(v_errorOnKinds_1881_);
lean_inc(v_bcFileName_x3f_1879_);
lean_inc(v_cFileName_x3f_1878_);
lean_inc(v_ileanFileName_x3f_1877_);
lean_inc(v_readsStampsFileName_x3f_1876_);
lean_inc(v_readsFileName_x3f_1874_);
lean_inc(v_qcontribReadback_x3f_1873_);
lean_inc(v_qtraceIdentity_x3f_1872_);
lean_inc(v_qtimesFileName_x3f_1871_);
lean_inc(v_qkeysFileName_x3f_1870_);
lean_inc(v_qcontribFileName_x3f_1869_);
lean_inc(v_qtraceFileName_x3f_1868_);
lean_inc(v_oleanFileName_x3f_1867_);
lean_inc(v_setupFileName_x3f_1866_);
lean_inc(v_rootDir_x3f_1865_);
lean_inc(v_opts_1862_);
lean_inc(v_forwardedArgs_1854_);
lean_inc(v_leanOpts_1853_);
lean_dec(v_opts_1170_);
v___x_1887_ = lean_box(0);
v_isShared_1888_ = v_isSharedCheck_1896_;
goto v_resetjp_1886_;
}
v_resetjp_1886_:
{
lean_object* v___x_1889_; lean_object* v___x_1891_; 
v___x_1889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1889_, 0, v_a_1849_);
if (v_isShared_1888_ == 0)
{
lean_ctor_set(v___x_1887_, 19, v___x_1889_);
v___x_1891_ = v___x_1887_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1895_; 
v_reuseFailAlloc_1895_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_1895_, 0, v_leanOpts_1853_);
lean_ctor_set(v_reuseFailAlloc_1895_, 1, v_forwardedArgs_1854_);
lean_ctor_set(v_reuseFailAlloc_1895_, 2, v_opts_1862_);
lean_ctor_set(v_reuseFailAlloc_1895_, 3, v_rootDir_x3f_1865_);
lean_ctor_set(v_reuseFailAlloc_1895_, 4, v_setupFileName_x3f_1866_);
lean_ctor_set(v_reuseFailAlloc_1895_, 5, v_oleanFileName_x3f_1867_);
lean_ctor_set(v_reuseFailAlloc_1895_, 6, v_qtraceFileName_x3f_1868_);
lean_ctor_set(v_reuseFailAlloc_1895_, 7, v_qcontribFileName_x3f_1869_);
lean_ctor_set(v_reuseFailAlloc_1895_, 8, v_qkeysFileName_x3f_1870_);
lean_ctor_set(v_reuseFailAlloc_1895_, 9, v_qtimesFileName_x3f_1871_);
lean_ctor_set(v_reuseFailAlloc_1895_, 10, v_qtraceIdentity_x3f_1872_);
lean_ctor_set(v_reuseFailAlloc_1895_, 11, v_qcontribReadback_x3f_1873_);
lean_ctor_set(v_reuseFailAlloc_1895_, 12, v_readsFileName_x3f_1874_);
lean_ctor_set(v_reuseFailAlloc_1895_, 13, v_readsStampsFileName_x3f_1876_);
lean_ctor_set(v_reuseFailAlloc_1895_, 14, v_ileanFileName_x3f_1877_);
lean_ctor_set(v_reuseFailAlloc_1895_, 15, v_cFileName_x3f_1878_);
lean_ctor_set(v_reuseFailAlloc_1895_, 16, v_bcFileName_x3f_1879_);
lean_ctor_set(v_reuseFailAlloc_1895_, 17, v_errorOnKinds_1881_);
lean_ctor_set(v_reuseFailAlloc_1895_, 18, v_incrSaveFileName_x3f_1884_);
lean_ctor_set(v_reuseFailAlloc_1895_, 19, v___x_1889_);
lean_ctor_set(v_reuseFailAlloc_1895_, 20, v_incrHeaderSaveFileName_x3f_1885_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 8, v_component_1855_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 9, v_printPrefix_1856_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 10, v_printLibDir_1857_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 11, v_useStdin_1858_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 12, v_onlyDeps_1859_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 13, v_onlySrcDeps_1860_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 14, v_depsJson_1861_);
lean_ctor_set_uint32(v_reuseFailAlloc_1895_, sizeof(void*)*21, v_trustLevel_1863_);
lean_ctor_set_uint32(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 4, v_numThreads_1864_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 15, v_readsHanded_1875_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 16, v_jsonOutput_1880_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 17, v_printStats_1882_);
lean_ctor_set_uint8(v_reuseFailAlloc_1895_, sizeof(void*)*21 + 18, v_run_1883_);
v___x_1891_ = v_reuseFailAlloc_1895_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
lean_object* v___x_1893_; 
if (v_isShared_1852_ == 0)
{
lean_ctor_set(v___x_1851_, 0, v___x_1891_);
v___x_1893_ = v___x_1851_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v___x_1891_);
v___x_1893_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1892_;
}
v_reusejp_1892_:
{
return v___x_1893_;
}
}
}
}
}
else
{
lean_object* v_a_1899_; lean_object* v___x_1903_; lean_object* v___x_1904_; 
lean_dec_ref(v_opts_1170_);
v_a_1899_ = lean_ctor_get(v___x_1848_, 0);
lean_inc(v_a_1899_);
lean_dec_ref_known(v___x_1848_, 1);
v___x_1903_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1904_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1903_);
lean_dec_ref(v___x_1904_);
goto v___jp_1900_;
v___jp_1900_:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1901_ = lean_io_error_to_string(v_a_1899_);
v___x_1902_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1901_);
lean_dec_ref(v___x_1902_);
goto v___jp_1420_;
}
}
}
}
else
{
lean_object* v___x_1905_; lean_object* v___x_1906_; 
v___x_1905_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8));
v___x_1906_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1905_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_1906_) == 0)
{
lean_object* v_a_1907_; lean_object* v___x_1909_; uint8_t v_isShared_1910_; uint8_t v_isSharedCheck_1956_; 
v_a_1907_ = lean_ctor_get(v___x_1906_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1906_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1909_ = v___x_1906_;
v_isShared_1910_ = v_isSharedCheck_1956_;
goto v_resetjp_1908_;
}
else
{
lean_inc(v_a_1907_);
lean_dec(v___x_1906_);
v___x_1909_ = lean_box(0);
v_isShared_1910_ = v_isSharedCheck_1956_;
goto v_resetjp_1908_;
}
v_resetjp_1908_:
{
lean_object* v_leanOpts_1911_; lean_object* v_forwardedArgs_1912_; uint8_t v_component_1913_; uint8_t v_printPrefix_1914_; uint8_t v_printLibDir_1915_; uint8_t v_useStdin_1916_; uint8_t v_onlyDeps_1917_; uint8_t v_onlySrcDeps_1918_; uint8_t v_depsJson_1919_; lean_object* v_opts_1920_; uint32_t v_trustLevel_1921_; uint32_t v_numThreads_1922_; lean_object* v_rootDir_x3f_1923_; lean_object* v_setupFileName_x3f_1924_; lean_object* v_oleanFileName_x3f_1925_; lean_object* v_qtraceFileName_x3f_1926_; lean_object* v_qcontribFileName_x3f_1927_; lean_object* v_qkeysFileName_x3f_1928_; lean_object* v_qtimesFileName_x3f_1929_; lean_object* v_qtraceIdentity_x3f_1930_; lean_object* v_qcontribReadback_x3f_1931_; lean_object* v_readsFileName_x3f_1932_; uint8_t v_readsHanded_1933_; lean_object* v_readsStampsFileName_x3f_1934_; lean_object* v_ileanFileName_x3f_1935_; lean_object* v_cFileName_x3f_1936_; lean_object* v_bcFileName_x3f_1937_; uint8_t v_jsonOutput_1938_; lean_object* v_errorOnKinds_1939_; uint8_t v_printStats_1940_; uint8_t v_run_1941_; lean_object* v_incrLoadFileName_x3f_1942_; lean_object* v_incrHeaderSaveFileName_x3f_1943_; lean_object* v___x_1945_; uint8_t v_isShared_1946_; uint8_t v_isSharedCheck_1954_; 
v_leanOpts_1911_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_1912_ = lean_ctor_get(v_opts_1170_, 1);
v_component_1913_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_1914_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_1915_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_1916_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_1917_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_1918_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_1919_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_1920_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_1921_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_1922_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_1923_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_1924_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_1925_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_1926_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_1927_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_1928_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_1929_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_1930_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_1931_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_1932_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_1933_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_1934_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_1935_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_1936_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_1937_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_1938_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_1939_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_1940_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_1941_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrLoadFileName_x3f_1942_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_1943_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_1954_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_1954_ == 0)
{
lean_object* v_unused_1955_; 
v_unused_1955_ = lean_ctor_get(v_opts_1170_, 18);
lean_dec(v_unused_1955_);
v___x_1945_ = v_opts_1170_;
v_isShared_1946_ = v_isSharedCheck_1954_;
goto v_resetjp_1944_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1943_);
lean_inc(v_incrLoadFileName_x3f_1942_);
lean_inc(v_errorOnKinds_1939_);
lean_inc(v_bcFileName_x3f_1937_);
lean_inc(v_cFileName_x3f_1936_);
lean_inc(v_ileanFileName_x3f_1935_);
lean_inc(v_readsStampsFileName_x3f_1934_);
lean_inc(v_readsFileName_x3f_1932_);
lean_inc(v_qcontribReadback_x3f_1931_);
lean_inc(v_qtraceIdentity_x3f_1930_);
lean_inc(v_qtimesFileName_x3f_1929_);
lean_inc(v_qkeysFileName_x3f_1928_);
lean_inc(v_qcontribFileName_x3f_1927_);
lean_inc(v_qtraceFileName_x3f_1926_);
lean_inc(v_oleanFileName_x3f_1925_);
lean_inc(v_setupFileName_x3f_1924_);
lean_inc(v_rootDir_x3f_1923_);
lean_inc(v_opts_1920_);
lean_inc(v_forwardedArgs_1912_);
lean_inc(v_leanOpts_1911_);
lean_dec(v_opts_1170_);
v___x_1945_ = lean_box(0);
v_isShared_1946_ = v_isSharedCheck_1954_;
goto v_resetjp_1944_;
}
v_resetjp_1944_:
{
lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1947_, 0, v_a_1907_);
if (v_isShared_1946_ == 0)
{
lean_ctor_set(v___x_1945_, 18, v___x_1947_);
v___x_1949_ = v___x_1945_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v_leanOpts_1911_);
lean_ctor_set(v_reuseFailAlloc_1953_, 1, v_forwardedArgs_1912_);
lean_ctor_set(v_reuseFailAlloc_1953_, 2, v_opts_1920_);
lean_ctor_set(v_reuseFailAlloc_1953_, 3, v_rootDir_x3f_1923_);
lean_ctor_set(v_reuseFailAlloc_1953_, 4, v_setupFileName_x3f_1924_);
lean_ctor_set(v_reuseFailAlloc_1953_, 5, v_oleanFileName_x3f_1925_);
lean_ctor_set(v_reuseFailAlloc_1953_, 6, v_qtraceFileName_x3f_1926_);
lean_ctor_set(v_reuseFailAlloc_1953_, 7, v_qcontribFileName_x3f_1927_);
lean_ctor_set(v_reuseFailAlloc_1953_, 8, v_qkeysFileName_x3f_1928_);
lean_ctor_set(v_reuseFailAlloc_1953_, 9, v_qtimesFileName_x3f_1929_);
lean_ctor_set(v_reuseFailAlloc_1953_, 10, v_qtraceIdentity_x3f_1930_);
lean_ctor_set(v_reuseFailAlloc_1953_, 11, v_qcontribReadback_x3f_1931_);
lean_ctor_set(v_reuseFailAlloc_1953_, 12, v_readsFileName_x3f_1932_);
lean_ctor_set(v_reuseFailAlloc_1953_, 13, v_readsStampsFileName_x3f_1934_);
lean_ctor_set(v_reuseFailAlloc_1953_, 14, v_ileanFileName_x3f_1935_);
lean_ctor_set(v_reuseFailAlloc_1953_, 15, v_cFileName_x3f_1936_);
lean_ctor_set(v_reuseFailAlloc_1953_, 16, v_bcFileName_x3f_1937_);
lean_ctor_set(v_reuseFailAlloc_1953_, 17, v_errorOnKinds_1939_);
lean_ctor_set(v_reuseFailAlloc_1953_, 18, v___x_1947_);
lean_ctor_set(v_reuseFailAlloc_1953_, 19, v_incrLoadFileName_x3f_1942_);
lean_ctor_set(v_reuseFailAlloc_1953_, 20, v_incrHeaderSaveFileName_x3f_1943_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 8, v_component_1913_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 9, v_printPrefix_1914_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 10, v_printLibDir_1915_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 11, v_useStdin_1916_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 12, v_onlyDeps_1917_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 13, v_onlySrcDeps_1918_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 14, v_depsJson_1919_);
lean_ctor_set_uint32(v_reuseFailAlloc_1953_, sizeof(void*)*21, v_trustLevel_1921_);
lean_ctor_set_uint32(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 4, v_numThreads_1922_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 15, v_readsHanded_1933_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 16, v_jsonOutput_1938_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 17, v_printStats_1940_);
lean_ctor_set_uint8(v_reuseFailAlloc_1953_, sizeof(void*)*21 + 18, v_run_1941_);
v___x_1949_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
lean_object* v___x_1951_; 
if (v_isShared_1910_ == 0)
{
lean_ctor_set(v___x_1909_, 0, v___x_1949_);
v___x_1951_ = v___x_1909_;
goto v_reusejp_1950_;
}
else
{
lean_object* v_reuseFailAlloc_1952_; 
v_reuseFailAlloc_1952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1952_, 0, v___x_1949_);
v___x_1951_ = v_reuseFailAlloc_1952_;
goto v_reusejp_1950_;
}
v_reusejp_1950_:
{
return v___x_1951_;
}
}
}
}
}
else
{
lean_object* v_a_1957_; lean_object* v___x_1961_; lean_object* v___x_1962_; 
lean_dec_ref(v_opts_1170_);
v_a_1957_ = lean_ctor_get(v___x_1906_, 0);
lean_inc(v_a_1957_);
lean_dec_ref_known(v___x_1906_, 1);
v___x_1961_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1962_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1961_);
lean_dec_ref(v___x_1962_);
goto v___jp_1958_;
v___jp_1958_:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1959_ = lean_io_error_to_string(v_a_1957_);
v___x_1960_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1959_);
lean_dec_ref(v___x_1960_);
goto v___jp_1288_;
}
}
}
}
else
{
lean_object* v___x_1963_; lean_object* v___x_1964_; 
v___x_1963_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9));
v___x_1964_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1963_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_1964_) == 0)
{
lean_object* v_a_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_2015_; 
v_a_1965_ = lean_ctor_get(v___x_1964_, 0);
v_isSharedCheck_2015_ = !lean_is_exclusive(v___x_1964_);
if (v_isSharedCheck_2015_ == 0)
{
v___x_1967_ = v___x_1964_;
v_isShared_1968_ = v_isSharedCheck_2015_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_a_1965_);
lean_dec(v___x_1964_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_2015_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v_leanOpts_1969_; lean_object* v_forwardedArgs_1970_; uint8_t v_component_1971_; uint8_t v_printPrefix_1972_; uint8_t v_printLibDir_1973_; uint8_t v_useStdin_1974_; uint8_t v_onlyDeps_1975_; uint8_t v_onlySrcDeps_1976_; uint8_t v_depsJson_1977_; lean_object* v_opts_1978_; uint32_t v_trustLevel_1979_; uint32_t v_numThreads_1980_; lean_object* v_rootDir_x3f_1981_; lean_object* v_setupFileName_x3f_1982_; lean_object* v_oleanFileName_x3f_1983_; lean_object* v_qtraceFileName_x3f_1984_; lean_object* v_qcontribFileName_x3f_1985_; lean_object* v_qkeysFileName_x3f_1986_; lean_object* v_qtimesFileName_x3f_1987_; lean_object* v_qtraceIdentity_x3f_1988_; lean_object* v_qcontribReadback_x3f_1989_; lean_object* v_readsFileName_x3f_1990_; uint8_t v_readsHanded_1991_; lean_object* v_readsStampsFileName_x3f_1992_; lean_object* v_ileanFileName_x3f_1993_; lean_object* v_cFileName_x3f_1994_; lean_object* v_bcFileName_x3f_1995_; uint8_t v_jsonOutput_1996_; lean_object* v_errorOnKinds_1997_; uint8_t v_printStats_1998_; uint8_t v_run_1999_; lean_object* v_incrSaveFileName_x3f_2000_; lean_object* v_incrLoadFileName_x3f_2001_; lean_object* v_incrHeaderSaveFileName_x3f_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2014_; 
v_leanOpts_1969_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_1970_ = lean_ctor_get(v_opts_1170_, 1);
v_component_1971_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_1972_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_1973_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_1974_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_1975_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_1976_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_1977_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_1978_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_1979_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_1980_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_1981_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_1982_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_1983_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_1984_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_1985_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_1986_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_1987_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_1988_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_1989_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_1990_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_1991_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_1992_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_1993_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_1994_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_1995_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_1996_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_1997_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_1998_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_1999_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2000_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2001_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2002_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2014_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2014_ == 0)
{
v___x_2004_ = v_opts_1170_;
v_isShared_2005_ = v_isSharedCheck_2014_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2002_);
lean_inc(v_incrLoadFileName_x3f_2001_);
lean_inc(v_incrSaveFileName_x3f_2000_);
lean_inc(v_errorOnKinds_1997_);
lean_inc(v_bcFileName_x3f_1995_);
lean_inc(v_cFileName_x3f_1994_);
lean_inc(v_ileanFileName_x3f_1993_);
lean_inc(v_readsStampsFileName_x3f_1992_);
lean_inc(v_readsFileName_x3f_1990_);
lean_inc(v_qcontribReadback_x3f_1989_);
lean_inc(v_qtraceIdentity_x3f_1988_);
lean_inc(v_qtimesFileName_x3f_1987_);
lean_inc(v_qkeysFileName_x3f_1986_);
lean_inc(v_qcontribFileName_x3f_1985_);
lean_inc(v_qtraceFileName_x3f_1984_);
lean_inc(v_oleanFileName_x3f_1983_);
lean_inc(v_setupFileName_x3f_1982_);
lean_inc(v_rootDir_x3f_1981_);
lean_inc(v_opts_1978_);
lean_inc(v_forwardedArgs_1970_);
lean_inc(v_leanOpts_1969_);
lean_dec(v_opts_1170_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2014_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2009_; 
v___x_2006_ = l_String_toName(v_a_1965_);
v___x_2007_ = lean_array_push(v_errorOnKinds_1997_, v___x_2006_);
if (v_isShared_2005_ == 0)
{
lean_ctor_set(v___x_2004_, 17, v___x_2007_);
v___x_2009_ = v___x_2004_;
goto v_reusejp_2008_;
}
else
{
lean_object* v_reuseFailAlloc_2013_; 
v_reuseFailAlloc_2013_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2013_, 0, v_leanOpts_1969_);
lean_ctor_set(v_reuseFailAlloc_2013_, 1, v_forwardedArgs_1970_);
lean_ctor_set(v_reuseFailAlloc_2013_, 2, v_opts_1978_);
lean_ctor_set(v_reuseFailAlloc_2013_, 3, v_rootDir_x3f_1981_);
lean_ctor_set(v_reuseFailAlloc_2013_, 4, v_setupFileName_x3f_1982_);
lean_ctor_set(v_reuseFailAlloc_2013_, 5, v_oleanFileName_x3f_1983_);
lean_ctor_set(v_reuseFailAlloc_2013_, 6, v_qtraceFileName_x3f_1984_);
lean_ctor_set(v_reuseFailAlloc_2013_, 7, v_qcontribFileName_x3f_1985_);
lean_ctor_set(v_reuseFailAlloc_2013_, 8, v_qkeysFileName_x3f_1986_);
lean_ctor_set(v_reuseFailAlloc_2013_, 9, v_qtimesFileName_x3f_1987_);
lean_ctor_set(v_reuseFailAlloc_2013_, 10, v_qtraceIdentity_x3f_1988_);
lean_ctor_set(v_reuseFailAlloc_2013_, 11, v_qcontribReadback_x3f_1989_);
lean_ctor_set(v_reuseFailAlloc_2013_, 12, v_readsFileName_x3f_1990_);
lean_ctor_set(v_reuseFailAlloc_2013_, 13, v_readsStampsFileName_x3f_1992_);
lean_ctor_set(v_reuseFailAlloc_2013_, 14, v_ileanFileName_x3f_1993_);
lean_ctor_set(v_reuseFailAlloc_2013_, 15, v_cFileName_x3f_1994_);
lean_ctor_set(v_reuseFailAlloc_2013_, 16, v_bcFileName_x3f_1995_);
lean_ctor_set(v_reuseFailAlloc_2013_, 17, v___x_2007_);
lean_ctor_set(v_reuseFailAlloc_2013_, 18, v_incrSaveFileName_x3f_2000_);
lean_ctor_set(v_reuseFailAlloc_2013_, 19, v_incrLoadFileName_x3f_2001_);
lean_ctor_set(v_reuseFailAlloc_2013_, 20, v_incrHeaderSaveFileName_x3f_2002_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 8, v_component_1971_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 9, v_printPrefix_1972_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 10, v_printLibDir_1973_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 11, v_useStdin_1974_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 12, v_onlyDeps_1975_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 13, v_onlySrcDeps_1976_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 14, v_depsJson_1977_);
lean_ctor_set_uint32(v_reuseFailAlloc_2013_, sizeof(void*)*21, v_trustLevel_1979_);
lean_ctor_set_uint32(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 4, v_numThreads_1980_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 15, v_readsHanded_1991_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 16, v_jsonOutput_1996_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 17, v_printStats_1998_);
lean_ctor_set_uint8(v_reuseFailAlloc_2013_, sizeof(void*)*21 + 18, v_run_1999_);
v___x_2009_ = v_reuseFailAlloc_2013_;
goto v_reusejp_2008_;
}
v_reusejp_2008_:
{
lean_object* v___x_2011_; 
if (v_isShared_1968_ == 0)
{
lean_ctor_set(v___x_1967_, 0, v___x_2009_);
v___x_2011_ = v___x_1967_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v___x_2009_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
return v___x_2011_;
}
}
}
}
}
else
{
lean_object* v_a_2016_; lean_object* v___x_2020_; lean_object* v___x_2021_; 
lean_dec_ref(v_opts_1170_);
v_a_2016_ = lean_ctor_get(v___x_1964_, 0);
lean_inc(v_a_2016_);
lean_dec_ref_known(v___x_1964_, 1);
v___x_2020_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2021_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2020_);
lean_dec_ref(v___x_2021_);
goto v___jp_2017_;
v___jp_2017_:
{
lean_object* v___x_2018_; lean_object* v___x_2019_; 
v___x_2018_ = lean_io_error_to_string(v_a_2016_);
v___x_2019_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2018_);
lean_dec_ref(v___x_2019_);
goto v___jp_1426_;
}
}
}
}
else
{
lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2022_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10));
v___x_2023_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2022_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2023_) == 0)
{
lean_object* v_a_2024_; lean_object* v___x_2026_; uint8_t v_isShared_2027_; uint8_t v_isSharedCheck_2073_; 
v_a_2024_ = lean_ctor_get(v___x_2023_, 0);
v_isSharedCheck_2073_ = !lean_is_exclusive(v___x_2023_);
if (v_isSharedCheck_2073_ == 0)
{
v___x_2026_ = v___x_2023_;
v_isShared_2027_ = v_isSharedCheck_2073_;
goto v_resetjp_2025_;
}
else
{
lean_inc(v_a_2024_);
lean_dec(v___x_2023_);
v___x_2026_ = lean_box(0);
v_isShared_2027_ = v_isSharedCheck_2073_;
goto v_resetjp_2025_;
}
v_resetjp_2025_:
{
lean_object* v_leanOpts_2028_; lean_object* v_forwardedArgs_2029_; uint8_t v_component_2030_; uint8_t v_printPrefix_2031_; uint8_t v_printLibDir_2032_; uint8_t v_useStdin_2033_; uint8_t v_onlyDeps_2034_; uint8_t v_onlySrcDeps_2035_; uint8_t v_depsJson_2036_; lean_object* v_opts_2037_; uint32_t v_trustLevel_2038_; uint32_t v_numThreads_2039_; lean_object* v_rootDir_x3f_2040_; lean_object* v_oleanFileName_x3f_2041_; lean_object* v_qtraceFileName_x3f_2042_; lean_object* v_qcontribFileName_x3f_2043_; lean_object* v_qkeysFileName_x3f_2044_; lean_object* v_qtimesFileName_x3f_2045_; lean_object* v_qtraceIdentity_x3f_2046_; lean_object* v_qcontribReadback_x3f_2047_; lean_object* v_readsFileName_x3f_2048_; uint8_t v_readsHanded_2049_; lean_object* v_readsStampsFileName_x3f_2050_; lean_object* v_ileanFileName_x3f_2051_; lean_object* v_cFileName_x3f_2052_; lean_object* v_bcFileName_x3f_2053_; uint8_t v_jsonOutput_2054_; lean_object* v_errorOnKinds_2055_; uint8_t v_printStats_2056_; uint8_t v_run_2057_; lean_object* v_incrSaveFileName_x3f_2058_; lean_object* v_incrLoadFileName_x3f_2059_; lean_object* v_incrHeaderSaveFileName_x3f_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2071_; 
v_leanOpts_2028_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2029_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2030_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2031_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2032_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2033_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2034_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2035_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2036_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2037_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2038_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2039_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2040_ = lean_ctor_get(v_opts_1170_, 3);
v_oleanFileName_x3f_2041_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2042_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2043_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2044_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2045_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2046_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2047_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2048_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2049_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2050_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2051_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2052_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2053_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2054_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2055_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2056_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2057_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2058_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2059_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2060_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2071_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2071_ == 0)
{
lean_object* v_unused_2072_; 
v_unused_2072_ = lean_ctor_get(v_opts_1170_, 4);
lean_dec(v_unused_2072_);
v___x_2062_ = v_opts_1170_;
v_isShared_2063_ = v_isSharedCheck_2071_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2060_);
lean_inc(v_incrLoadFileName_x3f_2059_);
lean_inc(v_incrSaveFileName_x3f_2058_);
lean_inc(v_errorOnKinds_2055_);
lean_inc(v_bcFileName_x3f_2053_);
lean_inc(v_cFileName_x3f_2052_);
lean_inc(v_ileanFileName_x3f_2051_);
lean_inc(v_readsStampsFileName_x3f_2050_);
lean_inc(v_readsFileName_x3f_2048_);
lean_inc(v_qcontribReadback_x3f_2047_);
lean_inc(v_qtraceIdentity_x3f_2046_);
lean_inc(v_qtimesFileName_x3f_2045_);
lean_inc(v_qkeysFileName_x3f_2044_);
lean_inc(v_qcontribFileName_x3f_2043_);
lean_inc(v_qtraceFileName_x3f_2042_);
lean_inc(v_oleanFileName_x3f_2041_);
lean_inc(v_rootDir_x3f_2040_);
lean_inc(v_opts_2037_);
lean_inc(v_forwardedArgs_2029_);
lean_inc(v_leanOpts_2028_);
lean_dec(v_opts_1170_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2071_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v___x_2064_; lean_object* v___x_2066_; 
v___x_2064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2064_, 0, v_a_2024_);
if (v_isShared_2063_ == 0)
{
lean_ctor_set(v___x_2062_, 4, v___x_2064_);
v___x_2066_ = v___x_2062_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v_leanOpts_2028_);
lean_ctor_set(v_reuseFailAlloc_2070_, 1, v_forwardedArgs_2029_);
lean_ctor_set(v_reuseFailAlloc_2070_, 2, v_opts_2037_);
lean_ctor_set(v_reuseFailAlloc_2070_, 3, v_rootDir_x3f_2040_);
lean_ctor_set(v_reuseFailAlloc_2070_, 4, v___x_2064_);
lean_ctor_set(v_reuseFailAlloc_2070_, 5, v_oleanFileName_x3f_2041_);
lean_ctor_set(v_reuseFailAlloc_2070_, 6, v_qtraceFileName_x3f_2042_);
lean_ctor_set(v_reuseFailAlloc_2070_, 7, v_qcontribFileName_x3f_2043_);
lean_ctor_set(v_reuseFailAlloc_2070_, 8, v_qkeysFileName_x3f_2044_);
lean_ctor_set(v_reuseFailAlloc_2070_, 9, v_qtimesFileName_x3f_2045_);
lean_ctor_set(v_reuseFailAlloc_2070_, 10, v_qtraceIdentity_x3f_2046_);
lean_ctor_set(v_reuseFailAlloc_2070_, 11, v_qcontribReadback_x3f_2047_);
lean_ctor_set(v_reuseFailAlloc_2070_, 12, v_readsFileName_x3f_2048_);
lean_ctor_set(v_reuseFailAlloc_2070_, 13, v_readsStampsFileName_x3f_2050_);
lean_ctor_set(v_reuseFailAlloc_2070_, 14, v_ileanFileName_x3f_2051_);
lean_ctor_set(v_reuseFailAlloc_2070_, 15, v_cFileName_x3f_2052_);
lean_ctor_set(v_reuseFailAlloc_2070_, 16, v_bcFileName_x3f_2053_);
lean_ctor_set(v_reuseFailAlloc_2070_, 17, v_errorOnKinds_2055_);
lean_ctor_set(v_reuseFailAlloc_2070_, 18, v_incrSaveFileName_x3f_2058_);
lean_ctor_set(v_reuseFailAlloc_2070_, 19, v_incrLoadFileName_x3f_2059_);
lean_ctor_set(v_reuseFailAlloc_2070_, 20, v_incrHeaderSaveFileName_x3f_2060_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 8, v_component_2030_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 9, v_printPrefix_2031_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 10, v_printLibDir_2032_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 11, v_useStdin_2033_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 12, v_onlyDeps_2034_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 13, v_onlySrcDeps_2035_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 14, v_depsJson_2036_);
lean_ctor_set_uint32(v_reuseFailAlloc_2070_, sizeof(void*)*21, v_trustLevel_2038_);
lean_ctor_set_uint32(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 4, v_numThreads_2039_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 15, v_readsHanded_2049_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 16, v_jsonOutput_2054_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 17, v_printStats_2056_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*21 + 18, v_run_2057_);
v___x_2066_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
lean_object* v___x_2068_; 
if (v_isShared_2027_ == 0)
{
lean_ctor_set(v___x_2026_, 0, v___x_2066_);
v___x_2068_ = v___x_2026_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v___x_2066_);
v___x_2068_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
return v___x_2068_;
}
}
}
}
}
else
{
lean_object* v_a_2074_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
lean_dec_ref(v_opts_1170_);
v_a_2074_ = lean_ctor_get(v___x_2023_, 0);
lean_inc(v_a_2074_);
lean_dec_ref_known(v___x_2023_, 1);
v___x_2078_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2079_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2078_);
lean_dec_ref(v___x_2079_);
goto v___jp_2075_;
v___jp_2075_:
{
lean_object* v___x_2076_; lean_object* v___x_2077_; 
v___x_2076_ = lean_io_error_to_string(v_a_2074_);
v___x_2077_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2076_);
lean_dec_ref(v___x_2077_);
goto v___jp_1282_;
}
}
}
}
else
{
lean_object* v___x_2080_; lean_object* v___x_2081_; 
v___x_2080_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11));
v___x_2081_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2080_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; lean_object* v___x_2083_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
lean_inc_n(v_a_2082_, 2);
lean_dec_ref_known(v___x_2081_, 1);
v___x_2083_ = lean_load_dynlib(v_a_2082_);
if (lean_obj_tag(v___x_2083_) == 0)
{
lean_object* v___x_2085_; uint8_t v_isShared_2086_; uint8_t v_isSharedCheck_2134_; 
v_isSharedCheck_2134_ = !lean_is_exclusive(v___x_2083_);
if (v_isSharedCheck_2134_ == 0)
{
lean_object* v_unused_2135_; 
v_unused_2135_ = lean_ctor_get(v___x_2083_, 0);
lean_dec(v_unused_2135_);
v___x_2085_ = v___x_2083_;
v_isShared_2086_ = v_isSharedCheck_2134_;
goto v_resetjp_2084_;
}
else
{
lean_dec(v___x_2083_);
v___x_2085_ = lean_box(0);
v_isShared_2086_ = v_isSharedCheck_2134_;
goto v_resetjp_2084_;
}
v_resetjp_2084_:
{
lean_object* v_leanOpts_2087_; lean_object* v_forwardedArgs_2088_; uint8_t v_component_2089_; uint8_t v_printPrefix_2090_; uint8_t v_printLibDir_2091_; uint8_t v_useStdin_2092_; uint8_t v_onlyDeps_2093_; uint8_t v_onlySrcDeps_2094_; uint8_t v_depsJson_2095_; lean_object* v_opts_2096_; uint32_t v_trustLevel_2097_; uint32_t v_numThreads_2098_; lean_object* v_rootDir_x3f_2099_; lean_object* v_setupFileName_x3f_2100_; lean_object* v_oleanFileName_x3f_2101_; lean_object* v_qtraceFileName_x3f_2102_; lean_object* v_qcontribFileName_x3f_2103_; lean_object* v_qkeysFileName_x3f_2104_; lean_object* v_qtimesFileName_x3f_2105_; lean_object* v_qtraceIdentity_x3f_2106_; lean_object* v_qcontribReadback_x3f_2107_; lean_object* v_readsFileName_x3f_2108_; uint8_t v_readsHanded_2109_; lean_object* v_readsStampsFileName_x3f_2110_; lean_object* v_ileanFileName_x3f_2111_; lean_object* v_cFileName_x3f_2112_; lean_object* v_bcFileName_x3f_2113_; uint8_t v_jsonOutput_2114_; lean_object* v_errorOnKinds_2115_; uint8_t v_printStats_2116_; uint8_t v_run_2117_; lean_object* v_incrSaveFileName_x3f_2118_; lean_object* v_incrLoadFileName_x3f_2119_; lean_object* v_incrHeaderSaveFileName_x3f_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2133_; 
v_leanOpts_2087_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2088_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2089_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2090_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2091_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2092_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2093_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2094_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2095_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2096_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2097_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2098_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2099_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2100_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2101_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2102_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2103_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2104_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2105_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2106_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2107_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2108_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2109_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2110_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2111_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2112_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2113_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2114_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2115_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2116_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2117_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2118_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2119_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2120_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2133_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2133_ == 0)
{
v___x_2122_ = v_opts_1170_;
v_isShared_2123_ = v_isSharedCheck_2133_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2120_);
lean_inc(v_incrLoadFileName_x3f_2119_);
lean_inc(v_incrSaveFileName_x3f_2118_);
lean_inc(v_errorOnKinds_2115_);
lean_inc(v_bcFileName_x3f_2113_);
lean_inc(v_cFileName_x3f_2112_);
lean_inc(v_ileanFileName_x3f_2111_);
lean_inc(v_readsStampsFileName_x3f_2110_);
lean_inc(v_readsFileName_x3f_2108_);
lean_inc(v_qcontribReadback_x3f_2107_);
lean_inc(v_qtraceIdentity_x3f_2106_);
lean_inc(v_qtimesFileName_x3f_2105_);
lean_inc(v_qkeysFileName_x3f_2104_);
lean_inc(v_qcontribFileName_x3f_2103_);
lean_inc(v_qtraceFileName_x3f_2102_);
lean_inc(v_oleanFileName_x3f_2101_);
lean_inc(v_setupFileName_x3f_2100_);
lean_inc(v_rootDir_x3f_2099_);
lean_inc(v_opts_2096_);
lean_inc(v_forwardedArgs_2088_);
lean_inc(v_leanOpts_2087_);
lean_dec(v_opts_1170_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2133_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2128_; 
v___x_2124_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12));
v___x_2125_ = lean_string_append(v___x_2124_, v_a_2082_);
lean_dec(v_a_2082_);
v___x_2126_ = lean_array_push(v_forwardedArgs_2088_, v___x_2125_);
if (v_isShared_2123_ == 0)
{
lean_ctor_set(v___x_2122_, 1, v___x_2126_);
v___x_2128_ = v___x_2122_;
goto v_reusejp_2127_;
}
else
{
lean_object* v_reuseFailAlloc_2132_; 
v_reuseFailAlloc_2132_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2132_, 0, v_leanOpts_2087_);
lean_ctor_set(v_reuseFailAlloc_2132_, 1, v___x_2126_);
lean_ctor_set(v_reuseFailAlloc_2132_, 2, v_opts_2096_);
lean_ctor_set(v_reuseFailAlloc_2132_, 3, v_rootDir_x3f_2099_);
lean_ctor_set(v_reuseFailAlloc_2132_, 4, v_setupFileName_x3f_2100_);
lean_ctor_set(v_reuseFailAlloc_2132_, 5, v_oleanFileName_x3f_2101_);
lean_ctor_set(v_reuseFailAlloc_2132_, 6, v_qtraceFileName_x3f_2102_);
lean_ctor_set(v_reuseFailAlloc_2132_, 7, v_qcontribFileName_x3f_2103_);
lean_ctor_set(v_reuseFailAlloc_2132_, 8, v_qkeysFileName_x3f_2104_);
lean_ctor_set(v_reuseFailAlloc_2132_, 9, v_qtimesFileName_x3f_2105_);
lean_ctor_set(v_reuseFailAlloc_2132_, 10, v_qtraceIdentity_x3f_2106_);
lean_ctor_set(v_reuseFailAlloc_2132_, 11, v_qcontribReadback_x3f_2107_);
lean_ctor_set(v_reuseFailAlloc_2132_, 12, v_readsFileName_x3f_2108_);
lean_ctor_set(v_reuseFailAlloc_2132_, 13, v_readsStampsFileName_x3f_2110_);
lean_ctor_set(v_reuseFailAlloc_2132_, 14, v_ileanFileName_x3f_2111_);
lean_ctor_set(v_reuseFailAlloc_2132_, 15, v_cFileName_x3f_2112_);
lean_ctor_set(v_reuseFailAlloc_2132_, 16, v_bcFileName_x3f_2113_);
lean_ctor_set(v_reuseFailAlloc_2132_, 17, v_errorOnKinds_2115_);
lean_ctor_set(v_reuseFailAlloc_2132_, 18, v_incrSaveFileName_x3f_2118_);
lean_ctor_set(v_reuseFailAlloc_2132_, 19, v_incrLoadFileName_x3f_2119_);
lean_ctor_set(v_reuseFailAlloc_2132_, 20, v_incrHeaderSaveFileName_x3f_2120_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 8, v_component_2089_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 9, v_printPrefix_2090_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 10, v_printLibDir_2091_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 11, v_useStdin_2092_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 12, v_onlyDeps_2093_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 13, v_onlySrcDeps_2094_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 14, v_depsJson_2095_);
lean_ctor_set_uint32(v_reuseFailAlloc_2132_, sizeof(void*)*21, v_trustLevel_2097_);
lean_ctor_set_uint32(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 4, v_numThreads_2098_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 15, v_readsHanded_2109_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 16, v_jsonOutput_2114_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 17, v_printStats_2116_);
lean_ctor_set_uint8(v_reuseFailAlloc_2132_, sizeof(void*)*21 + 18, v_run_2117_);
v___x_2128_ = v_reuseFailAlloc_2132_;
goto v_reusejp_2127_;
}
v_reusejp_2127_:
{
lean_object* v___x_2130_; 
if (v_isShared_2086_ == 0)
{
lean_ctor_set(v___x_2085_, 0, v___x_2128_);
v___x_2130_ = v___x_2085_;
goto v_reusejp_2129_;
}
else
{
lean_object* v_reuseFailAlloc_2131_; 
v_reuseFailAlloc_2131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2131_, 0, v___x_2128_);
v___x_2130_ = v_reuseFailAlloc_2131_;
goto v_reusejp_2129_;
}
v_reusejp_2129_:
{
return v___x_2130_;
}
}
}
}
}
else
{
lean_object* v_a_2136_; lean_object* v___x_2140_; lean_object* v___x_2141_; 
lean_dec(v_a_2082_);
lean_dec_ref(v_opts_1170_);
v_a_2136_ = lean_ctor_get(v___x_2083_, 0);
lean_inc(v_a_2136_);
lean_dec_ref_known(v___x_2083_, 1);
v___x_2140_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2141_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2140_);
lean_dec_ref(v___x_2141_);
goto v___jp_2137_;
v___jp_2137_:
{
lean_object* v___x_2138_; lean_object* v___x_2139_; 
v___x_2138_ = lean_io_error_to_string(v_a_2136_);
v___x_2139_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2138_);
lean_dec_ref(v___x_2139_);
goto v___jp_1438_;
}
}
}
else
{
lean_object* v_a_2142_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
lean_dec_ref(v_opts_1170_);
v_a_2142_ = lean_ctor_get(v___x_2081_, 0);
lean_inc(v_a_2142_);
lean_dec_ref_known(v___x_2081_, 1);
v___x_2146_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2147_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2146_);
lean_dec_ref(v___x_2147_);
goto v___jp_2143_;
v___jp_2143_:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; 
v___x_2144_ = lean_io_error_to_string(v_a_2142_);
v___x_2145_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2144_);
lean_dec_ref(v___x_2145_);
goto v___jp_1432_;
}
}
}
}
else
{
lean_object* v___x_2148_; lean_object* v___x_2149_; 
v___x_2148_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13));
v___x_2149_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2148_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2149_) == 0)
{
lean_object* v_a_2150_; lean_object* v___x_2152_; uint8_t v_isShared_2153_; uint8_t v_isSharedCheck_2230_; 
v_a_2150_ = lean_ctor_get(v___x_2149_, 0);
v_isSharedCheck_2230_ = !lean_is_exclusive(v___x_2149_);
if (v_isSharedCheck_2230_ == 0)
{
v___x_2152_ = v___x_2149_;
v_isShared_2153_ = v_isSharedCheck_2230_;
goto v_resetjp_2151_;
}
else
{
lean_inc(v_a_2150_);
lean_dec(v___x_2149_);
v___x_2152_ = lean_box(0);
v_isShared_2153_ = v_isSharedCheck_2230_;
goto v_resetjp_2151_;
}
v_resetjp_2151_:
{
lean_object* v_fst_2155_; lean_object* v_snd_2156_; lean_object* v___y_2214_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; 
v___x_2225_ = lean_unsigned_to_nat(0u);
v___x_2226_ = lean_string_utf8_byte_size(v_a_2150_);
v___x_2227_ = lean_box(0);
v___x_2228_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_2226_, v_a_2150_, v___x_2225_, v___x_2227_);
if (lean_obj_tag(v___x_2228_) == 0)
{
v___y_2214_ = v___x_2226_;
goto v___jp_2213_;
}
else
{
lean_object* v_val_2229_; 
v_val_2229_ = lean_ctor_get(v___x_2228_, 0);
lean_inc(v_val_2229_);
lean_dec_ref_known(v___x_2228_, 1);
v___y_2214_ = v_val_2229_;
goto v___jp_2213_;
}
v___jp_2154_:
{
lean_object* v___x_2157_; 
v___x_2157_ = lean_load_plugin(v_fst_2155_, v_snd_2156_);
if (lean_obj_tag(v___x_2157_) == 0)
{
lean_object* v___x_2159_; uint8_t v_isShared_2160_; uint8_t v_isSharedCheck_2208_; 
v_isSharedCheck_2208_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2208_ == 0)
{
lean_object* v_unused_2209_; 
v_unused_2209_ = lean_ctor_get(v___x_2157_, 0);
lean_dec(v_unused_2209_);
v___x_2159_ = v___x_2157_;
v_isShared_2160_ = v_isSharedCheck_2208_;
goto v_resetjp_2158_;
}
else
{
lean_dec(v___x_2157_);
v___x_2159_ = lean_box(0);
v_isShared_2160_ = v_isSharedCheck_2208_;
goto v_resetjp_2158_;
}
v_resetjp_2158_:
{
lean_object* v_leanOpts_2161_; lean_object* v_forwardedArgs_2162_; uint8_t v_component_2163_; uint8_t v_printPrefix_2164_; uint8_t v_printLibDir_2165_; uint8_t v_useStdin_2166_; uint8_t v_onlyDeps_2167_; uint8_t v_onlySrcDeps_2168_; uint8_t v_depsJson_2169_; lean_object* v_opts_2170_; uint32_t v_trustLevel_2171_; uint32_t v_numThreads_2172_; lean_object* v_rootDir_x3f_2173_; lean_object* v_setupFileName_x3f_2174_; lean_object* v_oleanFileName_x3f_2175_; lean_object* v_qtraceFileName_x3f_2176_; lean_object* v_qcontribFileName_x3f_2177_; lean_object* v_qkeysFileName_x3f_2178_; lean_object* v_qtimesFileName_x3f_2179_; lean_object* v_qtraceIdentity_x3f_2180_; lean_object* v_qcontribReadback_x3f_2181_; lean_object* v_readsFileName_x3f_2182_; uint8_t v_readsHanded_2183_; lean_object* v_readsStampsFileName_x3f_2184_; lean_object* v_ileanFileName_x3f_2185_; lean_object* v_cFileName_x3f_2186_; lean_object* v_bcFileName_x3f_2187_; uint8_t v_jsonOutput_2188_; lean_object* v_errorOnKinds_2189_; uint8_t v_printStats_2190_; uint8_t v_run_2191_; lean_object* v_incrSaveFileName_x3f_2192_; lean_object* v_incrLoadFileName_x3f_2193_; lean_object* v_incrHeaderSaveFileName_x3f_2194_; lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2207_; 
v_leanOpts_2161_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2162_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2163_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2164_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2165_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2166_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2167_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2168_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2169_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2170_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2171_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2172_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2173_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2174_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2175_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2176_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2177_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2178_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2179_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2180_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2181_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2182_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2183_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2184_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2185_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2186_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2187_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2188_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2189_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2190_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2191_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2192_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2193_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2194_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2207_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2207_ == 0)
{
v___x_2196_ = v_opts_1170_;
v_isShared_2197_ = v_isSharedCheck_2207_;
goto v_resetjp_2195_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2194_);
lean_inc(v_incrLoadFileName_x3f_2193_);
lean_inc(v_incrSaveFileName_x3f_2192_);
lean_inc(v_errorOnKinds_2189_);
lean_inc(v_bcFileName_x3f_2187_);
lean_inc(v_cFileName_x3f_2186_);
lean_inc(v_ileanFileName_x3f_2185_);
lean_inc(v_readsStampsFileName_x3f_2184_);
lean_inc(v_readsFileName_x3f_2182_);
lean_inc(v_qcontribReadback_x3f_2181_);
lean_inc(v_qtraceIdentity_x3f_2180_);
lean_inc(v_qtimesFileName_x3f_2179_);
lean_inc(v_qkeysFileName_x3f_2178_);
lean_inc(v_qcontribFileName_x3f_2177_);
lean_inc(v_qtraceFileName_x3f_2176_);
lean_inc(v_oleanFileName_x3f_2175_);
lean_inc(v_setupFileName_x3f_2174_);
lean_inc(v_rootDir_x3f_2173_);
lean_inc(v_opts_2170_);
lean_inc(v_forwardedArgs_2162_);
lean_inc(v_leanOpts_2161_);
lean_dec(v_opts_1170_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2207_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2202_; 
v___x_2198_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14));
v___x_2199_ = lean_string_append(v___x_2198_, v_a_2150_);
lean_dec(v_a_2150_);
v___x_2200_ = lean_array_push(v_forwardedArgs_2162_, v___x_2199_);
if (v_isShared_2197_ == 0)
{
lean_ctor_set(v___x_2196_, 1, v___x_2200_);
v___x_2202_ = v___x_2196_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2206_; 
v_reuseFailAlloc_2206_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2206_, 0, v_leanOpts_2161_);
lean_ctor_set(v_reuseFailAlloc_2206_, 1, v___x_2200_);
lean_ctor_set(v_reuseFailAlloc_2206_, 2, v_opts_2170_);
lean_ctor_set(v_reuseFailAlloc_2206_, 3, v_rootDir_x3f_2173_);
lean_ctor_set(v_reuseFailAlloc_2206_, 4, v_setupFileName_x3f_2174_);
lean_ctor_set(v_reuseFailAlloc_2206_, 5, v_oleanFileName_x3f_2175_);
lean_ctor_set(v_reuseFailAlloc_2206_, 6, v_qtraceFileName_x3f_2176_);
lean_ctor_set(v_reuseFailAlloc_2206_, 7, v_qcontribFileName_x3f_2177_);
lean_ctor_set(v_reuseFailAlloc_2206_, 8, v_qkeysFileName_x3f_2178_);
lean_ctor_set(v_reuseFailAlloc_2206_, 9, v_qtimesFileName_x3f_2179_);
lean_ctor_set(v_reuseFailAlloc_2206_, 10, v_qtraceIdentity_x3f_2180_);
lean_ctor_set(v_reuseFailAlloc_2206_, 11, v_qcontribReadback_x3f_2181_);
lean_ctor_set(v_reuseFailAlloc_2206_, 12, v_readsFileName_x3f_2182_);
lean_ctor_set(v_reuseFailAlloc_2206_, 13, v_readsStampsFileName_x3f_2184_);
lean_ctor_set(v_reuseFailAlloc_2206_, 14, v_ileanFileName_x3f_2185_);
lean_ctor_set(v_reuseFailAlloc_2206_, 15, v_cFileName_x3f_2186_);
lean_ctor_set(v_reuseFailAlloc_2206_, 16, v_bcFileName_x3f_2187_);
lean_ctor_set(v_reuseFailAlloc_2206_, 17, v_errorOnKinds_2189_);
lean_ctor_set(v_reuseFailAlloc_2206_, 18, v_incrSaveFileName_x3f_2192_);
lean_ctor_set(v_reuseFailAlloc_2206_, 19, v_incrLoadFileName_x3f_2193_);
lean_ctor_set(v_reuseFailAlloc_2206_, 20, v_incrHeaderSaveFileName_x3f_2194_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 8, v_component_2163_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 9, v_printPrefix_2164_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 10, v_printLibDir_2165_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 11, v_useStdin_2166_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 12, v_onlyDeps_2167_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 13, v_onlySrcDeps_2168_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 14, v_depsJson_2169_);
lean_ctor_set_uint32(v_reuseFailAlloc_2206_, sizeof(void*)*21, v_trustLevel_2171_);
lean_ctor_set_uint32(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 4, v_numThreads_2172_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 15, v_readsHanded_2183_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 16, v_jsonOutput_2188_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 17, v_printStats_2190_);
lean_ctor_set_uint8(v_reuseFailAlloc_2206_, sizeof(void*)*21 + 18, v_run_2191_);
v___x_2202_ = v_reuseFailAlloc_2206_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
lean_object* v___x_2204_; 
if (v_isShared_2160_ == 0)
{
lean_ctor_set(v___x_2159_, 0, v___x_2202_);
v___x_2204_ = v___x_2159_;
goto v_reusejp_2203_;
}
else
{
lean_object* v_reuseFailAlloc_2205_; 
v_reuseFailAlloc_2205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2205_, 0, v___x_2202_);
v___x_2204_ = v_reuseFailAlloc_2205_;
goto v_reusejp_2203_;
}
v_reusejp_2203_:
{
return v___x_2204_;
}
}
}
}
}
else
{
lean_object* v_a_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; 
lean_dec(v_a_2150_);
lean_dec_ref(v_opts_1170_);
v_a_2210_ = lean_ctor_get(v___x_2157_, 0);
lean_inc(v_a_2210_);
lean_dec_ref_known(v___x_2157_, 1);
v___x_2211_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2212_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2211_);
lean_dec_ref(v___x_2212_);
v___y_1454_ = v_a_2210_;
goto v___jp_1453_;
}
}
v___jp_2213_:
{
lean_object* v___x_2215_; uint8_t v_decide_2216_; 
v___x_2215_ = lean_string_utf8_byte_size(v_a_2150_);
v_decide_2216_ = lean_nat_dec_eq(v___y_2214_, v___x_2215_);
if (v_decide_2216_ == 0)
{
lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2222_; 
v___x_2217_ = lean_unsigned_to_nat(0u);
v___x_2218_ = lean_string_utf8_next_fast(v_a_2150_, v___y_2214_);
v___x_2219_ = lean_string_utf8_extract_fast(v_a_2150_, v___x_2217_, v___y_2214_);
lean_dec(v___y_2214_);
v___x_2220_ = lean_string_utf8_extract_fast(v_a_2150_, v___x_2218_, v___x_2215_);
if (v_isShared_2153_ == 0)
{
lean_ctor_set_tag(v___x_2152_, 1);
lean_ctor_set(v___x_2152_, 0, v___x_2220_);
v___x_2222_ = v___x_2152_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2220_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
v_fst_2155_ = v___x_2219_;
v_snd_2156_ = v___x_2222_;
goto v___jp_2154_;
}
}
else
{
lean_object* v___x_2224_; 
lean_dec(v___y_2214_);
lean_del_object(v___x_2152_);
v___x_2224_ = lean_box(0);
lean_inc(v_a_2150_);
v_fst_2155_ = v_a_2150_;
v_snd_2156_ = v___x_2224_;
goto v___jp_2154_;
}
}
}
}
else
{
lean_object* v_a_2231_; lean_object* v___x_2235_; lean_object* v___x_2236_; 
lean_dec_ref(v_opts_1170_);
v_a_2231_ = lean_ctor_get(v___x_2149_, 0);
lean_inc(v_a_2231_);
lean_dec_ref_known(v___x_2149_, 1);
v___x_2235_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2236_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2235_);
lean_dec_ref(v___x_2236_);
goto v___jp_2232_;
v___jp_2232_:
{
lean_object* v___x_2233_; lean_object* v___x_2234_; 
v___x_2233_ = lean_io_error_to_string(v_a_2231_);
v___x_2234_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2233_);
lean_dec_ref(v___x_2234_);
goto v___jp_1444_;
}
}
}
}
else
{
uint8_t v___x_2237_; 
v___x_2237_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15, &l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15_once, _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15);
if (v___x_2237_ == 0)
{
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
goto v___jp_1347_;
}
else
{
lean_object* v___x_2238_; lean_object* v___x_2239_; 
v___x_2238_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16));
v___x_2239_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2238_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2239_) == 0)
{
lean_object* v_a_2240_; lean_object* v___x_2242_; uint8_t v_isShared_2243_; uint8_t v_isSharedCheck_2248_; 
v_a_2240_ = lean_ctor_get(v___x_2239_, 0);
v_isSharedCheck_2248_ = !lean_is_exclusive(v___x_2239_);
if (v_isSharedCheck_2248_ == 0)
{
v___x_2242_ = v___x_2239_;
v_isShared_2243_ = v_isSharedCheck_2248_;
goto v_resetjp_2241_;
}
else
{
lean_inc(v_a_2240_);
lean_dec(v___x_2239_);
v___x_2242_ = lean_box(0);
v_isShared_2243_ = v_isSharedCheck_2248_;
goto v_resetjp_2241_;
}
v_resetjp_2241_:
{
lean_object* v___x_2244_; lean_object* v___x_2246_; 
v___x_2244_ = lean_internal_enable_debug(v_a_2240_);
lean_dec(v_a_2240_);
if (v_isShared_2243_ == 0)
{
lean_ctor_set(v___x_2242_, 0, v_opts_1170_);
v___x_2246_ = v___x_2242_;
goto v_reusejp_2245_;
}
else
{
lean_object* v_reuseFailAlloc_2247_; 
v_reuseFailAlloc_2247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2247_, 0, v_opts_1170_);
v___x_2246_ = v_reuseFailAlloc_2247_;
goto v_reusejp_2245_;
}
v_reusejp_2245_:
{
return v___x_2246_;
}
}
}
else
{
lean_object* v_a_2249_; lean_object* v___x_2253_; lean_object* v___x_2254_; 
lean_dec_ref(v_opts_1170_);
v_a_2249_ = lean_ctor_get(v___x_2239_, 0);
lean_inc(v_a_2249_);
lean_dec_ref_known(v___x_2239_, 1);
v___x_2253_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2254_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2253_);
lean_dec_ref(v___x_2254_);
goto v___jp_2250_;
v___jp_2250_:
{
lean_object* v___x_2251_; lean_object* v___x_2252_; 
v___x_2251_ = lean_io_error_to_string(v_a_2249_);
v___x_2252_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2251_);
lean_dec_ref(v___x_2252_);
goto v___jp_1460_;
}
}
}
}
}
else
{
lean_object* v_leanOpts_2255_; lean_object* v_forwardedArgs_2256_; uint8_t v_component_2257_; uint8_t v_printPrefix_2258_; uint8_t v_printLibDir_2259_; uint8_t v_useStdin_2260_; uint8_t v_onlyDeps_2261_; uint8_t v_onlySrcDeps_2262_; uint8_t v_depsJson_2263_; lean_object* v_opts_2264_; uint32_t v_trustLevel_2265_; uint32_t v_numThreads_2266_; lean_object* v_rootDir_x3f_2267_; lean_object* v_setupFileName_x3f_2268_; lean_object* v_oleanFileName_x3f_2269_; lean_object* v_qtraceFileName_x3f_2270_; lean_object* v_qcontribFileName_x3f_2271_; lean_object* v_qkeysFileName_x3f_2272_; lean_object* v_qtimesFileName_x3f_2273_; lean_object* v_qtraceIdentity_x3f_2274_; lean_object* v_qcontribReadback_x3f_2275_; lean_object* v_readsFileName_x3f_2276_; uint8_t v_readsHanded_2277_; lean_object* v_readsStampsFileName_x3f_2278_; lean_object* v_ileanFileName_x3f_2279_; lean_object* v_cFileName_x3f_2280_; lean_object* v_bcFileName_x3f_2281_; uint8_t v_jsonOutput_2282_; lean_object* v_errorOnKinds_2283_; uint8_t v_printStats_2284_; uint8_t v_run_2285_; lean_object* v_incrSaveFileName_x3f_2286_; lean_object* v_incrLoadFileName_x3f_2287_; lean_object* v_incrHeaderSaveFileName_x3f_2288_; lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2298_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2255_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2256_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2257_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2258_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2259_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2260_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2261_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2262_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2263_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2264_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2265_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2266_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2267_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2268_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2269_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2270_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2271_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2272_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2273_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2274_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2275_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2276_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2277_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2278_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2279_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2280_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2281_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2282_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2283_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2284_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2285_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2286_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2287_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2288_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2298_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2290_ = v_opts_1170_;
v_isShared_2291_ = v_isSharedCheck_2298_;
goto v_resetjp_2289_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2288_);
lean_inc(v_incrLoadFileName_x3f_2287_);
lean_inc(v_incrSaveFileName_x3f_2286_);
lean_inc(v_errorOnKinds_2283_);
lean_inc(v_bcFileName_x3f_2281_);
lean_inc(v_cFileName_x3f_2280_);
lean_inc(v_ileanFileName_x3f_2279_);
lean_inc(v_readsStampsFileName_x3f_2278_);
lean_inc(v_readsFileName_x3f_2276_);
lean_inc(v_qcontribReadback_x3f_2275_);
lean_inc(v_qtraceIdentity_x3f_2274_);
lean_inc(v_qtimesFileName_x3f_2273_);
lean_inc(v_qkeysFileName_x3f_2272_);
lean_inc(v_qcontribFileName_x3f_2271_);
lean_inc(v_qtraceFileName_x3f_2270_);
lean_inc(v_oleanFileName_x3f_2269_);
lean_inc(v_setupFileName_x3f_2268_);
lean_inc(v_rootDir_x3f_2267_);
lean_inc(v_opts_2264_);
lean_inc(v_forwardedArgs_2256_);
lean_inc(v_leanOpts_2255_);
lean_dec(v_opts_1170_);
v___x_2290_ = lean_box(0);
v_isShared_2291_ = v_isSharedCheck_2298_;
goto v_resetjp_2289_;
}
v_resetjp_2289_:
{
lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2295_; 
v___x_2292_ = l_Lean_profiler;
v___x_2293_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_2255_, v___x_2292_, v___x_1651_);
if (v_isShared_2291_ == 0)
{
lean_ctor_set(v___x_2290_, 0, v___x_2293_);
v___x_2295_ = v___x_2290_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v___x_2293_);
lean_ctor_set(v_reuseFailAlloc_2297_, 1, v_forwardedArgs_2256_);
lean_ctor_set(v_reuseFailAlloc_2297_, 2, v_opts_2264_);
lean_ctor_set(v_reuseFailAlloc_2297_, 3, v_rootDir_x3f_2267_);
lean_ctor_set(v_reuseFailAlloc_2297_, 4, v_setupFileName_x3f_2268_);
lean_ctor_set(v_reuseFailAlloc_2297_, 5, v_oleanFileName_x3f_2269_);
lean_ctor_set(v_reuseFailAlloc_2297_, 6, v_qtraceFileName_x3f_2270_);
lean_ctor_set(v_reuseFailAlloc_2297_, 7, v_qcontribFileName_x3f_2271_);
lean_ctor_set(v_reuseFailAlloc_2297_, 8, v_qkeysFileName_x3f_2272_);
lean_ctor_set(v_reuseFailAlloc_2297_, 9, v_qtimesFileName_x3f_2273_);
lean_ctor_set(v_reuseFailAlloc_2297_, 10, v_qtraceIdentity_x3f_2274_);
lean_ctor_set(v_reuseFailAlloc_2297_, 11, v_qcontribReadback_x3f_2275_);
lean_ctor_set(v_reuseFailAlloc_2297_, 12, v_readsFileName_x3f_2276_);
lean_ctor_set(v_reuseFailAlloc_2297_, 13, v_readsStampsFileName_x3f_2278_);
lean_ctor_set(v_reuseFailAlloc_2297_, 14, v_ileanFileName_x3f_2279_);
lean_ctor_set(v_reuseFailAlloc_2297_, 15, v_cFileName_x3f_2280_);
lean_ctor_set(v_reuseFailAlloc_2297_, 16, v_bcFileName_x3f_2281_);
lean_ctor_set(v_reuseFailAlloc_2297_, 17, v_errorOnKinds_2283_);
lean_ctor_set(v_reuseFailAlloc_2297_, 18, v_incrSaveFileName_x3f_2286_);
lean_ctor_set(v_reuseFailAlloc_2297_, 19, v_incrLoadFileName_x3f_2287_);
lean_ctor_set(v_reuseFailAlloc_2297_, 20, v_incrHeaderSaveFileName_x3f_2288_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 8, v_component_2257_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 9, v_printPrefix_2258_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 10, v_printLibDir_2259_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 11, v_useStdin_2260_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 12, v_onlyDeps_2261_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 13, v_onlySrcDeps_2262_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 14, v_depsJson_2263_);
lean_ctor_set_uint32(v_reuseFailAlloc_2297_, sizeof(void*)*21, v_trustLevel_2265_);
lean_ctor_set_uint32(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 4, v_numThreads_2266_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 15, v_readsHanded_2277_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 16, v_jsonOutput_2282_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 17, v_printStats_2284_);
lean_ctor_set_uint8(v_reuseFailAlloc_2297_, sizeof(void*)*21 + 18, v_run_2285_);
v___x_2295_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
lean_object* v___x_2296_; 
v___x_2296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2296_, 0, v___x_2295_);
return v___x_2296_;
}
}
}
}
else
{
lean_object* v_leanOpts_2299_; lean_object* v_forwardedArgs_2300_; uint8_t v_printPrefix_2301_; uint8_t v_printLibDir_2302_; uint8_t v_useStdin_2303_; uint8_t v_onlyDeps_2304_; uint8_t v_onlySrcDeps_2305_; uint8_t v_depsJson_2306_; lean_object* v_opts_2307_; uint32_t v_trustLevel_2308_; uint32_t v_numThreads_2309_; lean_object* v_rootDir_x3f_2310_; lean_object* v_setupFileName_x3f_2311_; lean_object* v_oleanFileName_x3f_2312_; lean_object* v_qtraceFileName_x3f_2313_; lean_object* v_qcontribFileName_x3f_2314_; lean_object* v_qkeysFileName_x3f_2315_; lean_object* v_qtimesFileName_x3f_2316_; lean_object* v_qtraceIdentity_x3f_2317_; lean_object* v_qcontribReadback_x3f_2318_; lean_object* v_readsFileName_x3f_2319_; uint8_t v_readsHanded_2320_; lean_object* v_readsStampsFileName_x3f_2321_; lean_object* v_ileanFileName_x3f_2322_; lean_object* v_cFileName_x3f_2323_; lean_object* v_bcFileName_x3f_2324_; uint8_t v_jsonOutput_2325_; lean_object* v_errorOnKinds_2326_; uint8_t v_printStats_2327_; uint8_t v_run_2328_; lean_object* v_incrSaveFileName_x3f_2329_; lean_object* v_incrLoadFileName_x3f_2330_; lean_object* v_incrHeaderSaveFileName_x3f_2331_; lean_object* v___x_2333_; uint8_t v_isShared_2334_; uint8_t v_isSharedCheck_2340_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2299_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2300_ = lean_ctor_get(v_opts_1170_, 1);
v_printPrefix_2301_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2302_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2303_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2304_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2305_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2306_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2307_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2308_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2309_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2310_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2311_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2312_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2313_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2314_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2315_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2316_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2317_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2318_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2319_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2320_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2321_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2322_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2323_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2324_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2325_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2326_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2327_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2328_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2329_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2330_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2331_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2340_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2340_ == 0)
{
v___x_2333_ = v_opts_1170_;
v_isShared_2334_ = v_isSharedCheck_2340_;
goto v_resetjp_2332_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2331_);
lean_inc(v_incrLoadFileName_x3f_2330_);
lean_inc(v_incrSaveFileName_x3f_2329_);
lean_inc(v_errorOnKinds_2326_);
lean_inc(v_bcFileName_x3f_2324_);
lean_inc(v_cFileName_x3f_2323_);
lean_inc(v_ileanFileName_x3f_2322_);
lean_inc(v_readsStampsFileName_x3f_2321_);
lean_inc(v_readsFileName_x3f_2319_);
lean_inc(v_qcontribReadback_x3f_2318_);
lean_inc(v_qtraceIdentity_x3f_2317_);
lean_inc(v_qtimesFileName_x3f_2316_);
lean_inc(v_qkeysFileName_x3f_2315_);
lean_inc(v_qcontribFileName_x3f_2314_);
lean_inc(v_qtraceFileName_x3f_2313_);
lean_inc(v_oleanFileName_x3f_2312_);
lean_inc(v_setupFileName_x3f_2311_);
lean_inc(v_rootDir_x3f_2310_);
lean_inc(v_opts_2307_);
lean_inc(v_forwardedArgs_2300_);
lean_inc(v_leanOpts_2299_);
lean_dec(v_opts_1170_);
v___x_2333_ = lean_box(0);
v_isShared_2334_ = v_isSharedCheck_2340_;
goto v_resetjp_2332_;
}
v_resetjp_2332_:
{
uint8_t v___x_2335_; lean_object* v___x_2337_; 
v___x_2335_ = 2;
if (v_isShared_2334_ == 0)
{
v___x_2337_ = v___x_2333_;
goto v_reusejp_2336_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_leanOpts_2299_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v_forwardedArgs_2300_);
lean_ctor_set(v_reuseFailAlloc_2339_, 2, v_opts_2307_);
lean_ctor_set(v_reuseFailAlloc_2339_, 3, v_rootDir_x3f_2310_);
lean_ctor_set(v_reuseFailAlloc_2339_, 4, v_setupFileName_x3f_2311_);
lean_ctor_set(v_reuseFailAlloc_2339_, 5, v_oleanFileName_x3f_2312_);
lean_ctor_set(v_reuseFailAlloc_2339_, 6, v_qtraceFileName_x3f_2313_);
lean_ctor_set(v_reuseFailAlloc_2339_, 7, v_qcontribFileName_x3f_2314_);
lean_ctor_set(v_reuseFailAlloc_2339_, 8, v_qkeysFileName_x3f_2315_);
lean_ctor_set(v_reuseFailAlloc_2339_, 9, v_qtimesFileName_x3f_2316_);
lean_ctor_set(v_reuseFailAlloc_2339_, 10, v_qtraceIdentity_x3f_2317_);
lean_ctor_set(v_reuseFailAlloc_2339_, 11, v_qcontribReadback_x3f_2318_);
lean_ctor_set(v_reuseFailAlloc_2339_, 12, v_readsFileName_x3f_2319_);
lean_ctor_set(v_reuseFailAlloc_2339_, 13, v_readsStampsFileName_x3f_2321_);
lean_ctor_set(v_reuseFailAlloc_2339_, 14, v_ileanFileName_x3f_2322_);
lean_ctor_set(v_reuseFailAlloc_2339_, 15, v_cFileName_x3f_2323_);
lean_ctor_set(v_reuseFailAlloc_2339_, 16, v_bcFileName_x3f_2324_);
lean_ctor_set(v_reuseFailAlloc_2339_, 17, v_errorOnKinds_2326_);
lean_ctor_set(v_reuseFailAlloc_2339_, 18, v_incrSaveFileName_x3f_2329_);
lean_ctor_set(v_reuseFailAlloc_2339_, 19, v_incrLoadFileName_x3f_2330_);
lean_ctor_set(v_reuseFailAlloc_2339_, 20, v_incrHeaderSaveFileName_x3f_2331_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 9, v_printPrefix_2301_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 10, v_printLibDir_2302_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 11, v_useStdin_2303_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 12, v_onlyDeps_2304_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 13, v_onlySrcDeps_2305_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 14, v_depsJson_2306_);
lean_ctor_set_uint32(v_reuseFailAlloc_2339_, sizeof(void*)*21, v_trustLevel_2308_);
lean_ctor_set_uint32(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 4, v_numThreads_2309_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 15, v_readsHanded_2320_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 16, v_jsonOutput_2325_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 17, v_printStats_2327_);
lean_ctor_set_uint8(v_reuseFailAlloc_2339_, sizeof(void*)*21 + 18, v_run_2328_);
v___x_2337_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2336_;
}
v_reusejp_2336_:
{
lean_object* v___x_2338_; 
lean_ctor_set_uint8(v___x_2337_, sizeof(void*)*21 + 8, v___x_2335_);
v___x_2338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2338_, 0, v___x_2337_);
return v___x_2338_;
}
}
}
}
else
{
lean_object* v_leanOpts_2341_; lean_object* v_forwardedArgs_2342_; uint8_t v_printPrefix_2343_; uint8_t v_printLibDir_2344_; uint8_t v_useStdin_2345_; uint8_t v_onlyDeps_2346_; uint8_t v_onlySrcDeps_2347_; uint8_t v_depsJson_2348_; lean_object* v_opts_2349_; uint32_t v_trustLevel_2350_; uint32_t v_numThreads_2351_; lean_object* v_rootDir_x3f_2352_; lean_object* v_setupFileName_x3f_2353_; lean_object* v_oleanFileName_x3f_2354_; lean_object* v_qtraceFileName_x3f_2355_; lean_object* v_qcontribFileName_x3f_2356_; lean_object* v_qkeysFileName_x3f_2357_; lean_object* v_qtimesFileName_x3f_2358_; lean_object* v_qtraceIdentity_x3f_2359_; lean_object* v_qcontribReadback_x3f_2360_; lean_object* v_readsFileName_x3f_2361_; uint8_t v_readsHanded_2362_; lean_object* v_readsStampsFileName_x3f_2363_; lean_object* v_ileanFileName_x3f_2364_; lean_object* v_cFileName_x3f_2365_; lean_object* v_bcFileName_x3f_2366_; uint8_t v_jsonOutput_2367_; lean_object* v_errorOnKinds_2368_; uint8_t v_printStats_2369_; uint8_t v_run_2370_; lean_object* v_incrSaveFileName_x3f_2371_; lean_object* v_incrLoadFileName_x3f_2372_; lean_object* v_incrHeaderSaveFileName_x3f_2373_; lean_object* v___x_2375_; uint8_t v_isShared_2376_; uint8_t v_isSharedCheck_2382_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2341_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2342_ = lean_ctor_get(v_opts_1170_, 1);
v_printPrefix_2343_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2344_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2345_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2346_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2347_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2348_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2349_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2350_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2351_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2352_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2353_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2354_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2355_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2356_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2357_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2358_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2359_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2360_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2361_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2362_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2363_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2364_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2365_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2366_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2367_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2368_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2369_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2370_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2371_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2372_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2373_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2382_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2382_ == 0)
{
v___x_2375_ = v_opts_1170_;
v_isShared_2376_ = v_isSharedCheck_2382_;
goto v_resetjp_2374_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2373_);
lean_inc(v_incrLoadFileName_x3f_2372_);
lean_inc(v_incrSaveFileName_x3f_2371_);
lean_inc(v_errorOnKinds_2368_);
lean_inc(v_bcFileName_x3f_2366_);
lean_inc(v_cFileName_x3f_2365_);
lean_inc(v_ileanFileName_x3f_2364_);
lean_inc(v_readsStampsFileName_x3f_2363_);
lean_inc(v_readsFileName_x3f_2361_);
lean_inc(v_qcontribReadback_x3f_2360_);
lean_inc(v_qtraceIdentity_x3f_2359_);
lean_inc(v_qtimesFileName_x3f_2358_);
lean_inc(v_qkeysFileName_x3f_2357_);
lean_inc(v_qcontribFileName_x3f_2356_);
lean_inc(v_qtraceFileName_x3f_2355_);
lean_inc(v_oleanFileName_x3f_2354_);
lean_inc(v_setupFileName_x3f_2353_);
lean_inc(v_rootDir_x3f_2352_);
lean_inc(v_opts_2349_);
lean_inc(v_forwardedArgs_2342_);
lean_inc(v_leanOpts_2341_);
lean_dec(v_opts_1170_);
v___x_2375_ = lean_box(0);
v_isShared_2376_ = v_isSharedCheck_2382_;
goto v_resetjp_2374_;
}
v_resetjp_2374_:
{
uint8_t v___x_2377_; lean_object* v___x_2379_; 
v___x_2377_ = 1;
if (v_isShared_2376_ == 0)
{
v___x_2379_ = v___x_2375_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2381_; 
v_reuseFailAlloc_2381_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2381_, 0, v_leanOpts_2341_);
lean_ctor_set(v_reuseFailAlloc_2381_, 1, v_forwardedArgs_2342_);
lean_ctor_set(v_reuseFailAlloc_2381_, 2, v_opts_2349_);
lean_ctor_set(v_reuseFailAlloc_2381_, 3, v_rootDir_x3f_2352_);
lean_ctor_set(v_reuseFailAlloc_2381_, 4, v_setupFileName_x3f_2353_);
lean_ctor_set(v_reuseFailAlloc_2381_, 5, v_oleanFileName_x3f_2354_);
lean_ctor_set(v_reuseFailAlloc_2381_, 6, v_qtraceFileName_x3f_2355_);
lean_ctor_set(v_reuseFailAlloc_2381_, 7, v_qcontribFileName_x3f_2356_);
lean_ctor_set(v_reuseFailAlloc_2381_, 8, v_qkeysFileName_x3f_2357_);
lean_ctor_set(v_reuseFailAlloc_2381_, 9, v_qtimesFileName_x3f_2358_);
lean_ctor_set(v_reuseFailAlloc_2381_, 10, v_qtraceIdentity_x3f_2359_);
lean_ctor_set(v_reuseFailAlloc_2381_, 11, v_qcontribReadback_x3f_2360_);
lean_ctor_set(v_reuseFailAlloc_2381_, 12, v_readsFileName_x3f_2361_);
lean_ctor_set(v_reuseFailAlloc_2381_, 13, v_readsStampsFileName_x3f_2363_);
lean_ctor_set(v_reuseFailAlloc_2381_, 14, v_ileanFileName_x3f_2364_);
lean_ctor_set(v_reuseFailAlloc_2381_, 15, v_cFileName_x3f_2365_);
lean_ctor_set(v_reuseFailAlloc_2381_, 16, v_bcFileName_x3f_2366_);
lean_ctor_set(v_reuseFailAlloc_2381_, 17, v_errorOnKinds_2368_);
lean_ctor_set(v_reuseFailAlloc_2381_, 18, v_incrSaveFileName_x3f_2371_);
lean_ctor_set(v_reuseFailAlloc_2381_, 19, v_incrLoadFileName_x3f_2372_);
lean_ctor_set(v_reuseFailAlloc_2381_, 20, v_incrHeaderSaveFileName_x3f_2373_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 9, v_printPrefix_2343_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 10, v_printLibDir_2344_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 11, v_useStdin_2345_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 12, v_onlyDeps_2346_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 13, v_onlySrcDeps_2347_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 14, v_depsJson_2348_);
lean_ctor_set_uint32(v_reuseFailAlloc_2381_, sizeof(void*)*21, v_trustLevel_2350_);
lean_ctor_set_uint32(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 4, v_numThreads_2351_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 15, v_readsHanded_2362_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 16, v_jsonOutput_2367_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 17, v_printStats_2369_);
lean_ctor_set_uint8(v_reuseFailAlloc_2381_, sizeof(void*)*21 + 18, v_run_2370_);
v___x_2379_ = v_reuseFailAlloc_2381_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
lean_object* v___x_2380_; 
lean_ctor_set_uint8(v___x_2379_, sizeof(void*)*21 + 8, v___x_2377_);
v___x_2380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2380_, 0, v___x_2379_);
return v___x_2380_;
}
}
}
}
else
{
lean_object* v___x_2383_; lean_object* v___x_2384_; 
v___x_2383_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17));
v___x_2384_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2383_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2384_) == 0)
{
lean_object* v_a_2385_; lean_object* v_leanOpts_2386_; lean_object* v_forwardedArgs_2387_; uint8_t v_component_2388_; uint8_t v_printPrefix_2389_; uint8_t v_printLibDir_2390_; uint8_t v_useStdin_2391_; uint8_t v_onlyDeps_2392_; uint8_t v_onlySrcDeps_2393_; uint8_t v_depsJson_2394_; lean_object* v_opts_2395_; uint32_t v_trustLevel_2396_; uint32_t v_numThreads_2397_; lean_object* v_rootDir_x3f_2398_; lean_object* v_setupFileName_x3f_2399_; lean_object* v_oleanFileName_x3f_2400_; lean_object* v_qtraceFileName_x3f_2401_; lean_object* v_qcontribFileName_x3f_2402_; lean_object* v_qkeysFileName_x3f_2403_; lean_object* v_qtimesFileName_x3f_2404_; lean_object* v_qtraceIdentity_x3f_2405_; lean_object* v_qcontribReadback_x3f_2406_; lean_object* v_readsFileName_x3f_2407_; uint8_t v_readsHanded_2408_; lean_object* v_readsStampsFileName_x3f_2409_; lean_object* v_ileanFileName_x3f_2410_; lean_object* v_cFileName_x3f_2411_; lean_object* v_bcFileName_x3f_2412_; uint8_t v_jsonOutput_2413_; lean_object* v_errorOnKinds_2414_; uint8_t v_printStats_2415_; uint8_t v_run_2416_; lean_object* v_incrSaveFileName_x3f_2417_; lean_object* v_incrLoadFileName_x3f_2418_; lean_object* v_incrHeaderSaveFileName_x3f_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2444_; 
v_a_2385_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_a_2385_);
lean_dec_ref_known(v___x_2384_, 1);
v_leanOpts_2386_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2387_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2388_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2389_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2390_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2391_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2392_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2393_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2394_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2395_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2396_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2397_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2398_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2399_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2400_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2401_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2402_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2403_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2404_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2405_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2406_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2407_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2408_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2409_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2410_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2411_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2412_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2413_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2414_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2415_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2416_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2417_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2418_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2419_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2444_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2444_ == 0)
{
v___x_2421_ = v_opts_1170_;
v_isShared_2422_ = v_isSharedCheck_2444_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2419_);
lean_inc(v_incrLoadFileName_x3f_2418_);
lean_inc(v_incrSaveFileName_x3f_2417_);
lean_inc(v_errorOnKinds_2414_);
lean_inc(v_bcFileName_x3f_2412_);
lean_inc(v_cFileName_x3f_2411_);
lean_inc(v_ileanFileName_x3f_2410_);
lean_inc(v_readsStampsFileName_x3f_2409_);
lean_inc(v_readsFileName_x3f_2407_);
lean_inc(v_qcontribReadback_x3f_2406_);
lean_inc(v_qtraceIdentity_x3f_2405_);
lean_inc(v_qtimesFileName_x3f_2404_);
lean_inc(v_qkeysFileName_x3f_2403_);
lean_inc(v_qcontribFileName_x3f_2402_);
lean_inc(v_qtraceFileName_x3f_2401_);
lean_inc(v_oleanFileName_x3f_2400_);
lean_inc(v_setupFileName_x3f_2399_);
lean_inc(v_rootDir_x3f_2398_);
lean_inc(v_opts_2395_);
lean_inc(v_forwardedArgs_2387_);
lean_inc(v_leanOpts_2386_);
lean_dec(v_opts_1170_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2444_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2423_; 
lean_inc(v_a_2385_);
v___x_2423_ = l___private_Lean_Shell_0__Lean_setConfigOption(v_leanOpts_2386_, v_a_2385_);
if (lean_obj_tag(v___x_2423_) == 0)
{
lean_object* v_a_2424_; lean_object* v___x_2426_; uint8_t v_isShared_2427_; uint8_t v_isSharedCheck_2437_; 
v_a_2424_ = lean_ctor_get(v___x_2423_, 0);
v_isSharedCheck_2437_ = !lean_is_exclusive(v___x_2423_);
if (v_isSharedCheck_2437_ == 0)
{
v___x_2426_ = v___x_2423_;
v_isShared_2427_ = v_isSharedCheck_2437_;
goto v_resetjp_2425_;
}
else
{
lean_inc(v_a_2424_);
lean_dec(v___x_2423_);
v___x_2426_ = lean_box(0);
v_isShared_2427_ = v_isSharedCheck_2437_;
goto v_resetjp_2425_;
}
v_resetjp_2425_:
{
lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2432_; 
v___x_2428_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18));
v___x_2429_ = lean_string_append(v___x_2428_, v_a_2385_);
lean_dec(v_a_2385_);
v___x_2430_ = lean_array_push(v_forwardedArgs_2387_, v___x_2429_);
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v___x_2430_);
lean_ctor_set(v___x_2421_, 0, v_a_2424_);
v___x_2432_ = v___x_2421_;
goto v_reusejp_2431_;
}
else
{
lean_object* v_reuseFailAlloc_2436_; 
v_reuseFailAlloc_2436_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2436_, 0, v_a_2424_);
lean_ctor_set(v_reuseFailAlloc_2436_, 1, v___x_2430_);
lean_ctor_set(v_reuseFailAlloc_2436_, 2, v_opts_2395_);
lean_ctor_set(v_reuseFailAlloc_2436_, 3, v_rootDir_x3f_2398_);
lean_ctor_set(v_reuseFailAlloc_2436_, 4, v_setupFileName_x3f_2399_);
lean_ctor_set(v_reuseFailAlloc_2436_, 5, v_oleanFileName_x3f_2400_);
lean_ctor_set(v_reuseFailAlloc_2436_, 6, v_qtraceFileName_x3f_2401_);
lean_ctor_set(v_reuseFailAlloc_2436_, 7, v_qcontribFileName_x3f_2402_);
lean_ctor_set(v_reuseFailAlloc_2436_, 8, v_qkeysFileName_x3f_2403_);
lean_ctor_set(v_reuseFailAlloc_2436_, 9, v_qtimesFileName_x3f_2404_);
lean_ctor_set(v_reuseFailAlloc_2436_, 10, v_qtraceIdentity_x3f_2405_);
lean_ctor_set(v_reuseFailAlloc_2436_, 11, v_qcontribReadback_x3f_2406_);
lean_ctor_set(v_reuseFailAlloc_2436_, 12, v_readsFileName_x3f_2407_);
lean_ctor_set(v_reuseFailAlloc_2436_, 13, v_readsStampsFileName_x3f_2409_);
lean_ctor_set(v_reuseFailAlloc_2436_, 14, v_ileanFileName_x3f_2410_);
lean_ctor_set(v_reuseFailAlloc_2436_, 15, v_cFileName_x3f_2411_);
lean_ctor_set(v_reuseFailAlloc_2436_, 16, v_bcFileName_x3f_2412_);
lean_ctor_set(v_reuseFailAlloc_2436_, 17, v_errorOnKinds_2414_);
lean_ctor_set(v_reuseFailAlloc_2436_, 18, v_incrSaveFileName_x3f_2417_);
lean_ctor_set(v_reuseFailAlloc_2436_, 19, v_incrLoadFileName_x3f_2418_);
lean_ctor_set(v_reuseFailAlloc_2436_, 20, v_incrHeaderSaveFileName_x3f_2419_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 8, v_component_2388_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 9, v_printPrefix_2389_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 10, v_printLibDir_2390_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 11, v_useStdin_2391_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 12, v_onlyDeps_2392_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 13, v_onlySrcDeps_2393_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 14, v_depsJson_2394_);
lean_ctor_set_uint32(v_reuseFailAlloc_2436_, sizeof(void*)*21, v_trustLevel_2396_);
lean_ctor_set_uint32(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 4, v_numThreads_2397_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 15, v_readsHanded_2408_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 16, v_jsonOutput_2413_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 17, v_printStats_2415_);
lean_ctor_set_uint8(v_reuseFailAlloc_2436_, sizeof(void*)*21 + 18, v_run_2416_);
v___x_2432_ = v_reuseFailAlloc_2436_;
goto v_reusejp_2431_;
}
v_reusejp_2431_:
{
lean_object* v___x_2434_; 
if (v_isShared_2427_ == 0)
{
lean_ctor_set(v___x_2426_, 0, v___x_2432_);
v___x_2434_ = v___x_2426_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2432_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
}
else
{
lean_object* v_a_2438_; lean_object* v___x_2442_; lean_object* v___x_2443_; 
lean_del_object(v___x_2421_);
lean_dec(v_incrHeaderSaveFileName_x3f_2419_);
lean_dec(v_incrLoadFileName_x3f_2418_);
lean_dec(v_incrSaveFileName_x3f_2417_);
lean_dec_ref(v_errorOnKinds_2414_);
lean_dec(v_bcFileName_x3f_2412_);
lean_dec(v_cFileName_x3f_2411_);
lean_dec(v_ileanFileName_x3f_2410_);
lean_dec(v_readsStampsFileName_x3f_2409_);
lean_dec(v_readsFileName_x3f_2407_);
lean_dec(v_qcontribReadback_x3f_2406_);
lean_dec(v_qtraceIdentity_x3f_2405_);
lean_dec(v_qtimesFileName_x3f_2404_);
lean_dec(v_qkeysFileName_x3f_2403_);
lean_dec(v_qcontribFileName_x3f_2402_);
lean_dec(v_qtraceFileName_x3f_2401_);
lean_dec(v_oleanFileName_x3f_2400_);
lean_dec(v_setupFileName_x3f_2399_);
lean_dec(v_rootDir_x3f_2398_);
lean_dec_ref(v_opts_2395_);
lean_dec_ref(v_forwardedArgs_2387_);
lean_dec(v_a_2385_);
v_a_2438_ = lean_ctor_get(v___x_2423_, 0);
lean_inc(v_a_2438_);
lean_dec_ref_known(v___x_2423_, 1);
v___x_2442_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2443_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2442_);
lean_dec_ref(v___x_2443_);
goto v___jp_2439_;
v___jp_2439_:
{
lean_object* v___x_2440_; lean_object* v___x_2441_; 
v___x_2440_ = lean_io_error_to_string(v_a_2438_);
v___x_2441_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2440_);
lean_dec_ref(v___x_2441_);
goto v___jp_1276_;
}
}
}
}
else
{
lean_object* v_a_2445_; lean_object* v___x_2449_; lean_object* v___x_2450_; 
lean_dec_ref(v_opts_1170_);
v_a_2445_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_a_2445_);
lean_dec_ref_known(v___x_2384_, 1);
v___x_2449_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2450_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2449_);
lean_dec_ref(v___x_2450_);
goto v___jp_2446_;
v___jp_2446_:
{
lean_object* v___x_2447_; lean_object* v___x_2448_; 
v___x_2447_ = lean_io_error_to_string(v_a_2445_);
v___x_2448_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2447_);
lean_dec_ref(v___x_2448_);
goto v___jp_1270_;
}
}
}
}
else
{
lean_object* v_leanOpts_2451_; lean_object* v_forwardedArgs_2452_; uint8_t v_component_2453_; uint8_t v_printPrefix_2454_; uint8_t v_useStdin_2455_; uint8_t v_onlyDeps_2456_; uint8_t v_onlySrcDeps_2457_; uint8_t v_depsJson_2458_; lean_object* v_opts_2459_; uint32_t v_trustLevel_2460_; uint32_t v_numThreads_2461_; lean_object* v_rootDir_x3f_2462_; lean_object* v_setupFileName_x3f_2463_; lean_object* v_oleanFileName_x3f_2464_; lean_object* v_qtraceFileName_x3f_2465_; lean_object* v_qcontribFileName_x3f_2466_; lean_object* v_qkeysFileName_x3f_2467_; lean_object* v_qtimesFileName_x3f_2468_; lean_object* v_qtraceIdentity_x3f_2469_; lean_object* v_qcontribReadback_x3f_2470_; lean_object* v_readsFileName_x3f_2471_; uint8_t v_readsHanded_2472_; lean_object* v_readsStampsFileName_x3f_2473_; lean_object* v_ileanFileName_x3f_2474_; lean_object* v_cFileName_x3f_2475_; lean_object* v_bcFileName_x3f_2476_; uint8_t v_jsonOutput_2477_; lean_object* v_errorOnKinds_2478_; uint8_t v_printStats_2479_; uint8_t v_run_2480_; lean_object* v_incrSaveFileName_x3f_2481_; lean_object* v_incrLoadFileName_x3f_2482_; lean_object* v_incrHeaderSaveFileName_x3f_2483_; lean_object* v___x_2485_; uint8_t v_isShared_2486_; uint8_t v_isSharedCheck_2491_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2451_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2452_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2453_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2454_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_useStdin_2455_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2456_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2457_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2458_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2459_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2460_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2461_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2462_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2463_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2464_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2465_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2466_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2467_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2468_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2469_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2470_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2471_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2472_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2473_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2474_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2475_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2476_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2477_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2478_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2479_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2480_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2481_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2482_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2483_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2491_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2491_ == 0)
{
v___x_2485_ = v_opts_1170_;
v_isShared_2486_ = v_isSharedCheck_2491_;
goto v_resetjp_2484_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2483_);
lean_inc(v_incrLoadFileName_x3f_2482_);
lean_inc(v_incrSaveFileName_x3f_2481_);
lean_inc(v_errorOnKinds_2478_);
lean_inc(v_bcFileName_x3f_2476_);
lean_inc(v_cFileName_x3f_2475_);
lean_inc(v_ileanFileName_x3f_2474_);
lean_inc(v_readsStampsFileName_x3f_2473_);
lean_inc(v_readsFileName_x3f_2471_);
lean_inc(v_qcontribReadback_x3f_2470_);
lean_inc(v_qtraceIdentity_x3f_2469_);
lean_inc(v_qtimesFileName_x3f_2468_);
lean_inc(v_qkeysFileName_x3f_2467_);
lean_inc(v_qcontribFileName_x3f_2466_);
lean_inc(v_qtraceFileName_x3f_2465_);
lean_inc(v_oleanFileName_x3f_2464_);
lean_inc(v_setupFileName_x3f_2463_);
lean_inc(v_rootDir_x3f_2462_);
lean_inc(v_opts_2459_);
lean_inc(v_forwardedArgs_2452_);
lean_inc(v_leanOpts_2451_);
lean_dec(v_opts_1170_);
v___x_2485_ = lean_box(0);
v_isShared_2486_ = v_isSharedCheck_2491_;
goto v_resetjp_2484_;
}
v_resetjp_2484_:
{
lean_object* v___x_2488_; 
if (v_isShared_2486_ == 0)
{
v___x_2488_ = v___x_2485_;
goto v_reusejp_2487_;
}
else
{
lean_object* v_reuseFailAlloc_2490_; 
v_reuseFailAlloc_2490_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2490_, 0, v_leanOpts_2451_);
lean_ctor_set(v_reuseFailAlloc_2490_, 1, v_forwardedArgs_2452_);
lean_ctor_set(v_reuseFailAlloc_2490_, 2, v_opts_2459_);
lean_ctor_set(v_reuseFailAlloc_2490_, 3, v_rootDir_x3f_2462_);
lean_ctor_set(v_reuseFailAlloc_2490_, 4, v_setupFileName_x3f_2463_);
lean_ctor_set(v_reuseFailAlloc_2490_, 5, v_oleanFileName_x3f_2464_);
lean_ctor_set(v_reuseFailAlloc_2490_, 6, v_qtraceFileName_x3f_2465_);
lean_ctor_set(v_reuseFailAlloc_2490_, 7, v_qcontribFileName_x3f_2466_);
lean_ctor_set(v_reuseFailAlloc_2490_, 8, v_qkeysFileName_x3f_2467_);
lean_ctor_set(v_reuseFailAlloc_2490_, 9, v_qtimesFileName_x3f_2468_);
lean_ctor_set(v_reuseFailAlloc_2490_, 10, v_qtraceIdentity_x3f_2469_);
lean_ctor_set(v_reuseFailAlloc_2490_, 11, v_qcontribReadback_x3f_2470_);
lean_ctor_set(v_reuseFailAlloc_2490_, 12, v_readsFileName_x3f_2471_);
lean_ctor_set(v_reuseFailAlloc_2490_, 13, v_readsStampsFileName_x3f_2473_);
lean_ctor_set(v_reuseFailAlloc_2490_, 14, v_ileanFileName_x3f_2474_);
lean_ctor_set(v_reuseFailAlloc_2490_, 15, v_cFileName_x3f_2475_);
lean_ctor_set(v_reuseFailAlloc_2490_, 16, v_bcFileName_x3f_2476_);
lean_ctor_set(v_reuseFailAlloc_2490_, 17, v_errorOnKinds_2478_);
lean_ctor_set(v_reuseFailAlloc_2490_, 18, v_incrSaveFileName_x3f_2481_);
lean_ctor_set(v_reuseFailAlloc_2490_, 19, v_incrLoadFileName_x3f_2482_);
lean_ctor_set(v_reuseFailAlloc_2490_, 20, v_incrHeaderSaveFileName_x3f_2483_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 8, v_component_2453_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 9, v_printPrefix_2454_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 11, v_useStdin_2455_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 12, v_onlyDeps_2456_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 13, v_onlySrcDeps_2457_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 14, v_depsJson_2458_);
lean_ctor_set_uint32(v_reuseFailAlloc_2490_, sizeof(void*)*21, v_trustLevel_2460_);
lean_ctor_set_uint32(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 4, v_numThreads_2461_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 15, v_readsHanded_2472_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 16, v_jsonOutput_2477_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 17, v_printStats_2479_);
lean_ctor_set_uint8(v_reuseFailAlloc_2490_, sizeof(void*)*21 + 18, v_run_2480_);
v___x_2488_ = v_reuseFailAlloc_2490_;
goto v_reusejp_2487_;
}
v_reusejp_2487_:
{
lean_object* v___x_2489_; 
lean_ctor_set_uint8(v___x_2488_, sizeof(void*)*21 + 10, v___x_1643_);
v___x_2489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2489_, 0, v___x_2488_);
return v___x_2489_;
}
}
}
}
else
{
lean_object* v_leanOpts_2492_; lean_object* v_forwardedArgs_2493_; uint8_t v_component_2494_; uint8_t v_printLibDir_2495_; uint8_t v_useStdin_2496_; uint8_t v_onlyDeps_2497_; uint8_t v_onlySrcDeps_2498_; uint8_t v_depsJson_2499_; lean_object* v_opts_2500_; uint32_t v_trustLevel_2501_; uint32_t v_numThreads_2502_; lean_object* v_rootDir_x3f_2503_; lean_object* v_setupFileName_x3f_2504_; lean_object* v_oleanFileName_x3f_2505_; lean_object* v_qtraceFileName_x3f_2506_; lean_object* v_qcontribFileName_x3f_2507_; lean_object* v_qkeysFileName_x3f_2508_; lean_object* v_qtimesFileName_x3f_2509_; lean_object* v_qtraceIdentity_x3f_2510_; lean_object* v_qcontribReadback_x3f_2511_; lean_object* v_readsFileName_x3f_2512_; uint8_t v_readsHanded_2513_; lean_object* v_readsStampsFileName_x3f_2514_; lean_object* v_ileanFileName_x3f_2515_; lean_object* v_cFileName_x3f_2516_; lean_object* v_bcFileName_x3f_2517_; uint8_t v_jsonOutput_2518_; lean_object* v_errorOnKinds_2519_; uint8_t v_printStats_2520_; uint8_t v_run_2521_; lean_object* v_incrSaveFileName_x3f_2522_; lean_object* v_incrLoadFileName_x3f_2523_; lean_object* v_incrHeaderSaveFileName_x3f_2524_; lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2532_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2492_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2493_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2494_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printLibDir_2495_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2496_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2497_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2498_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2499_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2500_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2501_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2502_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2503_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2504_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2505_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2506_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2507_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2508_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2509_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2510_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2511_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2512_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2513_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2514_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2515_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2516_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2517_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2518_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2519_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2520_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2521_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2522_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2523_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2524_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2532_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2532_ == 0)
{
v___x_2526_ = v_opts_1170_;
v_isShared_2527_ = v_isSharedCheck_2532_;
goto v_resetjp_2525_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2524_);
lean_inc(v_incrLoadFileName_x3f_2523_);
lean_inc(v_incrSaveFileName_x3f_2522_);
lean_inc(v_errorOnKinds_2519_);
lean_inc(v_bcFileName_x3f_2517_);
lean_inc(v_cFileName_x3f_2516_);
lean_inc(v_ileanFileName_x3f_2515_);
lean_inc(v_readsStampsFileName_x3f_2514_);
lean_inc(v_readsFileName_x3f_2512_);
lean_inc(v_qcontribReadback_x3f_2511_);
lean_inc(v_qtraceIdentity_x3f_2510_);
lean_inc(v_qtimesFileName_x3f_2509_);
lean_inc(v_qkeysFileName_x3f_2508_);
lean_inc(v_qcontribFileName_x3f_2507_);
lean_inc(v_qtraceFileName_x3f_2506_);
lean_inc(v_oleanFileName_x3f_2505_);
lean_inc(v_setupFileName_x3f_2504_);
lean_inc(v_rootDir_x3f_2503_);
lean_inc(v_opts_2500_);
lean_inc(v_forwardedArgs_2493_);
lean_inc(v_leanOpts_2492_);
lean_dec(v_opts_1170_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2532_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v___x_2529_; 
if (v_isShared_2527_ == 0)
{
v___x_2529_ = v___x_2526_;
goto v_reusejp_2528_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v_leanOpts_2492_);
lean_ctor_set(v_reuseFailAlloc_2531_, 1, v_forwardedArgs_2493_);
lean_ctor_set(v_reuseFailAlloc_2531_, 2, v_opts_2500_);
lean_ctor_set(v_reuseFailAlloc_2531_, 3, v_rootDir_x3f_2503_);
lean_ctor_set(v_reuseFailAlloc_2531_, 4, v_setupFileName_x3f_2504_);
lean_ctor_set(v_reuseFailAlloc_2531_, 5, v_oleanFileName_x3f_2505_);
lean_ctor_set(v_reuseFailAlloc_2531_, 6, v_qtraceFileName_x3f_2506_);
lean_ctor_set(v_reuseFailAlloc_2531_, 7, v_qcontribFileName_x3f_2507_);
lean_ctor_set(v_reuseFailAlloc_2531_, 8, v_qkeysFileName_x3f_2508_);
lean_ctor_set(v_reuseFailAlloc_2531_, 9, v_qtimesFileName_x3f_2509_);
lean_ctor_set(v_reuseFailAlloc_2531_, 10, v_qtraceIdentity_x3f_2510_);
lean_ctor_set(v_reuseFailAlloc_2531_, 11, v_qcontribReadback_x3f_2511_);
lean_ctor_set(v_reuseFailAlloc_2531_, 12, v_readsFileName_x3f_2512_);
lean_ctor_set(v_reuseFailAlloc_2531_, 13, v_readsStampsFileName_x3f_2514_);
lean_ctor_set(v_reuseFailAlloc_2531_, 14, v_ileanFileName_x3f_2515_);
lean_ctor_set(v_reuseFailAlloc_2531_, 15, v_cFileName_x3f_2516_);
lean_ctor_set(v_reuseFailAlloc_2531_, 16, v_bcFileName_x3f_2517_);
lean_ctor_set(v_reuseFailAlloc_2531_, 17, v_errorOnKinds_2519_);
lean_ctor_set(v_reuseFailAlloc_2531_, 18, v_incrSaveFileName_x3f_2522_);
lean_ctor_set(v_reuseFailAlloc_2531_, 19, v_incrLoadFileName_x3f_2523_);
lean_ctor_set(v_reuseFailAlloc_2531_, 20, v_incrHeaderSaveFileName_x3f_2524_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 8, v_component_2494_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 10, v_printLibDir_2495_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 11, v_useStdin_2496_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 12, v_onlyDeps_2497_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 13, v_onlySrcDeps_2498_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 14, v_depsJson_2499_);
lean_ctor_set_uint32(v_reuseFailAlloc_2531_, sizeof(void*)*21, v_trustLevel_2501_);
lean_ctor_set_uint32(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 4, v_numThreads_2502_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 15, v_readsHanded_2513_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 16, v_jsonOutput_2518_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 17, v_printStats_2520_);
lean_ctor_set_uint8(v_reuseFailAlloc_2531_, sizeof(void*)*21 + 18, v_run_2521_);
v___x_2529_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2528_;
}
v_reusejp_2528_:
{
lean_object* v___x_2530_; 
lean_ctor_set_uint8(v___x_2529_, sizeof(void*)*21 + 9, v___x_1641_);
v___x_2530_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2530_, 0, v___x_2529_);
return v___x_2530_;
}
}
}
}
else
{
lean_object* v_leanOpts_2533_; lean_object* v_forwardedArgs_2534_; uint8_t v_component_2535_; uint8_t v_printPrefix_2536_; uint8_t v_printLibDir_2537_; uint8_t v_useStdin_2538_; uint8_t v_onlyDeps_2539_; uint8_t v_onlySrcDeps_2540_; uint8_t v_depsJson_2541_; lean_object* v_opts_2542_; uint32_t v_trustLevel_2543_; uint32_t v_numThreads_2544_; lean_object* v_rootDir_x3f_2545_; lean_object* v_setupFileName_x3f_2546_; lean_object* v_oleanFileName_x3f_2547_; lean_object* v_qtraceFileName_x3f_2548_; lean_object* v_qcontribFileName_x3f_2549_; lean_object* v_qkeysFileName_x3f_2550_; lean_object* v_qtimesFileName_x3f_2551_; lean_object* v_qtraceIdentity_x3f_2552_; lean_object* v_qcontribReadback_x3f_2553_; lean_object* v_readsFileName_x3f_2554_; uint8_t v_readsHanded_2555_; lean_object* v_readsStampsFileName_x3f_2556_; lean_object* v_ileanFileName_x3f_2557_; lean_object* v_cFileName_x3f_2558_; lean_object* v_bcFileName_x3f_2559_; uint8_t v_jsonOutput_2560_; lean_object* v_errorOnKinds_2561_; uint8_t v_run_2562_; lean_object* v_incrSaveFileName_x3f_2563_; lean_object* v_incrLoadFileName_x3f_2564_; lean_object* v_incrHeaderSaveFileName_x3f_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2573_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2533_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2534_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2535_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2536_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2537_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2538_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2539_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2540_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2541_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2542_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2543_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2544_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2545_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2546_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2547_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2548_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2549_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2550_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2551_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2552_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2553_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2554_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2555_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2556_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2557_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2558_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2559_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2560_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2561_ = lean_ctor_get(v_opts_1170_, 17);
v_run_2562_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2563_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2564_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2565_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2573_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2573_ == 0)
{
v___x_2567_ = v_opts_1170_;
v_isShared_2568_ = v_isSharedCheck_2573_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2565_);
lean_inc(v_incrLoadFileName_x3f_2564_);
lean_inc(v_incrSaveFileName_x3f_2563_);
lean_inc(v_errorOnKinds_2561_);
lean_inc(v_bcFileName_x3f_2559_);
lean_inc(v_cFileName_x3f_2558_);
lean_inc(v_ileanFileName_x3f_2557_);
lean_inc(v_readsStampsFileName_x3f_2556_);
lean_inc(v_readsFileName_x3f_2554_);
lean_inc(v_qcontribReadback_x3f_2553_);
lean_inc(v_qtraceIdentity_x3f_2552_);
lean_inc(v_qtimesFileName_x3f_2551_);
lean_inc(v_qkeysFileName_x3f_2550_);
lean_inc(v_qcontribFileName_x3f_2549_);
lean_inc(v_qtraceFileName_x3f_2548_);
lean_inc(v_oleanFileName_x3f_2547_);
lean_inc(v_setupFileName_x3f_2546_);
lean_inc(v_rootDir_x3f_2545_);
lean_inc(v_opts_2542_);
lean_inc(v_forwardedArgs_2534_);
lean_inc(v_leanOpts_2533_);
lean_dec(v_opts_1170_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2573_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2568_ == 0)
{
v___x_2570_ = v___x_2567_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2572_; 
v_reuseFailAlloc_2572_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2572_, 0, v_leanOpts_2533_);
lean_ctor_set(v_reuseFailAlloc_2572_, 1, v_forwardedArgs_2534_);
lean_ctor_set(v_reuseFailAlloc_2572_, 2, v_opts_2542_);
lean_ctor_set(v_reuseFailAlloc_2572_, 3, v_rootDir_x3f_2545_);
lean_ctor_set(v_reuseFailAlloc_2572_, 4, v_setupFileName_x3f_2546_);
lean_ctor_set(v_reuseFailAlloc_2572_, 5, v_oleanFileName_x3f_2547_);
lean_ctor_set(v_reuseFailAlloc_2572_, 6, v_qtraceFileName_x3f_2548_);
lean_ctor_set(v_reuseFailAlloc_2572_, 7, v_qcontribFileName_x3f_2549_);
lean_ctor_set(v_reuseFailAlloc_2572_, 8, v_qkeysFileName_x3f_2550_);
lean_ctor_set(v_reuseFailAlloc_2572_, 9, v_qtimesFileName_x3f_2551_);
lean_ctor_set(v_reuseFailAlloc_2572_, 10, v_qtraceIdentity_x3f_2552_);
lean_ctor_set(v_reuseFailAlloc_2572_, 11, v_qcontribReadback_x3f_2553_);
lean_ctor_set(v_reuseFailAlloc_2572_, 12, v_readsFileName_x3f_2554_);
lean_ctor_set(v_reuseFailAlloc_2572_, 13, v_readsStampsFileName_x3f_2556_);
lean_ctor_set(v_reuseFailAlloc_2572_, 14, v_ileanFileName_x3f_2557_);
lean_ctor_set(v_reuseFailAlloc_2572_, 15, v_cFileName_x3f_2558_);
lean_ctor_set(v_reuseFailAlloc_2572_, 16, v_bcFileName_x3f_2559_);
lean_ctor_set(v_reuseFailAlloc_2572_, 17, v_errorOnKinds_2561_);
lean_ctor_set(v_reuseFailAlloc_2572_, 18, v_incrSaveFileName_x3f_2563_);
lean_ctor_set(v_reuseFailAlloc_2572_, 19, v_incrLoadFileName_x3f_2564_);
lean_ctor_set(v_reuseFailAlloc_2572_, 20, v_incrHeaderSaveFileName_x3f_2565_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 8, v_component_2535_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 9, v_printPrefix_2536_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 10, v_printLibDir_2537_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 11, v_useStdin_2538_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 12, v_onlyDeps_2539_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 13, v_onlySrcDeps_2540_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 14, v_depsJson_2541_);
lean_ctor_set_uint32(v_reuseFailAlloc_2572_, sizeof(void*)*21, v_trustLevel_2543_);
lean_ctor_set_uint32(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 4, v_numThreads_2544_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 15, v_readsHanded_2555_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 16, v_jsonOutput_2560_);
lean_ctor_set_uint8(v_reuseFailAlloc_2572_, sizeof(void*)*21 + 18, v_run_2562_);
v___x_2570_ = v_reuseFailAlloc_2572_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
lean_object* v___x_2571_; 
lean_ctor_set_uint8(v___x_2570_, sizeof(void*)*21 + 17, v___x_1639_);
v___x_2571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2571_, 0, v___x_2570_);
return v___x_2571_;
}
}
}
}
else
{
lean_object* v_leanOpts_2574_; lean_object* v_forwardedArgs_2575_; uint8_t v_component_2576_; uint8_t v_printPrefix_2577_; uint8_t v_printLibDir_2578_; uint8_t v_useStdin_2579_; uint8_t v_onlyDeps_2580_; uint8_t v_onlySrcDeps_2581_; uint8_t v_depsJson_2582_; lean_object* v_opts_2583_; uint32_t v_trustLevel_2584_; uint32_t v_numThreads_2585_; lean_object* v_rootDir_x3f_2586_; lean_object* v_setupFileName_x3f_2587_; lean_object* v_oleanFileName_x3f_2588_; lean_object* v_qtraceFileName_x3f_2589_; lean_object* v_qcontribFileName_x3f_2590_; lean_object* v_qkeysFileName_x3f_2591_; lean_object* v_qtimesFileName_x3f_2592_; lean_object* v_qtraceIdentity_x3f_2593_; lean_object* v_qcontribReadback_x3f_2594_; lean_object* v_readsFileName_x3f_2595_; uint8_t v_readsHanded_2596_; lean_object* v_readsStampsFileName_x3f_2597_; lean_object* v_ileanFileName_x3f_2598_; lean_object* v_cFileName_x3f_2599_; lean_object* v_bcFileName_x3f_2600_; lean_object* v_errorOnKinds_2601_; uint8_t v_printStats_2602_; uint8_t v_run_2603_; lean_object* v_incrSaveFileName_x3f_2604_; lean_object* v_incrLoadFileName_x3f_2605_; lean_object* v_incrHeaderSaveFileName_x3f_2606_; lean_object* v___x_2608_; uint8_t v_isShared_2609_; uint8_t v_isSharedCheck_2614_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2574_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2575_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2576_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2577_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2578_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2579_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2580_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2581_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2582_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2583_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2584_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2585_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2586_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2587_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2588_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2589_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2590_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2591_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2592_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2593_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2594_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2595_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2596_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2597_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2598_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2599_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2600_ = lean_ctor_get(v_opts_1170_, 16);
v_errorOnKinds_2601_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2602_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2603_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2604_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2605_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2606_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2614_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2608_ = v_opts_1170_;
v_isShared_2609_ = v_isSharedCheck_2614_;
goto v_resetjp_2607_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2606_);
lean_inc(v_incrLoadFileName_x3f_2605_);
lean_inc(v_incrSaveFileName_x3f_2604_);
lean_inc(v_errorOnKinds_2601_);
lean_inc(v_bcFileName_x3f_2600_);
lean_inc(v_cFileName_x3f_2599_);
lean_inc(v_ileanFileName_x3f_2598_);
lean_inc(v_readsStampsFileName_x3f_2597_);
lean_inc(v_readsFileName_x3f_2595_);
lean_inc(v_qcontribReadback_x3f_2594_);
lean_inc(v_qtraceIdentity_x3f_2593_);
lean_inc(v_qtimesFileName_x3f_2592_);
lean_inc(v_qkeysFileName_x3f_2591_);
lean_inc(v_qcontribFileName_x3f_2590_);
lean_inc(v_qtraceFileName_x3f_2589_);
lean_inc(v_oleanFileName_x3f_2588_);
lean_inc(v_setupFileName_x3f_2587_);
lean_inc(v_rootDir_x3f_2586_);
lean_inc(v_opts_2583_);
lean_inc(v_forwardedArgs_2575_);
lean_inc(v_leanOpts_2574_);
lean_dec(v_opts_1170_);
v___x_2608_ = lean_box(0);
v_isShared_2609_ = v_isSharedCheck_2614_;
goto v_resetjp_2607_;
}
v_resetjp_2607_:
{
lean_object* v___x_2611_; 
if (v_isShared_2609_ == 0)
{
v___x_2611_ = v___x_2608_;
goto v_reusejp_2610_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_leanOpts_2574_);
lean_ctor_set(v_reuseFailAlloc_2613_, 1, v_forwardedArgs_2575_);
lean_ctor_set(v_reuseFailAlloc_2613_, 2, v_opts_2583_);
lean_ctor_set(v_reuseFailAlloc_2613_, 3, v_rootDir_x3f_2586_);
lean_ctor_set(v_reuseFailAlloc_2613_, 4, v_setupFileName_x3f_2587_);
lean_ctor_set(v_reuseFailAlloc_2613_, 5, v_oleanFileName_x3f_2588_);
lean_ctor_set(v_reuseFailAlloc_2613_, 6, v_qtraceFileName_x3f_2589_);
lean_ctor_set(v_reuseFailAlloc_2613_, 7, v_qcontribFileName_x3f_2590_);
lean_ctor_set(v_reuseFailAlloc_2613_, 8, v_qkeysFileName_x3f_2591_);
lean_ctor_set(v_reuseFailAlloc_2613_, 9, v_qtimesFileName_x3f_2592_);
lean_ctor_set(v_reuseFailAlloc_2613_, 10, v_qtraceIdentity_x3f_2593_);
lean_ctor_set(v_reuseFailAlloc_2613_, 11, v_qcontribReadback_x3f_2594_);
lean_ctor_set(v_reuseFailAlloc_2613_, 12, v_readsFileName_x3f_2595_);
lean_ctor_set(v_reuseFailAlloc_2613_, 13, v_readsStampsFileName_x3f_2597_);
lean_ctor_set(v_reuseFailAlloc_2613_, 14, v_ileanFileName_x3f_2598_);
lean_ctor_set(v_reuseFailAlloc_2613_, 15, v_cFileName_x3f_2599_);
lean_ctor_set(v_reuseFailAlloc_2613_, 16, v_bcFileName_x3f_2600_);
lean_ctor_set(v_reuseFailAlloc_2613_, 17, v_errorOnKinds_2601_);
lean_ctor_set(v_reuseFailAlloc_2613_, 18, v_incrSaveFileName_x3f_2604_);
lean_ctor_set(v_reuseFailAlloc_2613_, 19, v_incrLoadFileName_x3f_2605_);
lean_ctor_set(v_reuseFailAlloc_2613_, 20, v_incrHeaderSaveFileName_x3f_2606_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 8, v_component_2576_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 9, v_printPrefix_2577_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 10, v_printLibDir_2578_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 11, v_useStdin_2579_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 12, v_onlyDeps_2580_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 13, v_onlySrcDeps_2581_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 14, v_depsJson_2582_);
lean_ctor_set_uint32(v_reuseFailAlloc_2613_, sizeof(void*)*21, v_trustLevel_2584_);
lean_ctor_set_uint32(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 4, v_numThreads_2585_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 15, v_readsHanded_2596_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 17, v_printStats_2602_);
lean_ctor_set_uint8(v_reuseFailAlloc_2613_, sizeof(void*)*21 + 18, v_run_2603_);
v___x_2611_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2610_;
}
v_reusejp_2610_:
{
lean_object* v___x_2612_; 
lean_ctor_set_uint8(v___x_2611_, sizeof(void*)*21 + 16, v___x_1637_);
v___x_2612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2612_, 0, v___x_2611_);
return v___x_2612_;
}
}
}
}
else
{
lean_object* v_leanOpts_2615_; lean_object* v_forwardedArgs_2616_; uint8_t v_component_2617_; uint8_t v_printPrefix_2618_; uint8_t v_printLibDir_2619_; uint8_t v_useStdin_2620_; uint8_t v_onlySrcDeps_2621_; lean_object* v_opts_2622_; uint32_t v_trustLevel_2623_; uint32_t v_numThreads_2624_; lean_object* v_rootDir_x3f_2625_; lean_object* v_setupFileName_x3f_2626_; lean_object* v_oleanFileName_x3f_2627_; lean_object* v_qtraceFileName_x3f_2628_; lean_object* v_qcontribFileName_x3f_2629_; lean_object* v_qkeysFileName_x3f_2630_; lean_object* v_qtimesFileName_x3f_2631_; lean_object* v_qtraceIdentity_x3f_2632_; lean_object* v_qcontribReadback_x3f_2633_; lean_object* v_readsFileName_x3f_2634_; uint8_t v_readsHanded_2635_; lean_object* v_readsStampsFileName_x3f_2636_; lean_object* v_ileanFileName_x3f_2637_; lean_object* v_cFileName_x3f_2638_; lean_object* v_bcFileName_x3f_2639_; uint8_t v_jsonOutput_2640_; lean_object* v_errorOnKinds_2641_; uint8_t v_printStats_2642_; uint8_t v_run_2643_; lean_object* v_incrSaveFileName_x3f_2644_; lean_object* v_incrLoadFileName_x3f_2645_; lean_object* v_incrHeaderSaveFileName_x3f_2646_; lean_object* v___x_2648_; uint8_t v_isShared_2649_; uint8_t v_isSharedCheck_2654_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2615_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2616_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2617_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2618_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2619_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2620_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlySrcDeps_2621_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_opts_2622_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2623_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2624_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2625_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2626_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2627_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2628_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2629_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2630_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2631_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2632_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2633_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2634_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2635_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2636_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2637_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2638_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2639_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2640_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2641_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2642_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2643_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2644_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2645_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2646_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2654_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2654_ == 0)
{
v___x_2648_ = v_opts_1170_;
v_isShared_2649_ = v_isSharedCheck_2654_;
goto v_resetjp_2647_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2646_);
lean_inc(v_incrLoadFileName_x3f_2645_);
lean_inc(v_incrSaveFileName_x3f_2644_);
lean_inc(v_errorOnKinds_2641_);
lean_inc(v_bcFileName_x3f_2639_);
lean_inc(v_cFileName_x3f_2638_);
lean_inc(v_ileanFileName_x3f_2637_);
lean_inc(v_readsStampsFileName_x3f_2636_);
lean_inc(v_readsFileName_x3f_2634_);
lean_inc(v_qcontribReadback_x3f_2633_);
lean_inc(v_qtraceIdentity_x3f_2632_);
lean_inc(v_qtimesFileName_x3f_2631_);
lean_inc(v_qkeysFileName_x3f_2630_);
lean_inc(v_qcontribFileName_x3f_2629_);
lean_inc(v_qtraceFileName_x3f_2628_);
lean_inc(v_oleanFileName_x3f_2627_);
lean_inc(v_setupFileName_x3f_2626_);
lean_inc(v_rootDir_x3f_2625_);
lean_inc(v_opts_2622_);
lean_inc(v_forwardedArgs_2616_);
lean_inc(v_leanOpts_2615_);
lean_dec(v_opts_1170_);
v___x_2648_ = lean_box(0);
v_isShared_2649_ = v_isSharedCheck_2654_;
goto v_resetjp_2647_;
}
v_resetjp_2647_:
{
lean_object* v___x_2651_; 
if (v_isShared_2649_ == 0)
{
v___x_2651_ = v___x_2648_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2653_; 
v_reuseFailAlloc_2653_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2653_, 0, v_leanOpts_2615_);
lean_ctor_set(v_reuseFailAlloc_2653_, 1, v_forwardedArgs_2616_);
lean_ctor_set(v_reuseFailAlloc_2653_, 2, v_opts_2622_);
lean_ctor_set(v_reuseFailAlloc_2653_, 3, v_rootDir_x3f_2625_);
lean_ctor_set(v_reuseFailAlloc_2653_, 4, v_setupFileName_x3f_2626_);
lean_ctor_set(v_reuseFailAlloc_2653_, 5, v_oleanFileName_x3f_2627_);
lean_ctor_set(v_reuseFailAlloc_2653_, 6, v_qtraceFileName_x3f_2628_);
lean_ctor_set(v_reuseFailAlloc_2653_, 7, v_qcontribFileName_x3f_2629_);
lean_ctor_set(v_reuseFailAlloc_2653_, 8, v_qkeysFileName_x3f_2630_);
lean_ctor_set(v_reuseFailAlloc_2653_, 9, v_qtimesFileName_x3f_2631_);
lean_ctor_set(v_reuseFailAlloc_2653_, 10, v_qtraceIdentity_x3f_2632_);
lean_ctor_set(v_reuseFailAlloc_2653_, 11, v_qcontribReadback_x3f_2633_);
lean_ctor_set(v_reuseFailAlloc_2653_, 12, v_readsFileName_x3f_2634_);
lean_ctor_set(v_reuseFailAlloc_2653_, 13, v_readsStampsFileName_x3f_2636_);
lean_ctor_set(v_reuseFailAlloc_2653_, 14, v_ileanFileName_x3f_2637_);
lean_ctor_set(v_reuseFailAlloc_2653_, 15, v_cFileName_x3f_2638_);
lean_ctor_set(v_reuseFailAlloc_2653_, 16, v_bcFileName_x3f_2639_);
lean_ctor_set(v_reuseFailAlloc_2653_, 17, v_errorOnKinds_2641_);
lean_ctor_set(v_reuseFailAlloc_2653_, 18, v_incrSaveFileName_x3f_2644_);
lean_ctor_set(v_reuseFailAlloc_2653_, 19, v_incrLoadFileName_x3f_2645_);
lean_ctor_set(v_reuseFailAlloc_2653_, 20, v_incrHeaderSaveFileName_x3f_2646_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 8, v_component_2617_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 9, v_printPrefix_2618_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 10, v_printLibDir_2619_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 11, v_useStdin_2620_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 13, v_onlySrcDeps_2621_);
lean_ctor_set_uint32(v_reuseFailAlloc_2653_, sizeof(void*)*21, v_trustLevel_2623_);
lean_ctor_set_uint32(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 4, v_numThreads_2624_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 15, v_readsHanded_2635_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 16, v_jsonOutput_2640_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 17, v_printStats_2642_);
lean_ctor_set_uint8(v_reuseFailAlloc_2653_, sizeof(void*)*21 + 18, v_run_2643_);
v___x_2651_ = v_reuseFailAlloc_2653_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
lean_object* v___x_2652_; 
lean_ctor_set_uint8(v___x_2651_, sizeof(void*)*21 + 12, v___x_1635_);
lean_ctor_set_uint8(v___x_2651_, sizeof(void*)*21 + 14, v___x_1635_);
v___x_2652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2652_, 0, v___x_2651_);
return v___x_2652_;
}
}
}
}
else
{
lean_object* v_leanOpts_2655_; lean_object* v_forwardedArgs_2656_; uint8_t v_component_2657_; uint8_t v_printPrefix_2658_; uint8_t v_printLibDir_2659_; uint8_t v_useStdin_2660_; uint8_t v_onlyDeps_2661_; uint8_t v_depsJson_2662_; lean_object* v_opts_2663_; uint32_t v_trustLevel_2664_; uint32_t v_numThreads_2665_; lean_object* v_rootDir_x3f_2666_; lean_object* v_setupFileName_x3f_2667_; lean_object* v_oleanFileName_x3f_2668_; lean_object* v_qtraceFileName_x3f_2669_; lean_object* v_qcontribFileName_x3f_2670_; lean_object* v_qkeysFileName_x3f_2671_; lean_object* v_qtimesFileName_x3f_2672_; lean_object* v_qtraceIdentity_x3f_2673_; lean_object* v_qcontribReadback_x3f_2674_; lean_object* v_readsFileName_x3f_2675_; uint8_t v_readsHanded_2676_; lean_object* v_readsStampsFileName_x3f_2677_; lean_object* v_ileanFileName_x3f_2678_; lean_object* v_cFileName_x3f_2679_; lean_object* v_bcFileName_x3f_2680_; uint8_t v_jsonOutput_2681_; lean_object* v_errorOnKinds_2682_; uint8_t v_printStats_2683_; uint8_t v_run_2684_; lean_object* v_incrSaveFileName_x3f_2685_; lean_object* v_incrLoadFileName_x3f_2686_; lean_object* v_incrHeaderSaveFileName_x3f_2687_; lean_object* v___x_2689_; uint8_t v_isShared_2690_; uint8_t v_isSharedCheck_2695_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2655_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2656_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2657_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2658_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2659_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2660_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2661_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_depsJson_2662_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2663_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2664_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2665_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2666_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2667_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2668_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2669_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2670_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2671_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2672_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2673_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2674_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2675_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2676_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2677_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2678_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2679_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2680_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2681_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2682_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2683_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2684_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2685_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2686_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2687_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2695_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2695_ == 0)
{
v___x_2689_ = v_opts_1170_;
v_isShared_2690_ = v_isSharedCheck_2695_;
goto v_resetjp_2688_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2687_);
lean_inc(v_incrLoadFileName_x3f_2686_);
lean_inc(v_incrSaveFileName_x3f_2685_);
lean_inc(v_errorOnKinds_2682_);
lean_inc(v_bcFileName_x3f_2680_);
lean_inc(v_cFileName_x3f_2679_);
lean_inc(v_ileanFileName_x3f_2678_);
lean_inc(v_readsStampsFileName_x3f_2677_);
lean_inc(v_readsFileName_x3f_2675_);
lean_inc(v_qcontribReadback_x3f_2674_);
lean_inc(v_qtraceIdentity_x3f_2673_);
lean_inc(v_qtimesFileName_x3f_2672_);
lean_inc(v_qkeysFileName_x3f_2671_);
lean_inc(v_qcontribFileName_x3f_2670_);
lean_inc(v_qtraceFileName_x3f_2669_);
lean_inc(v_oleanFileName_x3f_2668_);
lean_inc(v_setupFileName_x3f_2667_);
lean_inc(v_rootDir_x3f_2666_);
lean_inc(v_opts_2663_);
lean_inc(v_forwardedArgs_2656_);
lean_inc(v_leanOpts_2655_);
lean_dec(v_opts_1170_);
v___x_2689_ = lean_box(0);
v_isShared_2690_ = v_isSharedCheck_2695_;
goto v_resetjp_2688_;
}
v_resetjp_2688_:
{
lean_object* v___x_2692_; 
if (v_isShared_2690_ == 0)
{
v___x_2692_ = v___x_2689_;
goto v_reusejp_2691_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v_leanOpts_2655_);
lean_ctor_set(v_reuseFailAlloc_2694_, 1, v_forwardedArgs_2656_);
lean_ctor_set(v_reuseFailAlloc_2694_, 2, v_opts_2663_);
lean_ctor_set(v_reuseFailAlloc_2694_, 3, v_rootDir_x3f_2666_);
lean_ctor_set(v_reuseFailAlloc_2694_, 4, v_setupFileName_x3f_2667_);
lean_ctor_set(v_reuseFailAlloc_2694_, 5, v_oleanFileName_x3f_2668_);
lean_ctor_set(v_reuseFailAlloc_2694_, 6, v_qtraceFileName_x3f_2669_);
lean_ctor_set(v_reuseFailAlloc_2694_, 7, v_qcontribFileName_x3f_2670_);
lean_ctor_set(v_reuseFailAlloc_2694_, 8, v_qkeysFileName_x3f_2671_);
lean_ctor_set(v_reuseFailAlloc_2694_, 9, v_qtimesFileName_x3f_2672_);
lean_ctor_set(v_reuseFailAlloc_2694_, 10, v_qtraceIdentity_x3f_2673_);
lean_ctor_set(v_reuseFailAlloc_2694_, 11, v_qcontribReadback_x3f_2674_);
lean_ctor_set(v_reuseFailAlloc_2694_, 12, v_readsFileName_x3f_2675_);
lean_ctor_set(v_reuseFailAlloc_2694_, 13, v_readsStampsFileName_x3f_2677_);
lean_ctor_set(v_reuseFailAlloc_2694_, 14, v_ileanFileName_x3f_2678_);
lean_ctor_set(v_reuseFailAlloc_2694_, 15, v_cFileName_x3f_2679_);
lean_ctor_set(v_reuseFailAlloc_2694_, 16, v_bcFileName_x3f_2680_);
lean_ctor_set(v_reuseFailAlloc_2694_, 17, v_errorOnKinds_2682_);
lean_ctor_set(v_reuseFailAlloc_2694_, 18, v_incrSaveFileName_x3f_2685_);
lean_ctor_set(v_reuseFailAlloc_2694_, 19, v_incrLoadFileName_x3f_2686_);
lean_ctor_set(v_reuseFailAlloc_2694_, 20, v_incrHeaderSaveFileName_x3f_2687_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 8, v_component_2657_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 9, v_printPrefix_2658_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 10, v_printLibDir_2659_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 11, v_useStdin_2660_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 12, v_onlyDeps_2661_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 14, v_depsJson_2662_);
lean_ctor_set_uint32(v_reuseFailAlloc_2694_, sizeof(void*)*21, v_trustLevel_2664_);
lean_ctor_set_uint32(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 4, v_numThreads_2665_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 15, v_readsHanded_2676_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 16, v_jsonOutput_2681_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 17, v_printStats_2683_);
lean_ctor_set_uint8(v_reuseFailAlloc_2694_, sizeof(void*)*21 + 18, v_run_2684_);
v___x_2692_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2691_;
}
v_reusejp_2691_:
{
lean_object* v___x_2693_; 
lean_ctor_set_uint8(v___x_2692_, sizeof(void*)*21 + 13, v___x_1633_);
v___x_2693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2693_, 0, v___x_2692_);
return v___x_2693_;
}
}
}
}
else
{
lean_object* v_leanOpts_2696_; lean_object* v_forwardedArgs_2697_; uint8_t v_component_2698_; uint8_t v_printPrefix_2699_; uint8_t v_printLibDir_2700_; uint8_t v_useStdin_2701_; uint8_t v_onlySrcDeps_2702_; uint8_t v_depsJson_2703_; lean_object* v_opts_2704_; uint32_t v_trustLevel_2705_; uint32_t v_numThreads_2706_; lean_object* v_rootDir_x3f_2707_; lean_object* v_setupFileName_x3f_2708_; lean_object* v_oleanFileName_x3f_2709_; lean_object* v_qtraceFileName_x3f_2710_; lean_object* v_qcontribFileName_x3f_2711_; lean_object* v_qkeysFileName_x3f_2712_; lean_object* v_qtimesFileName_x3f_2713_; lean_object* v_qtraceIdentity_x3f_2714_; lean_object* v_qcontribReadback_x3f_2715_; lean_object* v_readsFileName_x3f_2716_; uint8_t v_readsHanded_2717_; lean_object* v_readsStampsFileName_x3f_2718_; lean_object* v_ileanFileName_x3f_2719_; lean_object* v_cFileName_x3f_2720_; lean_object* v_bcFileName_x3f_2721_; uint8_t v_jsonOutput_2722_; lean_object* v_errorOnKinds_2723_; uint8_t v_printStats_2724_; uint8_t v_run_2725_; lean_object* v_incrSaveFileName_x3f_2726_; lean_object* v_incrLoadFileName_x3f_2727_; lean_object* v_incrHeaderSaveFileName_x3f_2728_; lean_object* v___x_2730_; uint8_t v_isShared_2731_; uint8_t v_isSharedCheck_2736_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2696_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2697_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2698_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2699_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2700_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2701_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlySrcDeps_2702_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2703_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2704_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2705_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2706_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2707_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2708_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2709_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2710_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2711_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2712_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2713_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2714_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2715_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2716_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2717_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2718_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2719_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2720_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2721_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2722_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2723_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2724_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2725_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2726_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2727_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2728_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2736_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2730_ = v_opts_1170_;
v_isShared_2731_ = v_isSharedCheck_2736_;
goto v_resetjp_2729_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2728_);
lean_inc(v_incrLoadFileName_x3f_2727_);
lean_inc(v_incrSaveFileName_x3f_2726_);
lean_inc(v_errorOnKinds_2723_);
lean_inc(v_bcFileName_x3f_2721_);
lean_inc(v_cFileName_x3f_2720_);
lean_inc(v_ileanFileName_x3f_2719_);
lean_inc(v_readsStampsFileName_x3f_2718_);
lean_inc(v_readsFileName_x3f_2716_);
lean_inc(v_qcontribReadback_x3f_2715_);
lean_inc(v_qtraceIdentity_x3f_2714_);
lean_inc(v_qtimesFileName_x3f_2713_);
lean_inc(v_qkeysFileName_x3f_2712_);
lean_inc(v_qcontribFileName_x3f_2711_);
lean_inc(v_qtraceFileName_x3f_2710_);
lean_inc(v_oleanFileName_x3f_2709_);
lean_inc(v_setupFileName_x3f_2708_);
lean_inc(v_rootDir_x3f_2707_);
lean_inc(v_opts_2704_);
lean_inc(v_forwardedArgs_2697_);
lean_inc(v_leanOpts_2696_);
lean_dec(v_opts_1170_);
v___x_2730_ = lean_box(0);
v_isShared_2731_ = v_isSharedCheck_2736_;
goto v_resetjp_2729_;
}
v_resetjp_2729_:
{
lean_object* v___x_2733_; 
if (v_isShared_2731_ == 0)
{
v___x_2733_ = v___x_2730_;
goto v_reusejp_2732_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v_leanOpts_2696_);
lean_ctor_set(v_reuseFailAlloc_2735_, 1, v_forwardedArgs_2697_);
lean_ctor_set(v_reuseFailAlloc_2735_, 2, v_opts_2704_);
lean_ctor_set(v_reuseFailAlloc_2735_, 3, v_rootDir_x3f_2707_);
lean_ctor_set(v_reuseFailAlloc_2735_, 4, v_setupFileName_x3f_2708_);
lean_ctor_set(v_reuseFailAlloc_2735_, 5, v_oleanFileName_x3f_2709_);
lean_ctor_set(v_reuseFailAlloc_2735_, 6, v_qtraceFileName_x3f_2710_);
lean_ctor_set(v_reuseFailAlloc_2735_, 7, v_qcontribFileName_x3f_2711_);
lean_ctor_set(v_reuseFailAlloc_2735_, 8, v_qkeysFileName_x3f_2712_);
lean_ctor_set(v_reuseFailAlloc_2735_, 9, v_qtimesFileName_x3f_2713_);
lean_ctor_set(v_reuseFailAlloc_2735_, 10, v_qtraceIdentity_x3f_2714_);
lean_ctor_set(v_reuseFailAlloc_2735_, 11, v_qcontribReadback_x3f_2715_);
lean_ctor_set(v_reuseFailAlloc_2735_, 12, v_readsFileName_x3f_2716_);
lean_ctor_set(v_reuseFailAlloc_2735_, 13, v_readsStampsFileName_x3f_2718_);
lean_ctor_set(v_reuseFailAlloc_2735_, 14, v_ileanFileName_x3f_2719_);
lean_ctor_set(v_reuseFailAlloc_2735_, 15, v_cFileName_x3f_2720_);
lean_ctor_set(v_reuseFailAlloc_2735_, 16, v_bcFileName_x3f_2721_);
lean_ctor_set(v_reuseFailAlloc_2735_, 17, v_errorOnKinds_2723_);
lean_ctor_set(v_reuseFailAlloc_2735_, 18, v_incrSaveFileName_x3f_2726_);
lean_ctor_set(v_reuseFailAlloc_2735_, 19, v_incrLoadFileName_x3f_2727_);
lean_ctor_set(v_reuseFailAlloc_2735_, 20, v_incrHeaderSaveFileName_x3f_2728_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 8, v_component_2698_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 9, v_printPrefix_2699_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 10, v_printLibDir_2700_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 11, v_useStdin_2701_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 13, v_onlySrcDeps_2702_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 14, v_depsJson_2703_);
lean_ctor_set_uint32(v_reuseFailAlloc_2735_, sizeof(void*)*21, v_trustLevel_2705_);
lean_ctor_set_uint32(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 4, v_numThreads_2706_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 15, v_readsHanded_2717_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 16, v_jsonOutput_2722_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 17, v_printStats_2724_);
lean_ctor_set_uint8(v_reuseFailAlloc_2735_, sizeof(void*)*21 + 18, v_run_2725_);
v___x_2733_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2732_;
}
v_reusejp_2732_:
{
lean_object* v___x_2734_; 
lean_ctor_set_uint8(v___x_2733_, sizeof(void*)*21 + 12, v___x_1631_);
v___x_2734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2734_, 0, v___x_2733_);
return v___x_2734_;
}
}
}
}
else
{
lean_object* v_leanOpts_2737_; lean_object* v_forwardedArgs_2738_; uint8_t v_component_2739_; uint8_t v_printPrefix_2740_; uint8_t v_printLibDir_2741_; uint8_t v_useStdin_2742_; uint8_t v_onlyDeps_2743_; uint8_t v_onlySrcDeps_2744_; uint8_t v_depsJson_2745_; lean_object* v_opts_2746_; uint32_t v_trustLevel_2747_; uint32_t v_numThreads_2748_; lean_object* v_rootDir_x3f_2749_; lean_object* v_setupFileName_x3f_2750_; lean_object* v_oleanFileName_x3f_2751_; lean_object* v_qtraceFileName_x3f_2752_; lean_object* v_qcontribFileName_x3f_2753_; lean_object* v_qkeysFileName_x3f_2754_; lean_object* v_qtimesFileName_x3f_2755_; lean_object* v_qtraceIdentity_x3f_2756_; lean_object* v_qcontribReadback_x3f_2757_; lean_object* v_readsFileName_x3f_2758_; uint8_t v_readsHanded_2759_; lean_object* v_readsStampsFileName_x3f_2760_; lean_object* v_ileanFileName_x3f_2761_; lean_object* v_cFileName_x3f_2762_; lean_object* v_bcFileName_x3f_2763_; uint8_t v_jsonOutput_2764_; lean_object* v_errorOnKinds_2765_; uint8_t v_printStats_2766_; uint8_t v_run_2767_; lean_object* v_incrSaveFileName_x3f_2768_; lean_object* v_incrLoadFileName_x3f_2769_; lean_object* v_incrHeaderSaveFileName_x3f_2770_; lean_object* v___x_2772_; uint8_t v_isShared_2773_; uint8_t v_isSharedCheck_2780_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_2737_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2738_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2739_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2740_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2741_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2742_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2743_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2744_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2745_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2746_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2747_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2748_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2749_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2750_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2751_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2752_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2753_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2754_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2755_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2756_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2757_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2758_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2759_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2760_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2761_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2762_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2763_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2764_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2765_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2766_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2767_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2768_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2769_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2770_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2780_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2780_ == 0)
{
v___x_2772_ = v_opts_1170_;
v_isShared_2773_ = v_isSharedCheck_2780_;
goto v_resetjp_2771_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2770_);
lean_inc(v_incrLoadFileName_x3f_2769_);
lean_inc(v_incrSaveFileName_x3f_2768_);
lean_inc(v_errorOnKinds_2765_);
lean_inc(v_bcFileName_x3f_2763_);
lean_inc(v_cFileName_x3f_2762_);
lean_inc(v_ileanFileName_x3f_2761_);
lean_inc(v_readsStampsFileName_x3f_2760_);
lean_inc(v_readsFileName_x3f_2758_);
lean_inc(v_qcontribReadback_x3f_2757_);
lean_inc(v_qtraceIdentity_x3f_2756_);
lean_inc(v_qtimesFileName_x3f_2755_);
lean_inc(v_qkeysFileName_x3f_2754_);
lean_inc(v_qcontribFileName_x3f_2753_);
lean_inc(v_qtraceFileName_x3f_2752_);
lean_inc(v_oleanFileName_x3f_2751_);
lean_inc(v_setupFileName_x3f_2750_);
lean_inc(v_rootDir_x3f_2749_);
lean_inc(v_opts_2746_);
lean_inc(v_forwardedArgs_2738_);
lean_inc(v_leanOpts_2737_);
lean_dec(v_opts_1170_);
v___x_2772_ = lean_box(0);
v_isShared_2773_ = v_isSharedCheck_2780_;
goto v_resetjp_2771_;
}
v_resetjp_2771_:
{
lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2777_; 
v___x_2774_ = l___private_Lean_Shell_0__Lean_verbose;
v___x_2775_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_2737_, v___x_2774_, v___x_1627_);
if (v_isShared_2773_ == 0)
{
lean_ctor_set(v___x_2772_, 0, v___x_2775_);
v___x_2777_ = v___x_2772_;
goto v_reusejp_2776_;
}
else
{
lean_object* v_reuseFailAlloc_2779_; 
v_reuseFailAlloc_2779_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2779_, 0, v___x_2775_);
lean_ctor_set(v_reuseFailAlloc_2779_, 1, v_forwardedArgs_2738_);
lean_ctor_set(v_reuseFailAlloc_2779_, 2, v_opts_2746_);
lean_ctor_set(v_reuseFailAlloc_2779_, 3, v_rootDir_x3f_2749_);
lean_ctor_set(v_reuseFailAlloc_2779_, 4, v_setupFileName_x3f_2750_);
lean_ctor_set(v_reuseFailAlloc_2779_, 5, v_oleanFileName_x3f_2751_);
lean_ctor_set(v_reuseFailAlloc_2779_, 6, v_qtraceFileName_x3f_2752_);
lean_ctor_set(v_reuseFailAlloc_2779_, 7, v_qcontribFileName_x3f_2753_);
lean_ctor_set(v_reuseFailAlloc_2779_, 8, v_qkeysFileName_x3f_2754_);
lean_ctor_set(v_reuseFailAlloc_2779_, 9, v_qtimesFileName_x3f_2755_);
lean_ctor_set(v_reuseFailAlloc_2779_, 10, v_qtraceIdentity_x3f_2756_);
lean_ctor_set(v_reuseFailAlloc_2779_, 11, v_qcontribReadback_x3f_2757_);
lean_ctor_set(v_reuseFailAlloc_2779_, 12, v_readsFileName_x3f_2758_);
lean_ctor_set(v_reuseFailAlloc_2779_, 13, v_readsStampsFileName_x3f_2760_);
lean_ctor_set(v_reuseFailAlloc_2779_, 14, v_ileanFileName_x3f_2761_);
lean_ctor_set(v_reuseFailAlloc_2779_, 15, v_cFileName_x3f_2762_);
lean_ctor_set(v_reuseFailAlloc_2779_, 16, v_bcFileName_x3f_2763_);
lean_ctor_set(v_reuseFailAlloc_2779_, 17, v_errorOnKinds_2765_);
lean_ctor_set(v_reuseFailAlloc_2779_, 18, v_incrSaveFileName_x3f_2768_);
lean_ctor_set(v_reuseFailAlloc_2779_, 19, v_incrLoadFileName_x3f_2769_);
lean_ctor_set(v_reuseFailAlloc_2779_, 20, v_incrHeaderSaveFileName_x3f_2770_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 8, v_component_2739_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 9, v_printPrefix_2740_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 10, v_printLibDir_2741_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 11, v_useStdin_2742_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 12, v_onlyDeps_2743_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 13, v_onlySrcDeps_2744_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 14, v_depsJson_2745_);
lean_ctor_set_uint32(v_reuseFailAlloc_2779_, sizeof(void*)*21, v_trustLevel_2747_);
lean_ctor_set_uint32(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 4, v_numThreads_2748_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 15, v_readsHanded_2759_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 16, v_jsonOutput_2764_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 17, v_printStats_2766_);
lean_ctor_set_uint8(v_reuseFailAlloc_2779_, sizeof(void*)*21 + 18, v_run_2767_);
v___x_2777_ = v_reuseFailAlloc_2779_;
goto v_reusejp_2776_;
}
v_reusejp_2776_:
{
lean_object* v___x_2778_; 
v___x_2778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2778_, 0, v___x_2777_);
return v___x_2778_;
}
}
}
}
else
{
lean_object* v___x_2781_; lean_object* v___x_2782_; 
v___x_2781_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19));
v___x_2782_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2781_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2782_) == 0)
{
lean_object* v_a_2783_; lean_object* v___x_2785_; uint8_t v_isShared_2786_; uint8_t v_isSharedCheck_2845_; 
v_a_2783_ = lean_ctor_get(v___x_2782_, 0);
v_isSharedCheck_2845_ = !lean_is_exclusive(v___x_2782_);
if (v_isSharedCheck_2845_ == 0)
{
v___x_2785_ = v___x_2782_;
v_isShared_2786_ = v_isSharedCheck_2845_;
goto v_resetjp_2784_;
}
else
{
lean_inc(v_a_2783_);
lean_dec(v___x_2782_);
v___x_2785_ = lean_box(0);
v_isShared_2786_ = v_isSharedCheck_2845_;
goto v_resetjp_2784_;
}
v_resetjp_2784_:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; 
v___x_2787_ = lean_unsigned_to_nat(0u);
v___x_2788_ = lean_string_utf8_byte_size(v_a_2783_);
lean_inc(v_a_2783_);
v___x_2789_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2789_, 0, v_a_2783_);
lean_ctor_set(v___x_2789_, 1, v___x_2787_);
lean_ctor_set(v___x_2789_, 2, v___x_2788_);
v___x_2790_ = l_String_Slice_toNat_x3f(v___x_2789_);
lean_dec_ref_known(v___x_2789_, 3);
if (lean_obj_tag(v___x_2790_) == 1)
{
lean_object* v_val_2791_; lean_object* v___x_2792_; uint8_t v___x_2793_; 
v_val_2791_ = lean_ctor_get(v___x_2790_, 0);
lean_inc(v_val_2791_);
lean_dec_ref_known(v___x_2790_, 1);
v___x_2792_ = lean_cstr_to_nat("4294967296");
v___x_2793_ = lean_nat_dec_lt(v_val_2791_, v___x_2792_);
if (v___x_2793_ == 0)
{
lean_object* v___x_2794_; lean_object* v___x_2795_; 
lean_dec(v_val_2791_);
lean_del_object(v___x_2785_);
lean_dec(v_a_2783_);
lean_dec_ref(v_opts_1170_);
v___x_2794_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20));
v___x_2795_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2794_);
lean_dec_ref(v___x_2795_);
goto v___jp_1261_;
}
else
{
lean_object* v_leanOpts_2796_; lean_object* v_forwardedArgs_2797_; uint8_t v_component_2798_; uint8_t v_printPrefix_2799_; uint8_t v_printLibDir_2800_; uint8_t v_useStdin_2801_; uint8_t v_onlyDeps_2802_; uint8_t v_onlySrcDeps_2803_; uint8_t v_depsJson_2804_; lean_object* v_opts_2805_; uint32_t v_numThreads_2806_; lean_object* v_rootDir_x3f_2807_; lean_object* v_setupFileName_x3f_2808_; lean_object* v_oleanFileName_x3f_2809_; lean_object* v_qtraceFileName_x3f_2810_; lean_object* v_qcontribFileName_x3f_2811_; lean_object* v_qkeysFileName_x3f_2812_; lean_object* v_qtimesFileName_x3f_2813_; lean_object* v_qtraceIdentity_x3f_2814_; lean_object* v_qcontribReadback_x3f_2815_; lean_object* v_readsFileName_x3f_2816_; uint8_t v_readsHanded_2817_; lean_object* v_readsStampsFileName_x3f_2818_; lean_object* v_ileanFileName_x3f_2819_; lean_object* v_cFileName_x3f_2820_; lean_object* v_bcFileName_x3f_2821_; uint8_t v_jsonOutput_2822_; lean_object* v_errorOnKinds_2823_; uint8_t v_printStats_2824_; uint8_t v_run_2825_; lean_object* v_incrSaveFileName_x3f_2826_; lean_object* v_incrLoadFileName_x3f_2827_; lean_object* v_incrHeaderSaveFileName_x3f_2828_; lean_object* v___x_2830_; uint8_t v_isShared_2831_; uint8_t v_isSharedCheck_2842_; 
v_leanOpts_2796_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2797_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2798_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2799_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2800_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2801_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2802_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2803_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2804_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2805_ = lean_ctor_get(v_opts_1170_, 2);
v_numThreads_2806_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2807_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2808_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2809_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2810_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2811_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2812_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2813_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2814_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2815_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2816_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2817_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2818_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2819_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2820_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2821_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2822_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2823_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2824_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2825_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2826_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2827_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2828_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2842_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2830_ = v_opts_1170_;
v_isShared_2831_ = v_isSharedCheck_2842_;
goto v_resetjp_2829_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2828_);
lean_inc(v_incrLoadFileName_x3f_2827_);
lean_inc(v_incrSaveFileName_x3f_2826_);
lean_inc(v_errorOnKinds_2823_);
lean_inc(v_bcFileName_x3f_2821_);
lean_inc(v_cFileName_x3f_2820_);
lean_inc(v_ileanFileName_x3f_2819_);
lean_inc(v_readsStampsFileName_x3f_2818_);
lean_inc(v_readsFileName_x3f_2816_);
lean_inc(v_qcontribReadback_x3f_2815_);
lean_inc(v_qtraceIdentity_x3f_2814_);
lean_inc(v_qtimesFileName_x3f_2813_);
lean_inc(v_qkeysFileName_x3f_2812_);
lean_inc(v_qcontribFileName_x3f_2811_);
lean_inc(v_qtraceFileName_x3f_2810_);
lean_inc(v_oleanFileName_x3f_2809_);
lean_inc(v_setupFileName_x3f_2808_);
lean_inc(v_rootDir_x3f_2807_);
lean_inc(v_opts_2805_);
lean_inc(v_forwardedArgs_2797_);
lean_inc(v_leanOpts_2796_);
lean_dec(v_opts_1170_);
v___x_2830_ = lean_box(0);
v_isShared_2831_ = v_isSharedCheck_2842_;
goto v_resetjp_2829_;
}
v_resetjp_2829_:
{
uint32_t v___x_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2837_; 
v___x_2832_ = lean_uint32_of_nat(v_val_2791_);
lean_dec(v_val_2791_);
v___x_2833_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21));
v___x_2834_ = lean_string_append(v___x_2833_, v_a_2783_);
lean_dec(v_a_2783_);
v___x_2835_ = lean_array_push(v_forwardedArgs_2797_, v___x_2834_);
if (v_isShared_2831_ == 0)
{
lean_ctor_set(v___x_2830_, 1, v___x_2835_);
v___x_2837_ = v___x_2830_;
goto v_reusejp_2836_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_leanOpts_2796_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v___x_2835_);
lean_ctor_set(v_reuseFailAlloc_2841_, 2, v_opts_2805_);
lean_ctor_set(v_reuseFailAlloc_2841_, 3, v_rootDir_x3f_2807_);
lean_ctor_set(v_reuseFailAlloc_2841_, 4, v_setupFileName_x3f_2808_);
lean_ctor_set(v_reuseFailAlloc_2841_, 5, v_oleanFileName_x3f_2809_);
lean_ctor_set(v_reuseFailAlloc_2841_, 6, v_qtraceFileName_x3f_2810_);
lean_ctor_set(v_reuseFailAlloc_2841_, 7, v_qcontribFileName_x3f_2811_);
lean_ctor_set(v_reuseFailAlloc_2841_, 8, v_qkeysFileName_x3f_2812_);
lean_ctor_set(v_reuseFailAlloc_2841_, 9, v_qtimesFileName_x3f_2813_);
lean_ctor_set(v_reuseFailAlloc_2841_, 10, v_qtraceIdentity_x3f_2814_);
lean_ctor_set(v_reuseFailAlloc_2841_, 11, v_qcontribReadback_x3f_2815_);
lean_ctor_set(v_reuseFailAlloc_2841_, 12, v_readsFileName_x3f_2816_);
lean_ctor_set(v_reuseFailAlloc_2841_, 13, v_readsStampsFileName_x3f_2818_);
lean_ctor_set(v_reuseFailAlloc_2841_, 14, v_ileanFileName_x3f_2819_);
lean_ctor_set(v_reuseFailAlloc_2841_, 15, v_cFileName_x3f_2820_);
lean_ctor_set(v_reuseFailAlloc_2841_, 16, v_bcFileName_x3f_2821_);
lean_ctor_set(v_reuseFailAlloc_2841_, 17, v_errorOnKinds_2823_);
lean_ctor_set(v_reuseFailAlloc_2841_, 18, v_incrSaveFileName_x3f_2826_);
lean_ctor_set(v_reuseFailAlloc_2841_, 19, v_incrLoadFileName_x3f_2827_);
lean_ctor_set(v_reuseFailAlloc_2841_, 20, v_incrHeaderSaveFileName_x3f_2828_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 8, v_component_2798_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 9, v_printPrefix_2799_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 10, v_printLibDir_2800_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 11, v_useStdin_2801_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 12, v_onlyDeps_2802_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 13, v_onlySrcDeps_2803_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 14, v_depsJson_2804_);
lean_ctor_set_uint32(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 4, v_numThreads_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 15, v_readsHanded_2817_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 16, v_jsonOutput_2822_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 17, v_printStats_2824_);
lean_ctor_set_uint8(v_reuseFailAlloc_2841_, sizeof(void*)*21 + 18, v_run_2825_);
v___x_2837_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2836_;
}
v_reusejp_2836_:
{
lean_object* v___x_2839_; 
lean_ctor_set_uint32(v___x_2837_, sizeof(void*)*21, v___x_2832_);
if (v_isShared_2786_ == 0)
{
lean_ctor_set(v___x_2785_, 0, v___x_2837_);
v___x_2839_ = v___x_2785_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2840_; 
v_reuseFailAlloc_2840_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2840_, 0, v___x_2837_);
v___x_2839_ = v_reuseFailAlloc_2840_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
return v___x_2839_;
}
}
}
}
}
else
{
lean_object* v___x_2843_; lean_object* v___x_2844_; 
lean_dec(v___x_2790_);
lean_del_object(v___x_2785_);
lean_dec(v_a_2783_);
lean_dec_ref(v_opts_1170_);
v___x_2843_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22));
v___x_2844_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2843_);
lean_dec_ref(v___x_2844_);
goto v___jp_1264_;
}
}
}
else
{
lean_object* v_a_2846_; lean_object* v___x_2850_; lean_object* v___x_2851_; 
lean_dec_ref(v_opts_1170_);
v_a_2846_ = lean_ctor_get(v___x_2782_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v___x_2782_, 1);
v___x_2850_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2851_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2850_);
lean_dec_ref(v___x_2851_);
goto v___jp_2847_;
v___jp_2847_:
{
lean_object* v___x_2848_; lean_object* v___x_2849_; 
v___x_2848_ = lean_io_error_to_string(v_a_2846_);
v___x_2849_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2848_);
lean_dec_ref(v___x_2849_);
goto v___jp_1258_;
}
}
}
}
else
{
lean_object* v___x_2852_; lean_object* v___x_2853_; 
v___x_2852_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23));
v___x_2853_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2852_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2853_) == 0)
{
lean_object* v_a_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2914_; 
v_a_2854_ = lean_ctor_get(v___x_2853_, 0);
v_isSharedCheck_2914_ = !lean_is_exclusive(v___x_2853_);
if (v_isSharedCheck_2914_ == 0)
{
v___x_2856_ = v___x_2853_;
v_isShared_2857_ = v_isSharedCheck_2914_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_a_2854_);
lean_dec(v___x_2853_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2914_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; 
v___x_2858_ = lean_unsigned_to_nat(0u);
v___x_2859_ = lean_string_utf8_byte_size(v_a_2854_);
lean_inc(v_a_2854_);
v___x_2860_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2860_, 0, v_a_2854_);
lean_ctor_set(v___x_2860_, 1, v___x_2858_);
lean_ctor_set(v___x_2860_, 2, v___x_2859_);
v___x_2861_ = l_String_Slice_toNat_x3f(v___x_2860_);
lean_dec_ref_known(v___x_2860_, 3);
if (lean_obj_tag(v___x_2861_) == 1)
{
lean_object* v_val_2862_; lean_object* v_leanOpts_2863_; lean_object* v_forwardedArgs_2864_; uint8_t v_component_2865_; uint8_t v_printPrefix_2866_; uint8_t v_printLibDir_2867_; uint8_t v_useStdin_2868_; uint8_t v_onlyDeps_2869_; uint8_t v_onlySrcDeps_2870_; uint8_t v_depsJson_2871_; lean_object* v_opts_2872_; uint32_t v_trustLevel_2873_; uint32_t v_numThreads_2874_; lean_object* v_rootDir_x3f_2875_; lean_object* v_setupFileName_x3f_2876_; lean_object* v_oleanFileName_x3f_2877_; lean_object* v_qtraceFileName_x3f_2878_; lean_object* v_qcontribFileName_x3f_2879_; lean_object* v_qkeysFileName_x3f_2880_; lean_object* v_qtimesFileName_x3f_2881_; lean_object* v_qtraceIdentity_x3f_2882_; lean_object* v_qcontribReadback_x3f_2883_; lean_object* v_readsFileName_x3f_2884_; uint8_t v_readsHanded_2885_; lean_object* v_readsStampsFileName_x3f_2886_; lean_object* v_ileanFileName_x3f_2887_; lean_object* v_cFileName_x3f_2888_; lean_object* v_bcFileName_x3f_2889_; uint8_t v_jsonOutput_2890_; lean_object* v_errorOnKinds_2891_; uint8_t v_printStats_2892_; uint8_t v_run_2893_; lean_object* v_incrSaveFileName_x3f_2894_; lean_object* v_incrLoadFileName_x3f_2895_; lean_object* v_incrHeaderSaveFileName_x3f_2896_; lean_object* v___x_2898_; uint8_t v_isShared_2899_; uint8_t v_isSharedCheck_2911_; 
v_val_2862_ = lean_ctor_get(v___x_2861_, 0);
lean_inc(v_val_2862_);
lean_dec_ref_known(v___x_2861_, 1);
v_leanOpts_2863_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2864_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2865_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2866_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2867_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2868_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2869_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2870_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2871_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2872_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2873_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2874_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2875_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2876_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2877_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2878_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2879_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2880_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2881_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2882_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2883_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2884_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2885_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2886_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2887_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2888_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2889_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2890_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2891_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2892_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2893_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2894_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2895_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2896_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2911_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2911_ == 0)
{
v___x_2898_ = v_opts_1170_;
v_isShared_2899_ = v_isSharedCheck_2911_;
goto v_resetjp_2897_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2896_);
lean_inc(v_incrLoadFileName_x3f_2895_);
lean_inc(v_incrSaveFileName_x3f_2894_);
lean_inc(v_errorOnKinds_2891_);
lean_inc(v_bcFileName_x3f_2889_);
lean_inc(v_cFileName_x3f_2888_);
lean_inc(v_ileanFileName_x3f_2887_);
lean_inc(v_readsStampsFileName_x3f_2886_);
lean_inc(v_readsFileName_x3f_2884_);
lean_inc(v_qcontribReadback_x3f_2883_);
lean_inc(v_qtraceIdentity_x3f_2882_);
lean_inc(v_qtimesFileName_x3f_2881_);
lean_inc(v_qkeysFileName_x3f_2880_);
lean_inc(v_qcontribFileName_x3f_2879_);
lean_inc(v_qtraceFileName_x3f_2878_);
lean_inc(v_oleanFileName_x3f_2877_);
lean_inc(v_setupFileName_x3f_2876_);
lean_inc(v_rootDir_x3f_2875_);
lean_inc(v_opts_2872_);
lean_inc(v_forwardedArgs_2864_);
lean_inc(v_leanOpts_2863_);
lean_dec(v_opts_1170_);
v___x_2898_ = lean_box(0);
v_isShared_2899_ = v_isSharedCheck_2911_;
goto v_resetjp_2897_;
}
v_resetjp_2897_:
{
lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2906_; 
v___x_2900_ = l___private_Lean_Shell_0__Lean_timeout;
v___x_2901_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v_leanOpts_2863_, v___x_2900_, v_val_2862_);
v___x_2902_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24));
v___x_2903_ = lean_string_append(v___x_2902_, v_a_2854_);
lean_dec(v_a_2854_);
v___x_2904_ = lean_array_push(v_forwardedArgs_2864_, v___x_2903_);
if (v_isShared_2899_ == 0)
{
lean_ctor_set(v___x_2898_, 1, v___x_2904_);
lean_ctor_set(v___x_2898_, 0, v___x_2901_);
v___x_2906_ = v___x_2898_;
goto v_reusejp_2905_;
}
else
{
lean_object* v_reuseFailAlloc_2910_; 
v_reuseFailAlloc_2910_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2910_, 0, v___x_2901_);
lean_ctor_set(v_reuseFailAlloc_2910_, 1, v___x_2904_);
lean_ctor_set(v_reuseFailAlloc_2910_, 2, v_opts_2872_);
lean_ctor_set(v_reuseFailAlloc_2910_, 3, v_rootDir_x3f_2875_);
lean_ctor_set(v_reuseFailAlloc_2910_, 4, v_setupFileName_x3f_2876_);
lean_ctor_set(v_reuseFailAlloc_2910_, 5, v_oleanFileName_x3f_2877_);
lean_ctor_set(v_reuseFailAlloc_2910_, 6, v_qtraceFileName_x3f_2878_);
lean_ctor_set(v_reuseFailAlloc_2910_, 7, v_qcontribFileName_x3f_2879_);
lean_ctor_set(v_reuseFailAlloc_2910_, 8, v_qkeysFileName_x3f_2880_);
lean_ctor_set(v_reuseFailAlloc_2910_, 9, v_qtimesFileName_x3f_2881_);
lean_ctor_set(v_reuseFailAlloc_2910_, 10, v_qtraceIdentity_x3f_2882_);
lean_ctor_set(v_reuseFailAlloc_2910_, 11, v_qcontribReadback_x3f_2883_);
lean_ctor_set(v_reuseFailAlloc_2910_, 12, v_readsFileName_x3f_2884_);
lean_ctor_set(v_reuseFailAlloc_2910_, 13, v_readsStampsFileName_x3f_2886_);
lean_ctor_set(v_reuseFailAlloc_2910_, 14, v_ileanFileName_x3f_2887_);
lean_ctor_set(v_reuseFailAlloc_2910_, 15, v_cFileName_x3f_2888_);
lean_ctor_set(v_reuseFailAlloc_2910_, 16, v_bcFileName_x3f_2889_);
lean_ctor_set(v_reuseFailAlloc_2910_, 17, v_errorOnKinds_2891_);
lean_ctor_set(v_reuseFailAlloc_2910_, 18, v_incrSaveFileName_x3f_2894_);
lean_ctor_set(v_reuseFailAlloc_2910_, 19, v_incrLoadFileName_x3f_2895_);
lean_ctor_set(v_reuseFailAlloc_2910_, 20, v_incrHeaderSaveFileName_x3f_2896_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 8, v_component_2865_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 9, v_printPrefix_2866_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 10, v_printLibDir_2867_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 11, v_useStdin_2868_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 12, v_onlyDeps_2869_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 13, v_onlySrcDeps_2870_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 14, v_depsJson_2871_);
lean_ctor_set_uint32(v_reuseFailAlloc_2910_, sizeof(void*)*21, v_trustLevel_2873_);
lean_ctor_set_uint32(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 4, v_numThreads_2874_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 15, v_readsHanded_2885_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 16, v_jsonOutput_2890_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 17, v_printStats_2892_);
lean_ctor_set_uint8(v_reuseFailAlloc_2910_, sizeof(void*)*21 + 18, v_run_2893_);
v___x_2906_ = v_reuseFailAlloc_2910_;
goto v_reusejp_2905_;
}
v_reusejp_2905_:
{
lean_object* v___x_2908_; 
if (v_isShared_2857_ == 0)
{
lean_ctor_set(v___x_2856_, 0, v___x_2906_);
v___x_2908_ = v___x_2856_;
goto v_reusejp_2907_;
}
else
{
lean_object* v_reuseFailAlloc_2909_; 
v_reuseFailAlloc_2909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2909_, 0, v___x_2906_);
v___x_2908_ = v_reuseFailAlloc_2909_;
goto v_reusejp_2907_;
}
v_reusejp_2907_:
{
return v___x_2908_;
}
}
}
}
else
{
lean_object* v___x_2912_; lean_object* v___x_2913_; 
lean_dec(v___x_2861_);
lean_del_object(v___x_2856_);
lean_dec(v_a_2854_);
lean_dec_ref(v_opts_1170_);
v___x_2912_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25));
v___x_2913_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2912_);
lean_dec_ref(v___x_2913_);
goto v___jp_1469_;
}
}
}
else
{
lean_object* v_a_2915_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
lean_dec_ref(v_opts_1170_);
v_a_2915_ = lean_ctor_get(v___x_2853_, 0);
lean_inc(v_a_2915_);
lean_dec_ref_known(v___x_2853_, 1);
v___x_2919_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2920_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2919_);
lean_dec_ref(v___x_2920_);
goto v___jp_2916_;
v___jp_2916_:
{
lean_object* v___x_2917_; lean_object* v___x_2918_; 
v___x_2917_ = lean_io_error_to_string(v_a_2915_);
v___x_2918_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2917_);
lean_dec_ref(v___x_2918_);
goto v___jp_1466_;
}
}
}
}
else
{
lean_object* v___x_2921_; lean_object* v___x_2922_; 
v___x_2921_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26));
v___x_2922_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2921_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2922_) == 0)
{
lean_object* v_a_2923_; lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2983_; 
v_a_2923_ = lean_ctor_get(v___x_2922_, 0);
v_isSharedCheck_2983_ = !lean_is_exclusive(v___x_2922_);
if (v_isSharedCheck_2983_ == 0)
{
v___x_2925_ = v___x_2922_;
v_isShared_2926_ = v_isSharedCheck_2983_;
goto v_resetjp_2924_;
}
else
{
lean_inc(v_a_2923_);
lean_dec(v___x_2922_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2983_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; 
v___x_2927_ = lean_unsigned_to_nat(0u);
v___x_2928_ = lean_string_utf8_byte_size(v_a_2923_);
lean_inc(v_a_2923_);
v___x_2929_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2929_, 0, v_a_2923_);
lean_ctor_set(v___x_2929_, 1, v___x_2927_);
lean_ctor_set(v___x_2929_, 2, v___x_2928_);
v___x_2930_ = l_String_Slice_toNat_x3f(v___x_2929_);
lean_dec_ref_known(v___x_2929_, 3);
if (lean_obj_tag(v___x_2930_) == 1)
{
lean_object* v_val_2931_; lean_object* v_leanOpts_2932_; lean_object* v_forwardedArgs_2933_; uint8_t v_component_2934_; uint8_t v_printPrefix_2935_; uint8_t v_printLibDir_2936_; uint8_t v_useStdin_2937_; uint8_t v_onlyDeps_2938_; uint8_t v_onlySrcDeps_2939_; uint8_t v_depsJson_2940_; lean_object* v_opts_2941_; uint32_t v_trustLevel_2942_; uint32_t v_numThreads_2943_; lean_object* v_rootDir_x3f_2944_; lean_object* v_setupFileName_x3f_2945_; lean_object* v_oleanFileName_x3f_2946_; lean_object* v_qtraceFileName_x3f_2947_; lean_object* v_qcontribFileName_x3f_2948_; lean_object* v_qkeysFileName_x3f_2949_; lean_object* v_qtimesFileName_x3f_2950_; lean_object* v_qtraceIdentity_x3f_2951_; lean_object* v_qcontribReadback_x3f_2952_; lean_object* v_readsFileName_x3f_2953_; uint8_t v_readsHanded_2954_; lean_object* v_readsStampsFileName_x3f_2955_; lean_object* v_ileanFileName_x3f_2956_; lean_object* v_cFileName_x3f_2957_; lean_object* v_bcFileName_x3f_2958_; uint8_t v_jsonOutput_2959_; lean_object* v_errorOnKinds_2960_; uint8_t v_printStats_2961_; uint8_t v_run_2962_; lean_object* v_incrSaveFileName_x3f_2963_; lean_object* v_incrLoadFileName_x3f_2964_; lean_object* v_incrHeaderSaveFileName_x3f_2965_; lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_2980_; 
v_val_2931_ = lean_ctor_get(v___x_2930_, 0);
lean_inc(v_val_2931_);
lean_dec_ref_known(v___x_2930_, 1);
v_leanOpts_2932_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2933_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2934_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2935_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_2936_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_2937_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_2938_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_2939_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_2940_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_2941_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_2942_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_2943_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_2944_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_2945_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_2946_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_2947_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_2948_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_2949_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_2950_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_2951_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_2952_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_2953_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_2954_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_2955_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_2956_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_2957_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_2958_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_2959_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_2960_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_2961_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_2962_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_2963_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_2964_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_2965_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_2980_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2967_ = v_opts_1170_;
v_isShared_2968_ = v_isSharedCheck_2980_;
goto v_resetjp_2966_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2965_);
lean_inc(v_incrLoadFileName_x3f_2964_);
lean_inc(v_incrSaveFileName_x3f_2963_);
lean_inc(v_errorOnKinds_2960_);
lean_inc(v_bcFileName_x3f_2958_);
lean_inc(v_cFileName_x3f_2957_);
lean_inc(v_ileanFileName_x3f_2956_);
lean_inc(v_readsStampsFileName_x3f_2955_);
lean_inc(v_readsFileName_x3f_2953_);
lean_inc(v_qcontribReadback_x3f_2952_);
lean_inc(v_qtraceIdentity_x3f_2951_);
lean_inc(v_qtimesFileName_x3f_2950_);
lean_inc(v_qkeysFileName_x3f_2949_);
lean_inc(v_qcontribFileName_x3f_2948_);
lean_inc(v_qtraceFileName_x3f_2947_);
lean_inc(v_oleanFileName_x3f_2946_);
lean_inc(v_setupFileName_x3f_2945_);
lean_inc(v_rootDir_x3f_2944_);
lean_inc(v_opts_2941_);
lean_inc(v_forwardedArgs_2933_);
lean_inc(v_leanOpts_2932_);
lean_dec(v_opts_1170_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_2980_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2975_; 
v___x_2969_ = l___private_Lean_Shell_0__Lean_maxMemory;
v___x_2970_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v_leanOpts_2932_, v___x_2969_, v_val_2931_);
v___x_2971_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27));
v___x_2972_ = lean_string_append(v___x_2971_, v_a_2923_);
lean_dec(v_a_2923_);
v___x_2973_ = lean_array_push(v_forwardedArgs_2933_, v___x_2972_);
if (v_isShared_2968_ == 0)
{
lean_ctor_set(v___x_2967_, 1, v___x_2973_);
lean_ctor_set(v___x_2967_, 0, v___x_2970_);
v___x_2975_ = v___x_2967_;
goto v_reusejp_2974_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v___x_2970_);
lean_ctor_set(v_reuseFailAlloc_2979_, 1, v___x_2973_);
lean_ctor_set(v_reuseFailAlloc_2979_, 2, v_opts_2941_);
lean_ctor_set(v_reuseFailAlloc_2979_, 3, v_rootDir_x3f_2944_);
lean_ctor_set(v_reuseFailAlloc_2979_, 4, v_setupFileName_x3f_2945_);
lean_ctor_set(v_reuseFailAlloc_2979_, 5, v_oleanFileName_x3f_2946_);
lean_ctor_set(v_reuseFailAlloc_2979_, 6, v_qtraceFileName_x3f_2947_);
lean_ctor_set(v_reuseFailAlloc_2979_, 7, v_qcontribFileName_x3f_2948_);
lean_ctor_set(v_reuseFailAlloc_2979_, 8, v_qkeysFileName_x3f_2949_);
lean_ctor_set(v_reuseFailAlloc_2979_, 9, v_qtimesFileName_x3f_2950_);
lean_ctor_set(v_reuseFailAlloc_2979_, 10, v_qtraceIdentity_x3f_2951_);
lean_ctor_set(v_reuseFailAlloc_2979_, 11, v_qcontribReadback_x3f_2952_);
lean_ctor_set(v_reuseFailAlloc_2979_, 12, v_readsFileName_x3f_2953_);
lean_ctor_set(v_reuseFailAlloc_2979_, 13, v_readsStampsFileName_x3f_2955_);
lean_ctor_set(v_reuseFailAlloc_2979_, 14, v_ileanFileName_x3f_2956_);
lean_ctor_set(v_reuseFailAlloc_2979_, 15, v_cFileName_x3f_2957_);
lean_ctor_set(v_reuseFailAlloc_2979_, 16, v_bcFileName_x3f_2958_);
lean_ctor_set(v_reuseFailAlloc_2979_, 17, v_errorOnKinds_2960_);
lean_ctor_set(v_reuseFailAlloc_2979_, 18, v_incrSaveFileName_x3f_2963_);
lean_ctor_set(v_reuseFailAlloc_2979_, 19, v_incrLoadFileName_x3f_2964_);
lean_ctor_set(v_reuseFailAlloc_2979_, 20, v_incrHeaderSaveFileName_x3f_2965_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 8, v_component_2934_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 9, v_printPrefix_2935_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 10, v_printLibDir_2936_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 11, v_useStdin_2937_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 12, v_onlyDeps_2938_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 13, v_onlySrcDeps_2939_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 14, v_depsJson_2940_);
lean_ctor_set_uint32(v_reuseFailAlloc_2979_, sizeof(void*)*21, v_trustLevel_2942_);
lean_ctor_set_uint32(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 4, v_numThreads_2943_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 15, v_readsHanded_2954_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 16, v_jsonOutput_2959_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 17, v_printStats_2961_);
lean_ctor_set_uint8(v_reuseFailAlloc_2979_, sizeof(void*)*21 + 18, v_run_2962_);
v___x_2975_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2974_;
}
v_reusejp_2974_:
{
lean_object* v___x_2977_; 
if (v_isShared_2926_ == 0)
{
lean_ctor_set(v___x_2925_, 0, v___x_2975_);
v___x_2977_ = v___x_2925_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v___x_2975_);
v___x_2977_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
return v___x_2977_;
}
}
}
}
else
{
lean_object* v___x_2981_; lean_object* v___x_2982_; 
lean_dec(v___x_2930_);
lean_del_object(v___x_2925_);
lean_dec(v_a_2923_);
lean_dec_ref(v_opts_1170_);
v___x_2981_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28));
v___x_2982_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2981_);
lean_dec_ref(v___x_2982_);
goto v___jp_1252_;
}
}
}
else
{
lean_object* v_a_2984_; lean_object* v___x_2988_; lean_object* v___x_2989_; 
lean_dec_ref(v_opts_1170_);
v_a_2984_ = lean_ctor_get(v___x_2922_, 0);
lean_inc(v_a_2984_);
lean_dec_ref_known(v___x_2922_, 1);
v___x_2988_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2989_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2988_);
lean_dec_ref(v___x_2989_);
goto v___jp_2985_;
v___jp_2985_:
{
lean_object* v___x_2986_; lean_object* v___x_2987_; 
v___x_2986_ = lean_io_error_to_string(v_a_2984_);
v___x_2987_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2986_);
lean_dec_ref(v___x_2987_);
goto v___jp_1249_;
}
}
}
}
else
{
lean_object* v___x_2990_; lean_object* v___x_2991_; 
v___x_2990_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29));
v___x_2991_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2990_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_2991_) == 0)
{
lean_object* v_a_2992_; lean_object* v___x_2994_; uint8_t v_isShared_2995_; uint8_t v_isSharedCheck_3044_; 
v_a_2992_ = lean_ctor_get(v___x_2991_, 0);
v_isSharedCheck_3044_ = !lean_is_exclusive(v___x_2991_);
if (v_isSharedCheck_3044_ == 0)
{
v___x_2994_ = v___x_2991_;
v_isShared_2995_ = v_isSharedCheck_3044_;
goto v_resetjp_2993_;
}
else
{
lean_inc(v_a_2992_);
lean_dec(v___x_2991_);
v___x_2994_ = lean_box(0);
v_isShared_2995_ = v_isSharedCheck_3044_;
goto v_resetjp_2993_;
}
v_resetjp_2993_:
{
lean_object* v_leanOpts_2996_; lean_object* v_forwardedArgs_2997_; uint8_t v_component_2998_; uint8_t v_printPrefix_2999_; uint8_t v_printLibDir_3000_; uint8_t v_useStdin_3001_; uint8_t v_onlyDeps_3002_; uint8_t v_onlySrcDeps_3003_; uint8_t v_depsJson_3004_; lean_object* v_opts_3005_; uint32_t v_trustLevel_3006_; uint32_t v_numThreads_3007_; lean_object* v_setupFileName_x3f_3008_; lean_object* v_oleanFileName_x3f_3009_; lean_object* v_qtraceFileName_x3f_3010_; lean_object* v_qcontribFileName_x3f_3011_; lean_object* v_qkeysFileName_x3f_3012_; lean_object* v_qtimesFileName_x3f_3013_; lean_object* v_qtraceIdentity_x3f_3014_; lean_object* v_qcontribReadback_x3f_3015_; lean_object* v_readsFileName_x3f_3016_; uint8_t v_readsHanded_3017_; lean_object* v_readsStampsFileName_x3f_3018_; lean_object* v_ileanFileName_x3f_3019_; lean_object* v_cFileName_x3f_3020_; lean_object* v_bcFileName_x3f_3021_; uint8_t v_jsonOutput_3022_; lean_object* v_errorOnKinds_3023_; uint8_t v_printStats_3024_; uint8_t v_run_3025_; lean_object* v_incrSaveFileName_x3f_3026_; lean_object* v_incrLoadFileName_x3f_3027_; lean_object* v_incrHeaderSaveFileName_x3f_3028_; lean_object* v___x_3030_; uint8_t v_isShared_3031_; uint8_t v_isSharedCheck_3042_; 
v_leanOpts_2996_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_2997_ = lean_ctor_get(v_opts_1170_, 1);
v_component_2998_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_2999_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3000_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3001_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3002_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3003_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3004_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3005_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3006_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3007_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_setupFileName_x3f_3008_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3009_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3010_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3011_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3012_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3013_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3014_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3015_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3016_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3017_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3018_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3019_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3020_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3021_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3022_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3023_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3024_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3025_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3026_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3027_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3028_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3042_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3042_ == 0)
{
lean_object* v_unused_3043_; 
v_unused_3043_ = lean_ctor_get(v_opts_1170_, 3);
lean_dec(v_unused_3043_);
v___x_3030_ = v_opts_1170_;
v_isShared_3031_ = v_isSharedCheck_3042_;
goto v_resetjp_3029_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3028_);
lean_inc(v_incrLoadFileName_x3f_3027_);
lean_inc(v_incrSaveFileName_x3f_3026_);
lean_inc(v_errorOnKinds_3023_);
lean_inc(v_bcFileName_x3f_3021_);
lean_inc(v_cFileName_x3f_3020_);
lean_inc(v_ileanFileName_x3f_3019_);
lean_inc(v_readsStampsFileName_x3f_3018_);
lean_inc(v_readsFileName_x3f_3016_);
lean_inc(v_qcontribReadback_x3f_3015_);
lean_inc(v_qtraceIdentity_x3f_3014_);
lean_inc(v_qtimesFileName_x3f_3013_);
lean_inc(v_qkeysFileName_x3f_3012_);
lean_inc(v_qcontribFileName_x3f_3011_);
lean_inc(v_qtraceFileName_x3f_3010_);
lean_inc(v_oleanFileName_x3f_3009_);
lean_inc(v_setupFileName_x3f_3008_);
lean_inc(v_opts_3005_);
lean_inc(v_forwardedArgs_2997_);
lean_inc(v_leanOpts_2996_);
lean_dec(v_opts_1170_);
v___x_3030_ = lean_box(0);
v_isShared_3031_ = v_isSharedCheck_3042_;
goto v_resetjp_3029_;
}
v_resetjp_3029_:
{
lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3037_; 
v___x_3032_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30));
v___x_3033_ = lean_string_append(v___x_3032_, v_a_2992_);
v___x_3034_ = lean_array_push(v_forwardedArgs_2997_, v___x_3033_);
v___x_3035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3035_, 0, v_a_2992_);
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 3, v___x_3035_);
lean_ctor_set(v___x_3030_, 1, v___x_3034_);
v___x_3037_ = v___x_3030_;
goto v_reusejp_3036_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v_leanOpts_2996_);
lean_ctor_set(v_reuseFailAlloc_3041_, 1, v___x_3034_);
lean_ctor_set(v_reuseFailAlloc_3041_, 2, v_opts_3005_);
lean_ctor_set(v_reuseFailAlloc_3041_, 3, v___x_3035_);
lean_ctor_set(v_reuseFailAlloc_3041_, 4, v_setupFileName_x3f_3008_);
lean_ctor_set(v_reuseFailAlloc_3041_, 5, v_oleanFileName_x3f_3009_);
lean_ctor_set(v_reuseFailAlloc_3041_, 6, v_qtraceFileName_x3f_3010_);
lean_ctor_set(v_reuseFailAlloc_3041_, 7, v_qcontribFileName_x3f_3011_);
lean_ctor_set(v_reuseFailAlloc_3041_, 8, v_qkeysFileName_x3f_3012_);
lean_ctor_set(v_reuseFailAlloc_3041_, 9, v_qtimesFileName_x3f_3013_);
lean_ctor_set(v_reuseFailAlloc_3041_, 10, v_qtraceIdentity_x3f_3014_);
lean_ctor_set(v_reuseFailAlloc_3041_, 11, v_qcontribReadback_x3f_3015_);
lean_ctor_set(v_reuseFailAlloc_3041_, 12, v_readsFileName_x3f_3016_);
lean_ctor_set(v_reuseFailAlloc_3041_, 13, v_readsStampsFileName_x3f_3018_);
lean_ctor_set(v_reuseFailAlloc_3041_, 14, v_ileanFileName_x3f_3019_);
lean_ctor_set(v_reuseFailAlloc_3041_, 15, v_cFileName_x3f_3020_);
lean_ctor_set(v_reuseFailAlloc_3041_, 16, v_bcFileName_x3f_3021_);
lean_ctor_set(v_reuseFailAlloc_3041_, 17, v_errorOnKinds_3023_);
lean_ctor_set(v_reuseFailAlloc_3041_, 18, v_incrSaveFileName_x3f_3026_);
lean_ctor_set(v_reuseFailAlloc_3041_, 19, v_incrLoadFileName_x3f_3027_);
lean_ctor_set(v_reuseFailAlloc_3041_, 20, v_incrHeaderSaveFileName_x3f_3028_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 8, v_component_2998_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 9, v_printPrefix_2999_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 10, v_printLibDir_3000_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 11, v_useStdin_3001_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 12, v_onlyDeps_3002_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 13, v_onlySrcDeps_3003_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 14, v_depsJson_3004_);
lean_ctor_set_uint32(v_reuseFailAlloc_3041_, sizeof(void*)*21, v_trustLevel_3006_);
lean_ctor_set_uint32(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 4, v_numThreads_3007_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 15, v_readsHanded_3017_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 16, v_jsonOutput_3022_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 17, v_printStats_3024_);
lean_ctor_set_uint8(v_reuseFailAlloc_3041_, sizeof(void*)*21 + 18, v_run_3025_);
v___x_3037_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3036_;
}
v_reusejp_3036_:
{
lean_object* v___x_3039_; 
if (v_isShared_2995_ == 0)
{
lean_ctor_set(v___x_2994_, 0, v___x_3037_);
v___x_3039_ = v___x_2994_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3040_; 
v_reuseFailAlloc_3040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3040_, 0, v___x_3037_);
v___x_3039_ = v_reuseFailAlloc_3040_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
return v___x_3039_;
}
}
}
}
}
else
{
lean_object* v_a_3045_; lean_object* v___x_3049_; lean_object* v___x_3050_; 
lean_dec_ref(v_opts_1170_);
v_a_3045_ = lean_ctor_get(v___x_2991_, 0);
lean_inc(v_a_3045_);
lean_dec_ref_known(v___x_2991_, 1);
v___x_3049_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3050_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3049_);
lean_dec_ref(v___x_3050_);
goto v___jp_3046_;
v___jp_3046_:
{
lean_object* v___x_3047_; lean_object* v___x_3048_; 
v___x_3047_ = lean_io_error_to_string(v_a_3045_);
v___x_3048_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3047_);
lean_dec_ref(v___x_3048_);
goto v___jp_1475_;
}
}
}
}
else
{
goto v___jp_1307_;
}
}
else
{
goto v___jp_1307_;
}
}
else
{
lean_object* v___x_3051_; lean_object* v___x_3052_; 
v___x_3051_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31));
v___x_3052_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3051_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3052_) == 0)
{
lean_object* v_a_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3102_; 
v_a_3053_ = lean_ctor_get(v___x_3052_, 0);
v_isSharedCheck_3102_ = !lean_is_exclusive(v___x_3052_);
if (v_isSharedCheck_3102_ == 0)
{
v___x_3055_ = v___x_3052_;
v_isShared_3056_ = v_isSharedCheck_3102_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_a_3053_);
lean_dec(v___x_3052_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3102_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v_leanOpts_3057_; lean_object* v_forwardedArgs_3058_; uint8_t v_component_3059_; uint8_t v_printPrefix_3060_; uint8_t v_printLibDir_3061_; uint8_t v_useStdin_3062_; uint8_t v_onlyDeps_3063_; uint8_t v_onlySrcDeps_3064_; uint8_t v_depsJson_3065_; lean_object* v_opts_3066_; uint32_t v_trustLevel_3067_; uint32_t v_numThreads_3068_; lean_object* v_rootDir_x3f_3069_; lean_object* v_setupFileName_x3f_3070_; lean_object* v_oleanFileName_x3f_3071_; lean_object* v_qtraceFileName_x3f_3072_; lean_object* v_qcontribFileName_x3f_3073_; lean_object* v_qkeysFileName_x3f_3074_; lean_object* v_qtimesFileName_x3f_3075_; lean_object* v_qtraceIdentity_x3f_3076_; lean_object* v_qcontribReadback_x3f_3077_; lean_object* v_readsFileName_x3f_3078_; uint8_t v_readsHanded_3079_; lean_object* v_ileanFileName_x3f_3080_; lean_object* v_cFileName_x3f_3081_; lean_object* v_bcFileName_x3f_3082_; uint8_t v_jsonOutput_3083_; lean_object* v_errorOnKinds_3084_; uint8_t v_printStats_3085_; uint8_t v_run_3086_; lean_object* v_incrSaveFileName_x3f_3087_; lean_object* v_incrLoadFileName_x3f_3088_; lean_object* v_incrHeaderSaveFileName_x3f_3089_; lean_object* v___x_3091_; uint8_t v_isShared_3092_; uint8_t v_isSharedCheck_3100_; 
v_leanOpts_3057_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3058_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3059_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3060_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3061_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3062_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3063_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3064_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3065_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3066_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3067_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3068_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3069_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3070_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3071_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3072_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3073_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3074_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3075_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3076_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3077_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3078_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3079_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_ileanFileName_x3f_3080_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3081_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3082_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3083_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3084_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3085_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3086_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3087_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3088_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3089_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3100_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3100_ == 0)
{
lean_object* v_unused_3101_; 
v_unused_3101_ = lean_ctor_get(v_opts_1170_, 13);
lean_dec(v_unused_3101_);
v___x_3091_ = v_opts_1170_;
v_isShared_3092_ = v_isSharedCheck_3100_;
goto v_resetjp_3090_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3089_);
lean_inc(v_incrLoadFileName_x3f_3088_);
lean_inc(v_incrSaveFileName_x3f_3087_);
lean_inc(v_errorOnKinds_3084_);
lean_inc(v_bcFileName_x3f_3082_);
lean_inc(v_cFileName_x3f_3081_);
lean_inc(v_ileanFileName_x3f_3080_);
lean_inc(v_readsFileName_x3f_3078_);
lean_inc(v_qcontribReadback_x3f_3077_);
lean_inc(v_qtraceIdentity_x3f_3076_);
lean_inc(v_qtimesFileName_x3f_3075_);
lean_inc(v_qkeysFileName_x3f_3074_);
lean_inc(v_qcontribFileName_x3f_3073_);
lean_inc(v_qtraceFileName_x3f_3072_);
lean_inc(v_oleanFileName_x3f_3071_);
lean_inc(v_setupFileName_x3f_3070_);
lean_inc(v_rootDir_x3f_3069_);
lean_inc(v_opts_3066_);
lean_inc(v_forwardedArgs_3058_);
lean_inc(v_leanOpts_3057_);
lean_dec(v_opts_1170_);
v___x_3091_ = lean_box(0);
v_isShared_3092_ = v_isSharedCheck_3100_;
goto v_resetjp_3090_;
}
v_resetjp_3090_:
{
lean_object* v___x_3093_; lean_object* v___x_3095_; 
v___x_3093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3093_, 0, v_a_3053_);
if (v_isShared_3092_ == 0)
{
lean_ctor_set(v___x_3091_, 13, v___x_3093_);
v___x_3095_ = v___x_3091_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v_leanOpts_3057_);
lean_ctor_set(v_reuseFailAlloc_3099_, 1, v_forwardedArgs_3058_);
lean_ctor_set(v_reuseFailAlloc_3099_, 2, v_opts_3066_);
lean_ctor_set(v_reuseFailAlloc_3099_, 3, v_rootDir_x3f_3069_);
lean_ctor_set(v_reuseFailAlloc_3099_, 4, v_setupFileName_x3f_3070_);
lean_ctor_set(v_reuseFailAlloc_3099_, 5, v_oleanFileName_x3f_3071_);
lean_ctor_set(v_reuseFailAlloc_3099_, 6, v_qtraceFileName_x3f_3072_);
lean_ctor_set(v_reuseFailAlloc_3099_, 7, v_qcontribFileName_x3f_3073_);
lean_ctor_set(v_reuseFailAlloc_3099_, 8, v_qkeysFileName_x3f_3074_);
lean_ctor_set(v_reuseFailAlloc_3099_, 9, v_qtimesFileName_x3f_3075_);
lean_ctor_set(v_reuseFailAlloc_3099_, 10, v_qtraceIdentity_x3f_3076_);
lean_ctor_set(v_reuseFailAlloc_3099_, 11, v_qcontribReadback_x3f_3077_);
lean_ctor_set(v_reuseFailAlloc_3099_, 12, v_readsFileName_x3f_3078_);
lean_ctor_set(v_reuseFailAlloc_3099_, 13, v___x_3093_);
lean_ctor_set(v_reuseFailAlloc_3099_, 14, v_ileanFileName_x3f_3080_);
lean_ctor_set(v_reuseFailAlloc_3099_, 15, v_cFileName_x3f_3081_);
lean_ctor_set(v_reuseFailAlloc_3099_, 16, v_bcFileName_x3f_3082_);
lean_ctor_set(v_reuseFailAlloc_3099_, 17, v_errorOnKinds_3084_);
lean_ctor_set(v_reuseFailAlloc_3099_, 18, v_incrSaveFileName_x3f_3087_);
lean_ctor_set(v_reuseFailAlloc_3099_, 19, v_incrLoadFileName_x3f_3088_);
lean_ctor_set(v_reuseFailAlloc_3099_, 20, v_incrHeaderSaveFileName_x3f_3089_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 8, v_component_3059_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 9, v_printPrefix_3060_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 10, v_printLibDir_3061_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 11, v_useStdin_3062_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 12, v_onlyDeps_3063_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 13, v_onlySrcDeps_3064_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 14, v_depsJson_3065_);
lean_ctor_set_uint32(v_reuseFailAlloc_3099_, sizeof(void*)*21, v_trustLevel_3067_);
lean_ctor_set_uint32(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 4, v_numThreads_3068_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 15, v_readsHanded_3079_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 16, v_jsonOutput_3083_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 17, v_printStats_3085_);
lean_ctor_set_uint8(v_reuseFailAlloc_3099_, sizeof(void*)*21 + 18, v_run_3086_);
v___x_3095_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3094_;
}
v_reusejp_3094_:
{
lean_object* v___x_3097_; 
if (v_isShared_3056_ == 0)
{
lean_ctor_set(v___x_3055_, 0, v___x_3095_);
v___x_3097_ = v___x_3055_;
goto v_reusejp_3096_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v___x_3095_);
v___x_3097_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3096_;
}
v_reusejp_3096_:
{
return v___x_3097_;
}
}
}
}
}
else
{
lean_object* v_a_3103_; lean_object* v___x_3107_; lean_object* v___x_3108_; 
lean_dec_ref(v_opts_1170_);
v_a_3103_ = lean_ctor_get(v___x_3052_, 0);
lean_inc(v_a_3103_);
lean_dec_ref_known(v___x_3052_, 1);
v___x_3107_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3108_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3107_);
lean_dec_ref(v___x_3108_);
goto v___jp_3104_;
v___jp_3104_:
{
lean_object* v___x_3105_; lean_object* v___x_3106_; 
v___x_3105_ = lean_io_error_to_string(v_a_3103_);
v___x_3106_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3105_);
lean_dec_ref(v___x_3106_);
goto v___jp_1243_;
}
}
}
}
else
{
lean_object* v_leanOpts_3109_; lean_object* v_forwardedArgs_3110_; uint8_t v_component_3111_; uint8_t v_printPrefix_3112_; uint8_t v_printLibDir_3113_; uint8_t v_useStdin_3114_; uint8_t v_onlyDeps_3115_; uint8_t v_onlySrcDeps_3116_; uint8_t v_depsJson_3117_; lean_object* v_opts_3118_; uint32_t v_trustLevel_3119_; uint32_t v_numThreads_3120_; lean_object* v_rootDir_x3f_3121_; lean_object* v_setupFileName_x3f_3122_; lean_object* v_oleanFileName_x3f_3123_; lean_object* v_qtraceFileName_x3f_3124_; lean_object* v_qcontribFileName_x3f_3125_; lean_object* v_qkeysFileName_x3f_3126_; lean_object* v_qtimesFileName_x3f_3127_; lean_object* v_qtraceIdentity_x3f_3128_; lean_object* v_qcontribReadback_x3f_3129_; lean_object* v_readsFileName_x3f_3130_; lean_object* v_readsStampsFileName_x3f_3131_; lean_object* v_ileanFileName_x3f_3132_; lean_object* v_cFileName_x3f_3133_; lean_object* v_bcFileName_x3f_3134_; uint8_t v_jsonOutput_3135_; lean_object* v_errorOnKinds_3136_; uint8_t v_printStats_3137_; uint8_t v_run_3138_; lean_object* v_incrSaveFileName_x3f_3139_; lean_object* v_incrLoadFileName_x3f_3140_; lean_object* v_incrHeaderSaveFileName_x3f_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3149_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_3109_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3110_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3111_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3112_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3113_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3114_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3115_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3116_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3117_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3118_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3119_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3120_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3121_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3122_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3123_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3124_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3125_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3126_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3127_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3128_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3129_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3130_ = lean_ctor_get(v_opts_1170_, 12);
v_readsStampsFileName_x3f_3131_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3132_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3133_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3134_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3135_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3136_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3137_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3138_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3139_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3140_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3141_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3149_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3149_ == 0)
{
v___x_3143_ = v_opts_1170_;
v_isShared_3144_ = v_isSharedCheck_3149_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3141_);
lean_inc(v_incrLoadFileName_x3f_3140_);
lean_inc(v_incrSaveFileName_x3f_3139_);
lean_inc(v_errorOnKinds_3136_);
lean_inc(v_bcFileName_x3f_3134_);
lean_inc(v_cFileName_x3f_3133_);
lean_inc(v_ileanFileName_x3f_3132_);
lean_inc(v_readsStampsFileName_x3f_3131_);
lean_inc(v_readsFileName_x3f_3130_);
lean_inc(v_qcontribReadback_x3f_3129_);
lean_inc(v_qtraceIdentity_x3f_3128_);
lean_inc(v_qtimesFileName_x3f_3127_);
lean_inc(v_qkeysFileName_x3f_3126_);
lean_inc(v_qcontribFileName_x3f_3125_);
lean_inc(v_qtraceFileName_x3f_3124_);
lean_inc(v_oleanFileName_x3f_3123_);
lean_inc(v_setupFileName_x3f_3122_);
lean_inc(v_rootDir_x3f_3121_);
lean_inc(v_opts_3118_);
lean_inc(v_forwardedArgs_3110_);
lean_inc(v_leanOpts_3109_);
lean_dec(v_opts_1170_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3149_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v___x_3146_; 
if (v_isShared_3144_ == 0)
{
v___x_3146_ = v___x_3143_;
goto v_reusejp_3145_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v_leanOpts_3109_);
lean_ctor_set(v_reuseFailAlloc_3148_, 1, v_forwardedArgs_3110_);
lean_ctor_set(v_reuseFailAlloc_3148_, 2, v_opts_3118_);
lean_ctor_set(v_reuseFailAlloc_3148_, 3, v_rootDir_x3f_3121_);
lean_ctor_set(v_reuseFailAlloc_3148_, 4, v_setupFileName_x3f_3122_);
lean_ctor_set(v_reuseFailAlloc_3148_, 5, v_oleanFileName_x3f_3123_);
lean_ctor_set(v_reuseFailAlloc_3148_, 6, v_qtraceFileName_x3f_3124_);
lean_ctor_set(v_reuseFailAlloc_3148_, 7, v_qcontribFileName_x3f_3125_);
lean_ctor_set(v_reuseFailAlloc_3148_, 8, v_qkeysFileName_x3f_3126_);
lean_ctor_set(v_reuseFailAlloc_3148_, 9, v_qtimesFileName_x3f_3127_);
lean_ctor_set(v_reuseFailAlloc_3148_, 10, v_qtraceIdentity_x3f_3128_);
lean_ctor_set(v_reuseFailAlloc_3148_, 11, v_qcontribReadback_x3f_3129_);
lean_ctor_set(v_reuseFailAlloc_3148_, 12, v_readsFileName_x3f_3130_);
lean_ctor_set(v_reuseFailAlloc_3148_, 13, v_readsStampsFileName_x3f_3131_);
lean_ctor_set(v_reuseFailAlloc_3148_, 14, v_ileanFileName_x3f_3132_);
lean_ctor_set(v_reuseFailAlloc_3148_, 15, v_cFileName_x3f_3133_);
lean_ctor_set(v_reuseFailAlloc_3148_, 16, v_bcFileName_x3f_3134_);
lean_ctor_set(v_reuseFailAlloc_3148_, 17, v_errorOnKinds_3136_);
lean_ctor_set(v_reuseFailAlloc_3148_, 18, v_incrSaveFileName_x3f_3139_);
lean_ctor_set(v_reuseFailAlloc_3148_, 19, v_incrLoadFileName_x3f_3140_);
lean_ctor_set(v_reuseFailAlloc_3148_, 20, v_incrHeaderSaveFileName_x3f_3141_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 8, v_component_3111_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 9, v_printPrefix_3112_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 10, v_printLibDir_3113_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 11, v_useStdin_3114_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 12, v_onlyDeps_3115_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 13, v_onlySrcDeps_3116_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 14, v_depsJson_3117_);
lean_ctor_set_uint32(v_reuseFailAlloc_3148_, sizeof(void*)*21, v_trustLevel_3119_);
lean_ctor_set_uint32(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 4, v_numThreads_3120_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 16, v_jsonOutput_3135_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 17, v_printStats_3137_);
lean_ctor_set_uint8(v_reuseFailAlloc_3148_, sizeof(void*)*21 + 18, v_run_3138_);
v___x_3146_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3145_;
}
v_reusejp_3145_:
{
lean_object* v___x_3147_; 
lean_ctor_set_uint8(v___x_3146_, sizeof(void*)*21 + 15, v___x_1613_);
v___x_3147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3147_, 0, v___x_3146_);
return v___x_3147_;
}
}
}
}
else
{
lean_object* v___x_3150_; lean_object* v___x_3151_; 
v___x_3150_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32));
v___x_3151_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3150_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3151_) == 0)
{
lean_object* v_a_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3201_; 
v_a_3152_ = lean_ctor_get(v___x_3151_, 0);
v_isSharedCheck_3201_ = !lean_is_exclusive(v___x_3151_);
if (v_isSharedCheck_3201_ == 0)
{
v___x_3154_ = v___x_3151_;
v_isShared_3155_ = v_isSharedCheck_3201_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_a_3152_);
lean_dec(v___x_3151_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3201_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
lean_object* v_leanOpts_3156_; lean_object* v_forwardedArgs_3157_; uint8_t v_component_3158_; uint8_t v_printPrefix_3159_; uint8_t v_printLibDir_3160_; uint8_t v_useStdin_3161_; uint8_t v_onlyDeps_3162_; uint8_t v_onlySrcDeps_3163_; uint8_t v_depsJson_3164_; lean_object* v_opts_3165_; uint32_t v_trustLevel_3166_; uint32_t v_numThreads_3167_; lean_object* v_rootDir_x3f_3168_; lean_object* v_setupFileName_x3f_3169_; lean_object* v_oleanFileName_x3f_3170_; lean_object* v_qtraceFileName_x3f_3171_; lean_object* v_qcontribFileName_x3f_3172_; lean_object* v_qkeysFileName_x3f_3173_; lean_object* v_qtimesFileName_x3f_3174_; lean_object* v_qtraceIdentity_x3f_3175_; lean_object* v_qcontribReadback_x3f_3176_; uint8_t v_readsHanded_3177_; lean_object* v_readsStampsFileName_x3f_3178_; lean_object* v_ileanFileName_x3f_3179_; lean_object* v_cFileName_x3f_3180_; lean_object* v_bcFileName_x3f_3181_; uint8_t v_jsonOutput_3182_; lean_object* v_errorOnKinds_3183_; uint8_t v_printStats_3184_; uint8_t v_run_3185_; lean_object* v_incrSaveFileName_x3f_3186_; lean_object* v_incrLoadFileName_x3f_3187_; lean_object* v_incrHeaderSaveFileName_x3f_3188_; lean_object* v___x_3190_; uint8_t v_isShared_3191_; uint8_t v_isSharedCheck_3199_; 
v_leanOpts_3156_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3157_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3158_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3159_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3160_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3161_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3162_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3163_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3164_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3165_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3166_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3167_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3168_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3169_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3170_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3171_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3172_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3173_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3174_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3175_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3176_ = lean_ctor_get(v_opts_1170_, 11);
v_readsHanded_3177_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3178_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3179_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3180_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3181_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3182_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3183_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3184_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3185_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3186_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3187_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3188_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3199_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3199_ == 0)
{
lean_object* v_unused_3200_; 
v_unused_3200_ = lean_ctor_get(v_opts_1170_, 12);
lean_dec(v_unused_3200_);
v___x_3190_ = v_opts_1170_;
v_isShared_3191_ = v_isSharedCheck_3199_;
goto v_resetjp_3189_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3188_);
lean_inc(v_incrLoadFileName_x3f_3187_);
lean_inc(v_incrSaveFileName_x3f_3186_);
lean_inc(v_errorOnKinds_3183_);
lean_inc(v_bcFileName_x3f_3181_);
lean_inc(v_cFileName_x3f_3180_);
lean_inc(v_ileanFileName_x3f_3179_);
lean_inc(v_readsStampsFileName_x3f_3178_);
lean_inc(v_qcontribReadback_x3f_3176_);
lean_inc(v_qtraceIdentity_x3f_3175_);
lean_inc(v_qtimesFileName_x3f_3174_);
lean_inc(v_qkeysFileName_x3f_3173_);
lean_inc(v_qcontribFileName_x3f_3172_);
lean_inc(v_qtraceFileName_x3f_3171_);
lean_inc(v_oleanFileName_x3f_3170_);
lean_inc(v_setupFileName_x3f_3169_);
lean_inc(v_rootDir_x3f_3168_);
lean_inc(v_opts_3165_);
lean_inc(v_forwardedArgs_3157_);
lean_inc(v_leanOpts_3156_);
lean_dec(v_opts_1170_);
v___x_3190_ = lean_box(0);
v_isShared_3191_ = v_isSharedCheck_3199_;
goto v_resetjp_3189_;
}
v_resetjp_3189_:
{
lean_object* v___x_3192_; lean_object* v___x_3194_; 
v___x_3192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3192_, 0, v_a_3152_);
if (v_isShared_3191_ == 0)
{
lean_ctor_set(v___x_3190_, 12, v___x_3192_);
v___x_3194_ = v___x_3190_;
goto v_reusejp_3193_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v_leanOpts_3156_);
lean_ctor_set(v_reuseFailAlloc_3198_, 1, v_forwardedArgs_3157_);
lean_ctor_set(v_reuseFailAlloc_3198_, 2, v_opts_3165_);
lean_ctor_set(v_reuseFailAlloc_3198_, 3, v_rootDir_x3f_3168_);
lean_ctor_set(v_reuseFailAlloc_3198_, 4, v_setupFileName_x3f_3169_);
lean_ctor_set(v_reuseFailAlloc_3198_, 5, v_oleanFileName_x3f_3170_);
lean_ctor_set(v_reuseFailAlloc_3198_, 6, v_qtraceFileName_x3f_3171_);
lean_ctor_set(v_reuseFailAlloc_3198_, 7, v_qcontribFileName_x3f_3172_);
lean_ctor_set(v_reuseFailAlloc_3198_, 8, v_qkeysFileName_x3f_3173_);
lean_ctor_set(v_reuseFailAlloc_3198_, 9, v_qtimesFileName_x3f_3174_);
lean_ctor_set(v_reuseFailAlloc_3198_, 10, v_qtraceIdentity_x3f_3175_);
lean_ctor_set(v_reuseFailAlloc_3198_, 11, v_qcontribReadback_x3f_3176_);
lean_ctor_set(v_reuseFailAlloc_3198_, 12, v___x_3192_);
lean_ctor_set(v_reuseFailAlloc_3198_, 13, v_readsStampsFileName_x3f_3178_);
lean_ctor_set(v_reuseFailAlloc_3198_, 14, v_ileanFileName_x3f_3179_);
lean_ctor_set(v_reuseFailAlloc_3198_, 15, v_cFileName_x3f_3180_);
lean_ctor_set(v_reuseFailAlloc_3198_, 16, v_bcFileName_x3f_3181_);
lean_ctor_set(v_reuseFailAlloc_3198_, 17, v_errorOnKinds_3183_);
lean_ctor_set(v_reuseFailAlloc_3198_, 18, v_incrSaveFileName_x3f_3186_);
lean_ctor_set(v_reuseFailAlloc_3198_, 19, v_incrLoadFileName_x3f_3187_);
lean_ctor_set(v_reuseFailAlloc_3198_, 20, v_incrHeaderSaveFileName_x3f_3188_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 8, v_component_3158_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 9, v_printPrefix_3159_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 10, v_printLibDir_3160_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 11, v_useStdin_3161_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 12, v_onlyDeps_3162_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 13, v_onlySrcDeps_3163_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 14, v_depsJson_3164_);
lean_ctor_set_uint32(v_reuseFailAlloc_3198_, sizeof(void*)*21, v_trustLevel_3166_);
lean_ctor_set_uint32(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 4, v_numThreads_3167_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 15, v_readsHanded_3177_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 16, v_jsonOutput_3182_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 17, v_printStats_3184_);
lean_ctor_set_uint8(v_reuseFailAlloc_3198_, sizeof(void*)*21 + 18, v_run_3185_);
v___x_3194_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3193_;
}
v_reusejp_3193_:
{
lean_object* v___x_3196_; 
if (v_isShared_3155_ == 0)
{
lean_ctor_set(v___x_3154_, 0, v___x_3194_);
v___x_3196_ = v___x_3154_;
goto v_reusejp_3195_;
}
else
{
lean_object* v_reuseFailAlloc_3197_; 
v_reuseFailAlloc_3197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3197_, 0, v___x_3194_);
v___x_3196_ = v_reuseFailAlloc_3197_;
goto v_reusejp_3195_;
}
v_reusejp_3195_:
{
return v___x_3196_;
}
}
}
}
}
else
{
lean_object* v_a_3202_; lean_object* v___x_3206_; lean_object* v___x_3207_; 
lean_dec_ref(v_opts_1170_);
v_a_3202_ = lean_ctor_get(v___x_3151_, 0);
lean_inc(v_a_3202_);
lean_dec_ref_known(v___x_3151_, 1);
v___x_3206_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3207_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3206_);
lean_dec_ref(v___x_3207_);
goto v___jp_3203_;
v___jp_3203_:
{
lean_object* v___x_3204_; lean_object* v___x_3205_; 
v___x_3204_ = lean_io_error_to_string(v_a_3202_);
v___x_3205_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3204_);
lean_dec_ref(v___x_3205_);
goto v___jp_1481_;
}
}
}
}
else
{
lean_object* v___x_3208_; lean_object* v___x_3209_; 
v___x_3208_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33));
v___x_3209_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3208_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3209_) == 0)
{
lean_object* v_a_3210_; lean_object* v___x_3212_; uint8_t v_isShared_3213_; uint8_t v_isSharedCheck_3259_; 
v_a_3210_ = lean_ctor_get(v___x_3209_, 0);
v_isSharedCheck_3259_ = !lean_is_exclusive(v___x_3209_);
if (v_isSharedCheck_3259_ == 0)
{
v___x_3212_ = v___x_3209_;
v_isShared_3213_ = v_isSharedCheck_3259_;
goto v_resetjp_3211_;
}
else
{
lean_inc(v_a_3210_);
lean_dec(v___x_3209_);
v___x_3212_ = lean_box(0);
v_isShared_3213_ = v_isSharedCheck_3259_;
goto v_resetjp_3211_;
}
v_resetjp_3211_:
{
lean_object* v_leanOpts_3214_; lean_object* v_forwardedArgs_3215_; uint8_t v_component_3216_; uint8_t v_printPrefix_3217_; uint8_t v_printLibDir_3218_; uint8_t v_useStdin_3219_; uint8_t v_onlyDeps_3220_; uint8_t v_onlySrcDeps_3221_; uint8_t v_depsJson_3222_; lean_object* v_opts_3223_; uint32_t v_trustLevel_3224_; uint32_t v_numThreads_3225_; lean_object* v_rootDir_x3f_3226_; lean_object* v_setupFileName_x3f_3227_; lean_object* v_oleanFileName_x3f_3228_; lean_object* v_qtraceFileName_x3f_3229_; lean_object* v_qcontribFileName_x3f_3230_; lean_object* v_qkeysFileName_x3f_3231_; lean_object* v_qtimesFileName_x3f_3232_; lean_object* v_qtraceIdentity_x3f_3233_; lean_object* v_readsFileName_x3f_3234_; uint8_t v_readsHanded_3235_; lean_object* v_readsStampsFileName_x3f_3236_; lean_object* v_ileanFileName_x3f_3237_; lean_object* v_cFileName_x3f_3238_; lean_object* v_bcFileName_x3f_3239_; uint8_t v_jsonOutput_3240_; lean_object* v_errorOnKinds_3241_; uint8_t v_printStats_3242_; uint8_t v_run_3243_; lean_object* v_incrSaveFileName_x3f_3244_; lean_object* v_incrLoadFileName_x3f_3245_; lean_object* v_incrHeaderSaveFileName_x3f_3246_; lean_object* v___x_3248_; uint8_t v_isShared_3249_; uint8_t v_isSharedCheck_3257_; 
v_leanOpts_3214_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3215_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3216_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3217_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3218_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3219_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3220_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3221_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3222_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3223_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3224_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3225_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3226_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3227_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3228_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3229_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3230_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3231_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3232_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3233_ = lean_ctor_get(v_opts_1170_, 10);
v_readsFileName_x3f_3234_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3235_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3236_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3237_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3238_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3239_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3240_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3241_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3242_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3243_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3244_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3245_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3246_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3257_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3257_ == 0)
{
lean_object* v_unused_3258_; 
v_unused_3258_ = lean_ctor_get(v_opts_1170_, 11);
lean_dec(v_unused_3258_);
v___x_3248_ = v_opts_1170_;
v_isShared_3249_ = v_isSharedCheck_3257_;
goto v_resetjp_3247_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3246_);
lean_inc(v_incrLoadFileName_x3f_3245_);
lean_inc(v_incrSaveFileName_x3f_3244_);
lean_inc(v_errorOnKinds_3241_);
lean_inc(v_bcFileName_x3f_3239_);
lean_inc(v_cFileName_x3f_3238_);
lean_inc(v_ileanFileName_x3f_3237_);
lean_inc(v_readsStampsFileName_x3f_3236_);
lean_inc(v_readsFileName_x3f_3234_);
lean_inc(v_qtraceIdentity_x3f_3233_);
lean_inc(v_qtimesFileName_x3f_3232_);
lean_inc(v_qkeysFileName_x3f_3231_);
lean_inc(v_qcontribFileName_x3f_3230_);
lean_inc(v_qtraceFileName_x3f_3229_);
lean_inc(v_oleanFileName_x3f_3228_);
lean_inc(v_setupFileName_x3f_3227_);
lean_inc(v_rootDir_x3f_3226_);
lean_inc(v_opts_3223_);
lean_inc(v_forwardedArgs_3215_);
lean_inc(v_leanOpts_3214_);
lean_dec(v_opts_1170_);
v___x_3248_ = lean_box(0);
v_isShared_3249_ = v_isSharedCheck_3257_;
goto v_resetjp_3247_;
}
v_resetjp_3247_:
{
lean_object* v___x_3250_; lean_object* v___x_3252_; 
v___x_3250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3250_, 0, v_a_3210_);
if (v_isShared_3249_ == 0)
{
lean_ctor_set(v___x_3248_, 11, v___x_3250_);
v___x_3252_ = v___x_3248_;
goto v_reusejp_3251_;
}
else
{
lean_object* v_reuseFailAlloc_3256_; 
v_reuseFailAlloc_3256_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3256_, 0, v_leanOpts_3214_);
lean_ctor_set(v_reuseFailAlloc_3256_, 1, v_forwardedArgs_3215_);
lean_ctor_set(v_reuseFailAlloc_3256_, 2, v_opts_3223_);
lean_ctor_set(v_reuseFailAlloc_3256_, 3, v_rootDir_x3f_3226_);
lean_ctor_set(v_reuseFailAlloc_3256_, 4, v_setupFileName_x3f_3227_);
lean_ctor_set(v_reuseFailAlloc_3256_, 5, v_oleanFileName_x3f_3228_);
lean_ctor_set(v_reuseFailAlloc_3256_, 6, v_qtraceFileName_x3f_3229_);
lean_ctor_set(v_reuseFailAlloc_3256_, 7, v_qcontribFileName_x3f_3230_);
lean_ctor_set(v_reuseFailAlloc_3256_, 8, v_qkeysFileName_x3f_3231_);
lean_ctor_set(v_reuseFailAlloc_3256_, 9, v_qtimesFileName_x3f_3232_);
lean_ctor_set(v_reuseFailAlloc_3256_, 10, v_qtraceIdentity_x3f_3233_);
lean_ctor_set(v_reuseFailAlloc_3256_, 11, v___x_3250_);
lean_ctor_set(v_reuseFailAlloc_3256_, 12, v_readsFileName_x3f_3234_);
lean_ctor_set(v_reuseFailAlloc_3256_, 13, v_readsStampsFileName_x3f_3236_);
lean_ctor_set(v_reuseFailAlloc_3256_, 14, v_ileanFileName_x3f_3237_);
lean_ctor_set(v_reuseFailAlloc_3256_, 15, v_cFileName_x3f_3238_);
lean_ctor_set(v_reuseFailAlloc_3256_, 16, v_bcFileName_x3f_3239_);
lean_ctor_set(v_reuseFailAlloc_3256_, 17, v_errorOnKinds_3241_);
lean_ctor_set(v_reuseFailAlloc_3256_, 18, v_incrSaveFileName_x3f_3244_);
lean_ctor_set(v_reuseFailAlloc_3256_, 19, v_incrLoadFileName_x3f_3245_);
lean_ctor_set(v_reuseFailAlloc_3256_, 20, v_incrHeaderSaveFileName_x3f_3246_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 8, v_component_3216_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 9, v_printPrefix_3217_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 10, v_printLibDir_3218_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 11, v_useStdin_3219_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 12, v_onlyDeps_3220_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 13, v_onlySrcDeps_3221_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 14, v_depsJson_3222_);
lean_ctor_set_uint32(v_reuseFailAlloc_3256_, sizeof(void*)*21, v_trustLevel_3224_);
lean_ctor_set_uint32(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 4, v_numThreads_3225_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 15, v_readsHanded_3235_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 16, v_jsonOutput_3240_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 17, v_printStats_3242_);
lean_ctor_set_uint8(v_reuseFailAlloc_3256_, sizeof(void*)*21 + 18, v_run_3243_);
v___x_3252_ = v_reuseFailAlloc_3256_;
goto v_reusejp_3251_;
}
v_reusejp_3251_:
{
lean_object* v___x_3254_; 
if (v_isShared_3213_ == 0)
{
lean_ctor_set(v___x_3212_, 0, v___x_3252_);
v___x_3254_ = v___x_3212_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v___x_3252_);
v___x_3254_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
return v___x_3254_;
}
}
}
}
}
else
{
lean_object* v_a_3260_; lean_object* v___x_3264_; lean_object* v___x_3265_; 
lean_dec_ref(v_opts_1170_);
v_a_3260_ = lean_ctor_get(v___x_3209_, 0);
lean_inc(v_a_3260_);
lean_dec_ref_known(v___x_3209_, 1);
v___x_3264_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3265_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3264_);
lean_dec_ref(v___x_3265_);
goto v___jp_3261_;
v___jp_3261_:
{
lean_object* v___x_3262_; lean_object* v___x_3263_; 
v___x_3262_ = lean_io_error_to_string(v_a_3260_);
v___x_3263_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3262_);
lean_dec_ref(v___x_3263_);
goto v___jp_1237_;
}
}
}
}
else
{
lean_object* v___x_3266_; lean_object* v___x_3267_; 
v___x_3266_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34));
v___x_3267_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3266_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3267_) == 0)
{
lean_object* v_a_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; 
v_a_3268_ = lean_ctor_get(v___x_3267_, 0);
lean_inc_n(v_a_3268_, 2);
lean_dec_ref_known(v___x_3267_, 1);
v___x_3269_ = lean_unsigned_to_nat(32u);
v___x_3270_ = l___private_Lean_Shell_0__Lean_hexBytes_x3f(v_a_3268_, v___x_3269_);
if (lean_obj_tag(v___x_3270_) == 1)
{
lean_object* v_val_3271_; lean_object* v___x_3273_; uint8_t v_isShared_3274_; uint8_t v_isSharedCheck_3328_; 
v_val_3271_ = lean_ctor_get(v___x_3270_, 0);
v_isSharedCheck_3328_ = !lean_is_exclusive(v___x_3270_);
if (v_isSharedCheck_3328_ == 0)
{
v___x_3273_ = v___x_3270_;
v_isShared_3274_ = v_isSharedCheck_3328_;
goto v_resetjp_3272_;
}
else
{
lean_inc(v_val_3271_);
lean_dec(v___x_3270_);
v___x_3273_ = lean_box(0);
v_isShared_3274_ = v_isSharedCheck_3328_;
goto v_resetjp_3272_;
}
v_resetjp_3272_:
{
lean_object* v___x_3275_; 
v___x_3275_ = lean_runtime_digest_get();
if (lean_obj_tag(v___x_3275_) == 0)
{
lean_object* v_a_3276_; lean_object* v___x_3278_; uint8_t v_isShared_3279_; uint8_t v_isSharedCheck_3321_; 
v_a_3276_ = lean_ctor_get(v___x_3275_, 0);
v_isSharedCheck_3321_ = !lean_is_exclusive(v___x_3275_);
if (v_isSharedCheck_3321_ == 0)
{
v___x_3278_ = v___x_3275_;
v_isShared_3279_ = v_isSharedCheck_3321_;
goto v_resetjp_3277_;
}
else
{
lean_inc(v_a_3276_);
lean_dec(v___x_3275_);
v___x_3278_ = lean_box(0);
v_isShared_3279_ = v_isSharedCheck_3321_;
goto v_resetjp_3277_;
}
v_resetjp_3277_:
{
if (lean_obj_tag(v_a_3276_) == 0)
{
lean_object* v_a_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; 
lean_del_object(v___x_3278_);
lean_del_object(v___x_3273_);
lean_dec(v_val_3271_);
lean_dec_ref(v_opts_1170_);
v_a_3280_ = lean_ctor_get(v_a_3276_, 0);
lean_inc(v_a_3280_);
lean_dec_ref_known(v_a_3276_, 1);
v___x_3281_ = lean_box(0);
v___x_3282_ = l_Lean_ModuleUsage_writeRuntimeRefusal(v_a_3268_, v___x_3281_);
if (lean_obj_tag(v___x_3282_) == 0)
{
lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; 
lean_dec_ref_known(v___x_3282_, 1);
v___x_3283_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35));
v___x_3284_ = lean_string_append(v___x_3283_, v_a_3280_);
lean_dec(v_a_3280_);
v___x_3285_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36));
v___x_3286_ = lean_string_append(v___x_3284_, v___x_3285_);
v___x_3287_ = lean_string_append(v___x_3286_, v_a_3268_);
lean_dec(v_a_3268_);
v___x_3288_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_3289_ = lean_string_append(v___x_3287_, v___x_3288_);
v___x_3290_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3289_);
lean_dec_ref(v___x_3290_);
goto v___jp_1514_;
}
else
{
lean_object* v_a_3291_; lean_object* v___x_3295_; lean_object* v___x_3296_; 
lean_dec(v_a_3280_);
lean_dec(v_a_3268_);
v_a_3291_ = lean_ctor_get(v___x_3282_, 0);
lean_inc(v_a_3291_);
lean_dec_ref_known(v___x_3282_, 1);
v___x_3295_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3296_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3295_);
lean_dec_ref(v___x_3296_);
goto v___jp_3292_;
v___jp_3292_:
{
lean_object* v___x_3293_; lean_object* v___x_3294_; 
v___x_3293_ = lean_io_error_to_string(v_a_3291_);
v___x_3294_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3293_);
lean_dec_ref(v___x_3294_);
goto v___jp_1511_;
}
}
}
else
{
lean_object* v_a_3297_; uint8_t v___x_3298_; 
v_a_3297_ = lean_ctor_get(v_a_3276_, 0);
lean_inc(v_a_3297_);
lean_dec_ref_known(v_a_3276_, 1);
v___x_3298_ = lean_sarray_dec_eq(v_a_3297_, v_val_3271_);
lean_dec(v_val_3271_);
if (v___x_3298_ == 0)
{
lean_object* v___x_3299_; lean_object* v___x_3301_; 
lean_del_object(v___x_3278_);
lean_dec_ref(v_opts_1170_);
v___x_3299_ = l_Lean_Toolchain_hex(v_a_3297_);
lean_dec(v_a_3297_);
lean_inc_ref(v___x_3299_);
if (v_isShared_3274_ == 0)
{
lean_ctor_set(v___x_3273_, 0, v___x_3299_);
v___x_3301_ = v___x_3273_;
goto v_reusejp_3300_;
}
else
{
lean_object* v_reuseFailAlloc_3317_; 
v_reuseFailAlloc_3317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3317_, 0, v___x_3299_);
v___x_3301_ = v_reuseFailAlloc_3317_;
goto v_reusejp_3300_;
}
v_reusejp_3300_:
{
lean_object* v___x_3302_; 
v___x_3302_ = l_Lean_ModuleUsage_writeRuntimeRefusal(v_a_3268_, v___x_3301_);
lean_dec_ref(v___x_3301_);
if (lean_obj_tag(v___x_3302_) == 0)
{
lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; 
lean_dec_ref_known(v___x_3302_, 1);
v___x_3303_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37));
v___x_3304_ = lean_string_append(v___x_3303_, v___x_3299_);
lean_dec_ref(v___x_3299_);
v___x_3305_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__38));
v___x_3306_ = lean_string_append(v___x_3304_, v___x_3305_);
v___x_3307_ = lean_string_append(v___x_3306_, v_a_3268_);
lean_dec(v_a_3268_);
v___x_3308_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_3309_ = lean_string_append(v___x_3307_, v___x_3308_);
v___x_3310_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3309_);
lean_dec_ref(v___x_3310_);
goto v___jp_1487_;
}
else
{
lean_object* v_a_3311_; lean_object* v___x_3315_; lean_object* v___x_3316_; 
lean_dec_ref(v___x_3299_);
lean_dec(v_a_3268_);
v_a_3311_ = lean_ctor_get(v___x_3302_, 0);
lean_inc(v_a_3311_);
lean_dec_ref_known(v___x_3302_, 1);
v___x_3315_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3316_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3315_);
lean_dec_ref(v___x_3316_);
goto v___jp_3312_;
v___jp_3312_:
{
lean_object* v___x_3313_; lean_object* v___x_3314_; 
v___x_3313_ = lean_io_error_to_string(v_a_3311_);
v___x_3314_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3313_);
lean_dec_ref(v___x_3314_);
goto v___jp_1493_;
}
}
}
}
else
{
lean_object* v___x_3319_; 
lean_dec(v_a_3297_);
lean_del_object(v___x_3273_);
lean_dec(v_a_3268_);
if (v_isShared_3279_ == 0)
{
lean_ctor_set(v___x_3278_, 0, v_opts_1170_);
v___x_3319_ = v___x_3278_;
goto v_reusejp_3318_;
}
else
{
lean_object* v_reuseFailAlloc_3320_; 
v_reuseFailAlloc_3320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3320_, 0, v_opts_1170_);
v___x_3319_ = v_reuseFailAlloc_3320_;
goto v_reusejp_3318_;
}
v_reusejp_3318_:
{
return v___x_3319_;
}
}
}
}
}
else
{
lean_object* v_a_3322_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
lean_del_object(v___x_3273_);
lean_dec(v_val_3271_);
lean_dec(v_a_3268_);
lean_dec_ref(v_opts_1170_);
v_a_3322_ = lean_ctor_get(v___x_3275_, 0);
lean_inc(v_a_3322_);
lean_dec_ref_known(v___x_3275_, 1);
v___x_3326_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3327_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3326_);
lean_dec_ref(v___x_3327_);
goto v___jp_3323_;
v___jp_3323_:
{
lean_object* v___x_3324_; lean_object* v___x_3325_; 
v___x_3324_ = lean_io_error_to_string(v_a_3322_);
v___x_3325_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3324_);
lean_dec_ref(v___x_3325_);
goto v___jp_1505_;
}
}
}
}
else
{
lean_object* v___x_3329_; lean_object* v___x_3330_; 
lean_dec(v___x_3270_);
lean_dec(v_a_3268_);
lean_dec_ref(v_opts_1170_);
v___x_3329_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__39));
v___x_3330_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3329_);
lean_dec_ref(v___x_3330_);
goto v___jp_1484_;
}
}
else
{
lean_object* v_a_3331_; lean_object* v___x_3335_; lean_object* v___x_3336_; 
lean_dec_ref(v_opts_1170_);
v_a_3331_ = lean_ctor_get(v___x_3267_, 0);
lean_inc(v_a_3331_);
lean_dec_ref_known(v___x_3267_, 1);
v___x_3335_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3336_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3335_);
lean_dec_ref(v___x_3336_);
goto v___jp_3332_;
v___jp_3332_:
{
lean_object* v___x_3333_; lean_object* v___x_3334_; 
v___x_3333_ = lean_io_error_to_string(v_a_3331_);
v___x_3334_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3333_);
lean_dec_ref(v___x_3334_);
goto v___jp_1499_;
}
}
}
}
else
{
lean_object* v___x_3337_; lean_object* v___x_3338_; 
v___x_3337_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__40));
v___x_3338_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3337_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3338_) == 0)
{
lean_object* v_a_3339_; lean_object* v___x_3341_; uint8_t v_isShared_3342_; uint8_t v_isSharedCheck_3391_; 
v_a_3339_ = lean_ctor_get(v___x_3338_, 0);
v_isSharedCheck_3391_ = !lean_is_exclusive(v___x_3338_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3341_ = v___x_3338_;
v_isShared_3342_ = v_isSharedCheck_3391_;
goto v_resetjp_3340_;
}
else
{
lean_inc(v_a_3339_);
lean_dec(v___x_3338_);
v___x_3341_ = lean_box(0);
v_isShared_3342_ = v_isSharedCheck_3391_;
goto v_resetjp_3340_;
}
v_resetjp_3340_:
{
lean_object* v___x_3343_; lean_object* v___x_3344_; 
v___x_3343_ = lean_unsigned_to_nat(32u);
v___x_3344_ = l___private_Lean_Shell_0__Lean_hexBytes_x3f(v_a_3339_, v___x_3343_);
if (lean_obj_tag(v___x_3344_) == 1)
{
lean_object* v_leanOpts_3345_; lean_object* v_forwardedArgs_3346_; uint8_t v_component_3347_; uint8_t v_printPrefix_3348_; uint8_t v_printLibDir_3349_; uint8_t v_useStdin_3350_; uint8_t v_onlyDeps_3351_; uint8_t v_onlySrcDeps_3352_; uint8_t v_depsJson_3353_; lean_object* v_opts_3354_; uint32_t v_trustLevel_3355_; uint32_t v_numThreads_3356_; lean_object* v_rootDir_x3f_3357_; lean_object* v_setupFileName_x3f_3358_; lean_object* v_oleanFileName_x3f_3359_; lean_object* v_qtraceFileName_x3f_3360_; lean_object* v_qcontribFileName_x3f_3361_; lean_object* v_qkeysFileName_x3f_3362_; lean_object* v_qtimesFileName_x3f_3363_; lean_object* v_qcontribReadback_x3f_3364_; lean_object* v_readsFileName_x3f_3365_; uint8_t v_readsHanded_3366_; lean_object* v_readsStampsFileName_x3f_3367_; lean_object* v_ileanFileName_x3f_3368_; lean_object* v_cFileName_x3f_3369_; lean_object* v_bcFileName_x3f_3370_; uint8_t v_jsonOutput_3371_; lean_object* v_errorOnKinds_3372_; uint8_t v_printStats_3373_; uint8_t v_run_3374_; lean_object* v_incrSaveFileName_x3f_3375_; lean_object* v_incrLoadFileName_x3f_3376_; lean_object* v_incrHeaderSaveFileName_x3f_3377_; lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3387_; 
v_leanOpts_3345_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3346_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3347_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3348_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3349_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3350_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3351_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3352_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3353_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3354_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3355_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3356_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3357_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3358_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3359_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3360_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3361_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3362_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3363_ = lean_ctor_get(v_opts_1170_, 9);
v_qcontribReadback_x3f_3364_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3365_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3366_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3367_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3368_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3369_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3370_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3371_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3372_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3373_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3374_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3375_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3376_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3377_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3387_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3387_ == 0)
{
lean_object* v_unused_3388_; 
v_unused_3388_ = lean_ctor_get(v_opts_1170_, 10);
lean_dec(v_unused_3388_);
v___x_3379_ = v_opts_1170_;
v_isShared_3380_ = v_isSharedCheck_3387_;
goto v_resetjp_3378_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3377_);
lean_inc(v_incrLoadFileName_x3f_3376_);
lean_inc(v_incrSaveFileName_x3f_3375_);
lean_inc(v_errorOnKinds_3372_);
lean_inc(v_bcFileName_x3f_3370_);
lean_inc(v_cFileName_x3f_3369_);
lean_inc(v_ileanFileName_x3f_3368_);
lean_inc(v_readsStampsFileName_x3f_3367_);
lean_inc(v_readsFileName_x3f_3365_);
lean_inc(v_qcontribReadback_x3f_3364_);
lean_inc(v_qtimesFileName_x3f_3363_);
lean_inc(v_qkeysFileName_x3f_3362_);
lean_inc(v_qcontribFileName_x3f_3361_);
lean_inc(v_qtraceFileName_x3f_3360_);
lean_inc(v_oleanFileName_x3f_3359_);
lean_inc(v_setupFileName_x3f_3358_);
lean_inc(v_rootDir_x3f_3357_);
lean_inc(v_opts_3354_);
lean_inc(v_forwardedArgs_3346_);
lean_inc(v_leanOpts_3345_);
lean_dec(v_opts_1170_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3387_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v___x_3382_; 
if (v_isShared_3380_ == 0)
{
lean_ctor_set(v___x_3379_, 10, v___x_3344_);
v___x_3382_ = v___x_3379_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3386_; 
v_reuseFailAlloc_3386_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3386_, 0, v_leanOpts_3345_);
lean_ctor_set(v_reuseFailAlloc_3386_, 1, v_forwardedArgs_3346_);
lean_ctor_set(v_reuseFailAlloc_3386_, 2, v_opts_3354_);
lean_ctor_set(v_reuseFailAlloc_3386_, 3, v_rootDir_x3f_3357_);
lean_ctor_set(v_reuseFailAlloc_3386_, 4, v_setupFileName_x3f_3358_);
lean_ctor_set(v_reuseFailAlloc_3386_, 5, v_oleanFileName_x3f_3359_);
lean_ctor_set(v_reuseFailAlloc_3386_, 6, v_qtraceFileName_x3f_3360_);
lean_ctor_set(v_reuseFailAlloc_3386_, 7, v_qcontribFileName_x3f_3361_);
lean_ctor_set(v_reuseFailAlloc_3386_, 8, v_qkeysFileName_x3f_3362_);
lean_ctor_set(v_reuseFailAlloc_3386_, 9, v_qtimesFileName_x3f_3363_);
lean_ctor_set(v_reuseFailAlloc_3386_, 10, v___x_3344_);
lean_ctor_set(v_reuseFailAlloc_3386_, 11, v_qcontribReadback_x3f_3364_);
lean_ctor_set(v_reuseFailAlloc_3386_, 12, v_readsFileName_x3f_3365_);
lean_ctor_set(v_reuseFailAlloc_3386_, 13, v_readsStampsFileName_x3f_3367_);
lean_ctor_set(v_reuseFailAlloc_3386_, 14, v_ileanFileName_x3f_3368_);
lean_ctor_set(v_reuseFailAlloc_3386_, 15, v_cFileName_x3f_3369_);
lean_ctor_set(v_reuseFailAlloc_3386_, 16, v_bcFileName_x3f_3370_);
lean_ctor_set(v_reuseFailAlloc_3386_, 17, v_errorOnKinds_3372_);
lean_ctor_set(v_reuseFailAlloc_3386_, 18, v_incrSaveFileName_x3f_3375_);
lean_ctor_set(v_reuseFailAlloc_3386_, 19, v_incrLoadFileName_x3f_3376_);
lean_ctor_set(v_reuseFailAlloc_3386_, 20, v_incrHeaderSaveFileName_x3f_3377_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 8, v_component_3347_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 9, v_printPrefix_3348_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 10, v_printLibDir_3349_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 11, v_useStdin_3350_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 12, v_onlyDeps_3351_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 13, v_onlySrcDeps_3352_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 14, v_depsJson_3353_);
lean_ctor_set_uint32(v_reuseFailAlloc_3386_, sizeof(void*)*21, v_trustLevel_3355_);
lean_ctor_set_uint32(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 4, v_numThreads_3356_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 15, v_readsHanded_3366_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 16, v_jsonOutput_3371_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 17, v_printStats_3373_);
lean_ctor_set_uint8(v_reuseFailAlloc_3386_, sizeof(void*)*21 + 18, v_run_3374_);
v___x_3382_ = v_reuseFailAlloc_3386_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
lean_object* v___x_3384_; 
if (v_isShared_3342_ == 0)
{
lean_ctor_set(v___x_3341_, 0, v___x_3382_);
v___x_3384_ = v___x_3341_;
goto v_reusejp_3383_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v___x_3382_);
v___x_3384_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3383_;
}
v_reusejp_3383_:
{
return v___x_3384_;
}
}
}
}
else
{
lean_object* v___x_3389_; lean_object* v___x_3390_; 
lean_dec(v___x_3344_);
lean_del_object(v___x_3341_);
lean_dec_ref(v_opts_1170_);
v___x_3389_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__41));
v___x_3390_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3389_);
lean_dec_ref(v___x_3390_);
goto v___jp_1523_;
}
}
}
else
{
lean_object* v_a_3392_; lean_object* v___x_3396_; lean_object* v___x_3397_; 
lean_dec_ref(v_opts_1170_);
v_a_3392_ = lean_ctor_get(v___x_3338_, 0);
lean_inc(v_a_3392_);
lean_dec_ref_known(v___x_3338_, 1);
v___x_3396_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3397_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3396_);
lean_dec_ref(v___x_3397_);
goto v___jp_3393_;
v___jp_3393_:
{
lean_object* v___x_3394_; lean_object* v___x_3395_; 
v___x_3394_ = lean_io_error_to_string(v_a_3392_);
v___x_3395_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3394_);
lean_dec_ref(v___x_3395_);
goto v___jp_1520_;
}
}
}
}
else
{
lean_object* v___x_3398_; lean_object* v___x_3399_; 
v___x_3398_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__42));
v___x_3399_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3398_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3399_) == 0)
{
lean_object* v_a_3400_; lean_object* v___x_3402_; uint8_t v_isShared_3403_; uint8_t v_isSharedCheck_3449_; 
v_a_3400_ = lean_ctor_get(v___x_3399_, 0);
v_isSharedCheck_3449_ = !lean_is_exclusive(v___x_3399_);
if (v_isSharedCheck_3449_ == 0)
{
v___x_3402_ = v___x_3399_;
v_isShared_3403_ = v_isSharedCheck_3449_;
goto v_resetjp_3401_;
}
else
{
lean_inc(v_a_3400_);
lean_dec(v___x_3399_);
v___x_3402_ = lean_box(0);
v_isShared_3403_ = v_isSharedCheck_3449_;
goto v_resetjp_3401_;
}
v_resetjp_3401_:
{
lean_object* v_leanOpts_3404_; lean_object* v_forwardedArgs_3405_; uint8_t v_component_3406_; uint8_t v_printPrefix_3407_; uint8_t v_printLibDir_3408_; uint8_t v_useStdin_3409_; uint8_t v_onlyDeps_3410_; uint8_t v_onlySrcDeps_3411_; uint8_t v_depsJson_3412_; lean_object* v_opts_3413_; uint32_t v_trustLevel_3414_; uint32_t v_numThreads_3415_; lean_object* v_rootDir_x3f_3416_; lean_object* v_setupFileName_x3f_3417_; lean_object* v_oleanFileName_x3f_3418_; lean_object* v_qtraceFileName_x3f_3419_; lean_object* v_qcontribFileName_x3f_3420_; lean_object* v_qkeysFileName_x3f_3421_; lean_object* v_qtraceIdentity_x3f_3422_; lean_object* v_qcontribReadback_x3f_3423_; lean_object* v_readsFileName_x3f_3424_; uint8_t v_readsHanded_3425_; lean_object* v_readsStampsFileName_x3f_3426_; lean_object* v_ileanFileName_x3f_3427_; lean_object* v_cFileName_x3f_3428_; lean_object* v_bcFileName_x3f_3429_; uint8_t v_jsonOutput_3430_; lean_object* v_errorOnKinds_3431_; uint8_t v_printStats_3432_; uint8_t v_run_3433_; lean_object* v_incrSaveFileName_x3f_3434_; lean_object* v_incrLoadFileName_x3f_3435_; lean_object* v_incrHeaderSaveFileName_x3f_3436_; lean_object* v___x_3438_; uint8_t v_isShared_3439_; uint8_t v_isSharedCheck_3447_; 
v_leanOpts_3404_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3405_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3406_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3407_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3408_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3409_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3410_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3411_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3412_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3413_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3414_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3415_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3416_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3417_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3418_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3419_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3420_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3421_ = lean_ctor_get(v_opts_1170_, 8);
v_qtraceIdentity_x3f_3422_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3423_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3424_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3425_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3426_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3427_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3428_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3429_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3430_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3431_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3432_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3433_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3434_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3435_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3436_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3447_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3447_ == 0)
{
lean_object* v_unused_3448_; 
v_unused_3448_ = lean_ctor_get(v_opts_1170_, 9);
lean_dec(v_unused_3448_);
v___x_3438_ = v_opts_1170_;
v_isShared_3439_ = v_isSharedCheck_3447_;
goto v_resetjp_3437_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3436_);
lean_inc(v_incrLoadFileName_x3f_3435_);
lean_inc(v_incrSaveFileName_x3f_3434_);
lean_inc(v_errorOnKinds_3431_);
lean_inc(v_bcFileName_x3f_3429_);
lean_inc(v_cFileName_x3f_3428_);
lean_inc(v_ileanFileName_x3f_3427_);
lean_inc(v_readsStampsFileName_x3f_3426_);
lean_inc(v_readsFileName_x3f_3424_);
lean_inc(v_qcontribReadback_x3f_3423_);
lean_inc(v_qtraceIdentity_x3f_3422_);
lean_inc(v_qkeysFileName_x3f_3421_);
lean_inc(v_qcontribFileName_x3f_3420_);
lean_inc(v_qtraceFileName_x3f_3419_);
lean_inc(v_oleanFileName_x3f_3418_);
lean_inc(v_setupFileName_x3f_3417_);
lean_inc(v_rootDir_x3f_3416_);
lean_inc(v_opts_3413_);
lean_inc(v_forwardedArgs_3405_);
lean_inc(v_leanOpts_3404_);
lean_dec(v_opts_1170_);
v___x_3438_ = lean_box(0);
v_isShared_3439_ = v_isSharedCheck_3447_;
goto v_resetjp_3437_;
}
v_resetjp_3437_:
{
lean_object* v___x_3440_; lean_object* v___x_3442_; 
v___x_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3440_, 0, v_a_3400_);
if (v_isShared_3439_ == 0)
{
lean_ctor_set(v___x_3438_, 9, v___x_3440_);
v___x_3442_ = v___x_3438_;
goto v_reusejp_3441_;
}
else
{
lean_object* v_reuseFailAlloc_3446_; 
v_reuseFailAlloc_3446_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3446_, 0, v_leanOpts_3404_);
lean_ctor_set(v_reuseFailAlloc_3446_, 1, v_forwardedArgs_3405_);
lean_ctor_set(v_reuseFailAlloc_3446_, 2, v_opts_3413_);
lean_ctor_set(v_reuseFailAlloc_3446_, 3, v_rootDir_x3f_3416_);
lean_ctor_set(v_reuseFailAlloc_3446_, 4, v_setupFileName_x3f_3417_);
lean_ctor_set(v_reuseFailAlloc_3446_, 5, v_oleanFileName_x3f_3418_);
lean_ctor_set(v_reuseFailAlloc_3446_, 6, v_qtraceFileName_x3f_3419_);
lean_ctor_set(v_reuseFailAlloc_3446_, 7, v_qcontribFileName_x3f_3420_);
lean_ctor_set(v_reuseFailAlloc_3446_, 8, v_qkeysFileName_x3f_3421_);
lean_ctor_set(v_reuseFailAlloc_3446_, 9, v___x_3440_);
lean_ctor_set(v_reuseFailAlloc_3446_, 10, v_qtraceIdentity_x3f_3422_);
lean_ctor_set(v_reuseFailAlloc_3446_, 11, v_qcontribReadback_x3f_3423_);
lean_ctor_set(v_reuseFailAlloc_3446_, 12, v_readsFileName_x3f_3424_);
lean_ctor_set(v_reuseFailAlloc_3446_, 13, v_readsStampsFileName_x3f_3426_);
lean_ctor_set(v_reuseFailAlloc_3446_, 14, v_ileanFileName_x3f_3427_);
lean_ctor_set(v_reuseFailAlloc_3446_, 15, v_cFileName_x3f_3428_);
lean_ctor_set(v_reuseFailAlloc_3446_, 16, v_bcFileName_x3f_3429_);
lean_ctor_set(v_reuseFailAlloc_3446_, 17, v_errorOnKinds_3431_);
lean_ctor_set(v_reuseFailAlloc_3446_, 18, v_incrSaveFileName_x3f_3434_);
lean_ctor_set(v_reuseFailAlloc_3446_, 19, v_incrLoadFileName_x3f_3435_);
lean_ctor_set(v_reuseFailAlloc_3446_, 20, v_incrHeaderSaveFileName_x3f_3436_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 8, v_component_3406_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 9, v_printPrefix_3407_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 10, v_printLibDir_3408_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 11, v_useStdin_3409_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 12, v_onlyDeps_3410_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 13, v_onlySrcDeps_3411_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 14, v_depsJson_3412_);
lean_ctor_set_uint32(v_reuseFailAlloc_3446_, sizeof(void*)*21, v_trustLevel_3414_);
lean_ctor_set_uint32(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 4, v_numThreads_3415_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 15, v_readsHanded_3425_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 16, v_jsonOutput_3430_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 17, v_printStats_3432_);
lean_ctor_set_uint8(v_reuseFailAlloc_3446_, sizeof(void*)*21 + 18, v_run_3433_);
v___x_3442_ = v_reuseFailAlloc_3446_;
goto v_reusejp_3441_;
}
v_reusejp_3441_:
{
lean_object* v___x_3444_; 
if (v_isShared_3403_ == 0)
{
lean_ctor_set(v___x_3402_, 0, v___x_3442_);
v___x_3444_ = v___x_3402_;
goto v_reusejp_3443_;
}
else
{
lean_object* v_reuseFailAlloc_3445_; 
v_reuseFailAlloc_3445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3445_, 0, v___x_3442_);
v___x_3444_ = v_reuseFailAlloc_3445_;
goto v_reusejp_3443_;
}
v_reusejp_3443_:
{
return v___x_3444_;
}
}
}
}
}
else
{
lean_object* v_a_3450_; lean_object* v___x_3454_; lean_object* v___x_3455_; 
lean_dec_ref(v_opts_1170_);
v_a_3450_ = lean_ctor_get(v___x_3399_, 0);
lean_inc(v_a_3450_);
lean_dec_ref_known(v___x_3399_, 1);
v___x_3454_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3455_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3454_);
lean_dec_ref(v___x_3455_);
goto v___jp_3451_;
v___jp_3451_:
{
lean_object* v___x_3452_; lean_object* v___x_3453_; 
v___x_3452_ = lean_io_error_to_string(v_a_3450_);
v___x_3453_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3452_);
lean_dec_ref(v___x_3453_);
goto v___jp_1231_;
}
}
}
}
else
{
lean_object* v___x_3456_; lean_object* v___x_3457_; 
v___x_3456_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__43));
v___x_3457_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3456_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3457_) == 0)
{
lean_object* v_a_3458_; lean_object* v___x_3460_; uint8_t v_isShared_3461_; uint8_t v_isSharedCheck_3507_; 
v_a_3458_ = lean_ctor_get(v___x_3457_, 0);
v_isSharedCheck_3507_ = !lean_is_exclusive(v___x_3457_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3460_ = v___x_3457_;
v_isShared_3461_ = v_isSharedCheck_3507_;
goto v_resetjp_3459_;
}
else
{
lean_inc(v_a_3458_);
lean_dec(v___x_3457_);
v___x_3460_ = lean_box(0);
v_isShared_3461_ = v_isSharedCheck_3507_;
goto v_resetjp_3459_;
}
v_resetjp_3459_:
{
lean_object* v_leanOpts_3462_; lean_object* v_forwardedArgs_3463_; uint8_t v_component_3464_; uint8_t v_printPrefix_3465_; uint8_t v_printLibDir_3466_; uint8_t v_useStdin_3467_; uint8_t v_onlyDeps_3468_; uint8_t v_onlySrcDeps_3469_; uint8_t v_depsJson_3470_; lean_object* v_opts_3471_; uint32_t v_trustLevel_3472_; uint32_t v_numThreads_3473_; lean_object* v_rootDir_x3f_3474_; lean_object* v_setupFileName_x3f_3475_; lean_object* v_oleanFileName_x3f_3476_; lean_object* v_qtraceFileName_x3f_3477_; lean_object* v_qcontribFileName_x3f_3478_; lean_object* v_qtimesFileName_x3f_3479_; lean_object* v_qtraceIdentity_x3f_3480_; lean_object* v_qcontribReadback_x3f_3481_; lean_object* v_readsFileName_x3f_3482_; uint8_t v_readsHanded_3483_; lean_object* v_readsStampsFileName_x3f_3484_; lean_object* v_ileanFileName_x3f_3485_; lean_object* v_cFileName_x3f_3486_; lean_object* v_bcFileName_x3f_3487_; uint8_t v_jsonOutput_3488_; lean_object* v_errorOnKinds_3489_; uint8_t v_printStats_3490_; uint8_t v_run_3491_; lean_object* v_incrSaveFileName_x3f_3492_; lean_object* v_incrLoadFileName_x3f_3493_; lean_object* v_incrHeaderSaveFileName_x3f_3494_; lean_object* v___x_3496_; uint8_t v_isShared_3497_; uint8_t v_isSharedCheck_3505_; 
v_leanOpts_3462_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3463_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3464_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3465_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3466_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3467_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3468_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3469_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3470_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3471_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3472_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3473_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3474_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3475_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3476_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3477_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3478_ = lean_ctor_get(v_opts_1170_, 7);
v_qtimesFileName_x3f_3479_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3480_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3481_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3482_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3483_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3484_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3485_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3486_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3487_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3488_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3489_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3490_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3491_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3492_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3493_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3494_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3505_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3505_ == 0)
{
lean_object* v_unused_3506_; 
v_unused_3506_ = lean_ctor_get(v_opts_1170_, 8);
lean_dec(v_unused_3506_);
v___x_3496_ = v_opts_1170_;
v_isShared_3497_ = v_isSharedCheck_3505_;
goto v_resetjp_3495_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3494_);
lean_inc(v_incrLoadFileName_x3f_3493_);
lean_inc(v_incrSaveFileName_x3f_3492_);
lean_inc(v_errorOnKinds_3489_);
lean_inc(v_bcFileName_x3f_3487_);
lean_inc(v_cFileName_x3f_3486_);
lean_inc(v_ileanFileName_x3f_3485_);
lean_inc(v_readsStampsFileName_x3f_3484_);
lean_inc(v_readsFileName_x3f_3482_);
lean_inc(v_qcontribReadback_x3f_3481_);
lean_inc(v_qtraceIdentity_x3f_3480_);
lean_inc(v_qtimesFileName_x3f_3479_);
lean_inc(v_qcontribFileName_x3f_3478_);
lean_inc(v_qtraceFileName_x3f_3477_);
lean_inc(v_oleanFileName_x3f_3476_);
lean_inc(v_setupFileName_x3f_3475_);
lean_inc(v_rootDir_x3f_3474_);
lean_inc(v_opts_3471_);
lean_inc(v_forwardedArgs_3463_);
lean_inc(v_leanOpts_3462_);
lean_dec(v_opts_1170_);
v___x_3496_ = lean_box(0);
v_isShared_3497_ = v_isSharedCheck_3505_;
goto v_resetjp_3495_;
}
v_resetjp_3495_:
{
lean_object* v___x_3498_; lean_object* v___x_3500_; 
v___x_3498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3498_, 0, v_a_3458_);
if (v_isShared_3497_ == 0)
{
lean_ctor_set(v___x_3496_, 8, v___x_3498_);
v___x_3500_ = v___x_3496_;
goto v_reusejp_3499_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v_leanOpts_3462_);
lean_ctor_set(v_reuseFailAlloc_3504_, 1, v_forwardedArgs_3463_);
lean_ctor_set(v_reuseFailAlloc_3504_, 2, v_opts_3471_);
lean_ctor_set(v_reuseFailAlloc_3504_, 3, v_rootDir_x3f_3474_);
lean_ctor_set(v_reuseFailAlloc_3504_, 4, v_setupFileName_x3f_3475_);
lean_ctor_set(v_reuseFailAlloc_3504_, 5, v_oleanFileName_x3f_3476_);
lean_ctor_set(v_reuseFailAlloc_3504_, 6, v_qtraceFileName_x3f_3477_);
lean_ctor_set(v_reuseFailAlloc_3504_, 7, v_qcontribFileName_x3f_3478_);
lean_ctor_set(v_reuseFailAlloc_3504_, 8, v___x_3498_);
lean_ctor_set(v_reuseFailAlloc_3504_, 9, v_qtimesFileName_x3f_3479_);
lean_ctor_set(v_reuseFailAlloc_3504_, 10, v_qtraceIdentity_x3f_3480_);
lean_ctor_set(v_reuseFailAlloc_3504_, 11, v_qcontribReadback_x3f_3481_);
lean_ctor_set(v_reuseFailAlloc_3504_, 12, v_readsFileName_x3f_3482_);
lean_ctor_set(v_reuseFailAlloc_3504_, 13, v_readsStampsFileName_x3f_3484_);
lean_ctor_set(v_reuseFailAlloc_3504_, 14, v_ileanFileName_x3f_3485_);
lean_ctor_set(v_reuseFailAlloc_3504_, 15, v_cFileName_x3f_3486_);
lean_ctor_set(v_reuseFailAlloc_3504_, 16, v_bcFileName_x3f_3487_);
lean_ctor_set(v_reuseFailAlloc_3504_, 17, v_errorOnKinds_3489_);
lean_ctor_set(v_reuseFailAlloc_3504_, 18, v_incrSaveFileName_x3f_3492_);
lean_ctor_set(v_reuseFailAlloc_3504_, 19, v_incrLoadFileName_x3f_3493_);
lean_ctor_set(v_reuseFailAlloc_3504_, 20, v_incrHeaderSaveFileName_x3f_3494_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 8, v_component_3464_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 9, v_printPrefix_3465_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 10, v_printLibDir_3466_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 11, v_useStdin_3467_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 12, v_onlyDeps_3468_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 13, v_onlySrcDeps_3469_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 14, v_depsJson_3470_);
lean_ctor_set_uint32(v_reuseFailAlloc_3504_, sizeof(void*)*21, v_trustLevel_3472_);
lean_ctor_set_uint32(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 4, v_numThreads_3473_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 15, v_readsHanded_3483_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 16, v_jsonOutput_3488_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 17, v_printStats_3490_);
lean_ctor_set_uint8(v_reuseFailAlloc_3504_, sizeof(void*)*21 + 18, v_run_3491_);
v___x_3500_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3499_;
}
v_reusejp_3499_:
{
lean_object* v___x_3502_; 
if (v_isShared_3461_ == 0)
{
lean_ctor_set(v___x_3460_, 0, v___x_3500_);
v___x_3502_ = v___x_3460_;
goto v_reusejp_3501_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v___x_3500_);
v___x_3502_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3501_;
}
v_reusejp_3501_:
{
return v___x_3502_;
}
}
}
}
}
else
{
lean_object* v_a_3508_; lean_object* v___x_3512_; lean_object* v___x_3513_; 
lean_dec_ref(v_opts_1170_);
v_a_3508_ = lean_ctor_get(v___x_3457_, 0);
lean_inc(v_a_3508_);
lean_dec_ref_known(v___x_3457_, 1);
v___x_3512_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3513_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3512_);
lean_dec_ref(v___x_3513_);
goto v___jp_3509_;
v___jp_3509_:
{
lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3510_ = lean_io_error_to_string(v_a_3508_);
v___x_3511_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3510_);
lean_dec_ref(v___x_3511_);
goto v___jp_1529_;
}
}
}
}
else
{
lean_object* v___x_3514_; lean_object* v___x_3515_; 
v___x_3514_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__44));
v___x_3515_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3514_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3565_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3565_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3565_ == 0)
{
v___x_3518_ = v___x_3515_;
v_isShared_3519_ = v_isSharedCheck_3565_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3515_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3565_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v_leanOpts_3520_; lean_object* v_forwardedArgs_3521_; uint8_t v_component_3522_; uint8_t v_printPrefix_3523_; uint8_t v_printLibDir_3524_; uint8_t v_useStdin_3525_; uint8_t v_onlyDeps_3526_; uint8_t v_onlySrcDeps_3527_; uint8_t v_depsJson_3528_; lean_object* v_opts_3529_; uint32_t v_trustLevel_3530_; uint32_t v_numThreads_3531_; lean_object* v_rootDir_x3f_3532_; lean_object* v_setupFileName_x3f_3533_; lean_object* v_oleanFileName_x3f_3534_; lean_object* v_qtraceFileName_x3f_3535_; lean_object* v_qkeysFileName_x3f_3536_; lean_object* v_qtimesFileName_x3f_3537_; lean_object* v_qtraceIdentity_x3f_3538_; lean_object* v_qcontribReadback_x3f_3539_; lean_object* v_readsFileName_x3f_3540_; uint8_t v_readsHanded_3541_; lean_object* v_readsStampsFileName_x3f_3542_; lean_object* v_ileanFileName_x3f_3543_; lean_object* v_cFileName_x3f_3544_; lean_object* v_bcFileName_x3f_3545_; uint8_t v_jsonOutput_3546_; lean_object* v_errorOnKinds_3547_; uint8_t v_printStats_3548_; uint8_t v_run_3549_; lean_object* v_incrSaveFileName_x3f_3550_; lean_object* v_incrLoadFileName_x3f_3551_; lean_object* v_incrHeaderSaveFileName_x3f_3552_; lean_object* v___x_3554_; uint8_t v_isShared_3555_; uint8_t v_isSharedCheck_3563_; 
v_leanOpts_3520_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3521_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3522_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3523_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3524_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3525_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3526_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3527_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3528_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3529_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3530_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3531_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3532_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3533_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3534_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3535_ = lean_ctor_get(v_opts_1170_, 6);
v_qkeysFileName_x3f_3536_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3537_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3538_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3539_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3540_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3541_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3542_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3543_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3544_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3545_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3546_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3547_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3548_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3549_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3550_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3551_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3552_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3563_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3563_ == 0)
{
lean_object* v_unused_3564_; 
v_unused_3564_ = lean_ctor_get(v_opts_1170_, 7);
lean_dec(v_unused_3564_);
v___x_3554_ = v_opts_1170_;
v_isShared_3555_ = v_isSharedCheck_3563_;
goto v_resetjp_3553_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3552_);
lean_inc(v_incrLoadFileName_x3f_3551_);
lean_inc(v_incrSaveFileName_x3f_3550_);
lean_inc(v_errorOnKinds_3547_);
lean_inc(v_bcFileName_x3f_3545_);
lean_inc(v_cFileName_x3f_3544_);
lean_inc(v_ileanFileName_x3f_3543_);
lean_inc(v_readsStampsFileName_x3f_3542_);
lean_inc(v_readsFileName_x3f_3540_);
lean_inc(v_qcontribReadback_x3f_3539_);
lean_inc(v_qtraceIdentity_x3f_3538_);
lean_inc(v_qtimesFileName_x3f_3537_);
lean_inc(v_qkeysFileName_x3f_3536_);
lean_inc(v_qtraceFileName_x3f_3535_);
lean_inc(v_oleanFileName_x3f_3534_);
lean_inc(v_setupFileName_x3f_3533_);
lean_inc(v_rootDir_x3f_3532_);
lean_inc(v_opts_3529_);
lean_inc(v_forwardedArgs_3521_);
lean_inc(v_leanOpts_3520_);
lean_dec(v_opts_1170_);
v___x_3554_ = lean_box(0);
v_isShared_3555_ = v_isSharedCheck_3563_;
goto v_resetjp_3553_;
}
v_resetjp_3553_:
{
lean_object* v___x_3556_; lean_object* v___x_3558_; 
v___x_3556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3556_, 0, v_a_3516_);
if (v_isShared_3555_ == 0)
{
lean_ctor_set(v___x_3554_, 7, v___x_3556_);
v___x_3558_ = v___x_3554_;
goto v_reusejp_3557_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v_leanOpts_3520_);
lean_ctor_set(v_reuseFailAlloc_3562_, 1, v_forwardedArgs_3521_);
lean_ctor_set(v_reuseFailAlloc_3562_, 2, v_opts_3529_);
lean_ctor_set(v_reuseFailAlloc_3562_, 3, v_rootDir_x3f_3532_);
lean_ctor_set(v_reuseFailAlloc_3562_, 4, v_setupFileName_x3f_3533_);
lean_ctor_set(v_reuseFailAlloc_3562_, 5, v_oleanFileName_x3f_3534_);
lean_ctor_set(v_reuseFailAlloc_3562_, 6, v_qtraceFileName_x3f_3535_);
lean_ctor_set(v_reuseFailAlloc_3562_, 7, v___x_3556_);
lean_ctor_set(v_reuseFailAlloc_3562_, 8, v_qkeysFileName_x3f_3536_);
lean_ctor_set(v_reuseFailAlloc_3562_, 9, v_qtimesFileName_x3f_3537_);
lean_ctor_set(v_reuseFailAlloc_3562_, 10, v_qtraceIdentity_x3f_3538_);
lean_ctor_set(v_reuseFailAlloc_3562_, 11, v_qcontribReadback_x3f_3539_);
lean_ctor_set(v_reuseFailAlloc_3562_, 12, v_readsFileName_x3f_3540_);
lean_ctor_set(v_reuseFailAlloc_3562_, 13, v_readsStampsFileName_x3f_3542_);
lean_ctor_set(v_reuseFailAlloc_3562_, 14, v_ileanFileName_x3f_3543_);
lean_ctor_set(v_reuseFailAlloc_3562_, 15, v_cFileName_x3f_3544_);
lean_ctor_set(v_reuseFailAlloc_3562_, 16, v_bcFileName_x3f_3545_);
lean_ctor_set(v_reuseFailAlloc_3562_, 17, v_errorOnKinds_3547_);
lean_ctor_set(v_reuseFailAlloc_3562_, 18, v_incrSaveFileName_x3f_3550_);
lean_ctor_set(v_reuseFailAlloc_3562_, 19, v_incrLoadFileName_x3f_3551_);
lean_ctor_set(v_reuseFailAlloc_3562_, 20, v_incrHeaderSaveFileName_x3f_3552_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 8, v_component_3522_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 9, v_printPrefix_3523_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 10, v_printLibDir_3524_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 11, v_useStdin_3525_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 12, v_onlyDeps_3526_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 13, v_onlySrcDeps_3527_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 14, v_depsJson_3528_);
lean_ctor_set_uint32(v_reuseFailAlloc_3562_, sizeof(void*)*21, v_trustLevel_3530_);
lean_ctor_set_uint32(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 4, v_numThreads_3531_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 15, v_readsHanded_3541_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 16, v_jsonOutput_3546_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 17, v_printStats_3548_);
lean_ctor_set_uint8(v_reuseFailAlloc_3562_, sizeof(void*)*21 + 18, v_run_3549_);
v___x_3558_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3557_;
}
v_reusejp_3557_:
{
lean_object* v___x_3560_; 
if (v_isShared_3519_ == 0)
{
lean_ctor_set(v___x_3518_, 0, v___x_3558_);
v___x_3560_ = v___x_3518_;
goto v_reusejp_3559_;
}
else
{
lean_object* v_reuseFailAlloc_3561_; 
v_reuseFailAlloc_3561_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3561_, 0, v___x_3558_);
v___x_3560_ = v_reuseFailAlloc_3561_;
goto v_reusejp_3559_;
}
v_reusejp_3559_:
{
return v___x_3560_;
}
}
}
}
}
else
{
lean_object* v_a_3566_; lean_object* v___x_3570_; lean_object* v___x_3571_; 
lean_dec_ref(v_opts_1170_);
v_a_3566_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_a_3566_);
lean_dec_ref_known(v___x_3515_, 1);
v___x_3570_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3571_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3570_);
lean_dec_ref(v___x_3571_);
goto v___jp_3567_;
v___jp_3567_:
{
lean_object* v___x_3568_; lean_object* v___x_3569_; 
v___x_3568_ = lean_io_error_to_string(v_a_3566_);
v___x_3569_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3568_);
lean_dec_ref(v___x_3569_);
goto v___jp_1225_;
}
}
}
}
else
{
lean_object* v___x_3572_; lean_object* v___x_3573_; 
v___x_3572_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__45));
v___x_3573_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3572_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3573_) == 0)
{
lean_object* v_a_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3623_; 
v_a_3574_ = lean_ctor_get(v___x_3573_, 0);
v_isSharedCheck_3623_ = !lean_is_exclusive(v___x_3573_);
if (v_isSharedCheck_3623_ == 0)
{
v___x_3576_ = v___x_3573_;
v_isShared_3577_ = v_isSharedCheck_3623_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_a_3574_);
lean_dec(v___x_3573_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3623_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v_leanOpts_3578_; lean_object* v_forwardedArgs_3579_; uint8_t v_component_3580_; uint8_t v_printPrefix_3581_; uint8_t v_printLibDir_3582_; uint8_t v_useStdin_3583_; uint8_t v_onlyDeps_3584_; uint8_t v_onlySrcDeps_3585_; uint8_t v_depsJson_3586_; lean_object* v_opts_3587_; uint32_t v_trustLevel_3588_; uint32_t v_numThreads_3589_; lean_object* v_rootDir_x3f_3590_; lean_object* v_setupFileName_x3f_3591_; lean_object* v_oleanFileName_x3f_3592_; lean_object* v_qcontribFileName_x3f_3593_; lean_object* v_qkeysFileName_x3f_3594_; lean_object* v_qtimesFileName_x3f_3595_; lean_object* v_qtraceIdentity_x3f_3596_; lean_object* v_qcontribReadback_x3f_3597_; lean_object* v_readsFileName_x3f_3598_; uint8_t v_readsHanded_3599_; lean_object* v_readsStampsFileName_x3f_3600_; lean_object* v_ileanFileName_x3f_3601_; lean_object* v_cFileName_x3f_3602_; lean_object* v_bcFileName_x3f_3603_; uint8_t v_jsonOutput_3604_; lean_object* v_errorOnKinds_3605_; uint8_t v_printStats_3606_; uint8_t v_run_3607_; lean_object* v_incrSaveFileName_x3f_3608_; lean_object* v_incrLoadFileName_x3f_3609_; lean_object* v_incrHeaderSaveFileName_x3f_3610_; lean_object* v___x_3612_; uint8_t v_isShared_3613_; uint8_t v_isSharedCheck_3621_; 
v_leanOpts_3578_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3579_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3580_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3581_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3582_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3583_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3584_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3585_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3586_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3587_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3588_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3589_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3590_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3591_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3592_ = lean_ctor_get(v_opts_1170_, 5);
v_qcontribFileName_x3f_3593_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3594_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3595_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3596_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3597_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3598_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3599_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3600_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3601_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3602_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3603_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3604_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3605_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3606_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3607_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3608_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3609_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3610_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3621_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3621_ == 0)
{
lean_object* v_unused_3622_; 
v_unused_3622_ = lean_ctor_get(v_opts_1170_, 6);
lean_dec(v_unused_3622_);
v___x_3612_ = v_opts_1170_;
v_isShared_3613_ = v_isSharedCheck_3621_;
goto v_resetjp_3611_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3610_);
lean_inc(v_incrLoadFileName_x3f_3609_);
lean_inc(v_incrSaveFileName_x3f_3608_);
lean_inc(v_errorOnKinds_3605_);
lean_inc(v_bcFileName_x3f_3603_);
lean_inc(v_cFileName_x3f_3602_);
lean_inc(v_ileanFileName_x3f_3601_);
lean_inc(v_readsStampsFileName_x3f_3600_);
lean_inc(v_readsFileName_x3f_3598_);
lean_inc(v_qcontribReadback_x3f_3597_);
lean_inc(v_qtraceIdentity_x3f_3596_);
lean_inc(v_qtimesFileName_x3f_3595_);
lean_inc(v_qkeysFileName_x3f_3594_);
lean_inc(v_qcontribFileName_x3f_3593_);
lean_inc(v_oleanFileName_x3f_3592_);
lean_inc(v_setupFileName_x3f_3591_);
lean_inc(v_rootDir_x3f_3590_);
lean_inc(v_opts_3587_);
lean_inc(v_forwardedArgs_3579_);
lean_inc(v_leanOpts_3578_);
lean_dec(v_opts_1170_);
v___x_3612_ = lean_box(0);
v_isShared_3613_ = v_isSharedCheck_3621_;
goto v_resetjp_3611_;
}
v_resetjp_3611_:
{
lean_object* v___x_3614_; lean_object* v___x_3616_; 
v___x_3614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3614_, 0, v_a_3574_);
if (v_isShared_3613_ == 0)
{
lean_ctor_set(v___x_3612_, 6, v___x_3614_);
v___x_3616_ = v___x_3612_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3620_; 
v_reuseFailAlloc_3620_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3620_, 0, v_leanOpts_3578_);
lean_ctor_set(v_reuseFailAlloc_3620_, 1, v_forwardedArgs_3579_);
lean_ctor_set(v_reuseFailAlloc_3620_, 2, v_opts_3587_);
lean_ctor_set(v_reuseFailAlloc_3620_, 3, v_rootDir_x3f_3590_);
lean_ctor_set(v_reuseFailAlloc_3620_, 4, v_setupFileName_x3f_3591_);
lean_ctor_set(v_reuseFailAlloc_3620_, 5, v_oleanFileName_x3f_3592_);
lean_ctor_set(v_reuseFailAlloc_3620_, 6, v___x_3614_);
lean_ctor_set(v_reuseFailAlloc_3620_, 7, v_qcontribFileName_x3f_3593_);
lean_ctor_set(v_reuseFailAlloc_3620_, 8, v_qkeysFileName_x3f_3594_);
lean_ctor_set(v_reuseFailAlloc_3620_, 9, v_qtimesFileName_x3f_3595_);
lean_ctor_set(v_reuseFailAlloc_3620_, 10, v_qtraceIdentity_x3f_3596_);
lean_ctor_set(v_reuseFailAlloc_3620_, 11, v_qcontribReadback_x3f_3597_);
lean_ctor_set(v_reuseFailAlloc_3620_, 12, v_readsFileName_x3f_3598_);
lean_ctor_set(v_reuseFailAlloc_3620_, 13, v_readsStampsFileName_x3f_3600_);
lean_ctor_set(v_reuseFailAlloc_3620_, 14, v_ileanFileName_x3f_3601_);
lean_ctor_set(v_reuseFailAlloc_3620_, 15, v_cFileName_x3f_3602_);
lean_ctor_set(v_reuseFailAlloc_3620_, 16, v_bcFileName_x3f_3603_);
lean_ctor_set(v_reuseFailAlloc_3620_, 17, v_errorOnKinds_3605_);
lean_ctor_set(v_reuseFailAlloc_3620_, 18, v_incrSaveFileName_x3f_3608_);
lean_ctor_set(v_reuseFailAlloc_3620_, 19, v_incrLoadFileName_x3f_3609_);
lean_ctor_set(v_reuseFailAlloc_3620_, 20, v_incrHeaderSaveFileName_x3f_3610_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 8, v_component_3580_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 9, v_printPrefix_3581_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 10, v_printLibDir_3582_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 11, v_useStdin_3583_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 12, v_onlyDeps_3584_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 13, v_onlySrcDeps_3585_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 14, v_depsJson_3586_);
lean_ctor_set_uint32(v_reuseFailAlloc_3620_, sizeof(void*)*21, v_trustLevel_3588_);
lean_ctor_set_uint32(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 4, v_numThreads_3589_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 15, v_readsHanded_3599_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 16, v_jsonOutput_3604_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 17, v_printStats_3606_);
lean_ctor_set_uint8(v_reuseFailAlloc_3620_, sizeof(void*)*21 + 18, v_run_3607_);
v___x_3616_ = v_reuseFailAlloc_3620_;
goto v_reusejp_3615_;
}
v_reusejp_3615_:
{
lean_object* v___x_3618_; 
if (v_isShared_3577_ == 0)
{
lean_ctor_set(v___x_3576_, 0, v___x_3616_);
v___x_3618_ = v___x_3576_;
goto v_reusejp_3617_;
}
else
{
lean_object* v_reuseFailAlloc_3619_; 
v_reuseFailAlloc_3619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3619_, 0, v___x_3616_);
v___x_3618_ = v_reuseFailAlloc_3619_;
goto v_reusejp_3617_;
}
v_reusejp_3617_:
{
return v___x_3618_;
}
}
}
}
}
else
{
lean_object* v_a_3624_; lean_object* v___x_3628_; lean_object* v___x_3629_; 
lean_dec_ref(v_opts_1170_);
v_a_3624_ = lean_ctor_get(v___x_3573_, 0);
lean_inc(v_a_3624_);
lean_dec_ref_known(v___x_3573_, 1);
v___x_3628_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3629_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3628_);
lean_dec_ref(v___x_3629_);
goto v___jp_3625_;
v___jp_3625_:
{
lean_object* v___x_3626_; lean_object* v___x_3627_; 
v___x_3626_ = lean_io_error_to_string(v_a_3624_);
v___x_3627_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3626_);
lean_dec_ref(v___x_3627_);
goto v___jp_1535_;
}
}
}
}
else
{
lean_object* v___x_3630_; lean_object* v___x_3631_; 
v___x_3630_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__46));
v___x_3631_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3630_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3631_) == 0)
{
lean_object* v_a_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3681_; 
v_a_3632_ = lean_ctor_get(v___x_3631_, 0);
v_isSharedCheck_3681_ = !lean_is_exclusive(v___x_3631_);
if (v_isSharedCheck_3681_ == 0)
{
v___x_3634_ = v___x_3631_;
v_isShared_3635_ = v_isSharedCheck_3681_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_a_3632_);
lean_dec(v___x_3631_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3681_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v_leanOpts_3636_; lean_object* v_forwardedArgs_3637_; uint8_t v_component_3638_; uint8_t v_printPrefix_3639_; uint8_t v_printLibDir_3640_; uint8_t v_useStdin_3641_; uint8_t v_onlyDeps_3642_; uint8_t v_onlySrcDeps_3643_; uint8_t v_depsJson_3644_; lean_object* v_opts_3645_; uint32_t v_trustLevel_3646_; uint32_t v_numThreads_3647_; lean_object* v_rootDir_x3f_3648_; lean_object* v_setupFileName_x3f_3649_; lean_object* v_oleanFileName_x3f_3650_; lean_object* v_qtraceFileName_x3f_3651_; lean_object* v_qcontribFileName_x3f_3652_; lean_object* v_qkeysFileName_x3f_3653_; lean_object* v_qtimesFileName_x3f_3654_; lean_object* v_qtraceIdentity_x3f_3655_; lean_object* v_qcontribReadback_x3f_3656_; lean_object* v_readsFileName_x3f_3657_; uint8_t v_readsHanded_3658_; lean_object* v_readsStampsFileName_x3f_3659_; lean_object* v_cFileName_x3f_3660_; lean_object* v_bcFileName_x3f_3661_; uint8_t v_jsonOutput_3662_; lean_object* v_errorOnKinds_3663_; uint8_t v_printStats_3664_; uint8_t v_run_3665_; lean_object* v_incrSaveFileName_x3f_3666_; lean_object* v_incrLoadFileName_x3f_3667_; lean_object* v_incrHeaderSaveFileName_x3f_3668_; lean_object* v___x_3670_; uint8_t v_isShared_3671_; uint8_t v_isSharedCheck_3679_; 
v_leanOpts_3636_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3637_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3638_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3639_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3640_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3641_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3642_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3643_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3644_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3645_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3646_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3647_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3648_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3649_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3650_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3651_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3652_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3653_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3654_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3655_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3656_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3657_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3658_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3659_ = lean_ctor_get(v_opts_1170_, 13);
v_cFileName_x3f_3660_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3661_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3662_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3663_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3664_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3665_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3666_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3667_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3668_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3679_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3679_ == 0)
{
lean_object* v_unused_3680_; 
v_unused_3680_ = lean_ctor_get(v_opts_1170_, 14);
lean_dec(v_unused_3680_);
v___x_3670_ = v_opts_1170_;
v_isShared_3671_ = v_isSharedCheck_3679_;
goto v_resetjp_3669_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3668_);
lean_inc(v_incrLoadFileName_x3f_3667_);
lean_inc(v_incrSaveFileName_x3f_3666_);
lean_inc(v_errorOnKinds_3663_);
lean_inc(v_bcFileName_x3f_3661_);
lean_inc(v_cFileName_x3f_3660_);
lean_inc(v_readsStampsFileName_x3f_3659_);
lean_inc(v_readsFileName_x3f_3657_);
lean_inc(v_qcontribReadback_x3f_3656_);
lean_inc(v_qtraceIdentity_x3f_3655_);
lean_inc(v_qtimesFileName_x3f_3654_);
lean_inc(v_qkeysFileName_x3f_3653_);
lean_inc(v_qcontribFileName_x3f_3652_);
lean_inc(v_qtraceFileName_x3f_3651_);
lean_inc(v_oleanFileName_x3f_3650_);
lean_inc(v_setupFileName_x3f_3649_);
lean_inc(v_rootDir_x3f_3648_);
lean_inc(v_opts_3645_);
lean_inc(v_forwardedArgs_3637_);
lean_inc(v_leanOpts_3636_);
lean_dec(v_opts_1170_);
v___x_3670_ = lean_box(0);
v_isShared_3671_ = v_isSharedCheck_3679_;
goto v_resetjp_3669_;
}
v_resetjp_3669_:
{
lean_object* v___x_3672_; lean_object* v___x_3674_; 
v___x_3672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3672_, 0, v_a_3632_);
if (v_isShared_3671_ == 0)
{
lean_ctor_set(v___x_3670_, 14, v___x_3672_);
v___x_3674_ = v___x_3670_;
goto v_reusejp_3673_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v_leanOpts_3636_);
lean_ctor_set(v_reuseFailAlloc_3678_, 1, v_forwardedArgs_3637_);
lean_ctor_set(v_reuseFailAlloc_3678_, 2, v_opts_3645_);
lean_ctor_set(v_reuseFailAlloc_3678_, 3, v_rootDir_x3f_3648_);
lean_ctor_set(v_reuseFailAlloc_3678_, 4, v_setupFileName_x3f_3649_);
lean_ctor_set(v_reuseFailAlloc_3678_, 5, v_oleanFileName_x3f_3650_);
lean_ctor_set(v_reuseFailAlloc_3678_, 6, v_qtraceFileName_x3f_3651_);
lean_ctor_set(v_reuseFailAlloc_3678_, 7, v_qcontribFileName_x3f_3652_);
lean_ctor_set(v_reuseFailAlloc_3678_, 8, v_qkeysFileName_x3f_3653_);
lean_ctor_set(v_reuseFailAlloc_3678_, 9, v_qtimesFileName_x3f_3654_);
lean_ctor_set(v_reuseFailAlloc_3678_, 10, v_qtraceIdentity_x3f_3655_);
lean_ctor_set(v_reuseFailAlloc_3678_, 11, v_qcontribReadback_x3f_3656_);
lean_ctor_set(v_reuseFailAlloc_3678_, 12, v_readsFileName_x3f_3657_);
lean_ctor_set(v_reuseFailAlloc_3678_, 13, v_readsStampsFileName_x3f_3659_);
lean_ctor_set(v_reuseFailAlloc_3678_, 14, v___x_3672_);
lean_ctor_set(v_reuseFailAlloc_3678_, 15, v_cFileName_x3f_3660_);
lean_ctor_set(v_reuseFailAlloc_3678_, 16, v_bcFileName_x3f_3661_);
lean_ctor_set(v_reuseFailAlloc_3678_, 17, v_errorOnKinds_3663_);
lean_ctor_set(v_reuseFailAlloc_3678_, 18, v_incrSaveFileName_x3f_3666_);
lean_ctor_set(v_reuseFailAlloc_3678_, 19, v_incrLoadFileName_x3f_3667_);
lean_ctor_set(v_reuseFailAlloc_3678_, 20, v_incrHeaderSaveFileName_x3f_3668_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 8, v_component_3638_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 9, v_printPrefix_3639_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 10, v_printLibDir_3640_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 11, v_useStdin_3641_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 12, v_onlyDeps_3642_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 13, v_onlySrcDeps_3643_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 14, v_depsJson_3644_);
lean_ctor_set_uint32(v_reuseFailAlloc_3678_, sizeof(void*)*21, v_trustLevel_3646_);
lean_ctor_set_uint32(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 4, v_numThreads_3647_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 15, v_readsHanded_3658_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 16, v_jsonOutput_3662_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 17, v_printStats_3664_);
lean_ctor_set_uint8(v_reuseFailAlloc_3678_, sizeof(void*)*21 + 18, v_run_3665_);
v___x_3674_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3673_;
}
v_reusejp_3673_:
{
lean_object* v___x_3676_; 
if (v_isShared_3635_ == 0)
{
lean_ctor_set(v___x_3634_, 0, v___x_3674_);
v___x_3676_ = v___x_3634_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v___x_3674_);
v___x_3676_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
return v___x_3676_;
}
}
}
}
}
else
{
lean_object* v_a_3682_; lean_object* v___x_3686_; lean_object* v___x_3687_; 
lean_dec_ref(v_opts_1170_);
v_a_3682_ = lean_ctor_get(v___x_3631_, 0);
lean_inc(v_a_3682_);
lean_dec_ref_known(v___x_3631_, 1);
v___x_3686_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3687_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3686_);
lean_dec_ref(v___x_3687_);
goto v___jp_3683_;
v___jp_3683_:
{
lean_object* v___x_3684_; lean_object* v___x_3685_; 
v___x_3684_ = lean_io_error_to_string(v_a_3682_);
v___x_3685_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3684_);
lean_dec_ref(v___x_3685_);
goto v___jp_1219_;
}
}
}
}
else
{
lean_object* v___x_3688_; lean_object* v___x_3689_; 
v___x_3688_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__47));
v___x_3689_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3688_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3689_) == 0)
{
lean_object* v_a_3690_; lean_object* v___x_3692_; uint8_t v_isShared_3693_; uint8_t v_isSharedCheck_3739_; 
v_a_3690_ = lean_ctor_get(v___x_3689_, 0);
v_isSharedCheck_3739_ = !lean_is_exclusive(v___x_3689_);
if (v_isSharedCheck_3739_ == 0)
{
v___x_3692_ = v___x_3689_;
v_isShared_3693_ = v_isSharedCheck_3739_;
goto v_resetjp_3691_;
}
else
{
lean_inc(v_a_3690_);
lean_dec(v___x_3689_);
v___x_3692_ = lean_box(0);
v_isShared_3693_ = v_isSharedCheck_3739_;
goto v_resetjp_3691_;
}
v_resetjp_3691_:
{
lean_object* v_leanOpts_3694_; lean_object* v_forwardedArgs_3695_; uint8_t v_component_3696_; uint8_t v_printPrefix_3697_; uint8_t v_printLibDir_3698_; uint8_t v_useStdin_3699_; uint8_t v_onlyDeps_3700_; uint8_t v_onlySrcDeps_3701_; uint8_t v_depsJson_3702_; lean_object* v_opts_3703_; uint32_t v_trustLevel_3704_; uint32_t v_numThreads_3705_; lean_object* v_rootDir_x3f_3706_; lean_object* v_setupFileName_x3f_3707_; lean_object* v_qtraceFileName_x3f_3708_; lean_object* v_qcontribFileName_x3f_3709_; lean_object* v_qkeysFileName_x3f_3710_; lean_object* v_qtimesFileName_x3f_3711_; lean_object* v_qtraceIdentity_x3f_3712_; lean_object* v_qcontribReadback_x3f_3713_; lean_object* v_readsFileName_x3f_3714_; uint8_t v_readsHanded_3715_; lean_object* v_readsStampsFileName_x3f_3716_; lean_object* v_ileanFileName_x3f_3717_; lean_object* v_cFileName_x3f_3718_; lean_object* v_bcFileName_x3f_3719_; uint8_t v_jsonOutput_3720_; lean_object* v_errorOnKinds_3721_; uint8_t v_printStats_3722_; uint8_t v_run_3723_; lean_object* v_incrSaveFileName_x3f_3724_; lean_object* v_incrLoadFileName_x3f_3725_; lean_object* v_incrHeaderSaveFileName_x3f_3726_; lean_object* v___x_3728_; uint8_t v_isShared_3729_; uint8_t v_isSharedCheck_3737_; 
v_leanOpts_3694_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3695_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3696_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3697_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3698_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3699_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3700_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3701_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3702_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3703_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3704_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3705_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3706_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3707_ = lean_ctor_get(v_opts_1170_, 4);
v_qtraceFileName_x3f_3708_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3709_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3710_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3711_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3712_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3713_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3714_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3715_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3716_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3717_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3718_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3719_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3720_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3721_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3722_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3723_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3724_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3725_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3726_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3737_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3737_ == 0)
{
lean_object* v_unused_3738_; 
v_unused_3738_ = lean_ctor_get(v_opts_1170_, 5);
lean_dec(v_unused_3738_);
v___x_3728_ = v_opts_1170_;
v_isShared_3729_ = v_isSharedCheck_3737_;
goto v_resetjp_3727_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3726_);
lean_inc(v_incrLoadFileName_x3f_3725_);
lean_inc(v_incrSaveFileName_x3f_3724_);
lean_inc(v_errorOnKinds_3721_);
lean_inc(v_bcFileName_x3f_3719_);
lean_inc(v_cFileName_x3f_3718_);
lean_inc(v_ileanFileName_x3f_3717_);
lean_inc(v_readsStampsFileName_x3f_3716_);
lean_inc(v_readsFileName_x3f_3714_);
lean_inc(v_qcontribReadback_x3f_3713_);
lean_inc(v_qtraceIdentity_x3f_3712_);
lean_inc(v_qtimesFileName_x3f_3711_);
lean_inc(v_qkeysFileName_x3f_3710_);
lean_inc(v_qcontribFileName_x3f_3709_);
lean_inc(v_qtraceFileName_x3f_3708_);
lean_inc(v_setupFileName_x3f_3707_);
lean_inc(v_rootDir_x3f_3706_);
lean_inc(v_opts_3703_);
lean_inc(v_forwardedArgs_3695_);
lean_inc(v_leanOpts_3694_);
lean_dec(v_opts_1170_);
v___x_3728_ = lean_box(0);
v_isShared_3729_ = v_isSharedCheck_3737_;
goto v_resetjp_3727_;
}
v_resetjp_3727_:
{
lean_object* v___x_3730_; lean_object* v___x_3732_; 
v___x_3730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3730_, 0, v_a_3690_);
if (v_isShared_3729_ == 0)
{
lean_ctor_set(v___x_3728_, 5, v___x_3730_);
v___x_3732_ = v___x_3728_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3736_; 
v_reuseFailAlloc_3736_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3736_, 0, v_leanOpts_3694_);
lean_ctor_set(v_reuseFailAlloc_3736_, 1, v_forwardedArgs_3695_);
lean_ctor_set(v_reuseFailAlloc_3736_, 2, v_opts_3703_);
lean_ctor_set(v_reuseFailAlloc_3736_, 3, v_rootDir_x3f_3706_);
lean_ctor_set(v_reuseFailAlloc_3736_, 4, v_setupFileName_x3f_3707_);
lean_ctor_set(v_reuseFailAlloc_3736_, 5, v___x_3730_);
lean_ctor_set(v_reuseFailAlloc_3736_, 6, v_qtraceFileName_x3f_3708_);
lean_ctor_set(v_reuseFailAlloc_3736_, 7, v_qcontribFileName_x3f_3709_);
lean_ctor_set(v_reuseFailAlloc_3736_, 8, v_qkeysFileName_x3f_3710_);
lean_ctor_set(v_reuseFailAlloc_3736_, 9, v_qtimesFileName_x3f_3711_);
lean_ctor_set(v_reuseFailAlloc_3736_, 10, v_qtraceIdentity_x3f_3712_);
lean_ctor_set(v_reuseFailAlloc_3736_, 11, v_qcontribReadback_x3f_3713_);
lean_ctor_set(v_reuseFailAlloc_3736_, 12, v_readsFileName_x3f_3714_);
lean_ctor_set(v_reuseFailAlloc_3736_, 13, v_readsStampsFileName_x3f_3716_);
lean_ctor_set(v_reuseFailAlloc_3736_, 14, v_ileanFileName_x3f_3717_);
lean_ctor_set(v_reuseFailAlloc_3736_, 15, v_cFileName_x3f_3718_);
lean_ctor_set(v_reuseFailAlloc_3736_, 16, v_bcFileName_x3f_3719_);
lean_ctor_set(v_reuseFailAlloc_3736_, 17, v_errorOnKinds_3721_);
lean_ctor_set(v_reuseFailAlloc_3736_, 18, v_incrSaveFileName_x3f_3724_);
lean_ctor_set(v_reuseFailAlloc_3736_, 19, v_incrLoadFileName_x3f_3725_);
lean_ctor_set(v_reuseFailAlloc_3736_, 20, v_incrHeaderSaveFileName_x3f_3726_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 8, v_component_3696_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 9, v_printPrefix_3697_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 10, v_printLibDir_3698_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 11, v_useStdin_3699_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 12, v_onlyDeps_3700_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 13, v_onlySrcDeps_3701_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 14, v_depsJson_3702_);
lean_ctor_set_uint32(v_reuseFailAlloc_3736_, sizeof(void*)*21, v_trustLevel_3704_);
lean_ctor_set_uint32(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 4, v_numThreads_3705_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 15, v_readsHanded_3715_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 16, v_jsonOutput_3720_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 17, v_printStats_3722_);
lean_ctor_set_uint8(v_reuseFailAlloc_3736_, sizeof(void*)*21 + 18, v_run_3723_);
v___x_3732_ = v_reuseFailAlloc_3736_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
lean_object* v___x_3734_; 
if (v_isShared_3693_ == 0)
{
lean_ctor_set(v___x_3692_, 0, v___x_3732_);
v___x_3734_ = v___x_3692_;
goto v_reusejp_3733_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v___x_3732_);
v___x_3734_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3733_;
}
v_reusejp_3733_:
{
return v___x_3734_;
}
}
}
}
}
else
{
lean_object* v_a_3740_; lean_object* v___x_3744_; lean_object* v___x_3745_; 
lean_dec_ref(v_opts_1170_);
v_a_3740_ = lean_ctor_get(v___x_3689_, 0);
lean_inc(v_a_3740_);
lean_dec_ref_known(v___x_3689_, 1);
v___x_3744_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3745_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3744_);
lean_dec_ref(v___x_3745_);
goto v___jp_3741_;
v___jp_3741_:
{
lean_object* v___x_3742_; lean_object* v___x_3743_; 
v___x_3742_ = lean_io_error_to_string(v_a_3740_);
v___x_3743_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3742_);
lean_dec_ref(v___x_3743_);
goto v___jp_1541_;
}
}
}
}
else
{
lean_object* v_leanOpts_3746_; lean_object* v_forwardedArgs_3747_; uint8_t v_component_3748_; uint8_t v_printPrefix_3749_; uint8_t v_printLibDir_3750_; uint8_t v_useStdin_3751_; uint8_t v_onlyDeps_3752_; uint8_t v_onlySrcDeps_3753_; uint8_t v_depsJson_3754_; lean_object* v_opts_3755_; uint32_t v_trustLevel_3756_; uint32_t v_numThreads_3757_; lean_object* v_rootDir_x3f_3758_; lean_object* v_setupFileName_x3f_3759_; lean_object* v_oleanFileName_x3f_3760_; lean_object* v_qtraceFileName_x3f_3761_; lean_object* v_qcontribFileName_x3f_3762_; lean_object* v_qkeysFileName_x3f_3763_; lean_object* v_qtimesFileName_x3f_3764_; lean_object* v_qtraceIdentity_x3f_3765_; lean_object* v_qcontribReadback_x3f_3766_; lean_object* v_readsFileName_x3f_3767_; uint8_t v_readsHanded_3768_; lean_object* v_readsStampsFileName_x3f_3769_; lean_object* v_ileanFileName_x3f_3770_; lean_object* v_cFileName_x3f_3771_; lean_object* v_bcFileName_x3f_3772_; uint8_t v_jsonOutput_3773_; lean_object* v_errorOnKinds_3774_; uint8_t v_printStats_3775_; lean_object* v_incrSaveFileName_x3f_3776_; lean_object* v_incrLoadFileName_x3f_3777_; lean_object* v_incrHeaderSaveFileName_x3f_3778_; lean_object* v___x_3780_; uint8_t v_isShared_3781_; uint8_t v_isSharedCheck_3788_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_3746_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3747_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3748_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3749_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3750_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3751_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3752_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3753_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3754_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3755_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3756_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3757_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3758_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3759_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3760_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3761_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3762_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3763_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3764_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3765_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3766_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3767_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3768_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3769_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3770_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3771_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3772_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3773_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3774_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3775_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_incrSaveFileName_x3f_3776_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3777_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3778_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3788_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3788_ == 0)
{
v___x_3780_ = v_opts_1170_;
v_isShared_3781_ = v_isSharedCheck_3788_;
goto v_resetjp_3779_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3778_);
lean_inc(v_incrLoadFileName_x3f_3777_);
lean_inc(v_incrSaveFileName_x3f_3776_);
lean_inc(v_errorOnKinds_3774_);
lean_inc(v_bcFileName_x3f_3772_);
lean_inc(v_cFileName_x3f_3771_);
lean_inc(v_ileanFileName_x3f_3770_);
lean_inc(v_readsStampsFileName_x3f_3769_);
lean_inc(v_readsFileName_x3f_3767_);
lean_inc(v_qcontribReadback_x3f_3766_);
lean_inc(v_qtraceIdentity_x3f_3765_);
lean_inc(v_qtimesFileName_x3f_3764_);
lean_inc(v_qkeysFileName_x3f_3763_);
lean_inc(v_qcontribFileName_x3f_3762_);
lean_inc(v_qtraceFileName_x3f_3761_);
lean_inc(v_oleanFileName_x3f_3760_);
lean_inc(v_setupFileName_x3f_3759_);
lean_inc(v_rootDir_x3f_3758_);
lean_inc(v_opts_3755_);
lean_inc(v_forwardedArgs_3747_);
lean_inc(v_leanOpts_3746_);
lean_dec(v_opts_1170_);
v___x_3780_ = lean_box(0);
v_isShared_3781_ = v_isSharedCheck_3788_;
goto v_resetjp_3779_;
}
v_resetjp_3779_:
{
lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3785_; 
v___x_3782_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_3783_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_3746_, v___x_3782_, v___x_1589_);
if (v_isShared_3781_ == 0)
{
lean_ctor_set(v___x_3780_, 0, v___x_3783_);
v___x_3785_ = v___x_3780_;
goto v_reusejp_3784_;
}
else
{
lean_object* v_reuseFailAlloc_3787_; 
v_reuseFailAlloc_3787_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3787_, 0, v___x_3783_);
lean_ctor_set(v_reuseFailAlloc_3787_, 1, v_forwardedArgs_3747_);
lean_ctor_set(v_reuseFailAlloc_3787_, 2, v_opts_3755_);
lean_ctor_set(v_reuseFailAlloc_3787_, 3, v_rootDir_x3f_3758_);
lean_ctor_set(v_reuseFailAlloc_3787_, 4, v_setupFileName_x3f_3759_);
lean_ctor_set(v_reuseFailAlloc_3787_, 5, v_oleanFileName_x3f_3760_);
lean_ctor_set(v_reuseFailAlloc_3787_, 6, v_qtraceFileName_x3f_3761_);
lean_ctor_set(v_reuseFailAlloc_3787_, 7, v_qcontribFileName_x3f_3762_);
lean_ctor_set(v_reuseFailAlloc_3787_, 8, v_qkeysFileName_x3f_3763_);
lean_ctor_set(v_reuseFailAlloc_3787_, 9, v_qtimesFileName_x3f_3764_);
lean_ctor_set(v_reuseFailAlloc_3787_, 10, v_qtraceIdentity_x3f_3765_);
lean_ctor_set(v_reuseFailAlloc_3787_, 11, v_qcontribReadback_x3f_3766_);
lean_ctor_set(v_reuseFailAlloc_3787_, 12, v_readsFileName_x3f_3767_);
lean_ctor_set(v_reuseFailAlloc_3787_, 13, v_readsStampsFileName_x3f_3769_);
lean_ctor_set(v_reuseFailAlloc_3787_, 14, v_ileanFileName_x3f_3770_);
lean_ctor_set(v_reuseFailAlloc_3787_, 15, v_cFileName_x3f_3771_);
lean_ctor_set(v_reuseFailAlloc_3787_, 16, v_bcFileName_x3f_3772_);
lean_ctor_set(v_reuseFailAlloc_3787_, 17, v_errorOnKinds_3774_);
lean_ctor_set(v_reuseFailAlloc_3787_, 18, v_incrSaveFileName_x3f_3776_);
lean_ctor_set(v_reuseFailAlloc_3787_, 19, v_incrLoadFileName_x3f_3777_);
lean_ctor_set(v_reuseFailAlloc_3787_, 20, v_incrHeaderSaveFileName_x3f_3778_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 8, v_component_3748_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 9, v_printPrefix_3749_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 10, v_printLibDir_3750_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 11, v_useStdin_3751_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 12, v_onlyDeps_3752_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 13, v_onlySrcDeps_3753_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 14, v_depsJson_3754_);
lean_ctor_set_uint32(v_reuseFailAlloc_3787_, sizeof(void*)*21, v_trustLevel_3756_);
lean_ctor_set_uint32(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 4, v_numThreads_3757_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 15, v_readsHanded_3768_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 16, v_jsonOutput_3773_);
lean_ctor_set_uint8(v_reuseFailAlloc_3787_, sizeof(void*)*21 + 17, v_printStats_3775_);
v___x_3785_ = v_reuseFailAlloc_3787_;
goto v_reusejp_3784_;
}
v_reusejp_3784_:
{
lean_object* v___x_3786_; 
lean_ctor_set_uint8(v___x_3785_, sizeof(void*)*21 + 18, v___x_1591_);
v___x_3786_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3786_, 0, v___x_3785_);
return v___x_3786_;
}
}
}
}
else
{
lean_object* v_leanOpts_3789_; lean_object* v_forwardedArgs_3790_; uint8_t v_component_3791_; uint8_t v_printPrefix_3792_; uint8_t v_printLibDir_3793_; uint8_t v_onlyDeps_3794_; uint8_t v_onlySrcDeps_3795_; uint8_t v_depsJson_3796_; lean_object* v_opts_3797_; uint32_t v_trustLevel_3798_; uint32_t v_numThreads_3799_; lean_object* v_rootDir_x3f_3800_; lean_object* v_setupFileName_x3f_3801_; lean_object* v_oleanFileName_x3f_3802_; lean_object* v_qtraceFileName_x3f_3803_; lean_object* v_qcontribFileName_x3f_3804_; lean_object* v_qkeysFileName_x3f_3805_; lean_object* v_qtimesFileName_x3f_3806_; lean_object* v_qtraceIdentity_x3f_3807_; lean_object* v_qcontribReadback_x3f_3808_; lean_object* v_readsFileName_x3f_3809_; uint8_t v_readsHanded_3810_; lean_object* v_readsStampsFileName_x3f_3811_; lean_object* v_ileanFileName_x3f_3812_; lean_object* v_cFileName_x3f_3813_; lean_object* v_bcFileName_x3f_3814_; uint8_t v_jsonOutput_3815_; lean_object* v_errorOnKinds_3816_; uint8_t v_printStats_3817_; uint8_t v_run_3818_; lean_object* v_incrSaveFileName_x3f_3819_; lean_object* v_incrLoadFileName_x3f_3820_; lean_object* v_incrHeaderSaveFileName_x3f_3821_; lean_object* v___x_3823_; uint8_t v_isShared_3824_; uint8_t v_isSharedCheck_3829_; 
lean_dec(v_optArg_x3f_1172_);
v_leanOpts_3789_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3790_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3791_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3792_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3793_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_onlyDeps_3794_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3795_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3796_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3797_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3798_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3799_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3800_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3801_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3802_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3803_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3804_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3805_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3806_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3807_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3808_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3809_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3810_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3811_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3812_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3813_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3814_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3815_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3816_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3817_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3818_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3819_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3820_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3821_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3829_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3829_ == 0)
{
v___x_3823_ = v_opts_1170_;
v_isShared_3824_ = v_isSharedCheck_3829_;
goto v_resetjp_3822_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3821_);
lean_inc(v_incrLoadFileName_x3f_3820_);
lean_inc(v_incrSaveFileName_x3f_3819_);
lean_inc(v_errorOnKinds_3816_);
lean_inc(v_bcFileName_x3f_3814_);
lean_inc(v_cFileName_x3f_3813_);
lean_inc(v_ileanFileName_x3f_3812_);
lean_inc(v_readsStampsFileName_x3f_3811_);
lean_inc(v_readsFileName_x3f_3809_);
lean_inc(v_qcontribReadback_x3f_3808_);
lean_inc(v_qtraceIdentity_x3f_3807_);
lean_inc(v_qtimesFileName_x3f_3806_);
lean_inc(v_qkeysFileName_x3f_3805_);
lean_inc(v_qcontribFileName_x3f_3804_);
lean_inc(v_qtraceFileName_x3f_3803_);
lean_inc(v_oleanFileName_x3f_3802_);
lean_inc(v_setupFileName_x3f_3801_);
lean_inc(v_rootDir_x3f_3800_);
lean_inc(v_opts_3797_);
lean_inc(v_forwardedArgs_3790_);
lean_inc(v_leanOpts_3789_);
lean_dec(v_opts_1170_);
v___x_3823_ = lean_box(0);
v_isShared_3824_ = v_isSharedCheck_3829_;
goto v_resetjp_3822_;
}
v_resetjp_3822_:
{
lean_object* v___x_3826_; 
if (v_isShared_3824_ == 0)
{
v___x_3826_ = v___x_3823_;
goto v_reusejp_3825_;
}
else
{
lean_object* v_reuseFailAlloc_3828_; 
v_reuseFailAlloc_3828_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3828_, 0, v_leanOpts_3789_);
lean_ctor_set(v_reuseFailAlloc_3828_, 1, v_forwardedArgs_3790_);
lean_ctor_set(v_reuseFailAlloc_3828_, 2, v_opts_3797_);
lean_ctor_set(v_reuseFailAlloc_3828_, 3, v_rootDir_x3f_3800_);
lean_ctor_set(v_reuseFailAlloc_3828_, 4, v_setupFileName_x3f_3801_);
lean_ctor_set(v_reuseFailAlloc_3828_, 5, v_oleanFileName_x3f_3802_);
lean_ctor_set(v_reuseFailAlloc_3828_, 6, v_qtraceFileName_x3f_3803_);
lean_ctor_set(v_reuseFailAlloc_3828_, 7, v_qcontribFileName_x3f_3804_);
lean_ctor_set(v_reuseFailAlloc_3828_, 8, v_qkeysFileName_x3f_3805_);
lean_ctor_set(v_reuseFailAlloc_3828_, 9, v_qtimesFileName_x3f_3806_);
lean_ctor_set(v_reuseFailAlloc_3828_, 10, v_qtraceIdentity_x3f_3807_);
lean_ctor_set(v_reuseFailAlloc_3828_, 11, v_qcontribReadback_x3f_3808_);
lean_ctor_set(v_reuseFailAlloc_3828_, 12, v_readsFileName_x3f_3809_);
lean_ctor_set(v_reuseFailAlloc_3828_, 13, v_readsStampsFileName_x3f_3811_);
lean_ctor_set(v_reuseFailAlloc_3828_, 14, v_ileanFileName_x3f_3812_);
lean_ctor_set(v_reuseFailAlloc_3828_, 15, v_cFileName_x3f_3813_);
lean_ctor_set(v_reuseFailAlloc_3828_, 16, v_bcFileName_x3f_3814_);
lean_ctor_set(v_reuseFailAlloc_3828_, 17, v_errorOnKinds_3816_);
lean_ctor_set(v_reuseFailAlloc_3828_, 18, v_incrSaveFileName_x3f_3819_);
lean_ctor_set(v_reuseFailAlloc_3828_, 19, v_incrLoadFileName_x3f_3820_);
lean_ctor_set(v_reuseFailAlloc_3828_, 20, v_incrHeaderSaveFileName_x3f_3821_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 8, v_component_3791_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 9, v_printPrefix_3792_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 10, v_printLibDir_3793_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 12, v_onlyDeps_3794_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 13, v_onlySrcDeps_3795_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 14, v_depsJson_3796_);
lean_ctor_set_uint32(v_reuseFailAlloc_3828_, sizeof(void*)*21, v_trustLevel_3798_);
lean_ctor_set_uint32(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 4, v_numThreads_3799_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 15, v_readsHanded_3810_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 16, v_jsonOutput_3815_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 17, v_printStats_3817_);
lean_ctor_set_uint8(v_reuseFailAlloc_3828_, sizeof(void*)*21 + 18, v_run_3818_);
v___x_3826_ = v_reuseFailAlloc_3828_;
goto v_reusejp_3825_;
}
v_reusejp_3825_:
{
lean_object* v___x_3827_; 
lean_ctor_set_uint8(v___x_3826_, sizeof(void*)*21 + 11, v___x_1589_);
v___x_3827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3827_, 0, v___x_3826_);
return v___x_3827_;
}
}
}
}
else
{
lean_object* v___x_3830_; lean_object* v___x_3831_; 
v___x_3830_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__48));
v___x_3831_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3830_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3831_) == 0)
{
lean_object* v_a_3832_; lean_object* v___x_3834_; uint8_t v_isShared_3835_; uint8_t v_isSharedCheck_3902_; 
v_a_3832_ = lean_ctor_get(v___x_3831_, 0);
v_isSharedCheck_3902_ = !lean_is_exclusive(v___x_3831_);
if (v_isSharedCheck_3902_ == 0)
{
v___x_3834_ = v___x_3831_;
v_isShared_3835_ = v_isSharedCheck_3902_;
goto v_resetjp_3833_;
}
else
{
lean_inc(v_a_3832_);
lean_dec(v___x_3831_);
v___x_3834_ = lean_box(0);
v_isShared_3835_ = v_isSharedCheck_3902_;
goto v_resetjp_3833_;
}
v_resetjp_3833_:
{
lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; 
v___x_3836_ = lean_unsigned_to_nat(0u);
v___x_3837_ = lean_string_utf8_byte_size(v_a_3832_);
lean_inc(v_a_3832_);
v___x_3838_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3838_, 0, v_a_3832_);
lean_ctor_set(v___x_3838_, 1, v___x_3836_);
lean_ctor_set(v___x_3838_, 2, v___x_3837_);
v___x_3839_ = l_String_Slice_toNat_x3f(v___x_3838_);
lean_dec_ref_known(v___x_3838_, 3);
if (lean_obj_tag(v___x_3839_) == 1)
{
lean_object* v_val_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; uint8_t v___x_3848_; 
v_val_3840_ = lean_ctor_get(v___x_3839_, 0);
lean_inc(v_val_3840_);
lean_dec_ref_known(v___x_3839_, 1);
v___x_3841_ = lean_unsigned_to_nat(4u);
v___x_3842_ = lean_unsigned_to_nat(2u);
v___x_3843_ = lean_nat_shiftr(v_val_3840_, v___x_3842_);
lean_dec(v_val_3840_);
v___x_3844_ = lean_nat_mul(v___x_3843_, v___x_3841_);
lean_dec(v___x_3843_);
v___x_3845_ = lean_unsigned_to_nat(1024u);
v___x_3846_ = lean_nat_mul(v___x_3844_, v___x_3845_);
lean_dec(v___x_3844_);
v___x_3847_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__49, &l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__49_once, _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__49);
v___x_3848_ = lean_nat_dec_lt(v___x_3846_, v___x_3847_);
if (v___x_3848_ == 0)
{
lean_object* v___x_3849_; lean_object* v___x_3850_; 
lean_dec(v___x_3846_);
lean_del_object(v___x_3834_);
lean_dec(v_a_3832_);
lean_dec_ref(v_opts_1170_);
v___x_3849_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__50));
v___x_3850_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3849_);
lean_dec_ref(v___x_3850_);
goto v___jp_1210_;
}
else
{
size_t v___x_3851_; lean_object* v___x_3852_; lean_object* v_leanOpts_3853_; lean_object* v_forwardedArgs_3854_; uint8_t v_component_3855_; uint8_t v_printPrefix_3856_; uint8_t v_printLibDir_3857_; uint8_t v_useStdin_3858_; uint8_t v_onlyDeps_3859_; uint8_t v_onlySrcDeps_3860_; uint8_t v_depsJson_3861_; lean_object* v_opts_3862_; uint32_t v_trustLevel_3863_; uint32_t v_numThreads_3864_; lean_object* v_rootDir_x3f_3865_; lean_object* v_setupFileName_x3f_3866_; lean_object* v_oleanFileName_x3f_3867_; lean_object* v_qtraceFileName_x3f_3868_; lean_object* v_qcontribFileName_x3f_3869_; lean_object* v_qkeysFileName_x3f_3870_; lean_object* v_qtimesFileName_x3f_3871_; lean_object* v_qtraceIdentity_x3f_3872_; lean_object* v_qcontribReadback_x3f_3873_; lean_object* v_readsFileName_x3f_3874_; uint8_t v_readsHanded_3875_; lean_object* v_readsStampsFileName_x3f_3876_; lean_object* v_ileanFileName_x3f_3877_; lean_object* v_cFileName_x3f_3878_; lean_object* v_bcFileName_x3f_3879_; uint8_t v_jsonOutput_3880_; lean_object* v_errorOnKinds_3881_; uint8_t v_printStats_3882_; uint8_t v_run_3883_; lean_object* v_incrSaveFileName_x3f_3884_; lean_object* v_incrLoadFileName_x3f_3885_; lean_object* v_incrHeaderSaveFileName_x3f_3886_; lean_object* v___x_3888_; uint8_t v_isShared_3889_; uint8_t v_isSharedCheck_3899_; 
v___x_3851_ = lean_usize_of_nat(v___x_3846_);
lean_dec(v___x_3846_);
v___x_3852_ = lean_internal_set_thread_stack_size(v___x_3851_);
v_leanOpts_3853_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3854_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3855_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3856_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3857_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3858_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3859_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3860_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3861_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3862_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3863_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3864_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3865_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3866_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3867_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3868_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3869_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3870_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3871_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3872_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3873_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3874_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3875_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3876_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3877_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3878_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_3879_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3880_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3881_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3882_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3883_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3884_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3885_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3886_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3899_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3899_ == 0)
{
v___x_3888_ = v_opts_1170_;
v_isShared_3889_ = v_isSharedCheck_3899_;
goto v_resetjp_3887_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3886_);
lean_inc(v_incrLoadFileName_x3f_3885_);
lean_inc(v_incrSaveFileName_x3f_3884_);
lean_inc(v_errorOnKinds_3881_);
lean_inc(v_bcFileName_x3f_3879_);
lean_inc(v_cFileName_x3f_3878_);
lean_inc(v_ileanFileName_x3f_3877_);
lean_inc(v_readsStampsFileName_x3f_3876_);
lean_inc(v_readsFileName_x3f_3874_);
lean_inc(v_qcontribReadback_x3f_3873_);
lean_inc(v_qtraceIdentity_x3f_3872_);
lean_inc(v_qtimesFileName_x3f_3871_);
lean_inc(v_qkeysFileName_x3f_3870_);
lean_inc(v_qcontribFileName_x3f_3869_);
lean_inc(v_qtraceFileName_x3f_3868_);
lean_inc(v_oleanFileName_x3f_3867_);
lean_inc(v_setupFileName_x3f_3866_);
lean_inc(v_rootDir_x3f_3865_);
lean_inc(v_opts_3862_);
lean_inc(v_forwardedArgs_3854_);
lean_inc(v_leanOpts_3853_);
lean_dec(v_opts_1170_);
v___x_3888_ = lean_box(0);
v_isShared_3889_ = v_isSharedCheck_3899_;
goto v_resetjp_3887_;
}
v_resetjp_3887_:
{
lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3894_; 
v___x_3890_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__51));
v___x_3891_ = lean_string_append(v___x_3890_, v_a_3832_);
lean_dec(v_a_3832_);
v___x_3892_ = lean_array_push(v_forwardedArgs_3854_, v___x_3891_);
if (v_isShared_3889_ == 0)
{
lean_ctor_set(v___x_3888_, 1, v___x_3892_);
v___x_3894_ = v___x_3888_;
goto v_reusejp_3893_;
}
else
{
lean_object* v_reuseFailAlloc_3898_; 
v_reuseFailAlloc_3898_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3898_, 0, v_leanOpts_3853_);
lean_ctor_set(v_reuseFailAlloc_3898_, 1, v___x_3892_);
lean_ctor_set(v_reuseFailAlloc_3898_, 2, v_opts_3862_);
lean_ctor_set(v_reuseFailAlloc_3898_, 3, v_rootDir_x3f_3865_);
lean_ctor_set(v_reuseFailAlloc_3898_, 4, v_setupFileName_x3f_3866_);
lean_ctor_set(v_reuseFailAlloc_3898_, 5, v_oleanFileName_x3f_3867_);
lean_ctor_set(v_reuseFailAlloc_3898_, 6, v_qtraceFileName_x3f_3868_);
lean_ctor_set(v_reuseFailAlloc_3898_, 7, v_qcontribFileName_x3f_3869_);
lean_ctor_set(v_reuseFailAlloc_3898_, 8, v_qkeysFileName_x3f_3870_);
lean_ctor_set(v_reuseFailAlloc_3898_, 9, v_qtimesFileName_x3f_3871_);
lean_ctor_set(v_reuseFailAlloc_3898_, 10, v_qtraceIdentity_x3f_3872_);
lean_ctor_set(v_reuseFailAlloc_3898_, 11, v_qcontribReadback_x3f_3873_);
lean_ctor_set(v_reuseFailAlloc_3898_, 12, v_readsFileName_x3f_3874_);
lean_ctor_set(v_reuseFailAlloc_3898_, 13, v_readsStampsFileName_x3f_3876_);
lean_ctor_set(v_reuseFailAlloc_3898_, 14, v_ileanFileName_x3f_3877_);
lean_ctor_set(v_reuseFailAlloc_3898_, 15, v_cFileName_x3f_3878_);
lean_ctor_set(v_reuseFailAlloc_3898_, 16, v_bcFileName_x3f_3879_);
lean_ctor_set(v_reuseFailAlloc_3898_, 17, v_errorOnKinds_3881_);
lean_ctor_set(v_reuseFailAlloc_3898_, 18, v_incrSaveFileName_x3f_3884_);
lean_ctor_set(v_reuseFailAlloc_3898_, 19, v_incrLoadFileName_x3f_3885_);
lean_ctor_set(v_reuseFailAlloc_3898_, 20, v_incrHeaderSaveFileName_x3f_3886_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 8, v_component_3855_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 9, v_printPrefix_3856_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 10, v_printLibDir_3857_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 11, v_useStdin_3858_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 12, v_onlyDeps_3859_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 13, v_onlySrcDeps_3860_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 14, v_depsJson_3861_);
lean_ctor_set_uint32(v_reuseFailAlloc_3898_, sizeof(void*)*21, v_trustLevel_3863_);
lean_ctor_set_uint32(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 4, v_numThreads_3864_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 15, v_readsHanded_3875_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 16, v_jsonOutput_3880_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 17, v_printStats_3882_);
lean_ctor_set_uint8(v_reuseFailAlloc_3898_, sizeof(void*)*21 + 18, v_run_3883_);
v___x_3894_ = v_reuseFailAlloc_3898_;
goto v_reusejp_3893_;
}
v_reusejp_3893_:
{
lean_object* v___x_3896_; 
if (v_isShared_3835_ == 0)
{
lean_ctor_set(v___x_3834_, 0, v___x_3894_);
v___x_3896_ = v___x_3834_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v___x_3894_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
}
}
else
{
lean_object* v___x_3900_; lean_object* v___x_3901_; 
lean_dec(v___x_3839_);
lean_del_object(v___x_3834_);
lean_dec(v_a_3832_);
lean_dec_ref(v_opts_1170_);
v___x_3900_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__52));
v___x_3901_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3900_);
lean_dec_ref(v___x_3901_);
goto v___jp_1213_;
}
}
}
else
{
lean_object* v_a_3903_; lean_object* v___x_3907_; lean_object* v___x_3908_; 
lean_dec_ref(v_opts_1170_);
v_a_3903_ = lean_ctor_get(v___x_3831_, 0);
lean_inc(v_a_3903_);
lean_dec_ref_known(v___x_3831_, 1);
v___x_3907_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3908_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3907_);
lean_dec_ref(v___x_3908_);
goto v___jp_3904_;
v___jp_3904_:
{
lean_object* v___x_3905_; lean_object* v___x_3906_; 
v___x_3905_ = lean_io_error_to_string(v_a_3903_);
v___x_3906_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3905_);
lean_dec_ref(v___x_3906_);
goto v___jp_1207_;
}
}
}
}
else
{
lean_object* v___x_3909_; lean_object* v___x_3910_; 
v___x_3909_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__53));
v___x_3910_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3909_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3910_) == 0)
{
lean_object* v_a_3911_; lean_object* v___x_3913_; uint8_t v_isShared_3914_; uint8_t v_isSharedCheck_3960_; 
v_a_3911_ = lean_ctor_get(v___x_3910_, 0);
v_isSharedCheck_3960_ = !lean_is_exclusive(v___x_3910_);
if (v_isSharedCheck_3960_ == 0)
{
v___x_3913_ = v___x_3910_;
v_isShared_3914_ = v_isSharedCheck_3960_;
goto v_resetjp_3912_;
}
else
{
lean_inc(v_a_3911_);
lean_dec(v___x_3910_);
v___x_3913_ = lean_box(0);
v_isShared_3914_ = v_isSharedCheck_3960_;
goto v_resetjp_3912_;
}
v_resetjp_3912_:
{
lean_object* v_leanOpts_3915_; lean_object* v_forwardedArgs_3916_; uint8_t v_component_3917_; uint8_t v_printPrefix_3918_; uint8_t v_printLibDir_3919_; uint8_t v_useStdin_3920_; uint8_t v_onlyDeps_3921_; uint8_t v_onlySrcDeps_3922_; uint8_t v_depsJson_3923_; lean_object* v_opts_3924_; uint32_t v_trustLevel_3925_; uint32_t v_numThreads_3926_; lean_object* v_rootDir_x3f_3927_; lean_object* v_setupFileName_x3f_3928_; lean_object* v_oleanFileName_x3f_3929_; lean_object* v_qtraceFileName_x3f_3930_; lean_object* v_qcontribFileName_x3f_3931_; lean_object* v_qkeysFileName_x3f_3932_; lean_object* v_qtimesFileName_x3f_3933_; lean_object* v_qtraceIdentity_x3f_3934_; lean_object* v_qcontribReadback_x3f_3935_; lean_object* v_readsFileName_x3f_3936_; uint8_t v_readsHanded_3937_; lean_object* v_readsStampsFileName_x3f_3938_; lean_object* v_ileanFileName_x3f_3939_; lean_object* v_cFileName_x3f_3940_; uint8_t v_jsonOutput_3941_; lean_object* v_errorOnKinds_3942_; uint8_t v_printStats_3943_; uint8_t v_run_3944_; lean_object* v_incrSaveFileName_x3f_3945_; lean_object* v_incrLoadFileName_x3f_3946_; lean_object* v_incrHeaderSaveFileName_x3f_3947_; lean_object* v___x_3949_; uint8_t v_isShared_3950_; uint8_t v_isSharedCheck_3958_; 
v_leanOpts_3915_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3916_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3917_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3918_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3919_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3920_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3921_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3922_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3923_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3924_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3925_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3926_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3927_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3928_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3929_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3930_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3931_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3932_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3933_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3934_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3935_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3936_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3937_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3938_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3939_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_3940_ = lean_ctor_get(v_opts_1170_, 15);
v_jsonOutput_3941_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_3942_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_3943_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_3944_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_3945_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_3946_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_3947_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_3958_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_3958_ == 0)
{
lean_object* v_unused_3959_; 
v_unused_3959_ = lean_ctor_get(v_opts_1170_, 16);
lean_dec(v_unused_3959_);
v___x_3949_ = v_opts_1170_;
v_isShared_3950_ = v_isSharedCheck_3958_;
goto v_resetjp_3948_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_3947_);
lean_inc(v_incrLoadFileName_x3f_3946_);
lean_inc(v_incrSaveFileName_x3f_3945_);
lean_inc(v_errorOnKinds_3942_);
lean_inc(v_cFileName_x3f_3940_);
lean_inc(v_ileanFileName_x3f_3939_);
lean_inc(v_readsStampsFileName_x3f_3938_);
lean_inc(v_readsFileName_x3f_3936_);
lean_inc(v_qcontribReadback_x3f_3935_);
lean_inc(v_qtraceIdentity_x3f_3934_);
lean_inc(v_qtimesFileName_x3f_3933_);
lean_inc(v_qkeysFileName_x3f_3932_);
lean_inc(v_qcontribFileName_x3f_3931_);
lean_inc(v_qtraceFileName_x3f_3930_);
lean_inc(v_oleanFileName_x3f_3929_);
lean_inc(v_setupFileName_x3f_3928_);
lean_inc(v_rootDir_x3f_3927_);
lean_inc(v_opts_3924_);
lean_inc(v_forwardedArgs_3916_);
lean_inc(v_leanOpts_3915_);
lean_dec(v_opts_1170_);
v___x_3949_ = lean_box(0);
v_isShared_3950_ = v_isSharedCheck_3958_;
goto v_resetjp_3948_;
}
v_resetjp_3948_:
{
lean_object* v___x_3951_; lean_object* v___x_3953_; 
v___x_3951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3951_, 0, v_a_3911_);
if (v_isShared_3950_ == 0)
{
lean_ctor_set(v___x_3949_, 16, v___x_3951_);
v___x_3953_ = v___x_3949_;
goto v_reusejp_3952_;
}
else
{
lean_object* v_reuseFailAlloc_3957_; 
v_reuseFailAlloc_3957_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_3957_, 0, v_leanOpts_3915_);
lean_ctor_set(v_reuseFailAlloc_3957_, 1, v_forwardedArgs_3916_);
lean_ctor_set(v_reuseFailAlloc_3957_, 2, v_opts_3924_);
lean_ctor_set(v_reuseFailAlloc_3957_, 3, v_rootDir_x3f_3927_);
lean_ctor_set(v_reuseFailAlloc_3957_, 4, v_setupFileName_x3f_3928_);
lean_ctor_set(v_reuseFailAlloc_3957_, 5, v_oleanFileName_x3f_3929_);
lean_ctor_set(v_reuseFailAlloc_3957_, 6, v_qtraceFileName_x3f_3930_);
lean_ctor_set(v_reuseFailAlloc_3957_, 7, v_qcontribFileName_x3f_3931_);
lean_ctor_set(v_reuseFailAlloc_3957_, 8, v_qkeysFileName_x3f_3932_);
lean_ctor_set(v_reuseFailAlloc_3957_, 9, v_qtimesFileName_x3f_3933_);
lean_ctor_set(v_reuseFailAlloc_3957_, 10, v_qtraceIdentity_x3f_3934_);
lean_ctor_set(v_reuseFailAlloc_3957_, 11, v_qcontribReadback_x3f_3935_);
lean_ctor_set(v_reuseFailAlloc_3957_, 12, v_readsFileName_x3f_3936_);
lean_ctor_set(v_reuseFailAlloc_3957_, 13, v_readsStampsFileName_x3f_3938_);
lean_ctor_set(v_reuseFailAlloc_3957_, 14, v_ileanFileName_x3f_3939_);
lean_ctor_set(v_reuseFailAlloc_3957_, 15, v_cFileName_x3f_3940_);
lean_ctor_set(v_reuseFailAlloc_3957_, 16, v___x_3951_);
lean_ctor_set(v_reuseFailAlloc_3957_, 17, v_errorOnKinds_3942_);
lean_ctor_set(v_reuseFailAlloc_3957_, 18, v_incrSaveFileName_x3f_3945_);
lean_ctor_set(v_reuseFailAlloc_3957_, 19, v_incrLoadFileName_x3f_3946_);
lean_ctor_set(v_reuseFailAlloc_3957_, 20, v_incrHeaderSaveFileName_x3f_3947_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 8, v_component_3917_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 9, v_printPrefix_3918_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 10, v_printLibDir_3919_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 11, v_useStdin_3920_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 12, v_onlyDeps_3921_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 13, v_onlySrcDeps_3922_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 14, v_depsJson_3923_);
lean_ctor_set_uint32(v_reuseFailAlloc_3957_, sizeof(void*)*21, v_trustLevel_3925_);
lean_ctor_set_uint32(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 4, v_numThreads_3926_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 15, v_readsHanded_3937_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 16, v_jsonOutput_3941_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 17, v_printStats_3943_);
lean_ctor_set_uint8(v_reuseFailAlloc_3957_, sizeof(void*)*21 + 18, v_run_3944_);
v___x_3953_ = v_reuseFailAlloc_3957_;
goto v_reusejp_3952_;
}
v_reusejp_3952_:
{
lean_object* v___x_3955_; 
if (v_isShared_3914_ == 0)
{
lean_ctor_set(v___x_3913_, 0, v___x_3953_);
v___x_3955_ = v___x_3913_;
goto v_reusejp_3954_;
}
else
{
lean_object* v_reuseFailAlloc_3956_; 
v_reuseFailAlloc_3956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3956_, 0, v___x_3953_);
v___x_3955_ = v_reuseFailAlloc_3956_;
goto v_reusejp_3954_;
}
v_reusejp_3954_:
{
return v___x_3955_;
}
}
}
}
}
else
{
lean_object* v_a_3961_; lean_object* v___x_3965_; lean_object* v___x_3966_; 
lean_dec_ref(v_opts_1170_);
v_a_3961_ = lean_ctor_get(v___x_3910_, 0);
lean_inc(v_a_3961_);
lean_dec_ref_known(v___x_3910_, 1);
v___x_3965_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_3966_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3965_);
lean_dec_ref(v___x_3966_);
goto v___jp_3962_;
v___jp_3962_:
{
lean_object* v___x_3963_; lean_object* v___x_3964_; 
v___x_3963_ = lean_io_error_to_string(v_a_3961_);
v___x_3964_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3963_);
lean_dec_ref(v___x_3964_);
goto v___jp_1547_;
}
}
}
}
else
{
lean_object* v___x_3967_; lean_object* v___x_3968_; 
v___x_3967_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__54));
v___x_3968_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_3967_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_3968_) == 0)
{
lean_object* v_a_3969_; lean_object* v___x_3971_; uint8_t v_isShared_3972_; uint8_t v_isSharedCheck_4018_; 
v_a_3969_ = lean_ctor_get(v___x_3968_, 0);
v_isSharedCheck_4018_ = !lean_is_exclusive(v___x_3968_);
if (v_isSharedCheck_4018_ == 0)
{
v___x_3971_ = v___x_3968_;
v_isShared_3972_ = v_isSharedCheck_4018_;
goto v_resetjp_3970_;
}
else
{
lean_inc(v_a_3969_);
lean_dec(v___x_3968_);
v___x_3971_ = lean_box(0);
v_isShared_3972_ = v_isSharedCheck_4018_;
goto v_resetjp_3970_;
}
v_resetjp_3970_:
{
lean_object* v_leanOpts_3973_; lean_object* v_forwardedArgs_3974_; uint8_t v_component_3975_; uint8_t v_printPrefix_3976_; uint8_t v_printLibDir_3977_; uint8_t v_useStdin_3978_; uint8_t v_onlyDeps_3979_; uint8_t v_onlySrcDeps_3980_; uint8_t v_depsJson_3981_; lean_object* v_opts_3982_; uint32_t v_trustLevel_3983_; uint32_t v_numThreads_3984_; lean_object* v_rootDir_x3f_3985_; lean_object* v_setupFileName_x3f_3986_; lean_object* v_oleanFileName_x3f_3987_; lean_object* v_qtraceFileName_x3f_3988_; lean_object* v_qcontribFileName_x3f_3989_; lean_object* v_qkeysFileName_x3f_3990_; lean_object* v_qtimesFileName_x3f_3991_; lean_object* v_qtraceIdentity_x3f_3992_; lean_object* v_qcontribReadback_x3f_3993_; lean_object* v_readsFileName_x3f_3994_; uint8_t v_readsHanded_3995_; lean_object* v_readsStampsFileName_x3f_3996_; lean_object* v_ileanFileName_x3f_3997_; lean_object* v_bcFileName_x3f_3998_; uint8_t v_jsonOutput_3999_; lean_object* v_errorOnKinds_4000_; uint8_t v_printStats_4001_; uint8_t v_run_4002_; lean_object* v_incrSaveFileName_x3f_4003_; lean_object* v_incrLoadFileName_x3f_4004_; lean_object* v_incrHeaderSaveFileName_x3f_4005_; lean_object* v___x_4007_; uint8_t v_isShared_4008_; uint8_t v_isSharedCheck_4016_; 
v_leanOpts_3973_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_3974_ = lean_ctor_get(v_opts_1170_, 1);
v_component_3975_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_3976_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_3977_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_3978_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_3979_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_3980_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_3981_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_3982_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_3983_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_numThreads_3984_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21 + 4);
v_rootDir_x3f_3985_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_3986_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_3987_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_3988_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_3989_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_3990_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_3991_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_3992_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_3993_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_3994_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_3995_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_3996_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_3997_ = lean_ctor_get(v_opts_1170_, 14);
v_bcFileName_x3f_3998_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_3999_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_4000_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_4001_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_4002_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_4003_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_4004_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_4005_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_4016_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_4016_ == 0)
{
lean_object* v_unused_4017_; 
v_unused_4017_ = lean_ctor_get(v_opts_1170_, 15);
lean_dec(v_unused_4017_);
v___x_4007_ = v_opts_1170_;
v_isShared_4008_ = v_isSharedCheck_4016_;
goto v_resetjp_4006_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_4005_);
lean_inc(v_incrLoadFileName_x3f_4004_);
lean_inc(v_incrSaveFileName_x3f_4003_);
lean_inc(v_errorOnKinds_4000_);
lean_inc(v_bcFileName_x3f_3998_);
lean_inc(v_ileanFileName_x3f_3997_);
lean_inc(v_readsStampsFileName_x3f_3996_);
lean_inc(v_readsFileName_x3f_3994_);
lean_inc(v_qcontribReadback_x3f_3993_);
lean_inc(v_qtraceIdentity_x3f_3992_);
lean_inc(v_qtimesFileName_x3f_3991_);
lean_inc(v_qkeysFileName_x3f_3990_);
lean_inc(v_qcontribFileName_x3f_3989_);
lean_inc(v_qtraceFileName_x3f_3988_);
lean_inc(v_oleanFileName_x3f_3987_);
lean_inc(v_setupFileName_x3f_3986_);
lean_inc(v_rootDir_x3f_3985_);
lean_inc(v_opts_3982_);
lean_inc(v_forwardedArgs_3974_);
lean_inc(v_leanOpts_3973_);
lean_dec(v_opts_1170_);
v___x_4007_ = lean_box(0);
v_isShared_4008_ = v_isSharedCheck_4016_;
goto v_resetjp_4006_;
}
v_resetjp_4006_:
{
lean_object* v___x_4009_; lean_object* v___x_4011_; 
v___x_4009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4009_, 0, v_a_3969_);
if (v_isShared_4008_ == 0)
{
lean_ctor_set(v___x_4007_, 15, v___x_4009_);
v___x_4011_ = v___x_4007_;
goto v_reusejp_4010_;
}
else
{
lean_object* v_reuseFailAlloc_4015_; 
v_reuseFailAlloc_4015_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_4015_, 0, v_leanOpts_3973_);
lean_ctor_set(v_reuseFailAlloc_4015_, 1, v_forwardedArgs_3974_);
lean_ctor_set(v_reuseFailAlloc_4015_, 2, v_opts_3982_);
lean_ctor_set(v_reuseFailAlloc_4015_, 3, v_rootDir_x3f_3985_);
lean_ctor_set(v_reuseFailAlloc_4015_, 4, v_setupFileName_x3f_3986_);
lean_ctor_set(v_reuseFailAlloc_4015_, 5, v_oleanFileName_x3f_3987_);
lean_ctor_set(v_reuseFailAlloc_4015_, 6, v_qtraceFileName_x3f_3988_);
lean_ctor_set(v_reuseFailAlloc_4015_, 7, v_qcontribFileName_x3f_3989_);
lean_ctor_set(v_reuseFailAlloc_4015_, 8, v_qkeysFileName_x3f_3990_);
lean_ctor_set(v_reuseFailAlloc_4015_, 9, v_qtimesFileName_x3f_3991_);
lean_ctor_set(v_reuseFailAlloc_4015_, 10, v_qtraceIdentity_x3f_3992_);
lean_ctor_set(v_reuseFailAlloc_4015_, 11, v_qcontribReadback_x3f_3993_);
lean_ctor_set(v_reuseFailAlloc_4015_, 12, v_readsFileName_x3f_3994_);
lean_ctor_set(v_reuseFailAlloc_4015_, 13, v_readsStampsFileName_x3f_3996_);
lean_ctor_set(v_reuseFailAlloc_4015_, 14, v_ileanFileName_x3f_3997_);
lean_ctor_set(v_reuseFailAlloc_4015_, 15, v___x_4009_);
lean_ctor_set(v_reuseFailAlloc_4015_, 16, v_bcFileName_x3f_3998_);
lean_ctor_set(v_reuseFailAlloc_4015_, 17, v_errorOnKinds_4000_);
lean_ctor_set(v_reuseFailAlloc_4015_, 18, v_incrSaveFileName_x3f_4003_);
lean_ctor_set(v_reuseFailAlloc_4015_, 19, v_incrLoadFileName_x3f_4004_);
lean_ctor_set(v_reuseFailAlloc_4015_, 20, v_incrHeaderSaveFileName_x3f_4005_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 8, v_component_3975_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 9, v_printPrefix_3976_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 10, v_printLibDir_3977_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 11, v_useStdin_3978_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 12, v_onlyDeps_3979_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 13, v_onlySrcDeps_3980_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 14, v_depsJson_3981_);
lean_ctor_set_uint32(v_reuseFailAlloc_4015_, sizeof(void*)*21, v_trustLevel_3983_);
lean_ctor_set_uint32(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 4, v_numThreads_3984_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 15, v_readsHanded_3995_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 16, v_jsonOutput_3999_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 17, v_printStats_4001_);
lean_ctor_set_uint8(v_reuseFailAlloc_4015_, sizeof(void*)*21 + 18, v_run_4002_);
v___x_4011_ = v_reuseFailAlloc_4015_;
goto v_reusejp_4010_;
}
v_reusejp_4010_:
{
lean_object* v___x_4013_; 
if (v_isShared_3972_ == 0)
{
lean_ctor_set(v___x_3971_, 0, v___x_4011_);
v___x_4013_ = v___x_3971_;
goto v_reusejp_4012_;
}
else
{
lean_object* v_reuseFailAlloc_4014_; 
v_reuseFailAlloc_4014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4014_, 0, v___x_4011_);
v___x_4013_ = v_reuseFailAlloc_4014_;
goto v_reusejp_4012_;
}
v_reusejp_4012_:
{
return v___x_4013_;
}
}
}
}
}
else
{
lean_object* v_a_4019_; lean_object* v___x_4023_; lean_object* v___x_4024_; 
lean_dec_ref(v_opts_1170_);
v_a_4019_ = lean_ctor_get(v___x_3968_, 0);
lean_inc(v_a_4019_);
lean_dec_ref_known(v___x_3968_, 1);
v___x_4023_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4024_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4023_);
lean_dec_ref(v___x_4024_);
goto v___jp_4020_;
v___jp_4020_:
{
lean_object* v___x_4021_; lean_object* v___x_4022_; 
v___x_4021_ = lean_io_error_to_string(v_a_4019_);
v___x_4022_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4021_);
lean_dec_ref(v___x_4022_);
goto v___jp_1201_;
}
}
}
}
else
{
lean_object* v___x_4025_; lean_object* v___x_4026_; 
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
v___x_4025_ = l___private_Lean_Shell_0__Lean_featuresString;
v___x_4026_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v___x_4025_);
if (lean_obj_tag(v___x_4026_) == 0)
{
lean_object* v___x_4028_; uint8_t v_isShared_4029_; uint8_t v_isSharedCheck_4034_; 
v_isSharedCheck_4034_ = !lean_is_exclusive(v___x_4026_);
if (v_isSharedCheck_4034_ == 0)
{
lean_object* v_unused_4035_; 
v_unused_4035_ = lean_ctor_get(v___x_4026_, 0);
lean_dec(v_unused_4035_);
v___x_4028_ = v___x_4026_;
v_isShared_4029_ = v_isSharedCheck_4034_;
goto v_resetjp_4027_;
}
else
{
lean_dec(v___x_4026_);
v___x_4028_ = lean_box(0);
v_isShared_4029_ = v_isSharedCheck_4034_;
goto v_resetjp_4027_;
}
v_resetjp_4027_:
{
lean_object* v___x_4030_; lean_object* v___x_4032_; 
v___x_4030_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4029_ == 0)
{
lean_ctor_set_tag(v___x_4028_, 1);
lean_ctor_set(v___x_4028_, 0, v___x_4030_);
v___x_4032_ = v___x_4028_;
goto v_reusejp_4031_;
}
else
{
lean_object* v_reuseFailAlloc_4033_; 
v_reuseFailAlloc_4033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4033_, 0, v___x_4030_);
v___x_4032_ = v_reuseFailAlloc_4033_;
goto v_reusejp_4031_;
}
v_reusejp_4031_:
{
return v___x_4032_;
}
}
}
else
{
lean_object* v_a_4036_; lean_object* v___x_4040_; lean_object* v___x_4041_; 
v_a_4036_ = lean_ctor_get(v___x_4026_, 0);
lean_inc(v_a_4036_);
lean_dec_ref_known(v___x_4026_, 1);
v___x_4040_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4041_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4040_);
lean_dec_ref(v___x_4041_);
goto v___jp_4037_;
v___jp_4037_:
{
lean_object* v___x_4038_; lean_object* v___x_4039_; 
v___x_4038_ = lean_io_error_to_string(v_a_4036_);
v___x_4039_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4038_);
lean_dec_ref(v___x_4039_);
goto v___jp_1553_;
}
}
}
}
else
{
lean_object* v___x_4042_; 
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
v___x_4042_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_1577_);
if (lean_obj_tag(v___x_4042_) == 0)
{
lean_object* v___x_4044_; uint8_t v_isShared_4045_; uint8_t v_isSharedCheck_4050_; 
v_isSharedCheck_4050_ = !lean_is_exclusive(v___x_4042_);
if (v_isSharedCheck_4050_ == 0)
{
lean_object* v_unused_4051_; 
v_unused_4051_ = lean_ctor_get(v___x_4042_, 0);
lean_dec(v_unused_4051_);
v___x_4044_ = v___x_4042_;
v_isShared_4045_ = v_isSharedCheck_4050_;
goto v_resetjp_4043_;
}
else
{
lean_dec(v___x_4042_);
v___x_4044_ = lean_box(0);
v_isShared_4045_ = v_isSharedCheck_4050_;
goto v_resetjp_4043_;
}
v_resetjp_4043_:
{
lean_object* v___x_4046_; lean_object* v___x_4048_; 
v___x_4046_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4045_ == 0)
{
lean_ctor_set_tag(v___x_4044_, 1);
lean_ctor_set(v___x_4044_, 0, v___x_4046_);
v___x_4048_ = v___x_4044_;
goto v_reusejp_4047_;
}
else
{
lean_object* v_reuseFailAlloc_4049_; 
v_reuseFailAlloc_4049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4049_, 0, v___x_4046_);
v___x_4048_ = v_reuseFailAlloc_4049_;
goto v_reusejp_4047_;
}
v_reusejp_4047_:
{
return v___x_4048_;
}
}
}
else
{
lean_object* v_a_4052_; lean_object* v___x_4056_; lean_object* v___x_4057_; 
v_a_4052_ = lean_ctor_get(v___x_4042_, 0);
lean_inc(v_a_4052_);
lean_dec_ref_known(v___x_4042_, 1);
v___x_4056_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4057_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4056_);
lean_dec_ref(v___x_4057_);
goto v___jp_4053_;
v___jp_4053_:
{
lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4054_ = lean_io_error_to_string(v_a_4052_);
v___x_4055_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4054_);
lean_dec_ref(v___x_4055_);
goto v___jp_1195_;
}
}
}
}
else
{
lean_object* v___x_4058_; lean_object* v___x_4059_; 
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
v___x_4058_ = l_Lean_githash___redArg();
v___x_4059_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v___x_4058_);
if (lean_obj_tag(v___x_4059_) == 0)
{
lean_object* v___x_4061_; uint8_t v_isShared_4062_; uint8_t v_isSharedCheck_4067_; 
v_isSharedCheck_4067_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4067_ == 0)
{
lean_object* v_unused_4068_; 
v_unused_4068_ = lean_ctor_get(v___x_4059_, 0);
lean_dec(v_unused_4068_);
v___x_4061_ = v___x_4059_;
v_isShared_4062_ = v_isSharedCheck_4067_;
goto v_resetjp_4060_;
}
else
{
lean_dec(v___x_4059_);
v___x_4061_ = lean_box(0);
v_isShared_4062_ = v_isSharedCheck_4067_;
goto v_resetjp_4060_;
}
v_resetjp_4060_:
{
lean_object* v___x_4063_; lean_object* v___x_4065_; 
v___x_4063_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4062_ == 0)
{
lean_ctor_set_tag(v___x_4061_, 1);
lean_ctor_set(v___x_4061_, 0, v___x_4063_);
v___x_4065_ = v___x_4061_;
goto v_reusejp_4064_;
}
else
{
lean_object* v_reuseFailAlloc_4066_; 
v_reuseFailAlloc_4066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4066_, 0, v___x_4063_);
v___x_4065_ = v_reuseFailAlloc_4066_;
goto v_reusejp_4064_;
}
v_reusejp_4064_:
{
return v___x_4065_;
}
}
}
else
{
lean_object* v_a_4069_; lean_object* v___x_4073_; lean_object* v___x_4074_; 
v_a_4069_ = lean_ctor_get(v___x_4059_, 0);
lean_inc(v_a_4069_);
lean_dec_ref_known(v___x_4059_, 1);
v___x_4073_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4074_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4073_);
lean_dec_ref(v___x_4074_);
goto v___jp_4070_;
v___jp_4070_:
{
lean_object* v___x_4071_; lean_object* v___x_4072_; 
v___x_4071_ = lean_io_error_to_string(v_a_4069_);
v___x_4072_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4071_);
lean_dec_ref(v___x_4072_);
goto v___jp_1559_;
}
}
}
}
else
{
lean_object* v___x_4075_; lean_object* v___x_4076_; 
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
v___x_4075_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_4076_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v___x_4075_);
if (lean_obj_tag(v___x_4076_) == 0)
{
lean_object* v___x_4078_; uint8_t v_isShared_4079_; uint8_t v_isSharedCheck_4084_; 
v_isSharedCheck_4084_ = !lean_is_exclusive(v___x_4076_);
if (v_isSharedCheck_4084_ == 0)
{
lean_object* v_unused_4085_; 
v_unused_4085_ = lean_ctor_get(v___x_4076_, 0);
lean_dec(v_unused_4085_);
v___x_4078_ = v___x_4076_;
v_isShared_4079_ = v_isSharedCheck_4084_;
goto v_resetjp_4077_;
}
else
{
lean_dec(v___x_4076_);
v___x_4078_ = lean_box(0);
v_isShared_4079_ = v_isSharedCheck_4084_;
goto v_resetjp_4077_;
}
v_resetjp_4077_:
{
lean_object* v___x_4080_; lean_object* v___x_4082_; 
v___x_4080_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4079_ == 0)
{
lean_ctor_set_tag(v___x_4078_, 1);
lean_ctor_set(v___x_4078_, 0, v___x_4080_);
v___x_4082_ = v___x_4078_;
goto v_reusejp_4081_;
}
else
{
lean_object* v_reuseFailAlloc_4083_; 
v_reuseFailAlloc_4083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4083_, 0, v___x_4080_);
v___x_4082_ = v_reuseFailAlloc_4083_;
goto v_reusejp_4081_;
}
v_reusejp_4081_:
{
return v___x_4082_;
}
}
}
else
{
lean_object* v_a_4086_; lean_object* v___x_4090_; lean_object* v___x_4091_; 
v_a_4086_ = lean_ctor_get(v___x_4076_, 0);
lean_inc(v_a_4086_);
lean_dec_ref_known(v___x_4076_, 1);
v___x_4090_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4091_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4090_);
lean_dec_ref(v___x_4091_);
goto v___jp_4087_;
v___jp_4087_:
{
lean_object* v___x_4088_; lean_object* v___x_4089_; 
v___x_4088_ = lean_io_error_to_string(v_a_4086_);
v___x_4089_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4088_);
lean_dec_ref(v___x_4089_);
goto v___jp_1189_;
}
}
}
}
else
{
lean_object* v___x_4092_; lean_object* v___x_4093_; 
lean_dec(v_optArg_x3f_1172_);
lean_dec_ref(v_opts_1170_);
v___x_4092_ = l___private_Lean_Shell_0__Lean_versionHeader___redArg();
v___x_4093_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v___x_4092_);
if (lean_obj_tag(v___x_4093_) == 0)
{
lean_object* v___x_4095_; uint8_t v_isShared_4096_; uint8_t v_isSharedCheck_4101_; 
v_isSharedCheck_4101_ = !lean_is_exclusive(v___x_4093_);
if (v_isSharedCheck_4101_ == 0)
{
lean_object* v_unused_4102_; 
v_unused_4102_ = lean_ctor_get(v___x_4093_, 0);
lean_dec(v_unused_4102_);
v___x_4095_ = v___x_4093_;
v_isShared_4096_ = v_isSharedCheck_4101_;
goto v_resetjp_4094_;
}
else
{
lean_dec(v___x_4093_);
v___x_4095_ = lean_box(0);
v_isShared_4096_ = v_isSharedCheck_4101_;
goto v_resetjp_4094_;
}
v_resetjp_4094_:
{
lean_object* v___x_4097_; lean_object* v___x_4099_; 
v___x_4097_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4096_ == 0)
{
lean_ctor_set_tag(v___x_4095_, 1);
lean_ctor_set(v___x_4095_, 0, v___x_4097_);
v___x_4099_ = v___x_4095_;
goto v_reusejp_4098_;
}
else
{
lean_object* v_reuseFailAlloc_4100_; 
v_reuseFailAlloc_4100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4100_, 0, v___x_4097_);
v___x_4099_ = v_reuseFailAlloc_4100_;
goto v_reusejp_4098_;
}
v_reusejp_4098_:
{
return v___x_4099_;
}
}
}
else
{
lean_object* v_a_4103_; lean_object* v___x_4107_; lean_object* v___x_4108_; 
v_a_4103_ = lean_ctor_get(v___x_4093_, 0);
lean_inc(v_a_4103_);
lean_dec_ref_known(v___x_4093_, 1);
v___x_4107_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4108_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4107_);
lean_dec_ref(v___x_4108_);
goto v___jp_4104_;
v___jp_4104_:
{
lean_object* v___x_4105_; lean_object* v___x_4106_; 
v___x_4105_ = lean_io_error_to_string(v_a_4103_);
v___x_4106_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4105_);
lean_dec_ref(v___x_4106_);
goto v___jp_1565_;
}
}
}
}
else
{
lean_object* v___x_4109_; lean_object* v___x_4110_; 
v___x_4109_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__55));
v___x_4110_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_4109_, v_optArg_x3f_1172_);
if (lean_obj_tag(v___x_4110_) == 0)
{
lean_object* v_a_4111_; lean_object* v___x_4113_; uint8_t v_isShared_4114_; uint8_t v_isSharedCheck_4173_; 
v_a_4111_ = lean_ctor_get(v___x_4110_, 0);
v_isSharedCheck_4173_ = !lean_is_exclusive(v___x_4110_);
if (v_isSharedCheck_4173_ == 0)
{
v___x_4113_ = v___x_4110_;
v_isShared_4114_ = v_isSharedCheck_4173_;
goto v_resetjp_4112_;
}
else
{
lean_inc(v_a_4111_);
lean_dec(v___x_4110_);
v___x_4113_ = lean_box(0);
v_isShared_4114_ = v_isSharedCheck_4173_;
goto v_resetjp_4112_;
}
v_resetjp_4112_:
{
lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; 
v___x_4115_ = lean_unsigned_to_nat(0u);
v___x_4116_ = lean_string_utf8_byte_size(v_a_4111_);
lean_inc(v_a_4111_);
v___x_4117_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4117_, 0, v_a_4111_);
lean_ctor_set(v___x_4117_, 1, v___x_4115_);
lean_ctor_set(v___x_4117_, 2, v___x_4116_);
v___x_4118_ = l_String_Slice_toNat_x3f(v___x_4117_);
lean_dec_ref_known(v___x_4117_, 3);
if (lean_obj_tag(v___x_4118_) == 1)
{
lean_object* v_val_4119_; lean_object* v___x_4120_; uint8_t v___x_4121_; 
v_val_4119_ = lean_ctor_get(v___x_4118_, 0);
lean_inc(v_val_4119_);
lean_dec_ref_known(v___x_4118_, 1);
v___x_4120_ = lean_cstr_to_nat("4294967296");
v___x_4121_ = lean_nat_dec_lt(v_val_4119_, v___x_4120_);
if (v___x_4121_ == 0)
{
lean_object* v___x_4122_; lean_object* v___x_4123_; 
lean_dec(v_val_4119_);
lean_del_object(v___x_4113_);
lean_dec(v_a_4111_);
lean_dec_ref(v_opts_1170_);
v___x_4122_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__56));
v___x_4123_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4122_);
lean_dec_ref(v___x_4123_);
goto v___jp_1180_;
}
else
{
lean_object* v_leanOpts_4124_; lean_object* v_forwardedArgs_4125_; uint8_t v_component_4126_; uint8_t v_printPrefix_4127_; uint8_t v_printLibDir_4128_; uint8_t v_useStdin_4129_; uint8_t v_onlyDeps_4130_; uint8_t v_onlySrcDeps_4131_; uint8_t v_depsJson_4132_; lean_object* v_opts_4133_; uint32_t v_trustLevel_4134_; lean_object* v_rootDir_x3f_4135_; lean_object* v_setupFileName_x3f_4136_; lean_object* v_oleanFileName_x3f_4137_; lean_object* v_qtraceFileName_x3f_4138_; lean_object* v_qcontribFileName_x3f_4139_; lean_object* v_qkeysFileName_x3f_4140_; lean_object* v_qtimesFileName_x3f_4141_; lean_object* v_qtraceIdentity_x3f_4142_; lean_object* v_qcontribReadback_x3f_4143_; lean_object* v_readsFileName_x3f_4144_; uint8_t v_readsHanded_4145_; lean_object* v_readsStampsFileName_x3f_4146_; lean_object* v_ileanFileName_x3f_4147_; lean_object* v_cFileName_x3f_4148_; lean_object* v_bcFileName_x3f_4149_; uint8_t v_jsonOutput_4150_; lean_object* v_errorOnKinds_4151_; uint8_t v_printStats_4152_; uint8_t v_run_4153_; lean_object* v_incrSaveFileName_x3f_4154_; lean_object* v_incrLoadFileName_x3f_4155_; lean_object* v_incrHeaderSaveFileName_x3f_4156_; lean_object* v___x_4158_; uint8_t v_isShared_4159_; uint8_t v_isSharedCheck_4170_; 
v_leanOpts_4124_ = lean_ctor_get(v_opts_1170_, 0);
v_forwardedArgs_4125_ = lean_ctor_get(v_opts_1170_, 1);
v_component_4126_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 8);
v_printPrefix_4127_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 9);
v_printLibDir_4128_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 10);
v_useStdin_4129_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 11);
v_onlyDeps_4130_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 12);
v_onlySrcDeps_4131_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 13);
v_depsJson_4132_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 14);
v_opts_4133_ = lean_ctor_get(v_opts_1170_, 2);
v_trustLevel_4134_ = lean_ctor_get_uint32(v_opts_1170_, sizeof(void*)*21);
v_rootDir_x3f_4135_ = lean_ctor_get(v_opts_1170_, 3);
v_setupFileName_x3f_4136_ = lean_ctor_get(v_opts_1170_, 4);
v_oleanFileName_x3f_4137_ = lean_ctor_get(v_opts_1170_, 5);
v_qtraceFileName_x3f_4138_ = lean_ctor_get(v_opts_1170_, 6);
v_qcontribFileName_x3f_4139_ = lean_ctor_get(v_opts_1170_, 7);
v_qkeysFileName_x3f_4140_ = lean_ctor_get(v_opts_1170_, 8);
v_qtimesFileName_x3f_4141_ = lean_ctor_get(v_opts_1170_, 9);
v_qtraceIdentity_x3f_4142_ = lean_ctor_get(v_opts_1170_, 10);
v_qcontribReadback_x3f_4143_ = lean_ctor_get(v_opts_1170_, 11);
v_readsFileName_x3f_4144_ = lean_ctor_get(v_opts_1170_, 12);
v_readsHanded_4145_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_4146_ = lean_ctor_get(v_opts_1170_, 13);
v_ileanFileName_x3f_4147_ = lean_ctor_get(v_opts_1170_, 14);
v_cFileName_x3f_4148_ = lean_ctor_get(v_opts_1170_, 15);
v_bcFileName_x3f_4149_ = lean_ctor_get(v_opts_1170_, 16);
v_jsonOutput_4150_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 16);
v_errorOnKinds_4151_ = lean_ctor_get(v_opts_1170_, 17);
v_printStats_4152_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 17);
v_run_4153_ = lean_ctor_get_uint8(v_opts_1170_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_4154_ = lean_ctor_get(v_opts_1170_, 18);
v_incrLoadFileName_x3f_4155_ = lean_ctor_get(v_opts_1170_, 19);
v_incrHeaderSaveFileName_x3f_4156_ = lean_ctor_get(v_opts_1170_, 20);
v_isSharedCheck_4170_ = !lean_is_exclusive(v_opts_1170_);
if (v_isSharedCheck_4170_ == 0)
{
v___x_4158_ = v_opts_1170_;
v_isShared_4159_ = v_isSharedCheck_4170_;
goto v_resetjp_4157_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_4156_);
lean_inc(v_incrLoadFileName_x3f_4155_);
lean_inc(v_incrSaveFileName_x3f_4154_);
lean_inc(v_errorOnKinds_4151_);
lean_inc(v_bcFileName_x3f_4149_);
lean_inc(v_cFileName_x3f_4148_);
lean_inc(v_ileanFileName_x3f_4147_);
lean_inc(v_readsStampsFileName_x3f_4146_);
lean_inc(v_readsFileName_x3f_4144_);
lean_inc(v_qcontribReadback_x3f_4143_);
lean_inc(v_qtraceIdentity_x3f_4142_);
lean_inc(v_qtimesFileName_x3f_4141_);
lean_inc(v_qkeysFileName_x3f_4140_);
lean_inc(v_qcontribFileName_x3f_4139_);
lean_inc(v_qtraceFileName_x3f_4138_);
lean_inc(v_oleanFileName_x3f_4137_);
lean_inc(v_setupFileName_x3f_4136_);
lean_inc(v_rootDir_x3f_4135_);
lean_inc(v_opts_4133_);
lean_inc(v_forwardedArgs_4125_);
lean_inc(v_leanOpts_4124_);
lean_dec(v_opts_1170_);
v___x_4158_ = lean_box(0);
v_isShared_4159_ = v_isSharedCheck_4170_;
goto v_resetjp_4157_;
}
v_resetjp_4157_:
{
uint32_t v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___x_4163_; lean_object* v___x_4165_; 
v___x_4160_ = lean_uint32_of_nat(v_val_4119_);
lean_dec(v_val_4119_);
v___x_4161_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__57));
v___x_4162_ = lean_string_append(v___x_4161_, v_a_4111_);
lean_dec(v_a_4111_);
v___x_4163_ = lean_array_push(v_forwardedArgs_4125_, v___x_4162_);
if (v_isShared_4159_ == 0)
{
lean_ctor_set(v___x_4158_, 1, v___x_4163_);
v___x_4165_ = v___x_4158_;
goto v_reusejp_4164_;
}
else
{
lean_object* v_reuseFailAlloc_4169_; 
v_reuseFailAlloc_4169_ = lean_alloc_ctor(0, 21, 19);
lean_ctor_set(v_reuseFailAlloc_4169_, 0, v_leanOpts_4124_);
lean_ctor_set(v_reuseFailAlloc_4169_, 1, v___x_4163_);
lean_ctor_set(v_reuseFailAlloc_4169_, 2, v_opts_4133_);
lean_ctor_set(v_reuseFailAlloc_4169_, 3, v_rootDir_x3f_4135_);
lean_ctor_set(v_reuseFailAlloc_4169_, 4, v_setupFileName_x3f_4136_);
lean_ctor_set(v_reuseFailAlloc_4169_, 5, v_oleanFileName_x3f_4137_);
lean_ctor_set(v_reuseFailAlloc_4169_, 6, v_qtraceFileName_x3f_4138_);
lean_ctor_set(v_reuseFailAlloc_4169_, 7, v_qcontribFileName_x3f_4139_);
lean_ctor_set(v_reuseFailAlloc_4169_, 8, v_qkeysFileName_x3f_4140_);
lean_ctor_set(v_reuseFailAlloc_4169_, 9, v_qtimesFileName_x3f_4141_);
lean_ctor_set(v_reuseFailAlloc_4169_, 10, v_qtraceIdentity_x3f_4142_);
lean_ctor_set(v_reuseFailAlloc_4169_, 11, v_qcontribReadback_x3f_4143_);
lean_ctor_set(v_reuseFailAlloc_4169_, 12, v_readsFileName_x3f_4144_);
lean_ctor_set(v_reuseFailAlloc_4169_, 13, v_readsStampsFileName_x3f_4146_);
lean_ctor_set(v_reuseFailAlloc_4169_, 14, v_ileanFileName_x3f_4147_);
lean_ctor_set(v_reuseFailAlloc_4169_, 15, v_cFileName_x3f_4148_);
lean_ctor_set(v_reuseFailAlloc_4169_, 16, v_bcFileName_x3f_4149_);
lean_ctor_set(v_reuseFailAlloc_4169_, 17, v_errorOnKinds_4151_);
lean_ctor_set(v_reuseFailAlloc_4169_, 18, v_incrSaveFileName_x3f_4154_);
lean_ctor_set(v_reuseFailAlloc_4169_, 19, v_incrLoadFileName_x3f_4155_);
lean_ctor_set(v_reuseFailAlloc_4169_, 20, v_incrHeaderSaveFileName_x3f_4156_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 8, v_component_4126_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 9, v_printPrefix_4127_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 10, v_printLibDir_4128_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 11, v_useStdin_4129_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 12, v_onlyDeps_4130_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 13, v_onlySrcDeps_4131_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 14, v_depsJson_4132_);
lean_ctor_set_uint32(v_reuseFailAlloc_4169_, sizeof(void*)*21, v_trustLevel_4134_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 15, v_readsHanded_4145_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 16, v_jsonOutput_4150_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 17, v_printStats_4152_);
lean_ctor_set_uint8(v_reuseFailAlloc_4169_, sizeof(void*)*21 + 18, v_run_4153_);
v___x_4165_ = v_reuseFailAlloc_4169_;
goto v_reusejp_4164_;
}
v_reusejp_4164_:
{
lean_object* v___x_4167_; 
lean_ctor_set_uint32(v___x_4165_, sizeof(void*)*21 + 4, v___x_4160_);
if (v_isShared_4114_ == 0)
{
lean_ctor_set(v___x_4113_, 0, v___x_4165_);
v___x_4167_ = v___x_4113_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v___x_4165_);
v___x_4167_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
return v___x_4167_;
}
}
}
}
}
else
{
lean_object* v___x_4171_; lean_object* v___x_4172_; 
lean_dec(v___x_4118_);
lean_del_object(v___x_4113_);
lean_dec(v_a_4111_);
lean_dec_ref(v_opts_1170_);
v___x_4171_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__58));
v___x_4172_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4171_);
lean_dec_ref(v___x_4172_);
goto v___jp_1183_;
}
}
}
else
{
lean_object* v_a_4174_; lean_object* v___x_4178_; lean_object* v___x_4179_; 
lean_dec_ref(v_opts_1170_);
v_a_4174_ = lean_ctor_get(v___x_4110_, 0);
lean_inc(v_a_4174_);
lean_dec_ref_known(v___x_4110_, 1);
v___x_4178_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_4179_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4178_);
lean_dec_ref(v___x_4179_);
goto v___jp_4175_;
v___jp_4175_:
{
lean_object* v___x_4176_; lean_object* v___x_4177_; 
v___x_4176_ = lean_io_error_to_string(v_a_4174_);
v___x_4177_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4176_);
lean_dec_ref(v___x_4177_);
goto v___jp_1177_;
}
}
}
}
else
{
lean_object* v___x_4180_; lean_object* v___x_4181_; 
lean_dec(v_optArg_x3f_1172_);
v___x_4180_ = lean_internal_set_exit_on_panic(v___x_1569_);
v___x_4181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4181_, 0, v_opts_1170_);
return v___x_4181_;
}
v___jp_1174_:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; 
v___x_1175_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1176_, 0, v___x_1175_);
return v___x_1176_;
}
v___jp_1177_:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
v___x_1178_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1179_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1178_);
lean_dec_ref(v___x_1179_);
goto v___jp_1174_;
}
v___jp_1180_:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1181_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1182_, 0, v___x_1181_);
return v___x_1182_;
}
v___jp_1183_:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1184_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1184_);
return v___x_1185_;
}
v___jp_1186_:
{
lean_object* v___x_1187_; lean_object* v___x_1188_; 
v___x_1187_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1188_, 0, v___x_1187_);
return v___x_1188_;
}
v___jp_1189_:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; 
v___x_1190_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1191_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1190_);
lean_dec_ref(v___x_1191_);
goto v___jp_1186_;
}
v___jp_1192_:
{
lean_object* v___x_1193_; lean_object* v___x_1194_; 
v___x_1193_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1194_, 0, v___x_1193_);
return v___x_1194_;
}
v___jp_1195_:
{
lean_object* v___x_1196_; lean_object* v___x_1197_; 
v___x_1196_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1197_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1196_);
lean_dec_ref(v___x_1197_);
goto v___jp_1192_;
}
v___jp_1198_:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1199_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
return v___x_1200_;
}
v___jp_1201_:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1203_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1202_);
lean_dec_ref(v___x_1203_);
goto v___jp_1198_;
}
v___jp_1204_:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1205_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1205_);
return v___x_1206_;
}
v___jp_1207_:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1209_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1208_);
lean_dec_ref(v___x_1209_);
goto v___jp_1204_;
}
v___jp_1210_:
{
lean_object* v___x_1211_; lean_object* v___x_1212_; 
v___x_1211_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1212_, 0, v___x_1211_);
return v___x_1212_;
}
v___jp_1213_:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1214_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
return v___x_1215_;
}
v___jp_1216_:
{
lean_object* v___x_1217_; lean_object* v___x_1218_; 
v___x_1217_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1218_, 0, v___x_1217_);
return v___x_1218_;
}
v___jp_1219_:
{
lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1220_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1221_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1220_);
lean_dec_ref(v___x_1221_);
goto v___jp_1216_;
}
v___jp_1222_:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1223_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1223_);
return v___x_1224_;
}
v___jp_1225_:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1227_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1226_);
lean_dec_ref(v___x_1227_);
goto v___jp_1222_;
}
v___jp_1228_:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; 
v___x_1229_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1230_, 0, v___x_1229_);
return v___x_1230_;
}
v___jp_1231_:
{
lean_object* v___x_1232_; lean_object* v___x_1233_; 
v___x_1232_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1233_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1232_);
lean_dec_ref(v___x_1233_);
goto v___jp_1228_;
}
v___jp_1234_:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1235_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1236_, 0, v___x_1235_);
return v___x_1236_;
}
v___jp_1237_:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1238_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1239_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1238_);
lean_dec_ref(v___x_1239_);
goto v___jp_1234_;
}
v___jp_1240_:
{
lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1241_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1242_, 0, v___x_1241_);
return v___x_1242_;
}
v___jp_1243_:
{
lean_object* v___x_1244_; lean_object* v___x_1245_; 
v___x_1244_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1245_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1244_);
lean_dec_ref(v___x_1245_);
goto v___jp_1240_;
}
v___jp_1246_:
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
v___x_1247_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1248_, 0, v___x_1247_);
return v___x_1248_;
}
v___jp_1249_:
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
v___x_1250_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1251_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1250_);
lean_dec_ref(v___x_1251_);
goto v___jp_1246_;
}
v___jp_1252_:
{
lean_object* v___x_1253_; lean_object* v___x_1254_; 
v___x_1253_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1254_, 0, v___x_1253_);
return v___x_1254_;
}
v___jp_1255_:
{
lean_object* v___x_1256_; lean_object* v___x_1257_; 
v___x_1256_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1257_, 0, v___x_1256_);
return v___x_1257_;
}
v___jp_1258_:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
v___x_1259_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1260_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1259_);
lean_dec_ref(v___x_1260_);
goto v___jp_1255_;
}
v___jp_1261_:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1262_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1263_, 0, v___x_1262_);
return v___x_1263_;
}
v___jp_1264_:
{
lean_object* v___x_1265_; lean_object* v___x_1266_; 
v___x_1265_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1266_, 0, v___x_1265_);
return v___x_1266_;
}
v___jp_1267_:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1269_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1269_, 0, v___x_1268_);
return v___x_1269_;
}
v___jp_1270_:
{
lean_object* v___x_1271_; lean_object* v___x_1272_; 
v___x_1271_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1272_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1271_);
lean_dec_ref(v___x_1272_);
goto v___jp_1267_;
}
v___jp_1273_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1275_, 0, v___x_1274_);
return v___x_1275_;
}
v___jp_1276_:
{
lean_object* v___x_1277_; lean_object* v___x_1278_; 
v___x_1277_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1278_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1277_);
lean_dec_ref(v___x_1278_);
goto v___jp_1273_;
}
v___jp_1279_:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; 
v___x_1280_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1281_, 0, v___x_1280_);
return v___x_1281_;
}
v___jp_1282_:
{
lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___x_1283_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1284_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1283_);
lean_dec_ref(v___x_1284_);
goto v___jp_1279_;
}
v___jp_1285_:
{
lean_object* v___x_1286_; lean_object* v___x_1287_; 
v___x_1286_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1286_);
return v___x_1287_;
}
v___jp_1288_:
{
lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1289_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1290_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1289_);
lean_dec_ref(v___x_1290_);
goto v___jp_1285_;
}
v___jp_1291_:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; 
v___x_1292_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1293_, 0, v___x_1292_);
return v___x_1293_;
}
v___jp_1294_:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; 
v___x_1295_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1296_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1295_);
lean_dec_ref(v___x_1296_);
goto v___jp_1291_;
}
v___jp_1297_:
{
lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1298_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
return v___x_1299_;
}
v___jp_1300_:
{
lean_object* v___x_1301_; lean_object* v___x_1302_; 
v___x_1301_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1302_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1301_);
lean_dec_ref(v___x_1302_);
goto v___jp_1297_;
}
v___jp_1303_:
{
lean_object* v___x_1305_; lean_object* v___x_1306_; 
v___x_1305_ = lean_io_error_to_string(v___y_1304_);
v___x_1306_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1305_);
lean_dec_ref(v___x_1306_);
goto v___jp_1300_;
}
v___jp_1307_:
{
lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1308_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_1309_ = lean_string_push(v___x_1308_, v_opt_1171_);
v___x_1310_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1309_, v_optArg_x3f_1172_);
lean_dec_ref(v___x_1309_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1317_; 
v_isSharedCheck_1317_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1317_ == 0)
{
lean_object* v_unused_1318_; 
v_unused_1318_ = lean_ctor_get(v___x_1310_, 0);
lean_dec(v_unused_1318_);
v___x_1312_ = v___x_1310_;
v_isShared_1313_ = v_isSharedCheck_1317_;
goto v_resetjp_1311_;
}
else
{
lean_dec(v___x_1310_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1317_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___x_1315_; 
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 0, v_opts_1170_);
v___x_1315_ = v___x_1312_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v_opts_1170_);
v___x_1315_ = v_reuseFailAlloc_1316_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
return v___x_1315_;
}
}
}
else
{
lean_object* v_a_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
lean_dec_ref(v_opts_1170_);
v_a_1319_ = lean_ctor_get(v___x_1310_, 0);
lean_inc(v_a_1319_);
lean_dec_ref_known(v___x_1310_, 1);
v___x_1320_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1321_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1320_);
lean_dec_ref(v___x_1321_);
v___y_1304_ = v_a_1319_;
goto v___jp_1303_;
}
}
v___jp_1322_:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; 
v___x_1323_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1323_);
return v___x_1324_;
}
v___jp_1325_:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
v___x_1326_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1327_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1326_);
lean_dec_ref(v___x_1327_);
goto v___jp_1322_;
}
v___jp_1328_:
{
lean_object* v___x_1330_; lean_object* v___x_1331_; 
v___x_1330_ = lean_io_error_to_string(v___y_1329_);
v___x_1331_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1330_);
lean_dec_ref(v___x_1331_);
goto v___jp_1325_;
}
v___jp_1332_:
{
uint8_t v___x_1333_; lean_object* v___x_1334_; 
v___x_1333_ = 1;
v___x_1334_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_1333_);
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1342_; 
v_isSharedCheck_1342_ = !lean_is_exclusive(v___x_1334_);
if (v_isSharedCheck_1342_ == 0)
{
lean_object* v_unused_1343_; 
v_unused_1343_ = lean_ctor_get(v___x_1334_, 0);
lean_dec(v_unused_1343_);
v___x_1336_ = v___x_1334_;
v_isShared_1337_ = v_isSharedCheck_1342_;
goto v_resetjp_1335_;
}
else
{
lean_dec(v___x_1334_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1342_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v___x_1338_; lean_object* v___x_1340_; 
v___x_1338_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_1337_ == 0)
{
lean_ctor_set_tag(v___x_1336_, 1);
lean_ctor_set(v___x_1336_, 0, v___x_1338_);
v___x_1340_ = v___x_1336_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v___x_1338_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
}
else
{
lean_object* v_a_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
v_a_1344_ = lean_ctor_get(v___x_1334_, 0);
lean_inc(v_a_1344_);
lean_dec_ref_known(v___x_1334_, 1);
v___x_1345_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1346_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1345_);
lean_dec_ref(v___x_1346_);
v___y_1329_ = v_a_1344_;
goto v___jp_1328_;
}
}
v___jp_1347_:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; 
v___x_1348_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0));
v___x_1349_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1348_);
lean_dec_ref(v___x_1349_);
goto v___jp_1332_;
}
v___jp_1350_:
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1351_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1352_, 0, v___x_1351_);
return v___x_1352_;
}
v___jp_1353_:
{
lean_object* v___x_1354_; lean_object* v___x_1355_; 
v___x_1354_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1355_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1354_);
lean_dec_ref(v___x_1355_);
goto v___jp_1350_;
}
v___jp_1356_:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; 
v___x_1357_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1358_, 0, v___x_1357_);
return v___x_1358_;
}
v___jp_1359_:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1360_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1361_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1360_);
lean_dec_ref(v___x_1361_);
goto v___jp_1356_;
}
v___jp_1362_:
{
lean_object* v___x_1363_; lean_object* v___x_1364_; 
v___x_1363_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1364_, 0, v___x_1363_);
return v___x_1364_;
}
v___jp_1365_:
{
lean_object* v___x_1366_; lean_object* v___x_1367_; 
v___x_1366_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1367_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1366_);
lean_dec_ref(v___x_1367_);
goto v___jp_1362_;
}
v___jp_1368_:
{
lean_object* v___x_1369_; lean_object* v___x_1370_; 
v___x_1369_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1370_, 0, v___x_1369_);
return v___x_1370_;
}
v___jp_1371_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1372_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1373_, 0, v___x_1372_);
return v___x_1373_;
}
v___jp_1374_:
{
lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1375_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1376_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1375_);
lean_dec_ref(v___x_1376_);
goto v___jp_1371_;
}
v___jp_1377_:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1378_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1379_, 0, v___x_1378_);
return v___x_1379_;
}
v___jp_1380_:
{
lean_object* v___x_1381_; lean_object* v___x_1382_; 
v___x_1381_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1382_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1381_);
lean_dec_ref(v___x_1382_);
goto v___jp_1377_;
}
v___jp_1383_:
{
lean_object* v___x_1385_; lean_object* v___x_1386_; 
v___x_1385_ = lean_io_error_to_string(v___y_1384_);
v___x_1386_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1385_);
lean_dec_ref(v___x_1386_);
goto v___jp_1380_;
}
v___jp_1387_:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1390_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1389_);
lean_dec_ref(v___x_1390_);
v___y_1384_ = v_a_1388_;
goto v___jp_1383_;
}
v___jp_1391_:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1392_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1393_, 0, v___x_1392_);
return v___x_1393_;
}
v___jp_1394_:
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
v___x_1395_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
return v___x_1396_;
}
v___jp_1397_:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1399_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1398_);
lean_dec_ref(v___x_1399_);
goto v___jp_1394_;
}
v___jp_1400_:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1402_ = lean_io_error_to_string(v___y_1401_);
v___x_1403_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1402_);
lean_dec_ref(v___x_1403_);
goto v___jp_1397_;
}
v___jp_1404_:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; 
v___x_1406_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1407_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1406_);
lean_dec_ref(v___x_1407_);
v___y_1401_ = v_a_1405_;
goto v___jp_1400_;
}
v___jp_1408_:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; 
v___x_1409_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1409_);
return v___x_1410_;
}
v___jp_1411_:
{
lean_object* v___x_1412_; lean_object* v___x_1413_; 
v___x_1412_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1413_, 0, v___x_1412_);
return v___x_1413_;
}
v___jp_1414_:
{
lean_object* v___x_1415_; lean_object* v___x_1416_; 
v___x_1415_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1416_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1415_);
lean_dec_ref(v___x_1416_);
goto v___jp_1411_;
}
v___jp_1417_:
{
lean_object* v___x_1418_; lean_object* v___x_1419_; 
v___x_1418_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1419_, 0, v___x_1418_);
return v___x_1419_;
}
v___jp_1420_:
{
lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1421_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1422_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1421_);
lean_dec_ref(v___x_1422_);
goto v___jp_1417_;
}
v___jp_1423_:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
v___x_1424_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1425_, 0, v___x_1424_);
return v___x_1425_;
}
v___jp_1426_:
{
lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1427_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1428_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1427_);
lean_dec_ref(v___x_1428_);
goto v___jp_1423_;
}
v___jp_1429_:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; 
v___x_1430_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1431_, 0, v___x_1430_);
return v___x_1431_;
}
v___jp_1432_:
{
lean_object* v___x_1433_; lean_object* v___x_1434_; 
v___x_1433_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1434_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1433_);
lean_dec_ref(v___x_1434_);
goto v___jp_1429_;
}
v___jp_1435_:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1436_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1437_, 0, v___x_1436_);
return v___x_1437_;
}
v___jp_1438_:
{
lean_object* v___x_1439_; lean_object* v___x_1440_; 
v___x_1439_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1440_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1439_);
lean_dec_ref(v___x_1440_);
goto v___jp_1435_;
}
v___jp_1441_:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1443_, 0, v___x_1442_);
return v___x_1443_;
}
v___jp_1444_:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1446_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1445_);
lean_dec_ref(v___x_1446_);
goto v___jp_1441_;
}
v___jp_1447_:
{
lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1448_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1449_, 0, v___x_1448_);
return v___x_1449_;
}
v___jp_1450_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; 
v___x_1451_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1452_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1451_);
lean_dec_ref(v___x_1452_);
goto v___jp_1447_;
}
v___jp_1453_:
{
lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1455_ = lean_io_error_to_string(v___y_1454_);
v___x_1456_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1455_);
lean_dec_ref(v___x_1456_);
goto v___jp_1450_;
}
v___jp_1457_:
{
lean_object* v___x_1458_; lean_object* v___x_1459_; 
v___x_1458_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1459_, 0, v___x_1458_);
return v___x_1459_;
}
v___jp_1460_:
{
lean_object* v___x_1461_; lean_object* v___x_1462_; 
v___x_1461_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1462_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1461_);
lean_dec_ref(v___x_1462_);
goto v___jp_1457_;
}
v___jp_1463_:
{
lean_object* v___x_1464_; lean_object* v___x_1465_; 
v___x_1464_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1465_, 0, v___x_1464_);
return v___x_1465_;
}
v___jp_1466_:
{
lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___x_1467_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1468_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1467_);
lean_dec_ref(v___x_1468_);
goto v___jp_1463_;
}
v___jp_1469_:
{
lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___x_1470_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1471_, 0, v___x_1470_);
return v___x_1471_;
}
v___jp_1472_:
{
lean_object* v___x_1473_; lean_object* v___x_1474_; 
v___x_1473_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1474_, 0, v___x_1473_);
return v___x_1474_;
}
v___jp_1475_:
{
lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1476_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1477_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1476_);
lean_dec_ref(v___x_1477_);
goto v___jp_1472_;
}
v___jp_1478_:
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1479_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1480_, 0, v___x_1479_);
return v___x_1480_;
}
v___jp_1481_:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1482_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1483_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1482_);
lean_dec_ref(v___x_1483_);
goto v___jp_1478_;
}
v___jp_1484_:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; 
v___x_1485_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1486_, 0, v___x_1485_);
return v___x_1486_;
}
v___jp_1487_:
{
lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1488_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
v___x_1489_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1489_, 0, v___x_1488_);
return v___x_1489_;
}
v___jp_1490_:
{
lean_object* v___x_1491_; lean_object* v___x_1492_; 
v___x_1491_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1492_, 0, v___x_1491_);
return v___x_1492_;
}
v___jp_1493_:
{
lean_object* v___x_1494_; lean_object* v___x_1495_; 
v___x_1494_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1495_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1494_);
lean_dec_ref(v___x_1495_);
goto v___jp_1490_;
}
v___jp_1496_:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1497_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1498_, 0, v___x_1497_);
return v___x_1498_;
}
v___jp_1499_:
{
lean_object* v___x_1500_; lean_object* v___x_1501_; 
v___x_1500_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1501_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1500_);
lean_dec_ref(v___x_1501_);
goto v___jp_1496_;
}
v___jp_1502_:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; 
v___x_1503_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1503_);
return v___x_1504_;
}
v___jp_1505_:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1506_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1507_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1506_);
lean_dec_ref(v___x_1507_);
goto v___jp_1502_;
}
v___jp_1508_:
{
lean_object* v___x_1509_; lean_object* v___x_1510_; 
v___x_1509_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1510_, 0, v___x_1509_);
return v___x_1510_;
}
v___jp_1511_:
{
lean_object* v___x_1512_; lean_object* v___x_1513_; 
v___x_1512_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1513_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1512_);
lean_dec_ref(v___x_1513_);
goto v___jp_1508_;
}
v___jp_1514_:
{
lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1515_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
v___x_1516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
return v___x_1516_;
}
v___jp_1517_:
{
lean_object* v___x_1518_; lean_object* v___x_1519_; 
v___x_1518_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1519_, 0, v___x_1518_);
return v___x_1519_;
}
v___jp_1520_:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; 
v___x_1521_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1522_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1521_);
lean_dec_ref(v___x_1522_);
goto v___jp_1517_;
}
v___jp_1523_:
{
lean_object* v___x_1524_; lean_object* v___x_1525_; 
v___x_1524_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1525_, 0, v___x_1524_);
return v___x_1525_;
}
v___jp_1526_:
{
lean_object* v___x_1527_; lean_object* v___x_1528_; 
v___x_1527_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1528_, 0, v___x_1527_);
return v___x_1528_;
}
v___jp_1529_:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; 
v___x_1530_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1531_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1530_);
lean_dec_ref(v___x_1531_);
goto v___jp_1526_;
}
v___jp_1532_:
{
lean_object* v___x_1533_; lean_object* v___x_1534_; 
v___x_1533_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1534_, 0, v___x_1533_);
return v___x_1534_;
}
v___jp_1535_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; 
v___x_1536_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1537_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1536_);
lean_dec_ref(v___x_1537_);
goto v___jp_1532_;
}
v___jp_1538_:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; 
v___x_1539_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
return v___x_1540_;
}
v___jp_1541_:
{
lean_object* v___x_1542_; lean_object* v___x_1543_; 
v___x_1542_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1543_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1542_);
lean_dec_ref(v___x_1543_);
goto v___jp_1538_;
}
v___jp_1544_:
{
lean_object* v___x_1545_; lean_object* v___x_1546_; 
v___x_1545_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1545_);
return v___x_1546_;
}
v___jp_1547_:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1549_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1548_);
lean_dec_ref(v___x_1549_);
goto v___jp_1544_;
}
v___jp_1550_:
{
lean_object* v___x_1551_; lean_object* v___x_1552_; 
v___x_1551_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1552_, 0, v___x_1551_);
return v___x_1552_;
}
v___jp_1553_:
{
lean_object* v___x_1554_; lean_object* v___x_1555_; 
v___x_1554_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1555_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1554_);
lean_dec_ref(v___x_1555_);
goto v___jp_1550_;
}
v___jp_1556_:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; 
v___x_1557_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1557_);
return v___x_1558_;
}
v___jp_1559_:
{
lean_object* v___x_1560_; lean_object* v___x_1561_; 
v___x_1560_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1561_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1560_);
lean_dec_ref(v___x_1561_);
goto v___jp_1556_;
}
v___jp_1562_:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1563_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1564_, 0, v___x_1563_);
return v___x_1564_;
}
v___jp_1565_:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1566_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1567_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1566_);
lean_dec_ref(v___x_1567_);
goto v___jp_1562_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed(lean_object* v_opts_4182_, lean_object* v_opt_4183_, lean_object* v_optArg_x3f_4184_, lean_object* v_a_4185_){
_start:
{
uint32_t v_opt_boxed_4186_; lean_object* v_res_4187_; 
v_opt_boxed_4186_ = lean_unbox_uint32(v_opt_4183_);
lean_dec(v_opt_4183_);
v_res_4187_ = lean_shell_options_process(v_opts_4182_, v_opt_boxed_4186_, v_optArg_x3f_4184_);
return v_res_4187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(lean_object* v_name_4189_, lean_object* v_f_4190_){
_start:
{
lean_object* v___x_4192_; 
v___x_4192_ = lean_uv_os_getpid();
if (lean_obj_tag(v___x_4192_) == 0)
{
lean_object* v_a_4193_; lean_object* v___x_4195_; uint8_t v_isShared_4196_; uint8_t v_isSharedCheck_4228_; 
v_a_4193_ = lean_ctor_get(v___x_4192_, 0);
v_isSharedCheck_4228_ = !lean_is_exclusive(v___x_4192_);
if (v_isSharedCheck_4228_ == 0)
{
v___x_4195_ = v___x_4192_;
v_isShared_4196_ = v_isSharedCheck_4228_;
goto v_resetjp_4194_;
}
else
{
lean_inc(v_a_4193_);
lean_dec(v___x_4192_);
v___x_4195_ = lean_box(0);
v_isShared_4196_ = v_isSharedCheck_4228_;
goto v_resetjp_4194_;
}
v_resetjp_4194_:
{
lean_object* v___x_4197_; uint64_t v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; lean_object* v_a_4204_; uint8_t v___x_4218_; lean_object* v___x_4219_; 
v___x_4197_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0));
v___x_4198_ = lean_unbox_uint64(v_a_4193_);
lean_dec(v_a_4193_);
v___x_4199_ = lean_uint64_to_nat(v___x_4198_);
v___x_4200_ = l_Nat_reprFast(v___x_4199_);
v___x_4201_ = lean_string_append(v___x_4197_, v___x_4200_);
lean_dec_ref(v___x_4200_);
lean_inc_ref(v_name_4189_);
v___x_4202_ = l_System_FilePath_addExtension(v_name_4189_, v___x_4201_);
lean_dec_ref(v___x_4201_);
v___x_4218_ = 1;
v___x_4219_ = lean_io_prim_handle_mk(v___x_4202_, v___x_4218_);
if (lean_obj_tag(v___x_4219_) == 0)
{
lean_object* v_a_4220_; lean_object* v___x_4221_; 
v_a_4220_ = lean_ctor_get(v___x_4219_, 0);
lean_inc_n(v_a_4220_, 2);
lean_dec_ref_known(v___x_4219_, 1);
v___x_4221_ = lean_apply_2(v_f_4190_, v_a_4220_, lean_box(0));
if (lean_obj_tag(v___x_4221_) == 0)
{
lean_object* v___x_4222_; 
lean_dec_ref_known(v___x_4221_, 1);
v___x_4222_ = lean_io_prim_handle_flush(v_a_4220_);
lean_dec(v_a_4220_);
if (lean_obj_tag(v___x_4222_) == 0)
{
lean_object* v___x_4223_; 
lean_dec_ref_known(v___x_4222_, 1);
v___x_4223_ = lean_io_rename(v___x_4202_, v_name_4189_);
lean_dec_ref(v_name_4189_);
if (lean_obj_tag(v___x_4223_) == 0)
{
lean_dec_ref(v___x_4202_);
lean_del_object(v___x_4195_);
return v___x_4223_;
}
else
{
lean_object* v_a_4224_; 
v_a_4224_ = lean_ctor_get(v___x_4223_, 0);
lean_inc(v_a_4224_);
lean_dec_ref_known(v___x_4223_, 1);
v_a_4204_ = v_a_4224_;
goto v___jp_4203_;
}
}
else
{
lean_object* v_a_4225_; 
lean_dec_ref(v_name_4189_);
v_a_4225_ = lean_ctor_get(v___x_4222_, 0);
lean_inc(v_a_4225_);
lean_dec_ref_known(v___x_4222_, 1);
v_a_4204_ = v_a_4225_;
goto v___jp_4203_;
}
}
else
{
lean_object* v_a_4226_; 
lean_dec(v_a_4220_);
lean_dec_ref(v_name_4189_);
v_a_4226_ = lean_ctor_get(v___x_4221_, 0);
lean_inc(v_a_4226_);
lean_dec_ref_known(v___x_4221_, 1);
v_a_4204_ = v_a_4226_;
goto v___jp_4203_;
}
}
else
{
lean_object* v_a_4227_; 
lean_dec_ref(v_f_4190_);
lean_dec_ref(v_name_4189_);
v_a_4227_ = lean_ctor_get(v___x_4219_, 0);
lean_inc(v_a_4227_);
lean_dec_ref_known(v___x_4219_, 1);
v_a_4204_ = v_a_4227_;
goto v___jp_4203_;
}
v___jp_4203_:
{
uint8_t v___x_4205_; 
v___x_4205_ = l_System_FilePath_pathExists(v___x_4202_);
if (v___x_4205_ == 0)
{
lean_object* v___x_4207_; 
lean_dec_ref(v___x_4202_);
if (v_isShared_4196_ == 0)
{
lean_ctor_set_tag(v___x_4195_, 1);
lean_ctor_set(v___x_4195_, 0, v_a_4204_);
v___x_4207_ = v___x_4195_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_a_4204_);
v___x_4207_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
return v___x_4207_;
}
}
else
{
lean_object* v___x_4209_; 
lean_del_object(v___x_4195_);
v___x_4209_ = lean_io_remove_file(v___x_4202_);
lean_dec_ref(v___x_4202_);
if (lean_obj_tag(v___x_4209_) == 0)
{
lean_object* v___x_4211_; uint8_t v_isShared_4212_; uint8_t v_isSharedCheck_4216_; 
v_isSharedCheck_4216_ = !lean_is_exclusive(v___x_4209_);
if (v_isSharedCheck_4216_ == 0)
{
lean_object* v_unused_4217_; 
v_unused_4217_ = lean_ctor_get(v___x_4209_, 0);
lean_dec(v_unused_4217_);
v___x_4211_ = v___x_4209_;
v_isShared_4212_ = v_isSharedCheck_4216_;
goto v_resetjp_4210_;
}
else
{
lean_dec(v___x_4209_);
v___x_4211_ = lean_box(0);
v_isShared_4212_ = v_isSharedCheck_4216_;
goto v_resetjp_4210_;
}
v_resetjp_4210_:
{
lean_object* v___x_4214_; 
if (v_isShared_4212_ == 0)
{
lean_ctor_set_tag(v___x_4211_, 1);
lean_ctor_set(v___x_4211_, 0, v_a_4204_);
v___x_4214_ = v___x_4211_;
goto v_reusejp_4213_;
}
else
{
lean_object* v_reuseFailAlloc_4215_; 
v_reuseFailAlloc_4215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4215_, 0, v_a_4204_);
v___x_4214_ = v_reuseFailAlloc_4215_;
goto v_reusejp_4213_;
}
v_reusejp_4213_:
{
return v___x_4214_;
}
}
}
else
{
lean_dec(v_a_4204_);
return v___x_4209_;
}
}
}
}
}
else
{
lean_object* v_a_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4236_; 
lean_dec_ref(v_f_4190_);
lean_dec_ref(v_name_4189_);
v_a_4229_ = lean_ctor_get(v___x_4192_, 0);
v_isSharedCheck_4236_ = !lean_is_exclusive(v___x_4192_);
if (v_isSharedCheck_4236_ == 0)
{
v___x_4231_ = v___x_4192_;
v_isShared_4232_ = v_isSharedCheck_4236_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_a_4229_);
lean_dec(v___x_4192_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4236_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4234_; 
if (v_isShared_4232_ == 0)
{
v___x_4234_ = v___x_4231_;
goto v_reusejp_4233_;
}
else
{
lean_object* v_reuseFailAlloc_4235_; 
v_reuseFailAlloc_4235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4235_, 0, v_a_4229_);
v___x_4234_ = v_reuseFailAlloc_4235_;
goto v_reusejp_4233_;
}
v_reusejp_4233_:
{
return v___x_4234_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___boxed(lean_object* v_name_4237_, lean_object* v_f_4238_, lean_object* v_a_4239_){
_start:
{
lean_object* v_res_4240_; 
v_res_4240_ = l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(v_name_4237_, v_f_4238_);
return v_res_4240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(lean_object* v_opts_4241_, lean_object* v_opt_4242_){
_start:
{
lean_object* v_name_4243_; lean_object* v_defValue_4244_; lean_object* v_map_4245_; lean_object* v___x_4246_; 
v_name_4243_ = lean_ctor_get(v_opt_4242_, 0);
v_defValue_4244_ = lean_ctor_get(v_opt_4242_, 1);
v_map_4245_ = lean_ctor_get(v_opts_4241_, 0);
v___x_4246_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_4245_, v_name_4243_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_inc(v_defValue_4244_);
return v_defValue_4244_;
}
else
{
lean_object* v_val_4247_; 
v_val_4247_ = lean_ctor_get(v___x_4246_, 0);
lean_inc(v_val_4247_);
lean_dec_ref_known(v___x_4246_, 1);
if (lean_obj_tag(v_val_4247_) == 3)
{
lean_object* v_v_4248_; 
v_v_4248_ = lean_ctor_get(v_val_4247_, 0);
lean_inc(v_v_4248_);
lean_dec_ref_known(v_val_4247_, 1);
return v_v_4248_;
}
else
{
lean_dec(v_val_4247_);
lean_inc(v_defValue_4244_);
return v_defValue_4244_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___boxed(lean_object* v_opts_4249_, lean_object* v_opt_4250_){
_start:
{
lean_object* v_res_4251_; 
v_res_4251_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(v_opts_4249_, v_opt_4250_);
lean_dec_ref(v_opt_4250_);
lean_dec_ref(v_opts_4249_);
return v_res_4251_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg(lean_object* v_e_4252_){
_start:
{
if (lean_obj_tag(v_e_4252_) == 0)
{
lean_object* v_a_4254_; lean_object* v___x_4256_; uint8_t v_isShared_4257_; uint8_t v_isSharedCheck_4262_; 
v_a_4254_ = lean_ctor_get(v_e_4252_, 0);
v_isSharedCheck_4262_ = !lean_is_exclusive(v_e_4252_);
if (v_isSharedCheck_4262_ == 0)
{
v___x_4256_ = v_e_4252_;
v_isShared_4257_ = v_isSharedCheck_4262_;
goto v_resetjp_4255_;
}
else
{
lean_inc(v_a_4254_);
lean_dec(v_e_4252_);
v___x_4256_ = lean_box(0);
v_isShared_4257_ = v_isSharedCheck_4262_;
goto v_resetjp_4255_;
}
v_resetjp_4255_:
{
lean_object* v___x_4258_; lean_object* v___x_4260_; 
v___x_4258_ = lean_mk_io_user_error(v_a_4254_);
if (v_isShared_4257_ == 0)
{
lean_ctor_set_tag(v___x_4256_, 1);
lean_ctor_set(v___x_4256_, 0, v___x_4258_);
v___x_4260_ = v___x_4256_;
goto v_reusejp_4259_;
}
else
{
lean_object* v_reuseFailAlloc_4261_; 
v_reuseFailAlloc_4261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4261_, 0, v___x_4258_);
v___x_4260_ = v_reuseFailAlloc_4261_;
goto v_reusejp_4259_;
}
v_reusejp_4259_:
{
return v___x_4260_;
}
}
}
else
{
lean_object* v_a_4263_; lean_object* v___x_4265_; uint8_t v_isShared_4266_; uint8_t v_isSharedCheck_4270_; 
v_a_4263_ = lean_ctor_get(v_e_4252_, 0);
v_isSharedCheck_4270_ = !lean_is_exclusive(v_e_4252_);
if (v_isSharedCheck_4270_ == 0)
{
v___x_4265_ = v_e_4252_;
v_isShared_4266_ = v_isSharedCheck_4270_;
goto v_resetjp_4264_;
}
else
{
lean_inc(v_a_4263_);
lean_dec(v_e_4252_);
v___x_4265_ = lean_box(0);
v_isShared_4266_ = v_isSharedCheck_4270_;
goto v_resetjp_4264_;
}
v_resetjp_4264_:
{
lean_object* v___x_4268_; 
if (v_isShared_4266_ == 0)
{
lean_ctor_set_tag(v___x_4265_, 0);
v___x_4268_ = v___x_4265_;
goto v_reusejp_4267_;
}
else
{
lean_object* v_reuseFailAlloc_4269_; 
v_reuseFailAlloc_4269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4269_, 0, v_a_4263_);
v___x_4268_ = v_reuseFailAlloc_4269_;
goto v_reusejp_4267_;
}
v_reusejp_4267_:
{
return v___x_4268_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg___boxed(lean_object* v_e_4271_, lean_object* v_a_4272_){
_start:
{
lean_object* v_res_4273_; 
v_res_4273_ = l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg(v_e_4271_);
return v_res_4273_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5(lean_object* v_00_u03b1_4274_, lean_object* v_e_4275_){
_start:
{
lean_object* v___x_4277_; 
v___x_4277_ = l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg(v_e_4275_);
return v___x_4277_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___boxed(lean_object* v_00_u03b1_4278_, lean_object* v_e_4279_, lean_object* v_a_4280_){
_start:
{
lean_object* v_res_4281_; 
v_res_4281_ = l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5(v_00_u03b1_4278_, v_e_4279_);
return v_res_4281_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg(lean_object* v_s_4283_){
_start:
{
lean_object* v___x_4284_; lean_object* v___x_4285_; uint8_t v___x_4286_; 
v___x_4284_ = lean_string_utf8_byte_size(v_s_4283_);
v___x_4285_ = lean_unsigned_to_nat(5u);
v___x_4286_ = lean_nat_dec_le(v___x_4285_, v___x_4284_);
if (v___x_4286_ == 0)
{
lean_object* v___x_4287_; 
lean_dec_ref(v_s_4283_);
v___x_4287_ = lean_box(0);
return v___x_4287_;
}
else
{
lean_object* v___x_4288_; lean_object* v___x_4289_; uint8_t v___x_4290_; 
v___x_4288_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg___closed__0));
v___x_4289_ = lean_unsigned_to_nat(0u);
v___x_4290_ = lean_string_memcmp(v_s_4283_, v___x_4288_, v___x_4289_, v___x_4289_, v___x_4285_);
if (v___x_4290_ == 0)
{
lean_object* v___x_4291_; 
lean_dec_ref(v_s_4283_);
v___x_4291_ = lean_box(0);
return v___x_4291_;
}
else
{
lean_object* v___x_4292_; lean_object* v___x_4293_; lean_object* v___x_4294_; lean_object* v___x_4295_; 
lean_inc_ref(v_s_4283_);
v___x_4292_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4292_, 0, v_s_4283_);
lean_ctor_set(v___x_4292_, 1, v___x_4289_);
lean_ctor_set(v___x_4292_, 2, v___x_4284_);
v___x_4293_ = l_String_Slice_pos_x21(v___x_4292_, v___x_4285_);
lean_dec_ref_known(v___x_4292_, 3);
v___x_4294_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4294_, 0, v_s_4283_);
lean_ctor_set(v___x_4294_, 1, v___x_4293_);
lean_ctor_set(v___x_4294_, 2, v___x_4284_);
v___x_4295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4295_, 0, v___x_4294_);
return v___x_4295_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6(lean_object* v_s_4296_, lean_object* v_pat_4297_){
_start:
{
lean_object* v___x_4298_; 
v___x_4298_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg(v_s_4296_);
return v___x_4298_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___boxed(lean_object* v_s_4299_, lean_object* v_pat_4300_){
_start:
{
lean_object* v_res_4301_; 
v_res_4301_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6(v_s_4299_, v_pat_4300_);
lean_dec_ref(v_pat_4300_);
return v_res_4301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0(lean_object* v_x_4302_, lean_object* v_x_4303_, lean_object* v_v_4304_){
_start:
{
lean_inc_ref(v_v_4304_);
return v_v_4304_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed(lean_object* v_x_4305_, lean_object* v_x_4306_, lean_object* v_v_4307_){
_start:
{
lean_object* v_res_4308_; 
v_res_4308_ = l___private_Lean_Shell_0__Lean_shellMain___lam__0(v_x_4305_, v_x_4306_, v_v_4307_);
lean_dec_ref(v_v_4307_);
lean_dec_ref(v_x_4306_);
lean_dec(v_x_4305_);
return v_res_4308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1(lean_object* v___x_4312_, lean_object* v_mainModuleName_4313_, lean_object* v_out_4314_, uint8_t v___x_4315_, lean_object* v___x_4316_, lean_object* v_fileName_4317_, lean_object* v___x_4318_, lean_object* v___x_4319_, lean_object* v___x_4320_, lean_object* v___x_4321_, lean_object* v___x_4322_, lean_object* v___x_4323_, lean_object* v___x_4324_, lean_object* v___x_4325_, uint8_t v_run_4326_, lean_object* v___x_4327_, uint8_t v_printLibDir_4328_){
_start:
{
lean_object* v_a_4331_; lean_object* v___x_4334_; lean_object* v___x_4335_; uint16_t v___y_4337_; lean_object* v___y_4338_; lean_object* v_fileName_4339_; lean_object* v_fileMap_4340_; lean_object* v_currNamespace_4341_; lean_object* v_openDecls_4342_; lean_object* v_initHeartbeats_4343_; lean_object* v_maxHeartbeats_4344_; lean_object* v_quotContext_4345_; lean_object* v_currMacroScope_4346_; lean_object* v_cancelTk_x3f_4347_; lean_object* v_inheritedTraceOptions_4348_; lean_object* v_currRecDepth_4349_; lean_object* v_ref_4350_; uint8_t v_suppressElabErrors_4351_; uint8_t v_isRecordingDeps_4352_; lean_object* v___x_4384_; lean_object* v___x_4385_; uint16_t v___y_4387_; uint8_t v___y_4388_; lean_object* v___y_4389_; uint16_t v___x_4410_; lean_object* v___x_4411_; lean_object* v_env_4412_; uint8_t v___x_4413_; uint16_t v___x_4414_; uint16_t v___x_4415_; uint16_t v___x_4416_; uint8_t v___x_4417_; 
v___x_4334_ = lean_io_get_num_heartbeats_unobserved();
v___x_4335_ = lean_st_mk_ref(v___x_4312_);
v___x_4384_ = l_Lean_inheritedTraceOptions;
v___x_4385_ = lean_st_ref_get(v___x_4384_);
v___x_4410_ = l_Lean_OptionFlags_ofOptions(v___x_4327_);
v___x_4411_ = lean_st_ref_get(v___x_4335_);
v_env_4412_ = lean_ctor_get(v___x_4411_, 0);
lean_inc_ref(v_env_4412_);
lean_dec(v___x_4411_);
v___x_4413_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_4412_);
lean_dec_ref(v_env_4412_);
v___x_4414_ = 512;
v___x_4415_ = lean_uint16_land(v___x_4410_, v___x_4414_);
v___x_4416_ = 0;
v___x_4417_ = lean_uint16_dec_eq(v___x_4415_, v___x_4416_);
if (v___x_4417_ == 0)
{
if (v___x_4413_ == 0)
{
v___y_4387_ = v___x_4410_;
v___y_4388_ = v___x_4315_;
v___y_4389_ = v___x_4327_;
goto v___jp_4386_;
}
else
{
lean_dec_ref(v___x_4316_);
lean_inc(v___x_4319_);
v___y_4337_ = v___x_4410_;
v___y_4338_ = v___x_4327_;
v_fileName_4339_ = v_fileName_4317_;
v_fileMap_4340_ = v___x_4318_;
v_currNamespace_4341_ = v___x_4319_;
v_openDecls_4342_ = v___x_4320_;
v_initHeartbeats_4343_ = v___x_4334_;
v_maxHeartbeats_4344_ = v___x_4321_;
v_quotContext_4345_ = v___x_4319_;
v_currMacroScope_4346_ = v___x_4322_;
v_cancelTk_x3f_4347_ = v___x_4323_;
v_inheritedTraceOptions_4348_ = v___x_4385_;
v_currRecDepth_4349_ = v___x_4324_;
v_ref_4350_ = v___x_4325_;
v_suppressElabErrors_4351_ = v_run_4326_;
v_isRecordingDeps_4352_ = v_run_4326_;
goto v___jp_4336_;
}
}
else
{
if (v___x_4413_ == 0)
{
lean_dec_ref(v___x_4316_);
lean_inc(v___x_4319_);
v___y_4337_ = v___x_4410_;
v___y_4338_ = v___x_4327_;
v_fileName_4339_ = v_fileName_4317_;
v_fileMap_4340_ = v___x_4318_;
v_currNamespace_4341_ = v___x_4319_;
v_openDecls_4342_ = v___x_4320_;
v_initHeartbeats_4343_ = v___x_4334_;
v_maxHeartbeats_4344_ = v___x_4321_;
v_quotContext_4345_ = v___x_4319_;
v_currMacroScope_4346_ = v___x_4322_;
v_cancelTk_x3f_4347_ = v___x_4323_;
v_inheritedTraceOptions_4348_ = v___x_4385_;
v_currRecDepth_4349_ = v___x_4324_;
v_ref_4350_ = v___x_4325_;
v_suppressElabErrors_4351_ = v_run_4326_;
v_isRecordingDeps_4352_ = v_run_4326_;
goto v___jp_4336_;
}
else
{
v___y_4387_ = v___x_4410_;
v___y_4388_ = v_printLibDir_4328_;
v___y_4389_ = v___x_4327_;
goto v___jp_4386_;
}
}
v___jp_4330_:
{
lean_object* v___x_4332_; lean_object* v___x_4333_; 
v___x_4332_ = lean_mk_io_user_error(v_a_4331_);
v___x_4333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4333_, 0, v___x_4332_);
return v___x_4333_;
}
v___jp_4336_:
{
lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; 
v___x_4353_ = l_Lean_maxRecDepth;
v___x_4354_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(v___y_4338_, v___x_4353_);
v___x_4355_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4355_, 0, v_fileName_4339_);
lean_ctor_set(v___x_4355_, 1, v_fileMap_4340_);
lean_ctor_set(v___x_4355_, 2, v___y_4338_);
lean_ctor_set(v___x_4355_, 3, v___x_4354_);
lean_ctor_set(v___x_4355_, 4, v_currNamespace_4341_);
lean_ctor_set(v___x_4355_, 5, v_openDecls_4342_);
lean_ctor_set(v___x_4355_, 6, v_initHeartbeats_4343_);
lean_ctor_set(v___x_4355_, 7, v_maxHeartbeats_4344_);
lean_ctor_set(v___x_4355_, 8, v_quotContext_4345_);
lean_ctor_set(v___x_4355_, 9, v_currMacroScope_4346_);
lean_ctor_set(v___x_4355_, 10, v_cancelTk_x3f_4347_);
lean_ctor_set(v___x_4355_, 11, v_inheritedTraceOptions_4348_);
v___x_4356_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4356_, 0, v___x_4355_);
lean_ctor_set(v___x_4356_, 1, v_currRecDepth_4349_);
lean_ctor_set(v___x_4356_, 2, v_ref_4350_);
lean_ctor_set_uint16(v___x_4356_, sizeof(void*)*3, v___y_4337_);
lean_ctor_set_uint8(v___x_4356_, sizeof(void*)*3 + 2, v_suppressElabErrors_4351_);
lean_ctor_set_uint8(v___x_4356_, sizeof(void*)*3 + 3, v_isRecordingDeps_4352_);
v___x_4357_ = l_Lean_Compiler_LCNF_emitC(v_mainModuleName_4313_, v___x_4356_, v___x_4335_);
lean_dec_ref_known(v___x_4356_, 3);
if (lean_obj_tag(v___x_4357_) == 0)
{
lean_object* v_a_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; lean_object* v___x_4361_; 
v_a_4358_ = lean_ctor_get(v___x_4357_, 0);
lean_inc(v_a_4358_);
lean_dec_ref_known(v___x_4357_, 1);
v___x_4359_ = lean_st_ref_get(v___x_4335_);
lean_dec(v___x_4335_);
lean_dec(v___x_4359_);
v___x_4360_ = lean_string_to_utf8(v_a_4358_);
v___x_4361_ = lean_io_prim_handle_write(v_out_4314_, v___x_4360_);
lean_dec_ref(v___x_4360_);
return v___x_4361_;
}
else
{
lean_object* v_a_4362_; lean_object* v___x_4364_; uint8_t v_isShared_4365_; uint8_t v_isSharedCheck_4383_; 
lean_dec(v___x_4335_);
v_a_4362_ = lean_ctor_get(v___x_4357_, 0);
v_isSharedCheck_4383_ = !lean_is_exclusive(v___x_4357_);
if (v_isSharedCheck_4383_ == 0)
{
v___x_4364_ = v___x_4357_;
v_isShared_4365_ = v_isSharedCheck_4383_;
goto v_resetjp_4363_;
}
else
{
lean_inc(v_a_4362_);
lean_dec(v___x_4357_);
v___x_4364_ = lean_box(0);
v_isShared_4365_ = v_isSharedCheck_4383_;
goto v_resetjp_4363_;
}
v_resetjp_4363_:
{
if (lean_obj_tag(v_a_4362_) == 0)
{
lean_object* v_msg_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4370_; 
v_msg_4366_ = lean_ctor_get(v_a_4362_, 1);
lean_inc_ref(v_msg_4366_);
lean_dec_ref_known(v_a_4362_, 2);
v___x_4367_ = l_Lean_MessageData_toString(v_msg_4366_);
v___x_4368_ = lean_mk_io_user_error(v___x_4367_);
if (v_isShared_4365_ == 0)
{
lean_ctor_set(v___x_4364_, 0, v___x_4368_);
v___x_4370_ = v___x_4364_;
goto v_reusejp_4369_;
}
else
{
lean_object* v_reuseFailAlloc_4371_; 
v_reuseFailAlloc_4371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4371_, 0, v___x_4368_);
v___x_4370_ = v_reuseFailAlloc_4371_;
goto v_reusejp_4369_;
}
v_reusejp_4369_:
{
return v___x_4370_;
}
}
else
{
lean_object* v_id_4372_; lean_object* v___x_4373_; 
lean_del_object(v___x_4364_);
v_id_4372_ = lean_ctor_get(v_a_4362_, 0);
lean_inc(v_id_4372_);
lean_dec_ref_known(v_a_4362_, 2);
v___x_4373_ = l_Lean_InternalExceptionId_getName(v_id_4372_);
if (lean_obj_tag(v___x_4373_) == 0)
{
lean_object* v_a_4374_; lean_object* v___x_4375_; lean_object* v___x_4376_; lean_object* v___x_4377_; 
lean_dec(v_id_4372_);
v_a_4374_ = lean_ctor_get(v___x_4373_, 0);
lean_inc(v_a_4374_);
lean_dec_ref_known(v___x_4373_, 1);
v___x_4375_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0));
v___x_4376_ = l_Lean_Name_toString(v_a_4374_, v___x_4315_);
v___x_4377_ = lean_string_append(v___x_4375_, v___x_4376_);
lean_dec_ref(v___x_4376_);
v_a_4331_ = v___x_4377_;
goto v___jp_4330_;
}
else
{
lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; 
lean_dec_ref_known(v___x_4373_, 1);
v___x_4378_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1));
v___x_4379_ = l_Nat_reprFast(v_id_4372_);
v___x_4380_ = lean_string_append(v___x_4378_, v___x_4379_);
lean_dec_ref(v___x_4379_);
v___x_4381_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2));
v___x_4382_ = lean_string_append(v___x_4380_, v___x_4381_);
v_a_4331_ = v___x_4382_;
goto v___jp_4330_;
}
}
}
}
}
v___jp_4386_:
{
lean_object* v___x_4390_; lean_object* v_env_4391_; lean_object* v_nextMacroScope_4392_; lean_object* v_ngen_4393_; lean_object* v_auxDeclNGen_4394_; lean_object* v_traceState_4395_; lean_object* v_recordedDeps_4396_; lean_object* v_messages_4397_; lean_object* v_infoState_4398_; lean_object* v_snapshotTasks_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4408_; 
v___x_4390_ = lean_st_ref_take(v___x_4335_);
v_env_4391_ = lean_ctor_get(v___x_4390_, 0);
v_nextMacroScope_4392_ = lean_ctor_get(v___x_4390_, 1);
v_ngen_4393_ = lean_ctor_get(v___x_4390_, 2);
v_auxDeclNGen_4394_ = lean_ctor_get(v___x_4390_, 3);
v_traceState_4395_ = lean_ctor_get(v___x_4390_, 4);
v_recordedDeps_4396_ = lean_ctor_get(v___x_4390_, 6);
v_messages_4397_ = lean_ctor_get(v___x_4390_, 7);
v_infoState_4398_ = lean_ctor_get(v___x_4390_, 8);
v_snapshotTasks_4399_ = lean_ctor_get(v___x_4390_, 9);
v_isSharedCheck_4408_ = !lean_is_exclusive(v___x_4390_);
if (v_isSharedCheck_4408_ == 0)
{
lean_object* v_unused_4409_; 
v_unused_4409_ = lean_ctor_get(v___x_4390_, 5);
lean_dec(v_unused_4409_);
v___x_4401_ = v___x_4390_;
v_isShared_4402_ = v_isSharedCheck_4408_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_snapshotTasks_4399_);
lean_inc(v_infoState_4398_);
lean_inc(v_messages_4397_);
lean_inc(v_recordedDeps_4396_);
lean_inc(v_traceState_4395_);
lean_inc(v_auxDeclNGen_4394_);
lean_inc(v_ngen_4393_);
lean_inc(v_nextMacroScope_4392_);
lean_inc(v_env_4391_);
lean_dec(v___x_4390_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4408_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v___x_4403_; lean_object* v___x_4405_; 
v___x_4403_ = l_Lean_Kernel_enableDiag(v_env_4391_, v___y_4388_);
if (v_isShared_4402_ == 0)
{
lean_ctor_set(v___x_4401_, 5, v___x_4316_);
lean_ctor_set(v___x_4401_, 0, v___x_4403_);
v___x_4405_ = v___x_4401_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4407_; 
v_reuseFailAlloc_4407_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4407_, 0, v___x_4403_);
lean_ctor_set(v_reuseFailAlloc_4407_, 1, v_nextMacroScope_4392_);
lean_ctor_set(v_reuseFailAlloc_4407_, 2, v_ngen_4393_);
lean_ctor_set(v_reuseFailAlloc_4407_, 3, v_auxDeclNGen_4394_);
lean_ctor_set(v_reuseFailAlloc_4407_, 4, v_traceState_4395_);
lean_ctor_set(v_reuseFailAlloc_4407_, 5, v___x_4316_);
lean_ctor_set(v_reuseFailAlloc_4407_, 6, v_recordedDeps_4396_);
lean_ctor_set(v_reuseFailAlloc_4407_, 7, v_messages_4397_);
lean_ctor_set(v_reuseFailAlloc_4407_, 8, v_infoState_4398_);
lean_ctor_set(v_reuseFailAlloc_4407_, 9, v_snapshotTasks_4399_);
v___x_4405_ = v_reuseFailAlloc_4407_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
lean_object* v___x_4406_; 
v___x_4406_ = lean_st_ref_put(v___x_4335_, v___x_4405_);
lean_inc(v___x_4319_);
v___y_4337_ = v___y_4387_;
v___y_4338_ = v___y_4389_;
v_fileName_4339_ = v_fileName_4317_;
v_fileMap_4340_ = v___x_4318_;
v_currNamespace_4341_ = v___x_4319_;
v_openDecls_4342_ = v___x_4320_;
v_initHeartbeats_4343_ = v___x_4334_;
v_maxHeartbeats_4344_ = v___x_4321_;
v_quotContext_4345_ = v___x_4319_;
v_currMacroScope_4346_ = v___x_4322_;
v_cancelTk_x3f_4347_ = v___x_4323_;
v_inheritedTraceOptions_4348_ = v___x_4385_;
v_currRecDepth_4349_ = v___x_4324_;
v_ref_4350_ = v___x_4325_;
v_suppressElabErrors_4351_ = v_run_4326_;
v_isRecordingDeps_4352_ = v_run_4326_;
goto v___jp_4336_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed(lean_object** _args){
lean_object* v___x_4418_ = _args[0];
lean_object* v_mainModuleName_4419_ = _args[1];
lean_object* v_out_4420_ = _args[2];
lean_object* v___x_4421_ = _args[3];
lean_object* v___x_4422_ = _args[4];
lean_object* v_fileName_4423_ = _args[5];
lean_object* v___x_4424_ = _args[6];
lean_object* v___x_4425_ = _args[7];
lean_object* v___x_4426_ = _args[8];
lean_object* v___x_4427_ = _args[9];
lean_object* v___x_4428_ = _args[10];
lean_object* v___x_4429_ = _args[11];
lean_object* v___x_4430_ = _args[12];
lean_object* v___x_4431_ = _args[13];
lean_object* v_run_4432_ = _args[14];
lean_object* v___x_4433_ = _args[15];
lean_object* v_printLibDir_4434_ = _args[16];
lean_object* v___y_4435_ = _args[17];
_start:
{
uint8_t v___x_26289__boxed_4436_; uint8_t v_run_boxed_4437_; uint8_t v_printLibDir_boxed_4438_; lean_object* v_res_4439_; 
v___x_26289__boxed_4436_ = lean_unbox(v___x_4421_);
v_run_boxed_4437_ = lean_unbox(v_run_4432_);
v_printLibDir_boxed_4438_ = lean_unbox(v_printLibDir_4434_);
v_res_4439_ = l___private_Lean_Shell_0__Lean_shellMain___lam__1(v___x_4418_, v_mainModuleName_4419_, v_out_4420_, v___x_26289__boxed_4436_, v___x_4422_, v_fileName_4423_, v___x_4424_, v___x_4425_, v___x_4426_, v___x_4427_, v___x_4428_, v___x_4429_, v___x_4430_, v___x_4431_, v_run_boxed_4437_, v___x_4433_, v_printLibDir_boxed_4438_);
lean_dec(v_out_4420_);
return v_res_4439_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1(void){
_start:
{
lean_object* v___x_4441_; lean_object* v___x_4442_; 
v___x_4441_ = l_Lean_Options_empty;
v___x_4442_ = l_Lean_Core_getMaxHeartbeats(v___x_4441_);
return v___x_4442_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2(void){
_start:
{
lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; 
v___x_4443_ = lean_unsigned_to_nat(1u);
v___x_4444_ = l_Lean_firstFrontendMacroScope;
v___x_4445_ = lean_nat_add(v___x_4444_, v___x_4443_);
return v___x_4445_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7(void){
_start:
{
lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; 
v___x_4456_ = lean_unsigned_to_nat(32u);
v___x_4457_ = lean_mk_empty_array_with_capacity(v___x_4456_);
v___x_4458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4458_, 0, v___x_4457_);
return v___x_4458_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8(void){
_start:
{
size_t v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; 
v___x_4459_ = ((size_t)5ULL);
v___x_4460_ = lean_unsigned_to_nat(0u);
v___x_4461_ = lean_unsigned_to_nat(32u);
v___x_4462_ = lean_mk_empty_array_with_capacity(v___x_4461_);
v___x_4463_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7);
v___x_4464_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4464_, 0, v___x_4463_);
lean_ctor_set(v___x_4464_, 1, v___x_4462_);
lean_ctor_set(v___x_4464_, 2, v___x_4460_);
lean_ctor_set(v___x_4464_, 3, v___x_4460_);
lean_ctor_set_usize(v___x_4464_, 4, v___x_4459_);
return v___x_4464_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9(void){
_start:
{
lean_object* v___x_4465_; uint64_t v___x_4466_; lean_object* v___x_4467_; 
v___x_4465_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8);
v___x_4466_ = 0ULL;
v___x_4467_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4467_, 0, v___x_4465_);
lean_ctor_set_uint64(v___x_4467_, sizeof(void*)*1, v___x_4466_);
return v___x_4467_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10(void){
_start:
{
lean_object* v___x_4468_; 
v___x_4468_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_4468_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11(void){
_start:
{
lean_object* v___x_4469_; lean_object* v___x_4470_; 
v___x_4469_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10);
v___x_4470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4470_, 0, v___x_4469_);
return v___x_4470_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__12(void){
_start:
{
lean_object* v___x_4471_; lean_object* v___x_4472_; 
v___x_4471_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11);
v___x_4472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4472_, 0, v___x_4471_);
lean_ctor_set(v___x_4472_, 1, v___x_4471_);
return v___x_4472_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__14(void){
_start:
{
lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; 
v___x_4475_ = lean_unsigned_to_nat(0u);
v___x_4476_ = l_Lean_Options_empty;
v___x_4477_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__13));
v___x_4478_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_4478_, 0, v___x_4477_);
lean_ctor_set(v___x_4478_, 1, v___x_4476_);
lean_ctor_set(v___x_4478_, 2, v___x_4477_);
lean_ctor_set(v___x_4478_, 3, v___x_4475_);
lean_ctor_set(v___x_4478_, 4, v___x_4475_);
lean_ctor_set(v___x_4478_, 5, v___x_4475_);
return v___x_4478_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__15(void){
_start:
{
lean_object* v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; 
v___x_4479_ = l_Lean_NameSet_empty;
v___x_4480_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8);
v___x_4481_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4481_, 0, v___x_4480_);
lean_ctor_set(v___x_4481_, 1, v___x_4480_);
lean_ctor_set(v___x_4481_, 2, v___x_4479_);
return v___x_4481_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2(uint8_t v___x_4482_, lean_object* v_env_4483_, lean_object* v_mainModuleName_4484_, lean_object* v_fileName_4485_, uint8_t v_run_4486_, uint8_t v_printLibDir_4487_, lean_object* v___x_4488_, lean_object* v_out_4489_){
_start:
{
lean_object* v___x_4491_; lean_object* v___x_4492_; lean_object* v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; lean_object* v___x_4499_; lean_object* v___x_4500_; lean_object* v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; lean_object* v___x_4510_; lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; lean_object* v___f_4516_; lean_object* v___x_4517_; 
v___x_4491_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0));
v___x_4492_ = l_Lean_instInhabitedFileMap_default;
v___x_4493_ = l_Lean_Options_empty;
v___x_4494_ = lean_box(0);
v___x_4495_ = lean_box(0);
v___x_4496_ = lean_unsigned_to_nat(0u);
v___x_4497_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1);
v___x_4498_ = l_Lean_firstFrontendMacroScope;
v___x_4499_ = lean_box(0);
v___x_4500_ = lean_box(0);
v___x_4501_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2);
v___x_4502_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5));
v___x_4503_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6));
v___x_4504_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8);
v___x_4505_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9);
v___x_4506_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__11);
v___x_4507_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__12, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__12_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__12);
v___x_4508_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__13));
v___x_4509_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__14, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__14_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__14);
v___x_4510_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__15, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__15_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__15);
v___x_4511_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4511_, 0, v___x_4506_);
lean_ctor_set(v___x_4511_, 1, v___x_4506_);
lean_ctor_set(v___x_4511_, 2, v___x_4504_);
lean_ctor_set_uint8(v___x_4511_, sizeof(void*)*3, v___x_4482_);
v___x_4512_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4512_, 0, v_env_4483_);
lean_ctor_set(v___x_4512_, 1, v___x_4501_);
lean_ctor_set(v___x_4512_, 2, v___x_4502_);
lean_ctor_set(v___x_4512_, 3, v___x_4503_);
lean_ctor_set(v___x_4512_, 4, v___x_4505_);
lean_ctor_set(v___x_4512_, 5, v___x_4507_);
lean_ctor_set(v___x_4512_, 6, v___x_4509_);
lean_ctor_set(v___x_4512_, 7, v___x_4510_);
lean_ctor_set(v___x_4512_, 8, v___x_4511_);
lean_ctor_set(v___x_4512_, 9, v___x_4508_);
v___x_4513_ = lean_box(v___x_4482_);
v___x_4514_ = lean_box(v_run_4486_);
v___x_4515_ = lean_box(v_printLibDir_4487_);
v___f_4516_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed), 18, 17);
lean_closure_set(v___f_4516_, 0, v___x_4512_);
lean_closure_set(v___f_4516_, 1, v_mainModuleName_4484_);
lean_closure_set(v___f_4516_, 2, v_out_4489_);
lean_closure_set(v___f_4516_, 3, v___x_4513_);
lean_closure_set(v___f_4516_, 4, v___x_4507_);
lean_closure_set(v___f_4516_, 5, v_fileName_4485_);
lean_closure_set(v___f_4516_, 6, v___x_4492_);
lean_closure_set(v___f_4516_, 7, v___x_4494_);
lean_closure_set(v___f_4516_, 8, v___x_4495_);
lean_closure_set(v___f_4516_, 9, v___x_4497_);
lean_closure_set(v___f_4516_, 10, v___x_4498_);
lean_closure_set(v___f_4516_, 11, v___x_4499_);
lean_closure_set(v___f_4516_, 12, v___x_4496_);
lean_closure_set(v___f_4516_, 13, v___x_4500_);
lean_closure_set(v___f_4516_, 14, v___x_4514_);
lean_closure_set(v___f_4516_, 15, v___x_4493_);
lean_closure_set(v___f_4516_, 16, v___x_4515_);
v___x_4517_ = l_Lean_profileitIOUnsafe___redArg(v___x_4491_, v___x_4488_, v___f_4516_, v___x_4494_);
return v___x_4517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed(lean_object* v___x_4518_, lean_object* v_env_4519_, lean_object* v_mainModuleName_4520_, lean_object* v_fileName_4521_, lean_object* v_run_4522_, lean_object* v_printLibDir_4523_, lean_object* v___x_4524_, lean_object* v_out_4525_, lean_object* v___y_4526_){
_start:
{
uint8_t v___x_26557__boxed_4527_; uint8_t v_run_boxed_4528_; uint8_t v_printLibDir_boxed_4529_; lean_object* v_res_4530_; 
v___x_26557__boxed_4527_ = lean_unbox(v___x_4518_);
v_run_boxed_4528_ = lean_unbox(v_run_4522_);
v_printLibDir_boxed_4529_ = lean_unbox(v_printLibDir_4523_);
v_res_4530_ = l___private_Lean_Shell_0__Lean_shellMain___lam__2(v___x_26557__boxed_4527_, v_env_4519_, v_mainModuleName_4520_, v_fileName_4521_, v_run_boxed_4528_, v_printLibDir_boxed_4529_, v___x_4524_, v_out_4525_);
lean_dec_ref(v___x_4524_);
return v_res_4530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__3(uint8_t v_run_4532_, lean_object* v_bcFileName_x3f_4533_, lean_object* v_mainModuleName_4534_, lean_object* v___x_4535_, lean_object* v___x_4536_, lean_object* v_cFileName_x3f_4537_, uint8_t v___x_4538_, lean_object* v_fileName_4539_, uint8_t v_printLibDir_4540_, lean_object* v_env_4541_){
_start:
{
if (v_run_4532_ == 0)
{
if (lean_obj_tag(v_cFileName_x3f_4537_) == 1)
{
lean_object* v_val_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; lean_object* v___f_4555_; lean_object* v___x_4556_; 
v_val_4551_ = lean_ctor_get(v_cFileName_x3f_4537_, 0);
lean_inc(v_val_4551_);
lean_dec_ref_known(v_cFileName_x3f_4537_, 1);
v___x_4552_ = lean_box(v___x_4538_);
v___x_4553_ = lean_box(v_run_4532_);
v___x_4554_ = lean_box(v_printLibDir_4540_);
lean_inc_ref(v___x_4535_);
lean_inc(v_mainModuleName_4534_);
lean_inc_ref(v_env_4541_);
v___f_4555_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed), 9, 7);
lean_closure_set(v___f_4555_, 0, v___x_4552_);
lean_closure_set(v___f_4555_, 1, v_env_4541_);
lean_closure_set(v___f_4555_, 2, v_mainModuleName_4534_);
lean_closure_set(v___f_4555_, 3, v_fileName_4539_);
lean_closure_set(v___f_4555_, 4, v___x_4553_);
lean_closure_set(v___f_4555_, 5, v___x_4554_);
lean_closure_set(v___f_4555_, 6, v___x_4535_);
v___x_4556_ = l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(v_val_4551_, v___f_4555_);
if (lean_obj_tag(v___x_4556_) == 0)
{
lean_dec_ref_known(v___x_4556_, 1);
goto v___jp_4543_;
}
else
{
lean_dec_ref(v_env_4541_);
lean_dec_ref(v___x_4535_);
lean_dec(v_mainModuleName_4534_);
lean_dec(v_bcFileName_x3f_4533_);
return v___x_4556_;
}
}
else
{
lean_dec_ref(v_fileName_4539_);
lean_dec(v_cFileName_x3f_4537_);
goto v___jp_4543_;
}
}
else
{
lean_object* v___x_4557_; 
lean_dec_ref(v_env_4541_);
lean_dec_ref(v_fileName_4539_);
lean_dec(v_cFileName_x3f_4537_);
lean_dec_ref(v___x_4535_);
lean_dec(v_mainModuleName_4534_);
lean_dec(v_bcFileName_x3f_4533_);
v___x_4557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4557_, 0, v___x_4536_);
return v___x_4557_;
}
v___jp_4543_:
{
if (lean_obj_tag(v_bcFileName_x3f_4533_) == 1)
{
lean_object* v_val_4544_; lean_object* v___x_4545_; 
v_val_4544_ = lean_ctor_get(v_bcFileName_x3f_4533_, 0);
lean_inc(v_val_4544_);
lean_dec_ref_known(v_bcFileName_x3f_4533_, 1);
v___x_4545_ = lean_init_llvm();
if (lean_obj_tag(v___x_4545_) == 0)
{
lean_object* v___x_4546_; lean_object* v___x_4547_; lean_object* v___x_4548_; lean_object* v___x_4549_; 
lean_dec_ref_known(v___x_4545_, 1);
v___x_4546_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__3___closed__0));
v___x_4547_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_emitLLVM___boxed), 4, 3);
lean_closure_set(v___x_4547_, 0, v_env_4541_);
lean_closure_set(v___x_4547_, 1, v_mainModuleName_4534_);
lean_closure_set(v___x_4547_, 2, v_val_4544_);
v___x_4548_ = lean_box(0);
v___x_4549_ = l_Lean_profileitIOUnsafe___redArg(v___x_4546_, v___x_4535_, v___x_4547_, v___x_4548_);
lean_dec_ref(v___x_4535_);
return v___x_4549_;
}
else
{
lean_dec(v_val_4544_);
lean_dec_ref(v_env_4541_);
lean_dec_ref(v___x_4535_);
lean_dec(v_mainModuleName_4534_);
return v___x_4545_;
}
}
else
{
lean_object* v___x_4550_; 
lean_dec_ref(v_env_4541_);
lean_dec_ref(v___x_4535_);
lean_dec(v_mainModuleName_4534_);
lean_dec(v_bcFileName_x3f_4533_);
v___x_4550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4550_, 0, v___x_4536_);
return v___x_4550_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__3___boxed(lean_object* v_run_4558_, lean_object* v_bcFileName_x3f_4559_, lean_object* v_mainModuleName_4560_, lean_object* v___x_4561_, lean_object* v___x_4562_, lean_object* v_cFileName_x3f_4563_, lean_object* v___x_4564_, lean_object* v_fileName_4565_, lean_object* v_printLibDir_4566_, lean_object* v_env_4567_, lean_object* v___y_4568_){
_start:
{
uint8_t v_run_boxed_4569_; uint8_t v___x_26666__boxed_4570_; uint8_t v_printLibDir_boxed_4571_; lean_object* v_res_4572_; 
v_run_boxed_4569_ = lean_unbox(v_run_4558_);
v___x_26666__boxed_4570_ = lean_unbox(v___x_4564_);
v_printLibDir_boxed_4571_ = lean_unbox(v_printLibDir_4566_);
v_res_4572_ = l___private_Lean_Shell_0__Lean_shellMain___lam__3(v_run_boxed_4569_, v_bcFileName_x3f_4559_, v_mainModuleName_4560_, v___x_4561_, v___x_4562_, v_cFileName_x3f_4563_, v___x_26666__boxed_4570_, v_fileName_4565_, v_printLibDir_boxed_4571_, v_env_4567_);
return v_res_4572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(lean_object* v_as_4573_, size_t v_i_4574_, size_t v_stop_4575_, lean_object* v_b_4576_){
_start:
{
uint8_t v___x_4577_; 
v___x_4577_ = lean_usize_dec_eq(v_i_4574_, v_stop_4575_);
if (v___x_4577_ == 0)
{
lean_object* v___x_4578_; lean_object* v___x_4579_; size_t v___x_4580_; size_t v___x_4581_; 
v___x_4578_ = lean_array_uget_borrowed(v_as_4573_, v_i_4574_);
v___x_4579_ = l_Array_append___redArg(v_b_4576_, v___x_4578_);
v___x_4580_ = ((size_t)1ULL);
v___x_4581_ = lean_usize_add(v_i_4574_, v___x_4580_);
v_i_4574_ = v___x_4581_;
v_b_4576_ = v___x_4579_;
goto _start;
}
else
{
return v_b_4576_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0___boxed(lean_object* v_as_4583_, lean_object* v_i_4584_, lean_object* v_stop_4585_, lean_object* v_b_4586_){
_start:
{
size_t v_i_boxed_4587_; size_t v_stop_boxed_4588_; lean_object* v_res_4589_; 
v_i_boxed_4587_ = lean_unbox_usize(v_i_4584_);
lean_dec(v_i_4584_);
v_stop_boxed_4588_ = lean_unbox_usize(v_stop_4585_);
lean_dec(v_stop_4585_);
v_res_4589_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v_as_4583_, v_i_boxed_4587_, v_stop_boxed_4588_, v_b_4586_);
lean_dec_ref(v_as_4583_);
return v_res_4589_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(lean_object* v_x_4592_, lean_object* v_x_4593_){
_start:
{
if (lean_obj_tag(v_x_4593_) == 0)
{
return v_x_4592_;
}
else
{
lean_object* v_head_4594_; lean_object* v_snd_4595_; lean_object* v_tail_4596_; lean_object* v_toArrays_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; uint8_t v___x_4601_; 
v_head_4594_ = lean_ctor_get(v_x_4593_, 0);
v_snd_4595_ = lean_ctor_get(v_head_4594_, 1);
v_tail_4596_ = lean_ctor_get(v_x_4593_, 1);
v_toArrays_4597_ = lean_ctor_get(v_snd_4595_, 0);
v___x_4598_ = lean_unsigned_to_nat(0u);
v___x_4599_ = ((lean_object*)(l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___closed__0));
v___x_4600_ = lean_array_get_size(v_toArrays_4597_);
v___x_4601_ = lean_nat_dec_lt(v___x_4598_, v___x_4600_);
if (v___x_4601_ == 0)
{
lean_object* v___x_4602_; 
v___x_4602_ = l_Array_append___redArg(v_x_4592_, v___x_4599_);
v_x_4592_ = v___x_4602_;
v_x_4593_ = v_tail_4596_;
goto _start;
}
else
{
size_t v___x_4604_; size_t v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; 
v___x_4604_ = ((size_t)0ULL);
v___x_4605_ = lean_usize_of_nat(v___x_4600_);
v___x_4606_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v_toArrays_4597_, v___x_4604_, v___x_4605_, v___x_4599_);
v___x_4607_ = l_Array_append___redArg(v_x_4592_, v___x_4606_);
lean_dec_ref(v___x_4606_);
v_x_4592_ = v___x_4607_;
v_x_4593_ = v_tail_4596_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___boxed(lean_object* v_x_4609_, lean_object* v_x_4610_){
_start:
{
lean_object* v_res_4611_; 
v_res_4611_ = l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_x_4609_, v_x_4610_);
lean_dec(v_x_4610_);
return v_res_4611_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8(lean_object* v_s_4612_){
_start:
{
uint32_t v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; 
v___x_4614_ = 10;
v___x_4615_ = lean_string_push(v_s_4612_, v___x_4614_);
v___x_4616_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v___x_4615_);
return v___x_4616_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8___boxed(lean_object* v_s_4617_, lean_object* v_a_4618_){
_start:
{
lean_object* v_res_4619_; 
v_res_4619_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8(v_s_4617_);
return v_res_4619_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(lean_object* v_init_4620_, lean_object* v_x_4621_){
_start:
{
if (lean_obj_tag(v_x_4621_) == 0)
{
lean_object* v_k_4622_; lean_object* v_v_4623_; lean_object* v_l_4624_; lean_object* v_r_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; lean_object* v___x_4628_; 
v_k_4622_ = lean_ctor_get(v_x_4621_, 1);
v_v_4623_ = lean_ctor_get(v_x_4621_, 2);
v_l_4624_ = lean_ctor_get(v_x_4621_, 3);
v_r_4625_ = lean_ctor_get(v_x_4621_, 4);
v___x_4626_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(v_init_4620_, v_r_4625_);
lean_inc(v_v_4623_);
lean_inc(v_k_4622_);
v___x_4627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4627_, 0, v_k_4622_);
lean_ctor_set(v___x_4627_, 1, v_v_4623_);
v___x_4628_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4628_, 0, v___x_4627_);
lean_ctor_set(v___x_4628_, 1, v___x_4626_);
v_init_4620_ = v___x_4628_;
v_x_4621_ = v_l_4624_;
goto _start;
}
else
{
return v_init_4620_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___boxed(lean_object* v_init_4630_, lean_object* v_x_4631_){
_start:
{
lean_object* v_res_4632_; 
v_res_4632_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(v_init_4630_, v_x_4631_);
lean_dec(v_x_4631_);
return v_res_4632_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg(lean_object* v_val_4633_, lean_object* v_a_4634_, lean_object* v_b_4635_){
_start:
{
lean_object* v_str_4636_; lean_object* v_startInclusive_4637_; lean_object* v_endExclusive_4638_; lean_object* v___x_4639_; uint8_t v_decide_4640_; 
v_str_4636_ = lean_ctor_get(v_val_4633_, 0);
v_startInclusive_4637_ = lean_ctor_get(v_val_4633_, 1);
v_endExclusive_4638_ = lean_ctor_get(v_val_4633_, 2);
v___x_4639_ = lean_nat_sub(v_endExclusive_4638_, v_startInclusive_4637_);
v_decide_4640_ = lean_nat_dec_eq(v_a_4634_, v___x_4639_);
lean_dec(v___x_4639_);
if (v_decide_4640_ == 0)
{
lean_object* v___x_4641_; uint32_t v___x_4642_; uint32_t v___x_4643_; uint8_t v___x_4644_; 
v___x_4641_ = lean_nat_add(v_startInclusive_4637_, v_a_4634_);
v___x_4642_ = lean_string_utf8_get_fast(v_str_4636_, v___x_4641_);
v___x_4643_ = 10;
v___x_4644_ = lean_uint32_dec_eq(v___x_4642_, v___x_4643_);
if (v___x_4644_ == 0)
{
lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; 
lean_dec(v_a_4634_);
v___x_4645_ = lean_box(0);
v___x_4646_ = lean_string_utf8_next_fast(v_str_4636_, v___x_4641_);
lean_dec(v___x_4641_);
v___x_4647_ = lean_nat_sub(v___x_4646_, v_startInclusive_4637_);
v_a_4634_ = v___x_4647_;
v_b_4635_ = v___x_4645_;
goto _start;
}
else
{
lean_object* v___x_4649_; 
lean_dec(v___x_4641_);
v___x_4649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4649_, 0, v_a_4634_);
return v___x_4649_;
}
}
else
{
lean_dec(v_a_4634_);
lean_inc(v_b_4635_);
return v_b_4635_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg___boxed(lean_object* v_val_4650_, lean_object* v_a_4651_, lean_object* v_b_4652_){
_start:
{
lean_object* v_res_4653_; 
v_res_4653_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg(v_val_4650_, v_a_4651_, v_b_4652_);
lean_dec(v_b_4652_);
lean_dec_ref(v_val_4650_);
return v_res_4653_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(lean_object* v_s_4654_){
_start:
{
uint32_t v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; 
v___x_4656_ = 10;
v___x_4657_ = lean_string_push(v_s_4654_, v___x_4656_);
v___x_4658_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_4657_);
return v___x_4658_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1___boxed(lean_object* v_s_4659_, lean_object* v_a_4660_){
_start:
{
lean_object* v_res_4661_; 
v_res_4661_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v_s_4659_);
return v_res_4661_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_shellMain___closed__2(void){
_start:
{
lean_object* v___x_4664_; uint8_t v___x_4665_; 
v___x_4664_ = lean_box(0);
v___x_4665_ = lean_internal_has_address_sanitizer(v___x_4664_);
return v___x_4665_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___closed__3(void){
_start:
{
lean_object* v___x_4666_; lean_object* v___x_4667_; 
v___x_4666_ = lean_box(0);
v___x_4667_ = lean_internal_get_option_overrides(v___x_4666_);
return v___x_4667_;
}
}
LEAN_EXPORT lean_object* lean_shell_main(lean_object* v_args_4679_, lean_object* v_opts_4680_){
_start:
{
lean_object* v_fns_4683_; uint8_t v_printPrefix_4722_; 
v_printPrefix_4722_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 9);
if (v_printPrefix_4722_ == 0)
{
uint8_t v_printLibDir_4723_; 
v_printLibDir_4723_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 10);
if (v_printLibDir_4723_ == 0)
{
lean_object* v_leanOpts_4724_; lean_object* v_forwardedArgs_4725_; uint8_t v_component_4726_; uint8_t v_useStdin_4727_; uint8_t v_onlyDeps_4728_; uint8_t v_onlySrcDeps_4729_; uint8_t v_depsJson_4730_; uint32_t v_trustLevel_4731_; lean_object* v_rootDir_x3f_4732_; lean_object* v_setupFileName_x3f_4733_; lean_object* v_oleanFileName_x3f_4734_; lean_object* v_qtraceFileName_x3f_4735_; lean_object* v_qcontribFileName_x3f_4736_; lean_object* v_qkeysFileName_x3f_4737_; lean_object* v_qtimesFileName_x3f_4738_; lean_object* v_qtraceIdentity_x3f_4739_; lean_object* v_qcontribReadback_x3f_4740_; lean_object* v_readsFileName_x3f_4741_; uint8_t v_readsHanded_4742_; lean_object* v_readsStampsFileName_x3f_4743_; lean_object* v_ileanFileName_x3f_4744_; lean_object* v_cFileName_x3f_4745_; lean_object* v_bcFileName_x3f_4746_; uint8_t v_jsonOutput_4747_; lean_object* v_errorOnKinds_4748_; uint8_t v_printStats_4749_; uint8_t v_run_4750_; lean_object* v_incrSaveFileName_x3f_4751_; lean_object* v_incrLoadFileName_x3f_4752_; lean_object* v_incrHeaderSaveFileName_x3f_4753_; lean_object* v___f_4754_; lean_object* v___x_4755_; lean_object* v___y_4757_; lean_object* v___x_4775_; lean_object* v___x_4776_; lean_object* v___y_4778_; lean_object* v___y_4779_; lean_object* v___y_4791_; lean_object* v___y_4792_; lean_object* v___y_4793_; lean_object* v___y_4807_; lean_object* v___y_4808_; lean_object* v___y_4809_; lean_object* v___y_4810_; lean_object* v___y_4811_; lean_object* v___y_4816_; lean_object* v___y_4817_; lean_object* v___y_4818_; lean_object* v___y_4819_; lean_object* v___y_4820_; lean_object* v___y_4821_; lean_object* v___y_4825_; lean_object* v___y_4826_; lean_object* v___y_4827_; lean_object* v___y_4828_; lean_object* v___y_4829_; lean_object* v___y_4830_; lean_object* v___y_4841_; lean_object* v___y_4842_; lean_object* v___y_4843_; lean_object* v___y_4844_; lean_object* v___y_4845_; lean_object* v___y_4846_; lean_object* v___y_4847_; lean_object* v___y_4848_; lean_object* v___y_4849_; lean_object* v___y_4850_; lean_object* v___y_4880_; lean_object* v___y_4881_; lean_object* v___y_4882_; lean_object* v___y_4883_; lean_object* v___y_4884_; lean_object* v___y_4885_; lean_object* v___y_4886_; lean_object* v___y_4887_; lean_object* v___y_4901_; lean_object* v___y_4902_; lean_object* v___y_4903_; lean_object* v___y_4904_; lean_object* v___y_4905_; lean_object* v___y_4906_; lean_object* v___y_4907_; lean_object* v___y_4908_; lean_object* v___y_4909_; lean_object* v___y_4910_; lean_object* v___y_4911_; lean_object* v___y_4931_; lean_object* v___y_4932_; lean_object* v___y_4933_; lean_object* v___y_4934_; lean_object* v___y_4935_; lean_object* v___y_4936_; lean_object* v___y_4937_; lean_object* v___y_4938_; lean_object* v___y_4939_; lean_object* v___y_4940_; lean_object* v___y_4941_; lean_object* v___y_4946_; lean_object* v___y_4947_; lean_object* v___y_4948_; lean_object* v___y_4949_; lean_object* v___y_4950_; lean_object* v___y_4951_; lean_object* v___y_4952_; lean_object* v___y_4953_; lean_object* v___y_4978_; lean_object* v___y_4979_; lean_object* v___y_4980_; lean_object* v___y_4981_; lean_object* v___y_4982_; lean_object* v___y_4983_; lean_object* v___y_4984_; lean_object* v___y_4985_; uint8_t v___y_4986_; uint8_t v___x_5001_; lean_object* v___y_5032_; lean_object* v___y_5033_; lean_object* v___y_5034_; lean_object* v___y_5035_; lean_object* v___y_5036_; lean_object* v___y_5037_; lean_object* v___y_5038_; uint8_t v___y_5039_; lean_object* v_mainModuleName_5040_; lean_object* v___y_5046_; lean_object* v___y_5047_; lean_object* v___y_5048_; lean_object* v___y_5049_; uint8_t v___y_5050_; lean_object* v_contents_5051_; lean_object* v___y_5139_; lean_object* v___y_5140_; lean_object* v___y_5141_; lean_object* v___y_5142_; lean_object* v_str_5143_; lean_object* v_startInclusive_5144_; lean_object* v_endExclusive_5145_; lean_object* v___y_5146_; uint8_t v___y_5147_; lean_object* v___y_5148_; lean_object* v___y_5181_; lean_object* v___y_5182_; lean_object* v___y_5183_; uint8_t v___y_5184_; lean_object* v___y_5185_; lean_object* v___y_5249_; lean_object* v___y_5250_; uint8_t v___y_5251_; lean_object* v_fileName_5252_; lean_object* v___y_5257_; lean_object* v___y_5258_; uint8_t v___y_5259_; lean_object* v___y_5291_; uint8_t v___y_5292_; lean_object* v___y_5293_; uint8_t v___y_5294_; uint8_t v___y_5295_; uint8_t v___y_5298_; uint8_t v___y_5299_; lean_object* v_fst_5300_; lean_object* v_snd_5301_; uint8_t v___y_5303_; uint8_t v___y_5304_; uint8_t v___y_5310_; uint8_t v___y_5324_; uint8_t v___y_5326_; uint8_t v___y_5327_; uint8_t v___y_5329_; lean_object* v___x_5387_; lean_object* v_maxMemory_5388_; lean_object* v___x_5389_; uint8_t v___x_5390_; 
v_leanOpts_4724_ = lean_ctor_get(v_opts_4680_, 0);
lean_inc_ref(v_leanOpts_4724_);
v_forwardedArgs_4725_ = lean_ctor_get(v_opts_4680_, 1);
lean_inc_ref(v_forwardedArgs_4725_);
v_component_4726_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 8);
v_useStdin_4727_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 11);
v_onlyDeps_4728_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 12);
v_onlySrcDeps_4729_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 13);
v_depsJson_4730_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 14);
v_trustLevel_4731_ = lean_ctor_get_uint32(v_opts_4680_, sizeof(void*)*21);
v_rootDir_x3f_4732_ = lean_ctor_get(v_opts_4680_, 3);
lean_inc(v_rootDir_x3f_4732_);
v_setupFileName_x3f_4733_ = lean_ctor_get(v_opts_4680_, 4);
lean_inc(v_setupFileName_x3f_4733_);
v_oleanFileName_x3f_4734_ = lean_ctor_get(v_opts_4680_, 5);
lean_inc(v_oleanFileName_x3f_4734_);
v_qtraceFileName_x3f_4735_ = lean_ctor_get(v_opts_4680_, 6);
lean_inc(v_qtraceFileName_x3f_4735_);
v_qcontribFileName_x3f_4736_ = lean_ctor_get(v_opts_4680_, 7);
lean_inc(v_qcontribFileName_x3f_4736_);
v_qkeysFileName_x3f_4737_ = lean_ctor_get(v_opts_4680_, 8);
lean_inc(v_qkeysFileName_x3f_4737_);
v_qtimesFileName_x3f_4738_ = lean_ctor_get(v_opts_4680_, 9);
lean_inc(v_qtimesFileName_x3f_4738_);
v_qtraceIdentity_x3f_4739_ = lean_ctor_get(v_opts_4680_, 10);
lean_inc(v_qtraceIdentity_x3f_4739_);
v_qcontribReadback_x3f_4740_ = lean_ctor_get(v_opts_4680_, 11);
lean_inc(v_qcontribReadback_x3f_4740_);
v_readsFileName_x3f_4741_ = lean_ctor_get(v_opts_4680_, 12);
lean_inc(v_readsFileName_x3f_4741_);
v_readsHanded_4742_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 15);
v_readsStampsFileName_x3f_4743_ = lean_ctor_get(v_opts_4680_, 13);
lean_inc(v_readsStampsFileName_x3f_4743_);
v_ileanFileName_x3f_4744_ = lean_ctor_get(v_opts_4680_, 14);
lean_inc(v_ileanFileName_x3f_4744_);
v_cFileName_x3f_4745_ = lean_ctor_get(v_opts_4680_, 15);
lean_inc(v_cFileName_x3f_4745_);
v_bcFileName_x3f_4746_ = lean_ctor_get(v_opts_4680_, 16);
lean_inc(v_bcFileName_x3f_4746_);
v_jsonOutput_4747_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 16);
v_errorOnKinds_4748_ = lean_ctor_get(v_opts_4680_, 17);
lean_inc_ref(v_errorOnKinds_4748_);
v_printStats_4749_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 17);
v_run_4750_ = lean_ctor_get_uint8(v_opts_4680_, sizeof(void*)*21 + 18);
v_incrSaveFileName_x3f_4751_ = lean_ctor_get(v_opts_4680_, 18);
lean_inc(v_incrSaveFileName_x3f_4751_);
v_incrLoadFileName_x3f_4752_ = lean_ctor_get(v_opts_4680_, 19);
lean_inc(v_incrLoadFileName_x3f_4752_);
v_incrHeaderSaveFileName_x3f_4753_ = lean_ctor_get(v_opts_4680_, 20);
lean_inc(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec_ref(v_opts_4680_);
v___f_4754_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__1));
v___x_4755_ = lean_box(0);
v___x_4775_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__3, &l___private_Lean_Shell_0__Lean_shellMain___closed__3_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__3);
v___x_4776_ = l_Lean_Options_mergeBy(v___f_4754_, v_leanOpts_4724_, v___x_4775_);
v___x_5001_ = 1;
v___x_5387_ = l___private_Lean_Shell_0__Lean_maxMemory;
v_maxMemory_5388_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(v___x_4776_, v___x_5387_);
v___x_5389_ = lean_unsigned_to_nat(0u);
v___x_5390_ = lean_nat_dec_eq(v_maxMemory_5388_, v___x_5389_);
if (v___x_5390_ == 0)
{
size_t v___x_5391_; size_t v___x_5392_; size_t v___x_5393_; size_t v___x_5394_; lean_object* v___x_5395_; 
v___x_5391_ = lean_usize_of_nat(v_maxMemory_5388_);
lean_dec(v_maxMemory_5388_);
v___x_5392_ = ((size_t)10ULL);
v___x_5393_ = lean_usize_shift_left(v___x_5391_, v___x_5392_);
v___x_5394_ = lean_usize_shift_left(v___x_5393_, v___x_5392_);
v___x_5395_ = lean_internal_set_max_memory(v___x_5394_);
goto v___jp_5378_;
}
else
{
lean_dec(v_maxMemory_5388_);
goto v___jp_5378_;
}
v___jp_4756_:
{
lean_object* v___x_4758_; uint8_t v___x_4759_; 
v___x_4758_ = lean_display_cumulative_profiling_times();
v___x_4759_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__2, &l___private_Lean_Shell_0__Lean_shellMain___closed__2_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__2);
if (v___x_4759_ == 0)
{
if (lean_obj_tag(v___y_4757_) == 0)
{
uint8_t v___x_4760_; lean_object* v___x_4761_; 
v___x_4760_ = 1;
v___x_4761_ = lean_io_exit(v___x_4760_);
return v___x_4761_;
}
else
{
uint8_t v___x_4762_; lean_object* v___x_4763_; 
lean_dec_ref_known(v___y_4757_, 1);
v___x_4762_ = 0;
v___x_4763_ = lean_io_exit(v___x_4762_);
return v___x_4763_;
}
}
else
{
if (lean_obj_tag(v___y_4757_) == 0)
{
lean_object* v___x_4764_; lean_object* v___x_4765_; 
v___x_4764_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_4765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4765_, 0, v___x_4764_);
return v___x_4765_;
}
else
{
lean_object* v___x_4767_; uint8_t v_isShared_4768_; uint8_t v_isSharedCheck_4773_; 
v_isSharedCheck_4773_ = !lean_is_exclusive(v___y_4757_);
if (v_isSharedCheck_4773_ == 0)
{
lean_object* v_unused_4774_; 
v_unused_4774_ = lean_ctor_get(v___y_4757_, 0);
lean_dec(v_unused_4774_);
v___x_4767_ = v___y_4757_;
v_isShared_4768_ = v_isSharedCheck_4773_;
goto v_resetjp_4766_;
}
else
{
lean_dec(v___y_4757_);
v___x_4767_ = lean_box(0);
v_isShared_4768_ = v_isSharedCheck_4773_;
goto v_resetjp_4766_;
}
v_resetjp_4766_:
{
lean_object* v___x_4769_; lean_object* v___x_4771_; 
v___x_4769_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4768_ == 0)
{
lean_ctor_set_tag(v___x_4767_, 0);
lean_ctor_set(v___x_4767_, 0, v___x_4769_);
v___x_4771_ = v___x_4767_;
goto v_reusejp_4770_;
}
else
{
lean_object* v_reuseFailAlloc_4772_; 
v_reuseFailAlloc_4772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4772_, 0, v___x_4769_);
v___x_4771_ = v_reuseFailAlloc_4772_;
goto v_reusejp_4770_;
}
v_reusejp_4770_:
{
return v___x_4771_;
}
}
}
}
}
v___jp_4777_:
{
if (lean_obj_tag(v___y_4778_) == 1)
{
if (v_run_4750_ == 0)
{
lean_dec(v___y_4779_);
lean_dec_ref(v___x_4776_);
v___y_4757_ = v___y_4778_;
goto v___jp_4756_;
}
else
{
lean_object* v_val_4780_; lean_object* v___x_4782_; uint8_t v_isShared_4783_; uint8_t v_isSharedCheck_4789_; 
v_val_4780_ = lean_ctor_get(v___y_4778_, 0);
v_isSharedCheck_4789_ = !lean_is_exclusive(v___y_4778_);
if (v_isSharedCheck_4789_ == 0)
{
v___x_4782_ = v___y_4778_;
v_isShared_4783_ = v_isSharedCheck_4789_;
goto v_resetjp_4781_;
}
else
{
lean_inc(v_val_4780_);
lean_dec(v___y_4778_);
v___x_4782_ = lean_box(0);
v_isShared_4783_ = v_isSharedCheck_4789_;
goto v_resetjp_4781_;
}
v_resetjp_4781_:
{
uint32_t v___x_4784_; lean_object* v___x_4785_; lean_object* v___x_4787_; 
v___x_4784_ = lean_eval_main(v_val_4780_, v___x_4776_, v___y_4779_);
lean_dec(v___y_4779_);
lean_dec_ref(v___x_4776_);
lean_dec(v_val_4780_);
v___x_4785_ = lean_box_uint32(v___x_4784_);
if (v_isShared_4783_ == 0)
{
lean_ctor_set_tag(v___x_4782_, 0);
lean_ctor_set(v___x_4782_, 0, v___x_4785_);
v___x_4787_ = v___x_4782_;
goto v_reusejp_4786_;
}
else
{
lean_object* v_reuseFailAlloc_4788_; 
v_reuseFailAlloc_4788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4788_, 0, v___x_4785_);
v___x_4787_ = v_reuseFailAlloc_4788_;
goto v_reusejp_4786_;
}
v_reusejp_4786_:
{
return v___x_4787_;
}
}
}
}
else
{
lean_dec(v___y_4779_);
lean_dec_ref(v___x_4776_);
v___y_4757_ = v___y_4778_;
goto v___jp_4756_;
}
}
v___jp_4790_:
{
lean_object* v___x_4794_; lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; 
v___x_4794_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__4));
v___x_4795_ = lean_io_error_to_string(v___y_4792_);
v___x_4796_ = lean_string_append(v___x_4794_, v___x_4795_);
lean_dec_ref(v___x_4795_);
v___x_4797_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_4796_);
if (lean_obj_tag(v___x_4797_) == 0)
{
lean_dec_ref_known(v___x_4797_, 1);
v___y_4778_ = v___y_4791_;
v___y_4779_ = v___y_4793_;
goto v___jp_4777_;
}
else
{
lean_object* v_a_4798_; lean_object* v___x_4800_; uint8_t v_isShared_4801_; uint8_t v_isSharedCheck_4805_; 
lean_dec(v___y_4793_);
lean_dec(v___y_4791_);
lean_dec_ref(v___x_4776_);
v_a_4798_ = lean_ctor_get(v___x_4797_, 0);
v_isSharedCheck_4805_ = !lean_is_exclusive(v___x_4797_);
if (v_isSharedCheck_4805_ == 0)
{
v___x_4800_ = v___x_4797_;
v_isShared_4801_ = v_isSharedCheck_4805_;
goto v_resetjp_4799_;
}
else
{
lean_inc(v_a_4798_);
lean_dec(v___x_4797_);
v___x_4800_ = lean_box(0);
v_isShared_4801_ = v_isSharedCheck_4805_;
goto v_resetjp_4799_;
}
v_resetjp_4799_:
{
lean_object* v___x_4803_; 
if (v_isShared_4801_ == 0)
{
v___x_4803_ = v___x_4800_;
goto v_reusejp_4802_;
}
else
{
lean_object* v_reuseFailAlloc_4804_; 
v_reuseFailAlloc_4804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4804_, 0, v_a_4798_);
v___x_4803_ = v_reuseFailAlloc_4804_;
goto v_reusejp_4802_;
}
v_reusejp_4802_:
{
return v___x_4803_;
}
}
}
}
v___jp_4806_:
{
lean_object* v___x_4812_; 
v___x_4812_ = l_Lean_ReadRecord_write(v___y_4809_, v___y_4811_, v_readsHanded_4742_, v___y_4808_);
lean_dec_ref(v___y_4811_);
if (lean_obj_tag(v___x_4812_) == 0)
{
lean_dec_ref_known(v___x_4812_, 1);
lean_dec_ref(v___y_4809_);
v___y_4778_ = v___y_4807_;
v___y_4779_ = v___y_4810_;
goto v___jp_4777_;
}
else
{
lean_object* v_a_4813_; lean_object* v___x_4814_; 
v_a_4813_ = lean_ctor_get(v___x_4812_, 0);
lean_inc(v_a_4813_);
lean_dec_ref_known(v___x_4812_, 1);
v___x_4814_ = lean_io_remove_file(v___y_4809_);
lean_dec_ref(v___y_4809_);
lean_dec_ref(v___x_4814_);
v___y_4791_ = v___y_4807_;
v___y_4792_ = v_a_4813_;
v___y_4793_ = v___y_4810_;
goto v___jp_4790_;
}
}
v___jp_4815_:
{
if (lean_obj_tag(v___y_4817_) == 0)
{
lean_object* v___x_4822_; 
v___x_4822_ = lean_mk_empty_array_with_capacity(v___y_4816_);
v___y_4807_ = v___y_4818_;
v___y_4808_ = v___y_4820_;
v___y_4809_ = v___y_4819_;
v___y_4810_ = v___y_4821_;
v___y_4811_ = v___x_4822_;
goto v___jp_4806_;
}
else
{
lean_object* v_val_4823_; 
v_val_4823_ = lean_ctor_get(v___y_4817_, 0);
lean_inc(v_val_4823_);
lean_dec_ref_known(v___y_4817_, 1);
v___y_4807_ = v___y_4818_;
v___y_4808_ = v___y_4820_;
v___y_4809_ = v___y_4819_;
v___y_4810_ = v___y_4821_;
v___y_4811_ = v_val_4823_;
goto v___jp_4806_;
}
}
v___jp_4824_:
{
if (lean_obj_tag(v___y_4826_) == 0)
{
lean_object* v___x_4831_; 
v___x_4831_ = lean_io_mark_read_record();
if (lean_obj_tag(v___x_4831_) == 0)
{
lean_dec_ref_known(v___x_4831_, 1);
v___y_4816_ = v___y_4825_;
v___y_4817_ = v___y_4830_;
v___y_4818_ = v___y_4826_;
v___y_4819_ = v___y_4828_;
v___y_4820_ = v___y_4827_;
v___y_4821_ = v___y_4829_;
goto v___jp_4815_;
}
else
{
lean_object* v_a_4832_; lean_object* v___x_4834_; uint8_t v_isShared_4835_; uint8_t v_isSharedCheck_4839_; 
lean_dec(v___y_4830_);
lean_dec(v___y_4829_);
lean_dec_ref(v___y_4828_);
lean_dec(v___y_4827_);
lean_dec_ref(v___x_4776_);
v_a_4832_ = lean_ctor_get(v___x_4831_, 0);
v_isSharedCheck_4839_ = !lean_is_exclusive(v___x_4831_);
if (v_isSharedCheck_4839_ == 0)
{
v___x_4834_ = v___x_4831_;
v_isShared_4835_ = v_isSharedCheck_4839_;
goto v_resetjp_4833_;
}
else
{
lean_inc(v_a_4832_);
lean_dec(v___x_4831_);
v___x_4834_ = lean_box(0);
v_isShared_4835_ = v_isSharedCheck_4839_;
goto v_resetjp_4833_;
}
v_resetjp_4833_:
{
lean_object* v___x_4837_; 
if (v_isShared_4835_ == 0)
{
v___x_4837_ = v___x_4834_;
goto v_reusejp_4836_;
}
else
{
lean_object* v_reuseFailAlloc_4838_; 
v_reuseFailAlloc_4838_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4838_, 0, v_a_4832_);
v___x_4837_ = v_reuseFailAlloc_4838_;
goto v_reusejp_4836_;
}
v_reusejp_4836_:
{
return v___x_4837_;
}
}
}
}
else
{
v___y_4816_ = v___y_4825_;
v___y_4817_ = v___y_4830_;
v___y_4818_ = v___y_4826_;
v___y_4819_ = v___y_4828_;
v___y_4820_ = v___y_4827_;
v___y_4821_ = v___y_4829_;
goto v___jp_4815_;
}
}
v___jp_4840_:
{
lean_object* v___x_4851_; 
lean_inc(v___y_4842_);
lean_inc_ref(v___y_4845_);
lean_inc_ref(v___x_4776_);
v___x_4851_ = l_Lean_Elab_runFrontend(v___y_4846_, v___x_4776_, v___y_4844_, v___y_4843_, v_trustLevel_4731_, v_oleanFileName_x3f_4734_, v_ileanFileName_x3f_4744_, v_jsonOutput_4747_, v_errorOnKinds_4748_, v___y_4845_, v_printStats_4749_, v___y_4842_, v_incrSaveFileName_x3f_4751_, v_incrLoadFileName_x3f_4752_, v_incrHeaderSaveFileName_x3f_4753_, v_qtraceFileName_x3f_4735_, v_qcontribFileName_x3f_4736_, v_qkeysFileName_x3f_4737_, v_qtimesFileName_x3f_4738_, v_qtraceIdentity_x3f_4739_, v___y_4849_, v___y_4850_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_ileanFileName_x3f_4744_);
if (lean_obj_tag(v___x_4851_) == 0)
{
if (lean_obj_tag(v_readsFileName_x3f_4741_) == 1)
{
if (lean_obj_tag(v___y_4842_) == 0)
{
lean_object* v_a_4852_; lean_object* v_val_4853_; lean_object* v___x_4854_; 
v_a_4852_ = lean_ctor_get(v___x_4851_, 0);
lean_inc(v_a_4852_);
lean_dec_ref_known(v___x_4851_, 1);
v_val_4853_ = lean_ctor_get(v_readsFileName_x3f_4741_, 0);
lean_inc(v_val_4853_);
lean_dec_ref_known(v_readsFileName_x3f_4741_, 1);
v___x_4854_ = lean_box(0);
v___y_4825_ = v___y_4841_;
v___y_4826_ = v_a_4852_;
v___y_4827_ = v___y_4847_;
v___y_4828_ = v_val_4853_;
v___y_4829_ = v___y_4848_;
v___y_4830_ = v___x_4854_;
goto v___jp_4824_;
}
else
{
lean_object* v_val_4855_; lean_object* v___x_4857_; uint8_t v_isShared_4858_; uint8_t v_isSharedCheck_4869_; 
v_val_4855_ = lean_ctor_get(v___y_4842_, 0);
v_isSharedCheck_4869_ = !lean_is_exclusive(v___y_4842_);
if (v_isSharedCheck_4869_ == 0)
{
v___x_4857_ = v___y_4842_;
v_isShared_4858_ = v_isSharedCheck_4869_;
goto v_resetjp_4856_;
}
else
{
lean_inc(v_val_4855_);
lean_dec(v___y_4842_);
v___x_4857_ = lean_box(0);
v_isShared_4858_ = v_isSharedCheck_4869_;
goto v_resetjp_4856_;
}
v_resetjp_4856_:
{
lean_object* v_a_4859_; lean_object* v_val_4860_; lean_object* v_importArts_4861_; lean_object* v___x_4862_; lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; lean_object* v___x_4867_; 
v_a_4859_ = lean_ctor_get(v___x_4851_, 0);
lean_inc(v_a_4859_);
lean_dec_ref_known(v___x_4851_, 1);
v_val_4860_ = lean_ctor_get(v_readsFileName_x3f_4741_, 0);
lean_inc(v_val_4860_);
lean_dec_ref_known(v_readsFileName_x3f_4741_, 1);
v_importArts_4861_ = lean_ctor_get(v_val_4855_, 3);
lean_inc(v_importArts_4861_);
lean_dec(v_val_4855_);
v___x_4862_ = lean_mk_empty_array_with_capacity(v___y_4841_);
v___x_4863_ = lean_box(0);
v___x_4864_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(v___x_4863_, v_importArts_4861_);
lean_dec(v_importArts_4861_);
v___x_4865_ = l_List_foldl___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v___x_4862_, v___x_4864_);
lean_dec(v___x_4864_);
if (v_isShared_4858_ == 0)
{
lean_ctor_set(v___x_4857_, 0, v___x_4865_);
v___x_4867_ = v___x_4857_;
goto v_reusejp_4866_;
}
else
{
lean_object* v_reuseFailAlloc_4868_; 
v_reuseFailAlloc_4868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4868_, 0, v___x_4865_);
v___x_4867_ = v_reuseFailAlloc_4868_;
goto v_reusejp_4866_;
}
v_reusejp_4866_:
{
v___y_4825_ = v___y_4841_;
v___y_4826_ = v_a_4859_;
v___y_4827_ = v___y_4847_;
v___y_4828_ = v_val_4860_;
v___y_4829_ = v___y_4848_;
v___y_4830_ = v___x_4867_;
goto v___jp_4824_;
}
}
}
}
else
{
lean_object* v_a_4870_; 
lean_dec(v___y_4847_);
lean_dec(v___y_4842_);
lean_dec(v_readsFileName_x3f_4741_);
v_a_4870_ = lean_ctor_get(v___x_4851_, 0);
lean_inc(v_a_4870_);
lean_dec_ref_known(v___x_4851_, 1);
v___y_4778_ = v_a_4870_;
v___y_4779_ = v___y_4848_;
goto v___jp_4777_;
}
}
else
{
lean_object* v_a_4871_; lean_object* v___x_4873_; uint8_t v_isShared_4874_; uint8_t v_isSharedCheck_4878_; 
lean_dec(v___y_4848_);
lean_dec(v___y_4847_);
lean_dec(v___y_4842_);
lean_dec_ref(v___x_4776_);
lean_dec(v_readsFileName_x3f_4741_);
v_a_4871_ = lean_ctor_get(v___x_4851_, 0);
v_isSharedCheck_4878_ = !lean_is_exclusive(v___x_4851_);
if (v_isSharedCheck_4878_ == 0)
{
v___x_4873_ = v___x_4851_;
v_isShared_4874_ = v_isSharedCheck_4878_;
goto v_resetjp_4872_;
}
else
{
lean_inc(v_a_4871_);
lean_dec(v___x_4851_);
v___x_4873_ = lean_box(0);
v_isShared_4874_ = v_isSharedCheck_4878_;
goto v_resetjp_4872_;
}
v_resetjp_4872_:
{
lean_object* v___x_4876_; 
if (v_isShared_4874_ == 0)
{
v___x_4876_ = v___x_4873_;
goto v_reusejp_4875_;
}
else
{
lean_object* v_reuseFailAlloc_4877_; 
v_reuseFailAlloc_4877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4877_, 0, v_a_4871_);
v___x_4876_ = v_reuseFailAlloc_4877_;
goto v_reusejp_4875_;
}
v_reusejp_4875_:
{
return v___x_4876_;
}
}
}
}
v___jp_4879_:
{
lean_object* v___x_4888_; lean_object* v___x_4889_; 
v___x_4888_ = lean_unsigned_to_nat(0u);
v___x_4889_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__5));
if (lean_obj_tag(v___y_4884_) == 0)
{
lean_object* v___x_4890_; 
v___x_4890_ = lean_box(0);
v___y_4841_ = v___x_4888_;
v___y_4842_ = v___y_4880_;
v___y_4843_ = v___y_4881_;
v___y_4844_ = v___y_4882_;
v___y_4845_ = v___x_4889_;
v___y_4846_ = v___y_4883_;
v___y_4847_ = v___y_4885_;
v___y_4848_ = v___y_4886_;
v___y_4849_ = v___y_4887_;
v___y_4850_ = v___x_4890_;
goto v___jp_4840_;
}
else
{
lean_object* v_val_4891_; lean_object* v___x_4893_; uint8_t v_isShared_4894_; uint8_t v_isSharedCheck_4899_; 
v_val_4891_ = lean_ctor_get(v___y_4884_, 0);
v_isSharedCheck_4899_ = !lean_is_exclusive(v___y_4884_);
if (v_isSharedCheck_4899_ == 0)
{
v___x_4893_ = v___y_4884_;
v_isShared_4894_ = v_isSharedCheck_4899_;
goto v_resetjp_4892_;
}
else
{
lean_inc(v_val_4891_);
lean_dec(v___y_4884_);
v___x_4893_ = lean_box(0);
v_isShared_4894_ = v_isSharedCheck_4899_;
goto v_resetjp_4892_;
}
v_resetjp_4892_:
{
lean_object* v_snd_4895_; lean_object* v___x_4897_; 
v_snd_4895_ = lean_ctor_get(v_val_4891_, 1);
lean_inc(v_snd_4895_);
lean_dec(v_val_4891_);
if (v_isShared_4894_ == 0)
{
lean_ctor_set(v___x_4893_, 0, v_snd_4895_);
v___x_4897_ = v___x_4893_;
goto v_reusejp_4896_;
}
else
{
lean_object* v_reuseFailAlloc_4898_; 
v_reuseFailAlloc_4898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4898_, 0, v_snd_4895_);
v___x_4897_ = v_reuseFailAlloc_4898_;
goto v_reusejp_4896_;
}
v_reusejp_4896_:
{
v___y_4841_ = v___x_4888_;
v___y_4842_ = v___y_4880_;
v___y_4843_ = v___y_4881_;
v___y_4844_ = v___y_4882_;
v___y_4845_ = v___x_4889_;
v___y_4846_ = v___y_4883_;
v___y_4847_ = v___y_4885_;
v___y_4848_ = v___y_4886_;
v___y_4849_ = v___y_4887_;
v___y_4850_ = v___x_4897_;
goto v___jp_4840_;
}
}
}
}
v___jp_4900_:
{
lean_object* v___x_4912_; 
v___x_4912_ = lean_read_record_expect(v___y_4907_, v___y_4905_, v___y_4911_);
lean_dec_ref(v___y_4911_);
lean_dec_ref(v___y_4905_);
lean_dec_ref(v___y_4907_);
if (lean_obj_tag(v___x_4912_) == 0)
{
lean_object* v___x_4913_; 
lean_dec_ref_known(v___x_4912_, 1);
v___x_4913_ = lean_io_start_read_record();
if (lean_obj_tag(v___x_4913_) == 0)
{
lean_dec_ref_known(v___x_4913_, 1);
v___y_4880_ = v___y_4901_;
v___y_4881_ = v___y_4902_;
v___y_4882_ = v___y_4903_;
v___y_4883_ = v___y_4904_;
v___y_4884_ = v___y_4906_;
v___y_4885_ = v___y_4908_;
v___y_4886_ = v___y_4909_;
v___y_4887_ = v___y_4910_;
goto v___jp_4879_;
}
else
{
lean_object* v_a_4914_; lean_object* v___x_4916_; uint8_t v_isShared_4917_; uint8_t v_isSharedCheck_4921_; 
lean_dec_ref(v___y_4910_);
lean_dec(v___y_4909_);
lean_dec(v___y_4908_);
lean_dec(v___y_4906_);
lean_dec_ref(v___y_4904_);
lean_dec_ref(v___y_4903_);
lean_dec(v___y_4902_);
lean_dec(v___y_4901_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_4914_ = lean_ctor_get(v___x_4913_, 0);
v_isSharedCheck_4921_ = !lean_is_exclusive(v___x_4913_);
if (v_isSharedCheck_4921_ == 0)
{
v___x_4916_ = v___x_4913_;
v_isShared_4917_ = v_isSharedCheck_4921_;
goto v_resetjp_4915_;
}
else
{
lean_inc(v_a_4914_);
lean_dec(v___x_4913_);
v___x_4916_ = lean_box(0);
v_isShared_4917_ = v_isSharedCheck_4921_;
goto v_resetjp_4915_;
}
v_resetjp_4915_:
{
lean_object* v___x_4919_; 
if (v_isShared_4917_ == 0)
{
v___x_4919_ = v___x_4916_;
goto v_reusejp_4918_;
}
else
{
lean_object* v_reuseFailAlloc_4920_; 
v_reuseFailAlloc_4920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4920_, 0, v_a_4914_);
v___x_4919_ = v_reuseFailAlloc_4920_;
goto v_reusejp_4918_;
}
v_reusejp_4918_:
{
return v___x_4919_;
}
}
}
}
else
{
lean_object* v_a_4922_; lean_object* v___x_4924_; uint8_t v_isShared_4925_; uint8_t v_isSharedCheck_4929_; 
lean_dec_ref(v___y_4910_);
lean_dec(v___y_4909_);
lean_dec(v___y_4908_);
lean_dec(v___y_4906_);
lean_dec_ref(v___y_4904_);
lean_dec_ref(v___y_4903_);
lean_dec(v___y_4902_);
lean_dec(v___y_4901_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_4922_ = lean_ctor_get(v___x_4912_, 0);
v_isSharedCheck_4929_ = !lean_is_exclusive(v___x_4912_);
if (v_isSharedCheck_4929_ == 0)
{
v___x_4924_ = v___x_4912_;
v_isShared_4925_ = v_isSharedCheck_4929_;
goto v_resetjp_4923_;
}
else
{
lean_inc(v_a_4922_);
lean_dec(v___x_4912_);
v___x_4924_ = lean_box(0);
v_isShared_4925_ = v_isSharedCheck_4929_;
goto v_resetjp_4923_;
}
v_resetjp_4923_:
{
lean_object* v___x_4927_; 
if (v_isShared_4925_ == 0)
{
v___x_4927_ = v___x_4924_;
goto v_reusejp_4926_;
}
else
{
lean_object* v_reuseFailAlloc_4928_; 
v_reuseFailAlloc_4928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4928_, 0, v_a_4922_);
v___x_4927_ = v_reuseFailAlloc_4928_;
goto v_reusejp_4926_;
}
v_reusejp_4926_:
{
return v___x_4927_;
}
}
}
}
v___jp_4930_:
{
lean_object* v___x_4942_; 
v___x_4942_ = l_Lean_ReadRecord_normalizePath(v___y_4936_);
if (lean_obj_tag(v___x_4942_) == 0)
{
lean_object* v___x_4943_; 
v___x_4943_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___y_4901_ = v___y_4931_;
v___y_4902_ = v___y_4932_;
v___y_4903_ = v___y_4933_;
v___y_4904_ = v___y_4935_;
v___y_4905_ = v___y_4934_;
v___y_4906_ = v___y_4937_;
v___y_4907_ = v___y_4941_;
v___y_4908_ = v___y_4938_;
v___y_4909_ = v___y_4939_;
v___y_4910_ = v___y_4940_;
v___y_4911_ = v___x_4943_;
goto v___jp_4900_;
}
else
{
lean_object* v_val_4944_; 
v_val_4944_ = lean_ctor_get(v___x_4942_, 0);
lean_inc(v_val_4944_);
lean_dec_ref_known(v___x_4942_, 1);
v___y_4901_ = v___y_4931_;
v___y_4902_ = v___y_4932_;
v___y_4903_ = v___y_4933_;
v___y_4904_ = v___y_4935_;
v___y_4905_ = v___y_4934_;
v___y_4906_ = v___y_4937_;
v___y_4907_ = v___y_4941_;
v___y_4908_ = v___y_4938_;
v___y_4909_ = v___y_4939_;
v___y_4910_ = v___y_4940_;
v___y_4911_ = v_val_4944_;
goto v___jp_4900_;
}
}
v___jp_4945_:
{
lean_object* v___x_4954_; 
v___x_4954_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_4954_) == 0)
{
lean_object* v_a_4955_; lean_object* v___x_4956_; 
v_a_4955_ = lean_ctor_get(v___x_4954_, 0);
lean_inc_n(v_a_4955_, 2);
lean_dec_ref_known(v___x_4954_, 1);
v___x_4956_ = l_Lean_getLibDir(v_a_4955_);
if (lean_obj_tag(v___x_4956_) == 0)
{
if (lean_obj_tag(v_readsStampsFileName_x3f_4743_) == 0)
{
lean_object* v_a_4957_; lean_object* v___x_4958_; 
v_a_4957_ = lean_ctor_get(v___x_4956_, 0);
lean_inc(v_a_4957_);
lean_dec_ref_known(v___x_4956_, 1);
v___x_4958_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___y_4931_ = v___y_4946_;
v___y_4932_ = v___y_4947_;
v___y_4933_ = v___y_4948_;
v___y_4934_ = v_a_4955_;
v___y_4935_ = v___y_4949_;
v___y_4936_ = v_a_4957_;
v___y_4937_ = v___y_4950_;
v___y_4938_ = v___y_4953_;
v___y_4939_ = v___y_4951_;
v___y_4940_ = v___y_4952_;
v___y_4941_ = v___x_4958_;
goto v___jp_4930_;
}
else
{
lean_object* v_a_4959_; lean_object* v_val_4960_; 
v_a_4959_ = lean_ctor_get(v___x_4956_, 0);
lean_inc(v_a_4959_);
lean_dec_ref_known(v___x_4956_, 1);
v_val_4960_ = lean_ctor_get(v_readsStampsFileName_x3f_4743_, 0);
lean_inc(v_val_4960_);
lean_dec_ref_known(v_readsStampsFileName_x3f_4743_, 1);
v___y_4931_ = v___y_4946_;
v___y_4932_ = v___y_4947_;
v___y_4933_ = v___y_4948_;
v___y_4934_ = v_a_4955_;
v___y_4935_ = v___y_4949_;
v___y_4936_ = v_a_4959_;
v___y_4937_ = v___y_4950_;
v___y_4938_ = v___y_4953_;
v___y_4939_ = v___y_4951_;
v___y_4940_ = v___y_4952_;
v___y_4941_ = v_val_4960_;
goto v___jp_4930_;
}
}
else
{
lean_object* v_a_4961_; lean_object* v___x_4963_; uint8_t v_isShared_4964_; uint8_t v_isSharedCheck_4968_; 
lean_dec(v_a_4955_);
lean_dec(v___y_4953_);
lean_dec_ref(v___y_4952_);
lean_dec(v___y_4951_);
lean_dec(v___y_4950_);
lean_dec_ref(v___y_4949_);
lean_dec_ref(v___y_4948_);
lean_dec(v___y_4947_);
lean_dec(v___y_4946_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_4961_ = lean_ctor_get(v___x_4956_, 0);
v_isSharedCheck_4968_ = !lean_is_exclusive(v___x_4956_);
if (v_isSharedCheck_4968_ == 0)
{
v___x_4963_ = v___x_4956_;
v_isShared_4964_ = v_isSharedCheck_4968_;
goto v_resetjp_4962_;
}
else
{
lean_inc(v_a_4961_);
lean_dec(v___x_4956_);
v___x_4963_ = lean_box(0);
v_isShared_4964_ = v_isSharedCheck_4968_;
goto v_resetjp_4962_;
}
v_resetjp_4962_:
{
lean_object* v___x_4966_; 
if (v_isShared_4964_ == 0)
{
v___x_4966_ = v___x_4963_;
goto v_reusejp_4965_;
}
else
{
lean_object* v_reuseFailAlloc_4967_; 
v_reuseFailAlloc_4967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4967_, 0, v_a_4961_);
v___x_4966_ = v_reuseFailAlloc_4967_;
goto v_reusejp_4965_;
}
v_reusejp_4965_:
{
return v___x_4966_;
}
}
}
}
else
{
lean_object* v_a_4969_; lean_object* v___x_4971_; uint8_t v_isShared_4972_; uint8_t v_isSharedCheck_4976_; 
lean_dec(v___y_4953_);
lean_dec_ref(v___y_4952_);
lean_dec(v___y_4951_);
lean_dec(v___y_4950_);
lean_dec_ref(v___y_4949_);
lean_dec_ref(v___y_4948_);
lean_dec(v___y_4947_);
lean_dec(v___y_4946_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_4969_ = lean_ctor_get(v___x_4954_, 0);
v_isSharedCheck_4976_ = !lean_is_exclusive(v___x_4954_);
if (v_isSharedCheck_4976_ == 0)
{
v___x_4971_ = v___x_4954_;
v_isShared_4972_ = v_isSharedCheck_4976_;
goto v_resetjp_4970_;
}
else
{
lean_inc(v_a_4969_);
lean_dec(v___x_4954_);
v___x_4971_ = lean_box(0);
v_isShared_4972_ = v_isSharedCheck_4976_;
goto v_resetjp_4970_;
}
v_resetjp_4970_:
{
lean_object* v___x_4974_; 
if (v_isShared_4972_ == 0)
{
v___x_4974_ = v___x_4971_;
goto v_reusejp_4973_;
}
else
{
lean_object* v_reuseFailAlloc_4975_; 
v_reuseFailAlloc_4975_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4975_, 0, v_a_4969_);
v___x_4974_ = v_reuseFailAlloc_4975_;
goto v_reusejp_4973_;
}
v_reusejp_4973_:
{
return v___x_4974_;
}
}
}
}
v___jp_4977_:
{
if (v___y_4986_ == 0)
{
lean_object* v___x_4987_; 
lean_dec(v___y_4982_);
lean_dec(v_readsStampsFileName_x3f_4743_);
v___x_4987_ = lean_box(0);
v___y_4880_ = v___y_4978_;
v___y_4881_ = v___y_4979_;
v___y_4882_ = v___y_4980_;
v___y_4883_ = v___y_4981_;
v___y_4884_ = v___y_4983_;
v___y_4885_ = v___x_4987_;
v___y_4886_ = v___y_4984_;
v___y_4887_ = v___y_4985_;
goto v___jp_4879_;
}
else
{
if (lean_obj_tag(v___y_4982_) == 0)
{
lean_object* v___x_4988_; 
v___x_4988_ = lean_box(0);
v___y_4946_ = v___y_4978_;
v___y_4947_ = v___y_4979_;
v___y_4948_ = v___y_4980_;
v___y_4949_ = v___y_4981_;
v___y_4950_ = v___y_4983_;
v___y_4951_ = v___y_4984_;
v___y_4952_ = v___y_4985_;
v___y_4953_ = v___x_4988_;
goto v___jp_4945_;
}
else
{
lean_object* v_val_4989_; lean_object* v___x_4991_; uint8_t v_isShared_4992_; uint8_t v_isSharedCheck_5000_; 
v_val_4989_ = lean_ctor_get(v___y_4982_, 0);
v_isSharedCheck_5000_ = !lean_is_exclusive(v___y_4982_);
if (v_isSharedCheck_5000_ == 0)
{
v___x_4991_ = v___y_4982_;
v_isShared_4992_ = v_isSharedCheck_5000_;
goto v_resetjp_4990_;
}
else
{
lean_inc(v_val_4989_);
lean_dec(v___y_4982_);
v___x_4991_ = lean_box(0);
v_isShared_4992_ = v_isSharedCheck_5000_;
goto v_resetjp_4990_;
}
v_resetjp_4990_:
{
lean_object* v_snd_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4998_; 
v_snd_4993_ = lean_ctor_get(v_val_4989_, 1);
lean_inc(v_snd_4993_);
lean_dec(v_val_4989_);
v___x_4994_ = lean_string_to_utf8(v_snd_4993_);
v___x_4995_ = lean_usage_sha256(v___x_4994_);
lean_dec_ref(v___x_4994_);
v___x_4996_ = l_Lean_Toolchain_hex(v___x_4995_);
lean_dec_ref(v___x_4995_);
if (v_isShared_4992_ == 0)
{
lean_ctor_set(v___x_4991_, 0, v___x_4996_);
v___x_4998_ = v___x_4991_;
goto v_reusejp_4997_;
}
else
{
lean_object* v_reuseFailAlloc_4999_; 
v_reuseFailAlloc_4999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4999_, 0, v___x_4996_);
v___x_4998_ = v_reuseFailAlloc_4999_;
goto v_reusejp_4997_;
}
v_reusejp_4997_:
{
v___y_4946_ = v___y_4978_;
v___y_4947_ = v___y_4979_;
v___y_4948_ = v___y_4980_;
v___y_4949_ = v___y_4981_;
v___y_4950_ = v___y_4983_;
v___y_4951_ = v___y_4984_;
v___y_4952_ = v___y_4985_;
v___y_4953_ = v___x_4998_;
goto v___jp_4945_;
}
}
}
}
}
v___jp_5002_:
{
lean_object* v___x_5003_; lean_object* v___x_5004_; 
v___x_5003_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__6));
v___x_5004_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_5003_);
if (lean_obj_tag(v___x_5004_) == 0)
{
lean_object* v___x_5005_; 
lean_dec_ref_known(v___x_5004_, 1);
v___x_5005_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_5001_);
if (lean_obj_tag(v___x_5005_) == 0)
{
lean_object* v___x_5007_; uint8_t v_isShared_5008_; uint8_t v_isSharedCheck_5013_; 
v_isSharedCheck_5013_ = !lean_is_exclusive(v___x_5005_);
if (v_isSharedCheck_5013_ == 0)
{
lean_object* v_unused_5014_; 
v_unused_5014_ = lean_ctor_get(v___x_5005_, 0);
lean_dec(v_unused_5014_);
v___x_5007_ = v___x_5005_;
v_isShared_5008_ = v_isSharedCheck_5013_;
goto v_resetjp_5006_;
}
else
{
lean_dec(v___x_5005_);
v___x_5007_ = lean_box(0);
v_isShared_5008_ = v_isSharedCheck_5013_;
goto v_resetjp_5006_;
}
v_resetjp_5006_:
{
lean_object* v___x_5009_; lean_object* v___x_5011_; 
v___x_5009_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_5008_ == 0)
{
lean_ctor_set(v___x_5007_, 0, v___x_5009_);
v___x_5011_ = v___x_5007_;
goto v_reusejp_5010_;
}
else
{
lean_object* v_reuseFailAlloc_5012_; 
v_reuseFailAlloc_5012_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5012_, 0, v___x_5009_);
v___x_5011_ = v_reuseFailAlloc_5012_;
goto v_reusejp_5010_;
}
v_reusejp_5010_:
{
return v___x_5011_;
}
}
}
else
{
lean_object* v_a_5015_; lean_object* v___x_5017_; uint8_t v_isShared_5018_; uint8_t v_isSharedCheck_5022_; 
v_a_5015_ = lean_ctor_get(v___x_5005_, 0);
v_isSharedCheck_5022_ = !lean_is_exclusive(v___x_5005_);
if (v_isSharedCheck_5022_ == 0)
{
v___x_5017_ = v___x_5005_;
v_isShared_5018_ = v_isSharedCheck_5022_;
goto v_resetjp_5016_;
}
else
{
lean_inc(v_a_5015_);
lean_dec(v___x_5005_);
v___x_5017_ = lean_box(0);
v_isShared_5018_ = v_isSharedCheck_5022_;
goto v_resetjp_5016_;
}
v_resetjp_5016_:
{
lean_object* v___x_5020_; 
if (v_isShared_5018_ == 0)
{
v___x_5020_ = v___x_5017_;
goto v_reusejp_5019_;
}
else
{
lean_object* v_reuseFailAlloc_5021_; 
v_reuseFailAlloc_5021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5021_, 0, v_a_5015_);
v___x_5020_ = v_reuseFailAlloc_5021_;
goto v_reusejp_5019_;
}
v_reusejp_5019_:
{
return v___x_5020_;
}
}
}
}
else
{
lean_object* v_a_5023_; lean_object* v___x_5025_; uint8_t v_isShared_5026_; uint8_t v_isSharedCheck_5030_; 
v_a_5023_ = lean_ctor_get(v___x_5004_, 0);
v_isSharedCheck_5030_ = !lean_is_exclusive(v___x_5004_);
if (v_isSharedCheck_5030_ == 0)
{
v___x_5025_ = v___x_5004_;
v_isShared_5026_ = v_isSharedCheck_5030_;
goto v_resetjp_5024_;
}
else
{
lean_inc(v_a_5023_);
lean_dec(v___x_5004_);
v___x_5025_ = lean_box(0);
v_isShared_5026_ = v_isSharedCheck_5030_;
goto v_resetjp_5024_;
}
v_resetjp_5024_:
{
lean_object* v___x_5028_; 
if (v_isShared_5026_ == 0)
{
v___x_5028_ = v___x_5025_;
goto v_reusejp_5027_;
}
else
{
lean_object* v_reuseFailAlloc_5029_; 
v_reuseFailAlloc_5029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5029_, 0, v_a_5023_);
v___x_5028_ = v_reuseFailAlloc_5029_;
goto v_reusejp_5027_;
}
v_reusejp_5027_:
{
return v___x_5028_;
}
}
}
}
v___jp_5031_:
{
lean_object* v___x_5041_; lean_object* v___x_5042_; lean_object* v___x_5043_; lean_object* v___f_5044_; 
v___x_5041_ = lean_box(v_run_4750_);
v___x_5042_ = lean_box(v___x_5001_);
v___x_5043_ = lean_box(v_printLibDir_4723_);
lean_inc_ref(v___x_4776_);
lean_inc(v_mainModuleName_5040_);
v___f_5044_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__3___boxed), 11, 9);
lean_closure_set(v___f_5044_, 0, v___x_5041_);
lean_closure_set(v___f_5044_, 1, v_bcFileName_x3f_4746_);
lean_closure_set(v___f_5044_, 2, v_mainModuleName_5040_);
lean_closure_set(v___f_5044_, 3, v___x_4776_);
lean_closure_set(v___f_5044_, 4, v___x_4755_);
lean_closure_set(v___f_5044_, 5, v_cFileName_x3f_4745_);
lean_closure_set(v___f_5044_, 6, v___x_5042_);
lean_closure_set(v___f_5044_, 7, v___y_5032_);
lean_closure_set(v___f_5044_, 8, v___x_5043_);
if (lean_obj_tag(v_readsFileName_x3f_4741_) == 0)
{
v___y_4978_ = v___y_5033_;
v___y_4979_ = v_mainModuleName_5040_;
v___y_4980_ = v___y_5034_;
v___y_4981_ = v___y_5035_;
v___y_4982_ = v___y_5036_;
v___y_4983_ = v___y_5037_;
v___y_4984_ = v___y_5038_;
v___y_4985_ = v___f_5044_;
v___y_4986_ = v_onlySrcDeps_4729_;
goto v___jp_4977_;
}
else
{
v___y_4978_ = v___y_5033_;
v___y_4979_ = v_mainModuleName_5040_;
v___y_4980_ = v___y_5034_;
v___y_4981_ = v___y_5035_;
v___y_4982_ = v___y_5036_;
v___y_4983_ = v___y_5037_;
v___y_4984_ = v___y_5038_;
v___y_4985_ = v___f_5044_;
v___y_4986_ = v___y_5039_;
goto v___jp_4977_;
}
}
v___jp_5045_:
{
if (lean_obj_tag(v_setupFileName_x3f_4733_) == 0)
{
lean_object* v___x_5052_; 
v___x_5052_ = lean_box(0);
if (lean_obj_tag(v___y_5047_) == 1)
{
lean_object* v_val_5053_; lean_object* v___x_5054_; 
v_val_5053_ = lean_ctor_get(v___y_5047_, 0);
lean_inc(v_val_5053_);
lean_dec_ref_known(v___y_5047_, 1);
v___x_5054_ = l_Lean_moduleNameOfFileName(v_val_5053_, v_rootDir_x3f_4732_);
if (lean_obj_tag(v___x_5054_) == 0)
{
lean_object* v_a_5055_; 
v_a_5055_ = lean_ctor_get(v___x_5054_, 0);
lean_inc(v_a_5055_);
lean_dec_ref_known(v___x_5054_, 1);
v___y_5032_ = v___y_5046_;
v___y_5033_ = v___x_5052_;
v___y_5034_ = v___y_5048_;
v___y_5035_ = v_contents_5051_;
v___y_5036_ = v___x_5052_;
v___y_5037_ = v___x_5052_;
v___y_5038_ = v___y_5049_;
v___y_5039_ = v___y_5050_;
v_mainModuleName_5040_ = v_a_5055_;
goto v___jp_5031_;
}
else
{
if (lean_obj_tag(v_oleanFileName_x3f_4734_) == 0)
{
if (lean_obj_tag(v_cFileName_x3f_4745_) == 0)
{
lean_object* v___x_5056_; 
lean_dec_ref_known(v___x_5054_, 1);
v___x_5056_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__8));
v___y_5032_ = v___y_5046_;
v___y_5033_ = v___x_5052_;
v___y_5034_ = v___y_5048_;
v___y_5035_ = v_contents_5051_;
v___y_5036_ = v___x_5052_;
v___y_5037_ = v___x_5052_;
v___y_5038_ = v___y_5049_;
v___y_5039_ = v___y_5050_;
v_mainModuleName_5040_ = v___x_5056_;
goto v___jp_5031_;
}
else
{
lean_object* v_a_5057_; lean_object* v___x_5059_; uint8_t v_isShared_5060_; uint8_t v_isSharedCheck_5064_; 
lean_dec_ref_known(v_cFileName_x3f_4745_, 1);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
v_a_5057_ = lean_ctor_get(v___x_5054_, 0);
v_isSharedCheck_5064_ = !lean_is_exclusive(v___x_5054_);
if (v_isSharedCheck_5064_ == 0)
{
v___x_5059_ = v___x_5054_;
v_isShared_5060_ = v_isSharedCheck_5064_;
goto v_resetjp_5058_;
}
else
{
lean_inc(v_a_5057_);
lean_dec(v___x_5054_);
v___x_5059_ = lean_box(0);
v_isShared_5060_ = v_isSharedCheck_5064_;
goto v_resetjp_5058_;
}
v_resetjp_5058_:
{
lean_object* v___x_5062_; 
if (v_isShared_5060_ == 0)
{
v___x_5062_ = v___x_5059_;
goto v_reusejp_5061_;
}
else
{
lean_object* v_reuseFailAlloc_5063_; 
v_reuseFailAlloc_5063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5063_, 0, v_a_5057_);
v___x_5062_ = v_reuseFailAlloc_5063_;
goto v_reusejp_5061_;
}
v_reusejp_5061_:
{
return v___x_5062_;
}
}
}
}
else
{
lean_object* v_a_5065_; lean_object* v___x_5067_; uint8_t v_isShared_5068_; uint8_t v_isSharedCheck_5072_; 
lean_dec_ref_known(v_oleanFileName_x3f_4734_, 1);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
v_a_5065_ = lean_ctor_get(v___x_5054_, 0);
v_isSharedCheck_5072_ = !lean_is_exclusive(v___x_5054_);
if (v_isSharedCheck_5072_ == 0)
{
v___x_5067_ = v___x_5054_;
v_isShared_5068_ = v_isSharedCheck_5072_;
goto v_resetjp_5066_;
}
else
{
lean_inc(v_a_5065_);
lean_dec(v___x_5054_);
v___x_5067_ = lean_box(0);
v_isShared_5068_ = v_isSharedCheck_5072_;
goto v_resetjp_5066_;
}
v_resetjp_5066_:
{
lean_object* v___x_5070_; 
if (v_isShared_5068_ == 0)
{
v___x_5070_ = v___x_5067_;
goto v_reusejp_5069_;
}
else
{
lean_object* v_reuseFailAlloc_5071_; 
v_reuseFailAlloc_5071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5071_, 0, v_a_5065_);
v___x_5070_ = v_reuseFailAlloc_5071_;
goto v_reusejp_5069_;
}
v_reusejp_5069_:
{
return v___x_5070_;
}
}
}
}
}
else
{
lean_object* v___x_5073_; 
lean_dec(v___y_5047_);
lean_dec(v_rootDir_x3f_4732_);
v___x_5073_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__8));
v___y_5032_ = v___y_5046_;
v___y_5033_ = v___x_5052_;
v___y_5034_ = v___y_5048_;
v___y_5035_ = v_contents_5051_;
v___y_5036_ = v___x_5052_;
v___y_5037_ = v___x_5052_;
v___y_5038_ = v___y_5049_;
v___y_5039_ = v___y_5050_;
v_mainModuleName_5040_ = v___x_5073_;
goto v___jp_5031_;
}
}
else
{
lean_object* v_val_5074_; lean_object* v___x_5076_; uint8_t v_isShared_5077_; uint8_t v_isSharedCheck_5137_; 
lean_dec(v___y_5047_);
lean_dec(v_rootDir_x3f_4732_);
v_val_5074_ = lean_ctor_get(v_setupFileName_x3f_4733_, 0);
v_isSharedCheck_5137_ = !lean_is_exclusive(v_setupFileName_x3f_4733_);
if (v_isSharedCheck_5137_ == 0)
{
v___x_5076_ = v_setupFileName_x3f_4733_;
v_isShared_5077_ = v_isSharedCheck_5137_;
goto v_resetjp_5075_;
}
else
{
lean_inc(v_val_5074_);
lean_dec(v_setupFileName_x3f_4733_);
v___x_5076_ = lean_box(0);
v_isShared_5077_ = v_isSharedCheck_5137_;
goto v_resetjp_5075_;
}
v_resetjp_5075_:
{
lean_object* v___x_5078_; 
v___x_5078_ = l_IO_FS_readFile(v_val_5074_);
if (lean_obj_tag(v___x_5078_) == 0)
{
lean_object* v_a_5079_; lean_object* v___x_5080_; lean_object* v___x_5082_; 
v_a_5079_ = lean_ctor_get(v___x_5078_, 0);
lean_inc_n(v_a_5079_, 2);
lean_dec_ref_known(v___x_5078_, 1);
lean_inc(v_val_5074_);
v___x_5080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5080_, 0, v_val_5074_);
lean_ctor_set(v___x_5080_, 1, v_a_5079_);
if (v_isShared_5077_ == 0)
{
lean_ctor_set(v___x_5076_, 0, v___x_5080_);
v___x_5082_ = v___x_5076_;
goto v_reusejp_5081_;
}
else
{
lean_object* v_reuseFailAlloc_5128_; 
v_reuseFailAlloc_5128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5128_, 0, v___x_5080_);
v___x_5082_ = v_reuseFailAlloc_5128_;
goto v_reusejp_5081_;
}
v_reusejp_5081_:
{
lean_object* v___x_5083_; 
v___x_5083_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_5083_) == 0)
{
lean_object* v_a_5084_; lean_object* v___x_5085_; 
v_a_5084_ = lean_ctor_get(v___x_5083_, 0);
lean_inc(v_a_5084_);
lean_dec_ref_known(v___x_5083_, 1);
v___x_5085_ = l_Lean_getLibDir(v_a_5084_);
if (lean_obj_tag(v___x_5085_) == 0)
{
lean_object* v_a_5086_; lean_object* v___x_5087_; 
v_a_5086_ = lean_ctor_get(v___x_5085_, 0);
lean_inc(v_a_5086_);
lean_dec_ref_known(v___x_5085_, 1);
v___x_5087_ = l_Lean_ModuleSetup_ofText(v_val_5074_, v_a_5079_);
lean_dec(v_val_5074_);
if (lean_obj_tag(v___x_5087_) == 0)
{
lean_object* v_a_5088_; lean_object* v___x_5089_; lean_object* v___x_5090_; 
v_a_5088_ = lean_ctor_get(v___x_5087_, 0);
lean_inc(v_a_5088_);
lean_dec_ref_known(v___x_5087_, 1);
lean_inc(v_a_5086_);
v___x_5089_ = l_Lean_ModuleSetup_resolveToolchainArts(v_a_5086_, v_a_5088_);
v___x_5090_ = l_IO_ofExcept___at___00__private_Lean_Shell_0__Lean_shellMain_spec__5___redArg(v___x_5089_);
if (lean_obj_tag(v___x_5090_) == 0)
{
lean_object* v_a_5091_; lean_object* v___x_5092_; lean_object* v_name_5093_; lean_object* v___x_5094_; lean_object* v___x_5095_; 
v_a_5091_ = lean_ctor_get(v___x_5090_, 0);
lean_inc_n(v_a_5091_, 2);
lean_dec_ref_known(v___x_5090_, 1);
v___x_5092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5092_, 0, v_a_5091_);
lean_ctor_set(v___x_5092_, 1, v_a_5086_);
v_name_5093_ = lean_ctor_get(v_a_5091_, 0);
lean_inc(v_name_5093_);
v___x_5094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5094_, 0, v___x_5092_);
v___x_5095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5095_, 0, v_a_5091_);
v___y_5032_ = v___y_5046_;
v___y_5033_ = v___x_5095_;
v___y_5034_ = v___y_5048_;
v___y_5035_ = v_contents_5051_;
v___y_5036_ = v___x_5082_;
v___y_5037_ = v___x_5094_;
v___y_5038_ = v___y_5049_;
v___y_5039_ = v___y_5050_;
v_mainModuleName_5040_ = v_name_5093_;
goto v___jp_5031_;
}
else
{
lean_object* v_a_5096_; lean_object* v___x_5098_; uint8_t v_isShared_5099_; uint8_t v_isSharedCheck_5103_; 
lean_dec(v_a_5086_);
lean_dec_ref(v___x_5082_);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_5096_ = lean_ctor_get(v___x_5090_, 0);
v_isSharedCheck_5103_ = !lean_is_exclusive(v___x_5090_);
if (v_isSharedCheck_5103_ == 0)
{
v___x_5098_ = v___x_5090_;
v_isShared_5099_ = v_isSharedCheck_5103_;
goto v_resetjp_5097_;
}
else
{
lean_inc(v_a_5096_);
lean_dec(v___x_5090_);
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
lean_dec(v_a_5086_);
lean_dec_ref(v___x_5082_);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_5104_ = lean_ctor_get(v___x_5087_, 0);
v_isSharedCheck_5111_ = !lean_is_exclusive(v___x_5087_);
if (v_isSharedCheck_5111_ == 0)
{
v___x_5106_ = v___x_5087_;
v_isShared_5107_ = v_isSharedCheck_5111_;
goto v_resetjp_5105_;
}
else
{
lean_inc(v_a_5104_);
lean_dec(v___x_5087_);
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
else
{
lean_object* v_a_5112_; lean_object* v___x_5114_; uint8_t v_isShared_5115_; uint8_t v_isSharedCheck_5119_; 
lean_dec_ref(v___x_5082_);
lean_dec(v_a_5079_);
lean_dec(v_val_5074_);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_5112_ = lean_ctor_get(v___x_5085_, 0);
v_isSharedCheck_5119_ = !lean_is_exclusive(v___x_5085_);
if (v_isSharedCheck_5119_ == 0)
{
v___x_5114_ = v___x_5085_;
v_isShared_5115_ = v_isSharedCheck_5119_;
goto v_resetjp_5113_;
}
else
{
lean_inc(v_a_5112_);
lean_dec(v___x_5085_);
v___x_5114_ = lean_box(0);
v_isShared_5115_ = v_isSharedCheck_5119_;
goto v_resetjp_5113_;
}
v_resetjp_5113_:
{
lean_object* v___x_5117_; 
if (v_isShared_5115_ == 0)
{
v___x_5117_ = v___x_5114_;
goto v_reusejp_5116_;
}
else
{
lean_object* v_reuseFailAlloc_5118_; 
v_reuseFailAlloc_5118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5118_, 0, v_a_5112_);
v___x_5117_ = v_reuseFailAlloc_5118_;
goto v_reusejp_5116_;
}
v_reusejp_5116_:
{
return v___x_5117_;
}
}
}
}
else
{
lean_object* v_a_5120_; lean_object* v___x_5122_; uint8_t v_isShared_5123_; uint8_t v_isSharedCheck_5127_; 
lean_dec_ref(v___x_5082_);
lean_dec(v_a_5079_);
lean_dec(v_val_5074_);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_5120_ = lean_ctor_get(v___x_5083_, 0);
v_isSharedCheck_5127_ = !lean_is_exclusive(v___x_5083_);
if (v_isSharedCheck_5127_ == 0)
{
v___x_5122_ = v___x_5083_;
v_isShared_5123_ = v_isSharedCheck_5127_;
goto v_resetjp_5121_;
}
else
{
lean_inc(v_a_5120_);
lean_dec(v___x_5083_);
v___x_5122_ = lean_box(0);
v_isShared_5123_ = v_isSharedCheck_5127_;
goto v_resetjp_5121_;
}
v_resetjp_5121_:
{
lean_object* v___x_5125_; 
if (v_isShared_5123_ == 0)
{
v___x_5125_ = v___x_5122_;
goto v_reusejp_5124_;
}
else
{
lean_object* v_reuseFailAlloc_5126_; 
v_reuseFailAlloc_5126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5126_, 0, v_a_5120_);
v___x_5125_ = v_reuseFailAlloc_5126_;
goto v_reusejp_5124_;
}
v_reusejp_5124_:
{
return v___x_5125_;
}
}
}
}
}
else
{
lean_object* v_a_5129_; lean_object* v___x_5131_; uint8_t v_isShared_5132_; uint8_t v_isSharedCheck_5136_; 
lean_del_object(v___x_5076_);
lean_dec(v_val_5074_);
lean_dec_ref(v_contents_5051_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec_ref(v___y_5046_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
v_a_5129_ = lean_ctor_get(v___x_5078_, 0);
v_isSharedCheck_5136_ = !lean_is_exclusive(v___x_5078_);
if (v_isSharedCheck_5136_ == 0)
{
v___x_5131_ = v___x_5078_;
v_isShared_5132_ = v_isSharedCheck_5136_;
goto v_resetjp_5130_;
}
else
{
lean_inc(v_a_5129_);
lean_dec(v___x_5078_);
v___x_5131_ = lean_box(0);
v_isShared_5132_ = v_isSharedCheck_5136_;
goto v_resetjp_5130_;
}
v_resetjp_5130_:
{
lean_object* v___x_5134_; 
if (v_isShared_5132_ == 0)
{
v___x_5134_ = v___x_5131_;
goto v_reusejp_5133_;
}
else
{
lean_object* v_reuseFailAlloc_5135_; 
v_reuseFailAlloc_5135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5135_, 0, v_a_5129_);
v___x_5134_ = v_reuseFailAlloc_5135_;
goto v_reusejp_5133_;
}
v_reusejp_5133_:
{
return v___x_5134_;
}
}
}
}
}
}
v___jp_5138_:
{
lean_object* v___x_5149_; lean_object* v___x_5150_; lean_object* v___x_5151_; lean_object* v___x_5152_; lean_object* v___x_5153_; lean_object* v___x_5154_; uint8_t v___x_5155_; 
v___x_5149_ = lean_nat_add(v_startInclusive_5144_, v___y_5148_);
lean_dec(v___y_5148_);
lean_inc(v___x_5149_);
lean_inc_ref(v_str_5143_);
v___x_5150_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5150_, 0, v_str_5143_);
lean_ctor_set(v___x_5150_, 1, v_startInclusive_5144_);
lean_ctor_set(v___x_5150_, 2, v___x_5149_);
v___x_5151_ = l_String_Slice_trimAscii(v___x_5150_);
v___x_5152_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__9));
v___x_5153_ = lean_unsigned_to_nat(5u);
v___x_5154_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5154_, 0, v___x_5152_);
lean_ctor_set(v___x_5154_, 1, v___y_5140_);
lean_ctor_set(v___x_5154_, 2, v___x_5153_);
v___x_5155_ = l_String_Slice_beq(v___x_5151_, v___x_5154_);
lean_dec_ref_known(v___x_5154_, 3);
if (v___x_5155_ == 0)
{
lean_object* v___x_5156_; lean_object* v___x_5157_; lean_object* v___x_5158_; lean_object* v___x_5159_; lean_object* v___x_5160_; lean_object* v___x_5161_; 
lean_dec(v___x_5149_);
lean_dec(v___y_5146_);
lean_dec(v_endExclusive_5145_);
lean_dec_ref(v_str_5143_);
lean_dec_ref(v___y_5142_);
lean_dec(v___y_5141_);
lean_dec_ref(v___y_5139_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
v___x_5156_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__10));
v___x_5157_ = l_String_Slice_toString(v___x_5151_);
lean_dec_ref(v___x_5151_);
v___x_5158_ = lean_string_append(v___x_5156_, v___x_5157_);
lean_dec_ref(v___x_5157_);
v___x_5159_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1));
v___x_5160_ = lean_string_append(v___x_5158_, v___x_5159_);
v___x_5161_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_5160_);
if (lean_obj_tag(v___x_5161_) == 0)
{
lean_object* v___x_5163_; uint8_t v_isShared_5164_; uint8_t v_isSharedCheck_5169_; 
v_isSharedCheck_5169_ = !lean_is_exclusive(v___x_5161_);
if (v_isSharedCheck_5169_ == 0)
{
lean_object* v_unused_5170_; 
v_unused_5170_ = lean_ctor_get(v___x_5161_, 0);
lean_dec(v_unused_5170_);
v___x_5163_ = v___x_5161_;
v_isShared_5164_ = v_isSharedCheck_5169_;
goto v_resetjp_5162_;
}
else
{
lean_dec(v___x_5161_);
v___x_5163_ = lean_box(0);
v_isShared_5164_ = v_isSharedCheck_5169_;
goto v_resetjp_5162_;
}
v_resetjp_5162_:
{
lean_object* v___x_5165_; lean_object* v___x_5167_; 
v___x_5165_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_5164_ == 0)
{
lean_ctor_set(v___x_5163_, 0, v___x_5165_);
v___x_5167_ = v___x_5163_;
goto v_reusejp_5166_;
}
else
{
lean_object* v_reuseFailAlloc_5168_; 
v_reuseFailAlloc_5168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5168_, 0, v___x_5165_);
v___x_5167_ = v_reuseFailAlloc_5168_;
goto v_reusejp_5166_;
}
v_reusejp_5166_:
{
return v___x_5167_;
}
}
}
else
{
lean_object* v_a_5171_; lean_object* v___x_5173_; uint8_t v_isShared_5174_; uint8_t v_isSharedCheck_5178_; 
v_a_5171_ = lean_ctor_get(v___x_5161_, 0);
v_isSharedCheck_5178_ = !lean_is_exclusive(v___x_5161_);
if (v_isSharedCheck_5178_ == 0)
{
v___x_5173_ = v___x_5161_;
v_isShared_5174_ = v_isSharedCheck_5178_;
goto v_resetjp_5172_;
}
else
{
lean_inc(v_a_5171_);
lean_dec(v___x_5161_);
v___x_5173_ = lean_box(0);
v_isShared_5174_ = v_isSharedCheck_5178_;
goto v_resetjp_5172_;
}
v_resetjp_5172_:
{
lean_object* v___x_5176_; 
if (v_isShared_5174_ == 0)
{
v___x_5176_ = v___x_5173_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5177_; 
v_reuseFailAlloc_5177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5177_, 0, v_a_5171_);
v___x_5176_ = v_reuseFailAlloc_5177_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
return v___x_5176_;
}
}
}
}
else
{
lean_object* v___x_5179_; 
lean_dec_ref(v___x_5151_);
v___x_5179_ = lean_string_utf8_extract_fast(v_str_5143_, v___x_5149_, v_endExclusive_5145_);
lean_dec(v_endExclusive_5145_);
lean_dec(v___x_5149_);
lean_dec_ref(v_str_5143_);
v___y_5046_ = v___y_5139_;
v___y_5047_ = v___y_5141_;
v___y_5048_ = v___y_5142_;
v___y_5049_ = v___y_5146_;
v___y_5050_ = v___y_5147_;
v_contents_5051_ = v___x_5179_;
goto v___jp_5045_;
}
}
v___jp_5180_:
{
if (lean_obj_tag(v___y_5185_) == 0)
{
lean_object* v_a_5186_; lean_object* v___x_5187_; lean_object* v___x_5188_; lean_object* v___x_5189_; 
v_a_5186_ = lean_ctor_get(v___y_5185_, 0);
lean_inc(v_a_5186_);
lean_dec_ref_known(v___y_5185_, 1);
v___x_5187_ = lean_unsigned_to_nat(0u);
v___x_5188_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_5189_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v_a_5186_, v___x_5187_, v___x_5188_);
lean_dec(v_a_5186_);
if (v_onlyDeps_4728_ == 0)
{
if (v_onlySrcDeps_4729_ == 0)
{
lean_object* v___x_5190_; 
lean_inc_ref(v___x_5189_);
v___x_5190_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__6___redArg(v___x_5189_);
if (lean_obj_tag(v___x_5190_) == 1)
{
lean_object* v_val_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; 
lean_dec_ref(v___x_5189_);
v_val_5191_ = lean_ctor_get(v___x_5190_, 0);
lean_inc(v_val_5191_);
lean_dec_ref_known(v___x_5190_, 1);
v___x_5192_ = lean_box(0);
v___x_5193_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg(v_val_5191_, v___x_5187_, v___x_5192_);
if (lean_obj_tag(v___x_5193_) == 0)
{
lean_object* v_str_5194_; lean_object* v_startInclusive_5195_; lean_object* v_endExclusive_5196_; lean_object* v___x_5197_; 
v_str_5194_ = lean_ctor_get(v_val_5191_, 0);
lean_inc_ref(v_str_5194_);
v_startInclusive_5195_ = lean_ctor_get(v_val_5191_, 1);
lean_inc(v_startInclusive_5195_);
v_endExclusive_5196_ = lean_ctor_get(v_val_5191_, 2);
lean_inc(v_endExclusive_5196_);
lean_dec(v_val_5191_);
v___x_5197_ = lean_nat_sub(v_endExclusive_5196_, v_startInclusive_5195_);
lean_inc_ref(v___y_5182_);
v___y_5139_ = v___y_5182_;
v___y_5140_ = v___x_5187_;
v___y_5141_ = v___y_5181_;
v___y_5142_ = v___y_5182_;
v_str_5143_ = v_str_5194_;
v_startInclusive_5144_ = v_startInclusive_5195_;
v_endExclusive_5145_ = v_endExclusive_5196_;
v___y_5146_ = v___y_5183_;
v___y_5147_ = v___y_5184_;
v___y_5148_ = v___x_5197_;
goto v___jp_5138_;
}
else
{
lean_object* v_val_5198_; lean_object* v_str_5199_; lean_object* v_startInclusive_5200_; lean_object* v_endExclusive_5201_; 
v_val_5198_ = lean_ctor_get(v___x_5193_, 0);
lean_inc(v_val_5198_);
lean_dec_ref_known(v___x_5193_, 1);
v_str_5199_ = lean_ctor_get(v_val_5191_, 0);
lean_inc_ref(v_str_5199_);
v_startInclusive_5200_ = lean_ctor_get(v_val_5191_, 1);
lean_inc(v_startInclusive_5200_);
v_endExclusive_5201_ = lean_ctor_get(v_val_5191_, 2);
lean_inc(v_endExclusive_5201_);
lean_dec(v_val_5191_);
lean_inc_ref(v___y_5182_);
v___y_5139_ = v___y_5182_;
v___y_5140_ = v___x_5187_;
v___y_5141_ = v___y_5181_;
v___y_5142_ = v___y_5182_;
v_str_5143_ = v_str_5199_;
v_startInclusive_5144_ = v_startInclusive_5200_;
v_endExclusive_5145_ = v_endExclusive_5201_;
v___y_5146_ = v___y_5183_;
v___y_5147_ = v___y_5184_;
v___y_5148_ = v_val_5198_;
goto v___jp_5138_;
}
}
else
{
lean_dec(v___x_5190_);
lean_inc_ref(v___y_5182_);
v___y_5046_ = v___y_5182_;
v___y_5047_ = v___y_5181_;
v___y_5048_ = v___y_5182_;
v___y_5049_ = v___y_5183_;
v___y_5050_ = v___y_5184_;
v_contents_5051_ = v___x_5189_;
goto v___jp_5045_;
}
}
else
{
lean_object* v___x_5202_; lean_object* v___x_5203_; 
lean_dec(v___y_5183_);
lean_dec(v___y_5181_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
v___x_5202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5202_, 0, v___y_5182_);
v___x_5203_ = l_Lean_Elab_printImportSrcs(v___x_5189_, v___x_5202_);
if (lean_obj_tag(v___x_5203_) == 0)
{
lean_object* v___x_5205_; uint8_t v_isShared_5206_; uint8_t v_isSharedCheck_5211_; 
v_isSharedCheck_5211_ = !lean_is_exclusive(v___x_5203_);
if (v_isSharedCheck_5211_ == 0)
{
lean_object* v_unused_5212_; 
v_unused_5212_ = lean_ctor_get(v___x_5203_, 0);
lean_dec(v_unused_5212_);
v___x_5205_ = v___x_5203_;
v_isShared_5206_ = v_isSharedCheck_5211_;
goto v_resetjp_5204_;
}
else
{
lean_dec(v___x_5203_);
v___x_5205_ = lean_box(0);
v_isShared_5206_ = v_isSharedCheck_5211_;
goto v_resetjp_5204_;
}
v_resetjp_5204_:
{
lean_object* v___x_5207_; lean_object* v___x_5209_; 
v___x_5207_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_5206_ == 0)
{
lean_ctor_set(v___x_5205_, 0, v___x_5207_);
v___x_5209_ = v___x_5205_;
goto v_reusejp_5208_;
}
else
{
lean_object* v_reuseFailAlloc_5210_; 
v_reuseFailAlloc_5210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5210_, 0, v___x_5207_);
v___x_5209_ = v_reuseFailAlloc_5210_;
goto v_reusejp_5208_;
}
v_reusejp_5208_:
{
return v___x_5209_;
}
}
}
else
{
lean_object* v_a_5213_; lean_object* v___x_5215_; uint8_t v_isShared_5216_; uint8_t v_isSharedCheck_5220_; 
v_a_5213_ = lean_ctor_get(v___x_5203_, 0);
v_isSharedCheck_5220_ = !lean_is_exclusive(v___x_5203_);
if (v_isSharedCheck_5220_ == 0)
{
v___x_5215_ = v___x_5203_;
v_isShared_5216_ = v_isSharedCheck_5220_;
goto v_resetjp_5214_;
}
else
{
lean_inc(v_a_5213_);
lean_dec(v___x_5203_);
v___x_5215_ = lean_box(0);
v_isShared_5216_ = v_isSharedCheck_5220_;
goto v_resetjp_5214_;
}
v_resetjp_5214_:
{
lean_object* v___x_5218_; 
if (v_isShared_5216_ == 0)
{
v___x_5218_ = v___x_5215_;
goto v_reusejp_5217_;
}
else
{
lean_object* v_reuseFailAlloc_5219_; 
v_reuseFailAlloc_5219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5219_, 0, v_a_5213_);
v___x_5218_ = v_reuseFailAlloc_5219_;
goto v_reusejp_5217_;
}
v_reusejp_5217_:
{
return v___x_5218_;
}
}
}
}
}
else
{
lean_object* v___x_5221_; lean_object* v___x_5222_; 
lean_dec(v___y_5183_);
lean_dec(v___y_5181_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
v___x_5221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5221_, 0, v___y_5182_);
v___x_5222_ = l_Lean_Elab_printImports(v___x_5189_, v___x_5221_);
if (lean_obj_tag(v___x_5222_) == 0)
{
lean_object* v___x_5224_; uint8_t v_isShared_5225_; uint8_t v_isSharedCheck_5230_; 
v_isSharedCheck_5230_ = !lean_is_exclusive(v___x_5222_);
if (v_isSharedCheck_5230_ == 0)
{
lean_object* v_unused_5231_; 
v_unused_5231_ = lean_ctor_get(v___x_5222_, 0);
lean_dec(v_unused_5231_);
v___x_5224_ = v___x_5222_;
v_isShared_5225_ = v_isSharedCheck_5230_;
goto v_resetjp_5223_;
}
else
{
lean_dec(v___x_5222_);
v___x_5224_ = lean_box(0);
v_isShared_5225_ = v_isSharedCheck_5230_;
goto v_resetjp_5223_;
}
v_resetjp_5223_:
{
lean_object* v___x_5226_; lean_object* v___x_5228_; 
v___x_5226_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_5225_ == 0)
{
lean_ctor_set(v___x_5224_, 0, v___x_5226_);
v___x_5228_ = v___x_5224_;
goto v_reusejp_5227_;
}
else
{
lean_object* v_reuseFailAlloc_5229_; 
v_reuseFailAlloc_5229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5229_, 0, v___x_5226_);
v___x_5228_ = v_reuseFailAlloc_5229_;
goto v_reusejp_5227_;
}
v_reusejp_5227_:
{
return v___x_5228_;
}
}
}
else
{
lean_object* v_a_5232_; lean_object* v___x_5234_; uint8_t v_isShared_5235_; uint8_t v_isSharedCheck_5239_; 
v_a_5232_ = lean_ctor_get(v___x_5222_, 0);
v_isSharedCheck_5239_ = !lean_is_exclusive(v___x_5222_);
if (v_isSharedCheck_5239_ == 0)
{
v___x_5234_ = v___x_5222_;
v_isShared_5235_ = v_isSharedCheck_5239_;
goto v_resetjp_5233_;
}
else
{
lean_inc(v_a_5232_);
lean_dec(v___x_5222_);
v___x_5234_ = lean_box(0);
v_isShared_5235_ = v_isSharedCheck_5239_;
goto v_resetjp_5233_;
}
v_resetjp_5233_:
{
lean_object* v___x_5237_; 
if (v_isShared_5235_ == 0)
{
v___x_5237_ = v___x_5234_;
goto v_reusejp_5236_;
}
else
{
lean_object* v_reuseFailAlloc_5238_; 
v_reuseFailAlloc_5238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5238_, 0, v_a_5232_);
v___x_5237_ = v_reuseFailAlloc_5238_;
goto v_reusejp_5236_;
}
v_reusejp_5236_:
{
return v___x_5237_;
}
}
}
}
}
else
{
lean_object* v_a_5240_; lean_object* v___x_5242_; uint8_t v_isShared_5243_; uint8_t v_isSharedCheck_5247_; 
lean_dec(v___y_5183_);
lean_dec_ref(v___y_5182_);
lean_dec(v___y_5181_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
v_a_5240_ = lean_ctor_get(v___y_5185_, 0);
v_isSharedCheck_5247_ = !lean_is_exclusive(v___y_5185_);
if (v_isSharedCheck_5247_ == 0)
{
v___x_5242_ = v___y_5185_;
v_isShared_5243_ = v_isSharedCheck_5247_;
goto v_resetjp_5241_;
}
else
{
lean_inc(v_a_5240_);
lean_dec(v___y_5185_);
v___x_5242_ = lean_box(0);
v_isShared_5243_ = v_isSharedCheck_5247_;
goto v_resetjp_5241_;
}
v_resetjp_5241_:
{
lean_object* v___x_5245_; 
if (v_isShared_5243_ == 0)
{
v___x_5245_ = v___x_5242_;
goto v_reusejp_5244_;
}
else
{
lean_object* v_reuseFailAlloc_5246_; 
v_reuseFailAlloc_5246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5246_, 0, v_a_5240_);
v___x_5245_ = v_reuseFailAlloc_5246_;
goto v_reusejp_5244_;
}
v_reusejp_5244_:
{
return v___x_5245_;
}
}
}
}
v___jp_5248_:
{
if (v_useStdin_4727_ == 0)
{
lean_object* v___x_5253_; 
v___x_5253_ = l_IO_FS_readBinFile(v_fileName_5252_);
v___y_5181_ = v___y_5249_;
v___y_5182_ = v_fileName_5252_;
v___y_5183_ = v___y_5250_;
v___y_5184_ = v___y_5251_;
v___y_5185_ = v___x_5253_;
goto v___jp_5180_;
}
else
{
lean_object* v___x_5254_; lean_object* v___x_5255_; 
v___x_5254_ = lean_get_stdin();
v___x_5255_ = l_IO_FS_Stream_readBinToEnd(v___x_5254_);
v___y_5181_ = v___y_5249_;
v___y_5182_ = v_fileName_5252_;
v___y_5183_ = v___y_5250_;
v___y_5184_ = v___y_5251_;
v___y_5185_ = v___x_5255_;
goto v___jp_5180_;
}
}
v___jp_5256_:
{
if (lean_obj_tag(v___y_5257_) == 1)
{
lean_object* v_val_5260_; 
v_val_5260_ = lean_ctor_get(v___y_5257_, 0);
lean_inc(v_val_5260_);
v___y_5249_ = v___y_5257_;
v___y_5250_ = v___y_5258_;
v___y_5251_ = v___y_5259_;
v_fileName_5252_ = v_val_5260_;
goto v___jp_5248_;
}
else
{
if (v_useStdin_4727_ == 0)
{
lean_object* v___x_5261_; lean_object* v___x_5262_; 
lean_dec(v___y_5258_);
lean_dec(v___y_5257_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
v___x_5261_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__6));
v___x_5262_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_5261_);
if (lean_obj_tag(v___x_5262_) == 0)
{
lean_object* v___x_5263_; 
lean_dec_ref_known(v___x_5262_, 1);
v___x_5263_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_5001_);
if (lean_obj_tag(v___x_5263_) == 0)
{
lean_object* v___x_5265_; uint8_t v_isShared_5266_; uint8_t v_isSharedCheck_5271_; 
v_isSharedCheck_5271_ = !lean_is_exclusive(v___x_5263_);
if (v_isSharedCheck_5271_ == 0)
{
lean_object* v_unused_5272_; 
v_unused_5272_ = lean_ctor_get(v___x_5263_, 0);
lean_dec(v_unused_5272_);
v___x_5265_ = v___x_5263_;
v_isShared_5266_ = v_isSharedCheck_5271_;
goto v_resetjp_5264_;
}
else
{
lean_dec(v___x_5263_);
v___x_5265_ = lean_box(0);
v_isShared_5266_ = v_isSharedCheck_5271_;
goto v_resetjp_5264_;
}
v_resetjp_5264_:
{
lean_object* v___x_5267_; lean_object* v___x_5269_; 
v___x_5267_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_5266_ == 0)
{
lean_ctor_set(v___x_5265_, 0, v___x_5267_);
v___x_5269_ = v___x_5265_;
goto v_reusejp_5268_;
}
else
{
lean_object* v_reuseFailAlloc_5270_; 
v_reuseFailAlloc_5270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5270_, 0, v___x_5267_);
v___x_5269_ = v_reuseFailAlloc_5270_;
goto v_reusejp_5268_;
}
v_reusejp_5268_:
{
return v___x_5269_;
}
}
}
else
{
lean_object* v_a_5273_; lean_object* v___x_5275_; uint8_t v_isShared_5276_; uint8_t v_isSharedCheck_5280_; 
v_a_5273_ = lean_ctor_get(v___x_5263_, 0);
v_isSharedCheck_5280_ = !lean_is_exclusive(v___x_5263_);
if (v_isSharedCheck_5280_ == 0)
{
v___x_5275_ = v___x_5263_;
v_isShared_5276_ = v_isSharedCheck_5280_;
goto v_resetjp_5274_;
}
else
{
lean_inc(v_a_5273_);
lean_dec(v___x_5263_);
v___x_5275_ = lean_box(0);
v_isShared_5276_ = v_isSharedCheck_5280_;
goto v_resetjp_5274_;
}
v_resetjp_5274_:
{
lean_object* v___x_5278_; 
if (v_isShared_5276_ == 0)
{
v___x_5278_ = v___x_5275_;
goto v_reusejp_5277_;
}
else
{
lean_object* v_reuseFailAlloc_5279_; 
v_reuseFailAlloc_5279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5279_, 0, v_a_5273_);
v___x_5278_ = v_reuseFailAlloc_5279_;
goto v_reusejp_5277_;
}
v_reusejp_5277_:
{
return v___x_5278_;
}
}
}
}
else
{
lean_object* v_a_5281_; lean_object* v___x_5283_; uint8_t v_isShared_5284_; uint8_t v_isSharedCheck_5288_; 
v_a_5281_ = lean_ctor_get(v___x_5262_, 0);
v_isSharedCheck_5288_ = !lean_is_exclusive(v___x_5262_);
if (v_isSharedCheck_5288_ == 0)
{
v___x_5283_ = v___x_5262_;
v_isShared_5284_ = v_isSharedCheck_5288_;
goto v_resetjp_5282_;
}
else
{
lean_inc(v_a_5281_);
lean_dec(v___x_5262_);
v___x_5283_ = lean_box(0);
v_isShared_5284_ = v_isSharedCheck_5288_;
goto v_resetjp_5282_;
}
v_resetjp_5282_:
{
lean_object* v___x_5286_; 
if (v_isShared_5284_ == 0)
{
v___x_5286_ = v___x_5283_;
goto v_reusejp_5285_;
}
else
{
lean_object* v_reuseFailAlloc_5287_; 
v_reuseFailAlloc_5287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5287_, 0, v_a_5281_);
v___x_5286_ = v_reuseFailAlloc_5287_;
goto v_reusejp_5285_;
}
v_reusejp_5285_:
{
return v___x_5286_;
}
}
}
}
else
{
lean_object* v___x_5289_; 
v___x_5289_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__11));
v___y_5249_ = v___y_5257_;
v___y_5250_ = v___y_5258_;
v___y_5251_ = v___y_5259_;
v_fileName_5252_ = v___x_5289_;
goto v___jp_5248_;
}
}
}
v___jp_5290_:
{
if (v___y_5295_ == 0)
{
v___y_5257_ = v___y_5291_;
v___y_5258_ = v___y_5293_;
v___y_5259_ = v___y_5294_;
goto v___jp_5256_;
}
else
{
uint8_t v___x_5296_; 
v___x_5296_ = l_List_isEmpty___redArg(v___y_5293_);
if (v___x_5296_ == 0)
{
lean_dec(v___y_5293_);
lean_dec(v___y_5291_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
goto v___jp_5002_;
}
else
{
if (v___y_5292_ == 0)
{
v___y_5257_ = v___y_5291_;
v___y_5258_ = v___y_5293_;
v___y_5259_ = v___y_5294_;
goto v___jp_5256_;
}
else
{
lean_dec(v___y_5293_);
lean_dec(v___y_5291_);
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
goto v___jp_5002_;
}
}
}
}
v___jp_5297_:
{
if (v_run_4750_ == 0)
{
v___y_5291_ = v_fst_5300_;
v___y_5292_ = v___y_5298_;
v___y_5293_ = v_snd_5301_;
v___y_5294_ = v___y_5299_;
v___y_5295_ = v___y_5299_;
goto v___jp_5290_;
}
else
{
v___y_5291_ = v_fst_5300_;
v___y_5292_ = v___y_5298_;
v___y_5293_ = v_snd_5301_;
v___y_5294_ = v___y_5299_;
v___y_5295_ = v___y_5298_;
goto v___jp_5290_;
}
}
v___jp_5302_:
{
if (lean_obj_tag(v_args_4679_) == 0)
{
lean_object* v___x_5305_; 
v___x_5305_ = lean_box(0);
v___y_5298_ = v___y_5304_;
v___y_5299_ = v___y_5303_;
v_fst_5300_ = v___x_5305_;
v_snd_5301_ = v_args_4679_;
goto v___jp_5297_;
}
else
{
lean_object* v_head_5306_; lean_object* v_tail_5307_; lean_object* v___x_5308_; 
v_head_5306_ = lean_ctor_get(v_args_4679_, 0);
lean_inc(v_head_5306_);
v_tail_5307_ = lean_ctor_get(v_args_4679_, 1);
lean_inc(v_tail_5307_);
lean_dec_ref_known(v_args_4679_, 2);
v___x_5308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5308_, 0, v_head_5306_);
v___y_5298_ = v___y_5304_;
v___y_5299_ = v___y_5303_;
v_fst_5300_ = v___x_5308_;
v_snd_5301_ = v_tail_5307_;
goto v___jp_5297_;
}
}
v___jp_5309_:
{
if (v_onlyDeps_4728_ == 0)
{
v___y_5303_ = v___y_5310_;
v___y_5304_ = v_printLibDir_4723_;
goto v___jp_5302_;
}
else
{
if (v_depsJson_4730_ == 0)
{
v___y_5303_ = v___y_5310_;
v___y_5304_ = v_depsJson_4730_;
goto v___jp_5302_;
}
else
{
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
if (v_useStdin_4727_ == 0)
{
lean_object* v___x_5311_; 
v___x_5311_ = lean_array_mk(v_args_4679_);
v_fns_4683_ = v___x_5311_;
goto v___jp_4682_;
}
else
{
lean_object* v___x_5312_; lean_object* v___x_5313_; 
lean_dec(v_args_4679_);
v___x_5312_ = lean_get_stdin();
v___x_5313_ = l_IO_FS_Stream_lines(v___x_5312_);
if (lean_obj_tag(v___x_5313_) == 0)
{
lean_object* v_a_5314_; 
v_a_5314_ = lean_ctor_get(v___x_5313_, 0);
lean_inc(v_a_5314_);
lean_dec_ref_known(v___x_5313_, 1);
v_fns_4683_ = v_a_5314_;
goto v___jp_4682_;
}
else
{
lean_object* v_a_5315_; lean_object* v___x_5317_; uint8_t v_isShared_5318_; uint8_t v_isSharedCheck_5322_; 
v_a_5315_ = lean_ctor_get(v___x_5313_, 0);
v_isSharedCheck_5322_ = !lean_is_exclusive(v___x_5313_);
if (v_isSharedCheck_5322_ == 0)
{
v___x_5317_ = v___x_5313_;
v_isShared_5318_ = v_isSharedCheck_5322_;
goto v_resetjp_5316_;
}
else
{
lean_inc(v_a_5315_);
lean_dec(v___x_5313_);
v___x_5317_ = lean_box(0);
v_isShared_5318_ = v_isSharedCheck_5322_;
goto v_resetjp_5316_;
}
v_resetjp_5316_:
{
lean_object* v___x_5320_; 
if (v_isShared_5318_ == 0)
{
v___x_5320_ = v___x_5317_;
goto v_reusejp_5319_;
}
else
{
lean_object* v_reuseFailAlloc_5321_; 
v_reuseFailAlloc_5321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5321_, 0, v_a_5315_);
v___x_5320_ = v_reuseFailAlloc_5321_;
goto v_reusejp_5319_;
}
v_reusejp_5319_:
{
return v___x_5320_;
}
}
}
}
}
}
}
v___jp_5323_:
{
if (v___y_5324_ == 0)
{
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
lean_dec(v_args_4679_);
goto v___jp_4702_;
}
else
{
v___y_5310_ = v___y_5324_;
goto v___jp_5309_;
}
}
v___jp_5325_:
{
if (lean_obj_tag(v_qtraceIdentity_x3f_4739_) == 0)
{
if (v___y_5327_ == 0)
{
if (v___y_5326_ == 0)
{
v___y_5310_ = v___x_5001_;
goto v___jp_5309_;
}
else
{
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
lean_dec(v_args_4679_);
goto v___jp_4702_;
}
}
else
{
v___y_5324_ = v___y_5326_;
goto v___jp_5323_;
}
}
else
{
v___y_5324_ = v___y_5326_;
goto v___jp_5323_;
}
}
v___jp_5328_:
{
if (lean_obj_tag(v_oleanFileName_x3f_4734_) == 0)
{
lean_object* v___x_5330_; lean_object* v___x_5331_; 
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
lean_dec(v_args_4679_);
v___x_5330_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__12));
v___x_5331_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_5330_);
if (lean_obj_tag(v___x_5331_) == 0)
{
lean_object* v___x_5333_; uint8_t v_isShared_5334_; uint8_t v_isSharedCheck_5339_; 
v_isSharedCheck_5339_ = !lean_is_exclusive(v___x_5331_);
if (v_isSharedCheck_5339_ == 0)
{
lean_object* v_unused_5340_; 
v_unused_5340_ = lean_ctor_get(v___x_5331_, 0);
lean_dec(v_unused_5340_);
v___x_5333_ = v___x_5331_;
v_isShared_5334_ = v_isSharedCheck_5339_;
goto v_resetjp_5332_;
}
else
{
lean_dec(v___x_5331_);
v___x_5333_ = lean_box(0);
v_isShared_5334_ = v_isSharedCheck_5339_;
goto v_resetjp_5332_;
}
v_resetjp_5332_:
{
lean_object* v___x_5335_; lean_object* v___x_5337_; 
v___x_5335_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_5334_ == 0)
{
lean_ctor_set(v___x_5333_, 0, v___x_5335_);
v___x_5337_ = v___x_5333_;
goto v_reusejp_5336_;
}
else
{
lean_object* v_reuseFailAlloc_5338_; 
v_reuseFailAlloc_5338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5338_, 0, v___x_5335_);
v___x_5337_ = v_reuseFailAlloc_5338_;
goto v_reusejp_5336_;
}
v_reusejp_5336_:
{
return v___x_5337_;
}
}
}
else
{
lean_object* v_a_5341_; lean_object* v___x_5343_; uint8_t v_isShared_5344_; uint8_t v_isSharedCheck_5348_; 
v_a_5341_ = lean_ctor_get(v___x_5331_, 0);
v_isSharedCheck_5348_ = !lean_is_exclusive(v___x_5331_);
if (v_isSharedCheck_5348_ == 0)
{
v___x_5343_ = v___x_5331_;
v_isShared_5344_ = v_isSharedCheck_5348_;
goto v_resetjp_5342_;
}
else
{
lean_inc(v_a_5341_);
lean_dec(v___x_5331_);
v___x_5343_ = lean_box(0);
v_isShared_5344_ = v_isSharedCheck_5348_;
goto v_resetjp_5342_;
}
v_resetjp_5342_:
{
lean_object* v___x_5346_; 
if (v_isShared_5344_ == 0)
{
v___x_5346_ = v___x_5343_;
goto v_reusejp_5345_;
}
else
{
lean_object* v_reuseFailAlloc_5347_; 
v_reuseFailAlloc_5347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5347_, 0, v_a_5341_);
v___x_5346_ = v_reuseFailAlloc_5347_;
goto v_reusejp_5345_;
}
v_reusejp_5345_:
{
return v___x_5346_;
}
}
}
}
else
{
v___y_5326_ = v___y_5329_;
v___y_5327_ = v_printLibDir_4723_;
goto v___jp_5325_;
}
}
v___jp_5349_:
{
switch(v_component_4726_)
{
case 0:
{
lean_dec_ref(v_forwardedArgs_4725_);
if (lean_obj_tag(v_qcontribReadback_x3f_4740_) == 1)
{
lean_object* v_val_5350_; lean_object* v___x_5351_; 
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
lean_dec(v_args_4679_);
v_val_5350_ = lean_ctor_get(v_qcontribReadback_x3f_4740_, 0);
lean_inc(v_val_5350_);
lean_dec_ref_known(v_qcontribReadback_x3f_4740_, 1);
v___x_5351_ = l_Lean_ModuleUsage_writeReconstructed(v_val_5350_);
if (lean_obj_tag(v___x_5351_) == 0)
{
lean_object* v_a_5352_; lean_object* v___x_5354_; uint8_t v_isShared_5355_; uint8_t v_isSharedCheck_5366_; 
v_a_5352_ = lean_ctor_get(v___x_5351_, 0);
v_isSharedCheck_5366_ = !lean_is_exclusive(v___x_5351_);
if (v_isSharedCheck_5366_ == 0)
{
v___x_5354_ = v___x_5351_;
v_isShared_5355_ = v_isSharedCheck_5366_;
goto v_resetjp_5353_;
}
else
{
lean_inc(v_a_5352_);
lean_dec(v___x_5351_);
v___x_5354_ = lean_box(0);
v_isShared_5355_ = v_isSharedCheck_5366_;
goto v_resetjp_5353_;
}
v_resetjp_5353_:
{
lean_object* v___x_5356_; uint8_t v___x_5357_; 
v___x_5356_ = lean_unsigned_to_nat(0u);
v___x_5357_ = lean_nat_dec_eq(v_a_5352_, v___x_5356_);
lean_dec(v_a_5352_);
if (v___x_5357_ == 0)
{
lean_object* v___x_5358_; lean_object* v___x_5360_; 
v___x_5358_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_5355_ == 0)
{
lean_ctor_set(v___x_5354_, 0, v___x_5358_);
v___x_5360_ = v___x_5354_;
goto v_reusejp_5359_;
}
else
{
lean_object* v_reuseFailAlloc_5361_; 
v_reuseFailAlloc_5361_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5361_, 0, v___x_5358_);
v___x_5360_ = v_reuseFailAlloc_5361_;
goto v_reusejp_5359_;
}
v_reusejp_5359_:
{
return v___x_5360_;
}
}
else
{
lean_object* v___x_5362_; lean_object* v___x_5364_; 
v___x_5362_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_5355_ == 0)
{
lean_ctor_set(v___x_5354_, 0, v___x_5362_);
v___x_5364_ = v___x_5354_;
goto v_reusejp_5363_;
}
else
{
lean_object* v_reuseFailAlloc_5365_; 
v_reuseFailAlloc_5365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5365_, 0, v___x_5362_);
v___x_5364_ = v_reuseFailAlloc_5365_;
goto v_reusejp_5363_;
}
v_reusejp_5363_:
{
return v___x_5364_;
}
}
}
}
else
{
lean_object* v_a_5367_; lean_object* v___x_5369_; uint8_t v_isShared_5370_; uint8_t v_isSharedCheck_5374_; 
v_a_5367_ = lean_ctor_get(v___x_5351_, 0);
v_isSharedCheck_5374_ = !lean_is_exclusive(v___x_5351_);
if (v_isSharedCheck_5374_ == 0)
{
v___x_5369_ = v___x_5351_;
v_isShared_5370_ = v_isSharedCheck_5374_;
goto v_resetjp_5368_;
}
else
{
lean_inc(v_a_5367_);
lean_dec(v___x_5351_);
v___x_5369_ = lean_box(0);
v_isShared_5370_ = v_isSharedCheck_5374_;
goto v_resetjp_5368_;
}
v_resetjp_5368_:
{
lean_object* v___x_5372_; 
if (v_isShared_5370_ == 0)
{
v___x_5372_ = v___x_5369_;
goto v_reusejp_5371_;
}
else
{
lean_object* v_reuseFailAlloc_5373_; 
v_reuseFailAlloc_5373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5373_, 0, v_a_5367_);
v___x_5372_ = v_reuseFailAlloc_5373_;
goto v_reusejp_5371_;
}
v_reusejp_5371_:
{
return v___x_5372_;
}
}
}
}
else
{
lean_dec(v_qcontribReadback_x3f_4740_);
if (lean_obj_tag(v_qtraceFileName_x3f_4735_) == 0)
{
if (lean_obj_tag(v_qkeysFileName_x3f_4737_) == 0)
{
if (lean_obj_tag(v_qcontribFileName_x3f_4736_) == 0)
{
if (lean_obj_tag(v_qtimesFileName_x3f_4738_) == 0)
{
v___y_5326_ = v_printLibDir_4723_;
v___y_5327_ = v_printLibDir_4723_;
goto v___jp_5325_;
}
else
{
v___y_5329_ = v_printLibDir_4723_;
goto v___jp_5328_;
}
}
else
{
v___y_5329_ = v_printLibDir_4723_;
goto v___jp_5328_;
}
}
else
{
v___y_5329_ = v___x_5001_;
goto v___jp_5328_;
}
}
else
{
v___y_5329_ = v___x_5001_;
goto v___jp_5328_;
}
}
}
case 1:
{
lean_object* v___x_5375_; lean_object* v___x_5376_; 
lean_dec_ref(v___x_4776_);
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qcontribReadback_x3f_4740_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
lean_dec(v_args_4679_);
v___x_5375_ = lean_array_to_list(v_forwardedArgs_4725_);
v___x_5376_ = l_Lean_Server_Watchdog_watchdogMain(v___x_5375_);
return v___x_5376_;
}
default: 
{
lean_object* v___x_5377_; 
lean_dec(v_incrHeaderSaveFileName_x3f_4753_);
lean_dec(v_incrLoadFileName_x3f_4752_);
lean_dec(v_incrSaveFileName_x3f_4751_);
lean_dec_ref(v_errorOnKinds_4748_);
lean_dec(v_bcFileName_x3f_4746_);
lean_dec(v_cFileName_x3f_4745_);
lean_dec(v_ileanFileName_x3f_4744_);
lean_dec(v_readsStampsFileName_x3f_4743_);
lean_dec(v_readsFileName_x3f_4741_);
lean_dec(v_qcontribReadback_x3f_4740_);
lean_dec(v_qtraceIdentity_x3f_4739_);
lean_dec(v_qtimesFileName_x3f_4738_);
lean_dec(v_qkeysFileName_x3f_4737_);
lean_dec(v_qcontribFileName_x3f_4736_);
lean_dec(v_qtraceFileName_x3f_4735_);
lean_dec(v_oleanFileName_x3f_4734_);
lean_dec(v_setupFileName_x3f_4733_);
lean_dec(v_rootDir_x3f_4732_);
lean_dec_ref(v_forwardedArgs_4725_);
lean_dec(v_args_4679_);
v___x_5377_ = l_Lean_Server_FileWorker_workerMain(v___x_4776_);
return v___x_5377_;
}
}
}
v___jp_5378_:
{
lean_object* v___x_5379_; lean_object* v_timeout_5380_; lean_object* v___x_5381_; uint8_t v___x_5382_; 
v___x_5379_ = l___private_Lean_Shell_0__Lean_timeout;
v_timeout_5380_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(v___x_4776_, v___x_5379_);
v___x_5381_ = lean_unsigned_to_nat(0u);
v___x_5382_ = lean_nat_dec_eq(v_timeout_5380_, v___x_5381_);
if (v___x_5382_ == 0)
{
size_t v___x_5383_; size_t v___x_5384_; size_t v___x_5385_; lean_object* v___x_5386_; 
v___x_5383_ = lean_usize_of_nat(v_timeout_5380_);
lean_dec(v_timeout_5380_);
v___x_5384_ = ((size_t)1000ULL);
v___x_5385_ = lean_usize_mul(v___x_5383_, v___x_5384_);
v___x_5386_ = lean_internal_set_max_heartbeat(v___x_5385_);
goto v___jp_5349_;
}
else
{
lean_dec(v_timeout_5380_);
goto v___jp_5349_;
}
}
}
else
{
lean_object* v___x_5396_; 
lean_dec_ref(v_opts_4680_);
lean_dec(v_args_4679_);
v___x_5396_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_5396_) == 0)
{
lean_object* v_a_5397_; lean_object* v___x_5398_; 
v_a_5397_ = lean_ctor_get(v___x_5396_, 0);
lean_inc(v_a_5397_);
lean_dec_ref_known(v___x_5396_, 1);
v___x_5398_ = l_Lean_getLibDir(v_a_5397_);
if (lean_obj_tag(v___x_5398_) == 0)
{
lean_object* v_a_5399_; lean_object* v___x_5400_; 
v_a_5399_ = lean_ctor_get(v___x_5398_, 0);
lean_inc(v_a_5399_);
lean_dec_ref_known(v___x_5398_, 1);
v___x_5400_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8(v_a_5399_);
if (lean_obj_tag(v___x_5400_) == 0)
{
lean_object* v___x_5402_; uint8_t v_isShared_5403_; uint8_t v_isSharedCheck_5408_; 
v_isSharedCheck_5408_ = !lean_is_exclusive(v___x_5400_);
if (v_isSharedCheck_5408_ == 0)
{
lean_object* v_unused_5409_; 
v_unused_5409_ = lean_ctor_get(v___x_5400_, 0);
lean_dec(v_unused_5409_);
v___x_5402_ = v___x_5400_;
v_isShared_5403_ = v_isSharedCheck_5408_;
goto v_resetjp_5401_;
}
else
{
lean_dec(v___x_5400_);
v___x_5402_ = lean_box(0);
v_isShared_5403_ = v_isSharedCheck_5408_;
goto v_resetjp_5401_;
}
v_resetjp_5401_:
{
lean_object* v___x_5404_; lean_object* v___x_5406_; 
v___x_5404_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_5403_ == 0)
{
lean_ctor_set(v___x_5402_, 0, v___x_5404_);
v___x_5406_ = v___x_5402_;
goto v_reusejp_5405_;
}
else
{
lean_object* v_reuseFailAlloc_5407_; 
v_reuseFailAlloc_5407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5407_, 0, v___x_5404_);
v___x_5406_ = v_reuseFailAlloc_5407_;
goto v_reusejp_5405_;
}
v_reusejp_5405_:
{
return v___x_5406_;
}
}
}
else
{
lean_object* v_a_5410_; lean_object* v___x_5412_; uint8_t v_isShared_5413_; uint8_t v_isSharedCheck_5417_; 
v_a_5410_ = lean_ctor_get(v___x_5400_, 0);
v_isSharedCheck_5417_ = !lean_is_exclusive(v___x_5400_);
if (v_isSharedCheck_5417_ == 0)
{
v___x_5412_ = v___x_5400_;
v_isShared_5413_ = v_isSharedCheck_5417_;
goto v_resetjp_5411_;
}
else
{
lean_inc(v_a_5410_);
lean_dec(v___x_5400_);
v___x_5412_ = lean_box(0);
v_isShared_5413_ = v_isSharedCheck_5417_;
goto v_resetjp_5411_;
}
v_resetjp_5411_:
{
lean_object* v___x_5415_; 
if (v_isShared_5413_ == 0)
{
v___x_5415_ = v___x_5412_;
goto v_reusejp_5414_;
}
else
{
lean_object* v_reuseFailAlloc_5416_; 
v_reuseFailAlloc_5416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5416_, 0, v_a_5410_);
v___x_5415_ = v_reuseFailAlloc_5416_;
goto v_reusejp_5414_;
}
v_reusejp_5414_:
{
return v___x_5415_;
}
}
}
}
else
{
lean_object* v_a_5418_; lean_object* v___x_5420_; uint8_t v_isShared_5421_; uint8_t v_isSharedCheck_5425_; 
v_a_5418_ = lean_ctor_get(v___x_5398_, 0);
v_isSharedCheck_5425_ = !lean_is_exclusive(v___x_5398_);
if (v_isSharedCheck_5425_ == 0)
{
v___x_5420_ = v___x_5398_;
v_isShared_5421_ = v_isSharedCheck_5425_;
goto v_resetjp_5419_;
}
else
{
lean_inc(v_a_5418_);
lean_dec(v___x_5398_);
v___x_5420_ = lean_box(0);
v_isShared_5421_ = v_isSharedCheck_5425_;
goto v_resetjp_5419_;
}
v_resetjp_5419_:
{
lean_object* v___x_5423_; 
if (v_isShared_5421_ == 0)
{
v___x_5423_ = v___x_5420_;
goto v_reusejp_5422_;
}
else
{
lean_object* v_reuseFailAlloc_5424_; 
v_reuseFailAlloc_5424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5424_, 0, v_a_5418_);
v___x_5423_ = v_reuseFailAlloc_5424_;
goto v_reusejp_5422_;
}
v_reusejp_5422_:
{
return v___x_5423_;
}
}
}
}
else
{
lean_object* v_a_5426_; lean_object* v___x_5428_; uint8_t v_isShared_5429_; uint8_t v_isSharedCheck_5433_; 
v_a_5426_ = lean_ctor_get(v___x_5396_, 0);
v_isSharedCheck_5433_ = !lean_is_exclusive(v___x_5396_);
if (v_isSharedCheck_5433_ == 0)
{
v___x_5428_ = v___x_5396_;
v_isShared_5429_ = v_isSharedCheck_5433_;
goto v_resetjp_5427_;
}
else
{
lean_inc(v_a_5426_);
lean_dec(v___x_5396_);
v___x_5428_ = lean_box(0);
v_isShared_5429_ = v_isSharedCheck_5433_;
goto v_resetjp_5427_;
}
v_resetjp_5427_:
{
lean_object* v___x_5431_; 
if (v_isShared_5429_ == 0)
{
v___x_5431_ = v___x_5428_;
goto v_reusejp_5430_;
}
else
{
lean_object* v_reuseFailAlloc_5432_; 
v_reuseFailAlloc_5432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5432_, 0, v_a_5426_);
v___x_5431_ = v_reuseFailAlloc_5432_;
goto v_reusejp_5430_;
}
v_reusejp_5430_:
{
return v___x_5431_;
}
}
}
}
}
else
{
lean_object* v___x_5434_; 
lean_dec_ref(v_opts_4680_);
lean_dec(v_args_4679_);
v___x_5434_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_5434_) == 0)
{
lean_object* v_a_5435_; lean_object* v___x_5436_; 
v_a_5435_ = lean_ctor_get(v___x_5434_, 0);
lean_inc(v_a_5435_);
lean_dec_ref_known(v___x_5434_, 1);
v___x_5436_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__8(v_a_5435_);
if (lean_obj_tag(v___x_5436_) == 0)
{
lean_object* v___x_5438_; uint8_t v_isShared_5439_; uint8_t v_isSharedCheck_5444_; 
v_isSharedCheck_5444_ = !lean_is_exclusive(v___x_5436_);
if (v_isSharedCheck_5444_ == 0)
{
lean_object* v_unused_5445_; 
v_unused_5445_ = lean_ctor_get(v___x_5436_, 0);
lean_dec(v_unused_5445_);
v___x_5438_ = v___x_5436_;
v_isShared_5439_ = v_isSharedCheck_5444_;
goto v_resetjp_5437_;
}
else
{
lean_dec(v___x_5436_);
v___x_5438_ = lean_box(0);
v_isShared_5439_ = v_isSharedCheck_5444_;
goto v_resetjp_5437_;
}
v_resetjp_5437_:
{
lean_object* v___x_5440_; lean_object* v___x_5442_; 
v___x_5440_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_5439_ == 0)
{
lean_ctor_set(v___x_5438_, 0, v___x_5440_);
v___x_5442_ = v___x_5438_;
goto v_reusejp_5441_;
}
else
{
lean_object* v_reuseFailAlloc_5443_; 
v_reuseFailAlloc_5443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5443_, 0, v___x_5440_);
v___x_5442_ = v_reuseFailAlloc_5443_;
goto v_reusejp_5441_;
}
v_reusejp_5441_:
{
return v___x_5442_;
}
}
}
else
{
lean_object* v_a_5446_; lean_object* v___x_5448_; uint8_t v_isShared_5449_; uint8_t v_isSharedCheck_5453_; 
v_a_5446_ = lean_ctor_get(v___x_5436_, 0);
v_isSharedCheck_5453_ = !lean_is_exclusive(v___x_5436_);
if (v_isSharedCheck_5453_ == 0)
{
v___x_5448_ = v___x_5436_;
v_isShared_5449_ = v_isSharedCheck_5453_;
goto v_resetjp_5447_;
}
else
{
lean_inc(v_a_5446_);
lean_dec(v___x_5436_);
v___x_5448_ = lean_box(0);
v_isShared_5449_ = v_isSharedCheck_5453_;
goto v_resetjp_5447_;
}
v_resetjp_5447_:
{
lean_object* v___x_5451_; 
if (v_isShared_5449_ == 0)
{
v___x_5451_ = v___x_5448_;
goto v_reusejp_5450_;
}
else
{
lean_object* v_reuseFailAlloc_5452_; 
v_reuseFailAlloc_5452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5452_, 0, v_a_5446_);
v___x_5451_ = v_reuseFailAlloc_5452_;
goto v_reusejp_5450_;
}
v_reusejp_5450_:
{
return v___x_5451_;
}
}
}
}
else
{
lean_object* v_a_5454_; lean_object* v___x_5456_; uint8_t v_isShared_5457_; uint8_t v_isSharedCheck_5461_; 
v_a_5454_ = lean_ctor_get(v___x_5434_, 0);
v_isSharedCheck_5461_ = !lean_is_exclusive(v___x_5434_);
if (v_isSharedCheck_5461_ == 0)
{
v___x_5456_ = v___x_5434_;
v_isShared_5457_ = v_isSharedCheck_5461_;
goto v_resetjp_5455_;
}
else
{
lean_inc(v_a_5454_);
lean_dec(v___x_5434_);
v___x_5456_ = lean_box(0);
v_isShared_5457_ = v_isSharedCheck_5461_;
goto v_resetjp_5455_;
}
v_resetjp_5455_:
{
lean_object* v___x_5459_; 
if (v_isShared_5457_ == 0)
{
v___x_5459_ = v___x_5456_;
goto v_reusejp_5458_;
}
else
{
lean_object* v_reuseFailAlloc_5460_; 
v_reuseFailAlloc_5460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5460_, 0, v_a_5454_);
v___x_5459_ = v_reuseFailAlloc_5460_;
goto v_reusejp_5458_;
}
v_reusejp_5458_:
{
return v___x_5459_;
}
}
}
}
v___jp_4682_:
{
lean_object* v___x_4684_; 
v___x_4684_ = l_Lean_printImportsJson(v_fns_4683_);
if (lean_obj_tag(v___x_4684_) == 0)
{
lean_object* v___x_4686_; uint8_t v_isShared_4687_; uint8_t v_isSharedCheck_4692_; 
v_isSharedCheck_4692_ = !lean_is_exclusive(v___x_4684_);
if (v_isSharedCheck_4692_ == 0)
{
lean_object* v_unused_4693_; 
v_unused_4693_ = lean_ctor_get(v___x_4684_, 0);
lean_dec(v_unused_4693_);
v___x_4686_ = v___x_4684_;
v_isShared_4687_ = v_isSharedCheck_4692_;
goto v_resetjp_4685_;
}
else
{
lean_dec(v___x_4684_);
v___x_4686_ = lean_box(0);
v_isShared_4687_ = v_isSharedCheck_4692_;
goto v_resetjp_4685_;
}
v_resetjp_4685_:
{
lean_object* v___x_4688_; lean_object* v___x_4690_; 
v___x_4688_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2;
if (v_isShared_4687_ == 0)
{
lean_ctor_set(v___x_4686_, 0, v___x_4688_);
v___x_4690_ = v___x_4686_;
goto v_reusejp_4689_;
}
else
{
lean_object* v_reuseFailAlloc_4691_; 
v_reuseFailAlloc_4691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4691_, 0, v___x_4688_);
v___x_4690_ = v_reuseFailAlloc_4691_;
goto v_reusejp_4689_;
}
v_reusejp_4689_:
{
return v___x_4690_;
}
}
}
else
{
lean_object* v_a_4694_; lean_object* v___x_4696_; uint8_t v_isShared_4697_; uint8_t v_isSharedCheck_4701_; 
v_a_4694_ = lean_ctor_get(v___x_4684_, 0);
v_isSharedCheck_4701_ = !lean_is_exclusive(v___x_4684_);
if (v_isSharedCheck_4701_ == 0)
{
v___x_4696_ = v___x_4684_;
v_isShared_4697_ = v_isSharedCheck_4701_;
goto v_resetjp_4695_;
}
else
{
lean_inc(v_a_4694_);
lean_dec(v___x_4684_);
v___x_4696_ = lean_box(0);
v_isShared_4697_ = v_isSharedCheck_4701_;
goto v_resetjp_4695_;
}
v_resetjp_4695_:
{
lean_object* v___x_4699_; 
if (v_isShared_4697_ == 0)
{
v___x_4699_ = v___x_4696_;
goto v_reusejp_4698_;
}
else
{
lean_object* v_reuseFailAlloc_4700_; 
v_reuseFailAlloc_4700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4700_, 0, v_a_4694_);
v___x_4699_ = v_reuseFailAlloc_4700_;
goto v_reusejp_4698_;
}
v_reusejp_4698_:
{
return v___x_4699_;
}
}
}
}
v___jp_4702_:
{
lean_object* v___x_4703_; lean_object* v___x_4704_; 
v___x_4703_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__0));
v___x_4704_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_4703_);
if (lean_obj_tag(v___x_4704_) == 0)
{
lean_object* v___x_4706_; uint8_t v_isShared_4707_; uint8_t v_isSharedCheck_4712_; 
v_isSharedCheck_4712_ = !lean_is_exclusive(v___x_4704_);
if (v_isSharedCheck_4712_ == 0)
{
lean_object* v_unused_4713_; 
v_unused_4713_ = lean_ctor_get(v___x_4704_, 0);
lean_dec(v_unused_4713_);
v___x_4706_ = v___x_4704_;
v_isShared_4707_ = v_isSharedCheck_4712_;
goto v_resetjp_4705_;
}
else
{
lean_dec(v___x_4704_);
v___x_4706_ = lean_box(0);
v_isShared_4707_ = v_isSharedCheck_4712_;
goto v_resetjp_4705_;
}
v_resetjp_4705_:
{
lean_object* v___x_4708_; lean_object* v___x_4710_; 
v___x_4708_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_4707_ == 0)
{
lean_ctor_set(v___x_4706_, 0, v___x_4708_);
v___x_4710_ = v___x_4706_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v___x_4708_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
else
{
lean_object* v_a_4714_; lean_object* v___x_4716_; uint8_t v_isShared_4717_; uint8_t v_isSharedCheck_4721_; 
v_a_4714_ = lean_ctor_get(v___x_4704_, 0);
v_isSharedCheck_4721_ = !lean_is_exclusive(v___x_4704_);
if (v_isSharedCheck_4721_ == 0)
{
v___x_4716_ = v___x_4704_;
v_isShared_4717_ = v_isSharedCheck_4721_;
goto v_resetjp_4715_;
}
else
{
lean_inc(v_a_4714_);
lean_dec(v___x_4704_);
v___x_4716_ = lean_box(0);
v_isShared_4717_ = v_isSharedCheck_4721_;
goto v_resetjp_4715_;
}
v_resetjp_4715_:
{
lean_object* v___x_4719_; 
if (v_isShared_4717_ == 0)
{
v___x_4719_ = v___x_4716_;
goto v_reusejp_4718_;
}
else
{
lean_object* v_reuseFailAlloc_4720_; 
v_reuseFailAlloc_4720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4720_, 0, v_a_4714_);
v___x_4719_ = v_reuseFailAlloc_4720_;
goto v_reusejp_4718_;
}
v_reusejp_4718_:
{
return v___x_4719_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___boxed(lean_object* v_args_5462_, lean_object* v_opts_5463_, lean_object* v_a_5464_){
_start:
{
lean_object* v_res_5465_; 
v_res_5465_ = lean_shell_main(v_args_5462_, v_opts_5463_);
return v_res_5465_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7(lean_object* v_val_5466_, lean_object* v_inst_5467_, lean_object* v_R_5468_, lean_object* v_a_5469_, lean_object* v_b_5470_, lean_object* v_c_5471_){
_start:
{
lean_object* v___x_5472_; 
v___x_5472_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___redArg(v_val_5466_, v_a_5469_, v_b_5470_);
return v___x_5472_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7___boxed(lean_object* v_val_5473_, lean_object* v_inst_5474_, lean_object* v_R_5475_, lean_object* v_a_5476_, lean_object* v_b_5477_, lean_object* v_c_5478_){
_start:
{
lean_object* v_res_5479_; 
v_res_5479_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__7(v_val_5473_, v_inst_5474_, v_R_5475_, v_a_5476_, v_b_5477_, v_c_5478_);
lean_dec(v_b_5477_);
lean_dec_ref(v_val_5473_);
return v_res_5479_;
}
}
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_ParseImportsFast(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Watchdog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_FileWorker(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lossy(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_Process(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ReadRecord(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_RuntimeDigest(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsageSlices(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileWorker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Process(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Shell_0__Lean_shortVersionString = _init_l___private_Lean_Shell_0__Lean_shortVersionString();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_shortVersionString);
l___private_Lean_Shell_0__Lean_featuresString = _init_l___private_Lean_Shell_0__Lean_featuresString();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_featuresString);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_maxMemory = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_maxMemory);
lean_dec_ref(res);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_timeout = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_timeout);
lean_dec_ref(res);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_verbose = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_verbose);
lean_dec_ref(res);
l___private_Lean_Shell_0__Lean_defaultTrustLevel = _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel();
l___private_Lean_Shell_0__Lean_defaultNumThreads = _init_l___private_Lean_Shell_0__Lean_defaultNumThreads();
l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1);
l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1);
l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lean_Elab_ParseImportsFast(uint8_t builtin);
lean_object* initialize_Lean_Server_Watchdog(uint8_t builtin);
lean_object* initialize_Lean_Server_FileWorker(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lossy(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Std_Async_Process(uint8_t builtin);
lean_object* initialize_Lean_Util_ReadRecord(uint8_t builtin);
lean_object* initialize_Lean_Util_ToolchainDigest(uint8_t builtin);
lean_object* initialize_Lean_Util_RuntimeDigest(uint8_t builtin);
lean_object* initialize_Lean_Util_UsageSlices(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_FileWorker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_Process(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ToolchainDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsageSlices(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Shell(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Shell(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Shell(builtin);
}
#ifdef __cplusplus
}
#endif
