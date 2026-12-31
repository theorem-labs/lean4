// Lean compiler output
// Module: Lake.CLI.Serve
// Imports: public import Lake.Load.Config public import Lake.Build.Context public import Lake.Build.Job.Monad public import Lake.Util.Exit import Lake.Build.Run import Lake.Build.Module import Lake.Build.Common import Lake.Load.Package import Lake.Load.Lean.Elab import Lake.Load.Workspace import Lake.Util.FilePath import Lake.Util.IO import Lake.Util.Proc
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
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_relPathFrom(lean_object*, lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_System_FilePath_components(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lake_Package_findTargetModule_x3f(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_System_FilePath_readDir___boxed(lean_object*, lean_object*);
lean_object* l_EIO_toBaseIO___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_System_FilePath_pathExists___boxed(lean_object*, lean_object*);
lean_object* l_instMonadExceptOfEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_IO_FS_realPath___boxed(lean_object*, lean_object*);
lean_object* l_System_FilePath_symlinkMetadata___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lake_fetchModuleOutputs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lake_Module_hasMissingRecordedOutputs(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_get_stderr();
lean_object* l_Lake_logToStream(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lake_OutStream_logEntry(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lake_resolvePath(lean_object*);
lean_object* l_Lake_realConfigFile(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_Lake_OutStream_get(lean_object*);
uint8_t l_Lake_AnsiMode_isEnabled(lean_object*, uint8_t);
lean_object* l_Lake_loadWorkspace(lean_object*, lean_object*);
lean_object* l_Lake_setupServerModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Workspace_runBuild___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instToJsonModuleSetup_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
extern lean_object* l_Lake_configModuleName;
lean_object* l_Lean_Plugin_ofFilePath(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_spawnProc(lean_object*, uint8_t);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object*);
lean_object* l_Lake_BuildConfig_asReader(lean_object*);
lean_object* l_Lake_Workspace_readPlants(lean_object*);
lean_object* l_Lake_Workspace_runFetchMWithLockHeld___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Workspace_withBuildLock___redArg(lean_object*, lean_object*);
lean_object* l_Lake_loadWorkspace___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_LoggerIO_captureLog___redArg(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Lake_commitRecordsDirs(lean_object*, lean_object*);
uint8_t l_Lake_Log_maxLv(lean_object*);
uint8_t l_Lake_instOrdLogLevel_ord(uint8_t, uint8_t);
lean_object* l_Lake_Env_baseVars(lean_object*);
lean_object* l_Lake_Log_toString(lean_object*);
LEAN_EXPORT uint32_t l_Lake_noConfigFileCode;
static const lean_string_object l_Lake_invalidConfigEnvVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_INVALID_CONFIG"};
static const lean_object* l_Lake_invalidConfigEnvVar___closed__0 = (const lean_object*)&l_Lake_invalidConfigEnvVar___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_invalidConfigEnvVar = (const lean_object*)&l_Lake_invalidConfigEnvVar___closed__0_value;
static lean_once_cell_t l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lake.CLI.Serve"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "_private.Lake.CLI.Serve.0.Lake.setupFile.print!"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__1 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Failed to print `setup-file` result: "};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__2 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__2_value;
LEAN_EXPORT uint32_t l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "_private.Lake.CLI.Serve.0.Lake.setupFile.eprint!"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Failed to print `setup-file` error: "};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__1 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "\nOriginal error:\n"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__2 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setupFile___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setupFile___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_setupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 97, .m_capacity = 97, .m_length = 96, .m_data = "Failed to configure the Lake workspace. Please restart the server after fixing the error above.\n"};
static const lean_object* l_Lake_setupFile___closed__0 = (const lean_object*)&l_Lake_setupFile___closed__0_value;
static const lean_string_object l_Lake_setupFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "error: "};
static const lean_object* l_Lake_setupFile___closed__1 = (const lean_object*)&l_Lake_setupFile___closed__1_value;
static const lean_string_object l_Lake_setupFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "\nFailed to build module dependencies.\n"};
static const lean_object* l_Lake_setupFile___closed__2 = (const lean_object*)&l_Lake_setupFile___closed__2_value;
static const lean_string_object l_Lake_setupFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Failed to load the Lake workspace.\n"};
static const lean_object* l_Lake_setupFile___closed__3 = (const lean_object*)&l_Lake_setupFile___closed__3_value;
static const lean_array_object l_Lake_setupFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_setupFile___closed__4 = (const lean_object*)&l_Lake_setupFile___closed__4_value;
LEAN_EXPORT uint32_t l_Lake_setupFile(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setupFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__14(lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__5(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___boxed(lean_object**);
static const lean_closure_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_str___override, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___closed__0 = (const lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_anyTracedModule(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_anyTracedModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Package_tracedModules___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_tracedModules___closed__0 = (const lean_object*)&l_Lake_Package_tracedModules___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_serve___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l_Lake_serve___lam__0___closed__0 = (const lean_object*)&l_Lake_serve___lam__0___closed__0_value;
static lean_once_cell_t l_Lake_serve___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_serve___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lake_serve___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_serve___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__1(lean_object*, uint8_t, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_serve_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_serve_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_serve___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "build failed"};
static const lean_object* l_Lake_serve___closed__0 = (const lean_object*)&l_Lake_serve___closed__0_value;
static lean_once_cell_t l_Lake_serve___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_serve___closed__1;
static const lean_ctor_object l_Lake_serve___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_serve___closed__2 = (const lean_object*)&l_Lake_serve___closed__2_value;
static const lean_string_object l_Lake_serve___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "--server"};
static const lean_object* l_Lake_serve___closed__3 = (const lean_object*)&l_Lake_serve___closed__3_value;
static const lean_array_object l_Lake_serve___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lake_serve___closed__3_value)}};
static const lean_object* l_Lake_serve___closed__4 = (const lean_object*)&l_Lake_serve___closed__4_value;
static const lean_string_object l_Lake_serve___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "fetch server indexes"};
static const lean_object* l_Lake_serve___closed__5 = (const lean_object*)&l_Lake_serve___closed__5_value;
static const lean_ctor_object l_Lake_serve___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(3, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_serve___closed__6 = (const lean_object*)&l_Lake_serve___closed__6_value;
static const lean_ctor_object l_Lake_serve___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 16, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_serve___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_serve___closed__7 = (const lean_object*)&l_Lake_serve___closed__7_value;
static const lean_string_object l_Lake_serve___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 81, .m_capacity = 81, .m_length = 80, .m_data = "warning: package configuration has errors, falling back to plain `lean --server`"};
static const lean_object* l_Lake_serve___closed__8 = (const lean_object*)&l_Lake_serve___closed__8_value;
LEAN_EXPORT lean_object* l_Lake_serve(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_serve___boxed(lean_object*, lean_object*, lean_object*);
static uint32_t _init_l_Lake_noConfigFileCode(void){
_start:
{
uint32_t v___x_1_; 
v___x_1_ = 2;
return v___x_1_;
}
}
static lean_object* _init_l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___closed__0(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_box(0);
v___x_5_ = l_instMonadBaseIO;
v___x_6_ = l_instInhabitedOfMonad___redArg(v___x_5_, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1(lean_object* v_msg_7_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_286__overap_10_; lean_object* v___x_11_; 
v___x_9_ = lean_obj_once(&l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___closed__0, &l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___closed__0_once, _init_l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___closed__0);
v___x_286__overap_10_ = lean_panic_fn_borrowed(v___x_9_, v_msg_7_);
v___x_11_ = lean_apply_1(v___x_286__overap_10_, lean_box(0));
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1___boxed(lean_object* v_msg_12_, lean_object* v___y_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1(v_msg_12_);
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0_spec__0(lean_object* v_s_15_){
_start:
{
lean_object* v___x_17_; lean_object* v_putStr_18_; lean_object* v___x_19_; 
v___x_17_ = lean_get_stdout();
v_putStr_18_ = lean_ctor_get(v___x_17_, 4);
lean_inc_ref(v_putStr_18_);
lean_dec_ref(v___x_17_);
v___x_19_ = lean_apply_2(v_putStr_18_, v_s_15_, lean_box(0));
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0_spec__0___boxed(lean_object* v_s_20_, lean_object* v_a_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0_spec__0(v_s_20_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0(lean_object* v_s_23_){
_start:
{
uint32_t v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_25_ = 10;
v___x_26_ = lean_string_push(v_s_23_, v___x_25_);
v___x_27_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0_spec__0(v___x_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0___boxed(lean_object* v_s_28_, lean_object* v_a_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0(v_s_28_);
return v_res_30_;
}
}
LEAN_EXPORT uint32_t l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21(lean_object* v_msg_34_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_IO_println___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__0(v_msg_34_);
if (lean_obj_tag(v___x_36_) == 0)
{
uint32_t v___x_37_; 
lean_dec_ref_known(v___x_36_, 1);
v___x_37_ = 0;
return v___x_37_;
}
else
{
lean_object* v_a_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint32_t v___x_48_; 
v_a_38_ = lean_ctor_get(v___x_36_, 0);
lean_inc(v_a_38_);
lean_dec_ref_known(v___x_36_, 1);
v___x_39_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__0));
v___x_40_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__1));
v___x_41_ = lean_unsigned_to_nat(84u);
v___x_42_ = lean_unsigned_to_nat(6u);
v___x_43_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__2));
v___x_44_ = lean_io_error_to_string(v_a_38_);
v___x_45_ = lean_string_append(v___x_43_, v___x_44_);
lean_dec_ref(v___x_44_);
v___x_46_ = l_mkPanicMessageWithDecl(v___x_39_, v___x_40_, v___x_41_, v___x_42_, v___x_45_);
lean_dec_ref(v___x_45_);
v___x_47_ = l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1(v___x_46_);
v___x_48_ = 1;
return v___x_48_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___boxed(lean_object* v_msg_49_, lean_object* v_a_50_){
_start:
{
uint32_t v_res_51_; lean_object* v_r_52_; 
v_res_51_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21(v_msg_49_);
v_r_52_ = lean_box_uint32(v_res_51_);
return v_r_52_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0(lean_object* v_s_53_){
_start:
{
lean_object* v___x_55_; lean_object* v_putStr_56_; lean_object* v___x_57_; 
v___x_55_ = lean_get_stderr();
v_putStr_56_ = lean_ctor_get(v___x_55_, 4);
lean_inc_ref(v_putStr_56_);
lean_dec_ref(v___x_55_);
v___x_57_ = lean_apply_2(v_putStr_56_, v_s_53_, lean_box(0));
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0___boxed(lean_object* v_s_58_, lean_object* v_a_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0(v_s_58_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(lean_object* v_msg_64_){
_start:
{
lean_object* v___x_66_; 
lean_inc_ref(v_msg_64_);
v___x_66_ = l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0(v_msg_64_);
if (lean_obj_tag(v___x_66_) == 0)
{
lean_object* v_a_67_; 
lean_dec_ref(v_msg_64_);
v_a_67_ = lean_ctor_get(v___x_66_, 0);
lean_inc(v_a_67_);
lean_dec_ref_known(v___x_66_, 1);
return v_a_67_;
}
else
{
lean_object* v_a_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v_a_68_ = lean_ctor_get(v___x_66_, 0);
lean_inc(v_a_68_);
lean_dec_ref_known(v___x_66_, 1);
v___x_69_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21___closed__0));
v___x_70_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__0));
v___x_71_ = lean_unsigned_to_nat(88u);
v___x_72_ = lean_unsigned_to_nat(6u);
v___x_73_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__1));
v___x_74_ = lean_io_error_to_string(v_a_68_);
v___x_75_ = lean_string_append(v___x_73_, v___x_74_);
lean_dec_ref(v___x_74_);
v___x_76_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___closed__2));
v___x_77_ = lean_string_append(v___x_75_, v___x_76_);
v___x_78_ = lean_string_append(v___x_77_, v_msg_64_);
lean_dec_ref(v_msg_64_);
v___x_79_ = l_mkPanicMessageWithDecl(v___x_69_, v___x_70_, v___x_71_, v___x_72_, v___x_78_);
lean_dec_ref(v___x_78_);
v___x_80_ = l_panic___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_print_x21_spec__1(v___x_79_);
return v___x_80_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21___boxed(lean_object* v_msg_81_, lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(v_msg_81_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_setupFile___lam__0(lean_object* v_val_84_, uint8_t v_outLv_85_, uint8_t v_val_86_, lean_object* v_e_87_){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = l_Lake_logToStream(v_e_87_, v_val_84_, v_outLv_85_, v_val_86_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_setupFile___lam__0___boxed(lean_object* v_val_90_, lean_object* v_outLv_91_, lean_object* v_val_92_, lean_object* v_e_93_, lean_object* v___y_94_){
_start:
{
uint8_t v_outLv_boxed_95_; uint8_t v_val_1125__boxed_96_; lean_object* v_res_97_; 
v_outLv_boxed_95_ = lean_unbox(v_outLv_91_);
v_val_1125__boxed_96_ = lean_unbox(v_val_92_);
v_res_97_ = l_Lake_setupFile___lam__0(v_val_90_, v_outLv_boxed_95_, v_val_1125__boxed_96_, v_e_93_);
lean_dec_ref(v_e_93_);
return v_res_97_;
}
}
LEAN_EXPORT uint32_t l_Lake_setupFile(lean_object* v_loadConfig_104_, lean_object* v_leanFile_105_, lean_object* v_header_x3f_106_, lean_object* v_buildConfig_107_){
_start:
{
lean_object* v___x_109_; lean_object* v_lakeEnv_110_; lean_object* v_configFile_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
lean_inc_ref(v_leanFile_105_);
v___x_109_ = l_Lake_resolvePath(v_leanFile_105_);
v_lakeEnv_110_ = lean_ctor_get(v_loadConfig_104_, 0);
v_configFile_111_ = lean_ctor_get(v_loadConfig_104_, 8);
lean_inc_ref(v_configFile_111_);
v___x_112_ = l_Lake_realConfigFile(v_configFile_111_);
v___x_113_ = lean_string_utf8_byte_size(v___x_112_);
v___x_114_ = lean_unsigned_to_nat(0u);
v___x_115_ = lean_nat_dec_eq(v___x_113_, v___x_114_);
if (v___x_115_ == 0)
{
uint8_t v___x_116_; 
v___x_116_ = lean_string_dec_eq(v___x_112_, v___x_109_);
lean_dec_ref(v___x_112_);
if (v___x_116_ == 0)
{
lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_117_ = ((lean_object*)(l_Lake_invalidConfigEnvVar___closed__0));
v___x_118_ = lean_io_getenv(v___x_117_);
if (lean_obj_tag(v___x_118_) == 1)
{
lean_object* v_val_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; uint32_t v___x_123_; 
lean_dec_ref(v___x_109_);
lean_dec_ref(v_buildConfig_107_);
lean_dec(v_header_x3f_106_);
lean_dec_ref(v_leanFile_105_);
lean_dec_ref(v_loadConfig_104_);
v_val_119_ = lean_ctor_get(v___x_118_, 0);
lean_inc(v_val_119_);
lean_dec_ref_known(v___x_118_, 1);
v___x_120_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(v_val_119_);
v___x_121_ = ((lean_object*)(l_Lake_setupFile___closed__0));
v___x_122_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(v___x_121_);
v___x_123_ = 1;
return v___x_123_;
}
else
{
lean_object* v_toLogConfig_124_; uint8_t v_outLv_125_; uint8_t v_ansiMode_126_; lean_object* v_out_127_; lean_object* v___x_128_; uint8_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___f_132_; lean_object* v___x_133_; 
lean_dec(v___x_118_);
v_toLogConfig_124_ = lean_ctor_get(v_buildConfig_107_, 0);
v_outLv_125_ = lean_ctor_get_uint8(v_toLogConfig_124_, sizeof(void*)*1 + 1);
v_ansiMode_126_ = lean_ctor_get_uint8(v_toLogConfig_124_, sizeof(void*)*1 + 2);
v_out_127_ = lean_ctor_get(v_toLogConfig_124_, 0);
v___x_128_ = l_Lake_OutStream_get(v_out_127_);
lean_inc_ref(v___x_128_);
v___x_129_ = l_Lake_AnsiMode_isEnabled(v___x_128_, v_ansiMode_126_);
v___x_130_ = lean_box(v_outLv_125_);
v___x_131_ = lean_box(v___x_129_);
v___f_132_ = lean_alloc_closure((void*)(l_Lake_setupFile___lam__0___boxed), 5, 3);
lean_closure_set(v___f_132_, 0, v___x_128_);
lean_closure_set(v___f_132_, 1, v___x_130_);
lean_closure_set(v___f_132_, 2, v___x_131_);
v___x_133_ = l_Lake_loadWorkspace(v_loadConfig_104_, v___f_132_);
lean_dec_ref(v___f_132_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v_a_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc(v_a_134_);
lean_dec_ref_known(v___x_133_, 1);
v___x_135_ = lean_alloc_closure((void*)(l_Lake_setupServerModule___boxed), 10, 3);
lean_closure_set(v___x_135_, 0, v_leanFile_105_);
lean_closure_set(v___x_135_, 1, v___x_109_);
lean_closure_set(v___x_135_, 2, v_header_x3f_106_);
v___x_136_ = l_Lake_Workspace_runBuild___redArg(v_a_134_, v___x_135_, v_buildConfig_107_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v_a_137_; lean_object* v___x_138_; lean_object* v___x_139_; uint32_t v___x_140_; 
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
lean_dec_ref_known(v___x_136_, 1);
v___x_138_ = l_Lean_instToJsonModuleSetup_toJson(v_a_137_);
v___x_139_ = l_Lean_Json_compress(v___x_138_);
v___x_140_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21(v___x_139_);
return v___x_140_;
}
else
{
lean_object* v_a_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; uint32_t v___x_148_; 
v_a_141_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_141_);
lean_dec_ref_known(v___x_136_, 1);
v___x_142_ = ((lean_object*)(l_Lake_setupFile___closed__1));
v___x_143_ = lean_io_error_to_string(v_a_141_);
v___x_144_ = lean_string_append(v___x_142_, v___x_143_);
lean_dec_ref(v___x_143_);
v___x_145_ = ((lean_object*)(l_Lake_setupFile___closed__2));
v___x_146_ = lean_string_append(v___x_144_, v___x_145_);
v___x_147_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(v___x_146_);
v___x_148_ = 1;
return v___x_148_;
}
}
else
{
lean_object* v___x_149_; lean_object* v___x_150_; uint32_t v___x_151_; 
lean_dec_ref_known(v___x_133_, 1);
lean_dec_ref(v___x_109_);
lean_dec_ref(v_buildConfig_107_);
lean_dec(v_header_x3f_106_);
lean_dec_ref(v_leanFile_105_);
v___x_149_ = ((lean_object*)(l_Lake_setupFile___closed__3));
v___x_150_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21(v___x_149_);
v___x_151_ = 1;
return v___x_151_;
}
}
}
else
{
lean_object* v_lake_152_; lean_object* v_sharedDynlib_153_; lean_object* v_path_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; uint32_t v___x_166_; 
lean_inc_ref(v_lakeEnv_110_);
lean_dec_ref(v___x_109_);
lean_dec_ref(v_buildConfig_107_);
lean_dec(v_header_x3f_106_);
lean_dec_ref(v_leanFile_105_);
lean_dec_ref(v_loadConfig_104_);
v_lake_152_ = lean_ctor_get(v_lakeEnv_110_, 0);
lean_inc_ref(v_lake_152_);
lean_dec_ref(v_lakeEnv_110_);
v_sharedDynlib_153_ = lean_ctor_get(v_lake_152_, 4);
lean_inc_ref(v_sharedDynlib_153_);
lean_dec_ref(v_lake_152_);
v_path_154_ = lean_ctor_get(v_sharedDynlib_153_, 0);
lean_inc_ref(v_path_154_);
lean_dec_ref(v_sharedDynlib_153_);
v___x_155_ = l_Lake_configModuleName;
v___x_156_ = lean_box(0);
v___x_157_ = lean_box(1);
v___x_158_ = ((lean_object*)(l_Lake_setupFile___closed__4));
v___x_159_ = l_Lean_Plugin_ofFilePath(v_path_154_);
v___x_160_ = lean_unsigned_to_nat(1u);
v___x_161_ = lean_mk_empty_array_with_capacity(v___x_160_);
v___x_162_ = lean_array_push(v___x_161_, v___x_159_);
v___x_163_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_163_, 0, v___x_155_);
lean_ctor_set(v___x_163_, 1, v___x_156_);
lean_ctor_set(v___x_163_, 2, v___x_156_);
lean_ctor_set(v___x_163_, 3, v___x_157_);
lean_ctor_set(v___x_163_, 4, v___x_158_);
lean_ctor_set(v___x_163_, 5, v___x_162_);
lean_ctor_set(v___x_163_, 6, v___x_157_);
lean_ctor_set(v___x_163_, 7, v___x_156_);
lean_ctor_set_uint8(v___x_163_, sizeof(void*)*8, v___x_115_);
lean_ctor_set_uint8(v___x_163_, sizeof(void*)*8 + 1, v___x_115_);
v___x_164_ = l_Lean_instToJsonModuleSetup_toJson(v___x_163_);
v___x_165_ = l_Lean_Json_compress(v___x_164_);
v___x_166_ = l___private_Lake_CLI_Serve_0__Lake_setupFile_print_x21(v___x_165_);
return v___x_166_;
}
}
else
{
uint32_t v___x_167_; 
lean_dec_ref(v___x_112_);
lean_dec_ref(v___x_109_);
lean_dec_ref(v_buildConfig_107_);
lean_dec(v_header_x3f_106_);
lean_dec_ref(v_leanFile_105_);
lean_dec_ref(v_loadConfig_104_);
v___x_167_ = 2;
return v___x_167_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_setupFile___boxed(lean_object* v_loadConfig_168_, lean_object* v_leanFile_169_, lean_object* v_header_x3f_170_, lean_object* v_buildConfig_171_, lean_object* v_a_172_){
_start:
{
uint32_t v_res_173_; lean_object* v_r_174_; 
v_res_173_ = l_Lake_setupFile(v_loadConfig_168_, v_leanFile_169_, v_header_x3f_170_, v_buildConfig_171_);
v_r_174_ = lean_box_uint32(v_res_173_);
return v_r_174_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__0(lean_object* v_toPure_175_, lean_object* v_____s_176_){
_start:
{
lean_object* v_fst_177_; 
v_fst_177_ = lean_ctor_get(v_____s_176_, 0);
lean_inc(v_fst_177_);
lean_dec_ref(v_____s_176_);
if (lean_obj_tag(v_fst_177_) == 0)
{
uint8_t v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_178_ = 0;
v___x_179_ = lean_box(v___x_178_);
v___x_180_ = lean_apply_2(v_toPure_175_, lean_box(0), v___x_179_);
return v___x_180_;
}
else
{
lean_object* v_val_181_; lean_object* v___x_182_; 
v_val_181_ = lean_ctor_get(v_fst_177_, 0);
lean_inc(v_val_181_);
lean_dec_ref_known(v_fst_177_, 1);
v___x_182_ = lean_apply_2(v_toPure_175_, lean_box(0), v_val_181_);
return v___x_182_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__1(lean_object* v___x_183_, lean_object* v_toPure_184_, lean_object* v_____r_185_){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_186_, 0, v___x_183_);
v___x_187_ = lean_apply_2(v_toPure_184_, lean_box(0), v___x_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__2(lean_object* v___x_188_, lean_object* v_toPure_189_, lean_object* v___x_190_, uint8_t v_____do__lift_191_){
_start:
{
if (v_____do__lift_191_ == 0)
{
lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_192_, 0, v___x_188_);
v___x_193_ = lean_apply_2(v_toPure_189_, lean_box(0), v___x_192_);
return v___x_193_;
}
else
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec_ref(v___x_188_);
v___x_194_ = lean_box(v_____do__lift_191_);
v___x_195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v___x_195_);
lean_ctor_set(v___x_196_, 1, v___x_190_);
v___x_197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_197_, 0, v___x_196_);
v___x_198_ = lean_apply_2(v_toPure_189_, lean_box(0), v___x_197_);
return v___x_198_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__2___boxed(lean_object* v___x_199_, lean_object* v_toPure_200_, lean_object* v___x_201_, lean_object* v_____do__lift_202_){
_start:
{
uint8_t v_____do__lift_2398__boxed_203_; lean_object* v_res_204_; 
v_____do__lift_2398__boxed_203_ = lean_unbox(v_____do__lift_202_);
v_res_204_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__2(v___x_199_, v_toPure_200_, v___x_201_, v_____do__lift_2398__boxed_203_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__14(lean_object* v___f_205_, lean_object* v_entries_206_){
_start:
{
lean_object* v___x_207_; 
v___x_207_ = lean_apply_1(v___f_205_, v_entries_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17(uint8_t v_skipUnreadable_210_, lean_object* v_inst_211_, lean_object* v_toBind_212_, lean_object* v___f_213_, lean_object* v_toPure_214_, lean_object* v___f_215_, lean_object* v___f_216_, lean_object* v_____do__lift_217_){
_start:
{
if (lean_obj_tag(v_____do__lift_217_) == 0)
{
lean_dec(v___f_216_);
if (v_skipUnreadable_210_ == 0)
{
lean_object* v_a_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
lean_dec(v___f_215_);
lean_dec(v_toPure_214_);
v_a_218_ = lean_ctor_get(v_____do__lift_217_, 0);
lean_inc(v_a_218_);
lean_dec_ref_known(v_____do__lift_217_, 1);
v___x_219_ = lean_alloc_closure((void*)(l_instMonadExceptOfEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_219_, 0, lean_box(0));
lean_closure_set(v___x_219_, 1, lean_box(0));
lean_closure_set(v___x_219_, 2, v_a_218_);
v___x_220_ = lean_apply_2(v_inst_211_, lean_box(0), v___x_219_);
v___x_221_ = lean_apply_4(v_toBind_212_, lean_box(0), lean_box(0), v___x_220_, v___f_213_);
return v___x_221_;
}
else
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec_ref_known(v_____do__lift_217_, 1);
lean_dec(v___f_213_);
lean_dec(v_inst_211_);
v___x_222_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0));
v___x_223_ = lean_apply_2(v_toPure_214_, lean_box(0), v___x_222_);
v___x_224_ = lean_apply_4(v_toBind_212_, lean_box(0), lean_box(0), v___x_223_, v___f_215_);
return v___x_224_;
}
}
else
{
lean_object* v_a_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec(v___f_215_);
lean_dec(v___f_213_);
lean_dec(v_inst_211_);
v_a_225_ = lean_ctor_get(v_____do__lift_217_, 0);
lean_inc(v_a_225_);
lean_dec_ref_known(v_____do__lift_217_, 1);
v___x_226_ = lean_apply_2(v_toPure_214_, lean_box(0), v_a_225_);
v___x_227_ = lean_apply_4(v_toBind_212_, lean_box(0), lean_box(0), v___x_226_, v___f_216_);
return v___x_227_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___boxed(lean_object* v_skipUnreadable_228_, lean_object* v_inst_229_, lean_object* v_toBind_230_, lean_object* v___f_231_, lean_object* v_toPure_232_, lean_object* v___f_233_, lean_object* v___f_234_, lean_object* v_____do__lift_235_){
_start:
{
uint8_t v_skipUnreadable_boxed_236_; lean_object* v_res_237_; 
v_skipUnreadable_boxed_236_ = lean_unbox(v_skipUnreadable_228_);
v_res_237_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17(v_skipUnreadable_boxed_236_, v_inst_229_, v_toBind_230_, v___f_231_, v_toPure_232_, v___f_233_, v___f_234_, v_____do__lift_235_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8(lean_object* v_toPure_239_, lean_object* v_toBind_240_, lean_object* v___f_241_, lean_object* v_buildDir_242_, lean_object* v_dir_243_, lean_object* v_leanLibDir_244_, lean_object* v_name_245_, lean_object* v___x_246_, uint8_t v_____do__lift_247_, uint8_t v___y_248_, uint8_t v___x_249_, uint8_t v_____do__lift_250_){
_start:
{
uint8_t v___y_252_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; uint8_t v___x_262_; 
v___x_256_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_257_ = l_System_FilePath_normalize(v_buildDir_242_);
v___x_258_ = l_Lake_joinRelative(v_dir_243_, v___x_257_);
v___x_259_ = l_System_FilePath_normalize(v_leanLibDir_244_);
v___x_260_ = l_Lake_joinRelative(v___x_258_, v___x_259_);
v___x_261_ = l_Lean_modToFilePath(v___x_260_, v_name_245_, v___x_256_);
lean_dec_ref(v___x_260_);
v___x_262_ = lean_string_dec_eq(v___x_261_, v___x_246_);
lean_dec_ref(v___x_261_);
if (v___x_262_ == 0)
{
v___y_252_ = v___x_262_;
goto v___jp_251_;
}
else
{
if (v_____do__lift_247_ == 0)
{
if (v___y_248_ == 0)
{
v___y_252_ = v___y_248_;
goto v___jp_251_;
}
else
{
if (v_____do__lift_250_ == 0)
{
v___y_252_ = v___y_248_;
goto v___jp_251_;
}
else
{
v___y_252_ = v___x_249_;
goto v___jp_251_;
}
}
}
else
{
v___y_252_ = v___x_249_;
goto v___jp_251_;
}
}
v___jp_251_:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_253_ = lean_box(v___y_252_);
v___x_254_ = lean_apply_2(v_toPure_239_, lean_box(0), v___x_253_);
v___x_255_ = lean_apply_4(v_toBind_240_, lean_box(0), lean_box(0), v___x_254_, v___f_241_);
return v___x_255_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___boxed(lean_object* v_toPure_263_, lean_object* v_toBind_264_, lean_object* v___f_265_, lean_object* v_buildDir_266_, lean_object* v_dir_267_, lean_object* v_leanLibDir_268_, lean_object* v_name_269_, lean_object* v___x_270_, lean_object* v_____do__lift_271_, lean_object* v___y_272_, lean_object* v___x_273_, lean_object* v_____do__lift_274_){
_start:
{
uint8_t v_____do__lift_2468__boxed_275_; uint8_t v___y_2469__boxed_276_; uint8_t v___x_2470__boxed_277_; uint8_t v_____do__lift_2471__boxed_278_; lean_object* v_res_279_; 
v_____do__lift_2468__boxed_275_ = lean_unbox(v_____do__lift_271_);
v___y_2469__boxed_276_ = lean_unbox(v___y_272_);
v___x_2470__boxed_277_ = lean_unbox(v___x_273_);
v_____do__lift_2471__boxed_278_ = lean_unbox(v_____do__lift_274_);
v_res_279_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8(v_toPure_263_, v_toBind_264_, v___f_265_, v_buildDir_266_, v_dir_267_, v_leanLibDir_268_, v_name_269_, v___x_270_, v_____do__lift_2468__boxed_275_, v___y_2469__boxed_276_, v___x_2470__boxed_277_, v_____do__lift_2471__boxed_278_);
lean_dec_ref(v___x_270_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__9(lean_object* v_toPure_280_, lean_object* v_toBind_281_, lean_object* v___f_282_, lean_object* v_buildDir_283_, lean_object* v_dir_284_, lean_object* v_leanLibDir_285_, lean_object* v_name_286_, lean_object* v___x_287_, uint8_t v___y_288_, uint8_t v___x_289_, lean_object* v___x_290_, lean_object* v_inst_291_, uint8_t v_____do__lift_292_){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___f_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
v___x_293_ = lean_box(v_____do__lift_292_);
v___x_294_ = lean_box(v___y_288_);
v___x_295_ = lean_box(v___x_289_);
lean_inc(v_name_286_);
lean_inc_ref(v_leanLibDir_285_);
lean_inc_ref(v_dir_284_);
lean_inc_ref(v_buildDir_283_);
lean_inc(v_toBind_281_);
v___f_296_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___boxed), 12, 11);
lean_closure_set(v___f_296_, 0, v_toPure_280_);
lean_closure_set(v___f_296_, 1, v_toBind_281_);
lean_closure_set(v___f_296_, 2, v___f_282_);
lean_closure_set(v___f_296_, 3, v_buildDir_283_);
lean_closure_set(v___f_296_, 4, v_dir_284_);
lean_closure_set(v___f_296_, 5, v_leanLibDir_285_);
lean_closure_set(v___f_296_, 6, v_name_286_);
lean_closure_set(v___f_296_, 7, v___x_287_);
lean_closure_set(v___f_296_, 8, v___x_293_);
lean_closure_set(v___f_296_, 9, v___x_294_);
lean_closure_set(v___f_296_, 10, v___x_295_);
v___x_297_ = l_System_FilePath_normalize(v_buildDir_283_);
v___x_298_ = l_Lake_joinRelative(v_dir_284_, v___x_297_);
v___x_299_ = l_System_FilePath_normalize(v_leanLibDir_285_);
v___x_300_ = l_Lake_joinRelative(v___x_298_, v___x_299_);
v___x_301_ = l_Lean_modToFilePath(v___x_300_, v_name_286_, v___x_290_);
lean_dec_ref(v___x_300_);
v___x_302_ = lean_alloc_closure((void*)(l_System_FilePath_pathExists___boxed), 2, 1);
lean_closure_set(v___x_302_, 0, v___x_301_);
v___x_303_ = lean_apply_2(v_inst_291_, lean_box(0), v___x_302_);
v___x_304_ = lean_apply_4(v_toBind_281_, lean_box(0), lean_box(0), v___x_303_, v___f_296_);
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__9___boxed(lean_object* v_toPure_305_, lean_object* v_toBind_306_, lean_object* v___f_307_, lean_object* v_buildDir_308_, lean_object* v_dir_309_, lean_object* v_leanLibDir_310_, lean_object* v_name_311_, lean_object* v___x_312_, lean_object* v___y_313_, lean_object* v___x_314_, lean_object* v___x_315_, lean_object* v_inst_316_, lean_object* v_____do__lift_317_){
_start:
{
uint8_t v___y_2511__boxed_318_; uint8_t v___x_2512__boxed_319_; uint8_t v_____do__lift_2515__boxed_320_; lean_object* v_res_321_; 
v___y_2511__boxed_318_ = lean_unbox(v___y_313_);
v___x_2512__boxed_319_ = lean_unbox(v___x_314_);
v_____do__lift_2515__boxed_320_ = lean_unbox(v_____do__lift_317_);
v_res_321_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__9(v_toPure_305_, v_toBind_306_, v___f_307_, v_buildDir_308_, v_dir_309_, v_leanLibDir_310_, v_name_311_, v___x_312_, v___y_2511__boxed_318_, v___x_2512__boxed_319_, v___x_315_, v_inst_316_, v_____do__lift_2515__boxed_320_);
lean_dec_ref(v___x_315_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__4(lean_object* v_a_322_, lean_object* v_val_323_, lean_object* v___x_324_, lean_object* v_toPure_325_, lean_object* v___f_326_, lean_object* v___x_327_, lean_object* v_____x_328_){
_start:
{
if (lean_obj_tag(v_____x_328_) == 1)
{
lean_object* v_a_329_; lean_object* v___x_331_; uint8_t v_isShared_332_; uint8_t v_isSharedCheck_344_; 
v_a_329_ = lean_ctor_get(v_____x_328_, 0);
v_isSharedCheck_344_ = !lean_is_exclusive(v_____x_328_);
if (v_isSharedCheck_344_ == 0)
{
v___x_331_ = v_____x_328_;
v_isShared_332_ = v_isSharedCheck_344_;
goto v_resetjp_330_;
}
else
{
lean_inc(v_a_329_);
lean_dec(v_____x_328_);
v___x_331_ = lean_box(0);
v_isShared_332_ = v_isSharedCheck_344_;
goto v_resetjp_330_;
}
v_resetjp_330_:
{
lean_object* v_fileName_333_; lean_object* v___x_334_; uint8_t v___x_335_; 
v_fileName_333_ = lean_ctor_get(v_a_322_, 1);
lean_inc_ref(v_fileName_333_);
lean_dec_ref(v_a_322_);
v___x_334_ = l_Lake_joinRelative(v_val_323_, v_fileName_333_);
v___x_335_ = lean_string_dec_eq(v_a_329_, v___x_334_);
lean_dec_ref(v___x_334_);
if (v___x_335_ == 0)
{
lean_object* v___x_337_; 
lean_dec(v_a_329_);
lean_dec(v___f_326_);
if (v_isShared_332_ == 0)
{
lean_ctor_set(v___x_331_, 0, v___x_324_);
v___x_337_ = v___x_331_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___x_324_);
v___x_337_ = v_reuseFailAlloc_339_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
lean_object* v___x_338_; 
v___x_338_ = lean_apply_2(v_toPure_325_, lean_box(0), v___x_337_);
return v___x_338_;
}
}
else
{
lean_object* v___x_341_; 
lean_dec(v_toPure_325_);
lean_dec_ref(v___x_324_);
if (v_isShared_332_ == 0)
{
v___x_341_ = v___x_331_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_a_329_);
v___x_341_ = v_reuseFailAlloc_343_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
lean_object* v___x_342_; 
v___x_342_ = lean_apply_2(v___f_326_, v___x_327_, v___x_341_);
return v___x_342_;
}
}
}
}
else
{
lean_object* v___x_345_; lean_object* v___x_346_; 
lean_dec_ref(v_____x_328_);
lean_dec(v___f_326_);
lean_dec_ref(v_val_323_);
lean_dec_ref(v_a_322_);
v___x_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_345_, 0, v___x_324_);
v___x_346_ = lean_apply_2(v_toPure_325_, lean_box(0), v___x_345_);
return v___x_346_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11(lean_object* v_toPure_348_, lean_object* v_toBind_349_, lean_object* v___f_350_, lean_object* v_buildDir_351_, lean_object* v_dir_352_, lean_object* v_leanLibDir_353_, lean_object* v_name_354_, lean_object* v___x_355_, uint8_t v___y_356_, uint8_t v___x_357_, uint8_t v_____do__lift_358_){
_start:
{
uint8_t v___y_360_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_364_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_365_ = l_System_FilePath_normalize(v_buildDir_351_);
v___x_366_ = l_Lake_joinRelative(v_dir_352_, v___x_365_);
v___x_367_ = l_System_FilePath_normalize(v_leanLibDir_353_);
v___x_368_ = l_Lake_joinRelative(v___x_366_, v___x_367_);
v___x_369_ = l_Lean_modToFilePath(v___x_368_, v_name_354_, v___x_364_);
lean_dec_ref(v___x_368_);
v___x_370_ = lean_string_dec_eq(v___x_369_, v___x_355_);
lean_dec_ref(v___x_369_);
if (v___x_370_ == 0)
{
v___y_360_ = v___x_370_;
goto v___jp_359_;
}
else
{
if (v_____do__lift_358_ == 0)
{
v___y_360_ = v___y_356_;
goto v___jp_359_;
}
else
{
v___y_360_ = v___x_357_;
goto v___jp_359_;
}
}
v___jp_359_:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_361_ = lean_box(v___y_360_);
v___x_362_ = lean_apply_2(v_toPure_348_, lean_box(0), v___x_361_);
v___x_363_ = lean_apply_4(v_toBind_349_, lean_box(0), lean_box(0), v___x_362_, v___f_350_);
return v___x_363_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___boxed(lean_object* v_toPure_371_, lean_object* v_toBind_372_, lean_object* v___f_373_, lean_object* v_buildDir_374_, lean_object* v_dir_375_, lean_object* v_leanLibDir_376_, lean_object* v_name_377_, lean_object* v___x_378_, lean_object* v___y_379_, lean_object* v___x_380_, lean_object* v_____do__lift_381_){
_start:
{
uint8_t v___y_2602__boxed_382_; uint8_t v___x_2603__boxed_383_; uint8_t v_____do__lift_2604__boxed_384_; lean_object* v_res_385_; 
v___y_2602__boxed_382_ = lean_unbox(v___y_379_);
v___x_2603__boxed_383_ = lean_unbox(v___x_380_);
v_____do__lift_2604__boxed_384_ = lean_unbox(v_____do__lift_381_);
v_res_385_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11(v_toPure_371_, v_toBind_372_, v___f_373_, v_buildDir_374_, v_dir_375_, v_leanLibDir_376_, v_name_377_, v___x_378_, v___y_2602__boxed_382_, v___x_2603__boxed_383_, v_____do__lift_2604__boxed_384_);
lean_dec_ref(v___x_378_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7(lean_object* v___f_386_, uint8_t v_visits_387_){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_388_ = lean_box(v_visits_387_);
v___x_389_ = lean_apply_1(v___f_386_, v___x_388_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7___boxed(lean_object* v___f_390_, lean_object* v_visits_391_){
_start:
{
uint8_t v_visits_boxed_392_; lean_object* v_res_393_; 
v_visits_boxed_392_ = lean_unbox(v_visits_391_);
v_res_393_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7(v___f_390_, v_visits_boxed_392_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__5(lean_object* v___x_394_, lean_object* v_toPure_395_, uint8_t v_visits_396_, uint8_t v___x_397_, lean_object* v___x_398_, uint8_t v_____do__lift_399_){
_start:
{
if (v_visits_396_ == 0)
{
goto v___jp_400_;
}
else
{
if (v_____do__lift_399_ == 0)
{
goto v___jp_400_;
}
else
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
lean_dec_ref(v___x_394_);
v___x_403_ = lean_box(v___x_397_);
v___x_404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
v___x_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_404_);
lean_ctor_set(v___x_405_, 1, v___x_398_);
v___x_406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
v___x_407_ = lean_apply_2(v_toPure_395_, lean_box(0), v___x_406_);
return v___x_407_;
}
}
v___jp_400_:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_401_, 0, v___x_394_);
v___x_402_ = lean_apply_2(v_toPure_395_, lean_box(0), v___x_401_);
return v___x_402_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__5___boxed(lean_object* v___x_408_, lean_object* v_toPure_409_, lean_object* v_visits_410_, lean_object* v___x_411_, lean_object* v___x_412_, lean_object* v_____do__lift_413_){
_start:
{
uint8_t v_visits_boxed_414_; uint8_t v___x_2648__boxed_415_; uint8_t v_____do__lift_2650__boxed_416_; lean_object* v_res_417_; 
v_visits_boxed_414_ = lean_unbox(v_visits_410_);
v___x_2648__boxed_415_ = lean_unbox(v___x_411_);
v_____do__lift_2650__boxed_416_ = lean_unbox(v_____do__lift_413_);
v_res_417_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__5(v___x_408_, v_toPure_409_, v_visits_boxed_414_, v___x_2648__boxed_415_, v___x_412_, v_____do__lift_2650__boxed_416_);
return v_res_417_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__6(lean_object* v___x_418_, lean_object* v_toPure_419_, uint8_t v___x_420_, lean_object* v___x_421_, lean_object* v_visit_422_, lean_object* v_val_423_, lean_object* v_toBind_424_, uint8_t v_visits_425_){
_start:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___f_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_426_ = lean_box(v_visits_425_);
v___x_427_ = lean_box(v___x_420_);
v___f_428_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_428_, 0, v___x_418_);
lean_closure_set(v___f_428_, 1, v_toPure_419_);
lean_closure_set(v___f_428_, 2, v___x_426_);
lean_closure_set(v___f_428_, 3, v___x_427_);
lean_closure_set(v___f_428_, 4, v___x_421_);
v___x_429_ = lean_apply_1(v_visit_422_, v_val_423_);
v___x_430_ = lean_apply_4(v_toBind_424_, lean_box(0), lean_box(0), v___x_429_, v___f_428_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__6___boxed(lean_object* v___x_431_, lean_object* v_toPure_432_, lean_object* v___x_433_, lean_object* v___x_434_, lean_object* v_visit_435_, lean_object* v_val_436_, lean_object* v_toBind_437_, lean_object* v_visits_438_){
_start:
{
uint8_t v___x_2676__boxed_439_; uint8_t v_visits_boxed_440_; lean_object* v_res_441_; 
v___x_2676__boxed_439_ = lean_unbox(v___x_433_);
v_visits_boxed_440_ = lean_unbox(v_visits_438_);
v_res_441_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__6(v___x_431_, v_toPure_432_, v___x_2676__boxed_439_, v___x_434_, v_visit_435_, v_val_436_, v_toBind_437_, v_visits_boxed_440_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12(lean_object* v___x_444_, lean_object* v_toPure_445_, uint8_t v_skipUnreadable_446_, lean_object* v_inst_447_, lean_object* v_toBind_448_, lean_object* v___f_449_, lean_object* v_resolvedParent_x3f_450_, lean_object* v_a_451_, lean_object* v___f_452_, lean_object* v___x_453_, lean_object* v___x_454_, lean_object* v_inst_455_, lean_object* v_pkg_456_, lean_object* v___f_457_, lean_object* v_visit_458_, uint8_t v_untraced_459_, lean_object* v_____do__lift_460_){
_start:
{
lean_object* v___y_462_; lean_object* v___y_463_; uint8_t v___y_464_; lean_object* v___y_548_; 
if (lean_obj_tag(v_____do__lift_460_) == 0)
{
lean_object* v_a_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_570_; 
lean_dec(v_visit_458_);
lean_dec_ref(v___f_457_);
lean_dec_ref(v_pkg_456_);
lean_dec(v_inst_455_);
lean_dec_ref(v___x_454_);
lean_dec(v___f_452_);
lean_dec_ref(v_a_451_);
lean_dec(v_resolvedParent_x3f_450_);
v_a_555_ = lean_ctor_get(v_____do__lift_460_, 0);
v_isSharedCheck_570_ = !lean_is_exclusive(v_____do__lift_460_);
if (v_isSharedCheck_570_ == 0)
{
v___x_557_ = v_____do__lift_460_;
v_isShared_558_ = v_isSharedCheck_570_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_a_555_);
lean_dec(v_____do__lift_460_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_570_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
if (lean_obj_tag(v_a_555_) == 11)
{
lean_object* v___x_560_; 
lean_dec_ref_known(v_a_555_, 2);
lean_dec(v___f_449_);
lean_dec(v_toBind_448_);
lean_dec(v_inst_447_);
if (v_isShared_558_ == 0)
{
lean_ctor_set_tag(v___x_557_, 1);
lean_ctor_set(v___x_557_, 0, v___x_444_);
v___x_560_ = v___x_557_;
goto v_reusejp_559_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v___x_444_);
v___x_560_ = v_reuseFailAlloc_562_;
goto v_reusejp_559_;
}
v_reusejp_559_:
{
lean_object* v___x_561_; 
v___x_561_ = lean_apply_2(v_toPure_445_, lean_box(0), v___x_560_);
return v___x_561_;
}
}
else
{
if (v_skipUnreadable_446_ == 0)
{
lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
lean_del_object(v___x_557_);
lean_dec(v_toPure_445_);
lean_dec_ref(v___x_444_);
v___x_563_ = lean_alloc_closure((void*)(l_instMonadExceptOfEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_563_, 0, lean_box(0));
lean_closure_set(v___x_563_, 1, lean_box(0));
lean_closure_set(v___x_563_, 2, v_a_555_);
v___x_564_ = lean_apply_2(v_inst_447_, lean_box(0), v___x_563_);
v___x_565_ = lean_apply_4(v_toBind_448_, lean_box(0), lean_box(0), v___x_564_, v___f_449_);
return v___x_565_;
}
else
{
lean_object* v___x_567_; 
lean_dec(v_a_555_);
lean_dec(v___f_449_);
lean_dec(v_toBind_448_);
lean_dec(v_inst_447_);
if (v_isShared_558_ == 0)
{
lean_ctor_set_tag(v___x_557_, 1);
lean_ctor_set(v___x_557_, 0, v___x_444_);
v___x_567_ = v___x_557_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v___x_444_);
v___x_567_ = v_reuseFailAlloc_569_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_568_; 
v___x_568_ = lean_apply_2(v_toPure_445_, lean_box(0), v___x_567_);
return v___x_568_;
}
}
}
}
}
else
{
lean_object* v_a_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_591_; 
lean_dec(v___f_449_);
lean_dec(v_inst_447_);
v_a_571_ = lean_ctor_get(v_____do__lift_460_, 0);
v_isSharedCheck_591_ = !lean_is_exclusive(v_____do__lift_460_);
if (v_isSharedCheck_591_ == 0)
{
v___x_573_ = v_____do__lift_460_;
v_isShared_574_ = v_isSharedCheck_591_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_a_571_);
lean_dec(v_____do__lift_460_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_591_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
uint8_t v_type_575_; 
v_type_575_ = lean_ctor_get_uint8(v_a_571_, sizeof(void*)*3 + 32);
lean_dec(v_a_571_);
switch(v_type_575_)
{
case 0:
{
lean_del_object(v___x_573_);
lean_dec(v_visit_458_);
lean_dec_ref(v___f_457_);
lean_dec_ref(v_pkg_456_);
if (lean_obj_tag(v_resolvedParent_x3f_450_) == 1)
{
lean_object* v_val_576_; lean_object* v___f_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; 
v_val_576_ = lean_ctor_get(v_resolvedParent_x3f_450_, 0);
lean_inc(v_val_576_);
lean_dec_ref_known(v_resolvedParent_x3f_450_, 1);
v___f_577_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__4), 7, 6);
lean_closure_set(v___f_577_, 0, v_a_451_);
lean_closure_set(v___f_577_, 1, v_val_576_);
lean_closure_set(v___f_577_, 2, v___x_444_);
lean_closure_set(v___f_577_, 3, v_toPure_445_);
lean_closure_set(v___f_577_, 4, v___f_452_);
lean_closure_set(v___f_577_, 5, v___x_453_);
v___x_578_ = lean_alloc_closure((void*)(l_IO_FS_realPath___boxed), 2, 1);
lean_closure_set(v___x_578_, 0, v___x_454_);
v___x_579_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_579_, 0, lean_box(0));
lean_closure_set(v___x_579_, 1, lean_box(0));
lean_closure_set(v___x_579_, 2, v___x_578_);
v___x_580_ = lean_apply_2(v_inst_455_, lean_box(0), v___x_579_);
v___x_581_ = lean_apply_4(v_toBind_448_, lean_box(0), lean_box(0), v___x_580_, v___f_577_);
return v___x_581_;
}
else
{
lean_object* v___x_582_; lean_object* v___x_583_; 
lean_dec(v_inst_455_);
lean_dec_ref(v___x_454_);
lean_dec_ref(v_a_451_);
lean_dec(v_resolvedParent_x3f_450_);
lean_dec(v_toBind_448_);
lean_dec(v_toPure_445_);
lean_dec_ref(v___x_444_);
v___x_582_ = lean_box(0);
v___x_583_ = lean_apply_2(v___f_452_, v___x_453_, v___x_582_);
return v___x_583_;
}
}
case 1:
{
lean_object* v___x_584_; 
lean_del_object(v___x_573_);
lean_dec(v___f_452_);
lean_dec_ref(v_a_451_);
lean_dec(v_resolvedParent_x3f_450_);
lean_inc_ref(v___x_454_);
v___x_584_ = l_System_FilePath_extension(v___x_454_);
if (lean_obj_tag(v___x_584_) == 0)
{
lean_object* v___x_585_; 
v___x_585_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___y_548_ = v___x_585_;
goto v___jp_547_;
}
else
{
lean_object* v_val_586_; 
v_val_586_ = lean_ctor_get(v___x_584_, 0);
lean_inc(v_val_586_);
lean_dec_ref_known(v___x_584_, 1);
v___y_548_ = v_val_586_;
goto v___jp_547_;
}
}
default: 
{
lean_object* v___x_588_; 
lean_dec(v_visit_458_);
lean_dec_ref(v___f_457_);
lean_dec_ref(v_pkg_456_);
lean_dec(v_inst_455_);
lean_dec_ref(v___x_454_);
lean_dec(v___f_452_);
lean_dec_ref(v_a_451_);
lean_dec(v_resolvedParent_x3f_450_);
lean_dec(v_toBind_448_);
if (v_isShared_574_ == 0)
{
lean_ctor_set(v___x_573_, 0, v___x_444_);
v___x_588_ = v___x_573_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v___x_444_);
v___x_588_ = v_reuseFailAlloc_590_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
lean_object* v___x_589_; 
v___x_589_ = lean_apply_2(v_toPure_445_, lean_box(0), v___x_588_);
return v___x_589_;
}
}
}
}
}
v___jp_461_:
{
lean_object* v_config_465_; lean_object* v_dir_466_; lean_object* v_buildDir_467_; lean_object* v_leanLibDir_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; 
v_config_465_ = lean_ctor_get(v_pkg_456_, 6);
v_dir_466_ = lean_ctor_get(v_pkg_456_, 4);
v_buildDir_467_ = lean_ctor_get(v_config_465_, 5);
v_leanLibDir_468_ = lean_ctor_get(v_config_465_, 6);
lean_inc_ref(v_buildDir_467_);
v___x_469_ = l_System_FilePath_normalize(v_buildDir_467_);
lean_inc_ref(v_dir_466_);
v___x_470_ = l_Lake_joinRelative(v_dir_466_, v___x_469_);
lean_inc_ref(v_leanLibDir_468_);
v___x_471_ = l_System_FilePath_normalize(v_leanLibDir_468_);
v___x_472_ = l_Lake_joinRelative(v___x_470_, v___x_471_);
lean_inc_ref(v___x_454_);
v___x_473_ = l_Lake_relPathFrom(v___x_472_, v___x_454_);
lean_dec_ref(v___x_472_);
v___x_474_ = lean_box(0);
v___x_475_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___x_476_ = l_System_FilePath_withExtension(v___x_473_, v___x_475_);
v___x_477_ = l_System_FilePath_components(v___x_476_);
v___x_478_ = l_List_foldl___redArg(v___f_457_, v___x_474_, v___x_477_);
v___x_479_ = l_Lake_Package_findTargetModule_x3f(v___x_478_, v_pkg_456_);
if (lean_obj_tag(v___x_479_) == 1)
{
lean_object* v_val_480_; uint8_t v___x_481_; lean_object* v___x_482_; lean_object* v___f_483_; uint8_t v___x_484_; 
v_val_480_ = lean_ctor_get(v___x_479_, 0);
lean_inc_n(v_val_480_, 2);
lean_dec_ref_known(v___x_479_, 1);
v___x_481_ = 1;
v___x_482_ = lean_box(v___x_481_);
lean_inc(v_toBind_448_);
lean_inc(v_toPure_445_);
v___f_483_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__6___boxed), 8, 7);
lean_closure_set(v___f_483_, 0, v___x_444_);
lean_closure_set(v___f_483_, 1, v_toPure_445_);
lean_closure_set(v___f_483_, 2, v___x_482_);
lean_closure_set(v___f_483_, 3, v___x_453_);
lean_closure_set(v___f_483_, 4, v_visit_458_);
lean_closure_set(v___f_483_, 5, v_val_480_);
lean_closure_set(v___f_483_, 6, v_toBind_448_);
v___x_484_ = lean_string_dec_eq(v___y_462_, v___y_463_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_485_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_486_ = lean_string_dec_eq(v___y_462_, v___x_485_);
lean_dec_ref(v___y_462_);
if (v___x_486_ == 0)
{
lean_object* v_lib_487_; lean_object* v_pkg_488_; lean_object* v_config_489_; lean_object* v_name_490_; lean_object* v_dir_491_; lean_object* v_buildDir_492_; lean_object* v_leanLibDir_493_; lean_object* v___f_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___f_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v_lib_487_ = lean_ctor_get(v_val_480_, 0);
v_pkg_488_ = lean_ctor_get(v_lib_487_, 0);
lean_inc_ref(v_pkg_488_);
v_config_489_ = lean_ctor_get(v_pkg_488_, 6);
lean_inc_ref(v_config_489_);
v_name_490_ = lean_ctor_get(v_val_480_, 1);
lean_inc_n(v_name_490_, 2);
lean_dec(v_val_480_);
v_dir_491_ = lean_ctor_get(v_pkg_488_, 4);
lean_inc_ref_n(v_dir_491_, 2);
lean_dec_ref(v_pkg_488_);
v_buildDir_492_ = lean_ctor_get(v_config_489_, 5);
lean_inc_ref_n(v_buildDir_492_, 2);
v_leanLibDir_493_ = lean_ctor_get(v_config_489_, 6);
lean_inc_ref_n(v_leanLibDir_493_, 2);
lean_dec_ref(v_config_489_);
v___f_494_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7___boxed), 2, 1);
lean_closure_set(v___f_494_, 0, v___f_483_);
v___x_495_ = lean_box(v___y_464_);
v___x_496_ = lean_box(v___x_486_);
lean_inc(v_inst_455_);
lean_inc(v_toBind_448_);
v___f_497_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__9___boxed), 13, 12);
lean_closure_set(v___f_497_, 0, v_toPure_445_);
lean_closure_set(v___f_497_, 1, v_toBind_448_);
lean_closure_set(v___f_497_, 2, v___f_494_);
lean_closure_set(v___f_497_, 3, v_buildDir_492_);
lean_closure_set(v___f_497_, 4, v_dir_491_);
lean_closure_set(v___f_497_, 5, v_leanLibDir_493_);
lean_closure_set(v___f_497_, 6, v_name_490_);
lean_closure_set(v___f_497_, 7, v___x_454_);
lean_closure_set(v___f_497_, 8, v___x_495_);
lean_closure_set(v___f_497_, 9, v___x_496_);
lean_closure_set(v___f_497_, 10, v___x_485_);
lean_closure_set(v___f_497_, 11, v_inst_455_);
v___x_498_ = l_System_FilePath_normalize(v_buildDir_492_);
v___x_499_ = l_Lake_joinRelative(v_dir_491_, v___x_498_);
v___x_500_ = l_System_FilePath_normalize(v_leanLibDir_493_);
v___x_501_ = l_Lake_joinRelative(v___x_499_, v___x_500_);
v___x_502_ = l_Lean_modToFilePath(v___x_501_, v_name_490_, v___y_463_);
lean_dec_ref(v___x_501_);
v___x_503_ = lean_alloc_closure((void*)(l_System_FilePath_pathExists___boxed), 2, 1);
lean_closure_set(v___x_503_, 0, v___x_502_);
v___x_504_ = lean_apply_2(v_inst_455_, lean_box(0), v___x_503_);
v___x_505_ = lean_apply_4(v_toBind_448_, lean_box(0), lean_box(0), v___x_504_, v___f_497_);
return v___x_505_;
}
else
{
lean_object* v_lib_506_; lean_object* v_pkg_507_; lean_object* v_config_508_; lean_object* v_name_509_; lean_object* v_dir_510_; lean_object* v_buildDir_511_; lean_object* v_leanLibDir_512_; lean_object* v___f_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___f_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v_lib_506_ = lean_ctor_get(v_val_480_, 0);
v_pkg_507_ = lean_ctor_get(v_lib_506_, 0);
lean_inc_ref(v_pkg_507_);
v_config_508_ = lean_ctor_get(v_pkg_507_, 6);
lean_inc_ref(v_config_508_);
v_name_509_ = lean_ctor_get(v_val_480_, 1);
lean_inc_n(v_name_509_, 2);
lean_dec(v_val_480_);
v_dir_510_ = lean_ctor_get(v_pkg_507_, 4);
lean_inc_ref_n(v_dir_510_, 2);
lean_dec_ref(v_pkg_507_);
v_buildDir_511_ = lean_ctor_get(v_config_508_, 5);
lean_inc_ref_n(v_buildDir_511_, 2);
v_leanLibDir_512_ = lean_ctor_get(v_config_508_, 6);
lean_inc_ref_n(v_leanLibDir_512_, 2);
lean_dec_ref(v_config_508_);
v___f_513_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7___boxed), 2, 1);
lean_closure_set(v___f_513_, 0, v___f_483_);
v___x_514_ = lean_box(v___y_464_);
v___x_515_ = lean_box(v___x_484_);
lean_inc(v_toBind_448_);
v___f_516_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___boxed), 11, 10);
lean_closure_set(v___f_516_, 0, v_toPure_445_);
lean_closure_set(v___f_516_, 1, v_toBind_448_);
lean_closure_set(v___f_516_, 2, v___f_513_);
lean_closure_set(v___f_516_, 3, v_buildDir_511_);
lean_closure_set(v___f_516_, 4, v_dir_510_);
lean_closure_set(v___f_516_, 5, v_leanLibDir_512_);
lean_closure_set(v___f_516_, 6, v_name_509_);
lean_closure_set(v___f_516_, 7, v___x_454_);
lean_closure_set(v___f_516_, 8, v___x_514_);
lean_closure_set(v___f_516_, 9, v___x_515_);
v___x_517_ = l_System_FilePath_normalize(v_buildDir_511_);
v___x_518_ = l_Lake_joinRelative(v_dir_510_, v___x_517_);
v___x_519_ = l_System_FilePath_normalize(v_leanLibDir_512_);
v___x_520_ = l_Lake_joinRelative(v___x_518_, v___x_519_);
v___x_521_ = l_Lean_modToFilePath(v___x_520_, v_name_509_, v___y_463_);
lean_dec_ref(v___x_520_);
v___x_522_ = lean_alloc_closure((void*)(l_System_FilePath_pathExists___boxed), 2, 1);
lean_closure_set(v___x_522_, 0, v___x_521_);
v___x_523_ = lean_apply_2(v_inst_455_, lean_box(0), v___x_522_);
v___x_524_ = lean_apply_4(v_toBind_448_, lean_box(0), lean_box(0), v___x_523_, v___f_516_);
return v___x_524_;
}
}
else
{
lean_object* v_lib_525_; lean_object* v_pkg_526_; lean_object* v_config_527_; lean_object* v_name_528_; lean_object* v_dir_529_; lean_object* v_buildDir_530_; lean_object* v_leanLibDir_531_; lean_object* v___f_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; uint8_t v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
lean_dec_ref(v___y_462_);
lean_dec(v_inst_455_);
v_lib_525_ = lean_ctor_get(v_val_480_, 0);
v_pkg_526_ = lean_ctor_get(v_lib_525_, 0);
lean_inc_ref(v_pkg_526_);
v_config_527_ = lean_ctor_get(v_pkg_526_, 6);
lean_inc_ref(v_config_527_);
v_name_528_ = lean_ctor_get(v_val_480_, 1);
lean_inc(v_name_528_);
lean_dec(v_val_480_);
v_dir_529_ = lean_ctor_get(v_pkg_526_, 4);
lean_inc_ref(v_dir_529_);
lean_dec_ref(v_pkg_526_);
v_buildDir_530_ = lean_ctor_get(v_config_527_, 5);
lean_inc_ref(v_buildDir_530_);
v_leanLibDir_531_ = lean_ctor_get(v_config_527_, 6);
lean_inc_ref(v_leanLibDir_531_);
lean_dec_ref(v_config_527_);
v___f_532_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__7___boxed), 2, 1);
lean_closure_set(v___f_532_, 0, v___f_483_);
v___x_533_ = l_System_FilePath_normalize(v_buildDir_530_);
v___x_534_ = l_Lake_joinRelative(v_dir_529_, v___x_533_);
v___x_535_ = l_System_FilePath_normalize(v_leanLibDir_531_);
v___x_536_ = l_Lake_joinRelative(v___x_534_, v___x_535_);
v___x_537_ = l_Lean_modToFilePath(v___x_536_, v_name_528_, v___y_463_);
lean_dec_ref(v___x_536_);
v___x_538_ = lean_string_dec_eq(v___x_537_, v___x_454_);
lean_dec_ref(v___x_454_);
lean_dec_ref(v___x_537_);
v___x_539_ = lean_box(v___x_538_);
v___x_540_ = lean_apply_2(v_toPure_445_, lean_box(0), v___x_539_);
v___x_541_ = lean_apply_4(v_toBind_448_, lean_box(0), lean_box(0), v___x_540_, v___f_532_);
return v___x_541_;
}
}
else
{
lean_object* v___x_542_; lean_object* v___x_543_; 
lean_dec(v___x_479_);
lean_dec_ref(v___y_462_);
lean_dec(v_visit_458_);
lean_dec(v_inst_455_);
lean_dec_ref(v___x_454_);
lean_dec(v_toBind_448_);
v___x_542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_542_, 0, v___x_444_);
v___x_543_ = lean_apply_2(v_toPure_445_, lean_box(0), v___x_542_);
return v___x_543_;
}
}
v___jp_544_:
{
lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_545_, 0, v___x_444_);
v___x_546_ = lean_apply_2(v_toPure_445_, lean_box(0), v___x_545_);
return v___x_546_;
}
v___jp_547_:
{
lean_object* v___x_549_; uint8_t v___x_550_; 
v___x_549_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1));
v___x_550_ = lean_string_dec_eq(v___y_548_, v___x_549_);
if (v___x_550_ == 0)
{
if (v_untraced_459_ == 0)
{
lean_dec_ref(v___y_548_);
lean_dec(v_visit_458_);
lean_dec_ref(v___f_457_);
lean_dec_ref(v_pkg_456_);
lean_dec(v_inst_455_);
lean_dec_ref(v___x_454_);
lean_dec(v_toBind_448_);
goto v___jp_544_;
}
else
{
lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_551_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_552_ = lean_string_dec_eq(v___y_548_, v___x_551_);
if (v___x_552_ == 0)
{
lean_object* v___x_553_; uint8_t v___x_554_; 
v___x_553_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_554_ = lean_string_dec_eq(v___y_548_, v___x_553_);
if (v___x_554_ == 0)
{
lean_dec_ref(v___y_548_);
lean_dec(v_visit_458_);
lean_dec_ref(v___f_457_);
lean_dec_ref(v_pkg_456_);
lean_dec(v_inst_455_);
lean_dec_ref(v___x_454_);
lean_dec(v_toBind_448_);
goto v___jp_544_;
}
else
{
v___y_462_ = v___y_548_;
v___y_463_ = v___x_549_;
v___y_464_ = v___x_554_;
goto v___jp_461_;
}
}
else
{
v___y_462_ = v___y_548_;
v___y_463_ = v___x_549_;
v___y_464_ = v___x_552_;
goto v___jp_461_;
}
}
}
else
{
v___y_462_ = v___y_548_;
v___y_463_ = v___x_549_;
v___y_464_ = v___x_550_;
goto v___jp_461_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___boxed(lean_object** _args){
lean_object* v___x_592_ = _args[0];
lean_object* v_toPure_593_ = _args[1];
lean_object* v_skipUnreadable_594_ = _args[2];
lean_object* v_inst_595_ = _args[3];
lean_object* v_toBind_596_ = _args[4];
lean_object* v___f_597_ = _args[5];
lean_object* v_resolvedParent_x3f_598_ = _args[6];
lean_object* v_a_599_ = _args[7];
lean_object* v___f_600_ = _args[8];
lean_object* v___x_601_ = _args[9];
lean_object* v___x_602_ = _args[10];
lean_object* v_inst_603_ = _args[11];
lean_object* v_pkg_604_ = _args[12];
lean_object* v___f_605_ = _args[13];
lean_object* v_visit_606_ = _args[14];
lean_object* v_untraced_607_ = _args[15];
lean_object* v_____do__lift_608_ = _args[16];
_start:
{
uint8_t v_skipUnreadable_boxed_609_; uint8_t v_untraced_boxed_610_; lean_object* v_res_611_; 
v_skipUnreadable_boxed_609_ = lean_unbox(v_skipUnreadable_594_);
v_untraced_boxed_610_ = lean_unbox(v_untraced_607_);
v_res_611_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12(v___x_592_, v_toPure_593_, v_skipUnreadable_boxed_609_, v_inst_595_, v_toBind_596_, v___f_597_, v_resolvedParent_x3f_598_, v_a_599_, v___f_600_, v___x_601_, v___x_602_, v_inst_603_, v_pkg_604_, v___f_605_, v_visit_606_, v_untraced_boxed_610_, v_____do__lift_608_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__3___boxed(lean_object* v_inst_616_, lean_object* v_inst_617_, lean_object* v_inst_618_, lean_object* v_pkg_619_, lean_object* v_visit_620_, lean_object* v_skipUnreadable_621_, lean_object* v_untraced_622_, lean_object* v___x_623_, lean_object* v_toBind_624_, lean_object* v___f_625_, lean_object* v_____r_626_, lean_object* v_resolved_x3f_627_){
_start:
{
uint8_t v_skipUnreadable_boxed_628_; uint8_t v_untraced_boxed_629_; lean_object* v_res_630_; 
v_skipUnreadable_boxed_628_ = lean_unbox(v_skipUnreadable_621_);
v_untraced_boxed_629_ = lean_unbox(v_untraced_622_);
v_res_630_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__3(v_inst_616_, v_inst_617_, v_inst_618_, v_pkg_619_, v_visit_620_, v_skipUnreadable_boxed_628_, v_untraced_boxed_629_, v___x_623_, v_toBind_624_, v___f_625_, v_____r_626_, v_resolved_x3f_627_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__10(lean_object* v_inst_631_, lean_object* v_inst_632_, lean_object* v_inst_633_, lean_object* v_pkg_634_, lean_object* v_visit_635_, uint8_t v_skipUnreadable_636_, uint8_t v_untraced_637_, lean_object* v_toBind_638_, lean_object* v___f_639_, lean_object* v___x_640_, lean_object* v_toPure_641_, lean_object* v___f_642_, lean_object* v_resolvedParent_x3f_643_, lean_object* v___x_644_, lean_object* v___f_645_, lean_object* v_a_646_, lean_object* v_x_647_, lean_object* v___y_648_){
_start:
{
lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___f_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___f_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
lean_inc_ref(v_a_646_);
v___x_649_ = l_IO_FS_DirEntry_path(v_a_646_);
v___x_650_ = lean_box(v_skipUnreadable_636_);
v___x_651_ = lean_box(v_untraced_637_);
lean_inc_n(v_toBind_638_, 2);
lean_inc_ref_n(v___x_649_, 2);
lean_inc(v_visit_635_);
lean_inc_ref(v_pkg_634_);
lean_inc_n(v_inst_633_, 2);
lean_inc(v_inst_632_);
v___f_652_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__3___boxed), 12, 10);
lean_closure_set(v___f_652_, 0, v_inst_631_);
lean_closure_set(v___f_652_, 1, v_inst_632_);
lean_closure_set(v___f_652_, 2, v_inst_633_);
lean_closure_set(v___f_652_, 3, v_pkg_634_);
lean_closure_set(v___f_652_, 4, v_visit_635_);
lean_closure_set(v___f_652_, 5, v___x_650_);
lean_closure_set(v___f_652_, 6, v___x_651_);
lean_closure_set(v___f_652_, 7, v___x_649_);
lean_closure_set(v___f_652_, 8, v_toBind_638_);
lean_closure_set(v___f_652_, 9, v___f_639_);
v___x_653_ = lean_box(v_skipUnreadable_636_);
v___x_654_ = lean_box(v_untraced_637_);
v___f_655_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___boxed), 17, 16);
lean_closure_set(v___f_655_, 0, v___x_640_);
lean_closure_set(v___f_655_, 1, v_toPure_641_);
lean_closure_set(v___f_655_, 2, v___x_653_);
lean_closure_set(v___f_655_, 3, v_inst_632_);
lean_closure_set(v___f_655_, 4, v_toBind_638_);
lean_closure_set(v___f_655_, 5, v___f_642_);
lean_closure_set(v___f_655_, 6, v_resolvedParent_x3f_643_);
lean_closure_set(v___f_655_, 7, v_a_646_);
lean_closure_set(v___f_655_, 8, v___f_652_);
lean_closure_set(v___f_655_, 9, v___x_644_);
lean_closure_set(v___f_655_, 10, v___x_649_);
lean_closure_set(v___f_655_, 11, v_inst_633_);
lean_closure_set(v___f_655_, 12, v_pkg_634_);
lean_closure_set(v___f_655_, 13, v___f_645_);
lean_closure_set(v___f_655_, 14, v_visit_635_);
lean_closure_set(v___f_655_, 15, v___x_654_);
v___x_656_ = lean_alloc_closure((void*)(l_System_FilePath_symlinkMetadata___boxed), 2, 1);
lean_closure_set(v___x_656_, 0, v___x_649_);
v___x_657_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_657_, 0, lean_box(0));
lean_closure_set(v___x_657_, 1, lean_box(0));
lean_closure_set(v___x_657_, 2, v___x_656_);
v___x_658_ = lean_apply_2(v_inst_633_, lean_box(0), v___x_657_);
v___x_659_ = lean_apply_4(v_toBind_638_, lean_box(0), lean_box(0), v___x_658_, v___f_655_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__10___boxed(lean_object** _args){
lean_object* v_inst_660_ = _args[0];
lean_object* v_inst_661_ = _args[1];
lean_object* v_inst_662_ = _args[2];
lean_object* v_pkg_663_ = _args[3];
lean_object* v_visit_664_ = _args[4];
lean_object* v_skipUnreadable_665_ = _args[5];
lean_object* v_untraced_666_ = _args[6];
lean_object* v_toBind_667_ = _args[7];
lean_object* v___f_668_ = _args[8];
lean_object* v___x_669_ = _args[9];
lean_object* v_toPure_670_ = _args[10];
lean_object* v___f_671_ = _args[11];
lean_object* v_resolvedParent_x3f_672_ = _args[12];
lean_object* v___x_673_ = _args[13];
lean_object* v___f_674_ = _args[14];
lean_object* v_a_675_ = _args[15];
lean_object* v_x_676_ = _args[16];
lean_object* v___y_677_ = _args[17];
_start:
{
uint8_t v_skipUnreadable_boxed_678_; uint8_t v_untraced_boxed_679_; lean_object* v_res_680_; 
v_skipUnreadable_boxed_678_ = lean_unbox(v_skipUnreadable_665_);
v_untraced_boxed_679_ = lean_unbox(v_untraced_666_);
v_res_680_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__10(v_inst_660_, v_inst_661_, v_inst_662_, v_pkg_663_, v_visit_664_, v_skipUnreadable_boxed_678_, v_untraced_boxed_679_, v_toBind_667_, v___f_668_, v___x_669_, v_toPure_670_, v___f_671_, v_resolvedParent_x3f_672_, v___x_673_, v___f_674_, v_a_675_, v_x_676_, v___y_677_);
lean_dec_ref(v___y_677_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13(lean_object* v_toPure_681_, lean_object* v_inst_682_, lean_object* v_inst_683_, lean_object* v_inst_684_, lean_object* v_pkg_685_, lean_object* v_visit_686_, uint8_t v_skipUnreadable_687_, uint8_t v_untraced_688_, lean_object* v_toBind_689_, lean_object* v_resolvedParent_x3f_690_, lean_object* v___f_691_, lean_object* v___f_692_, lean_object* v_entries_693_){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___f_696_; lean_object* v___f_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___f_700_; size_t v_sz_701_; size_t v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; 
v___x_694_ = lean_box(0);
v___x_695_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
lean_inc_n(v_toPure_681_, 2);
v___f_696_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__1), 3, 2);
lean_closure_set(v___f_696_, 0, v___x_695_);
lean_closure_set(v___f_696_, 1, v_toPure_681_);
v___f_697_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_697_, 0, v___x_695_);
lean_closure_set(v___f_697_, 1, v_toPure_681_);
lean_closure_set(v___f_697_, 2, v___x_694_);
v___x_698_ = lean_box(v_skipUnreadable_687_);
v___x_699_ = lean_box(v_untraced_688_);
lean_inc(v_toBind_689_);
lean_inc_ref(v_inst_682_);
v___f_700_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__10___boxed), 18, 15);
lean_closure_set(v___f_700_, 0, v_inst_682_);
lean_closure_set(v___f_700_, 1, v_inst_683_);
lean_closure_set(v___f_700_, 2, v_inst_684_);
lean_closure_set(v___f_700_, 3, v_pkg_685_);
lean_closure_set(v___f_700_, 4, v_visit_686_);
lean_closure_set(v___f_700_, 5, v___x_698_);
lean_closure_set(v___f_700_, 6, v___x_699_);
lean_closure_set(v___f_700_, 7, v_toBind_689_);
lean_closure_set(v___f_700_, 8, v___f_697_);
lean_closure_set(v___f_700_, 9, v___x_695_);
lean_closure_set(v___f_700_, 10, v_toPure_681_);
lean_closure_set(v___f_700_, 11, v___f_696_);
lean_closure_set(v___f_700_, 12, v_resolvedParent_x3f_690_);
lean_closure_set(v___f_700_, 13, v___x_694_);
lean_closure_set(v___f_700_, 14, v___f_691_);
v_sz_701_ = lean_array_size(v_entries_693_);
v___x_702_ = ((size_t)0ULL);
v___x_703_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_682_, v_entries_693_, v___f_700_, v_sz_701_, v___x_702_, v___x_695_);
v___x_704_ = lean_apply_4(v_toBind_689_, lean_box(0), lean_box(0), v___x_703_, v___f_692_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___boxed(lean_object* v_toPure_705_, lean_object* v_inst_706_, lean_object* v_inst_707_, lean_object* v_inst_708_, lean_object* v_pkg_709_, lean_object* v_visit_710_, lean_object* v_skipUnreadable_711_, lean_object* v_untraced_712_, lean_object* v_toBind_713_, lean_object* v_resolvedParent_x3f_714_, lean_object* v___f_715_, lean_object* v___f_716_, lean_object* v_entries_717_){
_start:
{
uint8_t v_skipUnreadable_boxed_718_; uint8_t v_untraced_boxed_719_; lean_object* v_res_720_; 
v_skipUnreadable_boxed_718_ = lean_unbox(v_skipUnreadable_711_);
v_untraced_boxed_719_ = lean_unbox(v_untraced_712_);
v_res_720_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13(v_toPure_705_, v_inst_706_, v_inst_707_, v_inst_708_, v_pkg_709_, v_visit_710_, v_skipUnreadable_boxed_718_, v_untraced_boxed_719_, v_toBind_713_, v_resolvedParent_x3f_714_, v___f_715_, v___f_716_, v_entries_717_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg(lean_object* v_inst_721_, lean_object* v_inst_722_, lean_object* v_inst_723_, lean_object* v_pkg_724_, lean_object* v_visit_725_, uint8_t v_skipUnreadable_726_, uint8_t v_untraced_727_, lean_object* v_dir_728_, lean_object* v_resolvedParent_x3f_729_){
_start:
{
lean_object* v_toApplicative_730_; lean_object* v_toBind_731_; lean_object* v_toPure_732_; lean_object* v___f_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___f_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___f_740_; lean_object* v___f_741_; lean_object* v___x_742_; lean_object* v___f_743_; lean_object* v___x_744_; 
v_toApplicative_730_ = lean_ctor_get(v_inst_721_, 0);
v_toBind_731_ = lean_ctor_get(v_inst_721_, 1);
lean_inc_n(v_toBind_731_, 3);
v_toPure_732_ = lean_ctor_get(v_toApplicative_730_, 1);
lean_inc_n(v_toPure_732_, 3);
v___f_733_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___closed__0));
v___x_734_ = lean_alloc_closure((void*)(l_System_FilePath_readDir___boxed), 2, 1);
lean_closure_set(v___x_734_, 0, v_dir_728_);
v___x_735_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_735_, 0, lean_box(0));
lean_closure_set(v___x_735_, 1, lean_box(0));
lean_closure_set(v___x_735_, 2, v___x_734_);
lean_inc(v_inst_723_);
v___x_736_ = lean_apply_2(v_inst_723_, lean_box(0), v___x_735_);
v___f_737_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__0), 2, 1);
lean_closure_set(v___f_737_, 0, v_toPure_732_);
v___x_738_ = lean_box(v_skipUnreadable_726_);
v___x_739_ = lean_box(v_untraced_727_);
lean_inc(v_inst_722_);
v___f_740_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___boxed), 13, 12);
lean_closure_set(v___f_740_, 0, v_toPure_732_);
lean_closure_set(v___f_740_, 1, v_inst_721_);
lean_closure_set(v___f_740_, 2, v_inst_722_);
lean_closure_set(v___f_740_, 3, v_inst_723_);
lean_closure_set(v___f_740_, 4, v_pkg_724_);
lean_closure_set(v___f_740_, 5, v_visit_725_);
lean_closure_set(v___f_740_, 6, v___x_738_);
lean_closure_set(v___f_740_, 7, v___x_739_);
lean_closure_set(v___f_740_, 8, v_toBind_731_);
lean_closure_set(v___f_740_, 9, v_resolvedParent_x3f_729_);
lean_closure_set(v___f_740_, 10, v___f_733_);
lean_closure_set(v___f_740_, 11, v___f_737_);
v___f_741_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__14), 2, 1);
lean_closure_set(v___f_741_, 0, v___f_740_);
v___x_742_ = lean_box(v_skipUnreadable_726_);
lean_inc_ref_n(v___f_741_, 2);
v___f_743_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___boxed), 8, 7);
lean_closure_set(v___f_743_, 0, v___x_742_);
lean_closure_set(v___f_743_, 1, v_inst_722_);
lean_closure_set(v___f_743_, 2, v_toBind_731_);
lean_closure_set(v___f_743_, 3, v___f_741_);
lean_closure_set(v___f_743_, 4, v_toPure_732_);
lean_closure_set(v___f_743_, 5, v___f_741_);
lean_closure_set(v___f_743_, 6, v___f_741_);
v___x_744_ = lean_apply_4(v_toBind_731_, lean_box(0), lean_box(0), v___x_736_, v___f_743_);
return v___x_744_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__3(lean_object* v_inst_745_, lean_object* v_inst_746_, lean_object* v_inst_747_, lean_object* v_pkg_748_, lean_object* v_visit_749_, uint8_t v_skipUnreadable_750_, uint8_t v_untraced_751_, lean_object* v___x_752_, lean_object* v_toBind_753_, lean_object* v___f_754_, lean_object* v_____r_755_, lean_object* v_resolved_x3f_756_){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; 
v___x_757_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg(v_inst_745_, v_inst_746_, v_inst_747_, v_pkg_748_, v_visit_749_, v_skipUnreadable_750_, v_untraced_751_, v___x_752_, v_resolved_x3f_756_);
v___x_758_ = lean_apply_4(v_toBind_753_, lean_box(0), lean_box(0), v___x_757_, v___f_754_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___boxed(lean_object* v_inst_759_, lean_object* v_inst_760_, lean_object* v_inst_761_, lean_object* v_pkg_762_, lean_object* v_visit_763_, lean_object* v_skipUnreadable_764_, lean_object* v_untraced_765_, lean_object* v_dir_766_, lean_object* v_resolvedParent_x3f_767_){
_start:
{
uint8_t v_skipUnreadable_boxed_768_; uint8_t v_untraced_boxed_769_; lean_object* v_res_770_; 
v_skipUnreadable_boxed_768_ = lean_unbox(v_skipUnreadable_764_);
v_untraced_boxed_769_ = lean_unbox(v_untraced_765_);
v_res_770_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg(v_inst_759_, v_inst_760_, v_inst_761_, v_pkg_762_, v_visit_763_, v_skipUnreadable_boxed_768_, v_untraced_boxed_769_, v_dir_766_, v_resolvedParent_x3f_767_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go(lean_object* v_m_771_, lean_object* v_inst_772_, lean_object* v_inst_773_, lean_object* v_inst_774_, lean_object* v_pkg_775_, lean_object* v_visit_776_, uint8_t v_skipUnreadable_777_, uint8_t v_untraced_778_, lean_object* v_dir_779_, lean_object* v_resolvedParent_x3f_780_){
_start:
{
lean_object* v___x_781_; 
v___x_781_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg(v_inst_772_, v_inst_773_, v_inst_774_, v_pkg_775_, v_visit_776_, v_skipUnreadable_777_, v_untraced_778_, v_dir_779_, v_resolvedParent_x3f_780_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___boxed(lean_object* v_m_782_, lean_object* v_inst_783_, lean_object* v_inst_784_, lean_object* v_inst_785_, lean_object* v_pkg_786_, lean_object* v_visit_787_, lean_object* v_skipUnreadable_788_, lean_object* v_untraced_789_, lean_object* v_dir_790_, lean_object* v_resolvedParent_x3f_791_){
_start:
{
uint8_t v_skipUnreadable_boxed_792_; uint8_t v_untraced_boxed_793_; lean_object* v_res_794_; 
v_skipUnreadable_boxed_792_ = lean_unbox(v_skipUnreadable_788_);
v_untraced_boxed_793_ = lean_unbox(v_untraced_789_);
v_res_794_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go(v_m_782_, v_inst_783_, v_inst_784_, v_inst_785_, v_pkg_786_, v_visit_787_, v_skipUnreadable_boxed_792_, v_untraced_boxed_793_, v_dir_790_, v_resolvedParent_x3f_791_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__0(lean_object* v_val_795_){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_796_, 0, v_val_795_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__1(lean_object* v_inst_797_, lean_object* v_inst_798_, lean_object* v_inst_799_, lean_object* v_pkg_800_, lean_object* v_visit_801_, uint8_t v_skipUnreadable_802_, uint8_t v_untraced_803_, lean_object* v_root_804_, lean_object* v_resolved_x3f_805_){
_start:
{
lean_object* v___x_806_; 
v___x_806_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg(v_inst_797_, v_inst_798_, v_inst_799_, v_pkg_800_, v_visit_801_, v_skipUnreadable_802_, v_untraced_803_, v_root_804_, v_resolved_x3f_805_);
return v___x_806_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__1___boxed(lean_object* v_inst_807_, lean_object* v_inst_808_, lean_object* v_inst_809_, lean_object* v_pkg_810_, lean_object* v_visit_811_, lean_object* v_skipUnreadable_812_, lean_object* v_untraced_813_, lean_object* v_root_814_, lean_object* v_resolved_x3f_815_){
_start:
{
uint8_t v_skipUnreadable_boxed_816_; uint8_t v_untraced_boxed_817_; lean_object* v_res_818_; 
v_skipUnreadable_boxed_816_ = lean_unbox(v_skipUnreadable_812_);
v_untraced_boxed_817_ = lean_unbox(v_untraced_813_);
v_res_818_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__1(v_inst_807_, v_inst_808_, v_inst_809_, v_pkg_810_, v_visit_811_, v_skipUnreadable_boxed_816_, v_untraced_boxed_817_, v_root_814_, v_resolved_x3f_815_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__3(lean_object* v_toPure_819_, lean_object* v_toBind_820_, lean_object* v___f_821_, lean_object* v_toFunctor_822_, lean_object* v_root_823_, lean_object* v_inst_824_, lean_object* v___f_825_, lean_object* v___f_826_, lean_object* v_____x_827_){
_start:
{
if (lean_obj_tag(v_____x_827_) == 1)
{
lean_object* v_a_832_; uint8_t v_type_833_; 
v_a_832_ = lean_ctor_get(v_____x_827_, 0);
v_type_833_ = lean_ctor_get_uint8(v_a_832_, sizeof(void*)*3 + 32);
if (v_type_833_ == 0)
{
uint8_t v___x_834_; 
v___x_834_ = l_System_Platform_isWindows;
if (v___x_834_ == 0)
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
lean_dec(v___f_826_);
lean_dec_ref(v___f_825_);
lean_dec(v_inst_824_);
lean_dec_ref(v_root_823_);
lean_dec_ref(v_toFunctor_822_);
v___x_835_ = lean_box(0);
v___x_836_ = lean_apply_2(v_toPure_819_, lean_box(0), v___x_835_);
v___x_837_ = lean_apply_4(v_toBind_820_, lean_box(0), lean_box(0), v___x_836_, v___f_821_);
return v___x_837_;
}
else
{
lean_object* v_map_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; 
lean_dec(v___f_821_);
lean_dec(v_toPure_819_);
v_map_838_ = lean_ctor_get(v_toFunctor_822_, 0);
lean_inc(v_map_838_);
lean_dec_ref(v_toFunctor_822_);
v___x_839_ = lean_alloc_closure((void*)(l_IO_FS_realPath___boxed), 2, 1);
lean_closure_set(v___x_839_, 0, v_root_823_);
v___x_840_ = lean_apply_2(v_inst_824_, lean_box(0), v___x_839_);
v___x_841_ = lean_apply_4(v_map_838_, lean_box(0), lean_box(0), v___f_825_, v___x_840_);
v___x_842_ = lean_apply_4(v_toBind_820_, lean_box(0), lean_box(0), v___x_841_, v___f_826_);
return v___x_842_;
}
}
else
{
lean_dec(v___f_826_);
lean_dec_ref(v___f_825_);
lean_dec(v_inst_824_);
lean_dec_ref(v_root_823_);
lean_dec_ref(v_toFunctor_822_);
lean_dec(v___f_821_);
lean_dec(v_toBind_820_);
goto v___jp_828_;
}
}
else
{
lean_dec(v___f_826_);
lean_dec_ref(v___f_825_);
lean_dec(v_inst_824_);
lean_dec_ref(v_root_823_);
lean_dec_ref(v_toFunctor_822_);
lean_dec(v___f_821_);
lean_dec(v_toBind_820_);
goto v___jp_828_;
}
v___jp_828_:
{
uint8_t v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_829_ = 0;
v___x_830_ = lean_box(v___x_829_);
v___x_831_ = lean_apply_2(v_toPure_819_, lean_box(0), v___x_830_);
return v___x_831_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__3___boxed(lean_object* v_toPure_843_, lean_object* v_toBind_844_, lean_object* v___f_845_, lean_object* v_toFunctor_846_, lean_object* v_root_847_, lean_object* v_inst_848_, lean_object* v___f_849_, lean_object* v___f_850_, lean_object* v_____x_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__3(v_toPure_843_, v_toBind_844_, v___f_845_, v_toFunctor_846_, v_root_847_, v_inst_848_, v___f_849_, v___f_850_, v_____x_851_);
lean_dec_ref(v_____x_851_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg(lean_object* v_inst_854_, lean_object* v_inst_855_, lean_object* v_inst_856_, lean_object* v_pkg_857_, lean_object* v_visit_858_, uint8_t v_skipUnreadable_859_, uint8_t v_untraced_860_){
_start:
{
lean_object* v_config_861_; lean_object* v_toApplicative_862_; lean_object* v_dir_863_; lean_object* v_buildDir_864_; lean_object* v_leanLibDir_865_; lean_object* v_toBind_866_; lean_object* v_toFunctor_867_; lean_object* v_toPure_868_; lean_object* v___f_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v_root_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___f_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___f_880_; lean_object* v___x_881_; 
v_config_861_ = lean_ctor_get(v_pkg_857_, 6);
v_toApplicative_862_ = lean_ctor_get(v_inst_854_, 0);
v_dir_863_ = lean_ctor_get(v_pkg_857_, 4);
v_buildDir_864_ = lean_ctor_get(v_config_861_, 5);
v_leanLibDir_865_ = lean_ctor_get(v_config_861_, 6);
v_toBind_866_ = lean_ctor_get(v_inst_854_, 1);
lean_inc_n(v_toBind_866_, 2);
v_toFunctor_867_ = lean_ctor_get(v_toApplicative_862_, 0);
lean_inc_ref(v_toFunctor_867_);
v_toPure_868_ = lean_ctor_get(v_toApplicative_862_, 1);
lean_inc(v_toPure_868_);
v___f_869_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___closed__0));
lean_inc_ref(v_buildDir_864_);
v___x_870_ = l_System_FilePath_normalize(v_buildDir_864_);
lean_inc_ref(v_dir_863_);
v___x_871_ = l_Lake_joinRelative(v_dir_863_, v___x_870_);
lean_inc_ref(v_leanLibDir_865_);
v___x_872_ = l_System_FilePath_normalize(v_leanLibDir_865_);
v_root_873_ = l_Lake_joinRelative(v___x_871_, v___x_872_);
v___x_874_ = lean_box(v_skipUnreadable_859_);
v___x_875_ = lean_box(v_untraced_860_);
lean_inc_ref_n(v_root_873_, 2);
lean_inc(v_inst_856_);
lean_inc(v_inst_855_);
v___f_876_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__1___boxed), 9, 8);
lean_closure_set(v___f_876_, 0, v_inst_854_);
lean_closure_set(v___f_876_, 1, v_inst_855_);
lean_closure_set(v___f_876_, 2, v_inst_856_);
lean_closure_set(v___f_876_, 3, v_pkg_857_);
lean_closure_set(v___f_876_, 4, v_visit_858_);
lean_closure_set(v___f_876_, 5, v___x_874_);
lean_closure_set(v___f_876_, 6, v___x_875_);
lean_closure_set(v___f_876_, 7, v_root_873_);
v___x_877_ = lean_alloc_closure((void*)(l_System_FilePath_symlinkMetadata___boxed), 2, 1);
lean_closure_set(v___x_877_, 0, v_root_873_);
v___x_878_ = lean_alloc_closure((void*)(l_EIO_toBaseIO___boxed), 4, 3);
lean_closure_set(v___x_878_, 0, lean_box(0));
lean_closure_set(v___x_878_, 1, lean_box(0));
lean_closure_set(v___x_878_, 2, v___x_877_);
v___x_879_ = lean_apply_2(v_inst_856_, lean_box(0), v___x_878_);
lean_inc_ref(v___f_876_);
v___f_880_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_880_, 0, v_toPure_868_);
lean_closure_set(v___f_880_, 1, v_toBind_866_);
lean_closure_set(v___f_880_, 2, v___f_876_);
lean_closure_set(v___f_880_, 3, v_toFunctor_867_);
lean_closure_set(v___f_880_, 4, v_root_873_);
lean_closure_set(v___f_880_, 5, v_inst_855_);
lean_closure_set(v___f_880_, 6, v___f_869_);
lean_closure_set(v___f_880_, 7, v___f_876_);
v___x_881_ = lean_apply_4(v_toBind_866_, lean_box(0), lean_box(0), v___x_879_, v___f_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg___boxed(lean_object* v_inst_882_, lean_object* v_inst_883_, lean_object* v_inst_884_, lean_object* v_pkg_885_, lean_object* v_visit_886_, lean_object* v_skipUnreadable_887_, lean_object* v_untraced_888_){
_start:
{
uint8_t v_skipUnreadable_boxed_889_; uint8_t v_untraced_boxed_890_; lean_object* v_res_891_; 
v_skipUnreadable_boxed_889_ = lean_unbox(v_skipUnreadable_887_);
v_untraced_boxed_890_ = lean_unbox(v_untraced_888_);
v_res_891_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg(v_inst_882_, v_inst_883_, v_inst_884_, v_pkg_885_, v_visit_886_, v_skipUnreadable_boxed_889_, v_untraced_boxed_890_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM(lean_object* v_m_892_, lean_object* v_inst_893_, lean_object* v_inst_894_, lean_object* v_inst_895_, lean_object* v_pkg_896_, lean_object* v_visit_897_, uint8_t v_skipUnreadable_898_, uint8_t v_untraced_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___redArg(v_inst_893_, v_inst_894_, v_inst_895_, v_pkg_896_, v_visit_897_, v_skipUnreadable_898_, v_untraced_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___boxed(lean_object* v_m_901_, lean_object* v_inst_902_, lean_object* v_inst_903_, lean_object* v_inst_904_, lean_object* v_pkg_905_, lean_object* v_visit_906_, lean_object* v_skipUnreadable_907_, lean_object* v_untraced_908_){
_start:
{
uint8_t v_skipUnreadable_boxed_909_; uint8_t v_untraced_boxed_910_; lean_object* v_res_911_; 
v_skipUnreadable_boxed_909_ = lean_unbox(v_skipUnreadable_907_);
v_untraced_boxed_910_ = lean_unbox(v_untraced_908_);
v_res_911_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM(v_m_901_, v_inst_902_, v_inst_903_, v_inst_904_, v_pkg_905_, v_visit_906_, v_skipUnreadable_boxed_909_, v_untraced_boxed_910_);
return v_res_911_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(lean_object* v_visit_912_, lean_object* v_val_913_, lean_object* v___x_914_, uint8_t v___x_915_, lean_object* v___x_916_, uint8_t v_visits_917_, lean_object* v___y_918_){
_start:
{
lean_object* v___x_920_; 
v___x_920_ = lean_apply_3(v_visit_912_, v_val_913_, v___y_918_, lean_box(0));
if (lean_obj_tag(v___x_920_) == 0)
{
lean_object* v_a_921_; lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_937_; 
v_a_921_ = lean_ctor_get(v___x_920_, 0);
v_a_922_ = lean_ctor_get(v___x_920_, 1);
v_isSharedCheck_937_ = !lean_is_exclusive(v___x_920_);
if (v_isSharedCheck_937_ == 0)
{
v___x_924_ = v___x_920_;
v_isShared_925_ = v_isSharedCheck_937_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_inc(v_a_921_);
lean_dec(v___x_920_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_937_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
if (v_visits_917_ == 0)
{
lean_dec(v_a_921_);
goto v___jp_926_;
}
else
{
uint8_t v___x_931_; 
v___x_931_ = lean_unbox(v_a_921_);
lean_dec(v_a_921_);
if (v___x_931_ == 0)
{
goto v___jp_926_;
}
else
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; 
lean_del_object(v___x_924_);
lean_dec_ref(v___x_914_);
v___x_932_ = lean_box(v___x_915_);
v___x_933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_933_, 0, v___x_932_);
v___x_934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
lean_ctor_set(v___x_934_, 1, v___x_916_);
v___x_935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_935_, 0, v___x_934_);
v___x_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
lean_ctor_set(v___x_936_, 1, v_a_922_);
return v___x_936_;
}
}
v___jp_926_:
{
lean_object* v___x_927_; lean_object* v___x_929_; 
v___x_927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_927_, 0, v___x_914_);
if (v_isShared_925_ == 0)
{
lean_ctor_set(v___x_924_, 0, v___x_927_);
v___x_929_ = v___x_924_;
goto v_reusejp_928_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v___x_927_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v_a_922_);
v___x_929_ = v_reuseFailAlloc_930_;
goto v_reusejp_928_;
}
v_reusejp_928_:
{
return v___x_929_;
}
}
}
}
else
{
lean_object* v_a_938_; lean_object* v_a_939_; lean_object* v___x_941_; uint8_t v_isShared_942_; uint8_t v_isSharedCheck_946_; 
lean_dec_ref(v___x_914_);
v_a_938_ = lean_ctor_get(v___x_920_, 0);
v_a_939_ = lean_ctor_get(v___x_920_, 1);
v_isSharedCheck_946_ = !lean_is_exclusive(v___x_920_);
if (v_isSharedCheck_946_ == 0)
{
v___x_941_ = v___x_920_;
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
else
{
lean_inc(v_a_939_);
lean_inc(v_a_938_);
lean_dec(v___x_920_);
v___x_941_ = lean_box(0);
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
v_resetjp_940_:
{
lean_object* v___x_944_; 
if (v_isShared_942_ == 0)
{
v___x_944_ = v___x_941_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v_a_938_);
lean_ctor_set(v_reuseFailAlloc_945_, 1, v_a_939_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0___boxed(lean_object* v_visit_947_, lean_object* v_val_948_, lean_object* v___x_949_, lean_object* v___x_950_, lean_object* v___x_951_, lean_object* v_visits_952_, lean_object* v___y_953_, lean_object* v___y_954_){
_start:
{
uint8_t v___x_11506__boxed_955_; uint8_t v_visits_boxed_956_; lean_object* v_res_957_; 
v___x_11506__boxed_955_ = lean_unbox(v___x_950_);
v_visits_boxed_956_ = lean_unbox(v_visits_952_);
v_res_957_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_947_, v_val_948_, v___x_949_, v___x_11506__boxed_955_, v___x_951_, v_visits_boxed_956_, v___y_953_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__1(lean_object* v_x_958_, lean_object* v_x_959_){
_start:
{
if (lean_obj_tag(v_x_959_) == 0)
{
return v_x_958_;
}
else
{
lean_object* v_head_960_; lean_object* v_tail_961_; lean_object* v___x_962_; 
v_head_960_ = lean_ctor_get(v_x_959_, 0);
lean_inc(v_head_960_);
v_tail_961_ = lean_ctor_get(v_x_959_, 1);
lean_inc(v_tail_961_);
lean_dec_ref_known(v_x_959_, 2);
v___x_962_ = l_Lean_Name_str___override(v_x_958_, v_head_960_);
v_x_958_ = v___x_962_;
v_x_959_ = v_tail_961_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2(lean_object* v_pkg_964_, lean_object* v_visit_965_, uint8_t v_skipUnreadable_966_, uint8_t v_untraced_967_, lean_object* v_resolvedParent_x3f_968_, lean_object* v_as_969_, size_t v_sz_970_, size_t v_i_971_, lean_object* v_b_972_, lean_object* v___y_973_){
_start:
{
lean_object* v_a_976_; lean_object* v_a_977_; lean_object* v_a_982_; lean_object* v_a_983_; lean_object* v___y_986_; uint8_t v___x_1002_; 
v___x_1002_ = lean_usize_dec_lt(v_i_971_, v_sz_970_);
if (v___x_1002_ == 0)
{
lean_object* v___x_1003_; 
lean_dec(v_resolvedParent_x3f_968_);
lean_dec_ref(v_visit_965_);
lean_dec_ref(v_pkg_964_);
v___x_1003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1003_, 0, v_b_972_);
lean_ctor_set(v___x_1003_, 1, v___y_973_);
return v___x_1003_;
}
else
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v_a_1007_; lean_object* v___x_1008_; lean_object* v___y_1010_; lean_object* v___y_1011_; lean_object* v___y_1012_; uint8_t v___y_1013_; lean_object* v___y_1089_; lean_object* v___y_1090_; lean_object* v___x_1097_; 
lean_dec_ref(v_b_972_);
v___x_1004_ = lean_box(0);
v___x_1005_ = lean_box(0);
v___x_1006_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
v_a_1007_ = lean_array_uget_borrowed(v_as_969_, v_i_971_);
lean_inc(v_a_1007_);
v___x_1008_ = l_IO_FS_DirEntry_path(v_a_1007_);
v___x_1097_ = lean_io_symlink_metadata(v___x_1008_);
if (lean_obj_tag(v___x_1097_) == 0)
{
lean_object* v_a_1098_; uint8_t v_type_1099_; 
v_a_1098_ = lean_ctor_get(v___x_1097_, 0);
lean_inc(v_a_1098_);
lean_dec_ref_known(v___x_1097_, 1);
v_type_1099_ = lean_ctor_get_uint8(v_a_1098_, sizeof(void*)*3 + 32);
lean_dec(v_a_1098_);
switch(v_type_1099_)
{
case 0:
{
if (lean_obj_tag(v_resolvedParent_x3f_968_) == 1)
{
lean_object* v_val_1100_; lean_object* v___x_1101_; 
v_val_1100_ = lean_ctor_get(v_resolvedParent_x3f_968_, 0);
lean_inc_ref(v___x_1008_);
v___x_1101_ = lean_io_realpath(v___x_1008_);
if (lean_obj_tag(v___x_1101_) == 0)
{
lean_object* v_a_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1113_; 
v_a_1102_ = lean_ctor_get(v___x_1101_, 0);
v_isSharedCheck_1113_ = !lean_is_exclusive(v___x_1101_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1104_ = v___x_1101_;
v_isShared_1105_ = v_isSharedCheck_1113_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_a_1102_);
lean_dec(v___x_1101_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1113_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v_fileName_1106_; lean_object* v___x_1107_; uint8_t v___x_1108_; 
v_fileName_1106_ = lean_ctor_get(v_a_1007_, 1);
lean_inc_ref(v_fileName_1106_);
lean_inc(v_val_1100_);
v___x_1107_ = l_Lake_joinRelative(v_val_1100_, v_fileName_1106_);
v___x_1108_ = lean_string_dec_eq(v_a_1102_, v___x_1107_);
lean_dec_ref(v___x_1107_);
if (v___x_1108_ == 0)
{
lean_del_object(v___x_1104_);
lean_dec(v_a_1102_);
lean_dec_ref(v___x_1008_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_973_;
goto v___jp_975_;
}
else
{
lean_object* v___x_1110_; 
if (v_isShared_1105_ == 0)
{
lean_ctor_set_tag(v___x_1104_, 1);
v___x_1110_ = v___x_1104_;
goto v_reusejp_1109_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v_a_1102_);
v___x_1110_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1109_;
}
v_reusejp_1109_:
{
lean_object* v___x_1111_; 
lean_inc_ref(v_visit_965_);
lean_inc_ref(v_pkg_964_);
v___x_1111_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1(v_pkg_964_, v_visit_965_, v_skipUnreadable_966_, v_untraced_967_, v___x_1008_, v___x_1006_, v___x_1005_, v___x_1005_, v___x_1110_, v___y_973_);
lean_dec_ref(v___x_1008_);
v___y_986_ = v___x_1111_;
goto v___jp_985_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1101_, 1);
lean_dec_ref(v___x_1008_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_973_;
goto v___jp_975_;
}
}
else
{
lean_object* v___x_1114_; 
lean_inc_ref(v_visit_965_);
lean_inc_ref(v_pkg_964_);
v___x_1114_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1(v_pkg_964_, v_visit_965_, v_skipUnreadable_966_, v_untraced_967_, v___x_1008_, v___x_1006_, v___x_1005_, v___x_1005_, v___x_1004_, v___y_973_);
lean_dec_ref(v___x_1008_);
v___y_986_ = v___x_1114_;
goto v___jp_985_;
}
}
case 1:
{
lean_object* v___x_1115_; 
lean_inc_ref(v___x_1008_);
v___x_1115_ = l_System_FilePath_extension(v___x_1008_);
if (lean_obj_tag(v___x_1115_) == 0)
{
lean_object* v___x_1116_; 
v___x_1116_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___y_1089_ = v___y_973_;
v___y_1090_ = v___x_1116_;
goto v___jp_1088_;
}
else
{
lean_object* v_val_1117_; 
v_val_1117_ = lean_ctor_get(v___x_1115_, 0);
lean_inc(v_val_1117_);
lean_dec_ref_known(v___x_1115_, 1);
v___y_1089_ = v___y_973_;
v___y_1090_ = v_val_1117_;
goto v___jp_1088_;
}
}
default: 
{
lean_dec_ref(v___x_1008_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_973_;
goto v___jp_975_;
}
}
}
else
{
lean_object* v_a_1118_; 
lean_dec_ref(v___x_1008_);
v_a_1118_ = lean_ctor_get(v___x_1097_, 0);
lean_inc(v_a_1118_);
lean_dec_ref_known(v___x_1097_, 1);
if (lean_obj_tag(v_a_1118_) == 11)
{
lean_dec_ref_known(v_a_1118_, 2);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_973_;
goto v___jp_975_;
}
else
{
if (v_skipUnreadable_966_ == 0)
{
lean_object* v___x_1119_; uint8_t v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
lean_dec(v_resolvedParent_x3f_968_);
lean_dec_ref(v_visit_965_);
lean_dec_ref(v_pkg_964_);
v___x_1119_ = lean_io_error_to_string(v_a_1118_);
v___x_1120_ = 3;
v___x_1121_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1121_, 0, v___x_1119_);
lean_ctor_set_uint8(v___x_1121_, sizeof(void*)*1, v___x_1120_);
v___x_1122_ = lean_array_get_size(v___y_973_);
v___x_1123_ = lean_array_push(v___y_973_, v___x_1121_);
v_a_982_ = v___x_1122_;
v_a_983_ = v___x_1123_;
goto v___jp_981_;
}
else
{
lean_dec(v_a_1118_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_973_;
goto v___jp_975_;
}
}
}
v___jp_1009_:
{
lean_object* v_config_1014_; lean_object* v_dir_1015_; lean_object* v_buildDir_1016_; lean_object* v_leanLibDir_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v_config_1014_ = lean_ctor_get(v_pkg_964_, 6);
v_dir_1015_ = lean_ctor_get(v_pkg_964_, 4);
v_buildDir_1016_ = lean_ctor_get(v_config_1014_, 5);
v_leanLibDir_1017_ = lean_ctor_get(v_config_1014_, 6);
lean_inc_ref(v_buildDir_1016_);
v___x_1018_ = l_System_FilePath_normalize(v_buildDir_1016_);
lean_inc_ref(v_dir_1015_);
v___x_1019_ = l_Lake_joinRelative(v_dir_1015_, v___x_1018_);
lean_inc_ref(v_leanLibDir_1017_);
v___x_1020_ = l_System_FilePath_normalize(v_leanLibDir_1017_);
v___x_1021_ = l_Lake_joinRelative(v___x_1019_, v___x_1020_);
lean_inc_ref(v___x_1008_);
v___x_1022_ = l_Lake_relPathFrom(v___x_1021_, v___x_1008_);
lean_dec_ref(v___x_1021_);
v___x_1023_ = lean_box(0);
v___x_1024_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___x_1025_ = l_System_FilePath_withExtension(v___x_1022_, v___x_1024_);
v___x_1026_ = l_System_FilePath_components(v___x_1025_);
v___x_1027_ = l_List_foldl___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__1(v___x_1023_, v___x_1026_);
lean_inc_ref(v_pkg_964_);
v___x_1028_ = l_Lake_Package_findTargetModule_x3f(v___x_1027_, v_pkg_964_);
if (lean_obj_tag(v___x_1028_) == 1)
{
lean_object* v_val_1029_; uint8_t v___x_1030_; 
v_val_1029_ = lean_ctor_get(v___x_1028_, 0);
lean_inc(v_val_1029_);
lean_dec_ref_known(v___x_1028_, 1);
v___x_1030_ = lean_string_dec_eq(v___y_1012_, v___y_1010_);
if (v___x_1030_ == 0)
{
lean_object* v___x_1031_; uint8_t v___x_1032_; 
v___x_1031_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_1032_ = lean_string_dec_eq(v___y_1012_, v___x_1031_);
lean_dec_ref(v___y_1012_);
if (v___x_1032_ == 0)
{
lean_object* v_lib_1033_; lean_object* v_pkg_1034_; lean_object* v_config_1035_; lean_object* v_name_1036_; lean_object* v_dir_1037_; lean_object* v_buildDir_1038_; lean_object* v_leanLibDir_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; uint8_t v___x_1045_; lean_object* v___x_1046_; uint8_t v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; uint8_t v___x_1050_; 
v_lib_1033_ = lean_ctor_get(v_val_1029_, 0);
v_pkg_1034_ = lean_ctor_get(v_lib_1033_, 0);
v_config_1035_ = lean_ctor_get(v_pkg_1034_, 6);
v_name_1036_ = lean_ctor_get(v_val_1029_, 1);
v_dir_1037_ = lean_ctor_get(v_pkg_1034_, 4);
v_buildDir_1038_ = lean_ctor_get(v_config_1035_, 5);
v_leanLibDir_1039_ = lean_ctor_get(v_config_1035_, 6);
lean_inc_ref(v_buildDir_1038_);
v___x_1040_ = l_System_FilePath_normalize(v_buildDir_1038_);
lean_inc_ref(v_dir_1037_);
v___x_1041_ = l_Lake_joinRelative(v_dir_1037_, v___x_1040_);
lean_inc_ref(v_leanLibDir_1039_);
v___x_1042_ = l_System_FilePath_normalize(v_leanLibDir_1039_);
v___x_1043_ = l_Lake_joinRelative(v___x_1041_, v___x_1042_);
lean_inc_n(v_name_1036_, 3);
v___x_1044_ = l_Lean_modToFilePath(v___x_1043_, v_name_1036_, v___y_1010_);
v___x_1045_ = l_System_FilePath_pathExists(v___x_1044_);
lean_dec_ref(v___x_1044_);
v___x_1046_ = l_Lean_modToFilePath(v___x_1043_, v_name_1036_, v___x_1031_);
v___x_1047_ = l_System_FilePath_pathExists(v___x_1046_);
lean_dec_ref(v___x_1046_);
v___x_1048_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_1049_ = l_Lean_modToFilePath(v___x_1043_, v_name_1036_, v___x_1048_);
lean_dec_ref(v___x_1043_);
v___x_1050_ = lean_string_dec_eq(v___x_1049_, v___x_1008_);
lean_dec_ref(v___x_1008_);
lean_dec_ref(v___x_1049_);
if (v___x_1050_ == 0)
{
lean_object* v___x_1051_; 
lean_inc_ref(v_visit_965_);
v___x_1051_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___x_1050_, v___y_1011_);
v___y_986_ = v___x_1051_;
goto v___jp_985_;
}
else
{
if (v___x_1045_ == 0)
{
if (v___y_1013_ == 0)
{
lean_object* v___x_1052_; 
lean_inc_ref(v_visit_965_);
v___x_1052_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___y_1013_, v___y_1011_);
v___y_986_ = v___x_1052_;
goto v___jp_985_;
}
else
{
if (v___x_1047_ == 0)
{
lean_object* v___x_1053_; 
lean_inc_ref(v_visit_965_);
v___x_1053_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___y_1013_, v___y_1011_);
v___y_986_ = v___x_1053_;
goto v___jp_985_;
}
else
{
lean_object* v___x_1054_; 
lean_inc_ref(v_visit_965_);
v___x_1054_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___x_1032_, v___y_1011_);
v___y_986_ = v___x_1054_;
goto v___jp_985_;
}
}
}
else
{
lean_object* v___x_1055_; 
lean_inc_ref(v_visit_965_);
v___x_1055_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___x_1032_, v___y_1011_);
v___y_986_ = v___x_1055_;
goto v___jp_985_;
}
}
}
else
{
lean_object* v_lib_1056_; lean_object* v_pkg_1057_; lean_object* v_config_1058_; lean_object* v_name_1059_; lean_object* v_dir_1060_; lean_object* v_buildDir_1061_; lean_object* v_leanLibDir_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; uint8_t v___x_1068_; lean_object* v___x_1069_; uint8_t v___x_1070_; 
v_lib_1056_ = lean_ctor_get(v_val_1029_, 0);
v_pkg_1057_ = lean_ctor_get(v_lib_1056_, 0);
v_config_1058_ = lean_ctor_get(v_pkg_1057_, 6);
v_name_1059_ = lean_ctor_get(v_val_1029_, 1);
v_dir_1060_ = lean_ctor_get(v_pkg_1057_, 4);
v_buildDir_1061_ = lean_ctor_get(v_config_1058_, 5);
v_leanLibDir_1062_ = lean_ctor_get(v_config_1058_, 6);
lean_inc_ref(v_buildDir_1061_);
v___x_1063_ = l_System_FilePath_normalize(v_buildDir_1061_);
lean_inc_ref(v_dir_1060_);
v___x_1064_ = l_Lake_joinRelative(v_dir_1060_, v___x_1063_);
lean_inc_ref(v_leanLibDir_1062_);
v___x_1065_ = l_System_FilePath_normalize(v_leanLibDir_1062_);
v___x_1066_ = l_Lake_joinRelative(v___x_1064_, v___x_1065_);
lean_inc_n(v_name_1059_, 2);
v___x_1067_ = l_Lean_modToFilePath(v___x_1066_, v_name_1059_, v___y_1010_);
v___x_1068_ = l_System_FilePath_pathExists(v___x_1067_);
lean_dec_ref(v___x_1067_);
v___x_1069_ = l_Lean_modToFilePath(v___x_1066_, v_name_1059_, v___x_1031_);
lean_dec_ref(v___x_1066_);
v___x_1070_ = lean_string_dec_eq(v___x_1069_, v___x_1008_);
lean_dec_ref(v___x_1008_);
lean_dec_ref(v___x_1069_);
if (v___x_1070_ == 0)
{
lean_object* v___x_1071_; 
lean_inc_ref(v_visit_965_);
v___x_1071_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___x_1070_, v___y_1011_);
v___y_986_ = v___x_1071_;
goto v___jp_985_;
}
else
{
if (v___x_1068_ == 0)
{
lean_object* v___x_1072_; 
lean_inc_ref(v_visit_965_);
v___x_1072_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___y_1013_, v___y_1011_);
v___y_986_ = v___x_1072_;
goto v___jp_985_;
}
else
{
lean_object* v___x_1073_; 
lean_inc_ref(v_visit_965_);
v___x_1073_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___x_1030_, v___y_1011_);
v___y_986_ = v___x_1073_;
goto v___jp_985_;
}
}
}
}
else
{
lean_object* v_lib_1074_; lean_object* v_pkg_1075_; lean_object* v_config_1076_; lean_object* v_name_1077_; lean_object* v_dir_1078_; lean_object* v_buildDir_1079_; lean_object* v_leanLibDir_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; uint8_t v___x_1086_; lean_object* v___x_1087_; 
lean_dec_ref(v___y_1012_);
v_lib_1074_ = lean_ctor_get(v_val_1029_, 0);
v_pkg_1075_ = lean_ctor_get(v_lib_1074_, 0);
v_config_1076_ = lean_ctor_get(v_pkg_1075_, 6);
v_name_1077_ = lean_ctor_get(v_val_1029_, 1);
v_dir_1078_ = lean_ctor_get(v_pkg_1075_, 4);
v_buildDir_1079_ = lean_ctor_get(v_config_1076_, 5);
v_leanLibDir_1080_ = lean_ctor_get(v_config_1076_, 6);
lean_inc_ref(v_buildDir_1079_);
v___x_1081_ = l_System_FilePath_normalize(v_buildDir_1079_);
lean_inc_ref(v_dir_1078_);
v___x_1082_ = l_Lake_joinRelative(v_dir_1078_, v___x_1081_);
lean_inc_ref(v_leanLibDir_1080_);
v___x_1083_ = l_System_FilePath_normalize(v_leanLibDir_1080_);
v___x_1084_ = l_Lake_joinRelative(v___x_1082_, v___x_1083_);
lean_inc(v_name_1077_);
v___x_1085_ = l_Lean_modToFilePath(v___x_1084_, v_name_1077_, v___y_1010_);
lean_dec_ref(v___x_1084_);
v___x_1086_ = lean_string_dec_eq(v___x_1085_, v___x_1008_);
lean_dec_ref(v___x_1008_);
lean_dec_ref(v___x_1085_);
lean_inc_ref(v_visit_965_);
v___x_1087_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__0(v_visit_965_, v_val_1029_, v___x_1006_, v___x_1002_, v___x_1005_, v___x_1086_, v___y_1011_);
v___y_986_ = v___x_1087_;
goto v___jp_985_;
}
}
else
{
lean_dec(v___x_1028_);
lean_dec_ref(v___y_1012_);
lean_dec_ref(v___x_1008_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_1011_;
goto v___jp_975_;
}
}
v___jp_1088_:
{
lean_object* v___x_1091_; uint8_t v___x_1092_; 
v___x_1091_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1));
v___x_1092_ = lean_string_dec_eq(v___y_1090_, v___x_1091_);
if (v___x_1092_ == 0)
{
if (v_untraced_967_ == 0)
{
lean_dec_ref(v___y_1090_);
lean_dec_ref(v___x_1008_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_1089_;
goto v___jp_975_;
}
else
{
lean_object* v___x_1093_; uint8_t v___x_1094_; 
v___x_1093_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_1094_ = lean_string_dec_eq(v___y_1090_, v___x_1093_);
if (v___x_1094_ == 0)
{
lean_object* v___x_1095_; uint8_t v___x_1096_; 
v___x_1095_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_1096_ = lean_string_dec_eq(v___y_1090_, v___x_1095_);
if (v___x_1096_ == 0)
{
lean_dec_ref(v___y_1090_);
lean_dec_ref(v___x_1008_);
v_a_976_ = v___x_1006_;
v_a_977_ = v___y_1089_;
goto v___jp_975_;
}
else
{
v___y_1010_ = v___x_1091_;
v___y_1011_ = v___y_1089_;
v___y_1012_ = v___y_1090_;
v___y_1013_ = v___x_1096_;
goto v___jp_1009_;
}
}
else
{
v___y_1010_ = v___x_1091_;
v___y_1011_ = v___y_1089_;
v___y_1012_ = v___y_1090_;
v___y_1013_ = v___x_1094_;
goto v___jp_1009_;
}
}
}
else
{
v___y_1010_ = v___x_1091_;
v___y_1011_ = v___y_1089_;
v___y_1012_ = v___y_1090_;
v___y_1013_ = v___x_1092_;
goto v___jp_1009_;
}
}
}
v___jp_975_:
{
size_t v___x_978_; size_t v___x_979_; 
v___x_978_ = ((size_t)1ULL);
v___x_979_ = lean_usize_add(v_i_971_, v___x_978_);
v_i_971_ = v___x_979_;
v_b_972_ = v_a_976_;
v___y_973_ = v_a_977_;
goto _start;
}
v___jp_981_:
{
lean_object* v___x_984_; 
v___x_984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_984_, 0, v_a_982_);
lean_ctor_set(v___x_984_, 1, v_a_983_);
return v___x_984_;
}
v___jp_985_:
{
if (lean_obj_tag(v___y_986_) == 0)
{
lean_object* v_a_987_; 
v_a_987_ = lean_ctor_get(v___y_986_, 0);
lean_inc(v_a_987_);
if (lean_obj_tag(v_a_987_) == 0)
{
lean_object* v_a_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_996_; 
lean_dec(v_resolvedParent_x3f_968_);
lean_dec_ref(v_visit_965_);
lean_dec_ref(v_pkg_964_);
v_a_988_ = lean_ctor_get(v___y_986_, 1);
v_isSharedCheck_996_ = !lean_is_exclusive(v___y_986_);
if (v_isSharedCheck_996_ == 0)
{
lean_object* v_unused_997_; 
v_unused_997_ = lean_ctor_get(v___y_986_, 0);
lean_dec(v_unused_997_);
v___x_990_ = v___y_986_;
v_isShared_991_ = v_isSharedCheck_996_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_a_988_);
lean_dec(v___y_986_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_996_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v_a_992_; lean_object* v___x_994_; 
v_a_992_ = lean_ctor_get(v_a_987_, 0);
lean_inc(v_a_992_);
lean_dec_ref_known(v_a_987_, 1);
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 0, v_a_992_);
v___x_994_ = v___x_990_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_995_; 
v_reuseFailAlloc_995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_995_, 0, v_a_992_);
lean_ctor_set(v_reuseFailAlloc_995_, 1, v_a_988_);
v___x_994_ = v_reuseFailAlloc_995_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
return v___x_994_;
}
}
}
else
{
lean_object* v_a_998_; lean_object* v_a_999_; 
v_a_998_ = lean_ctor_get(v___y_986_, 1);
lean_inc(v_a_998_);
lean_dec_ref_known(v___y_986_, 2);
v_a_999_ = lean_ctor_get(v_a_987_, 0);
lean_inc(v_a_999_);
lean_dec_ref_known(v_a_987_, 1);
v_a_976_ = v_a_999_;
v_a_977_ = v_a_998_;
goto v___jp_975_;
}
}
else
{
lean_object* v_a_1000_; lean_object* v_a_1001_; 
lean_dec(v_resolvedParent_x3f_968_);
lean_dec_ref(v_visit_965_);
lean_dec_ref(v_pkg_964_);
v_a_1000_ = lean_ctor_get(v___y_986_, 0);
lean_inc(v_a_1000_);
v_a_1001_ = lean_ctor_get(v___y_986_, 1);
lean_inc(v_a_1001_);
lean_dec_ref_known(v___y_986_, 2);
v_a_982_ = v_a_1000_;
v_a_983_ = v_a_1001_;
goto v___jp_981_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0(lean_object* v_pkg_1124_, lean_object* v_visit_1125_, uint8_t v_skipUnreadable_1126_, uint8_t v_untraced_1127_, lean_object* v_dir_1128_, lean_object* v_resolvedParent_x3f_1129_, lean_object* v___y_1130_){
_start:
{
lean_object* v_entries_1133_; lean_object* v___y_1134_; lean_object* v___x_1171_; 
v___x_1171_ = lean_io_read_dir(v_dir_1128_);
if (lean_obj_tag(v___x_1171_) == 0)
{
lean_object* v_a_1172_; 
v_a_1172_ = lean_ctor_get(v___x_1171_, 0);
lean_inc(v_a_1172_);
lean_dec_ref_known(v___x_1171_, 1);
v_entries_1133_ = v_a_1172_;
v___y_1134_ = v___y_1130_;
goto v___jp_1132_;
}
else
{
if (v_skipUnreadable_1126_ == 0)
{
lean_object* v_a_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; 
lean_dec(v_resolvedParent_x3f_1129_);
lean_dec_ref(v_visit_1125_);
lean_dec_ref(v_pkg_1124_);
v_a_1173_ = lean_ctor_get(v___x_1171_, 0);
lean_inc(v_a_1173_);
lean_dec_ref_known(v___x_1171_, 1);
v___x_1174_ = lean_io_error_to_string(v_a_1173_);
v___x_1175_ = 3;
v___x_1176_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1176_, 0, v___x_1174_);
lean_ctor_set_uint8(v___x_1176_, sizeof(void*)*1, v___x_1175_);
v___x_1177_ = lean_array_get_size(v___y_1130_);
v___x_1178_ = lean_array_push(v___y_1130_, v___x_1176_);
v___x_1179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1177_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
return v___x_1179_;
}
else
{
lean_object* v___x_1180_; 
lean_dec_ref_known(v___x_1171_, 1);
v___x_1180_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0));
v_entries_1133_ = v___x_1180_;
v___y_1134_ = v___y_1130_;
goto v___jp_1132_;
}
}
v___jp_1132_:
{
lean_object* v___x_1135_; size_t v_sz_1136_; size_t v___x_1137_; lean_object* v___x_1138_; 
v___x_1135_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
v_sz_1136_ = lean_array_size(v_entries_1133_);
v___x_1137_ = ((size_t)0ULL);
v___x_1138_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2(v_pkg_1124_, v_visit_1125_, v_skipUnreadable_1126_, v_untraced_1127_, v_resolvedParent_x3f_1129_, v_entries_1133_, v_sz_1136_, v___x_1137_, v___x_1135_, v___y_1134_);
lean_dec_ref(v_entries_1133_);
if (lean_obj_tag(v___x_1138_) == 0)
{
lean_object* v_a_1139_; lean_object* v_fst_1140_; 
v_a_1139_ = lean_ctor_get(v___x_1138_, 0);
v_fst_1140_ = lean_ctor_get(v_a_1139_, 0);
if (lean_obj_tag(v_fst_1140_) == 0)
{
lean_object* v_a_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1150_; 
v_a_1141_ = lean_ctor_get(v___x_1138_, 1);
v_isSharedCheck_1150_ = !lean_is_exclusive(v___x_1138_);
if (v_isSharedCheck_1150_ == 0)
{
lean_object* v_unused_1151_; 
v_unused_1151_ = lean_ctor_get(v___x_1138_, 0);
lean_dec(v_unused_1151_);
v___x_1143_ = v___x_1138_;
v_isShared_1144_ = v_isSharedCheck_1150_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_a_1141_);
lean_dec(v___x_1138_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1150_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
uint8_t v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1148_; 
v___x_1145_ = 0;
v___x_1146_ = lean_box(v___x_1145_);
if (v_isShared_1144_ == 0)
{
lean_ctor_set(v___x_1143_, 0, v___x_1146_);
v___x_1148_ = v___x_1143_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v___x_1146_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_a_1141_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
return v___x_1148_;
}
}
}
else
{
lean_object* v_a_1152_; lean_object* v___x_1154_; uint8_t v_isShared_1155_; uint8_t v_isSharedCheck_1160_; 
lean_inc_ref(v_fst_1140_);
v_a_1152_ = lean_ctor_get(v___x_1138_, 1);
v_isSharedCheck_1160_ = !lean_is_exclusive(v___x_1138_);
if (v_isSharedCheck_1160_ == 0)
{
lean_object* v_unused_1161_; 
v_unused_1161_ = lean_ctor_get(v___x_1138_, 0);
lean_dec(v_unused_1161_);
v___x_1154_ = v___x_1138_;
v_isShared_1155_ = v_isSharedCheck_1160_;
goto v_resetjp_1153_;
}
else
{
lean_inc(v_a_1152_);
lean_dec(v___x_1138_);
v___x_1154_ = lean_box(0);
v_isShared_1155_ = v_isSharedCheck_1160_;
goto v_resetjp_1153_;
}
v_resetjp_1153_:
{
lean_object* v_val_1156_; lean_object* v___x_1158_; 
v_val_1156_ = lean_ctor_get(v_fst_1140_, 0);
lean_inc(v_val_1156_);
lean_dec_ref_known(v_fst_1140_, 1);
if (v_isShared_1155_ == 0)
{
lean_ctor_set(v___x_1154_, 0, v_val_1156_);
v___x_1158_ = v___x_1154_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_val_1156_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v_a_1152_);
v___x_1158_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
return v___x_1158_;
}
}
}
}
else
{
lean_object* v_a_1162_; lean_object* v_a_1163_; lean_object* v___x_1165_; uint8_t v_isShared_1166_; uint8_t v_isSharedCheck_1170_; 
v_a_1162_ = lean_ctor_get(v___x_1138_, 0);
v_a_1163_ = lean_ctor_get(v___x_1138_, 1);
v_isSharedCheck_1170_ = !lean_is_exclusive(v___x_1138_);
if (v_isSharedCheck_1170_ == 0)
{
v___x_1165_ = v___x_1138_;
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
else
{
lean_inc(v_a_1163_);
lean_inc(v_a_1162_);
lean_dec(v___x_1138_);
v___x_1165_ = lean_box(0);
v_isShared_1166_ = v_isSharedCheck_1170_;
goto v_resetjp_1164_;
}
v_resetjp_1164_:
{
lean_object* v___x_1168_; 
if (v_isShared_1166_ == 0)
{
v___x_1168_ = v___x_1165_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v_a_1162_);
lean_ctor_set(v_reuseFailAlloc_1169_, 1, v_a_1163_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1(lean_object* v_pkg_1181_, lean_object* v_visit_1182_, uint8_t v_skipUnreadable_1183_, uint8_t v_untraced_1184_, lean_object* v___x_1185_, lean_object* v___x_1186_, lean_object* v___x_1187_, lean_object* v_____r_1188_, lean_object* v_resolved_x3f_1189_, lean_object* v___y_1190_){
_start:
{
lean_object* v___x_1192_; 
v___x_1192_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0(v_pkg_1181_, v_visit_1182_, v_skipUnreadable_1183_, v_untraced_1184_, v___x_1185_, v_resolved_x3f_1189_, v___y_1190_);
if (lean_obj_tag(v___x_1192_) == 0)
{
lean_object* v_a_1193_; uint8_t v___x_1194_; 
v_a_1193_ = lean_ctor_get(v___x_1192_, 0);
v___x_1194_ = lean_unbox(v_a_1193_);
if (v___x_1194_ == 0)
{
lean_object* v_a_1195_; lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1203_; 
v_a_1195_ = lean_ctor_get(v___x_1192_, 1);
v_isSharedCheck_1203_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1203_ == 0)
{
lean_object* v_unused_1204_; 
v_unused_1204_ = lean_ctor_get(v___x_1192_, 0);
lean_dec(v_unused_1204_);
v___x_1197_ = v___x_1192_;
v_isShared_1198_ = v_isSharedCheck_1203_;
goto v_resetjp_1196_;
}
else
{
lean_inc(v_a_1195_);
lean_dec(v___x_1192_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1203_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1199_; lean_object* v___x_1201_; 
v___x_1199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1186_);
if (v_isShared_1198_ == 0)
{
lean_ctor_set(v___x_1197_, 0, v___x_1199_);
v___x_1201_ = v___x_1197_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1199_);
lean_ctor_set(v_reuseFailAlloc_1202_, 1, v_a_1195_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
else
{
lean_object* v_a_1205_; lean_object* v___x_1207_; uint8_t v_isShared_1208_; uint8_t v_isSharedCheck_1215_; 
lean_inc(v_a_1193_);
lean_dec_ref(v___x_1186_);
v_a_1205_ = lean_ctor_get(v___x_1192_, 1);
v_isSharedCheck_1215_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1215_ == 0)
{
lean_object* v_unused_1216_; 
v_unused_1216_ = lean_ctor_get(v___x_1192_, 0);
lean_dec(v_unused_1216_);
v___x_1207_ = v___x_1192_;
v_isShared_1208_ = v_isSharedCheck_1215_;
goto v_resetjp_1206_;
}
else
{
lean_inc(v_a_1205_);
lean_dec(v___x_1192_);
v___x_1207_ = lean_box(0);
v_isShared_1208_ = v_isSharedCheck_1215_;
goto v_resetjp_1206_;
}
v_resetjp_1206_:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1213_; 
v___x_1209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1209_, 0, v_a_1193_);
v___x_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1209_);
lean_ctor_set(v___x_1210_, 1, v___x_1187_);
v___x_1211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1211_, 0, v___x_1210_);
if (v_isShared_1208_ == 0)
{
lean_ctor_set(v___x_1207_, 0, v___x_1211_);
v___x_1213_ = v___x_1207_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v___x_1211_);
lean_ctor_set(v_reuseFailAlloc_1214_, 1, v_a_1205_);
v___x_1213_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
return v___x_1213_;
}
}
}
}
else
{
lean_object* v_a_1217_; lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1225_; 
lean_dec_ref(v___x_1186_);
v_a_1217_ = lean_ctor_get(v___x_1192_, 0);
v_a_1218_ = lean_ctor_get(v___x_1192_, 1);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1192_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1220_ = v___x_1192_;
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_inc(v_a_1217_);
lean_dec(v___x_1192_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1225_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1223_; 
if (v_isShared_1221_ == 0)
{
v___x_1223_ = v___x_1220_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_a_1217_);
lean_ctor_set(v_reuseFailAlloc_1224_, 1, v_a_1218_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1___boxed(lean_object* v_pkg_1226_, lean_object* v_visit_1227_, lean_object* v_skipUnreadable_1228_, lean_object* v_untraced_1229_, lean_object* v___x_1230_, lean_object* v___x_1231_, lean_object* v___x_1232_, lean_object* v_____r_1233_, lean_object* v_resolved_x3f_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_){
_start:
{
uint8_t v_skipUnreadable_boxed_1237_; uint8_t v_untraced_boxed_1238_; lean_object* v_res_1239_; 
v_skipUnreadable_boxed_1237_ = lean_unbox(v_skipUnreadable_1228_);
v_untraced_boxed_1238_ = lean_unbox(v_untraced_1229_);
v_res_1239_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___lam__1(v_pkg_1226_, v_visit_1227_, v_skipUnreadable_boxed_1237_, v_untraced_boxed_1238_, v___x_1230_, v___x_1231_, v___x_1232_, v_____r_1233_, v_resolved_x3f_1234_, v___y_1235_);
lean_dec_ref(v___x_1230_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___boxed(lean_object* v_pkg_1240_, lean_object* v_visit_1241_, lean_object* v_skipUnreadable_1242_, lean_object* v_untraced_1243_, lean_object* v_dir_1244_, lean_object* v_resolvedParent_x3f_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
uint8_t v_skipUnreadable_boxed_1248_; uint8_t v_untraced_boxed_1249_; lean_object* v_res_1250_; 
v_skipUnreadable_boxed_1248_ = lean_unbox(v_skipUnreadable_1242_);
v_untraced_boxed_1249_ = lean_unbox(v_untraced_1243_);
v_res_1250_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0(v_pkg_1240_, v_visit_1241_, v_skipUnreadable_boxed_1248_, v_untraced_boxed_1249_, v_dir_1244_, v_resolvedParent_x3f_1245_, v___y_1246_);
lean_dec_ref(v_dir_1244_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___boxed(lean_object* v_pkg_1251_, lean_object* v_visit_1252_, lean_object* v_skipUnreadable_1253_, lean_object* v_untraced_1254_, lean_object* v_resolvedParent_x3f_1255_, lean_object* v_as_1256_, lean_object* v_sz_1257_, lean_object* v_i_1258_, lean_object* v_b_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_){
_start:
{
uint8_t v_skipUnreadable_boxed_1262_; uint8_t v_untraced_boxed_1263_; size_t v_sz_boxed_1264_; size_t v_i_boxed_1265_; lean_object* v_res_1266_; 
v_skipUnreadable_boxed_1262_ = lean_unbox(v_skipUnreadable_1253_);
v_untraced_boxed_1263_ = lean_unbox(v_untraced_1254_);
v_sz_boxed_1264_ = lean_unbox_usize(v_sz_1257_);
lean_dec(v_sz_1257_);
v_i_boxed_1265_ = lean_unbox_usize(v_i_1258_);
lean_dec(v_i_1258_);
v_res_1266_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2(v_pkg_1251_, v_visit_1252_, v_skipUnreadable_boxed_1262_, v_untraced_boxed_1263_, v_resolvedParent_x3f_1255_, v_as_1256_, v_sz_boxed_1264_, v_i_boxed_1265_, v_b_1259_, v___y_1260_);
lean_dec_ref(v_as_1256_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0(lean_object* v_pkg_1267_, lean_object* v_visit_1268_, uint8_t v_skipUnreadable_1269_, uint8_t v_untraced_1270_, lean_object* v___y_1271_){
_start:
{
lean_object* v___y_1274_; lean_object* v_config_1278_; lean_object* v_dir_1279_; lean_object* v_buildDir_1280_; lean_object* v_leanLibDir_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v_root_1285_; lean_object* v___x_1286_; 
v_config_1278_ = lean_ctor_get(v_pkg_1267_, 6);
v_dir_1279_ = lean_ctor_get(v_pkg_1267_, 4);
v_buildDir_1280_ = lean_ctor_get(v_config_1278_, 5);
v_leanLibDir_1281_ = lean_ctor_get(v_config_1278_, 6);
lean_inc_ref(v_buildDir_1280_);
v___x_1282_ = l_System_FilePath_normalize(v_buildDir_1280_);
lean_inc_ref(v_dir_1279_);
v___x_1283_ = l_Lake_joinRelative(v_dir_1279_, v___x_1282_);
lean_inc_ref(v_leanLibDir_1281_);
v___x_1284_ = l_System_FilePath_normalize(v_leanLibDir_1281_);
v_root_1285_ = l_Lake_joinRelative(v___x_1283_, v___x_1284_);
v___x_1286_ = lean_io_symlink_metadata(v_root_1285_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_object* v_a_1287_; uint8_t v_type_1288_; 
v_a_1287_ = lean_ctor_get(v___x_1286_, 0);
lean_inc(v_a_1287_);
lean_dec_ref_known(v___x_1286_, 1);
v_type_1288_ = lean_ctor_get_uint8(v_a_1287_, sizeof(void*)*3 + 32);
lean_dec(v_a_1287_);
if (v_type_1288_ == 0)
{
uint8_t v___x_1289_; 
v___x_1289_ = l_System_Platform_isWindows;
if (v___x_1289_ == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1290_ = lean_box(0);
v___x_1291_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0(v_pkg_1267_, v_visit_1268_, v_skipUnreadable_1269_, v_untraced_1270_, v_root_1285_, v___x_1290_, v___y_1271_);
lean_dec_ref(v_root_1285_);
return v___x_1291_;
}
else
{
lean_object* v___x_1292_; 
lean_inc_ref(v_root_1285_);
v___x_1292_ = lean_io_realpath(v_root_1285_);
if (lean_obj_tag(v___x_1292_) == 0)
{
lean_object* v_a_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1301_; 
v_a_1293_ = lean_ctor_get(v___x_1292_, 0);
v_isSharedCheck_1301_ = !lean_is_exclusive(v___x_1292_);
if (v_isSharedCheck_1301_ == 0)
{
v___x_1295_ = v___x_1292_;
v_isShared_1296_ = v_isSharedCheck_1301_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_a_1293_);
lean_dec(v___x_1292_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1301_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1298_; 
if (v_isShared_1296_ == 0)
{
lean_ctor_set_tag(v___x_1295_, 1);
v___x_1298_ = v___x_1295_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v_a_1293_);
v___x_1298_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1299_; 
v___x_1299_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0(v_pkg_1267_, v_visit_1268_, v_skipUnreadable_1269_, v_untraced_1270_, v_root_1285_, v___x_1298_, v___y_1271_);
lean_dec_ref(v_root_1285_);
return v___x_1299_;
}
}
}
else
{
lean_object* v_a_1302_; lean_object* v___x_1303_; uint8_t v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
lean_dec_ref(v_root_1285_);
lean_dec_ref(v_visit_1268_);
lean_dec_ref(v_pkg_1267_);
v_a_1302_ = lean_ctor_get(v___x_1292_, 0);
lean_inc(v_a_1302_);
lean_dec_ref_known(v___x_1292_, 1);
v___x_1303_ = lean_io_error_to_string(v_a_1302_);
v___x_1304_ = 3;
v___x_1305_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1305_, 0, v___x_1303_);
lean_ctor_set_uint8(v___x_1305_, sizeof(void*)*1, v___x_1304_);
v___x_1306_ = lean_array_get_size(v___y_1271_);
v___x_1307_ = lean_array_push(v___y_1271_, v___x_1305_);
v___x_1308_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1306_);
lean_ctor_set(v___x_1308_, 1, v___x_1307_);
return v___x_1308_;
}
}
}
else
{
lean_dec_ref(v_root_1285_);
lean_dec_ref(v_visit_1268_);
lean_dec_ref(v_pkg_1267_);
v___y_1274_ = v___y_1271_;
goto v___jp_1273_;
}
}
else
{
lean_dec_ref_known(v___x_1286_, 1);
lean_dec_ref(v_root_1285_);
lean_dec_ref(v_visit_1268_);
lean_dec_ref(v_pkg_1267_);
v___y_1274_ = v___y_1271_;
goto v___jp_1273_;
}
v___jp_1273_:
{
uint8_t v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1275_ = 0;
v___x_1276_ = lean_box(v___x_1275_);
v___x_1277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1277_, 0, v___x_1276_);
lean_ctor_set(v___x_1277_, 1, v___y_1274_);
return v___x_1277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___boxed(lean_object* v_pkg_1309_, lean_object* v_visit_1310_, lean_object* v_skipUnreadable_1311_, lean_object* v_untraced_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_){
_start:
{
uint8_t v_skipUnreadable_boxed_1315_; uint8_t v_untraced_boxed_1316_; lean_object* v_res_1317_; 
v_skipUnreadable_boxed_1315_ = lean_unbox(v_skipUnreadable_1311_);
v_untraced_boxed_1316_ = lean_unbox(v_untraced_1312_);
v_res_1317_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0(v_pkg_1309_, v_visit_1310_, v_skipUnreadable_boxed_1315_, v_untraced_boxed_1316_, v___y_1313_);
return v_res_1317_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_anyTracedModule(lean_object* v_pkg_1318_, lean_object* v_visit_1319_, uint8_t v_untraced_1320_, lean_object* v_a_1321_){
_start:
{
uint8_t v___x_1323_; lean_object* v___x_1324_; 
v___x_1323_ = 0;
v___x_1324_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0(v_pkg_1318_, v_visit_1319_, v___x_1323_, v_untraced_1320_, v_a_1321_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_anyTracedModule___boxed(lean_object* v_pkg_1325_, lean_object* v_visit_1326_, lean_object* v_untraced_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_){
_start:
{
uint8_t v_untraced_boxed_1330_; lean_object* v_res_1331_; 
v_untraced_boxed_1330_ = lean_unbox(v_untraced_1327_);
v_res_1331_ = l_Lake_Package_anyTracedModule(v_pkg_1325_, v_visit_1326_, v_untraced_boxed_1330_, v_a_1328_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules___lam__0(lean_object* v_val_1332_, lean_object* v_mod_1333_, lean_object* v___y_1334_, lean_object* v___y_1335_, lean_object* v___y_1336_, lean_object* v___y_1337_, lean_object* v___y_1338_, lean_object* v___y_1339_){
_start:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; uint8_t v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; 
v___x_1341_ = lean_st_ref_take(v_val_1332_);
v___x_1342_ = lean_array_push(v___x_1341_, v_mod_1333_);
v___x_1343_ = lean_st_ref_put(v_val_1332_, v___x_1342_);
v___x_1344_ = 0;
v___x_1345_ = lean_box(v___x_1344_);
v___x_1346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1346_, 0, v___x_1345_);
lean_ctor_set(v___x_1346_, 1, v___y_1339_);
return v___x_1346_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules___lam__0___boxed(lean_object* v_val_1347_, lean_object* v_mod_1348_, lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_, lean_object* v___y_1354_, lean_object* v___y_1355_){
_start:
{
lean_object* v_res_1356_; 
v_res_1356_ = l_Lake_Package_tracedModules___lam__0(v_val_1347_, v_mod_1348_, v___y_1349_, v___y_1350_, v___y_1351_, v___y_1352_, v___y_1353_, v___y_1354_);
lean_dec_ref(v___y_1353_);
lean_dec(v___y_1352_);
lean_dec(v___y_1351_);
lean_dec(v___y_1350_);
lean_dec_ref(v___y_1349_);
lean_dec(v_val_1347_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(lean_object* v_visit_1357_, lean_object* v_val_1358_, lean_object* v___x_1359_, uint8_t v___x_1360_, lean_object* v___x_1361_, uint8_t v_visits_1362_, lean_object* v___y_1363_, lean_object* v___y_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
lean_object* v___x_1370_; 
lean_inc_ref(v___y_1367_);
lean_inc(v___y_1366_);
lean_inc(v___y_1365_);
lean_inc(v___y_1364_);
v___x_1370_ = lean_apply_8(v_visit_1357_, v_val_1358_, v___y_1363_, v___y_1364_, v___y_1365_, v___y_1366_, v___y_1367_, v___y_1368_, lean_box(0));
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v_a_1371_; lean_object* v_a_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1387_; 
v_a_1371_ = lean_ctor_get(v___x_1370_, 0);
v_a_1372_ = lean_ctor_get(v___x_1370_, 1);
v_isSharedCheck_1387_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1387_ == 0)
{
v___x_1374_ = v___x_1370_;
v_isShared_1375_ = v_isSharedCheck_1387_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_a_1372_);
lean_inc(v_a_1371_);
lean_dec(v___x_1370_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1387_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
if (v_visits_1362_ == 0)
{
lean_dec(v_a_1371_);
goto v___jp_1376_;
}
else
{
uint8_t v___x_1381_; 
v___x_1381_ = lean_unbox(v_a_1371_);
lean_dec(v_a_1371_);
if (v___x_1381_ == 0)
{
goto v___jp_1376_;
}
else
{
lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
lean_del_object(v___x_1374_);
lean_dec_ref(v___x_1359_);
v___x_1382_ = lean_box(v___x_1360_);
v___x_1383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1383_, 0, v___x_1382_);
v___x_1384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1384_, 0, v___x_1383_);
lean_ctor_set(v___x_1384_, 1, v___x_1361_);
v___x_1385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1385_, 0, v___x_1384_);
v___x_1386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1386_, 0, v___x_1385_);
lean_ctor_set(v___x_1386_, 1, v_a_1372_);
return v___x_1386_;
}
}
v___jp_1376_:
{
lean_object* v___x_1377_; lean_object* v___x_1379_; 
v___x_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1377_, 0, v___x_1359_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 0, v___x_1377_);
v___x_1379_ = v___x_1374_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v___x_1377_);
lean_ctor_set(v_reuseFailAlloc_1380_, 1, v_a_1372_);
v___x_1379_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
return v___x_1379_;
}
}
}
}
else
{
lean_object* v_a_1388_; lean_object* v_a_1389_; lean_object* v___x_1391_; uint8_t v_isShared_1392_; uint8_t v_isSharedCheck_1396_; 
lean_dec_ref(v___x_1359_);
v_a_1388_ = lean_ctor_get(v___x_1370_, 0);
v_a_1389_ = lean_ctor_get(v___x_1370_, 1);
v_isSharedCheck_1396_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1396_ == 0)
{
v___x_1391_ = v___x_1370_;
v_isShared_1392_ = v_isSharedCheck_1396_;
goto v_resetjp_1390_;
}
else
{
lean_inc(v_a_1389_);
lean_inc(v_a_1388_);
lean_dec(v___x_1370_);
v___x_1391_ = lean_box(0);
v_isShared_1392_ = v_isSharedCheck_1396_;
goto v_resetjp_1390_;
}
v_resetjp_1390_:
{
lean_object* v___x_1394_; 
if (v_isShared_1392_ == 0)
{
v___x_1394_ = v___x_1391_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v_a_1388_);
lean_ctor_set(v_reuseFailAlloc_1395_, 1, v_a_1389_);
v___x_1394_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
return v___x_1394_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1___boxed(lean_object* v_visit_1397_, lean_object* v_val_1398_, lean_object* v___x_1399_, lean_object* v___x_1400_, lean_object* v___x_1401_, lean_object* v_visits_1402_, lean_object* v___y_1403_, lean_object* v___y_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_){
_start:
{
uint8_t v___x_45233__boxed_1410_; uint8_t v_visits_boxed_1411_; lean_object* v_res_1412_; 
v___x_45233__boxed_1410_ = lean_unbox(v___x_1400_);
v_visits_boxed_1411_ = lean_unbox(v_visits_1402_);
v_res_1412_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1397_, v_val_1398_, v___x_1399_, v___x_45233__boxed_1410_, v___x_1401_, v_visits_boxed_1411_, v___y_1403_, v___y_1404_, v___y_1405_, v___y_1406_, v___y_1407_, v___y_1408_);
lean_dec_ref(v___y_1407_);
lean_dec(v___y_1406_);
lean_dec(v___y_1405_);
lean_dec(v___y_1404_);
return v_res_1412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1(lean_object* v_pkg_1413_, lean_object* v_visit_1414_, uint8_t v_skipUnreadable_1415_, uint8_t v_untraced_1416_, lean_object* v_resolvedParent_x3f_1417_, lean_object* v_as_1418_, size_t v_sz_1419_, size_t v_i_1420_, lean_object* v_b_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_){
_start:
{
lean_object* v_a_1430_; lean_object* v_a_1431_; lean_object* v_a_1436_; lean_object* v_a_1437_; lean_object* v___y_1440_; uint8_t v___x_1456_; 
v___x_1456_ = lean_usize_dec_lt(v_i_1420_, v_sz_1419_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; 
lean_dec_ref(v___y_1422_);
lean_dec(v_resolvedParent_x3f_1417_);
lean_dec_ref(v_visit_1414_);
lean_dec_ref(v_pkg_1413_);
v___x_1457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1457_, 0, v_b_1421_);
lean_ctor_set(v___x_1457_, 1, v___y_1427_);
return v___x_1457_;
}
else
{
lean_object* v_log_1458_; uint8_t v_action_1459_; uint8_t v_wantsRebuild_1460_; uint8_t v_canceled_1461_; lean_object* v_trace_1462_; lean_object* v_buildTime_1463_; lean_object* v_slotPrio_1464_; lean_object* v_slotWait_1465_; uint8_t v_built_1466_; lean_object* v___y_1468_; lean_object* v___y_1469_; uint8_t v___y_1470_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v_a_1475_; lean_object* v___x_1476_; lean_object* v___y_1478_; lean_object* v___y_1479_; lean_object* v___y_1480_; uint8_t v___y_1481_; lean_object* v___y_1557_; lean_object* v___y_1558_; lean_object* v___x_1565_; 
lean_dec_ref(v_b_1421_);
v_log_1458_ = lean_ctor_get(v___y_1427_, 0);
v_action_1459_ = lean_ctor_get_uint8(v___y_1427_, sizeof(void*)*5);
v_wantsRebuild_1460_ = lean_ctor_get_uint8(v___y_1427_, sizeof(void*)*5 + 1);
v_canceled_1461_ = lean_ctor_get_uint8(v___y_1427_, sizeof(void*)*5 + 2);
v_trace_1462_ = lean_ctor_get(v___y_1427_, 1);
v_buildTime_1463_ = lean_ctor_get(v___y_1427_, 2);
v_slotPrio_1464_ = lean_ctor_get(v___y_1427_, 3);
v_slotWait_1465_ = lean_ctor_get(v___y_1427_, 4);
v_built_1466_ = lean_ctor_get_uint8(v___y_1427_, sizeof(void*)*5 + 3);
v___x_1472_ = lean_box(0);
v___x_1473_ = lean_box(0);
v___x_1474_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
v_a_1475_ = lean_array_uget_borrowed(v_as_1418_, v_i_1420_);
lean_inc(v_a_1475_);
v___x_1476_ = l_IO_FS_DirEntry_path(v_a_1475_);
v___x_1565_ = lean_io_symlink_metadata(v___x_1476_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v_a_1566_; uint8_t v_type_1567_; 
v_a_1566_ = lean_ctor_get(v___x_1565_, 0);
lean_inc(v_a_1566_);
lean_dec_ref_known(v___x_1565_, 1);
v_type_1567_ = lean_ctor_get_uint8(v_a_1566_, sizeof(void*)*3 + 32);
lean_dec(v_a_1566_);
switch(v_type_1567_)
{
case 0:
{
if (lean_obj_tag(v_resolvedParent_x3f_1417_) == 1)
{
lean_object* v_val_1568_; lean_object* v___x_1569_; 
v_val_1568_ = lean_ctor_get(v_resolvedParent_x3f_1417_, 0);
lean_inc_ref(v___x_1476_);
v___x_1569_ = lean_io_realpath(v___x_1476_);
if (lean_obj_tag(v___x_1569_) == 0)
{
lean_object* v_a_1570_; lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1581_; 
v_a_1570_ = lean_ctor_get(v___x_1569_, 0);
v_isSharedCheck_1581_ = !lean_is_exclusive(v___x_1569_);
if (v_isSharedCheck_1581_ == 0)
{
v___x_1572_ = v___x_1569_;
v_isShared_1573_ = v_isSharedCheck_1581_;
goto v_resetjp_1571_;
}
else
{
lean_inc(v_a_1570_);
lean_dec(v___x_1569_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1581_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v_fileName_1574_; lean_object* v___x_1575_; uint8_t v___x_1576_; 
v_fileName_1574_ = lean_ctor_get(v_a_1475_, 1);
lean_inc_ref(v_fileName_1574_);
lean_inc(v_val_1568_);
v___x_1575_ = l_Lake_joinRelative(v_val_1568_, v_fileName_1574_);
v___x_1576_ = lean_string_dec_eq(v_a_1570_, v___x_1575_);
lean_dec_ref(v___x_1575_);
if (v___x_1576_ == 0)
{
lean_del_object(v___x_1572_);
lean_dec(v_a_1570_);
lean_dec_ref(v___x_1476_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1427_;
goto v___jp_1429_;
}
else
{
lean_object* v___x_1578_; 
if (v_isShared_1573_ == 0)
{
lean_ctor_set_tag(v___x_1572_, 1);
v___x_1578_ = v___x_1572_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1580_; 
v_reuseFailAlloc_1580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1580_, 0, v_a_1570_);
v___x_1578_ = v_reuseFailAlloc_1580_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
lean_object* v___x_1579_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
lean_inc_ref(v_pkg_1413_);
v___x_1579_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0(v_pkg_1413_, v_visit_1414_, v_skipUnreadable_1415_, v_untraced_1416_, v___x_1476_, v___x_1474_, v___x_1473_, v___x_1473_, v___x_1578_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_);
lean_dec_ref(v___x_1476_);
v___y_1440_ = v___x_1579_;
goto v___jp_1439_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1569_, 1);
lean_dec_ref(v___x_1476_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1427_;
goto v___jp_1429_;
}
}
else
{
lean_object* v___x_1582_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
lean_inc_ref(v_pkg_1413_);
v___x_1582_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0(v_pkg_1413_, v_visit_1414_, v_skipUnreadable_1415_, v_untraced_1416_, v___x_1476_, v___x_1474_, v___x_1473_, v___x_1473_, v___x_1472_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_);
lean_dec_ref(v___x_1476_);
v___y_1440_ = v___x_1582_;
goto v___jp_1439_;
}
}
case 1:
{
lean_object* v___x_1583_; 
lean_inc_ref(v___x_1476_);
v___x_1583_ = l_System_FilePath_extension(v___x_1476_);
if (lean_obj_tag(v___x_1583_) == 0)
{
lean_object* v___x_1584_; 
v___x_1584_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___y_1557_ = v___y_1427_;
v___y_1558_ = v___x_1584_;
goto v___jp_1556_;
}
else
{
lean_object* v_val_1585_; 
v_val_1585_ = lean_ctor_get(v___x_1583_, 0);
lean_inc(v_val_1585_);
lean_dec_ref_known(v___x_1583_, 1);
v___y_1557_ = v___y_1427_;
v___y_1558_ = v_val_1585_;
goto v___jp_1556_;
}
}
default: 
{
lean_dec_ref(v___x_1476_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1427_;
goto v___jp_1429_;
}
}
}
else
{
lean_object* v_a_1586_; 
lean_dec_ref(v___x_1476_);
v_a_1586_ = lean_ctor_get(v___x_1565_, 0);
lean_inc(v_a_1586_);
lean_dec_ref_known(v___x_1565_, 1);
if (lean_obj_tag(v_a_1586_) == 11)
{
lean_dec_ref_known(v_a_1586_, 2);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1427_;
goto v___jp_1429_;
}
else
{
if (v_skipUnreadable_1415_ == 0)
{
lean_object* v_cancelTk_x3f_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; uint8_t v___x_1593_; 
lean_inc(v_slotWait_1465_);
lean_inc(v_slotPrio_1464_);
lean_inc(v_buildTime_1463_);
lean_inc_ref(v_trace_1462_);
lean_inc_ref(v_log_1458_);
lean_dec_ref(v___y_1427_);
lean_dec_ref(v___y_1422_);
lean_dec(v_resolvedParent_x3f_1417_);
lean_dec_ref(v_visit_1414_);
lean_dec_ref(v_pkg_1413_);
v_cancelTk_x3f_1587_ = lean_ctor_get(v___y_1426_, 13);
v___x_1588_ = lean_array_get_size(v_log_1458_);
v___x_1589_ = lean_io_error_to_string(v_a_1586_);
v___x_1590_ = 3;
v___x_1591_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1591_, 0, v___x_1589_);
lean_ctor_set_uint8(v___x_1591_, sizeof(void*)*1, v___x_1590_);
v___x_1592_ = lean_array_push(v_log_1458_, v___x_1591_);
v___x_1593_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1587_, v___x_1592_);
if (v_canceled_1461_ == 0)
{
v___y_1468_ = v___x_1588_;
v___y_1469_ = v___x_1592_;
v___y_1470_ = v___x_1593_;
goto v___jp_1467_;
}
else
{
v___y_1468_ = v___x_1588_;
v___y_1469_ = v___x_1592_;
v___y_1470_ = v_canceled_1461_;
goto v___jp_1467_;
}
}
else
{
lean_dec(v_a_1586_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1427_;
goto v___jp_1429_;
}
}
}
v___jp_1467_:
{
lean_object* v___x_1471_; 
v___x_1471_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1471_, 0, v___y_1469_);
lean_ctor_set(v___x_1471_, 1, v_trace_1462_);
lean_ctor_set(v___x_1471_, 2, v_buildTime_1463_);
lean_ctor_set(v___x_1471_, 3, v_slotPrio_1464_);
lean_ctor_set(v___x_1471_, 4, v_slotWait_1465_);
lean_ctor_set_uint8(v___x_1471_, sizeof(void*)*5, v_action_1459_);
lean_ctor_set_uint8(v___x_1471_, sizeof(void*)*5 + 1, v_wantsRebuild_1460_);
lean_ctor_set_uint8(v___x_1471_, sizeof(void*)*5 + 2, v___y_1470_);
lean_ctor_set_uint8(v___x_1471_, sizeof(void*)*5 + 3, v_built_1466_);
v_a_1436_ = v___y_1468_;
v_a_1437_ = v___x_1471_;
goto v___jp_1435_;
}
v___jp_1477_:
{
lean_object* v_config_1482_; lean_object* v_dir_1483_; lean_object* v_buildDir_1484_; lean_object* v_leanLibDir_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; 
v_config_1482_ = lean_ctor_get(v_pkg_1413_, 6);
v_dir_1483_ = lean_ctor_get(v_pkg_1413_, 4);
v_buildDir_1484_ = lean_ctor_get(v_config_1482_, 5);
v_leanLibDir_1485_ = lean_ctor_get(v_config_1482_, 6);
lean_inc_ref(v_buildDir_1484_);
v___x_1486_ = l_System_FilePath_normalize(v_buildDir_1484_);
lean_inc_ref(v_dir_1483_);
v___x_1487_ = l_Lake_joinRelative(v_dir_1483_, v___x_1486_);
lean_inc_ref(v_leanLibDir_1485_);
v___x_1488_ = l_System_FilePath_normalize(v_leanLibDir_1485_);
v___x_1489_ = l_Lake_joinRelative(v___x_1487_, v___x_1488_);
lean_inc_ref(v___x_1476_);
v___x_1490_ = l_Lake_relPathFrom(v___x_1489_, v___x_1476_);
lean_dec_ref(v___x_1489_);
v___x_1491_ = lean_box(0);
v___x_1492_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___x_1493_ = l_System_FilePath_withExtension(v___x_1490_, v___x_1492_);
v___x_1494_ = l_System_FilePath_components(v___x_1493_);
v___x_1495_ = l_List_foldl___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__1(v___x_1491_, v___x_1494_);
lean_inc_ref(v_pkg_1413_);
v___x_1496_ = l_Lake_Package_findTargetModule_x3f(v___x_1495_, v_pkg_1413_);
if (lean_obj_tag(v___x_1496_) == 1)
{
lean_object* v_val_1497_; uint8_t v___x_1498_; 
v_val_1497_ = lean_ctor_get(v___x_1496_, 0);
lean_inc(v_val_1497_);
lean_dec_ref_known(v___x_1496_, 1);
v___x_1498_ = lean_string_dec_eq(v___y_1478_, v___y_1480_);
if (v___x_1498_ == 0)
{
lean_object* v___x_1499_; uint8_t v___x_1500_; 
v___x_1499_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_1500_ = lean_string_dec_eq(v___y_1478_, v___x_1499_);
lean_dec_ref(v___y_1478_);
if (v___x_1500_ == 0)
{
lean_object* v_lib_1501_; lean_object* v_pkg_1502_; lean_object* v_config_1503_; lean_object* v_name_1504_; lean_object* v_dir_1505_; lean_object* v_buildDir_1506_; lean_object* v_leanLibDir_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; uint8_t v___x_1513_; lean_object* v___x_1514_; uint8_t v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; uint8_t v___x_1518_; 
v_lib_1501_ = lean_ctor_get(v_val_1497_, 0);
v_pkg_1502_ = lean_ctor_get(v_lib_1501_, 0);
v_config_1503_ = lean_ctor_get(v_pkg_1502_, 6);
v_name_1504_ = lean_ctor_get(v_val_1497_, 1);
v_dir_1505_ = lean_ctor_get(v_pkg_1502_, 4);
v_buildDir_1506_ = lean_ctor_get(v_config_1503_, 5);
v_leanLibDir_1507_ = lean_ctor_get(v_config_1503_, 6);
lean_inc_ref(v_buildDir_1506_);
v___x_1508_ = l_System_FilePath_normalize(v_buildDir_1506_);
lean_inc_ref(v_dir_1505_);
v___x_1509_ = l_Lake_joinRelative(v_dir_1505_, v___x_1508_);
lean_inc_ref(v_leanLibDir_1507_);
v___x_1510_ = l_System_FilePath_normalize(v_leanLibDir_1507_);
v___x_1511_ = l_Lake_joinRelative(v___x_1509_, v___x_1510_);
lean_inc_n(v_name_1504_, 3);
v___x_1512_ = l_Lean_modToFilePath(v___x_1511_, v_name_1504_, v___y_1480_);
v___x_1513_ = l_System_FilePath_pathExists(v___x_1512_);
lean_dec_ref(v___x_1512_);
v___x_1514_ = l_Lean_modToFilePath(v___x_1511_, v_name_1504_, v___x_1499_);
v___x_1515_ = l_System_FilePath_pathExists(v___x_1514_);
lean_dec_ref(v___x_1514_);
v___x_1516_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_1517_ = l_Lean_modToFilePath(v___x_1511_, v_name_1504_, v___x_1516_);
lean_dec_ref(v___x_1511_);
v___x_1518_ = lean_string_dec_eq(v___x_1517_, v___x_1476_);
lean_dec_ref(v___x_1476_);
lean_dec_ref(v___x_1517_);
if (v___x_1518_ == 0)
{
lean_object* v___x_1519_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1519_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___x_1518_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1519_;
goto v___jp_1439_;
}
else
{
if (v___x_1513_ == 0)
{
if (v___y_1481_ == 0)
{
lean_object* v___x_1520_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1520_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___y_1481_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1520_;
goto v___jp_1439_;
}
else
{
if (v___x_1515_ == 0)
{
lean_object* v___x_1521_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1521_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___y_1481_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1521_;
goto v___jp_1439_;
}
else
{
lean_object* v___x_1522_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1522_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___x_1500_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1522_;
goto v___jp_1439_;
}
}
}
else
{
lean_object* v___x_1523_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1523_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___x_1500_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1523_;
goto v___jp_1439_;
}
}
}
else
{
lean_object* v_lib_1524_; lean_object* v_pkg_1525_; lean_object* v_config_1526_; lean_object* v_name_1527_; lean_object* v_dir_1528_; lean_object* v_buildDir_1529_; lean_object* v_leanLibDir_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; uint8_t v___x_1536_; lean_object* v___x_1537_; uint8_t v___x_1538_; 
v_lib_1524_ = lean_ctor_get(v_val_1497_, 0);
v_pkg_1525_ = lean_ctor_get(v_lib_1524_, 0);
v_config_1526_ = lean_ctor_get(v_pkg_1525_, 6);
v_name_1527_ = lean_ctor_get(v_val_1497_, 1);
v_dir_1528_ = lean_ctor_get(v_pkg_1525_, 4);
v_buildDir_1529_ = lean_ctor_get(v_config_1526_, 5);
v_leanLibDir_1530_ = lean_ctor_get(v_config_1526_, 6);
lean_inc_ref(v_buildDir_1529_);
v___x_1531_ = l_System_FilePath_normalize(v_buildDir_1529_);
lean_inc_ref(v_dir_1528_);
v___x_1532_ = l_Lake_joinRelative(v_dir_1528_, v___x_1531_);
lean_inc_ref(v_leanLibDir_1530_);
v___x_1533_ = l_System_FilePath_normalize(v_leanLibDir_1530_);
v___x_1534_ = l_Lake_joinRelative(v___x_1532_, v___x_1533_);
lean_inc_n(v_name_1527_, 2);
v___x_1535_ = l_Lean_modToFilePath(v___x_1534_, v_name_1527_, v___y_1480_);
v___x_1536_ = l_System_FilePath_pathExists(v___x_1535_);
lean_dec_ref(v___x_1535_);
v___x_1537_ = l_Lean_modToFilePath(v___x_1534_, v_name_1527_, v___x_1499_);
lean_dec_ref(v___x_1534_);
v___x_1538_ = lean_string_dec_eq(v___x_1537_, v___x_1476_);
lean_dec_ref(v___x_1476_);
lean_dec_ref(v___x_1537_);
if (v___x_1538_ == 0)
{
lean_object* v___x_1539_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1539_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___x_1538_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1539_;
goto v___jp_1439_;
}
else
{
if (v___x_1536_ == 0)
{
lean_object* v___x_1540_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1540_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___y_1481_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1540_;
goto v___jp_1439_;
}
else
{
lean_object* v___x_1541_; 
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1541_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___x_1498_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1541_;
goto v___jp_1439_;
}
}
}
}
else
{
lean_object* v_lib_1542_; lean_object* v_pkg_1543_; lean_object* v_config_1544_; lean_object* v_name_1545_; lean_object* v_dir_1546_; lean_object* v_buildDir_1547_; lean_object* v_leanLibDir_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; uint8_t v___x_1554_; lean_object* v___x_1555_; 
lean_dec_ref(v___y_1478_);
v_lib_1542_ = lean_ctor_get(v_val_1497_, 0);
v_pkg_1543_ = lean_ctor_get(v_lib_1542_, 0);
v_config_1544_ = lean_ctor_get(v_pkg_1543_, 6);
v_name_1545_ = lean_ctor_get(v_val_1497_, 1);
v_dir_1546_ = lean_ctor_get(v_pkg_1543_, 4);
v_buildDir_1547_ = lean_ctor_get(v_config_1544_, 5);
v_leanLibDir_1548_ = lean_ctor_get(v_config_1544_, 6);
lean_inc_ref(v_buildDir_1547_);
v___x_1549_ = l_System_FilePath_normalize(v_buildDir_1547_);
lean_inc_ref(v_dir_1546_);
v___x_1550_ = l_Lake_joinRelative(v_dir_1546_, v___x_1549_);
lean_inc_ref(v_leanLibDir_1548_);
v___x_1551_ = l_System_FilePath_normalize(v_leanLibDir_1548_);
v___x_1552_ = l_Lake_joinRelative(v___x_1550_, v___x_1551_);
lean_inc(v_name_1545_);
v___x_1553_ = l_Lean_modToFilePath(v___x_1552_, v_name_1545_, v___y_1480_);
lean_dec_ref(v___x_1552_);
v___x_1554_ = lean_string_dec_eq(v___x_1553_, v___x_1476_);
lean_dec_ref(v___x_1476_);
lean_dec_ref(v___x_1553_);
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_visit_1414_);
v___x_1555_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__1(v_visit_1414_, v_val_1497_, v___x_1474_, v___x_1456_, v___x_1473_, v___x_1554_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1479_);
v___y_1440_ = v___x_1555_;
goto v___jp_1439_;
}
}
else
{
lean_dec(v___x_1496_);
lean_dec_ref(v___y_1478_);
lean_dec_ref(v___x_1476_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1479_;
goto v___jp_1429_;
}
}
v___jp_1556_:
{
lean_object* v___x_1559_; uint8_t v___x_1560_; 
v___x_1559_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1));
v___x_1560_ = lean_string_dec_eq(v___y_1558_, v___x_1559_);
if (v___x_1560_ == 0)
{
if (v_untraced_1416_ == 0)
{
lean_dec_ref(v___y_1558_);
lean_dec_ref(v___x_1476_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1557_;
goto v___jp_1429_;
}
else
{
lean_object* v___x_1561_; uint8_t v___x_1562_; 
v___x_1561_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_1562_ = lean_string_dec_eq(v___y_1558_, v___x_1561_);
if (v___x_1562_ == 0)
{
lean_object* v___x_1563_; uint8_t v___x_1564_; 
v___x_1563_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_1564_ = lean_string_dec_eq(v___y_1558_, v___x_1563_);
if (v___x_1564_ == 0)
{
lean_dec_ref(v___y_1558_);
lean_dec_ref(v___x_1476_);
v_a_1430_ = v___x_1474_;
v_a_1431_ = v___y_1557_;
goto v___jp_1429_;
}
else
{
v___y_1478_ = v___y_1558_;
v___y_1479_ = v___y_1557_;
v___y_1480_ = v___x_1559_;
v___y_1481_ = v___x_1564_;
goto v___jp_1477_;
}
}
else
{
v___y_1478_ = v___y_1558_;
v___y_1479_ = v___y_1557_;
v___y_1480_ = v___x_1559_;
v___y_1481_ = v___x_1562_;
goto v___jp_1477_;
}
}
}
else
{
v___y_1478_ = v___y_1558_;
v___y_1479_ = v___y_1557_;
v___y_1480_ = v___x_1559_;
v___y_1481_ = v___x_1560_;
goto v___jp_1477_;
}
}
}
v___jp_1429_:
{
size_t v___x_1432_; size_t v___x_1433_; 
v___x_1432_ = ((size_t)1ULL);
v___x_1433_ = lean_usize_add(v_i_1420_, v___x_1432_);
v_i_1420_ = v___x_1433_;
v_b_1421_ = v_a_1430_;
v___y_1427_ = v_a_1431_;
goto _start;
}
v___jp_1435_:
{
lean_object* v___x_1438_; 
v___x_1438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1438_, 0, v_a_1436_);
lean_ctor_set(v___x_1438_, 1, v_a_1437_);
return v___x_1438_;
}
v___jp_1439_:
{
if (lean_obj_tag(v___y_1440_) == 0)
{
lean_object* v_a_1441_; 
v_a_1441_ = lean_ctor_get(v___y_1440_, 0);
lean_inc(v_a_1441_);
if (lean_obj_tag(v_a_1441_) == 0)
{
lean_object* v_a_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1450_; 
lean_dec_ref(v___y_1422_);
lean_dec(v_resolvedParent_x3f_1417_);
lean_dec_ref(v_visit_1414_);
lean_dec_ref(v_pkg_1413_);
v_a_1442_ = lean_ctor_get(v___y_1440_, 1);
v_isSharedCheck_1450_ = !lean_is_exclusive(v___y_1440_);
if (v_isSharedCheck_1450_ == 0)
{
lean_object* v_unused_1451_; 
v_unused_1451_ = lean_ctor_get(v___y_1440_, 0);
lean_dec(v_unused_1451_);
v___x_1444_ = v___y_1440_;
v_isShared_1445_ = v_isSharedCheck_1450_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_a_1442_);
lean_dec(v___y_1440_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1450_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
lean_object* v_a_1446_; lean_object* v___x_1448_; 
v_a_1446_ = lean_ctor_get(v_a_1441_, 0);
lean_inc(v_a_1446_);
lean_dec_ref_known(v_a_1441_, 1);
if (v_isShared_1445_ == 0)
{
lean_ctor_set(v___x_1444_, 0, v_a_1446_);
v___x_1448_ = v___x_1444_;
goto v_reusejp_1447_;
}
else
{
lean_object* v_reuseFailAlloc_1449_; 
v_reuseFailAlloc_1449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1449_, 0, v_a_1446_);
lean_ctor_set(v_reuseFailAlloc_1449_, 1, v_a_1442_);
v___x_1448_ = v_reuseFailAlloc_1449_;
goto v_reusejp_1447_;
}
v_reusejp_1447_:
{
return v___x_1448_;
}
}
}
else
{
lean_object* v_a_1452_; lean_object* v_a_1453_; 
v_a_1452_ = lean_ctor_get(v___y_1440_, 1);
lean_inc(v_a_1452_);
lean_dec_ref_known(v___y_1440_, 2);
v_a_1453_ = lean_ctor_get(v_a_1441_, 0);
lean_inc(v_a_1453_);
lean_dec_ref_known(v_a_1441_, 1);
v_a_1430_ = v_a_1453_;
v_a_1431_ = v_a_1452_;
goto v___jp_1429_;
}
}
else
{
lean_object* v_a_1454_; lean_object* v_a_1455_; 
lean_dec_ref(v___y_1422_);
lean_dec(v_resolvedParent_x3f_1417_);
lean_dec_ref(v_visit_1414_);
lean_dec_ref(v_pkg_1413_);
v_a_1454_ = lean_ctor_get(v___y_1440_, 0);
lean_inc(v_a_1454_);
v_a_1455_ = lean_ctor_get(v___y_1440_, 1);
lean_inc(v_a_1455_);
lean_dec_ref_known(v___y_1440_, 2);
v_a_1436_ = v_a_1454_;
v_a_1437_ = v_a_1455_;
goto v___jp_1435_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0(lean_object* v_pkg_1594_, lean_object* v_visit_1595_, uint8_t v_skipUnreadable_1596_, uint8_t v_untraced_1597_, lean_object* v_dir_1598_, lean_object* v_resolvedParent_x3f_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_, lean_object* v___y_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_){
_start:
{
lean_object* v_entries_1608_; lean_object* v___y_1609_; lean_object* v___y_1610_; lean_object* v___y_1611_; lean_object* v___y_1612_; lean_object* v___y_1613_; lean_object* v___y_1614_; lean_object* v_log_1651_; uint8_t v_action_1652_; uint8_t v_wantsRebuild_1653_; uint8_t v_canceled_1654_; lean_object* v_trace_1655_; lean_object* v_buildTime_1656_; lean_object* v_slotPrio_1657_; lean_object* v_slotWait_1658_; uint8_t v_built_1659_; lean_object* v___y_1661_; lean_object* v___y_1662_; uint8_t v___y_1663_; lean_object* v___x_1666_; 
v_log_1651_ = lean_ctor_get(v___y_1605_, 0);
v_action_1652_ = lean_ctor_get_uint8(v___y_1605_, sizeof(void*)*5);
v_wantsRebuild_1653_ = lean_ctor_get_uint8(v___y_1605_, sizeof(void*)*5 + 1);
v_canceled_1654_ = lean_ctor_get_uint8(v___y_1605_, sizeof(void*)*5 + 2);
v_trace_1655_ = lean_ctor_get(v___y_1605_, 1);
v_buildTime_1656_ = lean_ctor_get(v___y_1605_, 2);
v_slotPrio_1657_ = lean_ctor_get(v___y_1605_, 3);
v_slotWait_1658_ = lean_ctor_get(v___y_1605_, 4);
v_built_1659_ = lean_ctor_get_uint8(v___y_1605_, sizeof(void*)*5 + 3);
v___x_1666_ = lean_io_read_dir(v_dir_1598_);
if (lean_obj_tag(v___x_1666_) == 0)
{
lean_object* v_a_1667_; 
v_a_1667_ = lean_ctor_get(v___x_1666_, 0);
lean_inc(v_a_1667_);
lean_dec_ref_known(v___x_1666_, 1);
v_entries_1608_ = v_a_1667_;
v___y_1609_ = v___y_1600_;
v___y_1610_ = v___y_1601_;
v___y_1611_ = v___y_1602_;
v___y_1612_ = v___y_1603_;
v___y_1613_ = v___y_1604_;
v___y_1614_ = v___y_1605_;
goto v___jp_1607_;
}
else
{
if (v_skipUnreadable_1596_ == 0)
{
lean_object* v_a_1668_; lean_object* v_cancelTk_x3f_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; uint8_t v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; uint8_t v___x_1675_; 
lean_inc(v_slotWait_1658_);
lean_inc(v_slotPrio_1657_);
lean_inc(v_buildTime_1656_);
lean_inc_ref(v_trace_1655_);
lean_inc_ref(v_log_1651_);
lean_dec_ref(v___y_1605_);
lean_dec_ref(v___y_1600_);
lean_dec(v_resolvedParent_x3f_1599_);
lean_dec_ref(v_visit_1595_);
lean_dec_ref(v_pkg_1594_);
v_a_1668_ = lean_ctor_get(v___x_1666_, 0);
lean_inc(v_a_1668_);
lean_dec_ref_known(v___x_1666_, 1);
v_cancelTk_x3f_1669_ = lean_ctor_get(v___y_1604_, 13);
v___x_1670_ = lean_array_get_size(v_log_1651_);
v___x_1671_ = lean_io_error_to_string(v_a_1668_);
v___x_1672_ = 3;
v___x_1673_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1673_, 0, v___x_1671_);
lean_ctor_set_uint8(v___x_1673_, sizeof(void*)*1, v___x_1672_);
v___x_1674_ = lean_array_push(v_log_1651_, v___x_1673_);
v___x_1675_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1669_, v___x_1674_);
if (v_canceled_1654_ == 0)
{
v___y_1661_ = v___x_1670_;
v___y_1662_ = v___x_1674_;
v___y_1663_ = v___x_1675_;
goto v___jp_1660_;
}
else
{
v___y_1661_ = v___x_1670_;
v___y_1662_ = v___x_1674_;
v___y_1663_ = v_canceled_1654_;
goto v___jp_1660_;
}
}
else
{
lean_object* v___x_1676_; 
lean_dec_ref_known(v___x_1666_, 1);
v___x_1676_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0));
v_entries_1608_ = v___x_1676_;
v___y_1609_ = v___y_1600_;
v___y_1610_ = v___y_1601_;
v___y_1611_ = v___y_1602_;
v___y_1612_ = v___y_1603_;
v___y_1613_ = v___y_1604_;
v___y_1614_ = v___y_1605_;
goto v___jp_1607_;
}
}
v___jp_1607_:
{
lean_object* v___x_1615_; size_t v_sz_1616_; size_t v___x_1617_; lean_object* v___x_1618_; 
v___x_1615_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
v_sz_1616_ = lean_array_size(v_entries_1608_);
v___x_1617_ = ((size_t)0ULL);
v___x_1618_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1(v_pkg_1594_, v_visit_1595_, v_skipUnreadable_1596_, v_untraced_1597_, v_resolvedParent_x3f_1599_, v_entries_1608_, v_sz_1616_, v___x_1617_, v___x_1615_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_);
lean_dec_ref(v_entries_1608_);
if (lean_obj_tag(v___x_1618_) == 0)
{
lean_object* v_a_1619_; lean_object* v_fst_1620_; 
v_a_1619_ = lean_ctor_get(v___x_1618_, 0);
v_fst_1620_ = lean_ctor_get(v_a_1619_, 0);
if (lean_obj_tag(v_fst_1620_) == 0)
{
lean_object* v_a_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1630_; 
v_a_1621_ = lean_ctor_get(v___x_1618_, 1);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1618_);
if (v_isSharedCheck_1630_ == 0)
{
lean_object* v_unused_1631_; 
v_unused_1631_ = lean_ctor_get(v___x_1618_, 0);
lean_dec(v_unused_1631_);
v___x_1623_ = v___x_1618_;
v_isShared_1624_ = v_isSharedCheck_1630_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_a_1621_);
lean_dec(v___x_1618_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1630_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
uint8_t v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1628_; 
v___x_1625_ = 0;
v___x_1626_ = lean_box(v___x_1625_);
if (v_isShared_1624_ == 0)
{
lean_ctor_set(v___x_1623_, 0, v___x_1626_);
v___x_1628_ = v___x_1623_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1629_, 1, v_a_1621_);
v___x_1628_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
return v___x_1628_;
}
}
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1640_; 
lean_inc_ref(v_fst_1620_);
v_a_1632_ = lean_ctor_get(v___x_1618_, 1);
v_isSharedCheck_1640_ = !lean_is_exclusive(v___x_1618_);
if (v_isSharedCheck_1640_ == 0)
{
lean_object* v_unused_1641_; 
v_unused_1641_ = lean_ctor_get(v___x_1618_, 0);
lean_dec(v_unused_1641_);
v___x_1634_ = v___x_1618_;
v_isShared_1635_ = v_isSharedCheck_1640_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1618_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1640_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v_val_1636_; lean_object* v___x_1638_; 
v_val_1636_ = lean_ctor_get(v_fst_1620_, 0);
lean_inc(v_val_1636_);
lean_dec_ref_known(v_fst_1620_, 1);
if (v_isShared_1635_ == 0)
{
lean_ctor_set(v___x_1634_, 0, v_val_1636_);
v___x_1638_ = v___x_1634_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1639_; 
v_reuseFailAlloc_1639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1639_, 0, v_val_1636_);
lean_ctor_set(v_reuseFailAlloc_1639_, 1, v_a_1632_);
v___x_1638_ = v_reuseFailAlloc_1639_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
return v___x_1638_;
}
}
}
}
else
{
lean_object* v_a_1642_; lean_object* v_a_1643_; lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1650_; 
v_a_1642_ = lean_ctor_get(v___x_1618_, 0);
v_a_1643_ = lean_ctor_get(v___x_1618_, 1);
v_isSharedCheck_1650_ = !lean_is_exclusive(v___x_1618_);
if (v_isSharedCheck_1650_ == 0)
{
v___x_1645_ = v___x_1618_;
v_isShared_1646_ = v_isSharedCheck_1650_;
goto v_resetjp_1644_;
}
else
{
lean_inc(v_a_1643_);
lean_inc(v_a_1642_);
lean_dec(v___x_1618_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1650_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v___x_1648_; 
if (v_isShared_1646_ == 0)
{
v___x_1648_ = v___x_1645_;
goto v_reusejp_1647_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v_a_1642_);
lean_ctor_set(v_reuseFailAlloc_1649_, 1, v_a_1643_);
v___x_1648_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1647_;
}
v_reusejp_1647_:
{
return v___x_1648_;
}
}
}
}
v___jp_1660_:
{
lean_object* v___x_1664_; lean_object* v___x_1665_; 
v___x_1664_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1664_, 0, v___y_1662_);
lean_ctor_set(v___x_1664_, 1, v_trace_1655_);
lean_ctor_set(v___x_1664_, 2, v_buildTime_1656_);
lean_ctor_set(v___x_1664_, 3, v_slotPrio_1657_);
lean_ctor_set(v___x_1664_, 4, v_slotWait_1658_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5, v_action_1652_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5 + 1, v_wantsRebuild_1653_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5 + 2, v___y_1663_);
lean_ctor_set_uint8(v___x_1664_, sizeof(void*)*5 + 3, v_built_1659_);
v___x_1665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1665_, 0, v___y_1661_);
lean_ctor_set(v___x_1665_, 1, v___x_1664_);
return v___x_1665_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0(lean_object* v_pkg_1677_, lean_object* v_visit_1678_, uint8_t v_skipUnreadable_1679_, uint8_t v_untraced_1680_, lean_object* v___x_1681_, lean_object* v___x_1682_, lean_object* v___x_1683_, lean_object* v_____r_1684_, lean_object* v_resolved_x3f_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_){
_start:
{
lean_object* v___x_1693_; 
v___x_1693_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0(v_pkg_1677_, v_visit_1678_, v_skipUnreadable_1679_, v_untraced_1680_, v___x_1681_, v_resolved_x3f_1685_, v___y_1686_, v___y_1687_, v___y_1688_, v___y_1689_, v___y_1690_, v___y_1691_);
if (lean_obj_tag(v___x_1693_) == 0)
{
lean_object* v_a_1694_; uint8_t v___x_1695_; 
v_a_1694_ = lean_ctor_get(v___x_1693_, 0);
v___x_1695_ = lean_unbox(v_a_1694_);
if (v___x_1695_ == 0)
{
lean_object* v_a_1696_; lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1704_; 
v_a_1696_ = lean_ctor_get(v___x_1693_, 1);
v_isSharedCheck_1704_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1704_ == 0)
{
lean_object* v_unused_1705_; 
v_unused_1705_ = lean_ctor_get(v___x_1693_, 0);
lean_dec(v_unused_1705_);
v___x_1698_ = v___x_1693_;
v_isShared_1699_ = v_isSharedCheck_1704_;
goto v_resetjp_1697_;
}
else
{
lean_inc(v_a_1696_);
lean_dec(v___x_1693_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1704_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v___x_1700_; lean_object* v___x_1702_; 
v___x_1700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1700_, 0, v___x_1682_);
if (v_isShared_1699_ == 0)
{
lean_ctor_set(v___x_1698_, 0, v___x_1700_);
v___x_1702_ = v___x_1698_;
goto v_reusejp_1701_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v___x_1700_);
lean_ctor_set(v_reuseFailAlloc_1703_, 1, v_a_1696_);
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
lean_object* v_a_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1716_; 
lean_inc(v_a_1694_);
lean_dec_ref(v___x_1682_);
v_a_1706_ = lean_ctor_get(v___x_1693_, 1);
v_isSharedCheck_1716_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1716_ == 0)
{
lean_object* v_unused_1717_; 
v_unused_1717_ = lean_ctor_get(v___x_1693_, 0);
lean_dec(v_unused_1717_);
v___x_1708_ = v___x_1693_;
v_isShared_1709_ = v_isSharedCheck_1716_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_a_1706_);
lean_dec(v___x_1693_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1716_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1714_; 
v___x_1710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1710_, 0, v_a_1694_);
v___x_1711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1711_, 0, v___x_1710_);
lean_ctor_set(v___x_1711_, 1, v___x_1683_);
v___x_1712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1712_, 0, v___x_1711_);
if (v_isShared_1709_ == 0)
{
lean_ctor_set(v___x_1708_, 0, v___x_1712_);
v___x_1714_ = v___x_1708_;
goto v_reusejp_1713_;
}
else
{
lean_object* v_reuseFailAlloc_1715_; 
v_reuseFailAlloc_1715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1715_, 0, v___x_1712_);
lean_ctor_set(v_reuseFailAlloc_1715_, 1, v_a_1706_);
v___x_1714_ = v_reuseFailAlloc_1715_;
goto v_reusejp_1713_;
}
v_reusejp_1713_:
{
return v___x_1714_;
}
}
}
}
else
{
lean_object* v_a_1718_; lean_object* v_a_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1726_; 
lean_dec_ref(v___x_1682_);
v_a_1718_ = lean_ctor_get(v___x_1693_, 0);
v_a_1719_ = lean_ctor_get(v___x_1693_, 1);
v_isSharedCheck_1726_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1721_ = v___x_1693_;
v_isShared_1722_ = v_isSharedCheck_1726_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_a_1719_);
lean_inc(v_a_1718_);
lean_dec(v___x_1693_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1726_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v___x_1724_; 
if (v_isShared_1722_ == 0)
{
v___x_1724_ = v___x_1721_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v_a_1718_);
lean_ctor_set(v_reuseFailAlloc_1725_, 1, v_a_1719_);
v___x_1724_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
return v___x_1724_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0___boxed(lean_object* v_pkg_1727_, lean_object* v_visit_1728_, lean_object* v_skipUnreadable_1729_, lean_object* v_untraced_1730_, lean_object* v___x_1731_, lean_object* v___x_1732_, lean_object* v___x_1733_, lean_object* v_____r_1734_, lean_object* v_resolved_x3f_1735_, lean_object* v___y_1736_, lean_object* v___y_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_, lean_object* v___y_1742_){
_start:
{
uint8_t v_skipUnreadable_boxed_1743_; uint8_t v_untraced_boxed_1744_; lean_object* v_res_1745_; 
v_skipUnreadable_boxed_1743_ = lean_unbox(v_skipUnreadable_1729_);
v_untraced_boxed_1744_ = lean_unbox(v_untraced_1730_);
v_res_1745_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___lam__0(v_pkg_1727_, v_visit_1728_, v_skipUnreadable_boxed_1743_, v_untraced_boxed_1744_, v___x_1731_, v___x_1732_, v___x_1733_, v_____r_1734_, v_resolved_x3f_1735_, v___y_1736_, v___y_1737_, v___y_1738_, v___y_1739_, v___y_1740_, v___y_1741_);
lean_dec_ref(v___y_1740_);
lean_dec(v___y_1739_);
lean_dec(v___y_1738_);
lean_dec(v___y_1737_);
lean_dec_ref(v___x_1731_);
return v_res_1745_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0___boxed(lean_object* v_pkg_1746_, lean_object* v_visit_1747_, lean_object* v_skipUnreadable_1748_, lean_object* v_untraced_1749_, lean_object* v_dir_1750_, lean_object* v_resolvedParent_x3f_1751_, lean_object* v___y_1752_, lean_object* v___y_1753_, lean_object* v___y_1754_, lean_object* v___y_1755_, lean_object* v___y_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_){
_start:
{
uint8_t v_skipUnreadable_boxed_1759_; uint8_t v_untraced_boxed_1760_; lean_object* v_res_1761_; 
v_skipUnreadable_boxed_1759_ = lean_unbox(v_skipUnreadable_1748_);
v_untraced_boxed_1760_ = lean_unbox(v_untraced_1749_);
v_res_1761_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0(v_pkg_1746_, v_visit_1747_, v_skipUnreadable_boxed_1759_, v_untraced_boxed_1760_, v_dir_1750_, v_resolvedParent_x3f_1751_, v___y_1752_, v___y_1753_, v___y_1754_, v___y_1755_, v___y_1756_, v___y_1757_);
lean_dec_ref(v___y_1756_);
lean_dec(v___y_1755_);
lean_dec(v___y_1754_);
lean_dec(v___y_1753_);
lean_dec_ref(v_dir_1750_);
return v_res_1761_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1___boxed(lean_object* v_pkg_1762_, lean_object* v_visit_1763_, lean_object* v_skipUnreadable_1764_, lean_object* v_untraced_1765_, lean_object* v_resolvedParent_x3f_1766_, lean_object* v_as_1767_, lean_object* v_sz_1768_, lean_object* v_i_1769_, lean_object* v_b_1770_, lean_object* v___y_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_){
_start:
{
uint8_t v_skipUnreadable_boxed_1778_; uint8_t v_untraced_boxed_1779_; size_t v_sz_boxed_1780_; size_t v_i_boxed_1781_; lean_object* v_res_1782_; 
v_skipUnreadable_boxed_1778_ = lean_unbox(v_skipUnreadable_1764_);
v_untraced_boxed_1779_ = lean_unbox(v_untraced_1765_);
v_sz_boxed_1780_ = lean_unbox_usize(v_sz_1768_);
lean_dec(v_sz_1768_);
v_i_boxed_1781_ = lean_unbox_usize(v_i_1769_);
lean_dec(v_i_1769_);
v_res_1782_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0_spec__1(v_pkg_1762_, v_visit_1763_, v_skipUnreadable_boxed_1778_, v_untraced_boxed_1779_, v_resolvedParent_x3f_1766_, v_as_1767_, v_sz_boxed_1780_, v_i_boxed_1781_, v_b_1770_, v___y_1771_, v___y_1772_, v___y_1773_, v___y_1774_, v___y_1775_, v___y_1776_);
lean_dec_ref(v___y_1775_);
lean_dec(v___y_1774_);
lean_dec(v___y_1773_);
lean_dec(v___y_1772_);
lean_dec_ref(v_as_1767_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0(lean_object* v_pkg_1783_, lean_object* v_visit_1784_, uint8_t v_skipUnreadable_1785_, uint8_t v_untraced_1786_, lean_object* v___y_1787_, lean_object* v___y_1788_, lean_object* v___y_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_, lean_object* v___y_1792_){
_start:
{
lean_object* v___y_1795_; lean_object* v_config_1799_; lean_object* v_dir_1800_; lean_object* v_buildDir_1801_; lean_object* v_leanLibDir_1802_; lean_object* v_log_1803_; uint8_t v_action_1804_; uint8_t v_wantsRebuild_1805_; uint8_t v_canceled_1806_; lean_object* v_trace_1807_; lean_object* v_buildTime_1808_; lean_object* v_slotPrio_1809_; lean_object* v_slotWait_1810_; uint8_t v_built_1811_; lean_object* v___y_1813_; lean_object* v___y_1814_; uint8_t v___y_1815_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v_root_1821_; lean_object* v___x_1822_; 
v_config_1799_ = lean_ctor_get(v_pkg_1783_, 6);
v_dir_1800_ = lean_ctor_get(v_pkg_1783_, 4);
v_buildDir_1801_ = lean_ctor_get(v_config_1799_, 5);
v_leanLibDir_1802_ = lean_ctor_get(v_config_1799_, 6);
v_log_1803_ = lean_ctor_get(v___y_1792_, 0);
v_action_1804_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*5);
v_wantsRebuild_1805_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*5 + 1);
v_canceled_1806_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*5 + 2);
v_trace_1807_ = lean_ctor_get(v___y_1792_, 1);
v_buildTime_1808_ = lean_ctor_get(v___y_1792_, 2);
v_slotPrio_1809_ = lean_ctor_get(v___y_1792_, 3);
v_slotWait_1810_ = lean_ctor_get(v___y_1792_, 4);
v_built_1811_ = lean_ctor_get_uint8(v___y_1792_, sizeof(void*)*5 + 3);
lean_inc_ref(v_buildDir_1801_);
v___x_1818_ = l_System_FilePath_normalize(v_buildDir_1801_);
lean_inc_ref(v_dir_1800_);
v___x_1819_ = l_Lake_joinRelative(v_dir_1800_, v___x_1818_);
lean_inc_ref(v_leanLibDir_1802_);
v___x_1820_ = l_System_FilePath_normalize(v_leanLibDir_1802_);
v_root_1821_ = l_Lake_joinRelative(v___x_1819_, v___x_1820_);
v___x_1822_ = lean_io_symlink_metadata(v_root_1821_);
if (lean_obj_tag(v___x_1822_) == 0)
{
lean_object* v_a_1823_; uint8_t v_type_1824_; 
v_a_1823_ = lean_ctor_get(v___x_1822_, 0);
lean_inc(v_a_1823_);
lean_dec_ref_known(v___x_1822_, 1);
v_type_1824_ = lean_ctor_get_uint8(v_a_1823_, sizeof(void*)*3 + 32);
lean_dec(v_a_1823_);
if (v_type_1824_ == 0)
{
uint8_t v___x_1825_; 
v___x_1825_ = l_System_Platform_isWindows;
if (v___x_1825_ == 0)
{
lean_object* v___x_1826_; lean_object* v___x_1827_; 
v___x_1826_ = lean_box(0);
v___x_1827_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0(v_pkg_1783_, v_visit_1784_, v_skipUnreadable_1785_, v_untraced_1786_, v_root_1821_, v___x_1826_, v___y_1787_, v___y_1788_, v___y_1789_, v___y_1790_, v___y_1791_, v___y_1792_);
lean_dec_ref(v_root_1821_);
return v___x_1827_;
}
else
{
lean_object* v___x_1828_; 
lean_inc_ref(v_root_1821_);
v___x_1828_ = lean_io_realpath(v_root_1821_);
if (lean_obj_tag(v___x_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1837_; 
v_a_1829_ = lean_ctor_get(v___x_1828_, 0);
v_isSharedCheck_1837_ = !lean_is_exclusive(v___x_1828_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1831_ = v___x_1828_;
v_isShared_1832_ = v_isSharedCheck_1837_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_a_1829_);
lean_dec(v___x_1828_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1837_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1834_; 
if (v_isShared_1832_ == 0)
{
lean_ctor_set_tag(v___x_1831_, 1);
v___x_1834_ = v___x_1831_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v_a_1829_);
v___x_1834_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
lean_object* v___x_1835_; 
v___x_1835_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0_spec__0(v_pkg_1783_, v_visit_1784_, v_skipUnreadable_1785_, v_untraced_1786_, v_root_1821_, v___x_1834_, v___y_1787_, v___y_1788_, v___y_1789_, v___y_1790_, v___y_1791_, v___y_1792_);
lean_dec_ref(v_root_1821_);
return v___x_1835_;
}
}
}
else
{
lean_object* v_a_1838_; lean_object* v_cancelTk_x3f_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; uint8_t v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; uint8_t v___x_1845_; 
lean_inc(v_slotWait_1810_);
lean_inc(v_slotPrio_1809_);
lean_inc(v_buildTime_1808_);
lean_inc_ref(v_trace_1807_);
lean_inc_ref(v_log_1803_);
lean_dec_ref(v_root_1821_);
lean_dec_ref(v___y_1792_);
lean_dec_ref(v___y_1787_);
lean_dec_ref(v_visit_1784_);
lean_dec_ref(v_pkg_1783_);
v_a_1838_ = lean_ctor_get(v___x_1828_, 0);
lean_inc(v_a_1838_);
lean_dec_ref_known(v___x_1828_, 1);
v_cancelTk_x3f_1839_ = lean_ctor_get(v___y_1791_, 13);
v___x_1840_ = lean_array_get_size(v_log_1803_);
v___x_1841_ = lean_io_error_to_string(v_a_1838_);
v___x_1842_ = 3;
v___x_1843_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1843_, 0, v___x_1841_);
lean_ctor_set_uint8(v___x_1843_, sizeof(void*)*1, v___x_1842_);
v___x_1844_ = lean_array_push(v_log_1803_, v___x_1843_);
v___x_1845_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_1839_, v___x_1844_);
if (v_canceled_1806_ == 0)
{
v___y_1813_ = v___x_1844_;
v___y_1814_ = v___x_1840_;
v___y_1815_ = v___x_1845_;
goto v___jp_1812_;
}
else
{
v___y_1813_ = v___x_1844_;
v___y_1814_ = v___x_1840_;
v___y_1815_ = v_canceled_1806_;
goto v___jp_1812_;
}
}
}
}
else
{
lean_dec_ref(v_root_1821_);
lean_dec_ref(v___y_1787_);
lean_dec_ref(v_visit_1784_);
lean_dec_ref(v_pkg_1783_);
v___y_1795_ = v___y_1792_;
goto v___jp_1794_;
}
}
else
{
lean_dec_ref_known(v___x_1822_, 1);
lean_dec_ref(v_root_1821_);
lean_dec_ref(v___y_1787_);
lean_dec_ref(v_visit_1784_);
lean_dec_ref(v_pkg_1783_);
v___y_1795_ = v___y_1792_;
goto v___jp_1794_;
}
v___jp_1794_:
{
uint8_t v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; 
v___x_1796_ = 0;
v___x_1797_ = lean_box(v___x_1796_);
v___x_1798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1798_, 0, v___x_1797_);
lean_ctor_set(v___x_1798_, 1, v___y_1795_);
return v___x_1798_;
}
v___jp_1812_:
{
lean_object* v___x_1816_; lean_object* v___x_1817_; 
v___x_1816_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1816_, 0, v___y_1813_);
lean_ctor_set(v___x_1816_, 1, v_trace_1807_);
lean_ctor_set(v___x_1816_, 2, v_buildTime_1808_);
lean_ctor_set(v___x_1816_, 3, v_slotPrio_1809_);
lean_ctor_set(v___x_1816_, 4, v_slotWait_1810_);
lean_ctor_set_uint8(v___x_1816_, sizeof(void*)*5, v_action_1804_);
lean_ctor_set_uint8(v___x_1816_, sizeof(void*)*5 + 1, v_wantsRebuild_1805_);
lean_ctor_set_uint8(v___x_1816_, sizeof(void*)*5 + 2, v___y_1815_);
lean_ctor_set_uint8(v___x_1816_, sizeof(void*)*5 + 3, v_built_1811_);
v___x_1817_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1817_, 0, v___y_1814_);
lean_ctor_set(v___x_1817_, 1, v___x_1816_);
return v___x_1817_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0___boxed(lean_object* v_pkg_1846_, lean_object* v_visit_1847_, lean_object* v_skipUnreadable_1848_, lean_object* v_untraced_1849_, lean_object* v___y_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_, lean_object* v___y_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_){
_start:
{
uint8_t v_skipUnreadable_boxed_1857_; uint8_t v_untraced_boxed_1858_; lean_object* v_res_1859_; 
v_skipUnreadable_boxed_1857_ = lean_unbox(v_skipUnreadable_1848_);
v_untraced_boxed_1858_ = lean_unbox(v_untraced_1849_);
v_res_1859_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0(v_pkg_1846_, v_visit_1847_, v_skipUnreadable_boxed_1857_, v_untraced_boxed_1858_, v___y_1850_, v___y_1851_, v___y_1852_, v___y_1853_, v___y_1854_, v___y_1855_);
lean_dec_ref(v___y_1854_);
lean_dec(v___y_1853_);
lean_dec(v___y_1852_);
lean_dec(v___y_1851_);
return v_res_1859_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules(lean_object* v_pkg_1862_, lean_object* v_a_1863_, lean_object* v_a_1864_, lean_object* v_a_1865_, lean_object* v_a_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_){
_start:
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___f_1872_; uint8_t v___x_1873_; lean_object* v___x_1874_; 
v___x_1870_ = ((lean_object*)(l_Lake_Package_tracedModules___closed__0));
v___x_1871_ = lean_st_mk_ref(v___x_1870_);
lean_inc(v___x_1871_);
v___f_1872_ = lean_alloc_closure((void*)(l_Lake_Package_tracedModules___lam__0___boxed), 9, 1);
lean_closure_set(v___f_1872_, 0, v___x_1871_);
v___x_1873_ = 0;
v___x_1874_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_tracedModules_spec__0(v_pkg_1862_, v___f_1872_, v___x_1873_, v___x_1873_, v_a_1863_, v_a_1864_, v_a_1865_, v_a_1866_, v_a_1867_, v_a_1868_);
if (lean_obj_tag(v___x_1874_) == 0)
{
lean_object* v_a_1875_; lean_object* v___x_1877_; uint8_t v_isShared_1878_; uint8_t v_isSharedCheck_1883_; 
v_a_1875_ = lean_ctor_get(v___x_1874_, 1);
v_isSharedCheck_1883_ = !lean_is_exclusive(v___x_1874_);
if (v_isSharedCheck_1883_ == 0)
{
lean_object* v_unused_1884_; 
v_unused_1884_ = lean_ctor_get(v___x_1874_, 0);
lean_dec(v_unused_1884_);
v___x_1877_ = v___x_1874_;
v_isShared_1878_ = v_isSharedCheck_1883_;
goto v_resetjp_1876_;
}
else
{
lean_inc(v_a_1875_);
lean_dec(v___x_1874_);
v___x_1877_ = lean_box(0);
v_isShared_1878_ = v_isSharedCheck_1883_;
goto v_resetjp_1876_;
}
v_resetjp_1876_:
{
lean_object* v___x_1879_; lean_object* v___x_1881_; 
v___x_1879_ = lean_st_ref_get(v___x_1871_);
lean_dec(v___x_1871_);
if (v_isShared_1878_ == 0)
{
lean_ctor_set(v___x_1877_, 0, v___x_1879_);
v___x_1881_ = v___x_1877_;
goto v_reusejp_1880_;
}
else
{
lean_object* v_reuseFailAlloc_1882_; 
v_reuseFailAlloc_1882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1882_, 0, v___x_1879_);
lean_ctor_set(v_reuseFailAlloc_1882_, 1, v_a_1875_);
v___x_1881_ = v_reuseFailAlloc_1882_;
goto v_reusejp_1880_;
}
v_reusejp_1880_:
{
return v___x_1881_;
}
}
}
else
{
lean_object* v_a_1885_; lean_object* v_a_1886_; lean_object* v___x_1888_; uint8_t v_isShared_1889_; uint8_t v_isSharedCheck_1893_; 
lean_dec(v___x_1871_);
v_a_1885_ = lean_ctor_get(v___x_1874_, 0);
v_a_1886_ = lean_ctor_get(v___x_1874_, 1);
v_isSharedCheck_1893_ = !lean_is_exclusive(v___x_1874_);
if (v_isSharedCheck_1893_ == 0)
{
v___x_1888_ = v___x_1874_;
v_isShared_1889_ = v_isSharedCheck_1893_;
goto v_resetjp_1887_;
}
else
{
lean_inc(v_a_1886_);
lean_inc(v_a_1885_);
lean_dec(v___x_1874_);
v___x_1888_ = lean_box(0);
v_isShared_1889_ = v_isSharedCheck_1893_;
goto v_resetjp_1887_;
}
v_resetjp_1887_:
{
lean_object* v___x_1891_; 
if (v_isShared_1889_ == 0)
{
v___x_1891_ = v___x_1888_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1892_; 
v_reuseFailAlloc_1892_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1892_, 0, v_a_1885_);
lean_ctor_set(v_reuseFailAlloc_1892_, 1, v_a_1886_);
v___x_1891_ = v_reuseFailAlloc_1892_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
return v___x_1891_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_tracedModules___boxed(lean_object* v_pkg_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_, lean_object* v_a_1900_, lean_object* v_a_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_Lake_Package_tracedModules(v_pkg_1894_, v_a_1895_, v_a_1896_, v_a_1897_, v_a_1898_, v_a_1899_, v_a_1900_);
lean_dec_ref(v_a_1899_);
lean_dec(v_a_1898_);
lean_dec(v_a_1897_);
lean_dec(v_a_1896_);
return v_res_1902_;
}
}
static lean_object* _init_l_Lake_serve___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; 
v___x_1904_ = ((lean_object*)(l_Lake_serve___lam__0___closed__0));
v___x_1905_ = l_Lake_BuildTrace_nil(v___x_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l_Lake_serve___lam__0(uint8_t v___x_1906_, lean_object* v___x_1907_, lean_object* v___x_1908_, lean_object* v___y_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_){
_start:
{
uint8_t v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; 
v___x_1916_ = 0;
v___x_1917_ = lean_obj_once(&l_Lake_serve___lam__0___closed__1, &l_Lake_serve___lam__0___closed__1_once, _init_l_Lake_serve___lam__0___closed__1);
v___x_1918_ = lean_unsigned_to_nat(8u);
lean_inc(v___x_1907_);
v___x_1919_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_1919_, 0, v___y_1914_);
lean_ctor_set(v___x_1919_, 1, v___x_1917_);
lean_ctor_set(v___x_1919_, 2, v___x_1907_);
lean_ctor_set(v___x_1919_, 3, v___x_1918_);
lean_ctor_set(v___x_1919_, 4, v___x_1907_);
lean_ctor_set_uint8(v___x_1919_, sizeof(void*)*5, v___x_1916_);
lean_ctor_set_uint8(v___x_1919_, sizeof(void*)*5 + 1, v___x_1906_);
lean_ctor_set_uint8(v___x_1919_, sizeof(void*)*5 + 2, v___x_1906_);
lean_ctor_set_uint8(v___x_1919_, sizeof(void*)*5 + 3, v___x_1906_);
v___x_1920_ = l_Lake_fetchModuleOutputs(v___x_1908_, v___y_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_, v___x_1919_);
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_object* v_a_1921_; lean_object* v_a_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1930_; 
v_a_1921_ = lean_ctor_get(v___x_1920_, 1);
v_a_1922_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1930_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1930_ == 0)
{
v___x_1924_ = v___x_1920_;
v_isShared_1925_ = v_isSharedCheck_1930_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_a_1921_);
lean_inc(v_a_1922_);
lean_dec(v___x_1920_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1930_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
lean_object* v_log_1926_; lean_object* v___x_1928_; 
v_log_1926_ = lean_ctor_get(v_a_1921_, 0);
lean_inc_ref(v_log_1926_);
lean_dec(v_a_1921_);
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 1, v_log_1926_);
v___x_1928_ = v___x_1924_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v_a_1922_);
lean_ctor_set(v_reuseFailAlloc_1929_, 1, v_log_1926_);
v___x_1928_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
return v___x_1928_;
}
}
}
else
{
lean_object* v_a_1931_; lean_object* v_a_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1940_; 
v_a_1931_ = lean_ctor_get(v___x_1920_, 1);
v_a_1932_ = lean_ctor_get(v___x_1920_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1920_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1934_ = v___x_1920_;
v_isShared_1935_ = v_isSharedCheck_1940_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_a_1931_);
lean_inc(v_a_1932_);
lean_dec(v___x_1920_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1940_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v_log_1936_; lean_object* v___x_1938_; 
v_log_1936_ = lean_ctor_get(v_a_1931_, 0);
lean_inc_ref(v_log_1936_);
lean_dec(v_a_1931_);
if (v_isShared_1935_ == 0)
{
lean_ctor_set(v___x_1934_, 1, v_log_1936_);
v___x_1938_ = v___x_1934_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_a_1932_);
lean_ctor_set(v_reuseFailAlloc_1939_, 1, v_log_1936_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_serve___lam__0___boxed(lean_object* v___x_1941_, lean_object* v___x_1942_, lean_object* v___x_1943_, lean_object* v___y_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_, lean_object* v___y_1947_, lean_object* v___y_1948_, lean_object* v___y_1949_, lean_object* v___y_1950_){
_start:
{
uint8_t v___x_9759__boxed_1951_; lean_object* v_res_1952_; 
v___x_9759__boxed_1951_ = lean_unbox(v___x_1941_);
v_res_1952_ = l_Lake_serve___lam__0(v___x_9759__boxed_1951_, v___x_1942_, v___x_1943_, v___y_1944_, v___y_1945_, v___y_1946_, v___y_1947_, v___y_1948_, v___y_1949_);
lean_dec_ref(v___y_1948_);
lean_dec(v___y_1947_);
lean_dec(v___y_1946_);
lean_dec(v___y_1945_);
lean_dec_ref(v___x_1943_);
return v_res_1952_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__4(lean_object* v_as_1953_, size_t v_i_1954_, size_t v_stop_1955_, lean_object* v_b_1956_){
_start:
{
uint8_t v___x_1958_; 
v___x_1958_ = lean_usize_dec_eq(v_i_1954_, v_stop_1955_);
if (v___x_1958_ == 0)
{
lean_object* v___x_1959_; uint8_t v___x_1960_; uint8_t v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; size_t v___x_1964_; size_t v___x_1965_; 
v___x_1959_ = lean_box(1);
v___x_1960_ = 1;
v___x_1961_ = 0;
v___x_1962_ = lean_array_uget_borrowed(v_as_1953_, v_i_1954_);
v___x_1963_ = l_Lake_OutStream_logEntry(v___x_1959_, v___x_1962_, v___x_1960_, v___x_1961_);
v___x_1964_ = ((size_t)1ULL);
v___x_1965_ = lean_usize_add(v_i_1954_, v___x_1964_);
v_i_1954_ = v___x_1965_;
v_b_1956_ = v___x_1963_;
goto _start;
}
else
{
lean_object* v___x_1967_; 
v___x_1967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1967_, 0, v_b_1956_);
return v___x_1967_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__4___boxed(lean_object* v_as_1968_, lean_object* v_i_1969_, lean_object* v_stop_1970_, lean_object* v_b_1971_, lean_object* v___y_1972_){
_start:
{
size_t v_i_boxed_1973_; size_t v_stop_boxed_1974_; lean_object* v_res_1975_; 
v_i_boxed_1973_ = lean_unbox_usize(v_i_1969_);
lean_dec(v_i_1969_);
v_stop_boxed_1974_ = lean_unbox_usize(v_stop_1970_);
lean_dec(v_stop_1970_);
v_res_1975_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__4(v_as_1968_, v_i_boxed_1973_, v_stop_boxed_1974_, v_b_1971_);
lean_dec_ref(v_as_1968_);
return v_res_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0(size_t v_sz_1983_, size_t v_i_1984_, lean_object* v_bs_1985_){
_start:
{
uint8_t v___x_1986_; 
v___x_1986_ = lean_usize_dec_lt(v_i_1984_, v_sz_1983_);
if (v___x_1986_ == 0)
{
return v_bs_1985_;
}
else
{
lean_object* v_v_1987_; lean_object* v___x_1988_; lean_object* v_bs_x27_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; size_t v___x_1992_; size_t v___x_1993_; lean_object* v___x_1994_; 
v_v_1987_ = lean_array_uget(v_bs_1985_, v_i_1984_);
v___x_1988_ = lean_unsigned_to_nat(0u);
v_bs_x27_1989_ = lean_array_uset(v_bs_1985_, v_i_1984_, v___x_1988_);
v___x_1990_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___closed__1));
v___x_1991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1991_, 0, v_v_1987_);
lean_ctor_set(v___x_1991_, 1, v___x_1990_);
v___x_1992_ = ((size_t)1ULL);
v___x_1993_ = lean_usize_add(v_i_1984_, v___x_1992_);
v___x_1994_ = lean_array_uset(v_bs_x27_1989_, v_i_1984_, v___x_1991_);
v_i_1984_ = v___x_1993_;
v_bs_1985_ = v___x_1994_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0___boxed(lean_object* v_sz_1996_, lean_object* v_i_1997_, lean_object* v_bs_1998_){
_start:
{
size_t v_sz_boxed_1999_; size_t v_i_boxed_2000_; lean_object* v_res_2001_; 
v_sz_boxed_1999_ = lean_unbox_usize(v_sz_1996_);
lean_dec(v_sz_1996_);
v_i_boxed_2000_ = lean_unbox_usize(v_i_1997_);
lean_dec(v_i_1997_);
v_res_2001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0(v_sz_boxed_1999_, v_i_boxed_2000_, v_bs_1998_);
return v_res_2001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(lean_object* v_val_2004_, lean_object* v___x_2005_, uint8_t v___x_2006_, lean_object* v___x_2007_, lean_object* v___f_2008_, lean_object* v___x_2009_, uint8_t v___x_2010_, lean_object* v_val_2011_, uint8_t v_visits_2012_, lean_object* v___y_2013_){
_start:
{
lean_object* v___y_2016_; uint8_t v_a_2020_; lean_object* v_a_2021_; lean_object* v_lib_2027_; lean_object* v_pkg_2028_; lean_object* v_config_2029_; lean_object* v_name_2030_; lean_object* v_dir_2031_; lean_object* v_buildDir_2032_; lean_object* v_leanLibDir_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; uint8_t v___x_2040_; 
v_lib_2027_ = lean_ctor_get(v_val_2004_, 0);
v_pkg_2028_ = lean_ctor_get(v_lib_2027_, 0);
v_config_2029_ = lean_ctor_get(v_pkg_2028_, 6);
v_name_2030_ = lean_ctor_get(v_val_2004_, 1);
v_dir_2031_ = lean_ctor_get(v_pkg_2028_, 4);
v_buildDir_2032_ = lean_ctor_get(v_config_2029_, 5);
v_leanLibDir_2033_ = lean_ctor_get(v_config_2029_, 6);
v___x_2034_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
lean_inc_ref(v_buildDir_2032_);
v___x_2035_ = l_System_FilePath_normalize(v_buildDir_2032_);
lean_inc_ref(v_dir_2031_);
v___x_2036_ = l_Lake_joinRelative(v_dir_2031_, v___x_2035_);
lean_inc_ref(v_leanLibDir_2033_);
v___x_2037_ = l_System_FilePath_normalize(v_leanLibDir_2033_);
v___x_2038_ = l_Lake_joinRelative(v___x_2036_, v___x_2037_);
lean_inc(v_name_2030_);
v___x_2039_ = l_Lean_modToFilePath(v___x_2038_, v_name_2030_, v___x_2034_);
lean_dec_ref(v___x_2038_);
v___x_2040_ = l_System_FilePath_pathExists(v___x_2039_);
lean_dec_ref(v___x_2039_);
if (v___x_2040_ == 0)
{
lean_object* v___x_2041_; lean_object* v___x_2042_; 
v___x_2041_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1___closed__0));
lean_inc_ref(v_val_2004_);
v___x_2042_ = l_Lake_Module_hasMissingRecordedOutputs(v_val_2004_, v___f_2008_, v___x_2009_, v___x_2041_);
if (lean_obj_tag(v___x_2042_) == 0)
{
lean_object* v_a_2043_; uint8_t v___x_2044_; 
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
lean_inc(v_a_2043_);
lean_dec_ref_known(v___x_2042_, 2);
v___x_2044_ = lean_unbox(v_a_2043_);
lean_dec(v_a_2043_);
if (v___x_2044_ == 0)
{
lean_dec_ref(v_val_2004_);
v_a_2020_ = v___x_2010_;
v_a_2021_ = v___y_2013_;
goto v___jp_2019_;
}
else
{
lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; 
v___x_2045_ = lean_st_ref_take(v_val_2011_);
v___x_2046_ = lean_array_push(v___x_2045_, v_val_2004_);
v___x_2047_ = lean_st_ref_put(v_val_2011_, v___x_2046_);
v_a_2020_ = v___x_2010_;
v_a_2021_ = v___y_2013_;
goto v___jp_2019_;
}
}
else
{
lean_dec_ref_known(v___x_2042_, 2);
lean_dec_ref(v_val_2004_);
v_a_2020_ = v___x_2010_;
v_a_2021_ = v___y_2013_;
goto v___jp_2019_;
}
}
else
{
lean_dec_ref(v___f_2008_);
lean_dec_ref(v_val_2004_);
v_a_2020_ = v___x_2010_;
v_a_2021_ = v___y_2013_;
goto v___jp_2019_;
}
v___jp_2015_:
{
lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2017_, 0, v___x_2005_);
v___x_2018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2018_, 0, v___x_2017_);
lean_ctor_set(v___x_2018_, 1, v___y_2016_);
return v___x_2018_;
}
v___jp_2019_:
{
if (v_visits_2012_ == 0)
{
v___y_2016_ = v_a_2021_;
goto v___jp_2015_;
}
else
{
if (v_a_2020_ == 0)
{
v___y_2016_ = v_a_2021_;
goto v___jp_2015_;
}
else
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; 
lean_dec_ref(v___x_2005_);
v___x_2022_ = lean_box(v___x_2006_);
v___x_2023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2023_, 0, v___x_2022_);
v___x_2024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2023_);
lean_ctor_set(v___x_2024_, 1, v___x_2007_);
v___x_2025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2024_);
v___x_2026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2025_);
lean_ctor_set(v___x_2026_, 1, v_a_2021_);
return v___x_2026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1___boxed(lean_object* v_val_2048_, lean_object* v___x_2049_, lean_object* v___x_2050_, lean_object* v___x_2051_, lean_object* v___f_2052_, lean_object* v___x_2053_, lean_object* v___x_2054_, lean_object* v_val_2055_, lean_object* v_visits_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_){
_start:
{
uint8_t v___x_9906__boxed_2059_; uint8_t v___x_9910__boxed_2060_; uint8_t v_visits_boxed_2061_; lean_object* v_res_2062_; 
v___x_9906__boxed_2059_ = lean_unbox(v___x_2050_);
v___x_9910__boxed_2060_ = lean_unbox(v___x_2054_);
v_visits_boxed_2061_ = lean_unbox(v_visits_2056_);
v_res_2062_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2048_, v___x_2049_, v___x_9906__boxed_2059_, v___x_2051_, v___f_2052_, v___x_2053_, v___x_9910__boxed_2060_, v_val_2055_, v_visits_boxed_2061_, v___y_2057_);
lean_dec(v_val_2055_);
lean_dec(v___x_2053_);
return v_res_2062_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__0(lean_object* v_x_2063_){
_start:
{
lean_object* v___x_2064_; uint8_t v___x_2065_; 
v___x_2064_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_2065_ = lean_string_dec_eq(v_x_2063_, v___x_2064_);
return v___x_2065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__0___boxed(lean_object* v_x_2066_){
_start:
{
uint8_t v_res_2067_; lean_object* v_r_2068_; 
v_res_2067_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__0(v_x_2066_);
lean_dec_ref(v_x_2066_);
v_r_2068_ = lean_box(v_res_2067_);
return v_r_2068_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6(lean_object* v___x_2070_, lean_object* v_val_2071_, lean_object* v_pkg_2072_, uint8_t v_skipUnreadable_2073_, uint8_t v_untraced_2074_, lean_object* v_resolvedParent_x3f_2075_, lean_object* v_as_2076_, size_t v_sz_2077_, size_t v_i_2078_, lean_object* v_b_2079_, lean_object* v___y_2080_){
_start:
{
lean_object* v_a_2083_; lean_object* v_a_2084_; lean_object* v_a_2089_; lean_object* v_a_2090_; lean_object* v___y_2093_; uint8_t v___x_2109_; 
v___x_2109_ = lean_usize_dec_lt(v_i_2078_, v_sz_2077_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; 
lean_dec(v_resolvedParent_x3f_2075_);
lean_dec_ref(v_pkg_2072_);
v___x_2110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2110_, 0, v_b_2079_);
lean_ctor_set(v___x_2110_, 1, v___y_2080_);
return v___x_2110_;
}
else
{
lean_object* v___f_2111_; uint8_t v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v_a_2116_; lean_object* v___x_2117_; lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v___y_2121_; uint8_t v___y_2122_; lean_object* v___y_2198_; lean_object* v___y_2199_; lean_object* v___x_2206_; 
lean_dec_ref(v_b_2079_);
v___f_2111_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___closed__0));
v___x_2112_ = 0;
v___x_2113_ = lean_box(0);
v___x_2114_ = lean_box(0);
v___x_2115_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
v_a_2116_ = lean_array_uget_borrowed(v_as_2076_, v_i_2078_);
lean_inc(v_a_2116_);
v___x_2117_ = l_IO_FS_DirEntry_path(v_a_2116_);
v___x_2206_ = lean_io_symlink_metadata(v___x_2117_);
if (lean_obj_tag(v___x_2206_) == 0)
{
lean_object* v_a_2207_; uint8_t v_type_2208_; 
v_a_2207_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2207_);
lean_dec_ref_known(v___x_2206_, 1);
v_type_2208_ = lean_ctor_get_uint8(v_a_2207_, sizeof(void*)*3 + 32);
lean_dec(v_a_2207_);
switch(v_type_2208_)
{
case 0:
{
if (lean_obj_tag(v_resolvedParent_x3f_2075_) == 1)
{
lean_object* v_val_2209_; lean_object* v___x_2210_; 
v_val_2209_ = lean_ctor_get(v_resolvedParent_x3f_2075_, 0);
lean_inc_ref(v___x_2117_);
v___x_2210_ = lean_io_realpath(v___x_2117_);
if (lean_obj_tag(v___x_2210_) == 0)
{
lean_object* v_a_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2222_; 
v_a_2211_ = lean_ctor_get(v___x_2210_, 0);
v_isSharedCheck_2222_ = !lean_is_exclusive(v___x_2210_);
if (v_isSharedCheck_2222_ == 0)
{
v___x_2213_ = v___x_2210_;
v_isShared_2214_ = v_isSharedCheck_2222_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_a_2211_);
lean_dec(v___x_2210_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2222_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
lean_object* v_fileName_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; 
v_fileName_2215_ = lean_ctor_get(v_a_2116_, 1);
lean_inc_ref(v_fileName_2215_);
lean_inc(v_val_2209_);
v___x_2216_ = l_Lake_joinRelative(v_val_2209_, v_fileName_2215_);
v___x_2217_ = lean_string_dec_eq(v_a_2211_, v___x_2216_);
lean_dec_ref(v___x_2216_);
if (v___x_2217_ == 0)
{
lean_del_object(v___x_2213_);
lean_dec(v_a_2211_);
lean_dec_ref(v___x_2117_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2080_;
goto v___jp_2082_;
}
else
{
lean_object* v___x_2219_; 
if (v_isShared_2214_ == 0)
{
lean_ctor_set_tag(v___x_2213_, 1);
v___x_2219_ = v___x_2213_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_a_2211_);
v___x_2219_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
lean_object* v___x_2220_; 
lean_inc_ref(v_pkg_2072_);
v___x_2220_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2(v___x_2070_, v_val_2071_, v_pkg_2072_, v_skipUnreadable_2073_, v_untraced_2074_, v___x_2117_, v___x_2115_, v___x_2114_, v___x_2114_, v___x_2219_, v___y_2080_);
lean_dec_ref(v___x_2117_);
v___y_2093_ = v___x_2220_;
goto v___jp_2092_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_2210_, 1);
lean_dec_ref(v___x_2117_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2080_;
goto v___jp_2082_;
}
}
else
{
lean_object* v___x_2223_; 
lean_inc_ref(v_pkg_2072_);
v___x_2223_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2(v___x_2070_, v_val_2071_, v_pkg_2072_, v_skipUnreadable_2073_, v_untraced_2074_, v___x_2117_, v___x_2115_, v___x_2114_, v___x_2114_, v___x_2113_, v___y_2080_);
lean_dec_ref(v___x_2117_);
v___y_2093_ = v___x_2223_;
goto v___jp_2092_;
}
}
case 1:
{
lean_object* v___x_2224_; 
lean_inc_ref(v___x_2117_);
v___x_2224_ = l_System_FilePath_extension(v___x_2117_);
if (lean_obj_tag(v___x_2224_) == 0)
{
lean_object* v___x_2225_; 
v___x_2225_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___y_2198_ = v___y_2080_;
v___y_2199_ = v___x_2225_;
goto v___jp_2197_;
}
else
{
lean_object* v_val_2226_; 
v_val_2226_ = lean_ctor_get(v___x_2224_, 0);
lean_inc(v_val_2226_);
lean_dec_ref_known(v___x_2224_, 1);
v___y_2198_ = v___y_2080_;
v___y_2199_ = v_val_2226_;
goto v___jp_2197_;
}
}
default: 
{
lean_dec_ref(v___x_2117_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2080_;
goto v___jp_2082_;
}
}
}
else
{
lean_object* v_a_2227_; 
lean_dec_ref(v___x_2117_);
v_a_2227_ = lean_ctor_get(v___x_2206_, 0);
lean_inc(v_a_2227_);
lean_dec_ref_known(v___x_2206_, 1);
if (lean_obj_tag(v_a_2227_) == 11)
{
lean_dec_ref_known(v_a_2227_, 2);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2080_;
goto v___jp_2082_;
}
else
{
if (v_skipUnreadable_2073_ == 0)
{
lean_object* v___x_2228_; uint8_t v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; 
lean_dec(v_resolvedParent_x3f_2075_);
lean_dec_ref(v_pkg_2072_);
v___x_2228_ = lean_io_error_to_string(v_a_2227_);
v___x_2229_ = 3;
v___x_2230_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2230_, 0, v___x_2228_);
lean_ctor_set_uint8(v___x_2230_, sizeof(void*)*1, v___x_2229_);
v___x_2231_ = lean_array_get_size(v___y_2080_);
v___x_2232_ = lean_array_push(v___y_2080_, v___x_2230_);
v_a_2089_ = v___x_2231_;
v_a_2090_ = v___x_2232_;
goto v___jp_2088_;
}
else
{
lean_dec(v_a_2227_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2080_;
goto v___jp_2082_;
}
}
}
v___jp_2118_:
{
lean_object* v_config_2123_; lean_object* v_dir_2124_; lean_object* v_buildDir_2125_; lean_object* v_leanLibDir_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; 
v_config_2123_ = lean_ctor_get(v_pkg_2072_, 6);
v_dir_2124_ = lean_ctor_get(v_pkg_2072_, 4);
v_buildDir_2125_ = lean_ctor_get(v_config_2123_, 5);
v_leanLibDir_2126_ = lean_ctor_get(v_config_2123_, 6);
lean_inc_ref(v_buildDir_2125_);
v___x_2127_ = l_System_FilePath_normalize(v_buildDir_2125_);
lean_inc_ref(v_dir_2124_);
v___x_2128_ = l_Lake_joinRelative(v_dir_2124_, v___x_2127_);
lean_inc_ref(v_leanLibDir_2126_);
v___x_2129_ = l_System_FilePath_normalize(v_leanLibDir_2126_);
v___x_2130_ = l_Lake_joinRelative(v___x_2128_, v___x_2129_);
lean_inc_ref(v___x_2117_);
v___x_2131_ = l_Lake_relPathFrom(v___x_2130_, v___x_2117_);
lean_dec_ref(v___x_2130_);
v___x_2132_ = lean_box(0);
v___x_2133_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__0));
v___x_2134_ = l_System_FilePath_withExtension(v___x_2131_, v___x_2133_);
v___x_2135_ = l_System_FilePath_components(v___x_2134_);
v___x_2136_ = l_List_foldl___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__1(v___x_2132_, v___x_2135_);
lean_inc_ref(v_pkg_2072_);
v___x_2137_ = l_Lake_Package_findTargetModule_x3f(v___x_2136_, v_pkg_2072_);
if (lean_obj_tag(v___x_2137_) == 1)
{
lean_object* v_val_2138_; uint8_t v___x_2139_; 
v_val_2138_ = lean_ctor_get(v___x_2137_, 0);
lean_inc(v_val_2138_);
lean_dec_ref_known(v___x_2137_, 1);
v___x_2139_ = lean_string_dec_eq(v___y_2121_, v___y_2119_);
if (v___x_2139_ == 0)
{
lean_object* v___x_2140_; uint8_t v___x_2141_; 
v___x_2140_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_2141_ = lean_string_dec_eq(v___y_2121_, v___x_2140_);
lean_dec_ref(v___y_2121_);
if (v___x_2141_ == 0)
{
lean_object* v_lib_2142_; lean_object* v_pkg_2143_; lean_object* v_config_2144_; lean_object* v_name_2145_; lean_object* v_dir_2146_; lean_object* v_buildDir_2147_; lean_object* v_leanLibDir_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; uint8_t v___x_2154_; lean_object* v___x_2155_; uint8_t v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; 
v_lib_2142_ = lean_ctor_get(v_val_2138_, 0);
v_pkg_2143_ = lean_ctor_get(v_lib_2142_, 0);
v_config_2144_ = lean_ctor_get(v_pkg_2143_, 6);
v_name_2145_ = lean_ctor_get(v_val_2138_, 1);
v_dir_2146_ = lean_ctor_get(v_pkg_2143_, 4);
v_buildDir_2147_ = lean_ctor_get(v_config_2144_, 5);
v_leanLibDir_2148_ = lean_ctor_get(v_config_2144_, 6);
lean_inc_ref(v_buildDir_2147_);
v___x_2149_ = l_System_FilePath_normalize(v_buildDir_2147_);
lean_inc_ref(v_dir_2146_);
v___x_2150_ = l_Lake_joinRelative(v_dir_2146_, v___x_2149_);
lean_inc_ref(v_leanLibDir_2148_);
v___x_2151_ = l_System_FilePath_normalize(v_leanLibDir_2148_);
v___x_2152_ = l_Lake_joinRelative(v___x_2150_, v___x_2151_);
lean_inc_n(v_name_2145_, 3);
v___x_2153_ = l_Lean_modToFilePath(v___x_2152_, v_name_2145_, v___y_2119_);
v___x_2154_ = l_System_FilePath_pathExists(v___x_2153_);
lean_dec_ref(v___x_2153_);
v___x_2155_ = l_Lean_modToFilePath(v___x_2152_, v_name_2145_, v___x_2140_);
v___x_2156_ = l_System_FilePath_pathExists(v___x_2155_);
lean_dec_ref(v___x_2155_);
v___x_2157_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_2158_ = l_Lean_modToFilePath(v___x_2152_, v_name_2145_, v___x_2157_);
lean_dec_ref(v___x_2152_);
v___x_2159_ = lean_string_dec_eq(v___x_2158_, v___x_2117_);
lean_dec_ref(v___x_2117_);
lean_dec_ref(v___x_2158_);
if (v___x_2159_ == 0)
{
lean_object* v___x_2160_; 
v___x_2160_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___x_2159_, v___y_2120_);
v___y_2093_ = v___x_2160_;
goto v___jp_2092_;
}
else
{
if (v___x_2154_ == 0)
{
if (v___y_2122_ == 0)
{
lean_object* v___x_2161_; 
v___x_2161_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___y_2122_, v___y_2120_);
v___y_2093_ = v___x_2161_;
goto v___jp_2092_;
}
else
{
if (v___x_2156_ == 0)
{
lean_object* v___x_2162_; 
v___x_2162_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___y_2122_, v___y_2120_);
v___y_2093_ = v___x_2162_;
goto v___jp_2092_;
}
else
{
lean_object* v___x_2163_; 
v___x_2163_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___x_2141_, v___y_2120_);
v___y_2093_ = v___x_2163_;
goto v___jp_2092_;
}
}
}
else
{
lean_object* v___x_2164_; 
v___x_2164_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___x_2141_, v___y_2120_);
v___y_2093_ = v___x_2164_;
goto v___jp_2092_;
}
}
}
else
{
lean_object* v_lib_2165_; lean_object* v_pkg_2166_; lean_object* v_config_2167_; lean_object* v_name_2168_; lean_object* v_dir_2169_; lean_object* v_buildDir_2170_; lean_object* v_leanLibDir_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; uint8_t v___x_2177_; lean_object* v___x_2178_; uint8_t v___x_2179_; 
v_lib_2165_ = lean_ctor_get(v_val_2138_, 0);
v_pkg_2166_ = lean_ctor_get(v_lib_2165_, 0);
v_config_2167_ = lean_ctor_get(v_pkg_2166_, 6);
v_name_2168_ = lean_ctor_get(v_val_2138_, 1);
v_dir_2169_ = lean_ctor_get(v_pkg_2166_, 4);
v_buildDir_2170_ = lean_ctor_get(v_config_2167_, 5);
v_leanLibDir_2171_ = lean_ctor_get(v_config_2167_, 6);
lean_inc_ref(v_buildDir_2170_);
v___x_2172_ = l_System_FilePath_normalize(v_buildDir_2170_);
lean_inc_ref(v_dir_2169_);
v___x_2173_ = l_Lake_joinRelative(v_dir_2169_, v___x_2172_);
lean_inc_ref(v_leanLibDir_2171_);
v___x_2174_ = l_System_FilePath_normalize(v_leanLibDir_2171_);
v___x_2175_ = l_Lake_joinRelative(v___x_2173_, v___x_2174_);
lean_inc_n(v_name_2168_, 2);
v___x_2176_ = l_Lean_modToFilePath(v___x_2175_, v_name_2168_, v___y_2119_);
v___x_2177_ = l_System_FilePath_pathExists(v___x_2176_);
lean_dec_ref(v___x_2176_);
v___x_2178_ = l_Lean_modToFilePath(v___x_2175_, v_name_2168_, v___x_2140_);
lean_dec_ref(v___x_2175_);
v___x_2179_ = lean_string_dec_eq(v___x_2178_, v___x_2117_);
lean_dec_ref(v___x_2117_);
lean_dec_ref(v___x_2178_);
if (v___x_2179_ == 0)
{
lean_object* v___x_2180_; 
v___x_2180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___x_2179_, v___y_2120_);
v___y_2093_ = v___x_2180_;
goto v___jp_2092_;
}
else
{
if (v___x_2177_ == 0)
{
lean_object* v___x_2181_; 
v___x_2181_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___y_2122_, v___y_2120_);
v___y_2093_ = v___x_2181_;
goto v___jp_2092_;
}
else
{
lean_object* v___x_2182_; 
v___x_2182_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___x_2139_, v___y_2120_);
v___y_2093_ = v___x_2182_;
goto v___jp_2092_;
}
}
}
}
else
{
lean_object* v_lib_2183_; lean_object* v_pkg_2184_; lean_object* v_config_2185_; lean_object* v_name_2186_; lean_object* v_dir_2187_; lean_object* v_buildDir_2188_; lean_object* v_leanLibDir_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; uint8_t v___x_2195_; lean_object* v___x_2196_; 
lean_dec_ref(v___y_2121_);
v_lib_2183_ = lean_ctor_get(v_val_2138_, 0);
v_pkg_2184_ = lean_ctor_get(v_lib_2183_, 0);
v_config_2185_ = lean_ctor_get(v_pkg_2184_, 6);
v_name_2186_ = lean_ctor_get(v_val_2138_, 1);
v_dir_2187_ = lean_ctor_get(v_pkg_2184_, 4);
v_buildDir_2188_ = lean_ctor_get(v_config_2185_, 5);
v_leanLibDir_2189_ = lean_ctor_get(v_config_2185_, 6);
lean_inc_ref(v_buildDir_2188_);
v___x_2190_ = l_System_FilePath_normalize(v_buildDir_2188_);
lean_inc_ref(v_dir_2187_);
v___x_2191_ = l_Lake_joinRelative(v_dir_2187_, v___x_2190_);
lean_inc_ref(v_leanLibDir_2189_);
v___x_2192_ = l_System_FilePath_normalize(v_leanLibDir_2189_);
v___x_2193_ = l_Lake_joinRelative(v___x_2191_, v___x_2192_);
lean_inc(v_name_2186_);
v___x_2194_ = l_Lean_modToFilePath(v___x_2193_, v_name_2186_, v___y_2119_);
lean_dec_ref(v___x_2193_);
v___x_2195_ = lean_string_dec_eq(v___x_2194_, v___x_2117_);
lean_dec_ref(v___x_2117_);
lean_dec_ref(v___x_2194_);
v___x_2196_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__1(v_val_2138_, v___x_2115_, v___x_2109_, v___x_2114_, v___f_2111_, v___x_2070_, v___x_2112_, v_val_2071_, v___x_2195_, v___y_2120_);
v___y_2093_ = v___x_2196_;
goto v___jp_2092_;
}
}
else
{
lean_dec(v___x_2137_);
lean_dec_ref(v___y_2121_);
lean_dec_ref(v___x_2117_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2120_;
goto v___jp_2082_;
}
}
v___jp_2197_:
{
lean_object* v___x_2200_; uint8_t v___x_2201_; 
v___x_2200_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__12___closed__1));
v___x_2201_ = lean_string_dec_eq(v___y_2199_, v___x_2200_);
if (v___x_2201_ == 0)
{
if (v_untraced_2074_ == 0)
{
lean_dec_ref(v___y_2199_);
lean_dec_ref(v___x_2117_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2198_;
goto v___jp_2082_;
}
else
{
lean_object* v___x_2202_; uint8_t v___x_2203_; 
v___x_2202_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__11___closed__0));
v___x_2203_ = lean_string_dec_eq(v___y_2199_, v___x_2202_);
if (v___x_2203_ == 0)
{
lean_object* v___x_2204_; uint8_t v___x_2205_; 
v___x_2204_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__8___closed__0));
v___x_2205_ = lean_string_dec_eq(v___y_2199_, v___x_2204_);
if (v___x_2205_ == 0)
{
lean_dec_ref(v___y_2199_);
lean_dec_ref(v___x_2117_);
v_a_2083_ = v___x_2115_;
v_a_2084_ = v___y_2198_;
goto v___jp_2082_;
}
else
{
v___y_2119_ = v___x_2200_;
v___y_2120_ = v___y_2198_;
v___y_2121_ = v___y_2199_;
v___y_2122_ = v___x_2205_;
goto v___jp_2118_;
}
}
else
{
v___y_2119_ = v___x_2200_;
v___y_2120_ = v___y_2198_;
v___y_2121_ = v___y_2199_;
v___y_2122_ = v___x_2203_;
goto v___jp_2118_;
}
}
}
else
{
v___y_2119_ = v___x_2200_;
v___y_2120_ = v___y_2198_;
v___y_2121_ = v___y_2199_;
v___y_2122_ = v___x_2201_;
goto v___jp_2118_;
}
}
}
v___jp_2082_:
{
size_t v___x_2085_; size_t v___x_2086_; 
v___x_2085_ = ((size_t)1ULL);
v___x_2086_ = lean_usize_add(v_i_2078_, v___x_2085_);
v_i_2078_ = v___x_2086_;
v_b_2079_ = v_a_2083_;
v___y_2080_ = v_a_2084_;
goto _start;
}
v___jp_2088_:
{
lean_object* v___x_2091_; 
v___x_2091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2091_, 0, v_a_2089_);
lean_ctor_set(v___x_2091_, 1, v_a_2090_);
return v___x_2091_;
}
v___jp_2092_:
{
if (lean_obj_tag(v___y_2093_) == 0)
{
lean_object* v_a_2094_; 
v_a_2094_ = lean_ctor_get(v___y_2093_, 0);
lean_inc(v_a_2094_);
if (lean_obj_tag(v_a_2094_) == 0)
{
lean_object* v_a_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2103_; 
lean_dec(v_resolvedParent_x3f_2075_);
lean_dec_ref(v_pkg_2072_);
v_a_2095_ = lean_ctor_get(v___y_2093_, 1);
v_isSharedCheck_2103_ = !lean_is_exclusive(v___y_2093_);
if (v_isSharedCheck_2103_ == 0)
{
lean_object* v_unused_2104_; 
v_unused_2104_ = lean_ctor_get(v___y_2093_, 0);
lean_dec(v_unused_2104_);
v___x_2097_ = v___y_2093_;
v_isShared_2098_ = v_isSharedCheck_2103_;
goto v_resetjp_2096_;
}
else
{
lean_inc(v_a_2095_);
lean_dec(v___y_2093_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2103_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
lean_object* v_a_2099_; lean_object* v___x_2101_; 
v_a_2099_ = lean_ctor_get(v_a_2094_, 0);
lean_inc(v_a_2099_);
lean_dec_ref_known(v_a_2094_, 1);
if (v_isShared_2098_ == 0)
{
lean_ctor_set(v___x_2097_, 0, v_a_2099_);
v___x_2101_ = v___x_2097_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2102_; 
v_reuseFailAlloc_2102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2102_, 0, v_a_2099_);
lean_ctor_set(v_reuseFailAlloc_2102_, 1, v_a_2095_);
v___x_2101_ = v_reuseFailAlloc_2102_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
return v___x_2101_;
}
}
}
else
{
lean_object* v_a_2105_; lean_object* v_a_2106_; 
v_a_2105_ = lean_ctor_get(v___y_2093_, 1);
lean_inc(v_a_2105_);
lean_dec_ref_known(v___y_2093_, 2);
v_a_2106_ = lean_ctor_get(v_a_2094_, 0);
lean_inc(v_a_2106_);
lean_dec_ref_known(v_a_2094_, 1);
v_a_2083_ = v_a_2106_;
v_a_2084_ = v_a_2105_;
goto v___jp_2082_;
}
}
else
{
lean_object* v_a_2107_; lean_object* v_a_2108_; 
lean_dec(v_resolvedParent_x3f_2075_);
lean_dec_ref(v_pkg_2072_);
v_a_2107_ = lean_ctor_get(v___y_2093_, 0);
lean_inc(v_a_2107_);
v_a_2108_ = lean_ctor_get(v___y_2093_, 1);
lean_inc(v_a_2108_);
lean_dec_ref_known(v___y_2093_, 2);
v_a_2089_ = v_a_2107_;
v_a_2090_ = v_a_2108_;
goto v___jp_2088_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3(lean_object* v___x_2233_, lean_object* v_val_2234_, lean_object* v_pkg_2235_, uint8_t v_skipUnreadable_2236_, uint8_t v_untraced_2237_, lean_object* v_dir_2238_, lean_object* v_resolvedParent_x3f_2239_, lean_object* v___y_2240_){
_start:
{
lean_object* v_entries_2243_; lean_object* v___y_2244_; lean_object* v___x_2281_; 
v___x_2281_ = lean_io_read_dir(v_dir_2238_);
if (lean_obj_tag(v___x_2281_) == 0)
{
lean_object* v_a_2282_; 
v_a_2282_ = lean_ctor_get(v___x_2281_, 0);
lean_inc(v_a_2282_);
lean_dec_ref_known(v___x_2281_, 1);
v_entries_2243_ = v_a_2282_;
v___y_2244_ = v___y_2240_;
goto v___jp_2242_;
}
else
{
if (v_skipUnreadable_2236_ == 0)
{
lean_object* v_a_2283_; lean_object* v___x_2284_; uint8_t v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; 
lean_dec(v_resolvedParent_x3f_2239_);
lean_dec_ref(v_pkg_2235_);
v_a_2283_ = lean_ctor_get(v___x_2281_, 0);
lean_inc(v_a_2283_);
lean_dec_ref_known(v___x_2281_, 1);
v___x_2284_ = lean_io_error_to_string(v_a_2283_);
v___x_2285_ = 3;
v___x_2286_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2286_, 0, v___x_2284_);
lean_ctor_set_uint8(v___x_2286_, sizeof(void*)*1, v___x_2285_);
v___x_2287_ = lean_array_get_size(v___y_2240_);
v___x_2288_ = lean_array_push(v___y_2240_, v___x_2286_);
v___x_2289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2289_, 0, v___x_2287_);
lean_ctor_set(v___x_2289_, 1, v___x_2288_);
return v___x_2289_;
}
else
{
lean_object* v___x_2290_; 
lean_dec_ref_known(v___x_2281_, 1);
v___x_2290_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__17___closed__0));
v_entries_2243_ = v___x_2290_;
v___y_2244_ = v___y_2240_;
goto v___jp_2242_;
}
}
v___jp_2242_:
{
lean_object* v___x_2245_; size_t v_sz_2246_; size_t v___x_2247_; lean_object* v___x_2248_; 
v___x_2245_ = ((lean_object*)(l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___redArg___lam__13___closed__0));
v_sz_2246_ = lean_array_size(v_entries_2243_);
v___x_2247_ = ((size_t)0ULL);
v___x_2248_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6(v___x_2233_, v_val_2234_, v_pkg_2235_, v_skipUnreadable_2236_, v_untraced_2237_, v_resolvedParent_x3f_2239_, v_entries_2243_, v_sz_2246_, v___x_2247_, v___x_2245_, v___y_2244_);
lean_dec_ref(v_entries_2243_);
if (lean_obj_tag(v___x_2248_) == 0)
{
lean_object* v_a_2249_; lean_object* v_fst_2250_; 
v_a_2249_ = lean_ctor_get(v___x_2248_, 0);
v_fst_2250_ = lean_ctor_get(v_a_2249_, 0);
if (lean_obj_tag(v_fst_2250_) == 0)
{
lean_object* v_a_2251_; lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2260_; 
v_a_2251_ = lean_ctor_get(v___x_2248_, 1);
v_isSharedCheck_2260_ = !lean_is_exclusive(v___x_2248_);
if (v_isSharedCheck_2260_ == 0)
{
lean_object* v_unused_2261_; 
v_unused_2261_ = lean_ctor_get(v___x_2248_, 0);
lean_dec(v_unused_2261_);
v___x_2253_ = v___x_2248_;
v_isShared_2254_ = v_isSharedCheck_2260_;
goto v_resetjp_2252_;
}
else
{
lean_inc(v_a_2251_);
lean_dec(v___x_2248_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2260_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
uint8_t v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2258_; 
v___x_2255_ = 0;
v___x_2256_ = lean_box(v___x_2255_);
if (v_isShared_2254_ == 0)
{
lean_ctor_set(v___x_2253_, 0, v___x_2256_);
v___x_2258_ = v___x_2253_;
goto v_reusejp_2257_;
}
else
{
lean_object* v_reuseFailAlloc_2259_; 
v_reuseFailAlloc_2259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2259_, 0, v___x_2256_);
lean_ctor_set(v_reuseFailAlloc_2259_, 1, v_a_2251_);
v___x_2258_ = v_reuseFailAlloc_2259_;
goto v_reusejp_2257_;
}
v_reusejp_2257_:
{
return v___x_2258_;
}
}
}
else
{
lean_object* v_a_2262_; lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2270_; 
lean_inc_ref(v_fst_2250_);
v_a_2262_ = lean_ctor_get(v___x_2248_, 1);
v_isSharedCheck_2270_ = !lean_is_exclusive(v___x_2248_);
if (v_isSharedCheck_2270_ == 0)
{
lean_object* v_unused_2271_; 
v_unused_2271_ = lean_ctor_get(v___x_2248_, 0);
lean_dec(v_unused_2271_);
v___x_2264_ = v___x_2248_;
v_isShared_2265_ = v_isSharedCheck_2270_;
goto v_resetjp_2263_;
}
else
{
lean_inc(v_a_2262_);
lean_dec(v___x_2248_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2270_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v_val_2266_; lean_object* v___x_2268_; 
v_val_2266_ = lean_ctor_get(v_fst_2250_, 0);
lean_inc(v_val_2266_);
lean_dec_ref_known(v_fst_2250_, 1);
if (v_isShared_2265_ == 0)
{
lean_ctor_set(v___x_2264_, 0, v_val_2266_);
v___x_2268_ = v___x_2264_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v_val_2266_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v_a_2262_);
v___x_2268_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2267_;
}
v_reusejp_2267_:
{
return v___x_2268_;
}
}
}
}
else
{
lean_object* v_a_2272_; lean_object* v_a_2273_; lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2280_; 
v_a_2272_ = lean_ctor_get(v___x_2248_, 0);
v_a_2273_ = lean_ctor_get(v___x_2248_, 1);
v_isSharedCheck_2280_ = !lean_is_exclusive(v___x_2248_);
if (v_isSharedCheck_2280_ == 0)
{
v___x_2275_ = v___x_2248_;
v_isShared_2276_ = v_isSharedCheck_2280_;
goto v_resetjp_2274_;
}
else
{
lean_inc(v_a_2273_);
lean_inc(v_a_2272_);
lean_dec(v___x_2248_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2280_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
lean_object* v___x_2278_; 
if (v_isShared_2276_ == 0)
{
v___x_2278_ = v___x_2275_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2279_; 
v_reuseFailAlloc_2279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2279_, 0, v_a_2272_);
lean_ctor_set(v_reuseFailAlloc_2279_, 1, v_a_2273_);
v___x_2278_ = v_reuseFailAlloc_2279_;
goto v_reusejp_2277_;
}
v_reusejp_2277_:
{
return v___x_2278_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2(lean_object* v___x_2291_, lean_object* v_val_2292_, lean_object* v_pkg_2293_, uint8_t v_skipUnreadable_2294_, uint8_t v_untraced_2295_, lean_object* v___x_2296_, lean_object* v___x_2297_, lean_object* v___x_2298_, lean_object* v_____r_2299_, lean_object* v_resolved_x3f_2300_, lean_object* v___y_2301_){
_start:
{
lean_object* v___x_2303_; 
v___x_2303_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3(v___x_2291_, v_val_2292_, v_pkg_2293_, v_skipUnreadable_2294_, v_untraced_2295_, v___x_2296_, v_resolved_x3f_2300_, v___y_2301_);
if (lean_obj_tag(v___x_2303_) == 0)
{
lean_object* v_a_2304_; uint8_t v___x_2305_; 
v_a_2304_ = lean_ctor_get(v___x_2303_, 0);
v___x_2305_ = lean_unbox(v_a_2304_);
if (v___x_2305_ == 0)
{
lean_object* v_a_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2314_; 
v_a_2306_ = lean_ctor_get(v___x_2303_, 1);
v_isSharedCheck_2314_ = !lean_is_exclusive(v___x_2303_);
if (v_isSharedCheck_2314_ == 0)
{
lean_object* v_unused_2315_; 
v_unused_2315_ = lean_ctor_get(v___x_2303_, 0);
lean_dec(v_unused_2315_);
v___x_2308_ = v___x_2303_;
v_isShared_2309_ = v_isSharedCheck_2314_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_a_2306_);
lean_dec(v___x_2303_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2314_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
lean_object* v___x_2310_; lean_object* v___x_2312_; 
v___x_2310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2310_, 0, v___x_2297_);
if (v_isShared_2309_ == 0)
{
lean_ctor_set(v___x_2308_, 0, v___x_2310_);
v___x_2312_ = v___x_2308_;
goto v_reusejp_2311_;
}
else
{
lean_object* v_reuseFailAlloc_2313_; 
v_reuseFailAlloc_2313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2313_, 0, v___x_2310_);
lean_ctor_set(v_reuseFailAlloc_2313_, 1, v_a_2306_);
v___x_2312_ = v_reuseFailAlloc_2313_;
goto v_reusejp_2311_;
}
v_reusejp_2311_:
{
return v___x_2312_;
}
}
}
else
{
lean_object* v_a_2316_; lean_object* v___x_2318_; uint8_t v_isShared_2319_; uint8_t v_isSharedCheck_2326_; 
lean_inc(v_a_2304_);
lean_dec_ref(v___x_2297_);
v_a_2316_ = lean_ctor_get(v___x_2303_, 1);
v_isSharedCheck_2326_ = !lean_is_exclusive(v___x_2303_);
if (v_isSharedCheck_2326_ == 0)
{
lean_object* v_unused_2327_; 
v_unused_2327_ = lean_ctor_get(v___x_2303_, 0);
lean_dec(v_unused_2327_);
v___x_2318_ = v___x_2303_;
v_isShared_2319_ = v_isSharedCheck_2326_;
goto v_resetjp_2317_;
}
else
{
lean_inc(v_a_2316_);
lean_dec(v___x_2303_);
v___x_2318_ = lean_box(0);
v_isShared_2319_ = v_isSharedCheck_2326_;
goto v_resetjp_2317_;
}
v_resetjp_2317_:
{
lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2324_; 
v___x_2320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2320_, 0, v_a_2304_);
v___x_2321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2321_, 0, v___x_2320_);
lean_ctor_set(v___x_2321_, 1, v___x_2298_);
v___x_2322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2321_);
if (v_isShared_2319_ == 0)
{
lean_ctor_set(v___x_2318_, 0, v___x_2322_);
v___x_2324_ = v___x_2318_;
goto v_reusejp_2323_;
}
else
{
lean_object* v_reuseFailAlloc_2325_; 
v_reuseFailAlloc_2325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2325_, 0, v___x_2322_);
lean_ctor_set(v_reuseFailAlloc_2325_, 1, v_a_2316_);
v___x_2324_ = v_reuseFailAlloc_2325_;
goto v_reusejp_2323_;
}
v_reusejp_2323_:
{
return v___x_2324_;
}
}
}
}
else
{
lean_object* v_a_2328_; lean_object* v_a_2329_; lean_object* v___x_2331_; uint8_t v_isShared_2332_; uint8_t v_isSharedCheck_2336_; 
lean_dec_ref(v___x_2297_);
v_a_2328_ = lean_ctor_get(v___x_2303_, 0);
v_a_2329_ = lean_ctor_get(v___x_2303_, 1);
v_isSharedCheck_2336_ = !lean_is_exclusive(v___x_2303_);
if (v_isSharedCheck_2336_ == 0)
{
v___x_2331_ = v___x_2303_;
v_isShared_2332_ = v_isSharedCheck_2336_;
goto v_resetjp_2330_;
}
else
{
lean_inc(v_a_2329_);
lean_inc(v_a_2328_);
lean_dec(v___x_2303_);
v___x_2331_ = lean_box(0);
v_isShared_2332_ = v_isSharedCheck_2336_;
goto v_resetjp_2330_;
}
v_resetjp_2330_:
{
lean_object* v___x_2334_; 
if (v_isShared_2332_ == 0)
{
v___x_2334_ = v___x_2331_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2335_; 
v_reuseFailAlloc_2335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2335_, 0, v_a_2328_);
lean_ctor_set(v_reuseFailAlloc_2335_, 1, v_a_2329_);
v___x_2334_ = v_reuseFailAlloc_2335_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
return v___x_2334_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2___boxed(lean_object* v___x_2337_, lean_object* v_val_2338_, lean_object* v_pkg_2339_, lean_object* v_skipUnreadable_2340_, lean_object* v_untraced_2341_, lean_object* v___x_2342_, lean_object* v___x_2343_, lean_object* v___x_2344_, lean_object* v_____r_2345_, lean_object* v_resolved_x3f_2346_, lean_object* v___y_2347_, lean_object* v___y_2348_){
_start:
{
uint8_t v_skipUnreadable_boxed_2349_; uint8_t v_untraced_boxed_2350_; lean_object* v_res_2351_; 
v_skipUnreadable_boxed_2349_ = lean_unbox(v_skipUnreadable_2340_);
v_untraced_boxed_2350_ = lean_unbox(v_untraced_2341_);
v_res_2351_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___lam__2(v___x_2337_, v_val_2338_, v_pkg_2339_, v_skipUnreadable_boxed_2349_, v_untraced_boxed_2350_, v___x_2342_, v___x_2343_, v___x_2344_, v_____r_2345_, v_resolved_x3f_2346_, v___y_2347_);
lean_dec_ref(v___x_2342_);
lean_dec(v_val_2338_);
lean_dec(v___x_2337_);
return v_res_2351_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3___boxed(lean_object* v___x_2352_, lean_object* v_val_2353_, lean_object* v_pkg_2354_, lean_object* v_skipUnreadable_2355_, lean_object* v_untraced_2356_, lean_object* v_dir_2357_, lean_object* v_resolvedParent_x3f_2358_, lean_object* v___y_2359_, lean_object* v___y_2360_){
_start:
{
uint8_t v_skipUnreadable_boxed_2361_; uint8_t v_untraced_boxed_2362_; lean_object* v_res_2363_; 
v_skipUnreadable_boxed_2361_ = lean_unbox(v_skipUnreadable_2355_);
v_untraced_boxed_2362_ = lean_unbox(v_untraced_2356_);
v_res_2363_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3(v___x_2352_, v_val_2353_, v_pkg_2354_, v_skipUnreadable_boxed_2361_, v_untraced_boxed_2362_, v_dir_2357_, v_resolvedParent_x3f_2358_, v___y_2359_);
lean_dec_ref(v_dir_2357_);
lean_dec(v_val_2353_);
lean_dec(v___x_2352_);
return v_res_2363_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6___boxed(lean_object* v___x_2364_, lean_object* v_val_2365_, lean_object* v_pkg_2366_, lean_object* v_skipUnreadable_2367_, lean_object* v_untraced_2368_, lean_object* v_resolvedParent_x3f_2369_, lean_object* v_as_2370_, lean_object* v_sz_2371_, lean_object* v_i_2372_, lean_object* v_b_2373_, lean_object* v___y_2374_, lean_object* v___y_2375_){
_start:
{
uint8_t v_skipUnreadable_boxed_2376_; uint8_t v_untraced_boxed_2377_; size_t v_sz_boxed_2378_; size_t v_i_boxed_2379_; lean_object* v_res_2380_; 
v_skipUnreadable_boxed_2376_ = lean_unbox(v_skipUnreadable_2367_);
v_untraced_boxed_2377_ = lean_unbox(v_untraced_2368_);
v_sz_boxed_2378_ = lean_unbox_usize(v_sz_2371_);
lean_dec(v_sz_2371_);
v_i_boxed_2379_ = lean_unbox_usize(v_i_2372_);
lean_dec(v_i_2372_);
v_res_2380_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0_spec__2___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3_spec__6(v___x_2364_, v_val_2365_, v_pkg_2366_, v_skipUnreadable_boxed_2376_, v_untraced_boxed_2377_, v_resolvedParent_x3f_2369_, v_as_2370_, v_sz_boxed_2378_, v_i_boxed_2379_, v_b_2373_, v___y_2374_);
lean_dec_ref(v_as_2370_);
lean_dec(v_val_2365_);
lean_dec(v___x_2364_);
return v_res_2380_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2(lean_object* v___x_2381_, lean_object* v_val_2382_, lean_object* v_pkg_2383_, uint8_t v_skipUnreadable_2384_, uint8_t v_untraced_2385_, lean_object* v___y_2386_){
_start:
{
lean_object* v___y_2389_; lean_object* v_config_2393_; lean_object* v_dir_2394_; lean_object* v_buildDir_2395_; lean_object* v_leanLibDir_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v_root_2400_; lean_object* v___x_2401_; 
v_config_2393_ = lean_ctor_get(v_pkg_2383_, 6);
v_dir_2394_ = lean_ctor_get(v_pkg_2383_, 4);
v_buildDir_2395_ = lean_ctor_get(v_config_2393_, 5);
v_leanLibDir_2396_ = lean_ctor_get(v_config_2393_, 6);
lean_inc_ref(v_buildDir_2395_);
v___x_2397_ = l_System_FilePath_normalize(v_buildDir_2395_);
lean_inc_ref(v_dir_2394_);
v___x_2398_ = l_Lake_joinRelative(v_dir_2394_, v___x_2397_);
lean_inc_ref(v_leanLibDir_2396_);
v___x_2399_ = l_System_FilePath_normalize(v_leanLibDir_2396_);
v_root_2400_ = l_Lake_joinRelative(v___x_2398_, v___x_2399_);
v___x_2401_ = lean_io_symlink_metadata(v_root_2400_);
if (lean_obj_tag(v___x_2401_) == 0)
{
lean_object* v_a_2402_; uint8_t v_type_2403_; 
v_a_2402_ = lean_ctor_get(v___x_2401_, 0);
lean_inc(v_a_2402_);
lean_dec_ref_known(v___x_2401_, 1);
v_type_2403_ = lean_ctor_get_uint8(v_a_2402_, sizeof(void*)*3 + 32);
lean_dec(v_a_2402_);
if (v_type_2403_ == 0)
{
uint8_t v___x_2404_; 
v___x_2404_ = l_System_Platform_isWindows;
if (v___x_2404_ == 0)
{
lean_object* v___x_2405_; lean_object* v___x_2406_; 
v___x_2405_ = lean_box(0);
v___x_2406_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3(v___x_2381_, v_val_2382_, v_pkg_2383_, v_skipUnreadable_2384_, v_untraced_2385_, v_root_2400_, v___x_2405_, v___y_2386_);
lean_dec_ref(v_root_2400_);
return v___x_2406_;
}
else
{
lean_object* v___x_2407_; 
lean_inc_ref(v_root_2400_);
v___x_2407_ = lean_io_realpath(v_root_2400_);
if (lean_obj_tag(v___x_2407_) == 0)
{
lean_object* v_a_2408_; lean_object* v___x_2410_; uint8_t v_isShared_2411_; uint8_t v_isSharedCheck_2416_; 
v_a_2408_ = lean_ctor_get(v___x_2407_, 0);
v_isSharedCheck_2416_ = !lean_is_exclusive(v___x_2407_);
if (v_isSharedCheck_2416_ == 0)
{
v___x_2410_ = v___x_2407_;
v_isShared_2411_ = v_isSharedCheck_2416_;
goto v_resetjp_2409_;
}
else
{
lean_inc(v_a_2408_);
lean_dec(v___x_2407_);
v___x_2410_ = lean_box(0);
v_isShared_2411_ = v_isSharedCheck_2416_;
goto v_resetjp_2409_;
}
v_resetjp_2409_:
{
lean_object* v___x_2413_; 
if (v_isShared_2411_ == 0)
{
lean_ctor_set_tag(v___x_2410_, 1);
v___x_2413_ = v___x_2410_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v_a_2408_);
v___x_2413_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
lean_object* v___x_2414_; 
v___x_2414_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM_go___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0_spec__0___at___00__private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2_spec__3(v___x_2381_, v_val_2382_, v_pkg_2383_, v_skipUnreadable_2384_, v_untraced_2385_, v_root_2400_, v___x_2413_, v___y_2386_);
lean_dec_ref(v_root_2400_);
return v___x_2414_;
}
}
}
else
{
lean_object* v_a_2417_; lean_object* v___x_2418_; uint8_t v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; 
lean_dec_ref(v_root_2400_);
lean_dec_ref(v_pkg_2383_);
v_a_2417_ = lean_ctor_get(v___x_2407_, 0);
lean_inc(v_a_2417_);
lean_dec_ref_known(v___x_2407_, 1);
v___x_2418_ = lean_io_error_to_string(v_a_2417_);
v___x_2419_ = 3;
v___x_2420_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2420_, 0, v___x_2418_);
lean_ctor_set_uint8(v___x_2420_, sizeof(void*)*1, v___x_2419_);
v___x_2421_ = lean_array_get_size(v___y_2386_);
v___x_2422_ = lean_array_push(v___y_2386_, v___x_2420_);
v___x_2423_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2423_, 0, v___x_2421_);
lean_ctor_set(v___x_2423_, 1, v___x_2422_);
return v___x_2423_;
}
}
}
else
{
lean_dec_ref(v_root_2400_);
lean_dec_ref(v_pkg_2383_);
v___y_2389_ = v___y_2386_;
goto v___jp_2388_;
}
}
else
{
lean_dec_ref_known(v___x_2401_, 1);
lean_dec_ref(v_root_2400_);
lean_dec_ref(v_pkg_2383_);
v___y_2389_ = v___y_2386_;
goto v___jp_2388_;
}
v___jp_2388_:
{
uint8_t v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
v___x_2390_ = 0;
v___x_2391_ = lean_box(v___x_2390_);
v___x_2392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2392_, 0, v___x_2391_);
lean_ctor_set(v___x_2392_, 1, v___y_2389_);
return v___x_2392_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2___boxed(lean_object* v___x_2424_, lean_object* v_val_2425_, lean_object* v_pkg_2426_, lean_object* v_skipUnreadable_2427_, lean_object* v_untraced_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_){
_start:
{
uint8_t v_skipUnreadable_boxed_2431_; uint8_t v_untraced_boxed_2432_; lean_object* v_res_2433_; 
v_skipUnreadable_boxed_2431_ = lean_unbox(v_skipUnreadable_2427_);
v_untraced_boxed_2432_ = lean_unbox(v_untraced_2428_);
v_res_2433_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2(v___x_2424_, v_val_2425_, v_pkg_2426_, v_skipUnreadable_boxed_2431_, v_untraced_boxed_2432_, v___y_2429_);
lean_dec(v_val_2425_);
lean_dec(v___x_2424_);
return v_res_2433_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__3(lean_object* v___x_2434_, lean_object* v_val_2435_, lean_object* v_as_2436_, size_t v_sz_2437_, size_t v_i_2438_, lean_object* v_b_2439_, lean_object* v___y_2440_){
_start:
{
uint8_t v___x_2442_; 
v___x_2442_ = lean_usize_dec_lt(v_i_2438_, v_sz_2437_);
if (v___x_2442_ == 0)
{
lean_object* v___x_2443_; 
v___x_2443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2443_, 0, v_b_2439_);
lean_ctor_set(v___x_2443_, 1, v___y_2440_);
return v___x_2443_;
}
else
{
uint8_t v___x_2444_; lean_object* v___x_2445_; lean_object* v_a_2446_; lean_object* v___x_2447_; 
v___x_2444_ = 0;
v___x_2445_ = lean_box(0);
v_a_2446_ = lean_array_uget_borrowed(v_as_2436_, v_i_2438_);
lean_inc(v_a_2446_);
v___x_2447_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2(v___x_2434_, v_val_2435_, v_a_2446_, v___x_2442_, v___x_2444_, v___y_2440_);
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_object* v_a_2448_; size_t v___x_2449_; size_t v___x_2450_; 
v_a_2448_ = lean_ctor_get(v___x_2447_, 1);
lean_inc(v_a_2448_);
lean_dec_ref_known(v___x_2447_, 2);
v___x_2449_ = ((size_t)1ULL);
v___x_2450_ = lean_usize_add(v_i_2438_, v___x_2449_);
v_i_2438_ = v___x_2450_;
v_b_2439_ = v___x_2445_;
v___y_2440_ = v_a_2448_;
goto _start;
}
else
{
lean_object* v_a_2452_; lean_object* v_a_2453_; lean_object* v___x_2455_; uint8_t v_isShared_2456_; uint8_t v_isSharedCheck_2460_; 
v_a_2452_ = lean_ctor_get(v___x_2447_, 0);
v_a_2453_ = lean_ctor_get(v___x_2447_, 1);
v_isSharedCheck_2460_ = !lean_is_exclusive(v___x_2447_);
if (v_isSharedCheck_2460_ == 0)
{
v___x_2455_ = v___x_2447_;
v_isShared_2456_ = v_isSharedCheck_2460_;
goto v_resetjp_2454_;
}
else
{
lean_inc(v_a_2453_);
lean_inc(v_a_2452_);
lean_dec(v___x_2447_);
v___x_2455_ = lean_box(0);
v_isShared_2456_ = v_isSharedCheck_2460_;
goto v_resetjp_2454_;
}
v_resetjp_2454_:
{
lean_object* v___x_2458_; 
if (v_isShared_2456_ == 0)
{
v___x_2458_ = v___x_2455_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2459_; 
v_reuseFailAlloc_2459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2459_, 0, v_a_2452_);
lean_ctor_set(v_reuseFailAlloc_2459_, 1, v_a_2453_);
v___x_2458_ = v_reuseFailAlloc_2459_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
return v___x_2458_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__3___boxed(lean_object* v___x_2461_, lean_object* v_val_2462_, lean_object* v_as_2463_, lean_object* v_sz_2464_, lean_object* v_i_2465_, lean_object* v_b_2466_, lean_object* v___y_2467_, lean_object* v___y_2468_){
_start:
{
size_t v_sz_boxed_2469_; size_t v_i_boxed_2470_; lean_object* v_res_2471_; 
v_sz_boxed_2469_ = lean_unbox_usize(v_sz_2464_);
lean_dec(v_sz_2464_);
v_i_boxed_2470_ = lean_unbox_usize(v_i_2465_);
lean_dec(v_i_2465_);
v_res_2471_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__3(v___x_2461_, v_val_2462_, v_as_2463_, v_sz_boxed_2469_, v_i_boxed_2470_, v_b_2466_, v___y_2467_);
lean_dec_ref(v_as_2463_);
lean_dec(v_val_2462_);
lean_dec(v___x_2461_);
return v_res_2471_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2(lean_object* v___x_2472_, lean_object* v_val_2473_, lean_object* v_as_2474_, size_t v_sz_2475_, size_t v_i_2476_, lean_object* v_b_2477_, lean_object* v___y_2478_){
_start:
{
uint8_t v___x_2480_; 
v___x_2480_ = lean_usize_dec_lt(v_i_2476_, v_sz_2475_);
if (v___x_2480_ == 0)
{
lean_object* v___x_2481_; 
v___x_2481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2481_, 0, v_b_2477_);
lean_ctor_set(v___x_2481_, 1, v___y_2478_);
return v___x_2481_;
}
else
{
uint8_t v___x_2482_; lean_object* v___x_2483_; lean_object* v_a_2484_; lean_object* v___x_2485_; 
v___x_2482_ = 0;
v___x_2483_ = lean_box(0);
v_a_2484_ = lean_array_uget_borrowed(v_as_2474_, v_i_2476_);
lean_inc(v_a_2484_);
v___x_2485_ = l___private_Lake_CLI_Serve_0__Lake_Package_anyTracedModuleM___at___00Lake_Package_anyTracedModule_spec__0___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__2(v___x_2472_, v_val_2473_, v_a_2484_, v___x_2480_, v___x_2482_, v___y_2478_);
if (lean_obj_tag(v___x_2485_) == 0)
{
lean_object* v_a_2486_; size_t v___x_2487_; size_t v___x_2488_; lean_object* v___x_2489_; 
v_a_2486_ = lean_ctor_get(v___x_2485_, 1);
lean_inc(v_a_2486_);
lean_dec_ref_known(v___x_2485_, 2);
v___x_2487_ = ((size_t)1ULL);
v___x_2488_ = lean_usize_add(v_i_2476_, v___x_2487_);
v___x_2489_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2_spec__3(v___x_2472_, v_val_2473_, v_as_2474_, v_sz_2475_, v___x_2488_, v___x_2483_, v_a_2486_);
return v___x_2489_;
}
else
{
lean_object* v_a_2490_; lean_object* v_a_2491_; lean_object* v___x_2493_; uint8_t v_isShared_2494_; uint8_t v_isSharedCheck_2498_; 
v_a_2490_ = lean_ctor_get(v___x_2485_, 0);
v_a_2491_ = lean_ctor_get(v___x_2485_, 1);
v_isSharedCheck_2498_ = !lean_is_exclusive(v___x_2485_);
if (v_isSharedCheck_2498_ == 0)
{
v___x_2493_ = v___x_2485_;
v_isShared_2494_ = v_isSharedCheck_2498_;
goto v_resetjp_2492_;
}
else
{
lean_inc(v_a_2491_);
lean_inc(v_a_2490_);
lean_dec(v___x_2485_);
v___x_2493_ = lean_box(0);
v_isShared_2494_ = v_isSharedCheck_2498_;
goto v_resetjp_2492_;
}
v_resetjp_2492_:
{
lean_object* v___x_2496_; 
if (v_isShared_2494_ == 0)
{
v___x_2496_ = v___x_2493_;
goto v_reusejp_2495_;
}
else
{
lean_object* v_reuseFailAlloc_2497_; 
v_reuseFailAlloc_2497_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2497_, 0, v_a_2490_);
lean_ctor_set(v_reuseFailAlloc_2497_, 1, v_a_2491_);
v___x_2496_ = v_reuseFailAlloc_2497_;
goto v_reusejp_2495_;
}
v_reusejp_2495_:
{
return v___x_2496_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2___boxed(lean_object* v___x_2499_, lean_object* v_val_2500_, lean_object* v_as_2501_, lean_object* v_sz_2502_, lean_object* v_i_2503_, lean_object* v_b_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_){
_start:
{
size_t v_sz_boxed_2507_; size_t v_i_boxed_2508_; lean_object* v_res_2509_; 
v_sz_boxed_2507_ = lean_unbox_usize(v_sz_2502_);
lean_dec(v_sz_2502_);
v_i_boxed_2508_ = lean_unbox_usize(v_i_2503_);
lean_dec(v_i_2503_);
v_res_2509_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2(v___x_2499_, v_val_2500_, v_as_2501_, v_sz_boxed_2507_, v_i_boxed_2508_, v_b_2504_, v___y_2505_);
lean_dec_ref(v_as_2501_);
lean_dec(v_val_2500_);
lean_dec(v___x_2499_);
return v_res_2509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__1(lean_object* v_val_2510_, uint8_t v___y_2511_, uint8_t v_val_2512_, lean_object* v_as_2513_, size_t v_i_2514_, size_t v_stop_2515_, lean_object* v_b_2516_){
_start:
{
uint8_t v___x_2518_; 
v___x_2518_ = lean_usize_dec_eq(v_i_2514_, v_stop_2515_);
if (v___x_2518_ == 0)
{
lean_object* v___x_2519_; lean_object* v___x_2520_; size_t v___x_2521_; size_t v___x_2522_; 
v___x_2519_ = lean_array_uget_borrowed(v_as_2513_, v_i_2514_);
lean_inc_ref(v_val_2510_);
v___x_2520_ = l_Lake_logToStream(v___x_2519_, v_val_2510_, v___y_2511_, v_val_2512_);
v___x_2521_ = ((size_t)1ULL);
v___x_2522_ = lean_usize_add(v_i_2514_, v___x_2521_);
v_i_2514_ = v___x_2522_;
v_b_2516_ = v___x_2520_;
goto _start;
}
else
{
lean_dec_ref(v_val_2510_);
return v_b_2516_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__1___boxed(lean_object* v_val_2524_, lean_object* v___y_2525_, lean_object* v_val_2526_, lean_object* v_as_2527_, lean_object* v_i_2528_, lean_object* v_stop_2529_, lean_object* v_b_2530_, lean_object* v___y_2531_){
_start:
{
uint8_t v___y_10653__boxed_2532_; uint8_t v_val_10654__boxed_2533_; size_t v_i_boxed_2534_; size_t v_stop_boxed_2535_; lean_object* v_res_2536_; 
v___y_10653__boxed_2532_ = lean_unbox(v___y_2525_);
v_val_10654__boxed_2533_ = lean_unbox(v_val_2526_);
v_i_boxed_2534_ = lean_unbox_usize(v_i_2528_);
lean_dec(v_i_2528_);
v_stop_boxed_2535_ = lean_unbox_usize(v_stop_2529_);
lean_dec(v_stop_2529_);
v_res_2536_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__1(v_val_2524_, v___y_10653__boxed_2532_, v_val_10654__boxed_2533_, v_as_2527_, v_i_boxed_2534_, v_stop_boxed_2535_, v_b_2530_);
lean_dec_ref(v_as_2527_);
return v_res_2536_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_serve_spec__3(lean_object* v_s_2537_){
_start:
{
uint32_t v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; 
v___x_2539_ = 10;
v___x_2540_ = lean_string_push(v_s_2537_, v___x_2539_);
v___x_2541_ = l_IO_eprint___at___00__private_Lake_CLI_Serve_0__Lake_setupFile_eprint_x21_spec__0(v___x_2540_);
return v___x_2541_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00Lake_serve_spec__3___boxed(lean_object* v_s_2542_, lean_object* v_a_2543_){
_start:
{
lean_object* v_res_2544_; 
v_res_2544_ = l_IO_eprintln___at___00Lake_serve_spec__3(v_s_2542_);
return v_res_2544_;
}
}
static lean_object* _init_l_Lake_serve___closed__1(void){
_start:
{
lean_object* v___x_2546_; lean_object* v___x_2547_; 
v___x_2546_ = ((lean_object*)(l_Lake_serve___closed__0));
v___x_2547_ = lean_mk_io_user_error(v___x_2546_);
return v___x_2547_;
}
}
LEAN_EXPORT lean_object* l_Lake_serve(lean_object* v_config_2570_, lean_object* v_args_2571_){
_start:
{
lean_object* v_fst_2577_; lean_object* v_snd_2578_; lean_object* v___y_2602_; lean_object* v_packages_2603_; lean_object* v___y_2610_; lean_object* v___y_2613_; lean_object* v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2616_; uint8_t v___y_2617_; lean_object* v___y_2618_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v_fst_2650_; lean_object* v_snd_2651_; lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2767_; 
lean_inc_ref(v_config_2570_);
v___x_2648_ = lean_alloc_closure((void*)(l_Lake_loadWorkspace___boxed), 3, 1);
lean_closure_set(v___x_2648_, 0, v_config_2570_);
v___x_2649_ = l_Lake_LoggerIO_captureLog___redArg(v___x_2648_);
v_fst_2650_ = lean_ctor_get(v___x_2649_, 0);
v_snd_2651_ = lean_ctor_get(v___x_2649_, 1);
v_isSharedCheck_2767_ = !lean_is_exclusive(v___x_2649_);
if (v_isSharedCheck_2767_ == 0)
{
v___x_2653_ = v___x_2649_;
v_isShared_2654_ = v_isSharedCheck_2767_;
goto v_resetjp_2652_;
}
else
{
lean_inc(v_snd_2651_);
lean_inc(v_fst_2650_);
lean_dec(v___x_2649_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2767_;
goto v_resetjp_2652_;
}
v___jp_2573_:
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___x_2574_ = lean_obj_once(&l_Lake_serve___closed__1, &l_Lake_serve___closed__1_once, _init_l_Lake_serve___closed__1);
v___x_2575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2575_, 0, v___x_2574_);
return v___x_2575_;
}
v___jp_2576_:
{
lean_object* v___x_2579_; lean_object* v_lakeEnv_2580_; lean_object* v_lean_2581_; lean_object* v_lean_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; uint8_t v___x_2587_; uint8_t v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; 
v___x_2579_ = ((lean_object*)(l_Lake_serve___closed__2));
v_lakeEnv_2580_ = lean_ctor_get(v_config_2570_, 0);
lean_inc_ref(v_lakeEnv_2580_);
lean_dec_ref(v_config_2570_);
v_lean_2581_ = lean_ctor_get(v_lakeEnv_2580_, 1);
lean_inc_ref(v_lean_2581_);
lean_dec_ref(v_lakeEnv_2580_);
v_lean_2582_ = lean_ctor_get(v_lean_2581_, 8);
lean_inc_ref(v_lean_2582_);
lean_dec_ref(v_lean_2581_);
v___x_2583_ = ((lean_object*)(l_Lake_serve___closed__4));
v___x_2584_ = l_Array_append___redArg(v___x_2583_, v_snd_2578_);
lean_dec_ref(v_snd_2578_);
v___x_2585_ = l_Array_append___redArg(v___x_2584_, v_args_2571_);
v___x_2586_ = lean_box(0);
v___x_2587_ = 1;
v___x_2588_ = 0;
v___x_2589_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2589_, 0, v___x_2579_);
lean_ctor_set(v___x_2589_, 1, v_lean_2582_);
lean_ctor_set(v___x_2589_, 2, v___x_2585_);
lean_ctor_set(v___x_2589_, 3, v___x_2586_);
lean_ctor_set(v___x_2589_, 4, v_fst_2577_);
lean_ctor_set_uint8(v___x_2589_, sizeof(void*)*5, v___x_2587_);
lean_ctor_set_uint8(v___x_2589_, sizeof(void*)*5 + 1, v___x_2588_);
v___x_2590_ = l_Lake_spawnProc(v___x_2589_, v___x_2587_);
if (lean_obj_tag(v___x_2590_) == 0)
{
lean_object* v_a_2591_; lean_object* v___x_2592_; 
v_a_2591_ = lean_ctor_get(v___x_2590_, 0);
lean_inc(v_a_2591_);
lean_dec_ref_known(v___x_2590_, 1);
v___x_2592_ = lean_io_process_child_wait(v___x_2579_, v_a_2591_);
lean_dec(v_a_2591_);
return v___x_2592_;
}
else
{
lean_object* v_a_2593_; lean_object* v___x_2595_; uint8_t v_isShared_2596_; uint8_t v_isSharedCheck_2600_; 
v_a_2593_ = lean_ctor_get(v___x_2590_, 0);
v_isSharedCheck_2600_ = !lean_is_exclusive(v___x_2590_);
if (v_isSharedCheck_2600_ == 0)
{
v___x_2595_ = v___x_2590_;
v_isShared_2596_ = v_isSharedCheck_2600_;
goto v_resetjp_2594_;
}
else
{
lean_inc(v_a_2593_);
lean_dec(v___x_2590_);
v___x_2595_ = lean_box(0);
v_isShared_2596_ = v_isSharedCheck_2600_;
goto v_resetjp_2594_;
}
v_resetjp_2594_:
{
lean_object* v___x_2598_; 
if (v_isShared_2596_ == 0)
{
v___x_2598_ = v___x_2595_;
goto v_reusejp_2597_;
}
else
{
lean_object* v_reuseFailAlloc_2599_; 
v_reuseFailAlloc_2599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2599_, 0, v_a_2593_);
v___x_2598_ = v_reuseFailAlloc_2599_;
goto v_reusejp_2597_;
}
v_reusejp_2597_:
{
return v___x_2598_;
}
}
}
}
v___jp_2601_:
{
lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v_config_2606_; lean_object* v_moreGlobalServerArgs_2607_; lean_object* v___x_2608_; 
v___x_2604_ = lean_unsigned_to_nat(0u);
v___x_2605_ = lean_array_fget(v_packages_2603_, v___x_2604_);
lean_dec_ref(v_packages_2603_);
v_config_2606_ = lean_ctor_get(v___x_2605_, 6);
lean_inc_ref(v_config_2606_);
lean_dec(v___x_2605_);
v_moreGlobalServerArgs_2607_ = lean_ctor_get(v_config_2606_, 3);
lean_inc_ref(v_moreGlobalServerArgs_2607_);
lean_dec_ref(v_config_2606_);
v___x_2608_ = l_Lake_Workspace_augmentedEnvVars(v___y_2602_);
v_fst_2577_ = v___x_2608_;
v_snd_2578_ = v_moreGlobalServerArgs_2607_;
goto v___jp_2576_;
}
v___jp_2609_:
{
lean_object* v_packages_2611_; 
v_packages_2611_ = lean_ctor_get(v___y_2610_, 4);
lean_inc_ref(v_packages_2611_);
v___y_2602_ = v___y_2610_;
v_packages_2603_ = v_packages_2611_;
goto v___jp_2601_;
}
v___jp_2612_:
{
if (v___y_2617_ == 0)
{
if (lean_obj_tag(v___y_2615_) == 1)
{
lean_object* v_val_2619_; lean_object* v___x_2620_; uint8_t v___x_2621_; 
v_val_2619_ = lean_ctor_get(v___y_2615_, 0);
lean_inc(v_val_2619_);
lean_dec_ref_known(v___y_2615_, 1);
v___x_2620_ = lean_array_get_size(v_val_2619_);
v___x_2621_ = lean_nat_dec_eq(v___x_2620_, v___y_2614_);
lean_dec(v___y_2614_);
if (v___x_2621_ == 0)
{
size_t v_sz_2622_; size_t v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___f_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; 
v_sz_2622_ = lean_array_size(v_val_2619_);
v___x_2623_ = ((size_t)0ULL);
v___x_2624_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_serve_spec__0(v_sz_2622_, v___x_2623_, v_val_2619_);
v___x_2625_ = lean_box(v___x_2621_);
v___f_2626_ = lean_alloc_closure((void*)(l_Lake_serve___lam__0___boxed), 10, 3);
lean_closure_set(v___f_2626_, 0, v___x_2625_);
lean_closure_set(v___f_2626_, 1, v___y_2613_);
lean_closure_set(v___f_2626_, 2, v___x_2624_);
lean_inc_ref(v___y_2616_);
v___x_2627_ = l_Lake_BuildConfig_asReader(v___y_2616_);
v___x_2628_ = ((lean_object*)(l_Lake_serve___closed__5));
v___x_2629_ = l_Lake_Workspace_readPlants(v___y_2618_);
if (lean_obj_tag(v___x_2629_) == 0)
{
lean_object* v___x_2630_; lean_object* v___x_2631_; 
lean_dec_ref_known(v___x_2629_, 1);
lean_inc_ref(v___y_2618_);
v___x_2630_ = lean_alloc_closure((void*)(l_Lake_Workspace_runFetchMWithLockHeld___boxed), 6, 5);
lean_closure_set(v___x_2630_, 0, lean_box(0));
lean_closure_set(v___x_2630_, 1, v___y_2618_);
lean_closure_set(v___x_2630_, 2, v___f_2626_);
lean_closure_set(v___x_2630_, 3, v___x_2627_);
lean_closure_set(v___x_2630_, 4, v___x_2628_);
v___x_2631_ = l_Lake_Workspace_withBuildLock___redArg(v___y_2618_, v___x_2630_);
if (lean_obj_tag(v___x_2631_) == 0)
{
lean_dec_ref_known(v___x_2631_, 1);
v___y_2610_ = v___y_2618_;
goto v___jp_2609_;
}
else
{
lean_object* v_a_2632_; lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2639_; 
lean_dec_ref(v___y_2618_);
lean_dec_ref(v_config_2570_);
v_a_2632_ = lean_ctor_get(v___x_2631_, 0);
v_isSharedCheck_2639_ = !lean_is_exclusive(v___x_2631_);
if (v_isSharedCheck_2639_ == 0)
{
v___x_2634_ = v___x_2631_;
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
else
{
lean_inc(v_a_2632_);
lean_dec(v___x_2631_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v___x_2637_; 
if (v_isShared_2635_ == 0)
{
v___x_2637_ = v___x_2634_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v_a_2632_);
v___x_2637_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
return v___x_2637_;
}
}
}
}
else
{
lean_object* v_a_2640_; lean_object* v___x_2642_; uint8_t v_isShared_2643_; uint8_t v_isSharedCheck_2647_; 
lean_dec_ref(v___x_2627_);
lean_dec_ref(v___f_2626_);
lean_dec_ref(v___y_2618_);
lean_dec_ref(v_config_2570_);
v_a_2640_ = lean_ctor_get(v___x_2629_, 0);
v_isSharedCheck_2647_ = !lean_is_exclusive(v___x_2629_);
if (v_isSharedCheck_2647_ == 0)
{
v___x_2642_ = v___x_2629_;
v_isShared_2643_ = v_isSharedCheck_2647_;
goto v_resetjp_2641_;
}
else
{
lean_inc(v_a_2640_);
lean_dec(v___x_2629_);
v___x_2642_ = lean_box(0);
v_isShared_2643_ = v_isSharedCheck_2647_;
goto v_resetjp_2641_;
}
v_resetjp_2641_:
{
lean_object* v___x_2645_; 
if (v_isShared_2643_ == 0)
{
v___x_2645_ = v___x_2642_;
goto v_reusejp_2644_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v_a_2640_);
v___x_2645_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2644_;
}
v_reusejp_2644_:
{
return v___x_2645_;
}
}
}
}
else
{
lean_dec(v_val_2619_);
lean_dec(v___y_2613_);
v___y_2610_ = v___y_2618_;
goto v___jp_2609_;
}
}
else
{
lean_dec_ref(v___y_2618_);
lean_dec(v___y_2615_);
lean_dec(v___y_2614_);
lean_dec(v___y_2613_);
lean_dec_ref(v_config_2570_);
goto v___jp_2573_;
}
}
else
{
lean_dec_ref(v___y_2618_);
lean_dec(v___y_2615_);
lean_dec(v___y_2614_);
lean_dec(v___y_2613_);
lean_dec_ref(v_config_2570_);
goto v___jp_2573_;
}
}
v_resetjp_2652_:
{
uint8_t v___x_2655_; uint8_t v___x_2656_; lean_object* v___y_2658_; lean_object* v___y_2659_; lean_object* v___y_2660_; lean_object* v___y_2661_; lean_object* v___y_2662_; uint8_t v___y_2663_; lean_object* v___y_2664_; lean_object* v___y_2665_; uint8_t v___y_2666_; lean_object* v___y_2676_; lean_object* v___y_2677_; lean_object* v___y_2678_; lean_object* v___y_2679_; lean_object* v___y_2680_; lean_object* v___y_2681_; lean_object* v___y_2682_; uint8_t v___y_2683_; lean_object* v___x_2752_; lean_object* v___x_2753_; uint8_t v___x_2754_; 
v___x_2655_ = 1;
v___x_2656_ = 0;
v___x_2752_ = lean_unsigned_to_nat(0u);
v___x_2753_ = lean_array_get_size(v_snd_2651_);
v___x_2754_ = lean_nat_dec_lt(v___x_2752_, v___x_2753_);
if (v___x_2754_ == 0)
{
goto v___jp_2685_;
}
else
{
lean_object* v___x_2755_; size_t v___x_2756_; size_t v___x_2757_; lean_object* v___x_2758_; 
v___x_2755_ = lean_box(0);
v___x_2756_ = ((size_t)0ULL);
v___x_2757_ = lean_usize_of_nat(v___x_2753_);
v___x_2758_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__4(v_snd_2651_, v___x_2756_, v___x_2757_, v___x_2755_);
if (lean_obj_tag(v___x_2758_) == 0)
{
lean_dec_ref_known(v___x_2758_, 1);
goto v___jp_2685_;
}
else
{
lean_object* v_a_2759_; lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2766_; 
lean_del_object(v___x_2653_);
lean_dec(v_snd_2651_);
lean_dec(v_fst_2650_);
lean_dec_ref(v_config_2570_);
v_a_2759_ = lean_ctor_get(v___x_2758_, 0);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2758_);
if (v_isSharedCheck_2766_ == 0)
{
v___x_2761_ = v___x_2758_;
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_a_2759_);
lean_dec(v___x_2758_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
lean_object* v___x_2764_; 
if (v_isShared_2762_ == 0)
{
v___x_2764_ = v___x_2761_;
goto v_reusejp_2763_;
}
else
{
lean_object* v_reuseFailAlloc_2765_; 
v_reuseFailAlloc_2765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2765_, 0, v_a_2759_);
v___x_2764_ = v_reuseFailAlloc_2765_;
goto v_reusejp_2763_;
}
v_reusejp_2763_:
{
return v___x_2764_;
}
}
}
}
v___jp_2657_:
{
lean_object* v___x_2667_; uint8_t v___x_2668_; lean_object* v___x_2669_; uint8_t v___x_2670_; 
v___x_2667_ = l_Lake_OutStream_get(v___y_2664_);
lean_inc_ref(v___x_2667_);
v___x_2668_ = l_Lake_AnsiMode_isEnabled(v___x_2667_, v___x_2656_);
v___x_2669_ = lean_array_get_size(v___y_2662_);
v___x_2670_ = lean_nat_dec_lt(v___y_2659_, v___x_2669_);
if (v___x_2670_ == 0)
{
lean_dec_ref(v___x_2667_);
lean_dec_ref(v___y_2662_);
v___y_2613_ = v___y_2658_;
v___y_2614_ = v___y_2659_;
v___y_2615_ = v___y_2660_;
v___y_2616_ = v___y_2661_;
v___y_2617_ = v___y_2663_;
v___y_2618_ = v___y_2665_;
goto v___jp_2612_;
}
else
{
lean_object* v___x_2671_; size_t v___x_2672_; size_t v___x_2673_; lean_object* v___x_2674_; 
v___x_2671_ = lean_box(0);
v___x_2672_ = ((size_t)0ULL);
v___x_2673_ = lean_usize_of_nat(v___x_2669_);
v___x_2674_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_serve_spec__1(v___x_2667_, v___y_2666_, v___x_2668_, v___y_2662_, v___x_2672_, v___x_2673_, v___x_2671_);
lean_dec_ref(v___y_2662_);
v___y_2613_ = v___y_2658_;
v___y_2614_ = v___y_2659_;
v___y_2615_ = v___y_2660_;
v___y_2616_ = v___y_2661_;
v___y_2617_ = v___y_2663_;
v___y_2618_ = v___y_2665_;
goto v___jp_2612_;
}
}
v___jp_2675_:
{
uint8_t v___x_2684_; 
v___x_2684_ = 0;
v___y_2658_ = v___y_2676_;
v___y_2659_ = v___y_2677_;
v___y_2660_ = v___y_2678_;
v___y_2661_ = v___y_2679_;
v___y_2662_ = v___y_2680_;
v___y_2663_ = v___y_2683_;
v___y_2664_ = v___y_2681_;
v___y_2665_ = v___y_2682_;
v___y_2666_ = v___x_2684_;
goto v___jp_2657_;
}
v___jp_2685_:
{
if (lean_obj_tag(v_fst_2650_) == 1)
{
lean_object* v_val_2686_; lean_object* v___x_2688_; uint8_t v_isShared_2689_; uint8_t v_isSharedCheck_2731_; 
lean_del_object(v___x_2653_);
lean_dec(v_snd_2651_);
v_val_2686_ = lean_ctor_get(v_fst_2650_, 0);
v_isSharedCheck_2731_ = !lean_is_exclusive(v_fst_2650_);
if (v_isSharedCheck_2731_ == 0)
{
v___x_2688_ = v_fst_2650_;
v_isShared_2689_ = v_isSharedCheck_2731_;
goto v_resetjp_2687_;
}
else
{
lean_inc(v_val_2686_);
lean_dec(v_fst_2650_);
v___x_2688_ = lean_box(0);
v_isShared_2689_ = v_isSharedCheck_2731_;
goto v_resetjp_2687_;
}
v_resetjp_2687_:
{
lean_object* v_lakeEnv_2690_; lean_object* v_remoteExec_x3f_2691_; 
v_lakeEnv_2690_ = lean_ctor_get(v_val_2686_, 0);
v_remoteExec_x3f_2691_ = lean_ctor_get(v_lakeEnv_2690_, 20);
lean_inc(v_remoteExec_x3f_2691_);
if (lean_obj_tag(v_remoteExec_x3f_2691_) == 0)
{
lean_object* v_packages_2692_; 
lean_del_object(v___x_2688_);
v_packages_2692_ = lean_ctor_get(v_val_2686_, 4);
lean_inc_ref(v_packages_2692_);
v___y_2602_ = v_val_2686_;
v_packages_2603_ = v_packages_2692_;
goto v___jp_2601_;
}
else
{
lean_object* v_lakeCache_2693_; lean_object* v_packages_2694_; lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2729_; 
v_lakeCache_2693_ = lean_ctor_get(v_val_2686_, 2);
v_packages_2694_ = lean_ctor_get(v_val_2686_, 4);
v_isSharedCheck_2729_ = !lean_is_exclusive(v_remoteExec_x3f_2691_);
if (v_isSharedCheck_2729_ == 0)
{
lean_object* v_unused_2730_; 
v_unused_2730_ = lean_ctor_get(v_remoteExec_x3f_2691_, 0);
lean_dec(v_unused_2730_);
v___x_2696_ = v_remoteExec_x3f_2691_;
v_isShared_2697_ = v_isSharedCheck_2729_;
goto v_resetjp_2695_;
}
else
{
lean_dec(v_remoteExec_x3f_2691_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2729_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
uint8_t v___x_2698_; uint8_t v___x_2699_; lean_object* v___x_2700_; uint8_t v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v_dir_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2711_; 
v___x_2698_ = 1;
v___x_2699_ = 3;
v___x_2700_ = lean_box(1);
v___x_2701_ = 0;
v___x_2702_ = lean_box(0);
v___x_2703_ = lean_unsigned_to_nat(0u);
v___x_2704_ = ((lean_object*)(l_Lake_serve___closed__7));
v___x_2705_ = lean_array_fget_borrowed(v_packages_2694_, v___x_2703_);
v_dir_2706_ = lean_ctor_get(v___x_2705_, 4);
v___x_2707_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_2706_);
v___x_2708_ = l_Lake_joinRelative(v_dir_2706_, v___x_2707_);
lean_inc_ref(v_lakeCache_2693_);
v___x_2709_ = l_Lake_commitRecordsDirs(v___x_2708_, v_lakeCache_2693_);
if (v_isShared_2697_ == 0)
{
lean_ctor_set(v___x_2696_, 0, v___x_2709_);
v___x_2711_ = v___x_2696_;
goto v_reusejp_2710_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v___x_2709_);
v___x_2711_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2710_;
}
v_reusejp_2710_:
{
lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; size_t v_sz_2715_; size_t v___x_2716_; lean_object* v___x_2717_; 
v___x_2712_ = ((lean_object*)(l_Lake_Package_tracedModules___closed__0));
v___x_2713_ = lean_st_mk_ref(v___x_2712_);
v___x_2714_ = lean_box(0);
v_sz_2715_ = lean_array_size(v_packages_2694_);
v___x_2716_ = ((size_t)0ULL);
v___x_2717_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_serve_spec__2(v___x_2711_, v___x_2713_, v_packages_2694_, v_sz_2715_, v___x_2716_, v___x_2714_, v___x_2712_);
lean_dec_ref(v___x_2711_);
if (lean_obj_tag(v___x_2717_) == 0)
{
lean_object* v_a_2718_; lean_object* v___x_2719_; lean_object* v___x_2721_; 
v_a_2718_ = lean_ctor_get(v___x_2717_, 1);
lean_inc(v_a_2718_);
lean_dec_ref_known(v___x_2717_, 2);
v___x_2719_ = lean_st_ref_get(v___x_2713_);
lean_dec(v___x_2713_);
if (v_isShared_2689_ == 0)
{
lean_ctor_set(v___x_2688_, 0, v___x_2719_);
v___x_2721_ = v___x_2688_;
goto v_reusejp_2720_;
}
else
{
lean_object* v_reuseFailAlloc_2726_; 
v_reuseFailAlloc_2726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2726_, 0, v___x_2719_);
v___x_2721_ = v_reuseFailAlloc_2726_;
goto v_reusejp_2720_;
}
v_reusejp_2720_:
{
lean_object* v___x_2722_; uint8_t v___x_2723_; 
v___x_2722_ = lean_array_get_size(v_a_2718_);
v___x_2723_ = lean_nat_dec_eq(v___x_2722_, v___x_2703_);
if (v___x_2723_ == 0)
{
uint8_t v___x_2724_; uint8_t v___x_2725_; 
v___x_2724_ = l_Lake_Log_maxLv(v_a_2718_);
v___x_2725_ = l_Lake_instOrdLogLevel_ord(v___x_2699_, v___x_2724_);
if (v___x_2725_ == 2)
{
v___y_2658_ = v___x_2703_;
v___y_2659_ = v___x_2703_;
v___y_2660_ = v___x_2721_;
v___y_2661_ = v___x_2704_;
v___y_2662_ = v_a_2718_;
v___y_2663_ = v___x_2723_;
v___y_2664_ = v___x_2700_;
v___y_2665_ = v_val_2686_;
v___y_2666_ = v___x_2655_;
goto v___jp_2657_;
}
else
{
v___y_2676_ = v___x_2703_;
v___y_2677_ = v___x_2703_;
v___y_2678_ = v___x_2721_;
v___y_2679_ = v___x_2704_;
v___y_2680_ = v_a_2718_;
v___y_2681_ = v___x_2700_;
v___y_2682_ = v_val_2686_;
v___y_2683_ = v___x_2698_;
goto v___jp_2675_;
}
}
else
{
v___y_2658_ = v___x_2703_;
v___y_2659_ = v___x_2703_;
v___y_2660_ = v___x_2721_;
v___y_2661_ = v___x_2704_;
v___y_2662_ = v_a_2718_;
v___y_2663_ = v___x_2701_;
v___y_2664_ = v___x_2700_;
v___y_2665_ = v_val_2686_;
v___y_2666_ = v___x_2655_;
goto v___jp_2657_;
}
}
}
else
{
lean_object* v_a_2727_; 
lean_dec(v___x_2713_);
lean_del_object(v___x_2688_);
v_a_2727_ = lean_ctor_get(v___x_2717_, 1);
lean_inc(v_a_2727_);
lean_dec_ref_known(v___x_2717_, 2);
v___y_2676_ = v___x_2703_;
v___y_2677_ = v___x_2703_;
v___y_2678_ = v___x_2702_;
v___y_2679_ = v___x_2704_;
v___y_2680_ = v_a_2727_;
v___y_2681_ = v___x_2700_;
v___y_2682_ = v_val_2686_;
v___y_2683_ = v___x_2698_;
goto v___jp_2675_;
}
}
}
}
}
}
else
{
lean_object* v___x_2732_; lean_object* v___x_2733_; 
lean_dec(v_fst_2650_);
v___x_2732_ = ((lean_object*)(l_Lake_serve___closed__8));
v___x_2733_ = l_IO_eprintln___at___00Lake_serve_spec__3(v___x_2732_);
if (lean_obj_tag(v___x_2733_) == 0)
{
lean_object* v_lakeEnv_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2740_; 
lean_dec_ref_known(v___x_2733_, 1);
v_lakeEnv_2734_ = lean_ctor_get(v_config_2570_, 0);
lean_inc_ref(v_lakeEnv_2734_);
v___x_2735_ = l_Lake_Env_baseVars(v_lakeEnv_2734_);
v___x_2736_ = ((lean_object*)(l_Lake_invalidConfigEnvVar___closed__0));
v___x_2737_ = l_Lake_Log_toString(v_snd_2651_);
lean_dec(v_snd_2651_);
v___x_2738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2738_, 0, v___x_2737_);
if (v_isShared_2654_ == 0)
{
lean_ctor_set(v___x_2653_, 1, v___x_2738_);
lean_ctor_set(v___x_2653_, 0, v___x_2736_);
v___x_2740_ = v___x_2653_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v___x_2736_);
lean_ctor_set(v_reuseFailAlloc_2743_, 1, v___x_2738_);
v___x_2740_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
lean_object* v___x_2741_; lean_object* v___x_2742_; 
v___x_2741_ = lean_array_push(v___x_2735_, v___x_2740_);
v___x_2742_ = ((lean_object*)(l_Lake_setupFile___closed__4));
v_fst_2577_ = v___x_2741_;
v_snd_2578_ = v___x_2742_;
goto v___jp_2576_;
}
}
else
{
lean_object* v_a_2744_; lean_object* v___x_2746_; uint8_t v_isShared_2747_; uint8_t v_isSharedCheck_2751_; 
lean_del_object(v___x_2653_);
lean_dec(v_snd_2651_);
lean_dec_ref(v_config_2570_);
v_a_2744_ = lean_ctor_get(v___x_2733_, 0);
v_isSharedCheck_2751_ = !lean_is_exclusive(v___x_2733_);
if (v_isSharedCheck_2751_ == 0)
{
v___x_2746_ = v___x_2733_;
v_isShared_2747_ = v_isSharedCheck_2751_;
goto v_resetjp_2745_;
}
else
{
lean_inc(v_a_2744_);
lean_dec(v___x_2733_);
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
}
}
}
LEAN_EXPORT lean_object* l_Lake_serve___boxed(lean_object* v_config_2768_, lean_object* v_args_2769_, lean_object* v_a_2770_){
_start:
{
lean_object* v_res_2771_; 
v_res_2771_ = l_Lake_serve(v_config_2768_, v_args_2769_);
lean_dec_ref(v_args_2769_);
return v_res_2771_;
}
}
lean_object* runtime_initialize_Lake_Load_Config(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Context(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Exit(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Run(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Module(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Package(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Lean_Elab(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_FilePath(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Serve(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_noConfigFileCode = _init_l_Lake_noConfigFileCode();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Serve(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Load_Config(uint8_t builtin);
lean_object* initialize_Lake_Build_Context(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Util_Exit(uint8_t builtin);
lean_object* initialize_Lake_Build_Run(uint8_t builtin);
lean_object* initialize_Lake_Build_Module(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Load_Package(uint8_t builtin);
lean_object* initialize_Lake_Load_Lean_Elab(uint8_t builtin);
lean_object* initialize_Lake_Load_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Util_FilePath(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Serve(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Context(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Exit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Run(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Lean_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Serve(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Serve(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Serve(builtin);
}
#ifdef __cplusplus
}
#endif
