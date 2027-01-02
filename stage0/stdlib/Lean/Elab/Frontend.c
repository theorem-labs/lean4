// Lean compiler output
// Module: Lean.Elab.Frontend
// Imports: import Init.System.Platform public import Lean.Language.Lean public import Lean.Server.References public import Lean.Util.Profiler import Lean.Compiler.Options import Lean.Compiler.LCNF.PhaseExt import all Lean.Compiler.InitAttr import all Lean.Environment import Lean.Linter.PersistentLintLog import Lean.Util.ProfilerServer import Lean.Util.CollectAxioms import all Lean.Util.ModuleUsage import all Lean.Util.ModuleUsage.Writer import Lean.Util.ModuleUsage.KeysWriter import all Lean.Util.ModuleUsage.ContribWriter import Lean.Util.UsedByChecks import Lean.Util.RuntimeDigest import Lean.Util.ReadRecord import Lean.Util.ModuleUsage.Strict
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
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_find_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedModuleArtifacts_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_instToJsonModuleArtifacts_toJson(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_runInitAttrsForModules(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ModuleArtifacts_oleanParts(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_compacted_region_read(lean_object*, lean_object*);
lean_object* l_Lean_ModuleArtifacts_irParts(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_profileit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_transformWith___redArg(lean_object*, lean_object*, lean_object*);
extern uint32_t l_System_FilePath_pathSeparator;
lean_object* lean_string_push(lean_object*, uint32_t);
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
lean_object* l_Lean_Language_Snapshot_transform(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_pushOpt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
lean_object* l_IO_CancelToken_set(lean_object*);
lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_usage_sha256(lean_object*);
uint8_t l_Lean_usageGithashRead();
lean_object* l_Lean_ModuleUsage_ReadSnapshot_take();
lean_object* l_Lean_ModuleUsage_stopKeys();
lean_object* l_Lean_sealConstNames();
lean_object* l_Lean_usageCommandTimes();
uint8_t lean_uint64_dec_le(uint64_t, uint64_t);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
uint64_t lean_uint64_sub(uint64_t, uint64_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_encode(lean_object*);
lean_object* lean_io_write_file_replacing(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_OLeanLevel_adjustFileName(lean_object*, uint8_t);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_Contrib_rebind(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_ModuleUsage_usedFromInfoTrees(lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_moduleNames(lean_object*);
lean_object* l_Lean_getBuildDir();
lean_object* l_Lean_getLibDir(lean_object*);
lean_object* l_Lean_findOLean(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_instBEqImportOrigin_beq(uint8_t, uint8_t);
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_commandInfosOf(lean_object*);
lean_object* l_Lean_ModuleUsage_writeTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_writeKeys(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_inServer;
uint8_t l_Lean_Option_get___at___00__private_Lean_Compiler_InitAttr_0__Lean_runInitAttrForMod_spec__3(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_contains___boxed(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_runtimeDigest_x3f();
lean_object* l_Lean_githash___redArg();
lean_object* l_Lean_ModuleUsage_runtimeSweepOkBesideReads();
lean_object* lean_runtime_sweep();
lean_object* l_Array_eraseReps___at___00Lean_ModuleUsage_ownIndirect_spec__1(lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_headerSearchLoads_x3f();
lean_object* l_Lean_ModuleUsage_sealedReadsOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_sealedDropTest();
lean_object* l_Lean_Compiler_LCNF_sealedFieldReads();
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_refused_names();
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_refs_spec__0(lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_ModuleUsage_Node_termRefs(lean_object*);
extern lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_tableExt;
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_compacted_region_save(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Language_Lean_processCommands(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_getAll(lean_object*);
lean_object* l_Lean_MessageLog_append(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* l_IO_eprintln___at___00Lean_ModuleUsage_writeReconstructed_spec__0(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Option_set___at___00Lean_Environment_realizeConst_spec__0(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_ModuleSetup_toolchainByName(lean_object*);
uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object*);
uint8_t lean_strict_or(uint8_t, uint8_t);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
lean_object* lean_load_dynlib(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_Core_heartbeatReportRows();
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_InitAttr_0__Lean_getRegularInitAttrModIdxsRaw(lean_object*);
lean_object* l_Lean_Environment_dropImportedLookupCaches(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_runtime_forget(lean_object*);
lean_object* lean_imported_consts_cache_reset();
lean_object* lean_enable_initializer_execution();
lean_object* l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_exportedState(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_sameStateImpl(lean_object*, lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_writeModuleWith(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Linter_recordLints(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_mapSearchesAt___boxed(lean_object*, lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_Contrib_ofEnvironment(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_setModuleDigests(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_indexRowsAt(lean_object*);
uint8_t l_Lean_sealInputsEnabled();
uint8_t l_Lean_usageGuardsRequested();
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_setLocalDigests(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_collectExports(lean_object*);
lean_object* lean_io_mark_read_record();
lean_object* l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
extern uint8_t l_Lean_Core_heartbeatReportOn;
lean_object* lean_io_mono_nanos_now_unobserved();
double lean_float_of_nat(lean_object*);
double lean_float_div(double, double);
extern lean_object* l_Lean_trace_profiler_output;
lean_object* l_Lean_Firefox_Profile_export(lean_object*, double, lean_object*, lean_object*);
lean_object* l_Lean_Firefox_instToJsonProfile_toJson(lean_object*);
extern lean_object* l_Lean_trace_profiler_serve;
lean_object* l_Lean_Firefox_Profile_serve(lean_object*);
lean_object* l_Lean_Server_findModuleRefs(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs(lean_object*);
lean_object* l_Lean_Server_collectImports(lean_object*);
lean_object* l_Lean_Server_instToJsonIlean_toJson(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Lean_ModuleUsage_Strict_check(lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
lean_object* l_Lean_storeExportedAxioms(lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_collectSigTables(lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_sigTableRows(lean_object*, uint8_t);
lean_object* l_Lean_ModuleUsage_ownConsts(lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownNodes(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_localDigestsOf(lean_object*, lean_object*);
lean_object* l_Lean_ModuleUsage_ownProvides(lean_object*);
lean_object* l_Lean_ModuleUsage_ownIndirect(lean_object*);
lean_object* l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(lean_object*);
lean_object* l_Lean_Language_SnapshotTree_runAndReport(lean_object*, lean_object*, uint8_t, lean_object*);
extern lean_object* l_Lean_Language_Lean_usageCommandRecords;
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* lean_usage_set_command(uint64_t);
lean_object* l___private_Lean_Environment_0__Lean_Environment_displayStats(lean_object*);
lean_object* l_Lean_Language_Lean_truncateToHeader(lean_object*);
extern lean_object* l_Lean_Linter_codeQualityLogExt;
lean_object* l_Lean_PersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object*);
lean_object* l_Lean_Language_Lean_process(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_async;
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* l_Lean_mkPrivateName(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
lean_object* l_Lean_withImporting___redArg(lean_object*);
lean_object* lean_io_set_heartbeats(lean_object*);
extern lean_object* l_Lean_internal_cmdlineSnapshots;
lean_object* l_Lean_ModuleUsage_Strict_startObserving();
lean_object* l_Lean_requestUsageKeys();
lean_object* l_Lean_ModuleUsage_prepareReadRecording();
lean_object* l_Lean_ModuleUsage_enableOfferInputs(lean_object*);
lean_object* l_Lean_ModuleUsage_registerSealCandidates();
lean_object* l_Lean_enableUsageRecording();
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint32_t l_Lean_usageHeapFailure();
uint8_t l_Lean_usageHeapUsable();
uint8_t l_Lean_ModuleUsage_Strict_enabled(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unexpected internal error: "};
static const lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Frontend_processCommand___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "parsing"};
static const lean_object* l_Lean_Elab_Frontend_processCommand___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_processCommand___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_IO_processCommandsIncrementally___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_IO_processCommandsIncrementally___closed__0 = (const lean_object*)&l_Lean_Elab_IO_processCommandsIncrementally___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_process___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_process___closed__0 = (const lean_object*)&l_Lean_Elab_process___closed__0_value;
static const lean_string_object l_Lean_Elab_process___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<input>"};
static const lean_object* l_Lean_Elab_process___closed__1 = (const lean_object*)&l_Lean_Elab_process___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_process(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__4(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "server"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sig"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "deps"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "failed to parse snapshot deps file "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LEAN_IMPORT_WORKERS"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_commandStx_x3f(lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "declId"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__3 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(243, 92, 136, 33, 216, 98, 92, 25)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4_value;
LEAN_EXPORT uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName(lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\t"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\n"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__1_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\\\"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__2_value)}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__5_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\t"};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__6 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__6_value;
static const lean_string_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tsynthInstance "};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__7 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__7_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "-\tsynthInstance <outside>\t"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "-\t<outside>\t"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "# heartbeat-report v1 module="};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " thrown="};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__3 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " kernel_thrown="};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__4 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain_spec__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "lean: no usage record of this compile is written: "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "{\"phase\":\"compile\",\"cpuNs\":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = ",\"heartbeats\":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "{\"command\":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ",\"cpuNs\":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__7();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__7___boxed(lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_snap"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 190, 236, 193, 206, 64, 207, 210)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__13(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__13___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2(lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_runFrontend___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_runFrontend___lam__1___closed__0 = (const lean_object*)&l_Lean_Elab_runFrontend___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3(lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_runFrontend___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_runFrontend___lam__4___closed__0 = (const lean_object*)&l_Lean_Elab_runFrontend___lam__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__10(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "refusedDescriptor"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 102, 45, 245, 25, 104, 183, 36)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__11(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__12(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_runFrontend___lam__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lean_Elab_runFrontend___lam__5___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5___boxed(lean_object**);
static const lean_string_object l_Lean_Elab_runFrontend___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "question records"};
static const lean_object* l_Lean_Elab_runFrontend___lam__6___closed__0 = (const lean_object*)&l_Lean_Elab_runFrontend___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__16(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__15(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__7(size_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint32_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__7___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19_spec__24(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19_spec__24___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__8(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__9(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__20(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__18(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_runFrontend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__0 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__0_value;
static const lean_closure_object l_Lean_Elab_runFrontend___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__1 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__1_value;
static const lean_closure_object l_Lean_Elab_runFrontend___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__2 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__2_value;
static const lean_closure_object l_Lean_Elab_runFrontend___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__3, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__3 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__3_value;
static const lean_closure_object l_Lean_Elab_runFrontend___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__4 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__4_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "hbreport"};
static const lean_object* l_Lean_Elab_runFrontend___closed__5 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__5_value;
static lean_once_cell_t l_Lean_Elab_runFrontend___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_Elab_runFrontend___closed__6;
static const lean_string_object l_Lean_Elab_runFrontend___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = ".olean serialization"};
static const lean_object* l_Lean_Elab_runFrontend___closed__7 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__7_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Elab_runFrontend___closed__8 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__8_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "runFrontend"};
static const lean_object* l_Lean_Elab_runFrontend___closed__9 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__9_value;
static const lean_ctor_object l_Lean_Elab_runFrontend___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_runFrontend___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_runFrontend___closed__10_value_aux_0),((lean_object*)&l_Lean_Elab_runFrontend___closed__8_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Elab_runFrontend___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_runFrontend___closed__10_value_aux_1),((lean_object*)&l_Lean_Elab_runFrontend___closed__9_value),LEAN_SCALAR_PTR_LITERAL(222, 204, 244, 80, 20, 124, 161, 160)}};
static const lean_object* l_Lean_Elab_runFrontend___closed__10 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__10_value;
static lean_once_cell_t l_Lean_Elab_runFrontend___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_runFrontend___closed__11;
static const lean_string_object l_Lean_Elab_runFrontend___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "recorder heap not reserved: "};
static const lean_object* l_Lean_Elab_runFrontend___closed__12 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__12_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "lean: "};
static const lean_object* l_Lean_Elab_runFrontend___closed__13 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__13_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 92, .m_capacity = 92, .m_length = 91, .m_data = ": a second recorded compile in one process: usage recording records one compile per process"};
static const lean_object* l_Lean_Elab_runFrontend___closed__14 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__14_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = ": recorder heap not reserved: "};
static const lean_object* l_Lean_Elab_runFrontend___closed__15 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__15_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "usage recording off for this compile"};
static const lean_object* l_Lean_Elab_runFrontend___closed__16 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__16_value;
static const lean_string_object l_Lean_Elab_runFrontend___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "usage recording in the compile's arenas (test fallback)"};
static const lean_object* l_Lean_Elab_runFrontend___closed__17 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg(lean_object* v_commandState_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_4_; lean_object* v_parserState_5_; lean_object* v_cmdPos_6_; lean_object* v_commands_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_17_; 
v___x_4_ = lean_st_ref_take(v_a_2_);
v_parserState_5_ = lean_ctor_get(v___x_4_, 1);
v_cmdPos_6_ = lean_ctor_get(v___x_4_, 2);
v_commands_7_ = lean_ctor_get(v___x_4_, 3);
v_isSharedCheck_17_ = !lean_is_exclusive(v___x_4_);
if (v_isSharedCheck_17_ == 0)
{
lean_object* v_unused_18_; 
v_unused_18_ = lean_ctor_get(v___x_4_, 0);
lean_dec(v_unused_18_);
v___x_9_ = v___x_4_;
v_isShared_10_ = v_isSharedCheck_17_;
goto v_resetjp_8_;
}
else
{
lean_inc(v_commands_7_);
lean_inc(v_cmdPos_6_);
lean_inc(v_parserState_5_);
lean_dec(v___x_4_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_17_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_11_; lean_object* v___x_13_; 
v___x_11_ = lean_box(0);
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 0, v_commandState_1_);
v___x_13_ = v___x_9_;
goto v_reusejp_12_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v_commandState_1_);
lean_ctor_set(v_reuseFailAlloc_16_, 1, v_parserState_5_);
lean_ctor_set(v_reuseFailAlloc_16_, 2, v_cmdPos_6_);
lean_ctor_set(v_reuseFailAlloc_16_, 3, v_commands_7_);
v___x_13_ = v_reuseFailAlloc_16_;
goto v_reusejp_12_;
}
v_reusejp_12_:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = lean_st_ref_put(v_a_2_, v___x_13_);
v___x_15_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_11_);
return v___x_15_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg___boxed(lean_object* v_commandState_19_, lean_object* v_a_20_, lean_object* v_a_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Elab_Frontend_setCommandState___redArg(v_commandState_19_, v_a_20_);
lean_dec(v_a_20_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState(lean_object* v_commandState_23_, lean_object* v_a_24_, lean_object* v_a_25_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_Elab_Frontend_setCommandState___redArg(v_commandState_23_, v_a_25_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___boxed(lean_object* v_commandState_28_, lean_object* v_a_29_, lean_object* v_a_30_, lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lean_Elab_Frontend_setCommandState(v_commandState_28_, v_a_29_, v_a_30_);
lean_dec(v_a_30_);
lean_dec_ref(v_a_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg(lean_object* v_x_34_, lean_object* v_a_35_, lean_object* v_a_36_){
_start:
{
lean_object* v___x_38_; lean_object* v_fileName_39_; lean_object* v_fileMap_40_; lean_object* v_commandState_41_; lean_object* v_cmdPos_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint8_t v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_38_ = lean_st_ref_get(v_a_36_);
v_fileName_39_ = lean_ctor_get(v_a_35_, 1);
v_fileMap_40_ = lean_ctor_get(v_a_35_, 2);
v_commandState_41_ = lean_ctor_get(v___x_38_, 0);
lean_inc_ref(v_commandState_41_);
v_cmdPos_42_ = lean_ctor_get(v___x_38_, 2);
lean_inc(v_cmdPos_42_);
lean_dec(v___x_38_);
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_box(0);
v___x_45_ = lean_box(0);
v___x_46_ = l_Lean_firstFrontendMacroScope;
v___x_47_ = lean_box(0);
v___x_48_ = 0;
lean_inc_ref(v_fileMap_40_);
lean_inc_ref(v_fileName_39_);
v___x_49_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_49_, 0, v_fileName_39_);
lean_ctor_set(v___x_49_, 1, v_fileMap_40_);
lean_ctor_set(v___x_49_, 2, v___x_43_);
lean_ctor_set(v___x_49_, 3, v_cmdPos_42_);
lean_ctor_set(v___x_49_, 4, v___x_44_);
lean_ctor_set(v___x_49_, 5, v___x_45_);
lean_ctor_set(v___x_49_, 6, v___x_46_);
lean_ctor_set(v___x_49_, 7, v___x_47_);
lean_ctor_set(v___x_49_, 8, v___x_45_);
lean_ctor_set(v___x_49_, 9, v___x_45_);
lean_ctor_set_uint8(v___x_49_, sizeof(void*)*10, v___x_48_);
v___x_50_ = lean_st_mk_ref(v_commandState_41_);
lean_inc(v___x_50_);
v___x_51_ = lean_apply_3(v_x_34_, v___x_49_, v___x_50_, lean_box(0));
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v_a_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_56_; uint8_t v_isShared_57_; uint8_t v_isSharedCheck_61_; 
v_a_52_ = lean_ctor_get(v___x_51_, 0);
lean_inc(v_a_52_);
lean_dec_ref_known(v___x_51_, 1);
v___x_53_ = lean_st_ref_get(v___x_50_);
lean_dec(v___x_50_);
v___x_54_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_53_, v_a_36_);
v_isSharedCheck_61_ = !lean_is_exclusive(v___x_54_);
if (v_isSharedCheck_61_ == 0)
{
lean_object* v_unused_62_; 
v_unused_62_ = lean_ctor_get(v___x_54_, 0);
lean_dec(v_unused_62_);
v___x_56_ = v___x_54_;
v_isShared_57_ = v_isSharedCheck_61_;
goto v_resetjp_55_;
}
else
{
lean_dec(v___x_54_);
v___x_56_ = lean_box(0);
v_isShared_57_ = v_isSharedCheck_61_;
goto v_resetjp_55_;
}
v_resetjp_55_:
{
lean_object* v___x_59_; 
if (v_isShared_57_ == 0)
{
lean_ctor_set(v___x_56_, 0, v_a_52_);
v___x_59_ = v___x_56_;
goto v_reusejp_58_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_a_52_);
v___x_59_ = v_reuseFailAlloc_60_;
goto v_reusejp_58_;
}
v_reusejp_58_:
{
return v___x_59_;
}
}
}
else
{
lean_object* v_a_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_75_; 
lean_dec(v___x_50_);
v_a_63_ = lean_ctor_get(v___x_51_, 0);
v_isSharedCheck_75_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_75_ == 0)
{
v___x_65_ = v___x_51_;
v_isShared_66_ = v_isSharedCheck_75_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_a_63_);
lean_dec(v___x_51_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_75_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_73_; 
v___x_67_ = l_Lean_Exception_toMessageData(v_a_63_);
v___x_68_ = l_Lean_MessageData_toString(v___x_67_);
v___x_69_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_70_ = lean_string_append(v___x_69_, v___x_68_);
lean_dec_ref(v___x_68_);
v___x_71_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_71_, 0, v___x_70_);
if (v_isShared_66_ == 0)
{
lean_ctor_set(v___x_65_, 0, v___x_71_);
v___x_73_ = v___x_65_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_71_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___boxed(lean_object* v_x_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = l_Lean_Elab_Frontend_runCommandElabM___redArg(v_x_76_, v_a_77_, v_a_78_);
lean_dec(v_a_78_);
lean_dec_ref(v_a_77_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM(lean_object* v_00_u03b1_81_, lean_object* v_x_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v___x_86_; lean_object* v_fileName_87_; lean_object* v_fileMap_88_; lean_object* v_commandState_89_; lean_object* v_cmdPos_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_86_ = lean_st_ref_get(v_a_84_);
v_fileName_87_ = lean_ctor_get(v_a_83_, 1);
v_fileMap_88_ = lean_ctor_get(v_a_83_, 2);
v_commandState_89_ = lean_ctor_get(v___x_86_, 0);
lean_inc_ref(v_commandState_89_);
v_cmdPos_90_ = lean_ctor_get(v___x_86_, 2);
lean_inc(v_cmdPos_90_);
lean_dec(v___x_86_);
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_box(0);
v___x_93_ = lean_box(0);
v___x_94_ = l_Lean_firstFrontendMacroScope;
v___x_95_ = lean_box(0);
v___x_96_ = 0;
lean_inc_ref(v_fileMap_88_);
lean_inc_ref(v_fileName_87_);
v___x_97_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_97_, 0, v_fileName_87_);
lean_ctor_set(v___x_97_, 1, v_fileMap_88_);
lean_ctor_set(v___x_97_, 2, v___x_91_);
lean_ctor_set(v___x_97_, 3, v_cmdPos_90_);
lean_ctor_set(v___x_97_, 4, v___x_92_);
lean_ctor_set(v___x_97_, 5, v___x_93_);
lean_ctor_set(v___x_97_, 6, v___x_94_);
lean_ctor_set(v___x_97_, 7, v___x_95_);
lean_ctor_set(v___x_97_, 8, v___x_93_);
lean_ctor_set(v___x_97_, 9, v___x_93_);
lean_ctor_set_uint8(v___x_97_, sizeof(void*)*10, v___x_96_);
v___x_98_ = lean_st_mk_ref(v_commandState_89_);
lean_inc(v___x_98_);
v___x_99_ = lean_apply_3(v_x_82_, v___x_97_, v___x_98_, lean_box(0));
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v_a_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_109_; 
v_a_100_ = lean_ctor_get(v___x_99_, 0);
lean_inc(v_a_100_);
lean_dec_ref_known(v___x_99_, 1);
v___x_101_ = lean_st_ref_get(v___x_98_);
lean_dec(v___x_98_);
v___x_102_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_101_, v_a_84_);
v_isSharedCheck_109_ = !lean_is_exclusive(v___x_102_);
if (v_isSharedCheck_109_ == 0)
{
lean_object* v_unused_110_; 
v_unused_110_ = lean_ctor_get(v___x_102_, 0);
lean_dec(v_unused_110_);
v___x_104_ = v___x_102_;
v_isShared_105_ = v_isSharedCheck_109_;
goto v_resetjp_103_;
}
else
{
lean_dec(v___x_102_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_109_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_107_; 
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v_a_100_);
v___x_107_ = v___x_104_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_a_100_);
v___x_107_ = v_reuseFailAlloc_108_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
return v___x_107_;
}
}
}
else
{
lean_object* v_a_111_; lean_object* v___x_113_; uint8_t v_isShared_114_; uint8_t v_isSharedCheck_123_; 
lean_dec(v___x_98_);
v_a_111_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_123_ == 0)
{
v___x_113_ = v___x_99_;
v_isShared_114_ = v_isSharedCheck_123_;
goto v_resetjp_112_;
}
else
{
lean_inc(v_a_111_);
lean_dec(v___x_99_);
v___x_113_ = lean_box(0);
v_isShared_114_ = v_isSharedCheck_123_;
goto v_resetjp_112_;
}
v_resetjp_112_:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_121_; 
v___x_115_ = l_Lean_Exception_toMessageData(v_a_111_);
v___x_116_ = l_Lean_MessageData_toString(v___x_115_);
v___x_117_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_118_ = lean_string_append(v___x_117_, v___x_116_);
lean_dec_ref(v___x_116_);
v___x_119_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
if (v_isShared_114_ == 0)
{
lean_ctor_set(v___x_113_, 0, v___x_119_);
v___x_121_ = v___x_113_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v___x_119_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___boxed(lean_object* v_00_u03b1_124_, lean_object* v_x_125_, lean_object* v_a_126_, lean_object* v_a_127_, lean_object* v_a_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Lean_Elab_Frontend_runCommandElabM(v_00_u03b1_124_, v_x_125_, v_a_126_, v_a_127_);
lean_dec(v_a_127_);
lean_dec_ref(v_a_126_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend(lean_object* v_stx_130_, lean_object* v_a_131_, lean_object* v_a_132_){
_start:
{
lean_object* v___x_134_; lean_object* v_fileName_135_; lean_object* v_fileMap_136_; lean_object* v_commandState_137_; lean_object* v_cmdPos_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_134_ = lean_st_ref_get(v_a_132_);
v_fileName_135_ = lean_ctor_get(v_a_131_, 1);
v_fileMap_136_ = lean_ctor_get(v_a_131_, 2);
v_commandState_137_ = lean_ctor_get(v___x_134_, 0);
lean_inc_ref(v_commandState_137_);
v_cmdPos_138_ = lean_ctor_get(v___x_134_, 2);
lean_inc(v_cmdPos_138_);
lean_dec(v___x_134_);
v___x_139_ = lean_unsigned_to_nat(0u);
v___x_140_ = lean_box(0);
v___x_141_ = lean_box(0);
v___x_142_ = l_Lean_firstFrontendMacroScope;
v___x_143_ = lean_box(0);
v___x_144_ = 0;
lean_inc_ref(v_fileMap_136_);
lean_inc_ref(v_fileName_135_);
v___x_145_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_145_, 0, v_fileName_135_);
lean_ctor_set(v___x_145_, 1, v_fileMap_136_);
lean_ctor_set(v___x_145_, 2, v___x_139_);
lean_ctor_set(v___x_145_, 3, v_cmdPos_138_);
lean_ctor_set(v___x_145_, 4, v___x_140_);
lean_ctor_set(v___x_145_, 5, v___x_141_);
lean_ctor_set(v___x_145_, 6, v___x_142_);
lean_ctor_set(v___x_145_, 7, v___x_143_);
lean_ctor_set(v___x_145_, 8, v___x_141_);
lean_ctor_set(v___x_145_, 9, v___x_141_);
lean_ctor_set_uint8(v___x_145_, sizeof(void*)*10, v___x_144_);
v___x_146_ = lean_st_mk_ref(v_commandState_137_);
v___x_147_ = l_Lean_Elab_Command_elabCommandTopLevel(v_stx_130_, v___x_145_, v___x_146_);
lean_dec_ref_known(v___x_145_, 10);
if (lean_obj_tag(v___x_147_) == 0)
{
lean_object* v_a_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_157_; 
v_a_148_ = lean_ctor_get(v___x_147_, 0);
lean_inc(v_a_148_);
lean_dec_ref_known(v___x_147_, 1);
v___x_149_ = lean_st_ref_get(v___x_146_);
lean_dec(v___x_146_);
v___x_150_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_149_, v_a_132_);
v_isSharedCheck_157_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_157_ == 0)
{
lean_object* v_unused_158_; 
v_unused_158_ = lean_ctor_get(v___x_150_, 0);
lean_dec(v_unused_158_);
v___x_152_ = v___x_150_;
v_isShared_153_ = v_isSharedCheck_157_;
goto v_resetjp_151_;
}
else
{
lean_dec(v___x_150_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_157_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
lean_object* v___x_155_; 
if (v_isShared_153_ == 0)
{
lean_ctor_set(v___x_152_, 0, v_a_148_);
v___x_155_ = v___x_152_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v_a_148_);
v___x_155_ = v_reuseFailAlloc_156_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
return v___x_155_;
}
}
}
else
{
lean_object* v_a_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_171_; 
lean_dec(v___x_146_);
v_a_159_ = lean_ctor_get(v___x_147_, 0);
v_isSharedCheck_171_ = !lean_is_exclusive(v___x_147_);
if (v_isSharedCheck_171_ == 0)
{
v___x_161_ = v___x_147_;
v_isShared_162_ = v_isSharedCheck_171_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_a_159_);
lean_dec(v___x_147_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_171_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_169_; 
v___x_163_ = l_Lean_Exception_toMessageData(v_a_159_);
v___x_164_ = l_Lean_MessageData_toString(v___x_163_);
v___x_165_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_166_ = lean_string_append(v___x_165_, v___x_164_);
lean_dec_ref(v___x_164_);
v___x_167_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_167_, 0, v___x_166_);
if (v_isShared_162_ == 0)
{
lean_ctor_set(v___x_161_, 0, v___x_167_);
v___x_169_ = v___x_161_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_167_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___boxed(lean_object* v_stx_172_, lean_object* v_a_173_, lean_object* v_a_174_, lean_object* v_a_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Lean_Elab_Frontend_elabCommandAtFrontend(v_stx_172_, v_a_173_, v_a_174_);
lean_dec(v_a_174_);
lean_dec_ref(v_a_173_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg(lean_object* v_a_177_){
_start:
{
lean_object* v___x_179_; lean_object* v_parserState_180_; lean_object* v_commandState_181_; lean_object* v_commands_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_193_; 
v___x_179_ = lean_st_ref_take(v_a_177_);
v_parserState_180_ = lean_ctor_get(v___x_179_, 1);
v_commandState_181_ = lean_ctor_get(v___x_179_, 0);
v_commands_182_ = lean_ctor_get(v___x_179_, 3);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_179_);
if (v_isSharedCheck_193_ == 0)
{
lean_object* v_unused_194_; 
v_unused_194_ = lean_ctor_get(v___x_179_, 2);
lean_dec(v_unused_194_);
v___x_184_ = v___x_179_;
v_isShared_185_ = v_isSharedCheck_193_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_commands_182_);
lean_inc(v_parserState_180_);
lean_inc(v_commandState_181_);
lean_dec(v___x_179_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_193_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v_pos_186_; lean_object* v___x_187_; lean_object* v___x_189_; 
v_pos_186_ = lean_ctor_get(v_parserState_180_, 0);
lean_inc(v_pos_186_);
v___x_187_ = lean_box(0);
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 2, v_pos_186_);
v___x_189_ = v___x_184_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_commandState_181_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v_parserState_180_);
lean_ctor_set(v_reuseFailAlloc_192_, 2, v_pos_186_);
lean_ctor_set(v_reuseFailAlloc_192_, 3, v_commands_182_);
v___x_189_ = v_reuseFailAlloc_192_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = lean_st_ref_put(v_a_177_, v___x_189_);
v___x_191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_191_, 0, v___x_187_);
return v___x_191_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg___boxed(lean_object* v_a_195_, lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_195_);
lean_dec(v_a_195_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos(lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_199_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___boxed(lean_object* v_a_202_, lean_object* v_a_203_, lean_object* v_a_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_Lean_Elab_Frontend_updateCmdPos(v_a_202_, v_a_203_);
lean_dec(v_a_203_);
lean_dec_ref(v_a_202_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg(lean_object* v_a_206_){
_start:
{
lean_object* v___x_208_; lean_object* v_parserState_209_; lean_object* v___x_210_; 
v___x_208_ = lean_st_ref_get(v_a_206_);
v_parserState_209_ = lean_ctor_get(v___x_208_, 1);
lean_inc_ref(v_parserState_209_);
lean_dec(v___x_208_);
v___x_210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_210_, 0, v_parserState_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg___boxed(lean_object* v_a_211_, lean_object* v_a_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_211_);
lean_dec(v_a_211_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState(lean_object* v_a_214_, lean_object* v_a_215_){
_start:
{
lean_object* v___x_217_; 
v___x_217_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_215_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___boxed(lean_object* v_a_218_, lean_object* v_a_219_, lean_object* v_a_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Lean_Elab_Frontend_getParserState(v_a_218_, v_a_219_);
lean_dec(v_a_219_);
lean_dec_ref(v_a_218_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg(lean_object* v_a_222_){
_start:
{
lean_object* v___x_224_; lean_object* v_commandState_225_; lean_object* v___x_226_; 
v___x_224_ = lean_st_ref_get(v_a_222_);
v_commandState_225_ = lean_ctor_get(v___x_224_, 0);
lean_inc_ref(v_commandState_225_);
lean_dec(v___x_224_);
v___x_226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_226_, 0, v_commandState_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg___boxed(lean_object* v_a_227_, lean_object* v_a_228_){
_start:
{
lean_object* v_res_229_; 
v_res_229_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_227_);
lean_dec(v_a_227_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState(lean_object* v_a_230_, lean_object* v_a_231_){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_231_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___boxed(lean_object* v_a_234_, lean_object* v_a_235_, lean_object* v_a_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l_Lean_Elab_Frontend_getCommandState(v_a_234_, v_a_235_);
lean_dec(v_a_235_);
lean_dec_ref(v_a_234_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg(lean_object* v_ps_238_, lean_object* v_a_239_){
_start:
{
lean_object* v___x_241_; lean_object* v_commandState_242_; lean_object* v_cmdPos_243_; lean_object* v_commands_244_; lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_254_; 
v___x_241_ = lean_st_ref_take(v_a_239_);
v_commandState_242_ = lean_ctor_get(v___x_241_, 0);
v_cmdPos_243_ = lean_ctor_get(v___x_241_, 2);
v_commands_244_ = lean_ctor_get(v___x_241_, 3);
v_isSharedCheck_254_ = !lean_is_exclusive(v___x_241_);
if (v_isSharedCheck_254_ == 0)
{
lean_object* v_unused_255_; 
v_unused_255_ = lean_ctor_get(v___x_241_, 1);
lean_dec(v_unused_255_);
v___x_246_ = v___x_241_;
v_isShared_247_ = v_isSharedCheck_254_;
goto v_resetjp_245_;
}
else
{
lean_inc(v_commands_244_);
lean_inc(v_cmdPos_243_);
lean_inc(v_commandState_242_);
lean_dec(v___x_241_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_254_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_248_; lean_object* v___x_250_; 
v___x_248_ = lean_box(0);
if (v_isShared_247_ == 0)
{
lean_ctor_set(v___x_246_, 1, v_ps_238_);
v___x_250_ = v___x_246_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_253_; 
v_reuseFailAlloc_253_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_253_, 0, v_commandState_242_);
lean_ctor_set(v_reuseFailAlloc_253_, 1, v_ps_238_);
lean_ctor_set(v_reuseFailAlloc_253_, 2, v_cmdPos_243_);
lean_ctor_set(v_reuseFailAlloc_253_, 3, v_commands_244_);
v___x_250_ = v_reuseFailAlloc_253_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
lean_object* v___x_251_; lean_object* v___x_252_; 
v___x_251_ = lean_st_ref_put(v_a_239_, v___x_250_);
v___x_252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_252_, 0, v___x_248_);
return v___x_252_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg___boxed(lean_object* v_ps_256_, lean_object* v_a_257_, lean_object* v_a_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Lean_Elab_Frontend_setParserState___redArg(v_ps_256_, v_a_257_);
lean_dec(v_a_257_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState(lean_object* v_ps_260_, lean_object* v_a_261_, lean_object* v_a_262_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l_Lean_Elab_Frontend_setParserState___redArg(v_ps_260_, v_a_262_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___boxed(lean_object* v_ps_265_, lean_object* v_a_266_, lean_object* v_a_267_, lean_object* v_a_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l_Lean_Elab_Frontend_setParserState(v_ps_265_, v_a_266_, v_a_267_);
lean_dec(v_a_267_);
lean_dec_ref(v_a_266_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg(lean_object* v_msgs_270_, lean_object* v_a_271_){
_start:
{
lean_object* v___x_273_; lean_object* v_commandState_274_; lean_object* v_parserState_275_; lean_object* v_cmdPos_276_; lean_object* v_commands_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_307_; 
v___x_273_ = lean_st_ref_take(v_a_271_);
v_commandState_274_ = lean_ctor_get(v___x_273_, 0);
v_parserState_275_ = lean_ctor_get(v___x_273_, 1);
v_cmdPos_276_ = lean_ctor_get(v___x_273_, 2);
v_commands_277_ = lean_ctor_get(v___x_273_, 3);
v_isSharedCheck_307_ = !lean_is_exclusive(v___x_273_);
if (v_isSharedCheck_307_ == 0)
{
v___x_279_ = v___x_273_;
v_isShared_280_ = v_isSharedCheck_307_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_commands_277_);
lean_inc(v_cmdPos_276_);
lean_inc(v_parserState_275_);
lean_inc(v_commandState_274_);
lean_dec(v___x_273_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_307_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v_env_281_; lean_object* v_scopes_282_; lean_object* v_usedQuotCtxts_283_; lean_object* v_nextMacroScope_284_; lean_object* v_maxRecDepth_285_; lean_object* v_ngen_286_; lean_object* v_auxDeclNGen_287_; lean_object* v_infoState_288_; lean_object* v_traceState_289_; lean_object* v_snapshotTasks_290_; lean_object* v_prevLinterStates_291_; lean_object* v_codeQualityEntryTasks_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_305_; 
v_env_281_ = lean_ctor_get(v_commandState_274_, 0);
v_scopes_282_ = lean_ctor_get(v_commandState_274_, 2);
v_usedQuotCtxts_283_ = lean_ctor_get(v_commandState_274_, 3);
v_nextMacroScope_284_ = lean_ctor_get(v_commandState_274_, 4);
v_maxRecDepth_285_ = lean_ctor_get(v_commandState_274_, 5);
v_ngen_286_ = lean_ctor_get(v_commandState_274_, 6);
v_auxDeclNGen_287_ = lean_ctor_get(v_commandState_274_, 7);
v_infoState_288_ = lean_ctor_get(v_commandState_274_, 8);
v_traceState_289_ = lean_ctor_get(v_commandState_274_, 9);
v_snapshotTasks_290_ = lean_ctor_get(v_commandState_274_, 10);
v_prevLinterStates_291_ = lean_ctor_get(v_commandState_274_, 11);
v_codeQualityEntryTasks_292_ = lean_ctor_get(v_commandState_274_, 12);
v_isSharedCheck_305_ = !lean_is_exclusive(v_commandState_274_);
if (v_isSharedCheck_305_ == 0)
{
lean_object* v_unused_306_; 
v_unused_306_ = lean_ctor_get(v_commandState_274_, 1);
lean_dec(v_unused_306_);
v___x_294_ = v_commandState_274_;
v_isShared_295_ = v_isSharedCheck_305_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_codeQualityEntryTasks_292_);
lean_inc(v_prevLinterStates_291_);
lean_inc(v_snapshotTasks_290_);
lean_inc(v_traceState_289_);
lean_inc(v_infoState_288_);
lean_inc(v_auxDeclNGen_287_);
lean_inc(v_ngen_286_);
lean_inc(v_maxRecDepth_285_);
lean_inc(v_nextMacroScope_284_);
lean_inc(v_usedQuotCtxts_283_);
lean_inc(v_scopes_282_);
lean_inc(v_env_281_);
lean_dec(v_commandState_274_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_305_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_296_; lean_object* v___x_298_; 
v___x_296_ = lean_box(0);
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 1, v_msgs_270_);
v___x_298_ = v___x_294_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v_env_281_);
lean_ctor_set(v_reuseFailAlloc_304_, 1, v_msgs_270_);
lean_ctor_set(v_reuseFailAlloc_304_, 2, v_scopes_282_);
lean_ctor_set(v_reuseFailAlloc_304_, 3, v_usedQuotCtxts_283_);
lean_ctor_set(v_reuseFailAlloc_304_, 4, v_nextMacroScope_284_);
lean_ctor_set(v_reuseFailAlloc_304_, 5, v_maxRecDepth_285_);
lean_ctor_set(v_reuseFailAlloc_304_, 6, v_ngen_286_);
lean_ctor_set(v_reuseFailAlloc_304_, 7, v_auxDeclNGen_287_);
lean_ctor_set(v_reuseFailAlloc_304_, 8, v_infoState_288_);
lean_ctor_set(v_reuseFailAlloc_304_, 9, v_traceState_289_);
lean_ctor_set(v_reuseFailAlloc_304_, 10, v_snapshotTasks_290_);
lean_ctor_set(v_reuseFailAlloc_304_, 11, v_prevLinterStates_291_);
lean_ctor_set(v_reuseFailAlloc_304_, 12, v_codeQualityEntryTasks_292_);
v___x_298_ = v_reuseFailAlloc_304_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
lean_object* v___x_300_; 
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 0, v___x_298_);
v___x_300_ = v___x_279_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v___x_298_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v_parserState_275_);
lean_ctor_set(v_reuseFailAlloc_303_, 2, v_cmdPos_276_);
lean_ctor_set(v_reuseFailAlloc_303_, 3, v_commands_277_);
v___x_300_ = v_reuseFailAlloc_303_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_st_ref_put(v_a_271_, v___x_300_);
v___x_302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_296_);
return v___x_302_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg___boxed(lean_object* v_msgs_308_, lean_object* v_a_309_, lean_object* v_a_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lean_Elab_Frontend_setMessages___redArg(v_msgs_308_, v_a_309_);
lean_dec(v_a_309_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages(lean_object* v_msgs_312_, lean_object* v_a_313_, lean_object* v_a_314_){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = l_Lean_Elab_Frontend_setMessages___redArg(v_msgs_312_, v_a_314_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___boxed(lean_object* v_msgs_317_, lean_object* v_a_318_, lean_object* v_a_319_, lean_object* v_a_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Lean_Elab_Frontend_setMessages(v_msgs_317_, v_a_318_, v_a_319_);
lean_dec(v_a_319_);
lean_dec_ref(v_a_318_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg(lean_object* v_a_322_){
_start:
{
lean_object* v___x_324_; 
lean_inc_ref(v_a_322_);
v___x_324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_324_, 0, v_a_322_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg___boxed(lean_object* v_a_325_, lean_object* v_a_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_Lean_Elab_Frontend_getInputContext___redArg(v_a_325_);
lean_dec_ref(v_a_325_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext(lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v___x_331_; 
lean_inc_ref(v_a_328_);
v___x_331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_331_, 0, v_a_328_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___boxed(lean_object* v_a_332_, lean_object* v_a_333_, lean_object* v_a_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Lean_Elab_Frontend_getInputContext(v_a_332_, v_a_333_);
lean_dec(v_a_333_);
lean_dec_ref(v_a_332_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0(lean_object* v_a_336_, lean_object* v___x_337_, lean_object* v_a_338_, lean_object* v_messages_339_, lean_object* v_x_340_){
_start:
{
lean_object* v___x_341_; 
lean_inc_ref(v_a_336_);
v___x_341_ = l_Lean_Parser_parseCommand(v_a_336_, v___x_337_, v_a_338_, v_messages_339_);
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0___boxed(lean_object* v_a_342_, lean_object* v___x_343_, lean_object* v_a_344_, lean_object* v_messages_345_, lean_object* v_x_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lean_Elab_Frontend_processCommand___lam__0(v_a_342_, v___x_343_, v_a_344_, v_messages_345_, v_x_346_);
lean_dec_ref(v_a_342_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand(lean_object* v_a_349_, lean_object* v_a_350_){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v_a_355_; lean_object* v___x_356_; lean_object* v_a_357_; lean_object* v_env_358_; lean_object* v_messages_359_; lean_object* v_scopes_360_; lean_object* v___x_361_; lean_object* v_opts_362_; lean_object* v_currNamespace_363_; lean_object* v_openDecls_364_; lean_object* v___x_365_; lean_object* v___f_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v_snd_370_; lean_object* v_fst_371_; lean_object* v_fst_372_; lean_object* v_snd_373_; lean_object* v___x_374_; lean_object* v_commandState_375_; lean_object* v_parserState_376_; lean_object* v_cmdPos_377_; lean_object* v_commands_378_; lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_408_; 
v___x_352_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_353_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_350_);
lean_dec_ref(v___x_353_);
v___x_354_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_350_);
v_a_355_ = lean_ctor_get(v___x_354_, 0);
lean_inc(v_a_355_);
lean_dec_ref(v___x_354_);
v___x_356_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_350_);
v_a_357_ = lean_ctor_get(v___x_356_, 0);
lean_inc(v_a_357_);
lean_dec_ref(v___x_356_);
v_env_358_ = lean_ctor_get(v_a_355_, 0);
lean_inc_ref(v_env_358_);
v_messages_359_ = lean_ctor_get(v_a_355_, 1);
lean_inc_ref(v_messages_359_);
v_scopes_360_ = lean_ctor_get(v_a_355_, 2);
lean_inc(v_scopes_360_);
lean_dec(v_a_355_);
v___x_361_ = l_List_head_x21___redArg(v___x_352_, v_scopes_360_);
lean_dec(v_scopes_360_);
v_opts_362_ = lean_ctor_get(v___x_361_, 1);
lean_inc_ref_n(v_opts_362_, 2);
v_currNamespace_363_ = lean_ctor_get(v___x_361_, 2);
lean_inc(v_currNamespace_363_);
v_openDecls_364_ = lean_ctor_get(v___x_361_, 3);
lean_inc(v_openDecls_364_);
lean_dec(v___x_361_);
v___x_365_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_365_, 0, v_env_358_);
lean_ctor_set(v___x_365_, 1, v_opts_362_);
lean_ctor_set(v___x_365_, 2, v_currNamespace_363_);
lean_ctor_set(v___x_365_, 3, v_openDecls_364_);
lean_inc_ref(v_a_349_);
v___f_366_ = lean_alloc_closure((void*)(l_Lean_Elab_Frontend_processCommand___lam__0___boxed), 5, 4);
lean_closure_set(v___f_366_, 0, v_a_349_);
lean_closure_set(v___f_366_, 1, v___x_365_);
lean_closure_set(v___f_366_, 2, v_a_357_);
lean_closure_set(v___f_366_, 3, v_messages_359_);
v___x_367_ = ((lean_object*)(l_Lean_Elab_Frontend_processCommand___closed__0));
v___x_368_ = lean_box(0);
v___x_369_ = lean_profileit(v___x_367_, v_opts_362_, v___f_366_, v___x_368_);
lean_dec_ref(v_opts_362_);
v_snd_370_ = lean_ctor_get(v___x_369_, 1);
lean_inc(v_snd_370_);
v_fst_371_ = lean_ctor_get(v___x_369_, 0);
lean_inc(v_fst_371_);
lean_dec(v___x_369_);
v_fst_372_ = lean_ctor_get(v_snd_370_, 0);
lean_inc(v_fst_372_);
v_snd_373_ = lean_ctor_get(v_snd_370_, 1);
lean_inc(v_snd_373_);
lean_dec(v_snd_370_);
v___x_374_ = lean_st_ref_take(v_a_350_);
v_commandState_375_ = lean_ctor_get(v___x_374_, 0);
v_parserState_376_ = lean_ctor_get(v___x_374_, 1);
v_cmdPos_377_ = lean_ctor_get(v___x_374_, 2);
v_commands_378_ = lean_ctor_get(v___x_374_, 3);
v_isSharedCheck_408_ = !lean_is_exclusive(v___x_374_);
if (v_isSharedCheck_408_ == 0)
{
v___x_380_ = v___x_374_;
v_isShared_381_ = v_isSharedCheck_408_;
goto v_resetjp_379_;
}
else
{
lean_inc(v_commands_378_);
lean_inc(v_cmdPos_377_);
lean_inc(v_parserState_376_);
lean_inc(v_commandState_375_);
lean_dec(v___x_374_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_408_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v___x_382_; lean_object* v___x_384_; 
lean_inc(v_fst_371_);
v___x_382_ = lean_array_push(v_commands_378_, v_fst_371_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 3, v___x_382_);
v___x_384_ = v___x_380_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v_commandState_375_);
lean_ctor_set(v_reuseFailAlloc_407_, 1, v_parserState_376_);
lean_ctor_set(v_reuseFailAlloc_407_, 2, v_cmdPos_377_);
lean_ctor_set(v_reuseFailAlloc_407_, 3, v___x_382_);
v___x_384_ = v_reuseFailAlloc_407_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_385_ = lean_st_ref_put(v_a_350_, v___x_384_);
v___x_386_ = l_Lean_Elab_Frontend_setParserState___redArg(v_fst_372_, v_a_350_);
lean_dec_ref(v___x_386_);
v___x_387_ = l_Lean_Elab_Frontend_setMessages___redArg(v_snd_373_, v_a_350_);
lean_dec_ref(v___x_387_);
lean_inc(v_fst_371_);
v___x_388_ = l_Lean_Elab_Frontend_elabCommandAtFrontend(v_fst_371_, v_a_349_, v_a_350_);
if (lean_obj_tag(v___x_388_) == 0)
{
lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_397_; 
v_isSharedCheck_397_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_397_ == 0)
{
lean_object* v_unused_398_; 
v_unused_398_ = lean_ctor_get(v___x_388_, 0);
lean_dec(v_unused_398_);
v___x_390_ = v___x_388_;
v_isShared_391_ = v_isSharedCheck_397_;
goto v_resetjp_389_;
}
else
{
lean_dec(v___x_388_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_397_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
uint8_t v___x_392_; lean_object* v___x_393_; lean_object* v___x_395_; 
v___x_392_ = l_Lean_Parser_isTerminalCommand(v_fst_371_);
v___x_393_ = lean_box(v___x_392_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 0, v___x_393_);
v___x_395_ = v___x_390_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_396_; 
v_reuseFailAlloc_396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_396_, 0, v___x_393_);
v___x_395_ = v_reuseFailAlloc_396_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
return v___x_395_;
}
}
}
else
{
lean_object* v_a_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_406_; 
lean_dec(v_fst_371_);
v_a_399_ = lean_ctor_get(v___x_388_, 0);
v_isSharedCheck_406_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_406_ == 0)
{
v___x_401_ = v___x_388_;
v_isShared_402_ = v_isSharedCheck_406_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_a_399_);
lean_dec(v___x_388_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_406_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_404_; 
if (v_isShared_402_ == 0)
{
v___x_404_ = v___x_401_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v_a_399_);
v___x_404_ = v_reuseFailAlloc_405_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
return v___x_404_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___boxed(lean_object* v_a_409_, lean_object* v_a_410_, lean_object* v_a_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Lean_Elab_Frontend_processCommand(v_a_409_, v_a_410_);
lean_dec(v_a_410_);
lean_dec_ref(v_a_409_);
return v_res_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands(lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
lean_object* v___x_416_; 
v___x_416_ = l_Lean_Elab_Frontend_processCommand(v_a_413_, v_a_414_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_object* v_a_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_427_; 
v_a_417_ = lean_ctor_get(v___x_416_, 0);
v_isSharedCheck_427_ = !lean_is_exclusive(v___x_416_);
if (v_isSharedCheck_427_ == 0)
{
v___x_419_ = v___x_416_;
v_isShared_420_ = v_isSharedCheck_427_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_a_417_);
lean_dec(v___x_416_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_427_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
uint8_t v___x_421_; 
v___x_421_ = lean_unbox(v_a_417_);
lean_dec(v_a_417_);
if (v___x_421_ == 0)
{
lean_del_object(v___x_419_);
goto _start;
}
else
{
lean_object* v___x_423_; lean_object* v___x_425_; 
v___x_423_ = lean_box(0);
if (v_isShared_420_ == 0)
{
lean_ctor_set(v___x_419_, 0, v___x_423_);
v___x_425_ = v___x_419_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v___x_423_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
return v___x_425_;
}
}
}
}
else
{
lean_object* v_a_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_435_; 
v_a_428_ = lean_ctor_get(v___x_416_, 0);
v_isSharedCheck_435_ = !lean_is_exclusive(v___x_416_);
if (v_isSharedCheck_435_ == 0)
{
v___x_430_ = v___x_416_;
v_isShared_431_ = v_isSharedCheck_435_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_a_428_);
lean_dec(v___x_416_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_435_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_433_; 
if (v_isShared_431_ == 0)
{
v___x_433_ = v___x_430_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_434_; 
v_reuseFailAlloc_434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_434_, 0, v_a_428_);
v___x_433_ = v_reuseFailAlloc_434_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
return v___x_433_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands___boxed(lean_object* v_a_436_, lean_object* v_a_437_, lean_object* v_a_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = l_Lean_Elab_Frontend_processCommands(v_a_436_, v_a_437_);
lean_dec(v_a_437_);
lean_dec_ref(v_a_436_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(lean_object* v_a_440_){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_441_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_442_ = l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(v_a_440_, v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(lean_object* v_as_443_, size_t v_i_444_, size_t v_stop_445_, lean_object* v_b_446_){
_start:
{
lean_object* v___y_448_; uint8_t v___x_452_; 
v___x_452_ = lean_usize_dec_eq(v_i_444_, v_stop_445_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; 
v___x_453_ = lean_array_uget_borrowed(v_as_443_, v_i_444_);
if (lean_obj_tag(v___x_453_) == 0)
{
v___y_448_ = v_b_446_;
goto v___jp_447_;
}
else
{
lean_object* v_val_454_; lean_object* v___x_455_; 
v_val_454_ = lean_ctor_get(v___x_453_, 0);
lean_inc(v_val_454_);
v___x_455_ = lean_array_push(v_b_446_, v_val_454_);
v___y_448_ = v___x_455_;
goto v___jp_447_;
}
}
else
{
return v_b_446_;
}
v___jp_447_:
{
size_t v___x_449_; size_t v___x_450_; 
v___x_449_ = ((size_t)1ULL);
v___x_450_ = lean_usize_add(v_i_444_, v___x_449_);
v_i_444_ = v___x_450_;
v_b_446_ = v___y_448_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1___boxed(lean_object* v_as_456_, lean_object* v_i_457_, lean_object* v_stop_458_, lean_object* v_b_459_){
_start:
{
size_t v_i_boxed_460_; size_t v_stop_boxed_461_; lean_object* v_res_462_; 
v_i_boxed_460_ = lean_unbox_usize(v_i_457_);
lean_dec(v_i_457_);
v_stop_boxed_461_ = lean_unbox_usize(v_stop_458_);
lean_dec(v_stop_458_);
v_res_462_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_456_, v_i_boxed_460_, v_stop_boxed_461_, v_b_459_);
lean_dec_ref(v_as_456_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(lean_object* v_as_465_, lean_object* v_start_466_, lean_object* v_stop_467_){
_start:
{
lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_468_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0));
v___x_469_ = lean_nat_dec_lt(v_start_466_, v_stop_467_);
if (v___x_469_ == 0)
{
return v___x_468_;
}
else
{
lean_object* v___x_470_; uint8_t v___x_471_; 
v___x_470_ = lean_array_get_size(v_as_465_);
v___x_471_ = lean_nat_dec_le(v_stop_467_, v___x_470_);
if (v___x_471_ == 0)
{
uint8_t v___x_472_; 
v___x_472_ = lean_nat_dec_lt(v_start_466_, v___x_470_);
if (v___x_472_ == 0)
{
return v___x_468_;
}
else
{
size_t v___x_473_; size_t v___x_474_; lean_object* v___x_475_; 
v___x_473_ = lean_usize_of_nat(v_start_466_);
v___x_474_ = lean_usize_of_nat(v___x_470_);
v___x_475_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_465_, v___x_473_, v___x_474_, v___x_468_);
return v___x_475_;
}
}
else
{
size_t v___x_476_; size_t v___x_477_; lean_object* v___x_478_; 
v___x_476_ = lean_usize_of_nat(v_start_466_);
v___x_477_ = lean_usize_of_nat(v_stop_467_);
v___x_478_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_465_, v___x_476_, v___x_477_, v___x_468_);
return v___x_478_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___boxed(lean_object* v_as_479_, lean_object* v_start_480_, lean_object* v_stop_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(v_as_479_, v_start_480_, v_stop_481_);
lean_dec(v_stop_481_);
lean_dec(v_start_480_);
lean_dec_ref(v_as_479_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(size_t v_sz_483_, size_t v_i_484_, lean_object* v_bs_485_){
_start:
{
uint8_t v___x_486_; 
v___x_486_ = lean_usize_dec_lt(v_i_484_, v_sz_483_);
if (v___x_486_ == 0)
{
return v_bs_485_;
}
else
{
lean_object* v_v_487_; lean_object* v_diagnostics_488_; lean_object* v_msgLog_489_; lean_object* v___x_490_; lean_object* v_bs_x27_491_; size_t v___x_492_; size_t v___x_493_; lean_object* v___x_494_; 
v_v_487_ = lean_array_uget_borrowed(v_bs_485_, v_i_484_);
v_diagnostics_488_ = lean_ctor_get(v_v_487_, 1);
v_msgLog_489_ = lean_ctor_get(v_diagnostics_488_, 0);
lean_inc_ref(v_msgLog_489_);
v___x_490_ = lean_unsigned_to_nat(0u);
v_bs_x27_491_ = lean_array_uset(v_bs_485_, v_i_484_, v___x_490_);
v___x_492_ = ((size_t)1ULL);
v___x_493_ = lean_usize_add(v_i_484_, v___x_492_);
v___x_494_ = lean_array_uset(v_bs_x27_491_, v_i_484_, v_msgLog_489_);
v_i_484_ = v___x_493_;
v_bs_485_ = v___x_494_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4___boxed(lean_object* v_sz_496_, lean_object* v_i_497_, lean_object* v_bs_498_){
_start:
{
size_t v_sz_boxed_499_; size_t v_i_boxed_500_; lean_object* v_res_501_; 
v_sz_boxed_499_ = lean_unbox_usize(v_sz_496_);
lean_dec(v_sz_496_);
v_i_boxed_500_ = lean_unbox_usize(v_i_497_);
lean_dec(v_i_497_);
v_res_501_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(v_sz_boxed_499_, v_i_boxed_500_, v_bs_498_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(size_t v_sz_502_, size_t v_i_503_, lean_object* v_bs_504_){
_start:
{
uint8_t v___x_505_; 
v___x_505_ = lean_usize_dec_lt(v_i_503_, v_sz_502_);
if (v___x_505_ == 0)
{
return v_bs_504_;
}
else
{
lean_object* v_v_506_; lean_object* v_elabSnap_507_; lean_object* v_infoTreeSnap_508_; lean_object* v___x_509_; lean_object* v_infoTree_x3f_510_; lean_object* v___x_511_; lean_object* v_bs_x27_512_; size_t v___x_513_; size_t v___x_514_; lean_object* v___x_515_; 
v_v_506_ = lean_array_uget_borrowed(v_bs_504_, v_i_503_);
v_elabSnap_507_ = lean_ctor_get(v_v_506_, 3);
v_infoTreeSnap_508_ = lean_ctor_get(v_elabSnap_507_, 3);
lean_inc_ref(v_infoTreeSnap_508_);
v___x_509_ = l_Lean_Language_SnapshotTask_get___redArg(v_infoTreeSnap_508_);
v_infoTree_x3f_510_ = lean_ctor_get(v___x_509_, 2);
lean_inc(v_infoTree_x3f_510_);
lean_dec(v___x_509_);
v___x_511_ = lean_unsigned_to_nat(0u);
v_bs_x27_512_ = lean_array_uset(v_bs_504_, v_i_503_, v___x_511_);
v___x_513_ = ((size_t)1ULL);
v___x_514_ = lean_usize_add(v_i_503_, v___x_513_);
v___x_515_ = lean_array_uset(v_bs_x27_512_, v_i_503_, v_infoTree_x3f_510_);
v_i_503_ = v___x_514_;
v_bs_504_ = v___x_515_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0___boxed(lean_object* v_sz_517_, lean_object* v_i_518_, lean_object* v_bs_519_){
_start:
{
size_t v_sz_boxed_520_; size_t v_i_boxed_521_; lean_object* v_res_522_; 
v_sz_boxed_520_ = lean_unbox_usize(v_sz_517_);
lean_dec(v_sz_517_);
v_i_boxed_521_ = lean_unbox_usize(v_i_518_);
lean_dec(v_i_518_);
v_res_522_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(v_sz_boxed_520_, v_i_boxed_521_, v_bs_519_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(size_t v_sz_523_, size_t v_i_524_, lean_object* v_bs_525_){
_start:
{
uint8_t v___x_526_; 
v___x_526_ = lean_usize_dec_lt(v_i_524_, v_sz_523_);
if (v___x_526_ == 0)
{
return v_bs_525_;
}
else
{
lean_object* v_v_527_; lean_object* v_stx_528_; lean_object* v___x_529_; lean_object* v_bs_x27_530_; size_t v___x_531_; size_t v___x_532_; lean_object* v___x_533_; 
v_v_527_ = lean_array_uget_borrowed(v_bs_525_, v_i_524_);
v_stx_528_ = lean_ctor_get(v_v_527_, 1);
lean_inc(v_stx_528_);
v___x_529_ = lean_unsigned_to_nat(0u);
v_bs_x27_530_ = lean_array_uset(v_bs_525_, v_i_524_, v___x_529_);
v___x_531_ = ((size_t)1ULL);
v___x_532_ = lean_usize_add(v_i_524_, v___x_531_);
v___x_533_ = lean_array_uset(v_bs_x27_530_, v_i_524_, v_stx_528_);
v_i_524_ = v___x_532_;
v_bs_525_ = v___x_533_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2___boxed(lean_object* v_sz_535_, lean_object* v_i_536_, lean_object* v_bs_537_){
_start:
{
size_t v_sz_boxed_538_; size_t v_i_boxed_539_; lean_object* v_res_540_; 
v_sz_boxed_538_ = lean_unbox_usize(v_sz_535_);
lean_dec(v_sz_535_);
v_i_boxed_539_ = lean_unbox_usize(v_i_536_);
lean_dec(v_i_536_);
v_res_540_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(v_sz_boxed_538_, v_i_boxed_539_, v_bs_537_);
return v_res_540_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(lean_object* v_as_541_, size_t v_i_542_, size_t v_stop_543_, lean_object* v_b_544_){
_start:
{
uint8_t v___x_545_; 
v___x_545_ = lean_usize_dec_eq(v_i_542_, v_stop_543_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; lean_object* v___x_547_; size_t v___x_548_; size_t v___x_549_; 
v___x_546_ = lean_array_uget_borrowed(v_as_541_, v_i_542_);
lean_inc(v___x_546_);
v___x_547_ = l_Lean_MessageLog_append(v_b_544_, v___x_546_);
v___x_548_ = ((size_t)1ULL);
v___x_549_ = lean_usize_add(v_i_542_, v___x_548_);
v_i_542_ = v___x_549_;
v_b_544_ = v___x_547_;
goto _start;
}
else
{
return v_b_544_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5___boxed(lean_object* v_as_551_, lean_object* v_i_552_, lean_object* v_stop_553_, lean_object* v_b_554_){
_start:
{
size_t v_i_boxed_555_; size_t v_stop_boxed_556_; lean_object* v_res_557_; 
v_i_boxed_555_ = lean_unbox_usize(v_i_552_);
lean_dec(v_i_552_);
v_stop_boxed_556_ = lean_unbox_usize(v_stop_553_);
lean_dec(v_stop_553_);
v_res_557_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v_as_551_, v_i_boxed_555_, v_stop_boxed_556_, v_b_554_);
lean_dec_ref(v_as_551_);
return v_res_557_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0(void){
_start:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; 
v___x_558_ = lean_unsigned_to_nat(32u);
v___x_559_ = lean_mk_empty_array_with_capacity(v___x_558_);
v___x_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
return v___x_560_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1(void){
_start:
{
size_t v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_561_ = ((size_t)5ULL);
v___x_562_ = lean_unsigned_to_nat(0u);
v___x_563_ = lean_unsigned_to_nat(32u);
v___x_564_ = lean_mk_empty_array_with_capacity(v___x_563_);
v___x_565_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0);
v___x_566_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_566_, 0, v___x_565_);
lean_ctor_set(v___x_566_, 1, v___x_564_);
lean_ctor_set(v___x_566_, 2, v___x_562_);
lean_ctor_set(v___x_566_, 3, v___x_562_);
lean_ctor_set_usize(v___x_566_, 4, v___x_561_);
return v___x_566_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2(void){
_start:
{
lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_567_ = l_Lean_NameSet_empty;
v___x_568_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1);
v___x_569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_569_, 0, v___x_568_);
lean_ctor_set(v___x_569_, 1, v___x_568_);
lean_ctor_set(v___x_569_, 2, v___x_567_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(lean_object* v_inputCtx_570_, lean_object* v_initialSnap_571_, lean_object* v_t_572_, lean_object* v_commands_573_){
_start:
{
lean_object* v_snap_575_; lean_object* v_parserState_576_; lean_object* v_elabSnap_577_; lean_object* v_nextCmdSnap_x3f_578_; lean_object* v_commands_579_; 
v_snap_575_ = lean_task_get_own(v_t_572_);
v_parserState_576_ = lean_ctor_get(v_snap_575_, 2);
lean_inc_ref(v_parserState_576_);
v_elabSnap_577_ = lean_ctor_get(v_snap_575_, 3);
lean_inc_ref(v_elabSnap_577_);
v_nextCmdSnap_x3f_578_ = lean_ctor_get(v_snap_575_, 4);
lean_inc(v_nextCmdSnap_x3f_578_);
v_commands_579_ = lean_array_push(v_commands_573_, v_snap_575_);
if (lean_obj_tag(v_nextCmdSnap_x3f_578_) == 1)
{
lean_object* v_val_580_; lean_object* v_task_581_; 
lean_dec_ref(v_elabSnap_577_);
lean_dec_ref(v_parserState_576_);
v_val_580_ = lean_ctor_get(v_nextCmdSnap_x3f_578_, 0);
lean_inc(v_val_580_);
lean_dec_ref_known(v_nextCmdSnap_x3f_578_, 1);
v_task_581_ = lean_ctor_get(v_val_580_, 3);
lean_inc_ref(v_task_581_);
lean_dec(v_val_580_);
v_t_572_ = v_task_581_;
v_commands_573_ = v_commands_579_;
goto _start;
}
else
{
lean_object* v___x_583_; lean_object* v___y_585_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; size_t v_sz_641_; size_t v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; uint8_t v___x_645_; 
lean_dec(v_nextCmdSnap_x3f_578_);
v___x_583_ = lean_unsigned_to_nat(0u);
v___x_638_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2);
lean_inc_ref(v_initialSnap_571_);
v___x_639_ = l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(v_initialSnap_571_);
v___x_640_ = l_Lean_Language_SnapshotTree_getAll(v___x_639_);
v_sz_641_ = lean_array_size(v___x_640_);
v___x_642_ = ((size_t)0ULL);
v___x_643_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(v_sz_641_, v___x_642_, v___x_640_);
v___x_644_ = lean_array_get_size(v___x_643_);
v___x_645_ = lean_nat_dec_lt(v___x_583_, v___x_644_);
if (v___x_645_ == 0)
{
lean_dec_ref(v___x_643_);
v___y_585_ = v___x_638_;
goto v___jp_584_;
}
else
{
size_t v___x_646_; lean_object* v___x_647_; 
v___x_646_ = lean_usize_of_nat(v___x_644_);
v___x_647_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v___x_643_, v___x_642_, v___x_646_, v___x_638_);
lean_dec_ref(v___x_643_);
v___y_585_ = v___x_647_;
goto v___jp_584_;
}
v___jp_584_:
{
size_t v_sz_586_; lean_object* v_resultSnap_587_; lean_object* v___x_588_; lean_object* v_cmdState_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_635_; 
v_sz_586_ = lean_array_size(v_commands_579_);
v_resultSnap_587_ = lean_ctor_get(v_elabSnap_577_, 2);
lean_inc_ref(v_resultSnap_587_);
lean_dec_ref(v_elabSnap_577_);
v___x_588_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_587_);
v_cmdState_589_ = lean_ctor_get(v___x_588_, 1);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_588_);
if (v_isSharedCheck_635_ == 0)
{
lean_object* v_unused_636_; lean_object* v_unused_637_; 
v_unused_636_ = lean_ctor_get(v___x_588_, 2);
lean_dec(v_unused_636_);
v_unused_637_ = lean_ctor_get(v___x_588_, 0);
lean_dec(v_unused_637_);
v___x_591_ = v___x_588_;
v_isShared_592_ = v_isSharedCheck_635_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_cmdState_589_);
lean_dec(v___x_588_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_635_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v_infoState_593_; lean_object* v_env_594_; lean_object* v_scopes_595_; lean_object* v_usedQuotCtxts_596_; lean_object* v_nextMacroScope_597_; lean_object* v_maxRecDepth_598_; lean_object* v_ngen_599_; lean_object* v_auxDeclNGen_600_; lean_object* v_traceState_601_; lean_object* v_snapshotTasks_602_; lean_object* v_prevLinterStates_603_; lean_object* v_codeQualityEntryTasks_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_633_; 
v_infoState_593_ = lean_ctor_get(v_cmdState_589_, 8);
v_env_594_ = lean_ctor_get(v_cmdState_589_, 0);
v_scopes_595_ = lean_ctor_get(v_cmdState_589_, 2);
v_usedQuotCtxts_596_ = lean_ctor_get(v_cmdState_589_, 3);
v_nextMacroScope_597_ = lean_ctor_get(v_cmdState_589_, 4);
v_maxRecDepth_598_ = lean_ctor_get(v_cmdState_589_, 5);
v_ngen_599_ = lean_ctor_get(v_cmdState_589_, 6);
v_auxDeclNGen_600_ = lean_ctor_get(v_cmdState_589_, 7);
v_traceState_601_ = lean_ctor_get(v_cmdState_589_, 9);
v_snapshotTasks_602_ = lean_ctor_get(v_cmdState_589_, 10);
v_prevLinterStates_603_ = lean_ctor_get(v_cmdState_589_, 11);
v_codeQualityEntryTasks_604_ = lean_ctor_get(v_cmdState_589_, 12);
v_isSharedCheck_633_ = !lean_is_exclusive(v_cmdState_589_);
if (v_isSharedCheck_633_ == 0)
{
lean_object* v_unused_634_; 
v_unused_634_ = lean_ctor_get(v_cmdState_589_, 1);
lean_dec(v_unused_634_);
v___x_606_ = v_cmdState_589_;
v_isShared_607_ = v_isSharedCheck_633_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_codeQualityEntryTasks_604_);
lean_inc(v_prevLinterStates_603_);
lean_inc(v_snapshotTasks_602_);
lean_inc(v_traceState_601_);
lean_inc(v_infoState_593_);
lean_inc(v_auxDeclNGen_600_);
lean_inc(v_ngen_599_);
lean_inc(v_maxRecDepth_598_);
lean_inc(v_nextMacroScope_597_);
lean_inc(v_usedQuotCtxts_596_);
lean_inc(v_scopes_595_);
lean_inc(v_env_594_);
lean_dec(v_cmdState_589_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_633_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
uint8_t v_enabled_608_; lean_object* v_assignment_609_; lean_object* v_lazyAssignment_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_631_; 
v_enabled_608_ = lean_ctor_get_uint8(v_infoState_593_, sizeof(void*)*3);
v_assignment_609_ = lean_ctor_get(v_infoState_593_, 0);
v_lazyAssignment_610_ = lean_ctor_get(v_infoState_593_, 1);
v_isSharedCheck_631_ = !lean_is_exclusive(v_infoState_593_);
if (v_isSharedCheck_631_ == 0)
{
lean_object* v_unused_632_; 
v_unused_632_ = lean_ctor_get(v_infoState_593_, 2);
lean_dec(v_unused_632_);
v___x_612_ = v_infoState_593_;
v_isShared_613_ = v_isSharedCheck_631_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_lazyAssignment_610_);
lean_inc(v_assignment_609_);
lean_dec(v_infoState_593_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_631_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v_pos_614_; size_t v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v_trees_619_; lean_object* v___x_621_; 
v_pos_614_ = lean_ctor_get(v_parserState_576_, 0);
lean_inc(v_pos_614_);
v___x_615_ = ((size_t)0ULL);
lean_inc_ref(v_commands_579_);
v___x_616_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(v_sz_586_, v___x_615_, v_commands_579_);
v___x_617_ = lean_array_get_size(v___x_616_);
v___x_618_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(v___x_616_, v___x_583_, v___x_617_);
lean_dec_ref(v___x_616_);
v_trees_619_ = l_Lean_Array_toPArray_x27___redArg(v___x_618_);
lean_dec_ref(v___x_618_);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 2, v_trees_619_);
v___x_621_ = v___x_612_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v_assignment_609_);
lean_ctor_set(v_reuseFailAlloc_630_, 1, v_lazyAssignment_610_);
lean_ctor_set(v_reuseFailAlloc_630_, 2, v_trees_619_);
lean_ctor_set_uint8(v_reuseFailAlloc_630_, sizeof(void*)*3, v_enabled_608_);
v___x_621_ = v_reuseFailAlloc_630_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
lean_object* v___x_623_; 
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 8, v___x_621_);
lean_ctor_set(v___x_606_, 1, v___y_585_);
v___x_623_ = v___x_606_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v_env_594_);
lean_ctor_set(v_reuseFailAlloc_629_, 1, v___y_585_);
lean_ctor_set(v_reuseFailAlloc_629_, 2, v_scopes_595_);
lean_ctor_set(v_reuseFailAlloc_629_, 3, v_usedQuotCtxts_596_);
lean_ctor_set(v_reuseFailAlloc_629_, 4, v_nextMacroScope_597_);
lean_ctor_set(v_reuseFailAlloc_629_, 5, v_maxRecDepth_598_);
lean_ctor_set(v_reuseFailAlloc_629_, 6, v_ngen_599_);
lean_ctor_set(v_reuseFailAlloc_629_, 7, v_auxDeclNGen_600_);
lean_ctor_set(v_reuseFailAlloc_629_, 8, v___x_621_);
lean_ctor_set(v_reuseFailAlloc_629_, 9, v_traceState_601_);
lean_ctor_set(v_reuseFailAlloc_629_, 10, v_snapshotTasks_602_);
lean_ctor_set(v_reuseFailAlloc_629_, 11, v_prevLinterStates_603_);
lean_ctor_set(v_reuseFailAlloc_629_, 12, v_codeQualityEntryTasks_604_);
v___x_623_ = v_reuseFailAlloc_629_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_627_; 
v___x_624_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(v_sz_586_, v___x_615_, v_commands_579_);
v___x_625_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_625_, 0, v___x_623_);
lean_ctor_set(v___x_625_, 1, v_parserState_576_);
lean_ctor_set(v___x_625_, 2, v_pos_614_);
lean_ctor_set(v___x_625_, 3, v___x_624_);
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 2, v_initialSnap_571_);
lean_ctor_set(v___x_591_, 1, v_inputCtx_570_);
lean_ctor_set(v___x_591_, 0, v___x_625_);
v___x_627_ = v___x_591_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v___x_625_);
lean_ctor_set(v_reuseFailAlloc_628_, 1, v_inputCtx_570_);
lean_ctor_set(v_reuseFailAlloc_628_, 2, v_initialSnap_571_);
v___x_627_ = v_reuseFailAlloc_628_;
goto v_reusejp_626_;
}
v_reusejp_626_:
{
return v___x_627_;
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
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___boxed(lean_object* v_inputCtx_648_, lean_object* v_initialSnap_649_, lean_object* v_t_650_, lean_object* v_commands_651_, lean_object* v_a_652_){
_start:
{
lean_object* v_res_653_; 
v_res_653_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(v_inputCtx_648_, v_initialSnap_649_, v_t_650_, v_commands_651_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally(lean_object* v_inputCtx_656_, lean_object* v_parserState_657_, lean_object* v_commandState_658_, lean_object* v_old_x3f_659_){
_start:
{
lean_object* v___y_662_; 
if (lean_obj_tag(v_old_x3f_659_) == 0)
{
lean_object* v___x_667_; 
v___x_667_ = lean_box(0);
v___y_662_ = v___x_667_;
goto v___jp_661_;
}
else
{
lean_object* v_val_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_678_; 
v_val_668_ = lean_ctor_get(v_old_x3f_659_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v_old_x3f_659_);
if (v_isSharedCheck_678_ == 0)
{
v___x_670_ = v_old_x3f_659_;
v_isShared_671_ = v_isSharedCheck_678_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_val_668_);
lean_dec(v_old_x3f_659_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_678_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v_inputCtx_672_; lean_object* v_initialSnap_673_; lean_object* v___x_674_; lean_object* v___x_676_; 
v_inputCtx_672_ = lean_ctor_get(v_val_668_, 1);
lean_inc_ref(v_inputCtx_672_);
v_initialSnap_673_ = lean_ctor_get(v_val_668_, 2);
lean_inc_ref(v_initialSnap_673_);
lean_dec(v_val_668_);
v___x_674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_674_, 0, v_inputCtx_672_);
lean_ctor_set(v___x_674_, 1, v_initialSnap_673_);
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 0, v___x_674_);
v___x_676_ = v___x_670_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
v___y_662_ = v___x_676_;
goto v___jp_661_;
}
}
}
v___jp_661_:
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_663_ = l_Lean_Language_Lean_processCommands(v_inputCtx_656_, v_parserState_657_, v_commandState_658_, v___y_662_);
lean_inc_ref(v___x_663_);
v___x_664_ = lean_task_get_own(v___x_663_);
v___x_665_ = ((lean_object*)(l_Lean_Elab_IO_processCommandsIncrementally___closed__0));
v___x_666_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(v_inputCtx_656_, v___x_664_, v___x_663_, v___x_665_);
return v___x_666_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally___boxed(lean_object* v_inputCtx_679_, lean_object* v_parserState_680_, lean_object* v_commandState_681_, lean_object* v_old_x3f_682_, lean_object* v_a_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = l_Lean_Elab_IO_processCommandsIncrementally(v_inputCtx_679_, v_parserState_680_, v_commandState_681_, v_old_x3f_682_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands(lean_object* v_inputCtx_685_, lean_object* v_parserState_686_, lean_object* v_commandState_687_){
_start:
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v_toState_691_; lean_object* v___x_692_; 
v___x_689_ = lean_box(0);
v___x_690_ = l_Lean_Elab_IO_processCommandsIncrementally(v_inputCtx_685_, v_parserState_686_, v_commandState_687_, v___x_689_);
v_toState_691_ = lean_ctor_get(v___x_690_, 0);
lean_inc_ref(v_toState_691_);
lean_dec_ref(v___x_690_);
v___x_692_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_692_, 0, v_toState_691_);
return v___x_692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands___boxed(lean_object* v_inputCtx_693_, lean_object* v_parserState_694_, lean_object* v_commandState_695_, lean_object* v_a_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l_Lean_Elab_IO_processCommands(v_inputCtx_693_, v_parserState_694_, v_commandState_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_process(lean_object* v_input_703_, lean_object* v_env_704_, lean_object* v_opts_705_, lean_object* v_fileName_706_){
_start:
{
lean_object* v___y_709_; 
if (lean_obj_tag(v_fileName_706_) == 0)
{
lean_object* v___x_729_; 
v___x_729_ = ((lean_object*)(l_Lean_Elab_process___closed__1));
v___y_709_ = v___x_729_;
goto v___jp_708_;
}
else
{
lean_object* v_val_730_; 
v_val_730_ = lean_ctor_get(v_fileName_706_, 0);
lean_inc(v_val_730_);
lean_dec_ref_known(v_fileName_706_, 1);
v___y_709_ = v_val_730_;
goto v___jp_708_;
}
v___jp_708_:
{
uint8_t v___x_710_; lean_object* v___x_711_; lean_object* v_inputCtx_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v_a_717_; lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_728_; 
v___x_710_ = 1;
v___x_711_ = lean_string_utf8_byte_size(v_input_703_);
v_inputCtx_712_ = l_Lean_Parser_mkInputContext___redArg(v_input_703_, v___y_709_, v___x_710_, v___x_711_);
v___x_713_ = ((lean_object*)(l_Lean_Elab_process___closed__0));
v___x_714_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2);
v___x_715_ = l_Lean_Elab_Command_mkState(v_env_704_, v___x_714_, v_opts_705_);
v___x_716_ = l_Lean_Elab_IO_processCommands(v_inputCtx_712_, v___x_713_, v___x_715_);
v_a_717_ = lean_ctor_get(v___x_716_, 0);
v_isSharedCheck_728_ = !lean_is_exclusive(v___x_716_);
if (v_isSharedCheck_728_ == 0)
{
v___x_719_ = v___x_716_;
v_isShared_720_ = v_isSharedCheck_728_;
goto v_resetjp_718_;
}
else
{
lean_inc(v_a_717_);
lean_dec(v___x_716_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_728_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v_commandState_721_; lean_object* v_env_722_; lean_object* v_messages_723_; lean_object* v___x_724_; lean_object* v___x_726_; 
v_commandState_721_ = lean_ctor_get(v_a_717_, 0);
lean_inc_ref(v_commandState_721_);
lean_dec(v_a_717_);
v_env_722_ = lean_ctor_get(v_commandState_721_, 0);
lean_inc_ref(v_env_722_);
v_messages_723_ = lean_ctor_get(v_commandState_721_, 1);
lean_inc_ref(v_messages_723_);
lean_dec_ref(v_commandState_721_);
v___x_724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_724_, 0, v_env_722_);
lean_ctor_set(v___x_724_, 1, v_messages_723_);
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 0, v___x_724_);
v___x_726_ = v___x_719_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v___x_724_);
v___x_726_ = v_reuseFailAlloc_727_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
return v___x_726_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_process___boxed(lean_object* v_input_731_, lean_object* v_env_732_, lean_object* v_opts_733_, lean_object* v_fileName_734_, lean_object* v_a_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Lean_Elab_process(v_input_731_, v_env_732_, v_opts_733_, v_fileName_734_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(lean_object* v_cmdStx_x3f_737_, lean_object* v_as_738_, size_t v_i_739_, size_t v_stop_740_, lean_object* v_b_741_){
_start:
{
lean_object* v___y_743_; uint8_t v___x_747_; 
v___x_747_ = lean_usize_dec_eq(v_i_739_, v_stop_740_);
if (v___x_747_ == 0)
{
lean_object* v___x_748_; lean_object* v_stx_x3f_749_; lean_object* v___x_750_; 
v___x_748_ = lean_array_uget_borrowed(v_as_738_, v_i_739_);
v_stx_x3f_749_ = lean_ctor_get(v___x_748_, 0);
lean_inc(v___x_748_);
v___x_750_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_748_);
if (lean_obj_tag(v_stx_x3f_749_) == 0)
{
lean_object* v___x_751_; 
lean_inc(v_cmdStx_x3f_737_);
v___x_751_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___x_750_, v_cmdStx_x3f_737_, v_b_741_);
v___y_743_ = v___x_751_;
goto v___jp_742_;
}
else
{
lean_object* v___x_752_; 
lean_inc_ref(v_stx_x3f_749_);
v___x_752_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___x_750_, v_stx_x3f_749_, v_b_741_);
v___y_743_ = v___x_752_;
goto v___jp_742_;
}
}
else
{
lean_dec(v_cmdStx_x3f_737_);
return v_b_741_;
}
v___jp_742_:
{
size_t v___x_744_; size_t v___x_745_; 
v___x_744_ = ((size_t)1ULL);
v___x_745_ = lean_usize_add(v_i_739_, v___x_744_);
v_i_739_ = v___x_745_;
v_b_741_ = v___y_743_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(lean_object* v_t_753_, lean_object* v_cmdStx_x3f_754_, lean_object* v_acc_755_){
_start:
{
lean_object* v_element_756_; lean_object* v_diagnostics_757_; lean_object* v_children_758_; lean_object* v_msgLog_759_; lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_773_; 
v_element_756_ = lean_ctor_get(v_t_753_, 0);
v_diagnostics_757_ = lean_ctor_get(v_element_756_, 1);
lean_inc_ref(v_diagnostics_757_);
v_children_758_ = lean_ctor_get(v_t_753_, 1);
lean_inc_ref(v_children_758_);
lean_dec_ref(v_t_753_);
v_msgLog_759_ = lean_ctor_get(v_diagnostics_757_, 0);
v_isSharedCheck_773_ = !lean_is_exclusive(v_diagnostics_757_);
if (v_isSharedCheck_773_ == 0)
{
lean_object* v_unused_774_; 
v_unused_774_ = lean_ctor_get(v_diagnostics_757_, 1);
lean_dec(v_unused_774_);
v___x_761_ = v_diagnostics_757_;
v_isShared_762_ = v_isSharedCheck_773_;
goto v_resetjp_760_;
}
else
{
lean_inc(v_msgLog_759_);
lean_dec(v_diagnostics_757_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_773_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v___x_764_; 
lean_inc(v_cmdStx_x3f_754_);
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 1, v_msgLog_759_);
lean_ctor_set(v___x_761_, 0, v_cmdStx_x3f_754_);
v___x_764_ = v___x_761_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v_cmdStx_x3f_754_);
lean_ctor_set(v_reuseFailAlloc_772_, 1, v_msgLog_759_);
v___x_764_ = v_reuseFailAlloc_772_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
lean_object* v_acc_765_; lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v_acc_765_ = lean_array_push(v_acc_755_, v___x_764_);
v___x_766_ = lean_unsigned_to_nat(0u);
v___x_767_ = lean_array_get_size(v_children_758_);
v___x_768_ = lean_nat_dec_lt(v___x_766_, v___x_767_);
if (v___x_768_ == 0)
{
lean_dec_ref(v_children_758_);
lean_dec(v_cmdStx_x3f_754_);
return v_acc_765_;
}
else
{
size_t v___x_769_; size_t v___x_770_; lean_object* v___x_771_; 
v___x_769_ = ((size_t)0ULL);
v___x_770_ = lean_usize_of_nat(v___x_767_);
v___x_771_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_754_, v_children_758_, v___x_769_, v___x_770_, v_acc_765_);
lean_dec_ref(v_children_758_);
return v___x_771_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0___boxed(lean_object* v_cmdStx_x3f_775_, lean_object* v_as_776_, lean_object* v_i_777_, lean_object* v_stop_778_, lean_object* v_b_779_){
_start:
{
size_t v_i_boxed_780_; size_t v_stop_boxed_781_; lean_object* v_res_782_; 
v_i_boxed_780_ = lean_unbox_usize(v_i_777_);
lean_dec(v_i_777_);
v_stop_boxed_781_ = lean_unbox_usize(v_stop_778_);
lean_dec(v_stop_778_);
v_res_782_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_775_, v_as_776_, v_i_boxed_780_, v_stop_boxed_781_, v_b_779_);
lean_dec_ref(v_as_776_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__3(lean_object* v_filePath_783_, lean_object* v_a_784_){
_start:
{
lean_object* v_lean_x3f_785_; lean_object* v_olean_x3f_786_; lean_object* v_oleanServer_x3f_787_; lean_object* v_ilean_x3f_788_; lean_object* v_irSig_x3f_789_; lean_object* v_ir_x3f_790_; lean_object* v_c_x3f_791_; lean_object* v_bc_x3f_792_; lean_object* v___x_794_; uint8_t v_isShared_795_; uint8_t v_isSharedCheck_800_; 
v_lean_x3f_785_ = lean_ctor_get(v_a_784_, 0);
v_olean_x3f_786_ = lean_ctor_get(v_a_784_, 1);
v_oleanServer_x3f_787_ = lean_ctor_get(v_a_784_, 2);
v_ilean_x3f_788_ = lean_ctor_get(v_a_784_, 4);
v_irSig_x3f_789_ = lean_ctor_get(v_a_784_, 5);
v_ir_x3f_790_ = lean_ctor_get(v_a_784_, 6);
v_c_x3f_791_ = lean_ctor_get(v_a_784_, 7);
v_bc_x3f_792_ = lean_ctor_get(v_a_784_, 8);
v_isSharedCheck_800_ = !lean_is_exclusive(v_a_784_);
if (v_isSharedCheck_800_ == 0)
{
lean_object* v_unused_801_; 
v_unused_801_ = lean_ctor_get(v_a_784_, 3);
lean_dec(v_unused_801_);
v___x_794_ = v_a_784_;
v_isShared_795_ = v_isSharedCheck_800_;
goto v_resetjp_793_;
}
else
{
lean_inc(v_bc_x3f_792_);
lean_inc(v_c_x3f_791_);
lean_inc(v_ir_x3f_790_);
lean_inc(v_irSig_x3f_789_);
lean_inc(v_ilean_x3f_788_);
lean_inc(v_oleanServer_x3f_787_);
lean_inc(v_olean_x3f_786_);
lean_inc(v_lean_x3f_785_);
lean_dec(v_a_784_);
v___x_794_ = lean_box(0);
v_isShared_795_ = v_isSharedCheck_800_;
goto v_resetjp_793_;
}
v_resetjp_793_:
{
lean_object* v___x_796_; lean_object* v___x_798_; 
v___x_796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_796_, 0, v_filePath_783_);
if (v_isShared_795_ == 0)
{
lean_ctor_set(v___x_794_, 3, v___x_796_);
v___x_798_ = v___x_794_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_lean_x3f_785_);
lean_ctor_set(v_reuseFailAlloc_799_, 1, v_olean_x3f_786_);
lean_ctor_set(v_reuseFailAlloc_799_, 2, v_oleanServer_x3f_787_);
lean_ctor_set(v_reuseFailAlloc_799_, 3, v___x_796_);
lean_ctor_set(v_reuseFailAlloc_799_, 4, v_ilean_x3f_788_);
lean_ctor_set(v_reuseFailAlloc_799_, 5, v_irSig_x3f_789_);
lean_ctor_set(v_reuseFailAlloc_799_, 6, v_ir_x3f_790_);
lean_ctor_set(v_reuseFailAlloc_799_, 7, v_c_x3f_791_);
lean_ctor_set(v_reuseFailAlloc_799_, 8, v_bc_x3f_792_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__1(lean_object* v_filePath_802_, lean_object* v_a_803_){
_start:
{
lean_object* v_lean_x3f_804_; lean_object* v_olean_x3f_805_; lean_object* v_oleanServer_x3f_806_; lean_object* v_oleanPrivate_x3f_807_; lean_object* v_ilean_x3f_808_; lean_object* v_ir_x3f_809_; lean_object* v_c_x3f_810_; lean_object* v_bc_x3f_811_; lean_object* v___x_813_; uint8_t v_isShared_814_; uint8_t v_isSharedCheck_819_; 
v_lean_x3f_804_ = lean_ctor_get(v_a_803_, 0);
v_olean_x3f_805_ = lean_ctor_get(v_a_803_, 1);
v_oleanServer_x3f_806_ = lean_ctor_get(v_a_803_, 2);
v_oleanPrivate_x3f_807_ = lean_ctor_get(v_a_803_, 3);
v_ilean_x3f_808_ = lean_ctor_get(v_a_803_, 4);
v_ir_x3f_809_ = lean_ctor_get(v_a_803_, 6);
v_c_x3f_810_ = lean_ctor_get(v_a_803_, 7);
v_bc_x3f_811_ = lean_ctor_get(v_a_803_, 8);
v_isSharedCheck_819_ = !lean_is_exclusive(v_a_803_);
if (v_isSharedCheck_819_ == 0)
{
lean_object* v_unused_820_; 
v_unused_820_ = lean_ctor_get(v_a_803_, 5);
lean_dec(v_unused_820_);
v___x_813_ = v_a_803_;
v_isShared_814_ = v_isSharedCheck_819_;
goto v_resetjp_812_;
}
else
{
lean_inc(v_bc_x3f_811_);
lean_inc(v_c_x3f_810_);
lean_inc(v_ir_x3f_809_);
lean_inc(v_ilean_x3f_808_);
lean_inc(v_oleanPrivate_x3f_807_);
lean_inc(v_oleanServer_x3f_806_);
lean_inc(v_olean_x3f_805_);
lean_inc(v_lean_x3f_804_);
lean_dec(v_a_803_);
v___x_813_ = lean_box(0);
v_isShared_814_ = v_isSharedCheck_819_;
goto v_resetjp_812_;
}
v_resetjp_812_:
{
lean_object* v___x_815_; lean_object* v___x_817_; 
v___x_815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_815_, 0, v_filePath_802_);
if (v_isShared_814_ == 0)
{
lean_ctor_set(v___x_813_, 5, v___x_815_);
v___x_817_ = v___x_813_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v_lean_x3f_804_);
lean_ctor_set(v_reuseFailAlloc_818_, 1, v_olean_x3f_805_);
lean_ctor_set(v_reuseFailAlloc_818_, 2, v_oleanServer_x3f_806_);
lean_ctor_set(v_reuseFailAlloc_818_, 3, v_oleanPrivate_x3f_807_);
lean_ctor_set(v_reuseFailAlloc_818_, 4, v_ilean_x3f_808_);
lean_ctor_set(v_reuseFailAlloc_818_, 5, v___x_815_);
lean_ctor_set(v_reuseFailAlloc_818_, 6, v_ir_x3f_809_);
lean_ctor_set(v_reuseFailAlloc_818_, 7, v_c_x3f_810_);
lean_ctor_set(v_reuseFailAlloc_818_, 8, v_bc_x3f_811_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__4(lean_object* v_filePath_821_, lean_object* v_a_822_){
_start:
{
lean_object* v_lean_x3f_823_; lean_object* v_olean_x3f_824_; lean_object* v_oleanPrivate_x3f_825_; lean_object* v_ilean_x3f_826_; lean_object* v_irSig_x3f_827_; lean_object* v_ir_x3f_828_; lean_object* v_c_x3f_829_; lean_object* v_bc_x3f_830_; lean_object* v___x_832_; uint8_t v_isShared_833_; uint8_t v_isSharedCheck_838_; 
v_lean_x3f_823_ = lean_ctor_get(v_a_822_, 0);
v_olean_x3f_824_ = lean_ctor_get(v_a_822_, 1);
v_oleanPrivate_x3f_825_ = lean_ctor_get(v_a_822_, 3);
v_ilean_x3f_826_ = lean_ctor_get(v_a_822_, 4);
v_irSig_x3f_827_ = lean_ctor_get(v_a_822_, 5);
v_ir_x3f_828_ = lean_ctor_get(v_a_822_, 6);
v_c_x3f_829_ = lean_ctor_get(v_a_822_, 7);
v_bc_x3f_830_ = lean_ctor_get(v_a_822_, 8);
v_isSharedCheck_838_ = !lean_is_exclusive(v_a_822_);
if (v_isSharedCheck_838_ == 0)
{
lean_object* v_unused_839_; 
v_unused_839_ = lean_ctor_get(v_a_822_, 2);
lean_dec(v_unused_839_);
v___x_832_ = v_a_822_;
v_isShared_833_ = v_isSharedCheck_838_;
goto v_resetjp_831_;
}
else
{
lean_inc(v_bc_x3f_830_);
lean_inc(v_c_x3f_829_);
lean_inc(v_ir_x3f_828_);
lean_inc(v_irSig_x3f_827_);
lean_inc(v_ilean_x3f_826_);
lean_inc(v_oleanPrivate_x3f_825_);
lean_inc(v_olean_x3f_824_);
lean_inc(v_lean_x3f_823_);
lean_dec(v_a_822_);
v___x_832_ = lean_box(0);
v_isShared_833_ = v_isSharedCheck_838_;
goto v_resetjp_831_;
}
v_resetjp_831_:
{
lean_object* v___x_834_; lean_object* v___x_836_; 
v___x_834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_834_, 0, v_filePath_821_);
if (v_isShared_833_ == 0)
{
lean_ctor_set(v___x_832_, 2, v___x_834_);
v___x_836_ = v___x_832_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v_lean_x3f_823_);
lean_ctor_set(v_reuseFailAlloc_837_, 1, v_olean_x3f_824_);
lean_ctor_set(v_reuseFailAlloc_837_, 2, v___x_834_);
lean_ctor_set(v_reuseFailAlloc_837_, 3, v_oleanPrivate_x3f_825_);
lean_ctor_set(v_reuseFailAlloc_837_, 4, v_ilean_x3f_826_);
lean_ctor_set(v_reuseFailAlloc_837_, 5, v_irSig_x3f_827_);
lean_ctor_set(v_reuseFailAlloc_837_, 6, v_ir_x3f_828_);
lean_ctor_set(v_reuseFailAlloc_837_, 7, v_c_x3f_829_);
lean_ctor_set(v_reuseFailAlloc_837_, 8, v_bc_x3f_830_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(lean_object* v_a_840_, lean_object* v_x_841_){
_start:
{
if (lean_obj_tag(v_x_841_) == 0)
{
uint8_t v___x_842_; 
v___x_842_ = 0;
return v___x_842_;
}
else
{
lean_object* v_key_843_; lean_object* v_tail_844_; uint8_t v___x_845_; 
v_key_843_ = lean_ctor_get(v_x_841_, 0);
v_tail_844_ = lean_ctor_get(v_x_841_, 2);
v___x_845_ = lean_string_dec_eq(v_key_843_, v_a_840_);
if (v___x_845_ == 0)
{
v_x_841_ = v_tail_844_;
goto _start;
}
else
{
return v___x_845_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg___boxed(lean_object* v_a_847_, lean_object* v_x_848_){
_start:
{
uint8_t v_res_849_; lean_object* v_r_850_; 
v_res_849_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_847_, v_x_848_);
lean_dec(v_x_848_);
lean_dec_ref(v_a_847_);
v_r_850_ = lean_box(v_res_849_);
return v_r_850_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(lean_object* v_m_851_, lean_object* v_a_852_){
_start:
{
lean_object* v_buckets_853_; lean_object* v___x_854_; uint64_t v___x_855_; uint64_t v___x_856_; uint64_t v___x_857_; uint64_t v_fold_858_; uint64_t v___x_859_; uint64_t v___x_860_; uint64_t v___x_861_; size_t v___x_862_; size_t v___x_863_; size_t v___x_864_; size_t v___x_865_; size_t v___x_866_; lean_object* v___x_867_; uint8_t v___x_868_; 
v_buckets_853_ = lean_ctor_get(v_m_851_, 1);
v___x_854_ = lean_array_get_size(v_buckets_853_);
v___x_855_ = lean_string_hash(v_a_852_);
v___x_856_ = 32ULL;
v___x_857_ = lean_uint64_shift_right(v___x_855_, v___x_856_);
v_fold_858_ = lean_uint64_xor(v___x_855_, v___x_857_);
v___x_859_ = 16ULL;
v___x_860_ = lean_uint64_shift_right(v_fold_858_, v___x_859_);
v___x_861_ = lean_uint64_xor(v_fold_858_, v___x_860_);
v___x_862_ = lean_uint64_to_usize(v___x_861_);
v___x_863_ = lean_usize_of_nat(v___x_854_);
v___x_864_ = ((size_t)1ULL);
v___x_865_ = lean_usize_sub(v___x_863_, v___x_864_);
v___x_866_ = lean_usize_land(v___x_862_, v___x_865_);
v___x_867_ = lean_array_uget_borrowed(v_buckets_853_, v___x_866_);
v___x_868_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_852_, v___x_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg___boxed(lean_object* v_m_869_, lean_object* v_a_870_){
_start:
{
uint8_t v_res_871_; lean_object* v_r_872_; 
v_res_871_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_m_869_, v_a_870_);
lean_dec_ref(v_a_870_);
lean_dec_ref(v_m_869_);
v_r_872_ = lean_box(v_res_871_);
return v_r_872_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(lean_object* v_a_873_, lean_object* v_fallback_874_, lean_object* v_x_875_){
_start:
{
if (lean_obj_tag(v_x_875_) == 0)
{
lean_inc(v_fallback_874_);
return v_fallback_874_;
}
else
{
lean_object* v_key_876_; lean_object* v_value_877_; lean_object* v_tail_878_; uint8_t v___x_879_; 
v_key_876_ = lean_ctor_get(v_x_875_, 0);
v_value_877_ = lean_ctor_get(v_x_875_, 1);
v_tail_878_ = lean_ctor_get(v_x_875_, 2);
v___x_879_ = lean_string_dec_eq(v_key_876_, v_a_873_);
if (v___x_879_ == 0)
{
v_x_875_ = v_tail_878_;
goto _start;
}
else
{
lean_inc(v_value_877_);
return v_value_877_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg___boxed(lean_object* v_a_881_, lean_object* v_fallback_882_, lean_object* v_x_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_881_, v_fallback_882_, v_x_883_);
lean_dec(v_x_883_);
lean_dec(v_fallback_882_);
lean_dec_ref(v_a_881_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(lean_object* v_m_885_, lean_object* v_a_886_, lean_object* v_fallback_887_){
_start:
{
lean_object* v_buckets_888_; lean_object* v___x_889_; uint64_t v___x_890_; uint64_t v___x_891_; uint64_t v___x_892_; uint64_t v_fold_893_; uint64_t v___x_894_; uint64_t v___x_895_; uint64_t v___x_896_; size_t v___x_897_; size_t v___x_898_; size_t v___x_899_; size_t v___x_900_; size_t v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
v_buckets_888_ = lean_ctor_get(v_m_885_, 1);
v___x_889_ = lean_array_get_size(v_buckets_888_);
v___x_890_ = lean_string_hash(v_a_886_);
v___x_891_ = 32ULL;
v___x_892_ = lean_uint64_shift_right(v___x_890_, v___x_891_);
v_fold_893_ = lean_uint64_xor(v___x_890_, v___x_892_);
v___x_894_ = 16ULL;
v___x_895_ = lean_uint64_shift_right(v_fold_893_, v___x_894_);
v___x_896_ = lean_uint64_xor(v_fold_893_, v___x_895_);
v___x_897_ = lean_uint64_to_usize(v___x_896_);
v___x_898_ = lean_usize_of_nat(v___x_889_);
v___x_899_ = ((size_t)1ULL);
v___x_900_ = lean_usize_sub(v___x_898_, v___x_899_);
v___x_901_ = lean_usize_land(v___x_897_, v___x_900_);
v___x_902_ = lean_array_uget_borrowed(v_buckets_888_, v___x_901_);
v___x_903_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_886_, v_fallback_887_, v___x_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg___boxed(lean_object* v_m_904_, lean_object* v_a_905_, lean_object* v_fallback_906_){
_start:
{
lean_object* v_res_907_; 
v_res_907_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_m_904_, v_a_905_, v_fallback_906_);
lean_dec(v_fallback_906_);
lean_dec_ref(v_a_905_);
lean_dec_ref(v_m_904_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__2(lean_object* v_filePath_908_, lean_object* v_a_909_){
_start:
{
lean_object* v_lean_x3f_910_; lean_object* v_olean_x3f_911_; lean_object* v_oleanServer_x3f_912_; lean_object* v_oleanPrivate_x3f_913_; lean_object* v_ilean_x3f_914_; lean_object* v_irSig_x3f_915_; lean_object* v_c_x3f_916_; lean_object* v_bc_x3f_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_925_; 
v_lean_x3f_910_ = lean_ctor_get(v_a_909_, 0);
v_olean_x3f_911_ = lean_ctor_get(v_a_909_, 1);
v_oleanServer_x3f_912_ = lean_ctor_get(v_a_909_, 2);
v_oleanPrivate_x3f_913_ = lean_ctor_get(v_a_909_, 3);
v_ilean_x3f_914_ = lean_ctor_get(v_a_909_, 4);
v_irSig_x3f_915_ = lean_ctor_get(v_a_909_, 5);
v_c_x3f_916_ = lean_ctor_get(v_a_909_, 7);
v_bc_x3f_917_ = lean_ctor_get(v_a_909_, 8);
v_isSharedCheck_925_ = !lean_is_exclusive(v_a_909_);
if (v_isSharedCheck_925_ == 0)
{
lean_object* v_unused_926_; 
v_unused_926_ = lean_ctor_get(v_a_909_, 6);
lean_dec(v_unused_926_);
v___x_919_ = v_a_909_;
v_isShared_920_ = v_isSharedCheck_925_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_bc_x3f_917_);
lean_inc(v_c_x3f_916_);
lean_inc(v_irSig_x3f_915_);
lean_inc(v_ilean_x3f_914_);
lean_inc(v_oleanPrivate_x3f_913_);
lean_inc(v_oleanServer_x3f_912_);
lean_inc(v_olean_x3f_911_);
lean_inc(v_lean_x3f_910_);
lean_dec(v_a_909_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_925_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
lean_object* v___x_921_; lean_object* v___x_923_; 
v___x_921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_921_, 0, v_filePath_908_);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 6, v___x_921_);
v___x_923_ = v___x_919_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v_lean_x3f_910_);
lean_ctor_set(v_reuseFailAlloc_924_, 1, v_olean_x3f_911_);
lean_ctor_set(v_reuseFailAlloc_924_, 2, v_oleanServer_x3f_912_);
lean_ctor_set(v_reuseFailAlloc_924_, 3, v_oleanPrivate_x3f_913_);
lean_ctor_set(v_reuseFailAlloc_924_, 4, v_ilean_x3f_914_);
lean_ctor_set(v_reuseFailAlloc_924_, 5, v_irSig_x3f_915_);
lean_ctor_set(v_reuseFailAlloc_924_, 6, v___x_921_);
lean_ctor_set(v_reuseFailAlloc_924_, 7, v_c_x3f_916_);
lean_ctor_set(v_reuseFailAlloc_924_, 8, v_bc_x3f_917_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
return v___x_923_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__0(lean_object* v_filePath_927_, lean_object* v_a_928_){
_start:
{
lean_object* v_lean_x3f_929_; lean_object* v_oleanServer_x3f_930_; lean_object* v_oleanPrivate_x3f_931_; lean_object* v_ilean_x3f_932_; lean_object* v_irSig_x3f_933_; lean_object* v_ir_x3f_934_; lean_object* v_c_x3f_935_; lean_object* v_bc_x3f_936_; lean_object* v___x_938_; uint8_t v_isShared_939_; uint8_t v_isSharedCheck_944_; 
v_lean_x3f_929_ = lean_ctor_get(v_a_928_, 0);
v_oleanServer_x3f_930_ = lean_ctor_get(v_a_928_, 2);
v_oleanPrivate_x3f_931_ = lean_ctor_get(v_a_928_, 3);
v_ilean_x3f_932_ = lean_ctor_get(v_a_928_, 4);
v_irSig_x3f_933_ = lean_ctor_get(v_a_928_, 5);
v_ir_x3f_934_ = lean_ctor_get(v_a_928_, 6);
v_c_x3f_935_ = lean_ctor_get(v_a_928_, 7);
v_bc_x3f_936_ = lean_ctor_get(v_a_928_, 8);
v_isSharedCheck_944_ = !lean_is_exclusive(v_a_928_);
if (v_isSharedCheck_944_ == 0)
{
lean_object* v_unused_945_; 
v_unused_945_ = lean_ctor_get(v_a_928_, 1);
lean_dec(v_unused_945_);
v___x_938_ = v_a_928_;
v_isShared_939_ = v_isSharedCheck_944_;
goto v_resetjp_937_;
}
else
{
lean_inc(v_bc_x3f_936_);
lean_inc(v_c_x3f_935_);
lean_inc(v_ir_x3f_934_);
lean_inc(v_irSig_x3f_933_);
lean_inc(v_ilean_x3f_932_);
lean_inc(v_oleanPrivate_x3f_931_);
lean_inc(v_oleanServer_x3f_930_);
lean_inc(v_lean_x3f_929_);
lean_dec(v_a_928_);
v___x_938_ = lean_box(0);
v_isShared_939_ = v_isSharedCheck_944_;
goto v_resetjp_937_;
}
v_resetjp_937_:
{
lean_object* v___x_940_; lean_object* v___x_942_; 
v___x_940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_940_, 0, v_filePath_927_);
if (v_isShared_939_ == 0)
{
lean_ctor_set(v___x_938_, 1, v___x_940_);
v___x_942_ = v___x_938_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_943_; 
v_reuseFailAlloc_943_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_943_, 0, v_lean_x3f_929_);
lean_ctor_set(v_reuseFailAlloc_943_, 1, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_943_, 2, v_oleanServer_x3f_930_);
lean_ctor_set(v_reuseFailAlloc_943_, 3, v_oleanPrivate_x3f_931_);
lean_ctor_set(v_reuseFailAlloc_943_, 4, v_ilean_x3f_932_);
lean_ctor_set(v_reuseFailAlloc_943_, 5, v_irSig_x3f_933_);
lean_ctor_set(v_reuseFailAlloc_943_, 6, v_ir_x3f_934_);
lean_ctor_set(v_reuseFailAlloc_943_, 7, v_c_x3f_935_);
lean_ctor_set(v_reuseFailAlloc_943_, 8, v_bc_x3f_936_);
v___x_942_ = v_reuseFailAlloc_943_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
return v___x_942_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(lean_object* v_a_946_, lean_object* v_b_947_, lean_object* v_x_948_){
_start:
{
if (lean_obj_tag(v_x_948_) == 0)
{
lean_dec(v_b_947_);
lean_dec_ref(v_a_946_);
return v_x_948_;
}
else
{
lean_object* v_key_949_; lean_object* v_value_950_; lean_object* v_tail_951_; lean_object* v___x_953_; uint8_t v_isShared_954_; uint8_t v_isSharedCheck_963_; 
v_key_949_ = lean_ctor_get(v_x_948_, 0);
v_value_950_ = lean_ctor_get(v_x_948_, 1);
v_tail_951_ = lean_ctor_get(v_x_948_, 2);
v_isSharedCheck_963_ = !lean_is_exclusive(v_x_948_);
if (v_isSharedCheck_963_ == 0)
{
v___x_953_ = v_x_948_;
v_isShared_954_ = v_isSharedCheck_963_;
goto v_resetjp_952_;
}
else
{
lean_inc(v_tail_951_);
lean_inc(v_value_950_);
lean_inc(v_key_949_);
lean_dec(v_x_948_);
v___x_953_ = lean_box(0);
v_isShared_954_ = v_isSharedCheck_963_;
goto v_resetjp_952_;
}
v_resetjp_952_:
{
uint8_t v___x_955_; 
v___x_955_ = lean_string_dec_eq(v_key_949_, v_a_946_);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; lean_object* v___x_958_; 
v___x_956_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_946_, v_b_947_, v_tail_951_);
if (v_isShared_954_ == 0)
{
lean_ctor_set(v___x_953_, 2, v___x_956_);
v___x_958_ = v___x_953_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_key_949_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v_value_950_);
lean_ctor_set(v_reuseFailAlloc_959_, 2, v___x_956_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
return v___x_958_;
}
}
else
{
lean_object* v___x_961_; 
lean_dec(v_value_950_);
lean_dec(v_key_949_);
if (v_isShared_954_ == 0)
{
lean_ctor_set(v___x_953_, 1, v_b_947_);
lean_ctor_set(v___x_953_, 0, v_a_946_);
v___x_961_ = v___x_953_;
goto v_reusejp_960_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v_a_946_);
lean_ctor_set(v_reuseFailAlloc_962_, 1, v_b_947_);
lean_ctor_set(v_reuseFailAlloc_962_, 2, v_tail_951_);
v___x_961_ = v_reuseFailAlloc_962_;
goto v_reusejp_960_;
}
v_reusejp_960_:
{
return v___x_961_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(lean_object* v_x_964_, lean_object* v_x_965_){
_start:
{
if (lean_obj_tag(v_x_965_) == 0)
{
return v_x_964_;
}
else
{
lean_object* v_key_966_; lean_object* v_value_967_; lean_object* v_tail_968_; lean_object* v___x_970_; uint8_t v_isShared_971_; uint8_t v_isSharedCheck_991_; 
v_key_966_ = lean_ctor_get(v_x_965_, 0);
v_value_967_ = lean_ctor_get(v_x_965_, 1);
v_tail_968_ = lean_ctor_get(v_x_965_, 2);
v_isSharedCheck_991_ = !lean_is_exclusive(v_x_965_);
if (v_isSharedCheck_991_ == 0)
{
v___x_970_ = v_x_965_;
v_isShared_971_ = v_isSharedCheck_991_;
goto v_resetjp_969_;
}
else
{
lean_inc(v_tail_968_);
lean_inc(v_value_967_);
lean_inc(v_key_966_);
lean_dec(v_x_965_);
v___x_970_ = lean_box(0);
v_isShared_971_ = v_isSharedCheck_991_;
goto v_resetjp_969_;
}
v_resetjp_969_:
{
lean_object* v___x_972_; uint64_t v___x_973_; uint64_t v___x_974_; uint64_t v___x_975_; uint64_t v_fold_976_; uint64_t v___x_977_; uint64_t v___x_978_; uint64_t v___x_979_; size_t v___x_980_; size_t v___x_981_; size_t v___x_982_; size_t v___x_983_; size_t v___x_984_; lean_object* v___x_985_; lean_object* v___x_987_; 
v___x_972_ = lean_array_get_size(v_x_964_);
v___x_973_ = lean_string_hash(v_key_966_);
v___x_974_ = 32ULL;
v___x_975_ = lean_uint64_shift_right(v___x_973_, v___x_974_);
v_fold_976_ = lean_uint64_xor(v___x_973_, v___x_975_);
v___x_977_ = 16ULL;
v___x_978_ = lean_uint64_shift_right(v_fold_976_, v___x_977_);
v___x_979_ = lean_uint64_xor(v_fold_976_, v___x_978_);
v___x_980_ = lean_uint64_to_usize(v___x_979_);
v___x_981_ = lean_usize_of_nat(v___x_972_);
v___x_982_ = ((size_t)1ULL);
v___x_983_ = lean_usize_sub(v___x_981_, v___x_982_);
v___x_984_ = lean_usize_land(v___x_980_, v___x_983_);
v___x_985_ = lean_array_uget_borrowed(v_x_964_, v___x_984_);
lean_inc(v___x_985_);
if (v_isShared_971_ == 0)
{
lean_ctor_set(v___x_970_, 2, v___x_985_);
v___x_987_ = v___x_970_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_key_966_);
lean_ctor_set(v_reuseFailAlloc_990_, 1, v_value_967_);
lean_ctor_set(v_reuseFailAlloc_990_, 2, v___x_985_);
v___x_987_ = v_reuseFailAlloc_990_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
lean_object* v___x_988_; 
v___x_988_ = lean_array_uset(v_x_964_, v___x_984_, v___x_987_);
v_x_964_ = v___x_988_;
v_x_965_ = v_tail_968_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(lean_object* v_i_992_, lean_object* v_source_993_, lean_object* v_target_994_){
_start:
{
lean_object* v___x_995_; uint8_t v___x_996_; 
v___x_995_ = lean_array_get_size(v_source_993_);
v___x_996_ = lean_nat_dec_lt(v_i_992_, v___x_995_);
if (v___x_996_ == 0)
{
lean_dec_ref(v_source_993_);
lean_dec(v_i_992_);
return v_target_994_;
}
else
{
lean_object* v_es_997_; lean_object* v___x_998_; lean_object* v_source_999_; lean_object* v_target_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; 
v_es_997_ = lean_array_fget(v_source_993_, v_i_992_);
v___x_998_ = lean_box(0);
v_source_999_ = lean_array_fset(v_source_993_, v_i_992_, v___x_998_);
v_target_1000_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_target_994_, v_es_997_);
v___x_1001_ = lean_unsigned_to_nat(1u);
v___x_1002_ = lean_nat_add(v_i_992_, v___x_1001_);
lean_dec(v_i_992_);
v_i_992_ = v___x_1002_;
v_source_993_ = v_source_999_;
v_target_994_ = v_target_1000_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(lean_object* v_data_1004_){
_start:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v_nbuckets_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v___x_1005_ = lean_array_get_size(v_data_1004_);
v___x_1006_ = lean_unsigned_to_nat(2u);
v_nbuckets_1007_ = lean_nat_mul(v___x_1005_, v___x_1006_);
v___x_1008_ = lean_unsigned_to_nat(0u);
v___x_1009_ = lean_box(0);
v___x_1010_ = lean_mk_array(v_nbuckets_1007_, v___x_1009_);
v___x_1011_ = lean_array_propagate_mark(v_data_1004_, v___x_1010_);
v___x_1012_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(v___x_1008_, v_data_1004_, v___x_1011_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(lean_object* v_m_1013_, lean_object* v_a_1014_, lean_object* v_b_1015_){
_start:
{
lean_object* v_size_1016_; lean_object* v_buckets_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1060_; 
v_size_1016_ = lean_ctor_get(v_m_1013_, 0);
v_buckets_1017_ = lean_ctor_get(v_m_1013_, 1);
v_isSharedCheck_1060_ = !lean_is_exclusive(v_m_1013_);
if (v_isSharedCheck_1060_ == 0)
{
v___x_1019_ = v_m_1013_;
v_isShared_1020_ = v_isSharedCheck_1060_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_buckets_1017_);
lean_inc(v_size_1016_);
lean_dec(v_m_1013_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1060_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v___x_1021_; uint64_t v___x_1022_; uint64_t v___x_1023_; uint64_t v___x_1024_; uint64_t v_fold_1025_; uint64_t v___x_1026_; uint64_t v___x_1027_; uint64_t v___x_1028_; size_t v___x_1029_; size_t v___x_1030_; size_t v___x_1031_; size_t v___x_1032_; size_t v___x_1033_; lean_object* v_bkt_1034_; uint8_t v___x_1035_; 
v___x_1021_ = lean_array_get_size(v_buckets_1017_);
v___x_1022_ = lean_string_hash(v_a_1014_);
v___x_1023_ = 32ULL;
v___x_1024_ = lean_uint64_shift_right(v___x_1022_, v___x_1023_);
v_fold_1025_ = lean_uint64_xor(v___x_1022_, v___x_1024_);
v___x_1026_ = 16ULL;
v___x_1027_ = lean_uint64_shift_right(v_fold_1025_, v___x_1026_);
v___x_1028_ = lean_uint64_xor(v_fold_1025_, v___x_1027_);
v___x_1029_ = lean_uint64_to_usize(v___x_1028_);
v___x_1030_ = lean_usize_of_nat(v___x_1021_);
v___x_1031_ = ((size_t)1ULL);
v___x_1032_ = lean_usize_sub(v___x_1030_, v___x_1031_);
v___x_1033_ = lean_usize_land(v___x_1029_, v___x_1032_);
v_bkt_1034_ = lean_array_uget_borrowed(v_buckets_1017_, v___x_1033_);
v___x_1035_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_1014_, v_bkt_1034_);
if (v___x_1035_ == 0)
{
lean_object* v___x_1036_; lean_object* v_size_x27_1037_; lean_object* v___x_1038_; lean_object* v_buckets_x27_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; uint8_t v___x_1045_; 
v___x_1036_ = lean_unsigned_to_nat(1u);
v_size_x27_1037_ = lean_nat_add(v_size_1016_, v___x_1036_);
lean_dec(v_size_1016_);
lean_inc(v_bkt_1034_);
v___x_1038_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1038_, 0, v_a_1014_);
lean_ctor_set(v___x_1038_, 1, v_b_1015_);
lean_ctor_set(v___x_1038_, 2, v_bkt_1034_);
v_buckets_x27_1039_ = lean_array_uset(v_buckets_1017_, v___x_1033_, v___x_1038_);
v___x_1040_ = lean_unsigned_to_nat(4u);
v___x_1041_ = lean_nat_mul(v_size_x27_1037_, v___x_1040_);
v___x_1042_ = lean_unsigned_to_nat(3u);
v___x_1043_ = lean_nat_div(v___x_1041_, v___x_1042_);
lean_dec(v___x_1041_);
v___x_1044_ = lean_array_get_size(v_buckets_x27_1039_);
v___x_1045_ = lean_nat_dec_le(v___x_1043_, v___x_1044_);
lean_dec(v___x_1043_);
if (v___x_1045_ == 0)
{
lean_object* v_val_1046_; lean_object* v___x_1048_; 
v_val_1046_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(v_buckets_x27_1039_);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 1, v_val_1046_);
lean_ctor_set(v___x_1019_, 0, v_size_x27_1037_);
v___x_1048_ = v___x_1019_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v_size_x27_1037_);
lean_ctor_set(v_reuseFailAlloc_1049_, 1, v_val_1046_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
else
{
lean_object* v___x_1051_; 
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 1, v_buckets_x27_1039_);
lean_ctor_set(v___x_1019_, 0, v_size_x27_1037_);
v___x_1051_ = v___x_1019_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v_size_x27_1037_);
lean_ctor_set(v_reuseFailAlloc_1052_, 1, v_buckets_x27_1039_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
}
}
}
else
{
lean_object* v___x_1053_; lean_object* v_buckets_x27_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1058_; 
lean_inc(v_bkt_1034_);
v___x_1053_ = lean_box(0);
v_buckets_x27_1054_ = lean_array_uset(v_buckets_1017_, v___x_1033_, v___x_1053_);
v___x_1055_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_1014_, v_b_1015_, v_bkt_1034_);
v___x_1056_ = lean_array_uset(v_buckets_x27_1054_, v___x_1033_, v___x_1055_);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 1, v___x_1056_);
v___x_1058_ = v___x_1019_;
goto v_reusejp_1057_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v_size_1016_);
lean_ctor_set(v_reuseFailAlloc_1059_, 1, v___x_1056_);
v___x_1058_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1057_;
}
v_reusejp_1057_:
{
return v___x_1058_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(lean_object* v_as_1069_, size_t v_sz_1070_, size_t v_i_1071_, lean_object* v_b_1072_){
_start:
{
uint8_t v___x_1073_; 
v___x_1073_ = lean_usize_dec_lt(v_i_1071_, v_sz_1070_);
if (v___x_1073_ == 0)
{
return v_b_1072_;
}
else
{
lean_object* v_fst_1074_; lean_object* v_snd_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1125_; 
v_fst_1074_ = lean_ctor_get(v_b_1072_, 0);
v_snd_1075_ = lean_ctor_get(v_b_1072_, 1);
v_isSharedCheck_1125_ = !lean_is_exclusive(v_b_1072_);
if (v_isSharedCheck_1125_ == 0)
{
v___x_1077_ = v_b_1072_;
v_isShared_1078_ = v_isSharedCheck_1125_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_snd_1075_);
lean_inc(v_fst_1074_);
lean_dec(v_b_1072_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1125_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
lean_object* v___y_1080_; lean_object* v___y_1081_; lean_object* v_order_1082_; lean_object* v_fst_1094_; lean_object* v_snd_1095_; lean_object* v_a_1098_; lean_object* v_filePath_1099_; lean_object* v___f_1100_; lean_object* v___x_1101_; 
v_a_1098_ = lean_array_uget_borrowed(v_as_1069_, v_i_1071_);
v_filePath_1099_ = lean_ctor_get(v_a_1098_, 0);
lean_inc_ref_n(v_filePath_1099_, 2);
v___f_1100_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__0), 2, 1);
lean_closure_set(v___f_1100_, 0, v_filePath_1099_);
v___x_1101_ = l_System_FilePath_extension(v_filePath_1099_);
if (lean_obj_tag(v___x_1101_) == 1)
{
lean_object* v_val_1102_; lean_object* v___x_1103_; uint8_t v___x_1104_; 
v_val_1102_ = lean_ctor_get(v___x_1101_, 0);
lean_inc(v_val_1102_);
lean_dec_ref_known(v___x_1101_, 1);
v___x_1103_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__1));
v___x_1104_ = lean_string_dec_eq(v_val_1102_, v___x_1103_);
if (v___x_1104_ == 0)
{
lean_object* v___x_1105_; uint8_t v___x_1106_; 
v___x_1105_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__2));
v___x_1106_ = lean_string_dec_eq(v_val_1102_, v___x_1105_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; uint8_t v___x_1108_; 
v___x_1107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3));
v___x_1108_ = lean_string_dec_eq(v_val_1102_, v___x_1107_);
if (v___x_1108_ == 0)
{
lean_object* v___x_1109_; uint8_t v___x_1110_; 
v___x_1109_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__4));
v___x_1110_ = lean_string_dec_eq(v_val_1102_, v___x_1109_);
lean_dec(v_val_1102_);
if (v___x_1110_ == 0)
{
lean_inc_ref(v_filePath_1099_);
v_fst_1094_ = v_filePath_1099_;
v_snd_1095_ = v___f_1100_;
goto v___jp_1093_;
}
else
{
lean_object* v___f_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; 
lean_dec_ref(v___f_1100_);
lean_inc_ref_n(v_filePath_1099_, 2);
v___f_1111_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__1), 2, 1);
lean_closure_set(v___f_1111_, 0, v_filePath_1099_);
v___x_1112_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_1113_ = l_System_FilePath_withExtension(v_filePath_1099_, v___x_1112_);
v___x_1114_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6));
v___x_1115_ = l_System_FilePath_withExtension(v___x_1113_, v___x_1114_);
v_fst_1094_ = v___x_1115_;
v_snd_1095_ = v___f_1111_;
goto v___jp_1093_;
}
}
else
{
lean_object* v___f_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; 
lean_dec(v_val_1102_);
lean_dec_ref(v___f_1100_);
lean_inc_ref_n(v_filePath_1099_, 2);
v___f_1116_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__2), 2, 1);
lean_closure_set(v___f_1116_, 0, v_filePath_1099_);
v___x_1117_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6));
v___x_1118_ = l_System_FilePath_withExtension(v_filePath_1099_, v___x_1117_);
v_fst_1094_ = v___x_1118_;
v_snd_1095_ = v___f_1116_;
goto v___jp_1093_;
}
}
else
{
lean_object* v___f_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; 
lean_dec(v_val_1102_);
lean_dec_ref(v___f_1100_);
lean_inc_ref_n(v_filePath_1099_, 2);
v___f_1119_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__3), 2, 1);
lean_closure_set(v___f_1119_, 0, v_filePath_1099_);
v___x_1120_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_1121_ = l_System_FilePath_withExtension(v_filePath_1099_, v___x_1120_);
v_fst_1094_ = v___x_1121_;
v_snd_1095_ = v___f_1119_;
goto v___jp_1093_;
}
}
else
{
lean_object* v___f_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; 
lean_dec(v_val_1102_);
lean_dec_ref(v___f_1100_);
lean_inc_ref_n(v_filePath_1099_, 2);
v___f_1122_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___lam__4), 2, 1);
lean_closure_set(v___f_1122_, 0, v_filePath_1099_);
v___x_1123_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_1124_ = l_System_FilePath_withExtension(v_filePath_1099_, v___x_1123_);
v_fst_1094_ = v___x_1124_;
v_snd_1095_ = v___f_1122_;
goto v___jp_1093_;
}
}
else
{
lean_dec(v___x_1101_);
lean_inc_ref(v_filePath_1099_);
v_fst_1094_ = v_filePath_1099_;
v_snd_1095_ = v___f_1100_;
goto v___jp_1093_;
}
v___jp_1079_:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1088_; 
v___x_1083_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__0));
v___x_1084_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_snd_1075_, v___y_1081_, v___x_1083_);
v___x_1085_ = lean_apply_1(v___y_1080_, v___x_1084_);
v___x_1086_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(v_snd_1075_, v___y_1081_, v___x_1085_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set(v___x_1077_, 1, v___x_1086_);
lean_ctor_set(v___x_1077_, 0, v_order_1082_);
v___x_1088_ = v___x_1077_;
goto v_reusejp_1087_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v_order_1082_);
lean_ctor_set(v_reuseFailAlloc_1092_, 1, v___x_1086_);
v___x_1088_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1087_;
}
v_reusejp_1087_:
{
size_t v___x_1089_; size_t v___x_1090_; 
v___x_1089_ = ((size_t)1ULL);
v___x_1090_ = lean_usize_add(v_i_1071_, v___x_1089_);
v_i_1071_ = v___x_1090_;
v_b_1072_ = v___x_1088_;
goto _start;
}
}
v___jp_1093_:
{
uint8_t v___x_1096_; 
v___x_1096_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_snd_1075_, v_fst_1094_);
if (v___x_1096_ == 0)
{
lean_object* v___x_1097_; 
lean_inc_ref(v_fst_1094_);
v___x_1097_ = lean_array_push(v_fst_1074_, v_fst_1094_);
v___y_1080_ = v_snd_1095_;
v___y_1081_ = v_fst_1094_;
v_order_1082_ = v___x_1097_;
goto v___jp_1079_;
}
else
{
v___y_1080_ = v_snd_1095_;
v___y_1081_ = v_fst_1094_;
v_order_1082_ = v_fst_1074_;
goto v___jp_1079_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___boxed(lean_object* v_as_1126_, lean_object* v_sz_1127_, lean_object* v_i_1128_, lean_object* v_b_1129_){
_start:
{
size_t v_sz_boxed_1130_; size_t v_i_boxed_1131_; lean_object* v_res_1132_; 
v_sz_boxed_1130_ = lean_unbox_usize(v_sz_1127_);
lean_dec(v_sz_1127_);
v_i_boxed_1131_ = lean_unbox_usize(v_i_1128_);
lean_dec(v_i_1128_);
v_res_1132_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(v_as_1126_, v_sz_boxed_1130_, v_i_boxed_1131_, v_b_1129_);
lean_dec_ref(v_as_1126_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(lean_object* v_msg_1133_){
_start:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_1135_ = lean_panic_fn_borrowed(v___x_1134_, v_msg_1133_);
return v___x_1135_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3(void){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___x_1139_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2));
v___x_1140_ = lean_unsigned_to_nat(11u);
v___x_1141_ = lean_unsigned_to_nat(163u);
v___x_1142_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1));
v___x_1143_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0));
v___x_1144_ = l_mkPanicMessageWithDecl(v___x_1143_, v___x_1142_, v___x_1141_, v___x_1140_, v___x_1139_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(lean_object* v_a_1145_, lean_object* v_x_1146_){
_start:
{
if (lean_obj_tag(v_x_1146_) == 0)
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3);
v___x_1148_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(v___x_1147_);
return v___x_1148_;
}
else
{
lean_object* v_key_1149_; lean_object* v_value_1150_; lean_object* v_tail_1151_; uint8_t v___x_1152_; 
v_key_1149_ = lean_ctor_get(v_x_1146_, 0);
v_value_1150_ = lean_ctor_get(v_x_1146_, 1);
v_tail_1151_ = lean_ctor_get(v_x_1146_, 2);
v___x_1152_ = lean_string_dec_eq(v_key_1149_, v_a_1145_);
if (v___x_1152_ == 0)
{
v_x_1146_ = v_tail_1151_;
goto _start;
}
else
{
lean_inc(v_value_1150_);
return v_value_1150_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___boxed(lean_object* v_a_1154_, lean_object* v_x_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(v_a_1154_, v_x_1155_);
lean_dec(v_x_1155_);
lean_dec_ref(v_a_1154_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(lean_object* v_m_1157_, lean_object* v_a_1158_){
_start:
{
lean_object* v_buckets_1159_; lean_object* v___x_1160_; uint64_t v___x_1161_; uint64_t v___x_1162_; uint64_t v___x_1163_; uint64_t v_fold_1164_; uint64_t v___x_1165_; uint64_t v___x_1166_; uint64_t v___x_1167_; size_t v___x_1168_; size_t v___x_1169_; size_t v___x_1170_; size_t v___x_1171_; size_t v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; 
v_buckets_1159_ = lean_ctor_get(v_m_1157_, 1);
v___x_1160_ = lean_array_get_size(v_buckets_1159_);
v___x_1161_ = lean_string_hash(v_a_1158_);
v___x_1162_ = 32ULL;
v___x_1163_ = lean_uint64_shift_right(v___x_1161_, v___x_1162_);
v_fold_1164_ = lean_uint64_xor(v___x_1161_, v___x_1163_);
v___x_1165_ = 16ULL;
v___x_1166_ = lean_uint64_shift_right(v_fold_1164_, v___x_1165_);
v___x_1167_ = lean_uint64_xor(v_fold_1164_, v___x_1166_);
v___x_1168_ = lean_uint64_to_usize(v___x_1167_);
v___x_1169_ = lean_usize_of_nat(v___x_1160_);
v___x_1170_ = ((size_t)1ULL);
v___x_1171_ = lean_usize_sub(v___x_1169_, v___x_1170_);
v___x_1172_ = lean_usize_land(v___x_1168_, v___x_1171_);
v___x_1173_ = lean_array_uget_borrowed(v_buckets_1159_, v___x_1172_);
v___x_1174_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(v_a_1158_, v___x_1173_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4___boxed(lean_object* v_m_1175_, lean_object* v_a_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(v_m_1175_, v_a_1176_);
lean_dec_ref(v_a_1176_);
lean_dec_ref(v_m_1175_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(lean_object* v___x_1178_, size_t v_sz_1179_, size_t v_i_1180_, lean_object* v_bs_1181_){
_start:
{
uint8_t v___x_1182_; 
v___x_1182_ = lean_usize_dec_lt(v_i_1180_, v_sz_1179_);
if (v___x_1182_ == 0)
{
return v_bs_1181_;
}
else
{
lean_object* v_v_1183_; lean_object* v___x_1184_; lean_object* v_bs_x27_1185_; lean_object* v___x_1186_; size_t v___x_1187_; size_t v___x_1188_; lean_object* v___x_1189_; 
v_v_1183_ = lean_array_uget(v_bs_1181_, v_i_1180_);
v___x_1184_ = lean_unsigned_to_nat(0u);
v_bs_x27_1185_ = lean_array_uset(v_bs_1181_, v_i_1180_, v___x_1184_);
v___x_1186_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(v___x_1178_, v_v_1183_);
lean_dec(v_v_1183_);
v___x_1187_ = ((size_t)1ULL);
v___x_1188_ = lean_usize_add(v_i_1180_, v___x_1187_);
v___x_1189_ = lean_array_uset(v_bs_x27_1185_, v_i_1180_, v___x_1186_);
v_i_1180_ = v___x_1188_;
v_bs_1181_ = v___x_1189_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5___boxed(lean_object* v___x_1191_, lean_object* v_sz_1192_, lean_object* v_i_1193_, lean_object* v_bs_1194_){
_start:
{
size_t v_sz_boxed_1195_; size_t v_i_boxed_1196_; lean_object* v_res_1197_; 
v_sz_boxed_1195_ = lean_unbox_usize(v_sz_1192_);
lean_dec(v_sz_1192_);
v_i_boxed_1196_ = lean_unbox_usize(v_i_1193_);
lean_dec(v_i_1193_);
v_res_1197_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(v___x_1191_, v_sz_boxed_1195_, v_i_boxed_1196_, v_bs_1194_);
lean_dec_ref(v___x_1191_);
return v_res_1197_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1(void){
_start:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1200_ = lean_box(0);
v___x_1201_ = lean_unsigned_to_nat(16u);
v___x_1202_ = lean_mk_array(v___x_1201_, v___x_1200_);
return v___x_1202_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2(void){
_start:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v_byBase_1205_; 
v___x_1203_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1);
v___x_1204_ = lean_unsigned_to_nat(0u);
v_byBase_1205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_byBase_1205_, 0, v___x_1204_);
lean_ctor_set(v_byBase_1205_, 1, v___x_1203_);
return v_byBase_1205_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3(void){
_start:
{
lean_object* v_byBase_1206_; lean_object* v_order_1207_; lean_object* v___x_1208_; 
v_byBase_1206_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2);
v_order_1207_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0));
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v_order_1207_);
lean_ctor_set(v___x_1208_, 1, v_byBase_1206_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(lean_object* v_regions_1209_){
_start:
{
lean_object* v___x_1210_; size_t v_sz_1211_; size_t v___x_1212_; lean_object* v___x_1213_; lean_object* v_fst_1214_; lean_object* v_snd_1215_; size_t v_sz_1216_; lean_object* v___x_1217_; 
v___x_1210_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__3);
v_sz_1211_ = lean_array_size(v_regions_1209_);
v___x_1212_ = ((size_t)0ULL);
v___x_1213_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(v_regions_1209_, v_sz_1211_, v___x_1212_, v___x_1210_);
v_fst_1214_ = lean_ctor_get(v___x_1213_, 0);
lean_inc(v_fst_1214_);
v_snd_1215_ = lean_ctor_get(v___x_1213_, 1);
lean_inc(v_snd_1215_);
lean_dec_ref(v___x_1213_);
v_sz_1216_ = lean_array_size(v_fst_1214_);
v___x_1217_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(v_snd_1215_, v_sz_1216_, v___x_1212_, v_fst_1214_);
lean_dec(v_snd_1215_);
return v___x_1217_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___boxed(lean_object* v_regions_1218_){
_start:
{
lean_object* v_res_1219_; 
v_res_1219_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(v_regions_1218_);
lean_dec_ref(v_regions_1218_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(lean_object* v_00_u03b2_1220_, lean_object* v_m_1221_, lean_object* v_a_1222_, lean_object* v_fallback_1223_){
_start:
{
lean_object* v___x_1224_; 
v___x_1224_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_m_1221_, v_a_1222_, v_fallback_1223_);
return v___x_1224_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___boxed(lean_object* v_00_u03b2_1225_, lean_object* v_m_1226_, lean_object* v_a_1227_, lean_object* v_fallback_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(v_00_u03b2_1225_, v_m_1226_, v_a_1227_, v_fallback_1228_);
lean_dec(v_fallback_1228_);
lean_dec_ref(v_a_1227_);
lean_dec_ref(v_m_1226_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1(lean_object* v_00_u03b2_1230_, lean_object* v_m_1231_, lean_object* v_a_1232_, lean_object* v_b_1233_){
_start:
{
lean_object* v___x_1234_; 
v___x_1234_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(v_m_1231_, v_a_1232_, v_b_1233_);
return v___x_1234_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(lean_object* v_00_u03b2_1235_, lean_object* v_m_1236_, lean_object* v_a_1237_){
_start:
{
uint8_t v___x_1238_; 
v___x_1238_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_m_1236_, v_a_1237_);
return v___x_1238_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___boxed(lean_object* v_00_u03b2_1239_, lean_object* v_m_1240_, lean_object* v_a_1241_){
_start:
{
uint8_t v_res_1242_; lean_object* v_r_1243_; 
v_res_1242_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(v_00_u03b2_1239_, v_m_1240_, v_a_1241_);
lean_dec_ref(v_a_1241_);
lean_dec_ref(v_m_1240_);
v_r_1243_ = lean_box(v_res_1242_);
return v_r_1243_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(lean_object* v_00_u03b2_1244_, lean_object* v_a_1245_, lean_object* v_fallback_1246_, lean_object* v_x_1247_){
_start:
{
lean_object* v___x_1248_; 
v___x_1248_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_1245_, v_fallback_1246_, v_x_1247_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1249_, lean_object* v_a_1250_, lean_object* v_fallback_1251_, lean_object* v_x_1252_){
_start:
{
lean_object* v_res_1253_; 
v_res_1253_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(v_00_u03b2_1249_, v_a_1250_, v_fallback_1251_, v_x_1252_);
lean_dec(v_x_1252_);
lean_dec(v_fallback_1251_);
lean_dec_ref(v_a_1250_);
return v_res_1253_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(lean_object* v_00_u03b2_1254_, lean_object* v_a_1255_, lean_object* v_x_1256_){
_start:
{
uint8_t v___x_1257_; 
v___x_1257_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_1255_, v_x_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1258_, lean_object* v_a_1259_, lean_object* v_x_1260_){
_start:
{
uint8_t v_res_1261_; lean_object* v_r_1262_; 
v_res_1261_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(v_00_u03b2_1258_, v_a_1259_, v_x_1260_);
lean_dec(v_x_1260_);
lean_dec_ref(v_a_1259_);
v_r_1262_ = lean_box(v_res_1261_);
return v_r_1262_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3(lean_object* v_00_u03b2_1263_, lean_object* v_data_1264_){
_start:
{
lean_object* v___x_1265_; 
v___x_1265_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(v_data_1264_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4(lean_object* v_00_u03b2_1266_, lean_object* v_a_1267_, lean_object* v_b_1268_, lean_object* v_x_1269_){
_start:
{
lean_object* v___x_1270_; 
v___x_1270_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_1267_, v_b_1268_, v_x_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_1271_, lean_object* v_i_1272_, lean_object* v_source_1273_, lean_object* v_target_1274_){
_start:
{
lean_object* v___x_1275_; 
v___x_1275_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(v_i_1272_, v_source_1273_, v_target_1274_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9(lean_object* v_00_u03b2_1276_, lean_object* v_x_1277_, lean_object* v_x_1278_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_x_1277_, v_x_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(lean_object* v_as_1280_, size_t v_sz_1281_, size_t v_i_1282_, lean_object* v_b_1283_){
_start:
{
uint8_t v___x_1285_; 
v___x_1285_ = lean_usize_dec_lt(v_i_1282_, v_sz_1281_);
if (v___x_1285_ == 0)
{
lean_object* v___x_1286_; 
v___x_1286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1286_, 0, v_b_1283_);
return v___x_1286_;
}
else
{
lean_object* v_a_1287_; lean_object* v___x_1288_; 
v_a_1287_ = lean_array_uget_borrowed(v_as_1280_, v_i_1282_);
v___x_1288_ = lean_compacted_region_read(v_a_1287_, v_b_1283_);
if (lean_obj_tag(v___x_1288_) == 0)
{
lean_object* v_a_1289_; lean_object* v_snd_1290_; lean_object* v___x_1291_; size_t v___x_1292_; size_t v___x_1293_; 
v_a_1289_ = lean_ctor_get(v___x_1288_, 0);
lean_inc(v_a_1289_);
lean_dec_ref_known(v___x_1288_, 1);
v_snd_1290_ = lean_ctor_get(v_a_1289_, 1);
lean_inc(v_snd_1290_);
lean_dec(v_a_1289_);
v___x_1291_ = lean_array_push(v_b_1283_, v_snd_1290_);
v___x_1292_ = ((size_t)1ULL);
v___x_1293_ = lean_usize_add(v_i_1282_, v___x_1292_);
v_i_1282_ = v___x_1293_;
v_b_1283_ = v___x_1291_;
goto _start;
}
else
{
lean_object* v_a_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1302_; 
lean_dec_ref(v_b_1283_);
v_a_1295_ = lean_ctor_get(v___x_1288_, 0);
v_isSharedCheck_1302_ = !lean_is_exclusive(v___x_1288_);
if (v_isSharedCheck_1302_ == 0)
{
v___x_1297_ = v___x_1288_;
v_isShared_1298_ = v_isSharedCheck_1302_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_a_1295_);
lean_dec(v___x_1288_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1302_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
lean_object* v___x_1300_; 
if (v_isShared_1298_ == 0)
{
v___x_1300_ = v___x_1297_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v_a_1295_);
v___x_1300_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
return v___x_1300_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0___boxed(lean_object* v_as_1303_, lean_object* v_sz_1304_, lean_object* v_i_1305_, lean_object* v_b_1306_, lean_object* v___y_1307_){
_start:
{
size_t v_sz_boxed_1308_; size_t v_i_boxed_1309_; lean_object* v_res_1310_; 
v_sz_boxed_1308_ = lean_unbox_usize(v_sz_1304_);
lean_dec(v_sz_1304_);
v_i_boxed_1309_ = lean_unbox_usize(v_i_1305_);
lean_dec(v_i_1305_);
v_res_1310_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v_as_1303_, v_sz_boxed_1308_, v_i_boxed_1309_, v_b_1306_);
lean_dec_ref(v_as_1303_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(lean_object* v_arts_1313_){
_start:
{
lean_object* v_oleanRegions_1315_; lean_object* v___x_1316_; size_t v_sz_1317_; size_t v___x_1318_; lean_object* v___x_1319_; 
v_oleanRegions_1315_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc_ref(v_arts_1313_);
v___x_1316_ = l_Lean_ModuleArtifacts_oleanParts(v_arts_1313_);
v_sz_1317_ = lean_array_size(v___x_1316_);
v___x_1318_ = ((size_t)0ULL);
v___x_1319_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v___x_1316_, v_sz_1317_, v___x_1318_, v_oleanRegions_1315_);
lean_dec_ref(v___x_1316_);
if (lean_obj_tag(v___x_1319_) == 0)
{
lean_object* v_a_1320_; lean_object* v___x_1321_; size_t v_sz_1322_; lean_object* v___x_1323_; 
v_a_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc(v_a_1320_);
lean_dec_ref_known(v___x_1319_, 1);
v___x_1321_ = l_Lean_ModuleArtifacts_irParts(v_arts_1313_);
v_sz_1322_ = lean_array_size(v___x_1321_);
v___x_1323_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v___x_1321_, v_sz_1322_, v___x_1318_, v_oleanRegions_1315_);
lean_dec_ref(v___x_1321_);
if (lean_obj_tag(v___x_1323_) == 0)
{
lean_object* v_a_1324_; lean_object* v___x_1326_; uint8_t v_isShared_1327_; uint8_t v_isSharedCheck_1332_; 
v_a_1324_ = lean_ctor_get(v___x_1323_, 0);
v_isSharedCheck_1332_ = !lean_is_exclusive(v___x_1323_);
if (v_isSharedCheck_1332_ == 0)
{
v___x_1326_ = v___x_1323_;
v_isShared_1327_ = v_isSharedCheck_1332_;
goto v_resetjp_1325_;
}
else
{
lean_inc(v_a_1324_);
lean_dec(v___x_1323_);
v___x_1326_ = lean_box(0);
v_isShared_1327_ = v_isSharedCheck_1332_;
goto v_resetjp_1325_;
}
v_resetjp_1325_:
{
lean_object* v___x_1328_; lean_object* v___x_1330_; 
v___x_1328_ = l_Array_append___redArg(v_a_1320_, v_a_1324_);
lean_dec(v_a_1324_);
if (v_isShared_1327_ == 0)
{
lean_ctor_set(v___x_1326_, 0, v___x_1328_);
v___x_1330_ = v___x_1326_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v___x_1328_);
v___x_1330_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
return v___x_1330_;
}
}
}
else
{
lean_dec(v_a_1320_);
return v___x_1323_;
}
}
else
{
lean_dec_ref(v_arts_1313_);
return v___x_1319_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___boxed(lean_object* v_arts_1333_, lean_object* v_a_1334_){
_start:
{
lean_object* v_res_1335_; 
v_res_1335_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v_arts_1333_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(lean_object* v_e_1336_){
_start:
{
if (lean_obj_tag(v_e_1336_) == 0)
{
lean_object* v_a_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1347_; 
v_a_1338_ = lean_ctor_get(v_e_1336_, 0);
v_isSharedCheck_1347_ = !lean_is_exclusive(v_e_1336_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1340_ = v_e_1336_;
v_isShared_1341_ = v_isSharedCheck_1347_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_a_1338_);
lean_dec(v_e_1336_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1347_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1345_; 
v___x_1342_ = lean_io_error_to_string(v_a_1338_);
v___x_1343_ = lean_mk_io_user_error(v___x_1342_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set_tag(v___x_1340_, 1);
lean_ctor_set(v___x_1340_, 0, v___x_1343_);
v___x_1345_ = v___x_1340_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v___x_1343_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
else
{
lean_object* v_a_1348_; lean_object* v___x_1350_; uint8_t v_isShared_1351_; uint8_t v_isSharedCheck_1355_; 
v_a_1348_ = lean_ctor_get(v_e_1336_, 0);
v_isSharedCheck_1355_ = !lean_is_exclusive(v_e_1336_);
if (v_isSharedCheck_1355_ == 0)
{
v___x_1350_ = v_e_1336_;
v_isShared_1351_ = v_isSharedCheck_1355_;
goto v_resetjp_1349_;
}
else
{
lean_inc(v_a_1348_);
lean_dec(v_e_1336_);
v___x_1350_ = lean_box(0);
v_isShared_1351_ = v_isSharedCheck_1355_;
goto v_resetjp_1349_;
}
v_resetjp_1349_:
{
lean_object* v___x_1353_; 
if (v_isShared_1351_ == 0)
{
lean_ctor_set_tag(v___x_1350_, 0);
v___x_1353_ = v___x_1350_;
goto v_reusejp_1352_;
}
else
{
lean_object* v_reuseFailAlloc_1354_; 
v_reuseFailAlloc_1354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1354_, 0, v_a_1348_);
v___x_1353_ = v_reuseFailAlloc_1354_;
goto v_reusejp_1352_;
}
v_reusejp_1352_:
{
return v___x_1353_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg___boxed(lean_object* v_e_1356_, lean_object* v_a_1357_){
_start:
{
lean_object* v_res_1358_; 
v_res_1358_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(v_e_1356_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(lean_object* v_00_u03b1_1359_, lean_object* v_e_1360_){
_start:
{
lean_object* v___x_1362_; 
v___x_1362_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(v_e_1360_);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___boxed(lean_object* v_00_u03b1_1363_, lean_object* v_e_1364_, lean_object* v_a_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(v_00_u03b1_1363_, v_e_1364_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg(lean_object* v_a_1367_, lean_object* v___y_1368_, lean_object* v_a_1369_){
_start:
{
lean_object* v_fst_1371_; lean_object* v_snd_1372_; lean_object* v___x_1374_; uint8_t v_isShared_1375_; uint8_t v_isSharedCheck_1400_; 
v_fst_1371_ = lean_ctor_get(v_a_1369_, 0);
v_snd_1372_ = lean_ctor_get(v_a_1369_, 1);
v_isSharedCheck_1400_ = !lean_is_exclusive(v_a_1369_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1374_ = v_a_1369_;
v_isShared_1375_ = v_isSharedCheck_1400_;
goto v_resetjp_1373_;
}
else
{
lean_inc(v_snd_1372_);
lean_inc(v_fst_1371_);
lean_dec(v_a_1369_);
v___x_1374_ = lean_box(0);
v_isShared_1375_ = v_isSharedCheck_1400_;
goto v_resetjp_1373_;
}
v_resetjp_1373_:
{
lean_object* v___x_1376_; uint8_t v___x_1377_; 
v___x_1376_ = lean_array_get_size(v_a_1367_);
v___x_1377_ = lean_nat_dec_lt(v_snd_1372_, v___x_1376_);
if (v___x_1377_ == 0)
{
lean_object* v___x_1379_; 
if (v_isShared_1375_ == 0)
{
v___x_1379_ = v___x_1374_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_fst_1371_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v_snd_1372_);
v___x_1379_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
lean_object* v___x_1380_; 
v___x_1380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1380_, 0, v___x_1379_);
return v___x_1380_;
}
}
else
{
lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; 
v___x_1382_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_1383_ = lean_array_get_borrowed(v___x_1382_, v_a_1367_, v_snd_1372_);
lean_inc(v___x_1383_);
v___x_1384_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v___x_1383_);
if (lean_obj_tag(v___x_1384_) == 0)
{
lean_object* v_a_1385_; lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1389_; 
v_a_1385_ = lean_ctor_get(v___x_1384_, 0);
lean_inc(v_a_1385_);
lean_dec_ref_known(v___x_1384_, 1);
v___x_1386_ = l_Array_append___redArg(v_fst_1371_, v_a_1385_);
lean_dec(v_a_1385_);
v___x_1387_ = lean_nat_add(v_snd_1372_, v___y_1368_);
lean_dec(v_snd_1372_);
if (v_isShared_1375_ == 0)
{
lean_ctor_set(v___x_1374_, 1, v___x_1387_);
lean_ctor_set(v___x_1374_, 0, v___x_1386_);
v___x_1389_ = v___x_1374_;
goto v_reusejp_1388_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v___x_1386_);
lean_ctor_set(v_reuseFailAlloc_1391_, 1, v___x_1387_);
v___x_1389_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1388_;
}
v_reusejp_1388_:
{
v_a_1369_ = v___x_1389_;
goto _start;
}
}
else
{
lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1399_; 
lean_del_object(v___x_1374_);
lean_dec(v_snd_1372_);
lean_dec(v_fst_1371_);
v_a_1392_ = lean_ctor_get(v___x_1384_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1384_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1394_ = v___x_1384_;
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_dec(v___x_1384_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1397_; 
if (v_isShared_1395_ == 0)
{
v___x_1397_ = v___x_1394_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v_a_1392_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
return v___x_1397_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg___boxed(lean_object* v_a_1401_, lean_object* v___y_1402_, lean_object* v_a_1403_, lean_object* v___y_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg(v_a_1401_, v___y_1402_, v_a_1403_);
lean_dec(v___y_1402_);
lean_dec_ref(v_a_1401_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0(lean_object* v_a_1406_, lean_object* v___y_1407_, lean_object* v___x_1408_){
_start:
{
lean_object* v___x_1410_; 
v___x_1410_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg(v_a_1406_, v___y_1407_, v___x_1408_);
if (lean_obj_tag(v___x_1410_) == 0)
{
lean_object* v_a_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1419_; 
v_a_1411_ = lean_ctor_get(v___x_1410_, 0);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1413_ = v___x_1410_;
v_isShared_1414_ = v_isSharedCheck_1419_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_a_1411_);
lean_dec(v___x_1410_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1419_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v_fst_1415_; lean_object* v___x_1417_; 
v_fst_1415_ = lean_ctor_get(v_a_1411_, 0);
lean_inc(v_fst_1415_);
lean_dec(v_a_1411_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set_tag(v___x_1413_, 1);
lean_ctor_set(v___x_1413_, 0, v_fst_1415_);
v___x_1417_ = v___x_1413_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_fst_1415_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
}
}
}
else
{
lean_object* v_a_1420_; lean_object* v___x_1422_; uint8_t v_isShared_1423_; uint8_t v_isSharedCheck_1427_; 
v_a_1420_ = lean_ctor_get(v___x_1410_, 0);
v_isSharedCheck_1427_ = !lean_is_exclusive(v___x_1410_);
if (v_isSharedCheck_1427_ == 0)
{
v___x_1422_ = v___x_1410_;
v_isShared_1423_ = v_isSharedCheck_1427_;
goto v_resetjp_1421_;
}
else
{
lean_inc(v_a_1420_);
lean_dec(v___x_1410_);
v___x_1422_ = lean_box(0);
v_isShared_1423_ = v_isSharedCheck_1427_;
goto v_resetjp_1421_;
}
v_resetjp_1421_:
{
lean_object* v___x_1425_; 
if (v_isShared_1423_ == 0)
{
lean_ctor_set_tag(v___x_1422_, 0);
v___x_1425_ = v___x_1422_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1426_; 
v_reuseFailAlloc_1426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1426_, 0, v_a_1420_);
v___x_1425_ = v_reuseFailAlloc_1426_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
return v___x_1425_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed(lean_object* v_a_1428_, lean_object* v___y_1429_, lean_object* v___x_1430_, lean_object* v___y_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0(v_a_1428_, v___y_1429_, v___x_1430_);
lean_dec(v___y_1429_);
lean_dec_ref(v_a_1428_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(lean_object* v_upperBound_1433_, lean_object* v_a_1434_, lean_object* v___y_1435_, lean_object* v_a_1436_, lean_object* v_b_1437_){
_start:
{
uint8_t v___x_1439_; 
v___x_1439_ = lean_nat_dec_lt(v_a_1436_, v_upperBound_1433_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; 
lean_dec(v_a_1436_);
lean_dec(v___y_1435_);
lean_dec_ref(v_a_1434_);
v___x_1440_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1440_, 0, v_b_1437_);
return v___x_1440_;
}
else
{
lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___f_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; 
v___x_1441_ = lean_unsigned_to_nat(0u);
v___x_1442_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc(v_a_1436_);
v___x_1443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1443_, 0, v___x_1442_);
lean_ctor_set(v___x_1443_, 1, v_a_1436_);
lean_inc(v___y_1435_);
lean_inc_ref(v_a_1434_);
v___f_1444_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1444_, 0, v_a_1434_);
lean_closure_set(v___f_1444_, 1, v___y_1435_);
lean_closure_set(v___f_1444_, 2, v___x_1443_);
v___x_1445_ = lean_io_as_task(v___f_1444_, v___x_1441_);
v___x_1446_ = lean_array_push(v_b_1437_, v___x_1445_);
v___x_1447_ = lean_unsigned_to_nat(1u);
v___x_1448_ = lean_nat_add(v_a_1436_, v___x_1447_);
lean_dec(v_a_1436_);
v_a_1436_ = v___x_1448_;
v_b_1437_ = v___x_1446_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___boxed(lean_object* v_upperBound_1450_, lean_object* v_a_1451_, lean_object* v___y_1452_, lean_object* v_a_1453_, lean_object* v_b_1454_, lean_object* v___y_1455_){
_start:
{
lean_object* v_res_1456_; 
v_res_1456_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(v_upperBound_1450_, v_a_1451_, v___y_1452_, v_a_1453_, v_b_1454_);
lean_dec(v_upperBound_1450_);
return v_res_1456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(lean_object* v_as_1457_, size_t v_sz_1458_, size_t v_i_1459_, lean_object* v_b_1460_){
_start:
{
uint8_t v___x_1462_; 
v___x_1462_ = lean_usize_dec_lt(v_i_1459_, v_sz_1458_);
if (v___x_1462_ == 0)
{
lean_object* v___x_1463_; 
v___x_1463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1463_, 0, v_b_1460_);
return v___x_1463_;
}
else
{
lean_object* v_a_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v_a_1464_ = lean_array_uget_borrowed(v_as_1457_, v_i_1459_);
lean_inc(v_a_1464_);
v___x_1465_ = lean_task_get_own(v_a_1464_);
v___x_1466_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(v___x_1465_);
if (lean_obj_tag(v___x_1466_) == 0)
{
lean_object* v_a_1467_; lean_object* v___x_1468_; size_t v___x_1469_; size_t v___x_1470_; 
v_a_1467_ = lean_ctor_get(v___x_1466_, 0);
lean_inc(v_a_1467_);
lean_dec_ref_known(v___x_1466_, 1);
v___x_1468_ = l_Array_append___redArg(v_b_1460_, v_a_1467_);
lean_dec(v_a_1467_);
v___x_1469_ = ((size_t)1ULL);
v___x_1470_ = lean_usize_add(v_i_1459_, v___x_1469_);
v_i_1459_ = v___x_1470_;
v_b_1460_ = v___x_1468_;
goto _start;
}
else
{
lean_dec_ref(v_b_1460_);
return v___x_1466_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___boxed(lean_object* v_as_1472_, lean_object* v_sz_1473_, lean_object* v_i_1474_, lean_object* v_b_1475_, lean_object* v___y_1476_){
_start:
{
size_t v_sz_boxed_1477_; size_t v_i_boxed_1478_; lean_object* v_res_1479_; 
v_sz_boxed_1477_ = lean_unbox_usize(v_sz_1473_);
lean_dec(v_sz_1473_);
v_i_boxed_1478_ = lean_unbox_usize(v_i_1474_);
lean_dec(v_i_1474_);
v_res_1479_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(v_as_1472_, v_sz_boxed_1477_, v_i_boxed_1478_, v_b_1475_);
lean_dec_ref(v_as_1472_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(size_t v_sz_1480_, size_t v_i_1481_, lean_object* v_bs_1482_){
_start:
{
uint8_t v___x_1483_; 
v___x_1483_ = lean_usize_dec_lt(v_i_1481_, v_sz_1480_);
if (v___x_1483_ == 0)
{
lean_object* v___x_1484_; 
v___x_1484_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1484_, 0, v_bs_1482_);
return v___x_1484_;
}
else
{
lean_object* v_v_1485_; lean_object* v___x_1486_; 
v_v_1485_ = lean_array_uget_borrowed(v_bs_1482_, v_i_1481_);
lean_inc(v_v_1485_);
v___x_1486_ = l_Lean_instFromJsonModuleArtifacts_fromJson(v_v_1485_);
if (lean_obj_tag(v___x_1486_) == 0)
{
lean_object* v_a_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1494_; 
lean_dec_ref(v_bs_1482_);
v_a_1487_ = lean_ctor_get(v___x_1486_, 0);
v_isSharedCheck_1494_ = !lean_is_exclusive(v___x_1486_);
if (v_isSharedCheck_1494_ == 0)
{
v___x_1489_ = v___x_1486_;
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_a_1487_);
lean_dec(v___x_1486_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1492_; 
if (v_isShared_1490_ == 0)
{
v___x_1492_ = v___x_1489_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v_a_1487_);
v___x_1492_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
return v___x_1492_;
}
}
}
else
{
lean_object* v_a_1495_; lean_object* v___x_1496_; lean_object* v_bs_x27_1497_; size_t v___x_1498_; size_t v___x_1499_; lean_object* v___x_1500_; 
v_a_1495_ = lean_ctor_get(v___x_1486_, 0);
lean_inc(v_a_1495_);
lean_dec_ref_known(v___x_1486_, 1);
v___x_1496_ = lean_unsigned_to_nat(0u);
v_bs_x27_1497_ = lean_array_uset(v_bs_1482_, v_i_1481_, v___x_1496_);
v___x_1498_ = ((size_t)1ULL);
v___x_1499_ = lean_usize_add(v_i_1481_, v___x_1498_);
v___x_1500_ = lean_array_uset(v_bs_x27_1497_, v_i_1481_, v_a_1495_);
v_i_1481_ = v___x_1499_;
v_bs_1482_ = v___x_1500_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1___boxed(lean_object* v_sz_1502_, lean_object* v_i_1503_, lean_object* v_bs_1504_){
_start:
{
size_t v_sz_boxed_1505_; size_t v_i_boxed_1506_; lean_object* v_res_1507_; 
v_sz_boxed_1505_ = lean_unbox_usize(v_sz_1502_);
lean_dec(v_sz_1502_);
v_i_boxed_1506_ = lean_unbox_usize(v_i_1503_);
lean_dec(v_i_1503_);
v_res_1507_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(v_sz_boxed_1505_, v_i_boxed_1506_, v_bs_1504_);
return v_res_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(lean_object* v_x_1510_){
_start:
{
if (lean_obj_tag(v_x_1510_) == 4)
{
lean_object* v_elems_1511_; size_t v_sz_1512_; size_t v___x_1513_; lean_object* v___x_1514_; 
v_elems_1511_ = lean_ctor_get(v_x_1510_, 0);
lean_inc_ref(v_elems_1511_);
lean_dec_ref_known(v_x_1510_, 1);
v_sz_1512_ = lean_array_size(v_elems_1511_);
v___x_1513_ = ((size_t)0ULL);
v___x_1514_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(v_sz_1512_, v___x_1513_, v_elems_1511_);
return v___x_1514_;
}
else
{
lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1515_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0));
v___x_1516_ = lean_unsigned_to_nat(80u);
v___x_1517_ = l_Lean_Json_pretty(v_x_1510_, v___x_1516_);
v___x_1518_ = lean_string_append(v___x_1515_, v___x_1517_);
lean_dec_ref(v___x_1517_);
v___x_1519_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1));
v___x_1520_ = lean_string_append(v___x_1518_, v___x_1519_);
v___x_1521_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1521_, 0, v___x_1520_);
return v___x_1521_;
}
}
}
static uint32_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3(void){
_start:
{
lean_object* v___x_1525_; uint32_t v___x_1526_; 
v___x_1525_ = lean_box(0);
v___x_1526_ = lean_internal_get_hardware_concurrency(v___x_1525_);
return v___x_1526_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4(void){
_start:
{
uint32_t v___x_1527_; lean_object* v___x_1528_; 
v___x_1527_ = lean_uint32_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3);
v___x_1528_ = lean_uint32_to_nat(v___x_1527_);
return v___x_1528_;
}
}
static uint8_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6(void){
_start:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; uint8_t v___x_1532_; 
v___x_1530_ = lean_unsigned_to_nat(4u);
v___x_1531_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4);
v___x_1532_ = lean_nat_dec_le(v___x_1531_, v___x_1530_);
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(lean_object* v_fname_1533_){
_start:
{
lean_object* v___x_1535_; lean_object* v_depsFile_1536_; lean_object* v___x_1537_; 
v___x_1535_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
lean_inc_ref(v_fname_1533_);
v_depsFile_1536_ = l_System_FilePath_addExtension(v_fname_1533_, v___x_1535_);
v___x_1537_ = l_IO_FS_readFile(v_depsFile_1536_);
if (lean_obj_tag(v___x_1537_) == 0)
{
lean_object* v_a_1538_; lean_object* v___x_1540_; uint8_t v_isShared_1541_; uint8_t v_isSharedCheck_1624_; 
v_a_1538_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1624_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1624_ == 0)
{
v___x_1540_ = v___x_1537_;
v_isShared_1541_ = v_isSharedCheck_1624_;
goto v_resetjp_1539_;
}
else
{
lean_inc(v_a_1538_);
lean_dec(v___x_1537_);
v___x_1540_ = lean_box(0);
v_isShared_1541_ = v_isSharedCheck_1624_;
goto v_resetjp_1539_;
}
v_resetjp_1539_:
{
lean_object* v_a_1543_; lean_object* v___x_1553_; 
v___x_1553_ = l_Lean_Json_parse(v_a_1538_);
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v_a_1554_; 
lean_dec_ref(v_fname_1533_);
v_a_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_a_1554_);
lean_dec_ref_known(v___x_1553_, 1);
v_a_1543_ = v_a_1554_;
goto v___jp_1542_;
}
else
{
lean_object* v_a_1555_; lean_object* v___x_1556_; 
v_a_1555_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_a_1555_);
lean_dec_ref_known(v___x_1553_, 1);
v___x_1556_ = l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(v_a_1555_);
if (lean_obj_tag(v___x_1556_) == 0)
{
lean_object* v_a_1557_; 
lean_dec_ref(v_fname_1533_);
v_a_1557_ = lean_ctor_get(v___x_1556_, 0);
lean_inc(v_a_1557_);
lean_dec_ref_known(v___x_1556_, 1);
v_a_1543_ = v_a_1557_;
goto v___jp_1542_;
}
else
{
lean_object* v_a_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___y_1562_; lean_object* v___y_1609_; lean_object* v___y_1610_; lean_object* v___y_1613_; uint8_t v___x_1623_; 
lean_del_object(v___x_1540_);
lean_dec_ref(v_depsFile_1536_);
v_a_1558_ = lean_ctor_get(v___x_1556_, 0);
lean_inc(v_a_1558_);
lean_dec_ref_known(v___x_1556_, 1);
v___x_1559_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4);
v___x_1560_ = lean_unsigned_to_nat(4u);
v___x_1623_ = lean_uint8_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6);
if (v___x_1623_ == 0)
{
v___y_1613_ = v___x_1560_;
goto v___jp_1612_;
}
else
{
v___y_1613_ = v___x_1559_;
goto v___jp_1612_;
}
v___jp_1561_:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1563_ = lean_mk_empty_array_with_capacity(v___y_1562_);
v___x_1564_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_1558_);
lean_inc(v___y_1562_);
v___x_1565_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(v___y_1562_, v_a_1558_, v___y_1562_, v___x_1564_, v___x_1563_);
lean_dec(v___y_1562_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v_a_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; size_t v_sz_1570_; size_t v___x_1571_; lean_object* v___x_1572_; 
v_a_1566_ = lean_ctor_get(v___x_1565_, 0);
lean_inc(v_a_1566_);
lean_dec_ref_known(v___x_1565_, 1);
v___x_1567_ = lean_array_get_size(v_a_1558_);
lean_dec(v_a_1558_);
v___x_1568_ = lean_nat_mul(v___x_1567_, v___x_1560_);
v___x_1569_ = lean_mk_empty_array_with_capacity(v___x_1568_);
lean_dec(v___x_1568_);
v_sz_1570_ = lean_array_size(v_a_1566_);
v___x_1571_ = ((size_t)0ULL);
v___x_1572_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(v_a_1566_, v_sz_1570_, v___x_1571_, v___x_1569_);
lean_dec(v_a_1566_);
if (lean_obj_tag(v___x_1572_) == 0)
{
lean_object* v_a_1573_; lean_object* v___x_1574_; 
v_a_1573_ = lean_ctor_get(v___x_1572_, 0);
lean_inc(v_a_1573_);
lean_dec_ref_known(v___x_1572_, 1);
v___x_1574_ = lean_compacted_region_read(v_fname_1533_, v_a_1573_);
lean_dec(v_a_1573_);
lean_dec_ref(v_fname_1533_);
if (lean_obj_tag(v___x_1574_) == 0)
{
lean_object* v_a_1575_; lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1583_; 
v_a_1575_ = lean_ctor_get(v___x_1574_, 0);
v_isSharedCheck_1583_ = !lean_is_exclusive(v___x_1574_);
if (v_isSharedCheck_1583_ == 0)
{
v___x_1577_ = v___x_1574_;
v_isShared_1578_ = v_isSharedCheck_1583_;
goto v_resetjp_1576_;
}
else
{
lean_inc(v_a_1575_);
lean_dec(v___x_1574_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1583_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v_fst_1579_; lean_object* v___x_1581_; 
v_fst_1579_ = lean_ctor_get(v_a_1575_, 0);
lean_inc(v_fst_1579_);
lean_dec(v_a_1575_);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 0, v_fst_1579_);
v___x_1581_ = v___x_1577_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v_fst_1579_);
v___x_1581_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
return v___x_1581_;
}
}
}
else
{
lean_object* v_a_1584_; lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1591_; 
v_a_1584_ = lean_ctor_get(v___x_1574_, 0);
v_isSharedCheck_1591_ = !lean_is_exclusive(v___x_1574_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1586_ = v___x_1574_;
v_isShared_1587_ = v_isSharedCheck_1591_;
goto v_resetjp_1585_;
}
else
{
lean_inc(v_a_1584_);
lean_dec(v___x_1574_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1591_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v___x_1589_; 
if (v_isShared_1587_ == 0)
{
v___x_1589_ = v___x_1586_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_a_1584_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
}
}
}
}
else
{
lean_object* v_a_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1599_; 
lean_dec_ref(v_fname_1533_);
v_a_1592_ = lean_ctor_get(v___x_1572_, 0);
v_isSharedCheck_1599_ = !lean_is_exclusive(v___x_1572_);
if (v_isSharedCheck_1599_ == 0)
{
v___x_1594_ = v___x_1572_;
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_a_1592_);
lean_dec(v___x_1572_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1597_; 
if (v_isShared_1595_ == 0)
{
v___x_1597_ = v___x_1594_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1598_; 
v_reuseFailAlloc_1598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1598_, 0, v_a_1592_);
v___x_1597_ = v_reuseFailAlloc_1598_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
return v___x_1597_;
}
}
}
}
else
{
lean_object* v_a_1600_; lean_object* v___x_1602_; uint8_t v_isShared_1603_; uint8_t v_isSharedCheck_1607_; 
lean_dec(v_a_1558_);
lean_dec_ref(v_fname_1533_);
v_a_1600_ = lean_ctor_get(v___x_1565_, 0);
v_isSharedCheck_1607_ = !lean_is_exclusive(v___x_1565_);
if (v_isSharedCheck_1607_ == 0)
{
v___x_1602_ = v___x_1565_;
v_isShared_1603_ = v_isSharedCheck_1607_;
goto v_resetjp_1601_;
}
else
{
lean_inc(v_a_1600_);
lean_dec(v___x_1565_);
v___x_1602_ = lean_box(0);
v_isShared_1603_ = v_isSharedCheck_1607_;
goto v_resetjp_1601_;
}
v_resetjp_1601_:
{
lean_object* v___x_1605_; 
if (v_isShared_1603_ == 0)
{
v___x_1605_ = v___x_1602_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v_a_1600_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
}
}
v___jp_1608_:
{
uint8_t v___x_1611_; 
v___x_1611_ = lean_nat_dec_le(v___y_1609_, v___y_1610_);
if (v___x_1611_ == 0)
{
lean_dec(v___y_1610_);
v___y_1562_ = v___y_1609_;
goto v___jp_1561_;
}
else
{
lean_dec(v___y_1609_);
v___y_1562_ = v___y_1610_;
goto v___jp_1561_;
}
}
v___jp_1612_:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; 
v___x_1614_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5));
v___x_1615_ = lean_io_getenv(v___x_1614_);
v___x_1616_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v___x_1615_) == 0)
{
v___y_1609_ = v___x_1616_;
v___y_1610_ = v___y_1613_;
goto v___jp_1608_;
}
else
{
lean_object* v_val_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; 
v_val_1617_ = lean_ctor_get(v___x_1615_, 0);
lean_inc(v_val_1617_);
lean_dec_ref_known(v___x_1615_, 1);
v___x_1618_ = lean_unsigned_to_nat(0u);
v___x_1619_ = lean_string_utf8_byte_size(v_val_1617_);
v___x_1620_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1620_, 0, v_val_1617_);
lean_ctor_set(v___x_1620_, 1, v___x_1618_);
lean_ctor_set(v___x_1620_, 2, v___x_1619_);
v___x_1621_ = l_String_Slice_toNat_x3f(v___x_1620_);
lean_dec_ref_known(v___x_1620_, 3);
if (lean_obj_tag(v___x_1621_) == 0)
{
v___y_1609_ = v___x_1616_;
v___y_1610_ = v___y_1613_;
goto v___jp_1608_;
}
else
{
lean_object* v_val_1622_; 
lean_dec(v___y_1613_);
v_val_1622_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_val_1622_);
lean_dec_ref_known(v___x_1621_, 1);
v___y_1609_ = v___x_1616_;
v___y_1610_ = v_val_1622_;
goto v___jp_1608_;
}
}
}
}
}
v___jp_1542_:
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1551_; 
v___x_1544_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1));
v___x_1545_ = lean_string_append(v___x_1544_, v_depsFile_1536_);
lean_dec_ref(v_depsFile_1536_);
v___x_1546_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2));
v___x_1547_ = lean_string_append(v___x_1545_, v___x_1546_);
v___x_1548_ = lean_string_append(v___x_1547_, v_a_1543_);
lean_dec_ref(v_a_1543_);
v___x_1549_ = lean_mk_io_user_error(v___x_1548_);
if (v_isShared_1541_ == 0)
{
lean_ctor_set_tag(v___x_1540_, 1);
lean_ctor_set(v___x_1540_, 0, v___x_1549_);
v___x_1551_ = v___x_1540_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v___x_1549_);
v___x_1551_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
return v___x_1551_;
}
}
}
}
else
{
lean_object* v_a_1625_; lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1632_; 
lean_dec_ref(v_depsFile_1536_);
lean_dec_ref(v_fname_1533_);
v_a_1625_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1632_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1632_ == 0)
{
v___x_1627_ = v___x_1537_;
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
else
{
lean_inc(v_a_1625_);
lean_dec(v___x_1537_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1632_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v___x_1630_; 
if (v_isShared_1628_ == 0)
{
v___x_1630_ = v___x_1627_;
goto v_reusejp_1629_;
}
else
{
lean_object* v_reuseFailAlloc_1631_; 
v_reuseFailAlloc_1631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1631_, 0, v_a_1625_);
v___x_1630_ = v_reuseFailAlloc_1631_;
goto v_reusejp_1629_;
}
v_reusejp_1629_:
{
return v___x_1630_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___boxed(lean_object* v_fname_1633_, lean_object* v_a_1634_){
_start:
{
lean_object* v_res_1635_; 
v_res_1635_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_fname_1633_);
return v_res_1635_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3(lean_object* v_a_1636_, lean_object* v___y_1637_, lean_object* v_inst_1638_, lean_object* v_a_1639_){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___redArg(v_a_1636_, v___y_1637_, v_a_1639_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___boxed(lean_object* v_a_1642_, lean_object* v___y_1643_, lean_object* v_inst_1644_, lean_object* v_a_1645_, lean_object* v___y_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3(v_a_1642_, v___y_1643_, v_inst_1644_, v_a_1645_);
lean_dec(v___y_1643_);
lean_dec_ref(v_a_1642_);
return v_res_1647_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4(lean_object* v_upperBound_1648_, lean_object* v_a_1649_, lean_object* v___y_1650_, lean_object* v_inst_1651_, lean_object* v_R_1652_, lean_object* v_a_1653_, lean_object* v_b_1654_, lean_object* v_c_1655_){
_start:
{
lean_object* v___x_1657_; 
v___x_1657_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(v_upperBound_1648_, v_a_1649_, v___y_1650_, v_a_1653_, v_b_1654_);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___boxed(lean_object* v_upperBound_1658_, lean_object* v_a_1659_, lean_object* v___y_1660_, lean_object* v_inst_1661_, lean_object* v_R_1662_, lean_object* v_a_1663_, lean_object* v_b_1664_, lean_object* v_c_1665_, lean_object* v___y_1666_){
_start:
{
lean_object* v_res_1667_; 
v_res_1667_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4(v_upperBound_1658_, v_a_1659_, v___y_1660_, v_inst_1661_, v_R_1662_, v_a_1663_, v_b_1664_, v_c_1665_);
lean_dec(v_upperBound_1658_);
return v_res_1667_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(lean_object* v_as_1668_, size_t v_sz_1669_, size_t v_i_1670_, lean_object* v_b_1671_){
_start:
{
uint8_t v___x_1673_; 
v___x_1673_ = lean_usize_dec_lt(v_i_1670_, v_sz_1669_);
if (v___x_1673_ == 0)
{
return v_b_1671_;
}
else
{
lean_object* v_a_1674_; lean_object* v_cancelTk_x3f_1675_; lean_object* v___x_1676_; 
v_a_1674_ = lean_array_uget_borrowed(v_as_1668_, v_i_1670_);
v_cancelTk_x3f_1675_ = lean_ctor_get(v_a_1674_, 2);
v___x_1676_ = lean_box(0);
if (lean_obj_tag(v_cancelTk_x3f_1675_) == 1)
{
lean_object* v_val_1683_; lean_object* v___x_1684_; 
v_val_1683_ = lean_ctor_get(v_cancelTk_x3f_1675_, 0);
v___x_1684_ = l_IO_CancelToken_set(v_val_1683_);
goto v___jp_1677_;
}
else
{
goto v___jp_1677_;
}
v___jp_1677_:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; size_t v___x_1680_; size_t v___x_1681_; 
lean_inc(v_a_1674_);
v___x_1678_ = l_Lean_Language_SnapshotTask_get___redArg(v_a_1674_);
v___x_1679_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v___x_1678_);
lean_dec(v___x_1678_);
v___x_1680_ = ((size_t)1ULL);
v___x_1681_ = lean_usize_add(v_i_1670_, v___x_1680_);
v_i_1670_ = v___x_1681_;
v_b_1671_ = v___x_1676_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(lean_object* v_s_1685_){
_start:
{
lean_object* v_children_1687_; lean_object* v___x_1688_; size_t v_sz_1689_; size_t v___x_1690_; lean_object* v___x_1691_; 
v_children_1687_ = lean_ctor_get(v_s_1685_, 1);
v___x_1688_ = lean_box(0);
v_sz_1689_ = lean_array_size(v_children_1687_);
v___x_1690_ = ((size_t)0ULL);
v___x_1691_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(v_children_1687_, v_sz_1689_, v___x_1690_, v___x_1688_);
return v___x_1688_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave___boxed(lean_object* v_s_1692_, lean_object* v_a_1693_){
_start:
{
lean_object* v_res_1694_; 
v_res_1694_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v_s_1692_);
lean_dec_ref(v_s_1692_);
return v_res_1694_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0___boxed(lean_object* v_as_1695_, lean_object* v_sz_1696_, lean_object* v_i_1697_, lean_object* v_b_1698_, lean_object* v___y_1699_){
_start:
{
size_t v_sz_boxed_1700_; size_t v_i_boxed_1701_; lean_object* v_res_1702_; 
v_sz_boxed_1700_ = lean_unbox_usize(v_sz_1696_);
lean_dec(v_sz_1696_);
v_i_boxed_1701_ = lean_unbox_usize(v_i_1697_);
lean_dec(v_i_1697_);
v_res_1702_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(v_as_1695_, v_sz_boxed_1700_, v_i_boxed_1701_, v_b_1698_);
lean_dec_ref(v_as_1695_);
return v_res_1702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(lean_object* v_snap_1703_, lean_object* v_m_1704_){
_start:
{
lean_object* v_result_x3f_1705_; 
v_result_x3f_1705_ = lean_ctor_get(v_snap_1703_, 4);
lean_inc(v_result_x3f_1705_);
if (lean_obj_tag(v_result_x3f_1705_) == 1)
{
lean_object* v_val_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1806_; 
v_val_1706_ = lean_ctor_get(v_result_x3f_1705_, 0);
v_isSharedCheck_1806_ = !lean_is_exclusive(v_result_x3f_1705_);
if (v_isSharedCheck_1806_ == 0)
{
v___x_1708_ = v_result_x3f_1705_;
v_isShared_1709_ = v_isSharedCheck_1806_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_val_1706_);
lean_dec(v_result_x3f_1705_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1806_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v_toSnapshot_1710_; lean_object* v_metaSnap_1711_; lean_object* v_ictx_1712_; lean_object* v_stx_1713_; lean_object* v_parserState_1714_; lean_object* v_processedSnap_1715_; lean_object* v___x_1717_; uint8_t v_isShared_1718_; uint8_t v_isSharedCheck_1805_; 
v_toSnapshot_1710_ = lean_ctor_get(v_snap_1703_, 0);
v_metaSnap_1711_ = lean_ctor_get(v_snap_1703_, 1);
v_ictx_1712_ = lean_ctor_get(v_snap_1703_, 2);
v_stx_1713_ = lean_ctor_get(v_snap_1703_, 3);
v_parserState_1714_ = lean_ctor_get(v_val_1706_, 0);
v_processedSnap_1715_ = lean_ctor_get(v_val_1706_, 1);
v_isSharedCheck_1805_ = !lean_is_exclusive(v_val_1706_);
if (v_isSharedCheck_1805_ == 0)
{
v___x_1717_ = v_val_1706_;
v_isShared_1718_ = v_isSharedCheck_1805_;
goto v_resetjp_1716_;
}
else
{
lean_inc(v_processedSnap_1715_);
lean_inc(v_parserState_1714_);
lean_dec(v_val_1706_);
v___x_1717_ = lean_box(0);
v_isShared_1718_ = v_isSharedCheck_1805_;
goto v_resetjp_1716_;
}
v_resetjp_1716_:
{
lean_object* v_processed_1719_; lean_object* v_result_x3f_1720_; 
v_processed_1719_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_1715_);
v_result_x3f_1720_ = lean_ctor_get(v_processed_1719_, 2);
lean_inc(v_result_x3f_1720_);
if (lean_obj_tag(v_result_x3f_1720_) == 1)
{
lean_object* v_val_1721_; lean_object* v___x_1723_; uint8_t v_isShared_1724_; uint8_t v_isSharedCheck_1804_; 
v_val_1721_ = lean_ctor_get(v_result_x3f_1720_, 0);
v_isSharedCheck_1804_ = !lean_is_exclusive(v_result_x3f_1720_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1723_ = v_result_x3f_1720_;
v_isShared_1724_ = v_isSharedCheck_1804_;
goto v_resetjp_1722_;
}
else
{
lean_inc(v_val_1721_);
lean_dec(v_result_x3f_1720_);
v___x_1723_ = lean_box(0);
v_isShared_1724_ = v_isSharedCheck_1804_;
goto v_resetjp_1722_;
}
v_resetjp_1722_:
{
lean_object* v_cmdState_1725_; lean_object* v_toSnapshot_1726_; lean_object* v_metaSnap_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1802_; 
v_cmdState_1725_ = lean_ctor_get(v_val_1721_, 0);
lean_inc_ref(v_cmdState_1725_);
v_toSnapshot_1726_ = lean_ctor_get(v_processed_1719_, 0);
v_metaSnap_1727_ = lean_ctor_get(v_processed_1719_, 1);
v_isSharedCheck_1802_ = !lean_is_exclusive(v_processed_1719_);
if (v_isSharedCheck_1802_ == 0)
{
lean_object* v_unused_1803_; 
v_unused_1803_ = lean_ctor_get(v_processed_1719_, 2);
lean_dec(v_unused_1803_);
v___x_1729_ = v_processed_1719_;
v_isShared_1730_ = v_isSharedCheck_1802_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_metaSnap_1727_);
lean_inc(v_toSnapshot_1726_);
lean_dec(v_processed_1719_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1802_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v_firstCmdSnap_1731_; lean_object* v___x_1733_; uint8_t v_isShared_1734_; uint8_t v_isSharedCheck_1800_; 
v_firstCmdSnap_1731_ = lean_ctor_get(v_val_1721_, 1);
v_isSharedCheck_1800_ = !lean_is_exclusive(v_val_1721_);
if (v_isSharedCheck_1800_ == 0)
{
lean_object* v_unused_1801_; 
v_unused_1801_ = lean_ctor_get(v_val_1721_, 0);
lean_dec(v_unused_1801_);
v___x_1733_ = v_val_1721_;
v_isShared_1734_ = v_isSharedCheck_1800_;
goto v_resetjp_1732_;
}
else
{
lean_inc(v_firstCmdSnap_1731_);
lean_dec(v_val_1721_);
v___x_1733_ = lean_box(0);
v_isShared_1734_ = v_isSharedCheck_1800_;
goto v_resetjp_1732_;
}
v_resetjp_1732_:
{
lean_object* v_env_1735_; lean_object* v_messages_1736_; lean_object* v_scopes_1737_; lean_object* v_usedQuotCtxts_1738_; lean_object* v_nextMacroScope_1739_; lean_object* v_maxRecDepth_1740_; lean_object* v_ngen_1741_; lean_object* v_auxDeclNGen_1742_; lean_object* v_infoState_1743_; lean_object* v_traceState_1744_; lean_object* v_snapshotTasks_1745_; lean_object* v_prevLinterStates_1746_; lean_object* v_codeQualityEntryTasks_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1799_; 
v_env_1735_ = lean_ctor_get(v_cmdState_1725_, 0);
v_messages_1736_ = lean_ctor_get(v_cmdState_1725_, 1);
v_scopes_1737_ = lean_ctor_get(v_cmdState_1725_, 2);
v_usedQuotCtxts_1738_ = lean_ctor_get(v_cmdState_1725_, 3);
v_nextMacroScope_1739_ = lean_ctor_get(v_cmdState_1725_, 4);
v_maxRecDepth_1740_ = lean_ctor_get(v_cmdState_1725_, 5);
v_ngen_1741_ = lean_ctor_get(v_cmdState_1725_, 6);
v_auxDeclNGen_1742_ = lean_ctor_get(v_cmdState_1725_, 7);
v_infoState_1743_ = lean_ctor_get(v_cmdState_1725_, 8);
v_traceState_1744_ = lean_ctor_get(v_cmdState_1725_, 9);
v_snapshotTasks_1745_ = lean_ctor_get(v_cmdState_1725_, 10);
v_prevLinterStates_1746_ = lean_ctor_get(v_cmdState_1725_, 11);
v_codeQualityEntryTasks_1747_ = lean_ctor_get(v_cmdState_1725_, 12);
v_isSharedCheck_1799_ = !lean_is_exclusive(v_cmdState_1725_);
if (v_isSharedCheck_1799_ == 0)
{
v___x_1749_ = v_cmdState_1725_;
v_isShared_1750_ = v_isSharedCheck_1799_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_codeQualityEntryTasks_1747_);
lean_inc(v_prevLinterStates_1746_);
lean_inc(v_snapshotTasks_1745_);
lean_inc(v_traceState_1744_);
lean_inc(v_infoState_1743_);
lean_inc(v_auxDeclNGen_1742_);
lean_inc(v_ngen_1741_);
lean_inc(v_maxRecDepth_1740_);
lean_inc(v_nextMacroScope_1739_);
lean_inc(v_usedQuotCtxts_1738_);
lean_inc(v_scopes_1737_);
lean_inc(v_messages_1736_);
lean_inc(v_env_1735_);
lean_dec(v_cmdState_1725_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1799_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v___x_1751_; lean_object* v_mainModule_1752_; uint8_t v___x_1753_; 
v___x_1751_ = l_Lean_Environment_header(v_env_1735_);
v_mainModule_1752_ = lean_ctor_get(v___x_1751_, 0);
lean_inc(v_mainModule_1752_);
lean_dec_ref(v___x_1751_);
v___x_1753_ = lean_name_eq(v_mainModule_1752_, v_m_1704_);
lean_dec(v_mainModule_1752_);
if (v___x_1753_ == 0)
{
lean_object* v___x_1755_; uint8_t v_isShared_1756_; uint8_t v_isSharedCheck_1793_; 
lean_inc(v_stx_1713_);
lean_inc_ref(v_ictx_1712_);
lean_inc_ref(v_metaSnap_1711_);
lean_inc_ref(v_toSnapshot_1710_);
v_isSharedCheck_1793_ = !lean_is_exclusive(v_snap_1703_);
if (v_isSharedCheck_1793_ == 0)
{
lean_object* v_unused_1794_; lean_object* v_unused_1795_; lean_object* v_unused_1796_; lean_object* v_unused_1797_; lean_object* v_unused_1798_; 
v_unused_1794_ = lean_ctor_get(v_snap_1703_, 4);
lean_dec(v_unused_1794_);
v_unused_1795_ = lean_ctor_get(v_snap_1703_, 3);
lean_dec(v_unused_1795_);
v_unused_1796_ = lean_ctor_get(v_snap_1703_, 2);
lean_dec(v_unused_1796_);
v_unused_1797_ = lean_ctor_get(v_snap_1703_, 1);
lean_dec(v_unused_1797_);
v_unused_1798_ = lean_ctor_get(v_snap_1703_, 0);
lean_dec(v_unused_1798_);
v___x_1755_ = v_snap_1703_;
v_isShared_1756_ = v_isSharedCheck_1793_;
goto v_resetjp_1754_;
}
else
{
lean_dec(v_snap_1703_);
v___x_1755_ = lean_box(0);
v_isShared_1756_ = v_isSharedCheck_1793_;
goto v_resetjp_1754_;
}
v_resetjp_1754_:
{
lean_object* v_idx_1757_; lean_object* v_parentIdxs_1758_; lean_object* v___x_1760_; uint8_t v_isShared_1761_; uint8_t v_isSharedCheck_1791_; 
v_idx_1757_ = lean_ctor_get(v_auxDeclNGen_1742_, 1);
v_parentIdxs_1758_ = lean_ctor_get(v_auxDeclNGen_1742_, 2);
v_isSharedCheck_1791_ = !lean_is_exclusive(v_auxDeclNGen_1742_);
if (v_isSharedCheck_1791_ == 0)
{
lean_object* v_unused_1792_; 
v_unused_1792_ = lean_ctor_get(v_auxDeclNGen_1742_, 0);
lean_dec(v_unused_1792_);
v___x_1760_ = v_auxDeclNGen_1742_;
v_isShared_1761_ = v_isSharedCheck_1791_;
goto v_resetjp_1759_;
}
else
{
lean_inc(v_parentIdxs_1758_);
lean_inc(v_idx_1757_);
lean_dec(v_auxDeclNGen_1742_);
v___x_1760_ = lean_box(0);
v_isShared_1761_ = v_isSharedCheck_1791_;
goto v_resetjp_1759_;
}
v_resetjp_1759_:
{
lean_object* v_newEnv_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1766_; 
v_newEnv_1762_ = l_Lean_Environment_setMainModule(v_env_1735_, v_m_1704_);
v___x_1763_ = lean_box(0);
v___x_1764_ = l_Lean_mkPrivateName(v_newEnv_1762_, v___x_1763_);
if (v_isShared_1761_ == 0)
{
lean_ctor_set(v___x_1760_, 0, v___x_1764_);
v___x_1766_ = v___x_1760_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1790_; 
v_reuseFailAlloc_1790_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1790_, 0, v___x_1764_);
lean_ctor_set(v_reuseFailAlloc_1790_, 1, v_idx_1757_);
lean_ctor_set(v_reuseFailAlloc_1790_, 2, v_parentIdxs_1758_);
v___x_1766_ = v_reuseFailAlloc_1790_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
lean_object* v_newCmdState_1768_; 
if (v_isShared_1750_ == 0)
{
lean_ctor_set(v___x_1749_, 7, v___x_1766_);
lean_ctor_set(v___x_1749_, 0, v_newEnv_1762_);
v_newCmdState_1768_ = v___x_1749_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1789_; 
v_reuseFailAlloc_1789_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1789_, 0, v_newEnv_1762_);
lean_ctor_set(v_reuseFailAlloc_1789_, 1, v_messages_1736_);
lean_ctor_set(v_reuseFailAlloc_1789_, 2, v_scopes_1737_);
lean_ctor_set(v_reuseFailAlloc_1789_, 3, v_usedQuotCtxts_1738_);
lean_ctor_set(v_reuseFailAlloc_1789_, 4, v_nextMacroScope_1739_);
lean_ctor_set(v_reuseFailAlloc_1789_, 5, v_maxRecDepth_1740_);
lean_ctor_set(v_reuseFailAlloc_1789_, 6, v_ngen_1741_);
lean_ctor_set(v_reuseFailAlloc_1789_, 7, v___x_1766_);
lean_ctor_set(v_reuseFailAlloc_1789_, 8, v_infoState_1743_);
lean_ctor_set(v_reuseFailAlloc_1789_, 9, v_traceState_1744_);
lean_ctor_set(v_reuseFailAlloc_1789_, 10, v_snapshotTasks_1745_);
lean_ctor_set(v_reuseFailAlloc_1789_, 11, v_prevLinterStates_1746_);
lean_ctor_set(v_reuseFailAlloc_1789_, 12, v_codeQualityEntryTasks_1747_);
v_newCmdState_1768_ = v_reuseFailAlloc_1789_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
lean_object* v___x_1770_; 
if (v_isShared_1734_ == 0)
{
lean_ctor_set(v___x_1733_, 0, v_newCmdState_1768_);
v___x_1770_ = v___x_1733_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_newCmdState_1768_);
lean_ctor_set(v_reuseFailAlloc_1788_, 1, v_firstCmdSnap_1731_);
v___x_1770_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
lean_object* v___x_1772_; 
if (v_isShared_1724_ == 0)
{
lean_ctor_set(v___x_1723_, 0, v___x_1770_);
v___x_1772_ = v___x_1723_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1770_);
v___x_1772_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
lean_object* v_newProcessed_1774_; 
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 2, v___x_1772_);
v_newProcessed_1774_ = v___x_1729_;
goto v_reusejp_1773_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v_toSnapshot_1726_);
lean_ctor_set(v_reuseFailAlloc_1786_, 1, v_metaSnap_1727_);
lean_ctor_set(v_reuseFailAlloc_1786_, 2, v___x_1772_);
v_newProcessed_1774_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1773_;
}
v_reusejp_1773_:
{
lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1778_; 
v___x_1775_ = lean_box(0);
v___x_1776_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_1775_, v_newProcessed_1774_);
if (v_isShared_1718_ == 0)
{
lean_ctor_set(v___x_1717_, 1, v___x_1776_);
v___x_1778_ = v___x_1717_;
goto v_reusejp_1777_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v_parserState_1714_);
lean_ctor_set(v_reuseFailAlloc_1785_, 1, v___x_1776_);
v___x_1778_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1777_;
}
v_reusejp_1777_:
{
lean_object* v___x_1780_; 
if (v_isShared_1709_ == 0)
{
lean_ctor_set(v___x_1708_, 0, v___x_1778_);
v___x_1780_ = v___x_1708_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v___x_1778_);
v___x_1780_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
lean_object* v___x_1782_; 
if (v_isShared_1756_ == 0)
{
lean_ctor_set(v___x_1755_, 4, v___x_1780_);
v___x_1782_ = v___x_1755_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1783_; 
v_reuseFailAlloc_1783_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1783_, 0, v_toSnapshot_1710_);
lean_ctor_set(v_reuseFailAlloc_1783_, 1, v_metaSnap_1711_);
lean_ctor_set(v_reuseFailAlloc_1783_, 2, v_ictx_1712_);
lean_ctor_set(v_reuseFailAlloc_1783_, 3, v_stx_1713_);
lean_ctor_set(v_reuseFailAlloc_1783_, 4, v___x_1780_);
v___x_1782_ = v_reuseFailAlloc_1783_;
goto v_reusejp_1781_;
}
v_reusejp_1781_:
{
return v___x_1782_;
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
}
else
{
lean_del_object(v___x_1749_);
lean_dec_ref(v_codeQualityEntryTasks_1747_);
lean_dec(v_prevLinterStates_1746_);
lean_dec_ref(v_snapshotTasks_1745_);
lean_dec_ref(v_traceState_1744_);
lean_dec_ref(v_infoState_1743_);
lean_dec_ref(v_auxDeclNGen_1742_);
lean_dec_ref(v_ngen_1741_);
lean_dec(v_maxRecDepth_1740_);
lean_dec(v_nextMacroScope_1739_);
lean_dec_ref(v_usedQuotCtxts_1738_);
lean_dec(v_scopes_1737_);
lean_dec_ref(v_messages_1736_);
lean_dec_ref(v_env_1735_);
lean_del_object(v___x_1733_);
lean_dec_ref(v_firstCmdSnap_1731_);
lean_del_object(v___x_1729_);
lean_dec_ref(v_metaSnap_1727_);
lean_dec_ref(v_toSnapshot_1726_);
lean_del_object(v___x_1723_);
lean_del_object(v___x_1717_);
lean_dec_ref(v_parserState_1714_);
lean_del_object(v___x_1708_);
lean_dec(v_m_1704_);
return v_snap_1703_;
}
}
}
}
}
}
else
{
lean_dec(v_result_x3f_1720_);
lean_dec(v_processed_1719_);
lean_del_object(v___x_1717_);
lean_dec_ref(v_parserState_1714_);
lean_del_object(v___x_1708_);
lean_dec(v_m_1704_);
return v_snap_1703_;
}
}
}
}
else
{
lean_dec(v_result_x3f_1705_);
lean_dec(v_m_1704_);
return v_snap_1703_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_commandStx_x3f(lean_object* v_x_1807_){
_start:
{
switch(lean_obj_tag(v_x_1807_))
{
case 0:
{
lean_object* v_t_1808_; 
v_t_1808_ = lean_ctor_get(v_x_1807_, 1);
lean_inc_ref(v_t_1808_);
lean_dec_ref_known(v_x_1807_, 2);
v_x_1807_ = v_t_1808_;
goto _start;
}
case 1:
{
lean_object* v_i_1810_; 
v_i_1810_ = lean_ctor_get(v_x_1807_, 0);
lean_inc_ref(v_i_1810_);
lean_dec_ref_known(v_x_1807_, 2);
if (lean_obj_tag(v_i_1810_) == 3)
{
lean_object* v_i_1811_; lean_object* v___x_1813_; uint8_t v_isShared_1814_; uint8_t v_isSharedCheck_1819_; 
v_i_1811_ = lean_ctor_get(v_i_1810_, 0);
v_isSharedCheck_1819_ = !lean_is_exclusive(v_i_1810_);
if (v_isSharedCheck_1819_ == 0)
{
v___x_1813_ = v_i_1810_;
v_isShared_1814_ = v_isSharedCheck_1819_;
goto v_resetjp_1812_;
}
else
{
lean_inc(v_i_1811_);
lean_dec(v_i_1810_);
v___x_1813_ = lean_box(0);
v_isShared_1814_ = v_isSharedCheck_1819_;
goto v_resetjp_1812_;
}
v_resetjp_1812_:
{
lean_object* v_stx_1815_; lean_object* v___x_1817_; 
v_stx_1815_ = lean_ctor_get(v_i_1811_, 1);
lean_inc(v_stx_1815_);
lean_dec_ref(v_i_1811_);
if (v_isShared_1814_ == 0)
{
lean_ctor_set_tag(v___x_1813_, 1);
lean_ctor_set(v___x_1813_, 0, v_stx_1815_);
v___x_1817_ = v___x_1813_;
goto v_reusejp_1816_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v_stx_1815_);
v___x_1817_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1816_;
}
v_reusejp_1816_:
{
return v___x_1817_;
}
}
}
else
{
lean_object* v___x_1820_; 
lean_dec_ref(v_i_1810_);
v___x_1820_ = lean_box(0);
return v___x_1820_;
}
}
default: 
{
lean_object* v___x_1821_; 
lean_dec_ref(v_x_1807_);
v___x_1821_ = lean_box(0);
return v___x_1821_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0(lean_object* v_x_1831_){
_start:
{
lean_object* v___x_1832_; uint8_t v___x_1833_; 
v___x_1832_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___closed__4));
v___x_1833_ = l_Lean_Syntax_isOfKind(v_x_1831_, v___x_1832_);
return v___x_1833_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0___boxed(lean_object* v_x_1834_){
_start:
{
uint8_t v_res_1835_; lean_object* v_r_1836_; 
v_res_1835_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___lam__0(v_x_1834_);
v_r_1836_ = lean_box(v_res_1835_);
return v_r_1836_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName(lean_object* v_stx_1838_){
_start:
{
lean_object* v___f_1839_; lean_object* v___x_1840_; 
v___f_1839_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName___closed__0));
lean_inc(v_stx_1838_);
v___x_1840_ = l_Lean_Syntax_find_x3f(v_stx_1838_, v___f_1839_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v___x_1841_; uint8_t v___x_1842_; lean_object* v___x_1843_; 
v___x_1841_ = l_Lean_Syntax_getKind(v_stx_1838_);
v___x_1842_ = 1;
v___x_1843_ = l_Lean_Name_toString(v___x_1841_, v___x_1842_);
return v___x_1843_;
}
else
{
lean_object* v_val_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; uint8_t v___x_1848_; lean_object* v___x_1849_; 
lean_dec(v_stx_1838_);
v_val_1844_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_val_1844_);
lean_dec_ref_known(v___x_1840_, 1);
v___x_1845_ = lean_unsigned_to_nat(0u);
v___x_1846_ = l_Lean_Syntax_getArg(v_val_1844_, v___x_1845_);
lean_dec(v_val_1844_);
v___x_1847_ = l_Lean_Syntax_getId(v___x_1846_);
lean_dec(v___x_1846_);
v___x_1848_ = 1;
v___x_1849_ = l_Lean_Name_toString(v___x_1847_, v___x_1848_);
return v___x_1849_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg(lean_object* v___x_1853_, lean_object* v_s_1854_, lean_object* v_a_1855_, lean_object* v_b_1856_){
_start:
{
uint8_t v_decide_1857_; 
v_decide_1857_ = lean_nat_dec_eq(v_a_1855_, v___x_1853_);
if (v_decide_1857_ == 0)
{
uint32_t v___x_1858_; lean_object* v___x_1859_; uint32_t v___x_1860_; uint8_t v___x_1861_; 
v___x_1858_ = lean_string_utf8_get_fast(v_s_1854_, v_a_1855_);
v___x_1859_ = lean_string_utf8_next_fast(v_s_1854_, v_a_1855_);
lean_dec(v_a_1855_);
v___x_1860_ = 92;
v___x_1861_ = lean_uint32_dec_eq(v___x_1858_, v___x_1860_);
if (v___x_1861_ == 0)
{
uint32_t v___x_1862_; uint8_t v___x_1863_; 
v___x_1862_ = 10;
v___x_1863_ = lean_uint32_dec_eq(v___x_1858_, v___x_1862_);
if (v___x_1863_ == 0)
{
uint32_t v___x_1864_; uint8_t v___x_1865_; 
v___x_1864_ = 9;
v___x_1865_ = lean_uint32_dec_eq(v___x_1858_, v___x_1864_);
if (v___x_1865_ == 0)
{
lean_object* v___x_1866_; 
v___x_1866_ = lean_string_push(v_b_1856_, v___x_1858_);
v_a_1855_ = v___x_1859_;
v_b_1856_ = v___x_1866_;
goto _start;
}
else
{
lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1868_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__0));
v___x_1869_ = lean_string_append(v_b_1856_, v___x_1868_);
v_a_1855_ = v___x_1859_;
v_b_1856_ = v___x_1869_;
goto _start;
}
}
else
{
lean_object* v___x_1871_; lean_object* v___x_1872_; 
v___x_1871_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__1));
v___x_1872_ = lean_string_append(v_b_1856_, v___x_1871_);
v_a_1855_ = v___x_1859_;
v_b_1856_ = v___x_1872_;
goto _start;
}
}
else
{
lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1874_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___closed__2));
v___x_1875_ = lean_string_append(v_b_1856_, v___x_1874_);
v_a_1855_ = v___x_1859_;
v_b_1856_ = v___x_1875_;
goto _start;
}
}
else
{
lean_dec(v_a_1855_);
return v_b_1856_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg___boxed(lean_object* v___x_1877_, lean_object* v_s_1878_, lean_object* v_a_1879_, lean_object* v_b_1880_){
_start:
{
lean_object* v_res_1881_; 
v_res_1881_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg(v___x_1877_, v_s_1878_, v_a_1879_, v_b_1880_);
lean_dec_ref(v_s_1878_);
lean_dec(v___x_1877_);
return v_res_1881_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField(lean_object* v_s_1882_){
_start:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; 
v___x_1883_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_1884_ = lean_string_utf8_byte_size(v_s_1882_);
v___x_1885_ = lean_unsigned_to_nat(0u);
v___x_1886_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg(v___x_1884_, v_s_1882_, v___x_1885_, v___x_1883_);
return v___x_1886_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField___boxed(lean_object* v_s_1887_){
_start:
{
lean_object* v_res_1888_; 
v_res_1888_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField(v_s_1887_);
lean_dec_ref(v_s_1887_);
return v_res_1888_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0(lean_object* v___x_1889_, lean_object* v___x_1890_, lean_object* v_s_1891_, lean_object* v_inst_1892_, lean_object* v_R_1893_, lean_object* v_a_1894_, lean_object* v_b_1895_, lean_object* v_c_1896_){
_start:
{
lean_object* v___x_1897_; 
v___x_1897_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___redArg(v___x_1890_, v_s_1891_, v_a_1894_, v_b_1895_);
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0___boxed(lean_object* v___x_1898_, lean_object* v___x_1899_, lean_object* v_s_1900_, lean_object* v_inst_1901_, lean_object* v_R_1902_, lean_object* v_a_1903_, lean_object* v_b_1904_, lean_object* v_c_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField_spec__0(v___x_1898_, v___x_1899_, v_s_1900_, v_inst_1901_, v_R_1902_, v_a_1903_, v_b_1904_, v_c_1905_);
lean_dec_ref(v_s_1900_);
lean_dec(v___x_1899_);
lean_dec_ref(v___x_1898_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0(lean_object* v_as_1907_, size_t v_i_1908_, size_t v_stop_1909_, lean_object* v_b_1910_){
_start:
{
lean_object* v___y_1912_; uint8_t v___x_1916_; 
v___x_1916_ = lean_usize_dec_eq(v_i_1908_, v_stop_1909_);
if (v___x_1916_ == 0)
{
lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1917_ = lean_array_uget_borrowed(v_as_1907_, v_i_1908_);
lean_inc(v___x_1917_);
v___x_1918_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_commandStx_x3f(v___x_1917_);
if (lean_obj_tag(v___x_1918_) == 0)
{
v___y_1912_ = v_b_1910_;
goto v___jp_1911_;
}
else
{
lean_object* v_val_1919_; lean_object* v___x_1920_; 
v_val_1919_ = lean_ctor_get(v___x_1918_, 0);
lean_inc(v_val_1919_);
lean_dec_ref_known(v___x_1918_, 1);
v___x_1920_ = l_Lean_Syntax_getPos_x3f(v_val_1919_, v___x_1916_);
if (lean_obj_tag(v___x_1920_) == 0)
{
lean_dec(v_val_1919_);
v___y_1912_ = v_b_1910_;
goto v___jp_1911_;
}
else
{
lean_object* v_val_1921_; lean_object* v___x_1922_; 
v_val_1921_ = lean_ctor_get(v___x_1920_, 0);
lean_inc(v_val_1921_);
lean_dec_ref_known(v___x_1920_, 1);
v___x_1922_ = l_Lean_Syntax_getTailPos_x3f(v_val_1919_, v___x_1916_);
if (lean_obj_tag(v___x_1922_) == 0)
{
lean_dec(v_val_1921_);
lean_dec(v_val_1919_);
v___y_1912_ = v_b_1910_;
goto v___jp_1911_;
}
else
{
lean_object* v_val_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; 
v_val_1923_ = lean_ctor_get(v___x_1922_, 0);
lean_inc(v_val_1923_);
lean_dec_ref_known(v___x_1922_, 1);
v___x_1924_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatCommandName(v_val_1919_);
v___x_1925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1925_, 0, v_val_1923_);
lean_ctor_set(v___x_1925_, 1, v___x_1924_);
v___x_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1926_, 0, v_val_1921_);
lean_ctor_set(v___x_1926_, 1, v___x_1925_);
v___x_1927_ = lean_array_push(v_b_1910_, v___x_1926_);
v___y_1912_ = v___x_1927_;
goto v___jp_1911_;
}
}
}
}
else
{
return v_b_1910_;
}
v___jp_1911_:
{
size_t v___x_1913_; size_t v___x_1914_; 
v___x_1913_ = ((size_t)1ULL);
v___x_1914_ = lean_usize_add(v_i_1908_, v___x_1913_);
v_i_1908_ = v___x_1914_;
v_b_1910_ = v___y_1912_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0___boxed(lean_object* v_as_1928_, lean_object* v_i_1929_, lean_object* v_stop_1930_, lean_object* v_b_1931_){
_start:
{
size_t v_i_boxed_1932_; size_t v_stop_boxed_1933_; lean_object* v_res_1934_; 
v_i_boxed_1932_ = lean_unbox_usize(v_i_1929_);
lean_dec(v_i_1929_);
v_stop_boxed_1933_ = lean_unbox_usize(v_stop_1930_);
lean_dec(v_stop_1930_);
v_res_1934_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0(v_as_1928_, v_i_boxed_1932_, v_stop_boxed_1933_, v_b_1931_);
lean_dec_ref(v_as_1928_);
return v_res_1934_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0(lean_object* v_as_1937_, lean_object* v_start_1938_, lean_object* v_stop_1939_){
_start:
{
lean_object* v___x_1940_; uint8_t v___x_1941_; 
v___x_1940_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___closed__0));
v___x_1941_ = lean_nat_dec_lt(v_start_1938_, v_stop_1939_);
if (v___x_1941_ == 0)
{
return v___x_1940_;
}
else
{
lean_object* v___x_1942_; uint8_t v___x_1943_; 
v___x_1942_ = lean_array_get_size(v_as_1937_);
v___x_1943_ = lean_nat_dec_le(v_stop_1939_, v___x_1942_);
if (v___x_1943_ == 0)
{
uint8_t v___x_1944_; 
v___x_1944_ = lean_nat_dec_lt(v_start_1938_, v___x_1942_);
if (v___x_1944_ == 0)
{
return v___x_1940_;
}
else
{
size_t v___x_1945_; size_t v___x_1946_; lean_object* v___x_1947_; 
v___x_1945_ = lean_usize_of_nat(v_start_1938_);
v___x_1946_ = lean_usize_of_nat(v___x_1942_);
v___x_1947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0(v_as_1937_, v___x_1945_, v___x_1946_, v___x_1940_);
return v___x_1947_;
}
}
else
{
size_t v___x_1948_; size_t v___x_1949_; lean_object* v___x_1950_; 
v___x_1948_ = lean_usize_of_nat(v_start_1938_);
v___x_1949_ = lean_usize_of_nat(v_stop_1939_);
v___x_1950_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0_spec__0(v_as_1937_, v___x_1948_, v___x_1949_, v___x_1940_);
return v___x_1950_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___boxed(lean_object* v_as_1951_, lean_object* v_start_1952_, lean_object* v_stop_1953_){
_start:
{
lean_object* v_res_1954_; 
v_res_1954_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0(v_as_1951_, v_start_1952_, v_stop_1953_);
lean_dec(v_stop_1953_);
lean_dec(v_start_1952_);
lean_dec_ref(v_as_1951_);
return v_res_1954_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0(lean_object* v_x1_1955_, lean_object* v_x2_1956_){
_start:
{
lean_object* v_fst_1957_; lean_object* v_fst_1958_; uint8_t v___x_1959_; 
v_fst_1957_ = lean_ctor_get(v_x1_1955_, 0);
v_fst_1958_ = lean_ctor_get(v_x2_1956_, 0);
v___x_1959_ = lean_nat_dec_lt(v_fst_1957_, v_fst_1958_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0___boxed(lean_object* v_x1_1960_, lean_object* v_x2_1961_){
_start:
{
uint8_t v_res_1962_; lean_object* v_r_1963_; 
v_res_1962_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0(v_x1_1960_, v_x2_1961_);
lean_dec_ref(v_x2_1961_);
lean_dec_ref(v_x1_1960_);
v_r_1963_ = lean_box(v_res_1962_);
return v_r_1963_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg(lean_object* v_hi_1964_, lean_object* v_pivot_1965_, lean_object* v_as_1966_, lean_object* v_i_1967_, lean_object* v_k_1968_){
_start:
{
uint8_t v___x_1969_; 
v___x_1969_ = lean_nat_dec_lt(v_k_1968_, v_hi_1964_);
if (v___x_1969_ == 0)
{
lean_object* v___x_1970_; lean_object* v___x_1971_; 
lean_dec(v_k_1968_);
v___x_1970_ = lean_array_fswap(v_as_1966_, v_i_1967_, v_hi_1964_);
v___x_1971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1971_, 0, v_i_1967_);
lean_ctor_set(v___x_1971_, 1, v___x_1970_);
return v___x_1971_;
}
else
{
lean_object* v___x_1972_; lean_object* v_fst_1973_; lean_object* v_fst_1974_; uint8_t v___x_1975_; 
v___x_1972_ = lean_array_fget_borrowed(v_as_1966_, v_k_1968_);
v_fst_1973_ = lean_ctor_get(v___x_1972_, 0);
v_fst_1974_ = lean_ctor_get(v_pivot_1965_, 0);
v___x_1975_ = lean_nat_dec_lt(v_fst_1973_, v_fst_1974_);
if (v___x_1975_ == 0)
{
lean_object* v___x_1976_; lean_object* v___x_1977_; 
v___x_1976_ = lean_unsigned_to_nat(1u);
v___x_1977_ = lean_nat_add(v_k_1968_, v___x_1976_);
lean_dec(v_k_1968_);
v_k_1968_ = v___x_1977_;
goto _start;
}
else
{
lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; 
v___x_1979_ = lean_array_fswap(v_as_1966_, v_i_1967_, v_k_1968_);
v___x_1980_ = lean_unsigned_to_nat(1u);
v___x_1981_ = lean_nat_add(v_i_1967_, v___x_1980_);
lean_dec(v_i_1967_);
v___x_1982_ = lean_nat_add(v_k_1968_, v___x_1980_);
lean_dec(v_k_1968_);
v_as_1966_ = v___x_1979_;
v_i_1967_ = v___x_1981_;
v_k_1968_ = v___x_1982_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg___boxed(lean_object* v_hi_1984_, lean_object* v_pivot_1985_, lean_object* v_as_1986_, lean_object* v_i_1987_, lean_object* v_k_1988_){
_start:
{
lean_object* v_res_1989_; 
v_res_1989_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg(v_hi_1984_, v_pivot_1985_, v_as_1986_, v_i_1987_, v_k_1988_);
lean_dec_ref(v_pivot_1985_);
lean_dec(v_hi_1984_);
return v_res_1989_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg(lean_object* v_n_1990_, lean_object* v_as_1991_, lean_object* v_lo_1992_, lean_object* v_hi_1993_){
_start:
{
lean_object* v___y_1995_; uint8_t v___x_2005_; 
v___x_2005_ = lean_nat_dec_lt(v_lo_1992_, v_hi_1993_);
if (v___x_2005_ == 0)
{
lean_dec(v_lo_1992_);
return v_as_1991_;
}
else
{
lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v_mid_2008_; lean_object* v___y_2010_; lean_object* v___y_2016_; lean_object* v___x_2021_; lean_object* v___x_2022_; uint8_t v___x_2023_; 
v___x_2006_ = lean_nat_add(v_lo_1992_, v_hi_1993_);
v___x_2007_ = lean_unsigned_to_nat(1u);
v_mid_2008_ = lean_nat_shiftr(v___x_2006_, v___x_2007_);
lean_dec(v___x_2006_);
v___x_2021_ = lean_array_fget_borrowed(v_as_1991_, v_mid_2008_);
v___x_2022_ = lean_array_fget_borrowed(v_as_1991_, v_lo_1992_);
v___x_2023_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0(v___x_2021_, v___x_2022_);
if (v___x_2023_ == 0)
{
v___y_2016_ = v_as_1991_;
goto v___jp_2015_;
}
else
{
lean_object* v___x_2024_; 
v___x_2024_ = lean_array_fswap(v_as_1991_, v_lo_1992_, v_mid_2008_);
v___y_2016_ = v___x_2024_;
goto v___jp_2015_;
}
v___jp_2009_:
{
lean_object* v___x_2011_; lean_object* v___x_2012_; uint8_t v___x_2013_; 
v___x_2011_ = lean_array_fget_borrowed(v___y_2010_, v_mid_2008_);
v___x_2012_ = lean_array_fget_borrowed(v___y_2010_, v_hi_1993_);
v___x_2013_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0(v___x_2011_, v___x_2012_);
if (v___x_2013_ == 0)
{
lean_dec(v_mid_2008_);
v___y_1995_ = v___y_2010_;
goto v___jp_1994_;
}
else
{
lean_object* v___x_2014_; 
v___x_2014_ = lean_array_fswap(v___y_2010_, v_mid_2008_, v_hi_1993_);
lean_dec(v_mid_2008_);
v___y_1995_ = v___x_2014_;
goto v___jp_1994_;
}
}
v___jp_2015_:
{
lean_object* v___x_2017_; lean_object* v___x_2018_; uint8_t v___x_2019_; 
v___x_2017_ = lean_array_fget_borrowed(v___y_2016_, v_hi_1993_);
v___x_2018_ = lean_array_fget_borrowed(v___y_2016_, v_lo_1992_);
v___x_2019_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___lam__0(v___x_2017_, v___x_2018_);
if (v___x_2019_ == 0)
{
v___y_2010_ = v___y_2016_;
goto v___jp_2009_;
}
else
{
lean_object* v___x_2020_; 
v___x_2020_ = lean_array_fswap(v___y_2016_, v_lo_1992_, v_hi_1993_);
v___y_2010_ = v___x_2020_;
goto v___jp_2009_;
}
}
}
v___jp_1994_:
{
lean_object* v_pivot_1996_; lean_object* v___x_1997_; lean_object* v_fst_1998_; lean_object* v_snd_1999_; uint8_t v___x_2000_; 
v_pivot_1996_ = lean_array_fget(v___y_1995_, v_hi_1993_);
lean_inc_n(v_lo_1992_, 2);
v___x_1997_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg(v_hi_1993_, v_pivot_1996_, v___y_1995_, v_lo_1992_, v_lo_1992_);
lean_dec(v_pivot_1996_);
v_fst_1998_ = lean_ctor_get(v___x_1997_, 0);
lean_inc(v_fst_1998_);
v_snd_1999_ = lean_ctor_get(v___x_1997_, 1);
lean_inc(v_snd_1999_);
lean_dec_ref(v___x_1997_);
v___x_2000_ = lean_nat_dec_le(v_hi_1993_, v_fst_1998_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; 
v___x_2001_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg(v_n_1990_, v_snd_1999_, v_lo_1992_, v_fst_1998_);
v___x_2002_ = lean_unsigned_to_nat(1u);
v___x_2003_ = lean_nat_add(v_fst_1998_, v___x_2002_);
lean_dec(v_fst_1998_);
v_as_1991_ = v___x_2001_;
v_lo_1992_ = v___x_2003_;
goto _start;
}
else
{
lean_dec(v_fst_1998_);
lean_dec(v_lo_1992_);
return v_snd_1999_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg___boxed(lean_object* v_n_2025_, lean_object* v_as_2026_, lean_object* v_lo_2027_, lean_object* v_hi_2028_){
_start:
{
lean_object* v_res_2029_; 
v_res_2029_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg(v_n_2025_, v_as_2026_, v_lo_2027_, v_hi_2028_);
lean_dec(v_hi_2028_);
lean_dec(v_n_2025_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg(lean_object* v___y_2045_, lean_object* v_a_2046_, lean_object* v___x_2047_, lean_object* v_fileMap_2048_, lean_object* v_range_2049_, lean_object* v_b_2050_, lean_object* v_i_2051_){
_start:
{
lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v_stop_2055_; lean_object* v_step_2056_; lean_object* v_a_2058_; uint8_t v___x_2061_; 
v___x_2053_ = lean_unsigned_to_nat(0u);
v___x_2054_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1));
v_stop_2055_ = lean_ctor_get(v_range_2049_, 1);
v_step_2056_ = lean_ctor_get(v_range_2049_, 2);
v___x_2061_ = lean_nat_dec_lt(v_i_2051_, v_stop_2055_);
if (v___x_2061_ == 0)
{
lean_object* v___x_2062_; 
lean_dec(v_i_2051_);
lean_dec_ref(v_fileMap_2048_);
v___x_2062_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2062_, 0, v_b_2050_);
return v___x_2062_;
}
else
{
lean_object* v___x_2063_; lean_object* v_snd_2064_; lean_object* v_fst_2065_; lean_object* v_snd_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v_snd_2069_; lean_object* v_fst_2070_; lean_object* v_fst_2071_; lean_object* v_snd_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v_snd_2075_; lean_object* v_fst_2076_; lean_object* v_fst_2077_; lean_object* v_snd_2078_; lean_object* v___x_2079_; lean_object* v_line_2080_; lean_object* v_column_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; uint8_t v___x_2118_; 
v___x_2063_ = lean_array_get_borrowed(v___x_2054_, v___y_2045_, v_i_2051_);
v_snd_2064_ = lean_ctor_get(v___x_2063_, 1);
v_fst_2065_ = lean_ctor_get(v___x_2063_, 0);
v_snd_2066_ = lean_ctor_get(v_snd_2064_, 1);
v___x_2067_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3));
v___x_2068_ = lean_array_get_borrowed(v___x_2067_, v_a_2046_, v_i_2051_);
v_snd_2069_ = lean_ctor_get(v___x_2068_, 1);
v_fst_2070_ = lean_ctor_get(v___x_2068_, 0);
v_fst_2071_ = lean_ctor_get(v_snd_2069_, 0);
v_snd_2072_ = lean_ctor_get(v_snd_2069_, 1);
v___x_2073_ = lean_nat_add(v___x_2047_, v_i_2051_);
v___x_2074_ = lean_array_get_borrowed(v___x_2067_, v_a_2046_, v___x_2073_);
lean_dec(v___x_2073_);
v_snd_2075_ = lean_ctor_get(v___x_2074_, 1);
v_fst_2076_ = lean_ctor_get(v___x_2074_, 0);
v_fst_2077_ = lean_ctor_get(v_snd_2075_, 0);
v_snd_2078_ = lean_ctor_get(v_snd_2075_, 1);
lean_inc_ref(v_fileMap_2048_);
v___x_2079_ = l_Lean_FileMap_toPosition(v_fileMap_2048_, v_fst_2065_);
v_line_2080_ = lean_ctor_get(v___x_2079_, 0);
lean_inc(v_line_2080_);
v_column_2081_ = lean_ctor_get(v___x_2079_, 1);
lean_inc(v_column_2081_);
lean_dec_ref(v___x_2079_);
v___x_2082_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__4));
v___x_2083_ = l_Nat_reprFast(v_line_2080_);
v___x_2084_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__5));
v___x_2085_ = lean_string_append(v___x_2083_, v___x_2084_);
v___x_2086_ = l_Nat_reprFast(v_column_2081_);
v___x_2087_ = lean_string_append(v___x_2085_, v___x_2086_);
lean_dec_ref(v___x_2086_);
v___x_2088_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__6));
lean_inc_ref(v___x_2087_);
v___x_2089_ = lean_string_append(v___x_2087_, v___x_2088_);
v___x_2090_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField(v_snd_2066_);
v___x_2091_ = lean_string_append(v___x_2089_, v___x_2090_);
v___x_2092_ = lean_string_append(v___x_2091_, v___x_2088_);
lean_inc(v_fst_2070_);
v___x_2093_ = l_Nat_reprFast(v_fst_2070_);
v___x_2094_ = lean_string_append(v___x_2092_, v___x_2093_);
lean_dec_ref(v___x_2093_);
v___x_2095_ = lean_string_append(v___x_2094_, v___x_2088_);
lean_inc(v_fst_2071_);
v___x_2096_ = l_Nat_reprFast(v_fst_2071_);
v___x_2097_ = lean_string_append(v___x_2095_, v___x_2096_);
lean_dec_ref(v___x_2096_);
v___x_2098_ = lean_string_append(v___x_2097_, v___x_2088_);
lean_inc(v_snd_2072_);
v___x_2099_ = l_Nat_reprFast(v_snd_2072_);
v___x_2100_ = lean_string_append(v___x_2098_, v___x_2099_);
lean_dec_ref(v___x_2099_);
v___x_2101_ = lean_string_append(v___x_2100_, v___x_2082_);
v___x_2102_ = lean_string_append(v_b_2050_, v___x_2101_);
lean_dec_ref(v___x_2101_);
v___x_2118_ = lean_nat_dec_lt(v___x_2053_, v_fst_2077_);
if (v___x_2118_ == 0)
{
uint8_t v___x_2119_; 
v___x_2119_ = lean_nat_dec_lt(v___x_2053_, v_snd_2078_);
if (v___x_2119_ == 0)
{
lean_dec_ref(v___x_2090_);
lean_dec_ref(v___x_2087_);
v_a_2058_ = v___x_2102_;
goto v___jp_2057_;
}
else
{
goto v___jp_2103_;
}
}
else
{
goto v___jp_2103_;
}
v___jp_2103_:
{
lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
v___x_2104_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__7));
v___x_2105_ = lean_string_append(v___x_2087_, v___x_2104_);
v___x_2106_ = lean_string_append(v___x_2105_, v___x_2090_);
lean_dec_ref(v___x_2090_);
v___x_2107_ = lean_string_append(v___x_2106_, v___x_2088_);
lean_inc(v_fst_2076_);
v___x_2108_ = l_Nat_reprFast(v_fst_2076_);
v___x_2109_ = lean_string_append(v___x_2107_, v___x_2108_);
lean_dec_ref(v___x_2108_);
v___x_2110_ = lean_string_append(v___x_2109_, v___x_2088_);
lean_inc(v_fst_2077_);
v___x_2111_ = l_Nat_reprFast(v_fst_2077_);
v___x_2112_ = lean_string_append(v___x_2110_, v___x_2111_);
lean_dec_ref(v___x_2111_);
v___x_2113_ = lean_string_append(v___x_2112_, v___x_2088_);
lean_inc(v_snd_2078_);
v___x_2114_ = l_Nat_reprFast(v_snd_2078_);
v___x_2115_ = lean_string_append(v___x_2113_, v___x_2114_);
lean_dec_ref(v___x_2114_);
v___x_2116_ = lean_string_append(v___x_2115_, v___x_2082_);
v___x_2117_ = lean_string_append(v___x_2102_, v___x_2116_);
lean_dec_ref(v___x_2116_);
v_a_2058_ = v___x_2117_;
goto v___jp_2057_;
}
}
v___jp_2057_:
{
lean_object* v___x_2059_; 
v___x_2059_ = lean_nat_add(v_i_2051_, v_step_2056_);
lean_dec(v_i_2051_);
v_b_2050_ = v_a_2058_;
v_i_2051_ = v___x_2059_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___boxed(lean_object* v___y_2120_, lean_object* v_a_2121_, lean_object* v___x_2122_, lean_object* v_fileMap_2123_, lean_object* v_range_2124_, lean_object* v_b_2125_, lean_object* v_i_2126_, lean_object* v___y_2127_){
_start:
{
lean_object* v_res_2128_; 
v_res_2128_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg(v___y_2120_, v_a_2121_, v___x_2122_, v_fileMap_2123_, v_range_2124_, v_b_2125_, v_i_2126_);
lean_dec_ref(v_range_2124_);
lean_dec(v___x_2122_);
lean_dec_ref(v_a_2121_);
lean_dec_ref(v___y_2120_);
return v_res_2128_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__4(lean_object* v_as_2129_, size_t v_i_2130_, size_t v_stop_2131_, lean_object* v_b_2132_){
_start:
{
lean_object* v___y_2134_; uint8_t v___x_2138_; 
v___x_2138_ = lean_usize_dec_eq(v_i_2130_, v_stop_2131_);
if (v___x_2138_ == 0)
{
lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; uint8_t v___x_2143_; 
v___x_2139_ = lean_array_uget_borrowed(v_as_2129_, v_i_2130_);
v___x_2140_ = lean_array_get_size(v_b_2132_);
v___x_2141_ = lean_unsigned_to_nat(1u);
v___x_2142_ = lean_nat_sub(v___x_2140_, v___x_2141_);
v___x_2143_ = lean_nat_dec_lt(v___x_2142_, v___x_2140_);
if (v___x_2143_ == 0)
{
lean_object* v___x_2144_; 
lean_dec(v___x_2142_);
lean_inc(v___x_2139_);
v___x_2144_ = lean_array_push(v_b_2132_, v___x_2139_);
v___y_2134_ = v___x_2144_;
goto v___jp_2133_;
}
else
{
lean_object* v___x_2145_; lean_object* v_fst_2146_; lean_object* v_fst_2147_; uint8_t v___x_2148_; 
v___x_2145_ = lean_array_fget_borrowed(v_b_2132_, v___x_2142_);
lean_dec(v___x_2142_);
v_fst_2146_ = lean_ctor_get(v___x_2145_, 0);
v_fst_2147_ = lean_ctor_get(v___x_2139_, 0);
v___x_2148_ = lean_nat_dec_eq(v_fst_2146_, v_fst_2147_);
if (v___x_2148_ == 0)
{
lean_object* v___x_2149_; 
lean_inc(v___x_2139_);
v___x_2149_ = lean_array_push(v_b_2132_, v___x_2139_);
v___y_2134_ = v___x_2149_;
goto v___jp_2133_;
}
else
{
v___y_2134_ = v_b_2132_;
goto v___jp_2133_;
}
}
}
else
{
return v_b_2132_;
}
v___jp_2133_:
{
size_t v___x_2135_; size_t v___x_2136_; 
v___x_2135_ = ((size_t)1ULL);
v___x_2136_ = lean_usize_add(v_i_2130_, v___x_2135_);
v_i_2130_ = v___x_2136_;
v_b_2132_ = v___y_2134_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__4___boxed(lean_object* v_as_2150_, lean_object* v_i_2151_, lean_object* v_stop_2152_, lean_object* v_b_2153_){
_start:
{
size_t v_i_boxed_2154_; size_t v_stop_boxed_2155_; lean_object* v_res_2156_; 
v_i_boxed_2154_ = lean_unbox_usize(v_i_2151_);
lean_dec(v_i_2151_);
v_stop_boxed_2155_ = lean_unbox_usize(v_stop_2152_);
lean_dec(v_stop_2152_);
v_res_2156_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__4(v_as_2150_, v_i_boxed_2154_, v_stop_boxed_2155_, v_b_2153_);
lean_dec_ref(v_as_2150_);
return v_res_2156_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg(lean_object* v___y_2157_, lean_object* v___x_2158_, lean_object* v_a_2159_){
_start:
{
lean_object* v_fst_2161_; lean_object* v_snd_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2192_; 
v_fst_2161_ = lean_ctor_get(v_a_2159_, 0);
v_snd_2162_ = lean_ctor_get(v_a_2159_, 1);
v_isSharedCheck_2192_ = !lean_is_exclusive(v_a_2159_);
if (v_isSharedCheck_2192_ == 0)
{
v___x_2164_ = v_a_2159_;
v_isShared_2165_ = v_isSharedCheck_2192_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_snd_2162_);
lean_inc(v_fst_2161_);
lean_dec(v_a_2159_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2192_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
uint8_t v___x_2166_; 
v___x_2166_ = lean_nat_dec_lt(v_fst_2161_, v_snd_2162_);
if (v___x_2166_ == 0)
{
lean_object* v___x_2168_; 
if (v_isShared_2165_ == 0)
{
v___x_2168_ = v___x_2164_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v_fst_2161_);
lean_ctor_set(v_reuseFailAlloc_2170_, 1, v_snd_2162_);
v___x_2168_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
lean_object* v___x_2169_; 
v___x_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2168_);
return v___x_2169_;
}
}
else
{
lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v_fst_2176_; lean_object* v___x_2178_; uint8_t v_isShared_2179_; uint8_t v_isSharedCheck_2190_; 
lean_del_object(v___x_2164_);
v___x_2171_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1));
v___x_2172_ = lean_unsigned_to_nat(1u);
v___x_2173_ = lean_nat_add(v_fst_2161_, v_snd_2162_);
v___x_2174_ = lean_nat_shiftr(v___x_2173_, v___x_2172_);
lean_dec(v___x_2173_);
v___x_2175_ = lean_array_get(v___x_2171_, v___y_2157_, v___x_2174_);
v_fst_2176_ = lean_ctor_get(v___x_2175_, 0);
v_isSharedCheck_2190_ = !lean_is_exclusive(v___x_2175_);
if (v_isSharedCheck_2190_ == 0)
{
lean_object* v_unused_2191_; 
v_unused_2191_ = lean_ctor_get(v___x_2175_, 1);
lean_dec(v_unused_2191_);
v___x_2178_ = v___x_2175_;
v_isShared_2179_ = v_isSharedCheck_2190_;
goto v_resetjp_2177_;
}
else
{
lean_inc(v_fst_2176_);
lean_dec(v___x_2175_);
v___x_2178_ = lean_box(0);
v_isShared_2179_ = v_isSharedCheck_2190_;
goto v_resetjp_2177_;
}
v_resetjp_2177_:
{
uint8_t v___x_2180_; 
v___x_2180_ = lean_nat_dec_le(v_fst_2176_, v___x_2158_);
lean_dec(v_fst_2176_);
if (v___x_2180_ == 0)
{
lean_object* v___x_2182_; 
lean_dec(v_snd_2162_);
if (v_isShared_2179_ == 0)
{
lean_ctor_set(v___x_2178_, 1, v___x_2174_);
lean_ctor_set(v___x_2178_, 0, v_fst_2161_);
v___x_2182_ = v___x_2178_;
goto v_reusejp_2181_;
}
else
{
lean_object* v_reuseFailAlloc_2184_; 
v_reuseFailAlloc_2184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2184_, 0, v_fst_2161_);
lean_ctor_set(v_reuseFailAlloc_2184_, 1, v___x_2174_);
v___x_2182_ = v_reuseFailAlloc_2184_;
goto v_reusejp_2181_;
}
v_reusejp_2181_:
{
v_a_2159_ = v___x_2182_;
goto _start;
}
}
else
{
lean_object* v___x_2185_; lean_object* v___x_2187_; 
lean_dec(v_fst_2161_);
v___x_2185_ = lean_nat_add(v___x_2174_, v___x_2172_);
lean_dec(v___x_2174_);
if (v_isShared_2179_ == 0)
{
lean_ctor_set(v___x_2178_, 1, v_snd_2162_);
lean_ctor_set(v___x_2178_, 0, v___x_2185_);
v___x_2187_ = v___x_2178_;
goto v_reusejp_2186_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v___x_2185_);
lean_ctor_set(v_reuseFailAlloc_2189_, 1, v_snd_2162_);
v___x_2187_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2186_;
}
v_reusejp_2186_:
{
v_a_2159_ = v___x_2187_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg___boxed(lean_object* v___y_2193_, lean_object* v___x_2194_, lean_object* v_a_2195_, lean_object* v___y_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg(v___y_2193_, v___x_2194_, v_a_2195_);
lean_dec(v___x_2194_);
lean_dec_ref(v___y_2193_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg(lean_object* v_val_2198_, lean_object* v___x_2199_, lean_object* v___y_2200_, lean_object* v___x_2201_, lean_object* v_range_2202_, lean_object* v_b_2203_, lean_object* v_i_2204_){
_start:
{
lean_object* v___x_2206_; lean_object* v___x_2207_; lean_object* v_stop_2208_; lean_object* v_step_2209_; uint8_t v___x_2210_; 
v___x_2206_ = lean_unsigned_to_nat(0u);
v___x_2207_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3));
v_stop_2208_ = lean_ctor_get(v_range_2202_, 1);
v_step_2209_ = lean_ctor_get(v_range_2202_, 2);
v___x_2210_ = lean_nat_dec_lt(v_i_2204_, v_stop_2208_);
if (v___x_2210_ == 0)
{
lean_object* v___x_2211_; 
lean_dec(v_i_2204_);
lean_dec(v___x_2199_);
v___x_2211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2211_, 0, v_b_2203_);
return v___x_2211_;
}
else
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
v___x_2212_ = lean_unsigned_to_nat(5u);
v___x_2213_ = lean_unsigned_to_nat(1u);
v___x_2214_ = lean_unsigned_to_nat(2u);
v___x_2215_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1));
v___x_2216_ = lean_nat_mul(v___x_2212_, v_i_2204_);
v___x_2217_ = lean_array_get_borrowed(v___x_2206_, v_val_2198_, v___x_2216_);
v___x_2218_ = lean_nat_add(v___x_2216_, v___x_2213_);
v___x_2219_ = lean_array_get_borrowed(v___x_2206_, v_val_2198_, v___x_2218_);
lean_dec(v___x_2218_);
v___x_2220_ = lean_nat_add(v___x_2216_, v___x_2214_);
v___x_2221_ = lean_array_get_borrowed(v___x_2206_, v_val_2198_, v___x_2220_);
lean_dec(v___x_2220_);
v___x_2222_ = lean_unsigned_to_nat(3u);
v___x_2223_ = lean_nat_add(v___x_2216_, v___x_2222_);
v___x_2224_ = lean_array_get_borrowed(v___x_2206_, v_val_2198_, v___x_2223_);
lean_dec(v___x_2223_);
v___x_2225_ = lean_unsigned_to_nat(4u);
v___x_2226_ = lean_nat_add(v___x_2216_, v___x_2225_);
lean_dec(v___x_2216_);
v___x_2227_ = lean_array_get_borrowed(v___x_2206_, v_val_2198_, v___x_2226_);
lean_dec(v___x_2226_);
lean_inc(v___x_2199_);
v___x_2228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2228_, 0, v___x_2206_);
lean_ctor_set(v___x_2228_, 1, v___x_2199_);
v___x_2229_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg(v___y_2200_, v___x_2217_, v___x_2228_);
if (lean_obj_tag(v___x_2229_) == 0)
{
lean_object* v_a_2230_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v_fst_2234_; lean_object* v_snd_2235_; lean_object* v___y_2243_; lean_object* v___y_2244_; lean_object* v_fst_2256_; lean_object* v___y_2258_; uint8_t v___x_2265_; 
v_a_2230_ = lean_ctor_get(v___x_2229_, 0);
lean_inc(v_a_2230_);
lean_dec_ref_known(v___x_2229_, 1);
v_fst_2256_ = lean_ctor_get(v_a_2230_, 0);
lean_inc(v_fst_2256_);
lean_dec(v_a_2230_);
v___x_2265_ = lean_nat_dec_eq(v___x_2219_, v___x_2206_);
if (v___x_2265_ == 0)
{
v___y_2258_ = v___x_2201_;
goto v___jp_2257_;
}
else
{
v___y_2258_ = v___x_2206_;
goto v___jp_2257_;
}
v___jp_2231_:
{
lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2236_ = lean_nat_add(v___y_2233_, v___x_2227_);
lean_dec(v___y_2233_);
v___x_2237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2237_, 0, v_snd_2235_);
lean_ctor_set(v___x_2237_, 1, v___x_2236_);
v___x_2238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2238_, 0, v_fst_2234_);
lean_ctor_set(v___x_2238_, 1, v___x_2237_);
v___x_2239_ = lean_array_set(v_b_2203_, v___y_2232_, v___x_2238_);
lean_dec(v___y_2232_);
v___x_2240_ = lean_nat_add(v_i_2204_, v_step_2209_);
lean_dec(v_i_2204_);
v_b_2203_ = v___x_2239_;
v_i_2204_ = v___x_2240_;
goto _start;
}
v___jp_2242_:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v_snd_2247_; lean_object* v_fst_2248_; lean_object* v_fst_2249_; lean_object* v_snd_2250_; uint8_t v___x_2251_; 
v___x_2245_ = lean_nat_add(v___y_2243_, v___y_2244_);
lean_dec(v___y_2244_);
v___x_2246_ = lean_array_get_borrowed(v___x_2207_, v_b_2203_, v___x_2245_);
v_snd_2247_ = lean_ctor_get(v___x_2246_, 1);
v_fst_2248_ = lean_ctor_get(v___x_2246_, 0);
v_fst_2249_ = lean_ctor_get(v_snd_2247_, 0);
v_snd_2250_ = lean_ctor_get(v_snd_2247_, 1);
v___x_2251_ = lean_nat_dec_lt(v___x_2206_, v___x_2224_);
if (v___x_2251_ == 0)
{
lean_inc(v_fst_2249_);
lean_inc(v_fst_2248_);
lean_inc(v_snd_2250_);
v___y_2232_ = v___x_2245_;
v___y_2233_ = v_snd_2250_;
v_fst_2234_ = v_fst_2248_;
v_snd_2235_ = v_fst_2249_;
goto v___jp_2231_;
}
else
{
uint8_t v___x_2252_; 
v___x_2252_ = lean_nat_dec_eq(v_fst_2249_, v___x_2206_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; lean_object* v___x_2254_; uint8_t v___x_2255_; 
v___x_2253_ = lean_nat_mul(v_fst_2248_, v___x_2224_);
v___x_2254_ = lean_nat_mul(v___x_2221_, v_fst_2249_);
v___x_2255_ = lean_nat_dec_lt(v___x_2253_, v___x_2254_);
lean_dec(v___x_2254_);
lean_dec(v___x_2253_);
if (v___x_2255_ == 0)
{
lean_inc(v_fst_2249_);
lean_inc(v_fst_2248_);
lean_inc(v_snd_2250_);
v___y_2232_ = v___x_2245_;
v___y_2233_ = v_snd_2250_;
v_fst_2234_ = v_fst_2248_;
v_snd_2235_ = v_fst_2249_;
goto v___jp_2231_;
}
else
{
lean_inc(v___x_2224_);
lean_inc(v___x_2221_);
lean_inc(v_snd_2250_);
v___y_2232_ = v___x_2245_;
v___y_2233_ = v_snd_2250_;
v_fst_2234_ = v___x_2221_;
v_snd_2235_ = v___x_2224_;
goto v___jp_2231_;
}
}
else
{
lean_inc(v___x_2224_);
lean_inc(v___x_2221_);
lean_inc(v_snd_2250_);
v___y_2232_ = v___x_2245_;
v___y_2233_ = v_snd_2250_;
v_fst_2234_ = v___x_2221_;
v_snd_2235_ = v___x_2224_;
goto v___jp_2231_;
}
}
}
v___jp_2257_:
{
uint8_t v___x_2259_; 
v___x_2259_ = lean_nat_dec_lt(v___x_2206_, v_fst_2256_);
if (v___x_2259_ == 0)
{
lean_dec(v_fst_2256_);
lean_inc(v___x_2199_);
v___y_2243_ = v___y_2258_;
v___y_2244_ = v___x_2199_;
goto v___jp_2242_;
}
else
{
lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v_snd_2262_; lean_object* v_fst_2263_; uint8_t v___x_2264_; 
v___x_2260_ = lean_nat_sub(v_fst_2256_, v___x_2213_);
lean_dec(v_fst_2256_);
v___x_2261_ = lean_array_get_borrowed(v___x_2215_, v___y_2200_, v___x_2260_);
v_snd_2262_ = lean_ctor_get(v___x_2261_, 1);
v_fst_2263_ = lean_ctor_get(v_snd_2262_, 0);
v___x_2264_ = lean_nat_dec_le(v___x_2217_, v_fst_2263_);
if (v___x_2264_ == 0)
{
lean_dec(v___x_2260_);
lean_inc(v___x_2199_);
v___y_2243_ = v___y_2258_;
v___y_2244_ = v___x_2199_;
goto v___jp_2242_;
}
else
{
v___y_2243_ = v___y_2258_;
v___y_2244_ = v___x_2260_;
goto v___jp_2242_;
}
}
}
}
else
{
lean_object* v_a_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2273_; 
lean_dec(v_i_2204_);
lean_dec_ref(v_b_2203_);
lean_dec(v___x_2199_);
v_a_2266_ = lean_ctor_get(v___x_2229_, 0);
v_isSharedCheck_2273_ = !lean_is_exclusive(v___x_2229_);
if (v_isSharedCheck_2273_ == 0)
{
v___x_2268_ = v___x_2229_;
v_isShared_2269_ = v_isSharedCheck_2273_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_a_2266_);
lean_dec(v___x_2229_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2273_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2271_; 
if (v_isShared_2269_ == 0)
{
v___x_2271_ = v___x_2268_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2272_; 
v_reuseFailAlloc_2272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2272_, 0, v_a_2266_);
v___x_2271_ = v_reuseFailAlloc_2272_;
goto v_reusejp_2270_;
}
v_reusejp_2270_:
{
return v___x_2271_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg___boxed(lean_object* v_val_2274_, lean_object* v___x_2275_, lean_object* v___y_2276_, lean_object* v___x_2277_, lean_object* v_range_2278_, lean_object* v_b_2279_, lean_object* v_i_2280_, lean_object* v___y_2281_){
_start:
{
lean_object* v_res_2282_; 
v_res_2282_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg(v_val_2274_, v___x_2275_, v___y_2276_, v___x_2277_, v_range_2278_, v_b_2279_, v_i_2280_);
lean_dec_ref(v_range_2278_);
lean_dec(v___x_2277_);
lean_dec_ref(v___y_2276_);
lean_dec_ref(v_val_2274_);
return v_res_2282_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg(lean_object* v_val_2283_, lean_object* v___y_2284_, lean_object* v___x_2285_, lean_object* v___x_2286_, lean_object* v_range_2287_, lean_object* v_b_2288_, lean_object* v_i_2289_){
_start:
{
lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v_stop_2293_; lean_object* v_step_2294_; uint8_t v___x_2295_; 
v___x_2291_ = lean_unsigned_to_nat(0u);
v___x_2292_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__1));
v_stop_2293_ = lean_ctor_get(v_range_2287_, 1);
v_step_2294_ = lean_ctor_get(v_range_2287_, 2);
v___x_2295_ = lean_nat_dec_lt(v_i_2289_, v_stop_2293_);
if (v___x_2295_ == 0)
{
lean_object* v___x_2296_; 
lean_dec(v___x_2285_);
v___x_2296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2296_, 0, v_b_2288_);
return v___x_2296_;
}
else
{
lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; 
v___x_2297_ = lean_unsigned_to_nat(5u);
v___x_2298_ = lean_unsigned_to_nat(1u);
v___x_2299_ = lean_unsigned_to_nat(2u);
v___x_2300_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3));
v___x_2301_ = lean_nat_mul(v___x_2297_, v_i_2289_);
v___x_2302_ = lean_array_get_borrowed(v___x_2291_, v_val_2283_, v___x_2301_);
v___x_2303_ = lean_nat_add(v___x_2301_, v___x_2298_);
v___x_2304_ = lean_array_get_borrowed(v___x_2291_, v_val_2283_, v___x_2303_);
lean_dec(v___x_2303_);
v___x_2305_ = lean_nat_add(v___x_2301_, v___x_2299_);
v___x_2306_ = lean_array_get_borrowed(v___x_2291_, v_val_2283_, v___x_2305_);
lean_dec(v___x_2305_);
v___x_2307_ = lean_unsigned_to_nat(3u);
v___x_2308_ = lean_nat_add(v___x_2301_, v___x_2307_);
v___x_2309_ = lean_array_get_borrowed(v___x_2291_, v_val_2283_, v___x_2308_);
lean_dec(v___x_2308_);
v___x_2310_ = lean_unsigned_to_nat(4u);
v___x_2311_ = lean_nat_add(v___x_2301_, v___x_2310_);
lean_dec(v___x_2301_);
v___x_2312_ = lean_array_get_borrowed(v___x_2291_, v_val_2283_, v___x_2311_);
lean_dec(v___x_2311_);
lean_inc(v___x_2285_);
v___x_2313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2313_, 0, v___x_2291_);
lean_ctor_set(v___x_2313_, 1, v___x_2285_);
v___x_2314_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg(v___y_2284_, v___x_2302_, v___x_2313_);
if (lean_obj_tag(v___x_2314_) == 0)
{
lean_object* v_a_2315_; lean_object* v___y_2317_; lean_object* v___y_2318_; lean_object* v_fst_2319_; lean_object* v_snd_2320_; lean_object* v___y_2328_; lean_object* v___y_2329_; lean_object* v_fst_2341_; lean_object* v___y_2343_; uint8_t v___x_2350_; 
v_a_2315_ = lean_ctor_get(v___x_2314_, 0);
lean_inc(v_a_2315_);
lean_dec_ref_known(v___x_2314_, 1);
v_fst_2341_ = lean_ctor_get(v_a_2315_, 0);
lean_inc(v_fst_2341_);
lean_dec(v_a_2315_);
v___x_2350_ = lean_nat_dec_eq(v___x_2304_, v___x_2291_);
if (v___x_2350_ == 0)
{
v___y_2343_ = v___x_2286_;
goto v___jp_2342_;
}
else
{
v___y_2343_ = v___x_2291_;
goto v___jp_2342_;
}
v___jp_2316_:
{
lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v___x_2321_ = lean_nat_add(v___y_2318_, v___x_2312_);
lean_dec(v___y_2318_);
v___x_2322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2322_, 0, v_snd_2320_);
lean_ctor_set(v___x_2322_, 1, v___x_2321_);
v___x_2323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2323_, 0, v_fst_2319_);
lean_ctor_set(v___x_2323_, 1, v___x_2322_);
v___x_2324_ = lean_array_set(v_b_2288_, v___y_2317_, v___x_2323_);
lean_dec(v___y_2317_);
v___x_2325_ = lean_nat_add(v_i_2289_, v_step_2294_);
v___x_2326_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg(v_val_2283_, v___x_2285_, v___y_2284_, v___x_2286_, v_range_2287_, v___x_2324_, v___x_2325_);
return v___x_2326_;
}
v___jp_2327_:
{
lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v_snd_2332_; lean_object* v_fst_2333_; lean_object* v_fst_2334_; lean_object* v_snd_2335_; uint8_t v___x_2336_; 
v___x_2330_ = lean_nat_add(v___y_2328_, v___y_2329_);
lean_dec(v___y_2329_);
v___x_2331_ = lean_array_get_borrowed(v___x_2300_, v_b_2288_, v___x_2330_);
v_snd_2332_ = lean_ctor_get(v___x_2331_, 1);
v_fst_2333_ = lean_ctor_get(v___x_2331_, 0);
v_fst_2334_ = lean_ctor_get(v_snd_2332_, 0);
v_snd_2335_ = lean_ctor_get(v_snd_2332_, 1);
v___x_2336_ = lean_nat_dec_lt(v___x_2291_, v___x_2309_);
if (v___x_2336_ == 0)
{
lean_inc(v_fst_2334_);
lean_inc(v_fst_2333_);
lean_inc(v_snd_2335_);
v___y_2317_ = v___x_2330_;
v___y_2318_ = v_snd_2335_;
v_fst_2319_ = v_fst_2333_;
v_snd_2320_ = v_fst_2334_;
goto v___jp_2316_;
}
else
{
uint8_t v___x_2337_; 
v___x_2337_ = lean_nat_dec_eq(v_fst_2334_, v___x_2291_);
if (v___x_2337_ == 0)
{
lean_object* v___x_2338_; lean_object* v___x_2339_; uint8_t v___x_2340_; 
v___x_2338_ = lean_nat_mul(v_fst_2333_, v___x_2309_);
v___x_2339_ = lean_nat_mul(v___x_2306_, v_fst_2334_);
v___x_2340_ = lean_nat_dec_lt(v___x_2338_, v___x_2339_);
lean_dec(v___x_2339_);
lean_dec(v___x_2338_);
if (v___x_2340_ == 0)
{
lean_inc(v_fst_2334_);
lean_inc(v_fst_2333_);
lean_inc(v_snd_2335_);
v___y_2317_ = v___x_2330_;
v___y_2318_ = v_snd_2335_;
v_fst_2319_ = v_fst_2333_;
v_snd_2320_ = v_fst_2334_;
goto v___jp_2316_;
}
else
{
lean_inc(v___x_2309_);
lean_inc(v___x_2306_);
lean_inc(v_snd_2335_);
v___y_2317_ = v___x_2330_;
v___y_2318_ = v_snd_2335_;
v_fst_2319_ = v___x_2306_;
v_snd_2320_ = v___x_2309_;
goto v___jp_2316_;
}
}
else
{
lean_inc(v___x_2309_);
lean_inc(v___x_2306_);
lean_inc(v_snd_2335_);
v___y_2317_ = v___x_2330_;
v___y_2318_ = v_snd_2335_;
v_fst_2319_ = v___x_2306_;
v_snd_2320_ = v___x_2309_;
goto v___jp_2316_;
}
}
}
v___jp_2342_:
{
uint8_t v___x_2344_; 
v___x_2344_ = lean_nat_dec_lt(v___x_2291_, v_fst_2341_);
if (v___x_2344_ == 0)
{
lean_dec(v_fst_2341_);
lean_inc(v___x_2285_);
v___y_2328_ = v___y_2343_;
v___y_2329_ = v___x_2285_;
goto v___jp_2327_;
}
else
{
lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v_snd_2347_; lean_object* v_fst_2348_; uint8_t v___x_2349_; 
v___x_2345_ = lean_nat_sub(v_fst_2341_, v___x_2298_);
lean_dec(v_fst_2341_);
v___x_2346_ = lean_array_get_borrowed(v___x_2292_, v___y_2284_, v___x_2345_);
v_snd_2347_ = lean_ctor_get(v___x_2346_, 1);
v_fst_2348_ = lean_ctor_get(v_snd_2347_, 0);
v___x_2349_ = lean_nat_dec_le(v___x_2302_, v_fst_2348_);
if (v___x_2349_ == 0)
{
lean_dec(v___x_2345_);
lean_inc(v___x_2285_);
v___y_2328_ = v___y_2343_;
v___y_2329_ = v___x_2285_;
goto v___jp_2327_;
}
else
{
v___y_2328_ = v___y_2343_;
v___y_2329_ = v___x_2345_;
goto v___jp_2327_;
}
}
}
}
else
{
lean_object* v_a_2351_; lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2358_; 
lean_dec_ref(v_b_2288_);
lean_dec(v___x_2285_);
v_a_2351_ = lean_ctor_get(v___x_2314_, 0);
v_isSharedCheck_2358_ = !lean_is_exclusive(v___x_2314_);
if (v_isSharedCheck_2358_ == 0)
{
v___x_2353_ = v___x_2314_;
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
else
{
lean_inc(v_a_2351_);
lean_dec(v___x_2314_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
lean_object* v___x_2356_; 
if (v_isShared_2354_ == 0)
{
v___x_2356_ = v___x_2353_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v_a_2351_);
v___x_2356_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
return v___x_2356_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg___boxed(lean_object* v_val_2359_, lean_object* v___y_2360_, lean_object* v___x_2361_, lean_object* v___x_2362_, lean_object* v_range_2363_, lean_object* v_b_2364_, lean_object* v_i_2365_, lean_object* v___y_2366_){
_start:
{
lean_object* v_res_2367_; 
v_res_2367_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg(v_val_2359_, v___y_2360_, v___x_2361_, v___x_2362_, v_range_2363_, v_b_2364_, v_i_2365_);
lean_dec(v_i_2365_);
lean_dec_ref(v_range_2363_);
lean_dec(v___x_2362_);
lean_dec_ref(v___y_2360_);
lean_dec_ref(v_val_2359_);
return v_res_2367_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport(lean_object* v_path_2373_, lean_object* v_module_2374_, lean_object* v_fileMap_2375_, lean_object* v_trees_2376_){
_start:
{
lean_object* v___y_2379_; lean_object* v___y_2380_; lean_object* v___y_2381_; lean_object* v___y_2382_; lean_object* v___y_2383_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___y_2401_; lean_object* v___y_2402_; lean_object* v___y_2403_; lean_object* v___y_2404_; lean_object* v_out_2405_; lean_object* v___y_2416_; lean_object* v___y_2417_; lean_object* v___y_2418_; lean_object* v___y_2419_; lean_object* v___y_2420_; lean_object* v___y_2421_; lean_object* v___y_2422_; lean_object* v___y_2423_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___y_2441_; lean_object* v___y_2491_; lean_object* v___x_2497_; lean_object* v___y_2499_; lean_object* v___y_2500_; uint8_t v___x_2502_; 
v___x_2397_ = lean_unsigned_to_nat(0u);
v___x_2398_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__3));
v___x_2399_ = l_Lean_Core_heartbeatReportRows();
v___x_2436_ = lean_array_get_size(v_trees_2376_);
v___x_2437_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0(v_trees_2376_, v___x_2397_, v___x_2436_);
v___x_2438_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__0___closed__0));
v___x_2439_ = lean_unsigned_to_nat(1u);
v___x_2497_ = lean_array_get_size(v___x_2437_);
v___x_2502_ = lean_nat_dec_eq(v___x_2497_, v___x_2397_);
if (v___x_2502_ == 0)
{
lean_object* v___x_2503_; lean_object* v___y_2505_; uint8_t v___x_2507_; 
v___x_2503_ = lean_nat_sub(v___x_2497_, v___x_2439_);
v___x_2507_ = lean_nat_dec_le(v___x_2397_, v___x_2503_);
if (v___x_2507_ == 0)
{
lean_inc(v___x_2503_);
v___y_2505_ = v___x_2503_;
goto v___jp_2504_;
}
else
{
v___y_2505_ = v___x_2397_;
goto v___jp_2504_;
}
v___jp_2504_:
{
uint8_t v___x_2506_; 
v___x_2506_ = lean_nat_dec_le(v___y_2505_, v___x_2503_);
if (v___x_2506_ == 0)
{
lean_dec(v___x_2503_);
lean_inc(v___y_2505_);
v___y_2499_ = v___y_2505_;
v___y_2500_ = v___y_2505_;
goto v___jp_2498_;
}
else
{
v___y_2499_ = v___y_2505_;
v___y_2500_ = v___x_2503_;
goto v___jp_2498_;
}
}
}
else
{
v___y_2491_ = v___x_2437_;
goto v___jp_2490_;
}
v___jp_2378_:
{
lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; 
v___x_2384_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__0));
v___x_2385_ = l_Nat_reprFast(v___y_2379_);
v___x_2386_ = lean_string_append(v___x_2384_, v___x_2385_);
lean_dec_ref(v___x_2385_);
v___x_2387_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__6));
v___x_2388_ = lean_string_append(v___x_2386_, v___x_2387_);
v___x_2389_ = l_Nat_reprFast(v___y_2383_);
v___x_2390_ = lean_string_append(v___x_2388_, v___x_2389_);
lean_dec_ref(v___x_2389_);
v___x_2391_ = lean_string_append(v___x_2390_, v___x_2387_);
v___x_2392_ = l_Nat_reprFast(v___y_2382_);
v___x_2393_ = lean_string_append(v___x_2391_, v___x_2392_);
lean_dec_ref(v___x_2392_);
v___x_2394_ = lean_string_append(v___x_2393_, v___y_2380_);
v___x_2395_ = lean_string_append(v___y_2381_, v___x_2394_);
lean_dec_ref(v___x_2394_);
v___x_2396_ = l_IO_FS_writeFile(v_path_2373_, v___x_2395_);
lean_dec_ref(v___x_2395_);
return v___x_2396_;
}
v___jp_2400_:
{
lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v_snd_2408_; lean_object* v_fst_2409_; lean_object* v_fst_2410_; lean_object* v_snd_2411_; uint8_t v___x_2412_; 
v___x_2406_ = lean_nat_add(v___y_2403_, v___y_2404_);
lean_dec(v___y_2404_);
lean_dec(v___y_2403_);
v___x_2407_ = lean_array_get(v___x_2398_, v___y_2402_, v___x_2406_);
lean_dec(v___x_2406_);
lean_dec_ref(v___y_2402_);
v_snd_2408_ = lean_ctor_get(v___x_2407_, 1);
lean_inc(v_snd_2408_);
v_fst_2409_ = lean_ctor_get(v___x_2407_, 0);
lean_inc(v_fst_2409_);
lean_dec(v___x_2407_);
v_fst_2410_ = lean_ctor_get(v_snd_2408_, 0);
lean_inc(v_fst_2410_);
v_snd_2411_ = lean_ctor_get(v_snd_2408_, 1);
lean_inc(v_snd_2411_);
lean_dec(v_snd_2408_);
v___x_2412_ = lean_nat_dec_lt(v___x_2397_, v_fst_2410_);
if (v___x_2412_ == 0)
{
uint8_t v___x_2413_; 
v___x_2413_ = lean_nat_dec_lt(v___x_2397_, v_snd_2411_);
if (v___x_2413_ == 0)
{
lean_object* v___x_2414_; 
lean_dec(v_snd_2411_);
lean_dec(v_fst_2410_);
lean_dec(v_fst_2409_);
v___x_2414_ = l_IO_FS_writeFile(v_path_2373_, v_out_2405_);
lean_dec_ref(v_out_2405_);
return v___x_2414_;
}
else
{
v___y_2379_ = v_fst_2409_;
v___y_2380_ = v___y_2401_;
v___y_2381_ = v_out_2405_;
v___y_2382_ = v_snd_2411_;
v___y_2383_ = v_fst_2410_;
goto v___jp_2378_;
}
}
else
{
v___y_2379_ = v_fst_2409_;
v___y_2380_ = v___y_2401_;
v___y_2381_ = v_out_2405_;
v___y_2382_ = v_snd_2411_;
v___y_2383_ = v_fst_2410_;
goto v___jp_2378_;
}
}
v___jp_2415_:
{
lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; 
v___x_2424_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__1));
v___x_2425_ = l_Nat_reprFast(v___y_2417_);
v___x_2426_ = lean_string_append(v___x_2424_, v___x_2425_);
lean_dec_ref(v___x_2425_);
v___x_2427_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__6));
v___x_2428_ = lean_string_append(v___x_2426_, v___x_2427_);
v___x_2429_ = l_Nat_reprFast(v___y_2421_);
v___x_2430_ = lean_string_append(v___x_2428_, v___x_2429_);
lean_dec_ref(v___x_2429_);
v___x_2431_ = lean_string_append(v___x_2430_, v___x_2427_);
v___x_2432_ = l_Nat_reprFast(v___y_2418_);
v___x_2433_ = lean_string_append(v___x_2431_, v___x_2432_);
lean_dec_ref(v___x_2432_);
v___x_2434_ = lean_string_append(v___x_2433_, v___y_2416_);
v___x_2435_ = lean_string_append(v___y_2423_, v___x_2434_);
lean_dec_ref(v___x_2434_);
v___y_2401_ = v___y_2416_;
v___y_2402_ = v___y_2419_;
v___y_2403_ = v___y_2420_;
v___y_2404_ = v___y_2422_;
v_out_2405_ = v___x_2435_;
goto v___jp_2400_;
}
v___jp_2440_:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; 
v___x_2442_ = lean_array_get_size(v___y_2441_);
v___x_2443_ = lean_nat_add(v___x_2442_, v___x_2439_);
v___x_2444_ = lean_unsigned_to_nat(2u);
v___x_2445_ = lean_nat_mul(v___x_2444_, v___x_2443_);
v___x_2446_ = lean_mk_array(v___x_2445_, v___x_2398_);
v___x_2447_ = lean_array_get_size(v___x_2399_);
v___x_2448_ = lean_nat_sub(v___x_2447_, v___x_2444_);
v___x_2449_ = lean_unsigned_to_nat(5u);
v___x_2450_ = lean_nat_div(v___x_2448_, v___x_2449_);
v___x_2451_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2451_, 0, v___x_2397_);
lean_ctor_set(v___x_2451_, 1, v___x_2450_);
lean_ctor_set(v___x_2451_, 2, v___x_2439_);
v___x_2452_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg(v___x_2399_, v___y_2441_, v___x_2442_, v___x_2443_, v___x_2451_, v___x_2446_, v___x_2397_);
lean_dec_ref_known(v___x_2451_, 3);
if (lean_obj_tag(v___x_2452_) == 0)
{
lean_object* v_a_2453_; lean_object* v___x_2454_; uint8_t v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v_a_2474_; lean_object* v___x_2475_; lean_object* v_snd_2476_; lean_object* v_fst_2477_; lean_object* v_fst_2478_; lean_object* v_snd_2479_; uint8_t v___x_2480_; 
v_a_2453_ = lean_ctor_get(v___x_2452_, 0);
lean_inc(v_a_2453_);
lean_dec_ref_known(v___x_2452_, 1);
v___x_2454_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__2));
v___x_2455_ = 1;
v___x_2456_ = l_Lean_Name_toString(v_module_2374_, v___x_2455_);
v___x_2457_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_heartbeatReportField(v___x_2456_);
lean_dec_ref(v___x_2456_);
v___x_2458_ = lean_string_append(v___x_2454_, v___x_2457_);
lean_dec_ref(v___x_2457_);
v___x_2459_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__3));
v___x_2460_ = lean_string_append(v___x_2458_, v___x_2459_);
v___x_2461_ = lean_array_get_borrowed(v___x_2397_, v___x_2399_, v___x_2448_);
lean_dec(v___x_2448_);
lean_inc(v___x_2461_);
v___x_2462_ = l_Nat_reprFast(v___x_2461_);
v___x_2463_ = lean_string_append(v___x_2460_, v___x_2462_);
lean_dec_ref(v___x_2462_);
v___x_2464_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___closed__4));
v___x_2465_ = lean_string_append(v___x_2463_, v___x_2464_);
v___x_2466_ = lean_nat_sub(v___x_2447_, v___x_2439_);
v___x_2467_ = lean_array_get(v___x_2397_, v___x_2399_, v___x_2466_);
lean_dec(v___x_2466_);
lean_dec_ref(v___x_2399_);
v___x_2468_ = l_Nat_reprFast(v___x_2467_);
v___x_2469_ = lean_string_append(v___x_2465_, v___x_2468_);
lean_dec_ref(v___x_2468_);
v___x_2470_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__4));
v___x_2471_ = lean_string_append(v___x_2469_, v___x_2470_);
v___x_2472_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2472_, 0, v___x_2397_);
lean_ctor_set(v___x_2472_, 1, v___x_2442_);
lean_ctor_set(v___x_2472_, 2, v___x_2439_);
v___x_2473_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg(v___y_2441_, v_a_2453_, v___x_2443_, v_fileMap_2375_, v___x_2472_, v___x_2471_, v___x_2397_);
lean_dec_ref_known(v___x_2472_, 3);
lean_dec_ref(v___y_2441_);
v_a_2474_ = lean_ctor_get(v___x_2473_, 0);
lean_inc(v_a_2474_);
lean_dec_ref(v___x_2473_);
v___x_2475_ = lean_array_get_borrowed(v___x_2398_, v_a_2453_, v___x_2442_);
v_snd_2476_ = lean_ctor_get(v___x_2475_, 1);
v_fst_2477_ = lean_ctor_get(v___x_2475_, 0);
v_fst_2478_ = lean_ctor_get(v_snd_2476_, 0);
v_snd_2479_ = lean_ctor_get(v_snd_2476_, 1);
v___x_2480_ = lean_nat_dec_lt(v___x_2397_, v_fst_2478_);
if (v___x_2480_ == 0)
{
uint8_t v___x_2481_; 
v___x_2481_ = lean_nat_dec_lt(v___x_2397_, v_snd_2479_);
if (v___x_2481_ == 0)
{
v___y_2401_ = v___x_2470_;
v___y_2402_ = v_a_2453_;
v___y_2403_ = v___x_2443_;
v___y_2404_ = v___x_2442_;
v_out_2405_ = v_a_2474_;
goto v___jp_2400_;
}
else
{
lean_inc(v_snd_2479_);
lean_inc(v_fst_2478_);
lean_inc(v_fst_2477_);
v___y_2416_ = v___x_2470_;
v___y_2417_ = v_fst_2477_;
v___y_2418_ = v_snd_2479_;
v___y_2419_ = v_a_2453_;
v___y_2420_ = v___x_2443_;
v___y_2421_ = v_fst_2478_;
v___y_2422_ = v___x_2442_;
v___y_2423_ = v_a_2474_;
goto v___jp_2415_;
}
}
else
{
lean_inc(v_snd_2479_);
lean_inc(v_fst_2478_);
lean_inc(v_fst_2477_);
v___y_2416_ = v___x_2470_;
v___y_2417_ = v_fst_2477_;
v___y_2418_ = v_snd_2479_;
v___y_2419_ = v_a_2453_;
v___y_2420_ = v___x_2443_;
v___y_2421_ = v_fst_2478_;
v___y_2422_ = v___x_2442_;
v___y_2423_ = v_a_2474_;
goto v___jp_2415_;
}
}
else
{
lean_object* v_a_2482_; lean_object* v___x_2484_; uint8_t v_isShared_2485_; uint8_t v_isSharedCheck_2489_; 
lean_dec(v___x_2448_);
lean_dec(v___x_2443_);
lean_dec_ref(v___y_2441_);
lean_dec_ref(v___x_2399_);
lean_dec_ref(v_fileMap_2375_);
lean_dec(v_module_2374_);
v_a_2482_ = lean_ctor_get(v___x_2452_, 0);
v_isSharedCheck_2489_ = !lean_is_exclusive(v___x_2452_);
if (v_isSharedCheck_2489_ == 0)
{
v___x_2484_ = v___x_2452_;
v_isShared_2485_ = v_isSharedCheck_2489_;
goto v_resetjp_2483_;
}
else
{
lean_inc(v_a_2482_);
lean_dec(v___x_2452_);
v___x_2484_ = lean_box(0);
v_isShared_2485_ = v_isSharedCheck_2489_;
goto v_resetjp_2483_;
}
v_resetjp_2483_:
{
lean_object* v___x_2487_; 
if (v_isShared_2485_ == 0)
{
v___x_2487_ = v___x_2484_;
goto v_reusejp_2486_;
}
else
{
lean_object* v_reuseFailAlloc_2488_; 
v_reuseFailAlloc_2488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2488_, 0, v_a_2482_);
v___x_2487_ = v_reuseFailAlloc_2488_;
goto v_reusejp_2486_;
}
v_reusejp_2486_:
{
return v___x_2487_;
}
}
}
}
v___jp_2490_:
{
lean_object* v___x_2492_; uint8_t v___x_2493_; 
v___x_2492_ = lean_array_get_size(v___y_2491_);
v___x_2493_ = lean_nat_dec_lt(v___x_2397_, v___x_2492_);
if (v___x_2493_ == 0)
{
lean_dec_ref(v___y_2491_);
v___y_2441_ = v___x_2438_;
goto v___jp_2440_;
}
else
{
size_t v___x_2494_; size_t v___x_2495_; lean_object* v___x_2496_; 
v___x_2494_ = ((size_t)0ULL);
v___x_2495_ = lean_usize_of_nat(v___x_2492_);
v___x_2496_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__4(v___y_2491_, v___x_2494_, v___x_2495_, v___x_2438_);
lean_dec_ref(v___y_2491_);
v___y_2441_ = v___x_2496_;
goto v___jp_2440_;
}
}
v___jp_2498_:
{
lean_object* v___x_2501_; 
v___x_2501_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg(v___x_2497_, v___x_2437_, v___y_2499_, v___y_2500_);
lean_dec(v___y_2500_);
v___y_2491_ = v___x_2501_;
goto v___jp_2490_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport___boxed(lean_object* v_path_2508_, lean_object* v_module_2509_, lean_object* v_fileMap_2510_, lean_object* v_trees_2511_, lean_object* v_a_2512_){
_start:
{
lean_object* v_res_2513_; 
v_res_2513_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport(v_path_2508_, v_module_2509_, v_fileMap_2510_, v_trees_2511_);
lean_dec_ref(v_trees_2511_);
lean_dec_ref(v_path_2508_);
return v_res_2513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1(lean_object* v___y_2514_, lean_object* v___x_2515_, lean_object* v_inst_2516_, lean_object* v_a_2517_){
_start:
{
lean_object* v___x_2519_; 
v___x_2519_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___redArg(v___y_2514_, v___x_2515_, v_a_2517_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1___boxed(lean_object* v___y_2520_, lean_object* v___x_2521_, lean_object* v_inst_2522_, lean_object* v_a_2523_, lean_object* v___y_2524_){
_start:
{
lean_object* v_res_2525_; 
v_res_2525_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__1(v___y_2520_, v___x_2521_, v_inst_2522_, v_a_2523_);
lean_dec(v___x_2521_);
lean_dec_ref(v___y_2520_);
return v_res_2525_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2(lean_object* v_val_2526_, lean_object* v___y_2527_, lean_object* v___x_2528_, lean_object* v___x_2529_, lean_object* v_range_2530_, lean_object* v_b_2531_, lean_object* v_i_2532_, lean_object* v_hs_2533_, lean_object* v_hl_2534_){
_start:
{
lean_object* v___x_2536_; 
v___x_2536_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___redArg(v_val_2526_, v___y_2527_, v___x_2528_, v___x_2529_, v_range_2530_, v_b_2531_, v_i_2532_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2___boxed(lean_object* v_val_2537_, lean_object* v___y_2538_, lean_object* v___x_2539_, lean_object* v___x_2540_, lean_object* v_range_2541_, lean_object* v_b_2542_, lean_object* v_i_2543_, lean_object* v_hs_2544_, lean_object* v_hl_2545_, lean_object* v___y_2546_){
_start:
{
lean_object* v_res_2547_; 
v_res_2547_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2(v_val_2537_, v___y_2538_, v___x_2539_, v___x_2540_, v_range_2541_, v_b_2542_, v_i_2543_, v_hs_2544_, v_hl_2545_);
lean_dec(v_i_2543_);
lean_dec_ref(v_range_2541_);
lean_dec(v___x_2540_);
lean_dec_ref(v___y_2538_);
lean_dec_ref(v_val_2537_);
return v_res_2547_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3(lean_object* v___y_2548_, lean_object* v_a_2549_, lean_object* v___x_2550_, lean_object* v_fileMap_2551_, lean_object* v_range_2552_, lean_object* v_b_2553_, lean_object* v_i_2554_, lean_object* v_hs_2555_, lean_object* v_hl_2556_){
_start:
{
lean_object* v___x_2558_; 
v___x_2558_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg(v___y_2548_, v_a_2549_, v___x_2550_, v_fileMap_2551_, v_range_2552_, v_b_2553_, v_i_2554_);
return v___x_2558_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___boxed(lean_object* v___y_2559_, lean_object* v_a_2560_, lean_object* v___x_2561_, lean_object* v_fileMap_2562_, lean_object* v_range_2563_, lean_object* v_b_2564_, lean_object* v_i_2565_, lean_object* v_hs_2566_, lean_object* v_hl_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v_res_2569_; 
v_res_2569_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3(v___y_2559_, v_a_2560_, v___x_2561_, v_fileMap_2562_, v_range_2563_, v_b_2564_, v_i_2565_, v_hs_2566_, v_hl_2567_);
lean_dec_ref(v_range_2563_);
lean_dec(v___x_2561_);
lean_dec_ref(v_a_2560_);
lean_dec_ref(v___y_2559_);
return v_res_2569_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5(lean_object* v_n_2570_, lean_object* v_as_2571_, lean_object* v_lo_2572_, lean_object* v_hi_2573_, lean_object* v_w_2574_, lean_object* v_hlo_2575_, lean_object* v_hhi_2576_){
_start:
{
lean_object* v___x_2577_; 
v___x_2577_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___redArg(v_n_2570_, v_as_2571_, v_lo_2572_, v_hi_2573_);
return v___x_2577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5___boxed(lean_object* v_n_2578_, lean_object* v_as_2579_, lean_object* v_lo_2580_, lean_object* v_hi_2581_, lean_object* v_w_2582_, lean_object* v_hlo_2583_, lean_object* v_hhi_2584_){
_start:
{
lean_object* v_res_2585_; 
v_res_2585_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5(v_n_2578_, v_as_2579_, v_lo_2580_, v_hi_2581_, v_w_2582_, v_hlo_2583_, v_hhi_2584_);
lean_dec(v_hi_2581_);
lean_dec(v_n_2578_);
return v_res_2585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3(lean_object* v_val_2586_, lean_object* v___x_2587_, lean_object* v___y_2588_, lean_object* v___x_2589_, lean_object* v_range_2590_, lean_object* v_b_2591_, lean_object* v_i_2592_, lean_object* v_hs_2593_, lean_object* v_hl_2594_){
_start:
{
lean_object* v___x_2596_; 
v___x_2596_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___redArg(v_val_2586_, v___x_2587_, v___y_2588_, v___x_2589_, v_range_2590_, v_b_2591_, v_i_2592_);
return v___x_2596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3___boxed(lean_object* v_val_2597_, lean_object* v___x_2598_, lean_object* v___y_2599_, lean_object* v___x_2600_, lean_object* v_range_2601_, lean_object* v_b_2602_, lean_object* v_i_2603_, lean_object* v_hs_2604_, lean_object* v_hl_2605_, lean_object* v___y_2606_){
_start:
{
lean_object* v_res_2607_; 
v_res_2607_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__2_spec__3(v_val_2597_, v___x_2598_, v___y_2599_, v___x_2600_, v_range_2601_, v_b_2602_, v_i_2603_, v_hs_2604_, v_hl_2605_);
lean_dec_ref(v_range_2601_);
lean_dec(v___x_2600_);
lean_dec_ref(v___y_2599_);
lean_dec_ref(v_val_2597_);
return v_res_2607_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7(lean_object* v_n_2608_, lean_object* v_lo_2609_, lean_object* v_hi_2610_, lean_object* v_hhi_2611_, lean_object* v_pivot_2612_, lean_object* v_as_2613_, lean_object* v_i_2614_, lean_object* v_k_2615_, lean_object* v_ilo_2616_, lean_object* v_ik_2617_, lean_object* v_w_2618_){
_start:
{
lean_object* v___x_2619_; 
v___x_2619_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___redArg(v_hi_2610_, v_pivot_2612_, v_as_2613_, v_i_2614_, v_k_2615_);
return v___x_2619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7___boxed(lean_object* v_n_2620_, lean_object* v_lo_2621_, lean_object* v_hi_2622_, lean_object* v_hhi_2623_, lean_object* v_pivot_2624_, lean_object* v_as_2625_, lean_object* v_i_2626_, lean_object* v_k_2627_, lean_object* v_ilo_2628_, lean_object* v_ik_2629_, lean_object* v_w_2630_){
_start:
{
lean_object* v_res_2631_; 
v_res_2631_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__5_spec__7(v_n_2620_, v_lo_2621_, v_hi_2622_, v_hhi_2623_, v_pivot_2624_, v_as_2625_, v_i_2626_, v_k_2627_, v_ilo_2628_, v_ik_2629_, v_w_2630_);
lean_dec_ref(v_pivot_2624_);
lean_dec(v_hi_2622_);
lean_dec(v_lo_2621_);
lean_dec(v_n_2620_);
return v_res_2631_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding_spec__0(size_t v_sz_2632_, size_t v_i_2633_, lean_object* v_bs_2634_){
_start:
{
uint8_t v___x_2636_; 
v___x_2636_ = lean_usize_dec_lt(v_i_2633_, v_sz_2632_);
if (v___x_2636_ == 0)
{
lean_object* v___x_2637_; 
v___x_2637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2637_, 0, v_bs_2634_);
return v___x_2637_;
}
else
{
lean_object* v_v_2638_; lean_object* v_fst_2639_; lean_object* v_snd_2640_; lean_object* v___x_2642_; uint8_t v_isShared_2643_; uint8_t v_isSharedCheck_2664_; 
v_v_2638_ = lean_array_uget(v_bs_2634_, v_i_2633_);
v_fst_2639_ = lean_ctor_get(v_v_2638_, 0);
v_snd_2640_ = lean_ctor_get(v_v_2638_, 1);
v_isSharedCheck_2664_ = !lean_is_exclusive(v_v_2638_);
if (v_isSharedCheck_2664_ == 0)
{
v___x_2642_ = v_v_2638_;
v_isShared_2643_ = v_isSharedCheck_2664_;
goto v_resetjp_2641_;
}
else
{
lean_inc(v_snd_2640_);
lean_inc(v_fst_2639_);
lean_dec(v_v_2638_);
v___x_2642_ = lean_box(0);
v_isShared_2643_ = v_isSharedCheck_2664_;
goto v_resetjp_2641_;
}
v_resetjp_2641_:
{
lean_object* v___x_2644_; lean_object* v_bs_x27_2645_; lean_object* v___x_2646_; 
v___x_2644_ = lean_unsigned_to_nat(0u);
v_bs_x27_2645_ = lean_array_uset(v_bs_2634_, v_i_2633_, v___x_2644_);
v___x_2646_ = l_IO_FS_readBinFile(v_snd_2640_);
lean_dec(v_snd_2640_);
if (lean_obj_tag(v___x_2646_) == 0)
{
lean_object* v_a_2647_; lean_object* v___x_2648_; lean_object* v___x_2650_; 
v_a_2647_ = lean_ctor_get(v___x_2646_, 0);
lean_inc(v_a_2647_);
lean_dec_ref_known(v___x_2646_, 1);
v___x_2648_ = lean_usage_sha256(v_a_2647_);
lean_dec(v_a_2647_);
if (v_isShared_2643_ == 0)
{
lean_ctor_set(v___x_2642_, 1, v___x_2648_);
v___x_2650_ = v___x_2642_;
goto v_reusejp_2649_;
}
else
{
lean_object* v_reuseFailAlloc_2655_; 
v_reuseFailAlloc_2655_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2655_, 0, v_fst_2639_);
lean_ctor_set(v_reuseFailAlloc_2655_, 1, v___x_2648_);
v___x_2650_ = v_reuseFailAlloc_2655_;
goto v_reusejp_2649_;
}
v_reusejp_2649_:
{
size_t v___x_2651_; size_t v___x_2652_; lean_object* v___x_2653_; 
v___x_2651_ = ((size_t)1ULL);
v___x_2652_ = lean_usize_add(v_i_2633_, v___x_2651_);
v___x_2653_ = lean_array_uset(v_bs_x27_2645_, v_i_2633_, v___x_2650_);
v_i_2633_ = v___x_2652_;
v_bs_2634_ = v___x_2653_;
goto _start;
}
}
else
{
lean_object* v_a_2656_; lean_object* v___x_2658_; uint8_t v_isShared_2659_; uint8_t v_isSharedCheck_2663_; 
lean_dec_ref(v_bs_x27_2645_);
lean_del_object(v___x_2642_);
lean_dec(v_fst_2639_);
v_a_2656_ = lean_ctor_get(v___x_2646_, 0);
v_isSharedCheck_2663_ = !lean_is_exclusive(v___x_2646_);
if (v_isSharedCheck_2663_ == 0)
{
v___x_2658_ = v___x_2646_;
v_isShared_2659_ = v_isSharedCheck_2663_;
goto v_resetjp_2657_;
}
else
{
lean_inc(v_a_2656_);
lean_dec(v___x_2646_);
v___x_2658_ = lean_box(0);
v_isShared_2659_ = v_isSharedCheck_2663_;
goto v_resetjp_2657_;
}
v_resetjp_2657_:
{
lean_object* v___x_2661_; 
if (v_isShared_2659_ == 0)
{
v___x_2661_ = v___x_2658_;
goto v_reusejp_2660_;
}
else
{
lean_object* v_reuseFailAlloc_2662_; 
v_reuseFailAlloc_2662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2662_, 0, v_a_2656_);
v___x_2661_ = v_reuseFailAlloc_2662_;
goto v_reusejp_2660_;
}
v_reusejp_2660_:
{
return v___x_2661_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding_spec__0___boxed(lean_object* v_sz_2665_, lean_object* v_i_2666_, lean_object* v_bs_2667_, lean_object* v___y_2668_){
_start:
{
size_t v_sz_boxed_2669_; size_t v_i_boxed_2670_; lean_object* v_res_2671_; 
v_sz_boxed_2669_ = lean_unbox_usize(v_sz_2665_);
lean_dec(v_sz_2665_);
v_i_boxed_2670_ = lean_unbox_usize(v_i_2666_);
lean_dec(v_i_2666_);
v_res_2671_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding_spec__0(v_sz_boxed_2669_, v_i_boxed_2670_, v_bs_2667_);
return v_res_2671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding(uint8_t v_isModule_2675_, lean_object* v_olean_2676_, uint8_t v_writeIR_2677_){
_start:
{
lean_object* v_parts_2680_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v_parts_2688_; 
v___x_2684_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__6));
lean_inc_ref(v_olean_2676_);
v___x_2685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2685_, 0, v___x_2684_);
lean_ctor_set(v___x_2685_, 1, v_olean_2676_);
v___x_2686_ = lean_unsigned_to_nat(1u);
v___x_2687_ = lean_mk_empty_array_with_capacity(v___x_2686_);
v_parts_2688_ = lean_array_push(v___x_2687_, v___x_2685_);
if (v_isModule_2675_ == 0)
{
lean_dec_ref(v_olean_2676_);
v_parts_2680_ = v_parts_2688_;
goto v___jp_2679_;
}
else
{
lean_object* v___x_2689_; uint8_t v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; uint8_t v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v_parts_2701_; 
v___x_2689_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__0));
v___x_2690_ = 1;
lean_inc_ref_n(v_olean_2676_, 2);
v___x_2691_ = l_Lean_OLeanLevel_adjustFileName(v_olean_2676_, v___x_2690_);
v___x_2692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2692_, 0, v___x_2689_);
lean_ctor_set(v___x_2692_, 1, v___x_2691_);
v___x_2693_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__1));
v___x_2694_ = 2;
v___x_2695_ = l_Lean_OLeanLevel_adjustFileName(v_olean_2676_, v___x_2694_);
v___x_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2696_, 0, v___x_2693_);
lean_ctor_set(v___x_2696_, 1, v___x_2695_);
v___x_2697_ = lean_unsigned_to_nat(2u);
v___x_2698_ = lean_mk_empty_array_with_capacity(v___x_2697_);
lean_inc_ref(v___x_2698_);
v___x_2699_ = lean_array_push(v___x_2698_, v___x_2692_);
v___x_2700_ = lean_array_push(v___x_2699_, v___x_2696_);
v_parts_2701_ = l_Array_append___redArg(v_parts_2688_, v___x_2700_);
lean_dec_ref(v___x_2700_);
if (v_writeIR_2677_ == 0)
{
lean_dec_ref(v___x_2698_);
lean_dec_ref(v_olean_2676_);
v_parts_2680_ = v_parts_2701_;
goto v___jp_2679_;
}
else
{
lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v_parts_2710_; 
v___x_2702_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___closed__2));
lean_inc_ref(v_olean_2676_);
v___x_2703_ = l_System_FilePath_withExtension(v_olean_2676_, v___x_2702_);
v___x_2704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2704_, 0, v___x_2702_);
lean_ctor_set(v___x_2704_, 1, v___x_2703_);
v___x_2705_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__3));
v___x_2706_ = l_System_FilePath_withExtension(v_olean_2676_, v___x_2705_);
v___x_2707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2707_, 0, v___x_2705_);
lean_ctor_set(v___x_2707_, 1, v___x_2706_);
v___x_2708_ = lean_array_push(v___x_2698_, v___x_2704_);
v___x_2709_ = lean_array_push(v___x_2708_, v___x_2707_);
v_parts_2710_ = l_Array_append___redArg(v_parts_2701_, v___x_2709_);
lean_dec_ref(v___x_2709_);
v_parts_2680_ = v_parts_2710_;
goto v___jp_2679_;
}
}
v___jp_2679_:
{
size_t v_sz_2681_; size_t v___x_2682_; lean_object* v___x_2683_; 
v_sz_2681_ = lean_array_size(v_parts_2680_);
v___x_2682_ = ((size_t)0ULL);
v___x_2683_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding_spec__0(v_sz_2681_, v___x_2682_, v_parts_2680_);
return v___x_2683_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding___boxed(lean_object* v_isModule_2711_, lean_object* v_olean_2712_, lean_object* v_writeIR_2713_, lean_object* v_a_2714_){
_start:
{
uint8_t v_isModule_boxed_2715_; uint8_t v_writeIR_boxed_2716_; lean_object* v_res_2717_; 
v_isModule_boxed_2715_ = lean_unbox(v_isModule_2711_);
v_writeIR_boxed_2716_ = lean_unbox(v_writeIR_2713_);
v_res_2717_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding(v_isModule_boxed_2715_, v_olean_2712_, v_writeIR_boxed_2716_);
return v_res_2717_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain_spec__0(lean_object* v_x_2718_, lean_object* v_x_2719_){
_start:
{
if (lean_obj_tag(v_x_2718_) == 0)
{
if (lean_obj_tag(v_x_2719_) == 0)
{
uint8_t v___x_2720_; 
v___x_2720_ = 1;
return v___x_2720_;
}
else
{
uint8_t v___x_2721_; 
v___x_2721_ = 0;
return v___x_2721_;
}
}
else
{
if (lean_obj_tag(v_x_2719_) == 0)
{
uint8_t v___x_2722_; 
v___x_2722_ = 0;
return v___x_2722_;
}
else
{
lean_object* v_val_2723_; lean_object* v_val_2724_; uint8_t v___x_2725_; uint8_t v___x_2726_; uint8_t v___x_2727_; 
v_val_2723_ = lean_ctor_get(v_x_2718_, 0);
v_val_2724_ = lean_ctor_get(v_x_2719_, 0);
v___x_2725_ = lean_unbox(v_val_2723_);
v___x_2726_ = lean_unbox(v_val_2724_);
v___x_2727_ = l_Lean_instBEqImportOrigin_beq(v___x_2725_, v___x_2726_);
return v___x_2727_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain_spec__0___boxed(lean_object* v_x_2728_, lean_object* v_x_2729_){
_start:
{
uint8_t v_res_2730_; lean_object* v_r_2731_; 
v_res_2730_ = l_instBEqOption_beq___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain_spec__0(v_x_2728_, v_x_2729_);
lean_dec(v_x_2729_);
lean_dec(v_x_2728_);
v_r_2731_ = lean_box(v_res_2730_);
return v_r_2731_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain(lean_object* v_s_2735_, lean_object* v_m_2736_){
_start:
{
lean_object* v_importArts_2737_; lean_object* v___x_2738_; 
v_importArts_2737_ = lean_ctor_get(v_s_2735_, 3);
v___x_2738_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_importArts_2737_, v_m_2736_);
if (lean_obj_tag(v___x_2738_) == 0)
{
uint8_t v___x_2739_; 
v___x_2739_ = 1;
return v___x_2739_;
}
else
{
lean_object* v_val_2740_; lean_object* v_origin_x3f_2741_; lean_object* v___x_2742_; uint8_t v___x_2743_; 
v_val_2740_ = lean_ctor_get(v___x_2738_, 0);
lean_inc(v_val_2740_);
lean_dec_ref_known(v___x_2738_, 1);
v_origin_x3f_2741_ = lean_ctor_get(v_val_2740_, 2);
lean_inc(v_origin_x3f_2741_);
lean_dec(v_val_2740_);
v___x_2742_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___closed__0));
v___x_2743_ = l_instBEqOption_beq___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain_spec__0(v_origin_x3f_2741_, v___x_2742_);
lean_dec(v_origin_x3f_2741_);
return v___x_2743_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___boxed(lean_object* v_s_2744_, lean_object* v_m_2745_){
_start:
{
uint8_t v_res_2746_; lean_object* v_r_2747_; 
v_res_2746_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain(v_s_2744_, v_m_2745_);
lean_dec(v_m_2745_);
lean_dec_ref(v_s_2744_);
v_r_2747_ = lean_box(v_res_2746_);
return v_r_2747_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___closed__0(void){
_start:
{
uint32_t v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; 
v___x_2748_ = l_System_FilePath_pathSeparator;
v___x_2749_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_2750_ = lean_string_push(v___x_2749_, v___x_2748_);
return v___x_2750_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0(lean_object* v___x_2751_, lean_object* v_as_2752_, size_t v_i_2753_, size_t v_stop_2754_, lean_object* v_b_2755_){
_start:
{
lean_object* v_a_2758_; uint8_t v___x_2762_; 
v___x_2762_ = lean_usize_dec_eq(v_i_2753_, v_stop_2754_);
if (v___x_2762_ == 0)
{
lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2763_ = lean_array_uget_borrowed(v_as_2752_, v_i_2753_);
lean_inc(v___x_2763_);
v___x_2764_ = l_Lean_findOLean(v___x_2763_);
if (lean_obj_tag(v___x_2764_) == 0)
{
lean_object* v_a_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; uint8_t v___x_2770_; 
v_a_2765_ = lean_ctor_get(v___x_2764_, 0);
lean_inc(v_a_2765_);
lean_dec_ref_known(v___x_2764_, 1);
v___x_2766_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___closed__0);
lean_inc_ref(v___x_2751_);
v___x_2767_ = lean_string_append(v___x_2751_, v___x_2766_);
v___x_2768_ = lean_string_utf8_byte_size(v_a_2765_);
v___x_2769_ = lean_string_utf8_byte_size(v___x_2767_);
v___x_2770_ = lean_nat_dec_le(v___x_2769_, v___x_2768_);
if (v___x_2770_ == 0)
{
lean_dec_ref(v___x_2767_);
lean_dec(v_a_2765_);
v_a_2758_ = v_b_2755_;
goto v___jp_2757_;
}
else
{
lean_object* v___x_2771_; uint8_t v___x_2772_; 
v___x_2771_ = lean_unsigned_to_nat(0u);
v___x_2772_ = lean_string_memcmp(v_a_2765_, v___x_2767_, v___x_2771_, v___x_2771_, v___x_2769_);
lean_dec_ref(v___x_2767_);
lean_dec(v_a_2765_);
if (v___x_2772_ == 0)
{
v_a_2758_ = v_b_2755_;
goto v___jp_2757_;
}
else
{
lean_object* v___x_2773_; 
lean_inc(v___x_2763_);
v___x_2773_ = l_Lean_NameSet_insert(v_b_2755_, v___x_2763_);
v_a_2758_ = v___x_2773_;
goto v___jp_2757_;
}
}
}
else
{
lean_object* v_a_2774_; lean_object* v___x_2776_; uint8_t v_isShared_2777_; uint8_t v_isSharedCheck_2781_; 
lean_dec(v_b_2755_);
lean_dec_ref(v___x_2751_);
v_a_2774_ = lean_ctor_get(v___x_2764_, 0);
v_isSharedCheck_2781_ = !lean_is_exclusive(v___x_2764_);
if (v_isSharedCheck_2781_ == 0)
{
v___x_2776_ = v___x_2764_;
v_isShared_2777_ = v_isSharedCheck_2781_;
goto v_resetjp_2775_;
}
else
{
lean_inc(v_a_2774_);
lean_dec(v___x_2764_);
v___x_2776_ = lean_box(0);
v_isShared_2777_ = v_isSharedCheck_2781_;
goto v_resetjp_2775_;
}
v_resetjp_2775_:
{
lean_object* v___x_2779_; 
if (v_isShared_2777_ == 0)
{
v___x_2779_ = v___x_2776_;
goto v_reusejp_2778_;
}
else
{
lean_object* v_reuseFailAlloc_2780_; 
v_reuseFailAlloc_2780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2780_, 0, v_a_2774_);
v___x_2779_ = v_reuseFailAlloc_2780_;
goto v_reusejp_2778_;
}
v_reusejp_2778_:
{
return v___x_2779_;
}
}
}
}
else
{
lean_object* v___x_2782_; 
lean_dec_ref(v___x_2751_);
v___x_2782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2782_, 0, v_b_2755_);
return v___x_2782_;
}
v___jp_2757_:
{
size_t v___x_2759_; size_t v___x_2760_; 
v___x_2759_ = ((size_t)1ULL);
v___x_2760_ = lean_usize_add(v_i_2753_, v___x_2759_);
v_i_2753_ = v___x_2760_;
v_b_2755_ = v_a_2758_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0___boxed(lean_object* v___x_2783_, lean_object* v_as_2784_, lean_object* v_i_2785_, lean_object* v_stop_2786_, lean_object* v_b_2787_, lean_object* v___y_2788_){
_start:
{
size_t v_i_boxed_2789_; size_t v_stop_boxed_2790_; lean_object* v_res_2791_; 
v_i_boxed_2789_ = lean_unbox_usize(v_i_2785_);
lean_dec(v_i_2785_);
v_stop_boxed_2790_ = lean_unbox_usize(v_stop_2786_);
lean_dec(v_stop_2786_);
v_res_2791_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0(v___x_2783_, v_as_2784_, v_i_boxed_2789_, v_stop_boxed_2790_, v_b_2787_);
lean_dec_ref(v_as_2784_);
return v_res_2791_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__1(lean_object* v_val_2792_, lean_object* v_as_2793_, size_t v_i_2794_, size_t v_stop_2795_, lean_object* v_b_2796_){
_start:
{
lean_object* v___y_2798_; uint8_t v___x_2802_; 
v___x_2802_ = lean_usize_dec_eq(v_i_2794_, v_stop_2795_);
if (v___x_2802_ == 0)
{
lean_object* v___x_2803_; uint8_t v___x_2804_; 
v___x_2803_ = lean_array_uget_borrowed(v_as_2793_, v_i_2794_);
v___x_2804_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain(v_val_2792_, v___x_2803_);
if (v___x_2804_ == 0)
{
v___y_2798_ = v_b_2796_;
goto v___jp_2797_;
}
else
{
lean_object* v___x_2805_; 
lean_inc(v___x_2803_);
v___x_2805_ = l_Lean_NameSet_insert(v_b_2796_, v___x_2803_);
v___y_2798_ = v___x_2805_;
goto v___jp_2797_;
}
}
else
{
return v_b_2796_;
}
v___jp_2797_:
{
size_t v___x_2799_; size_t v___x_2800_; 
v___x_2799_ = ((size_t)1ULL);
v___x_2800_ = lean_usize_add(v_i_2794_, v___x_2799_);
v_i_2794_ = v___x_2800_;
v_b_2796_ = v___y_2798_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__1___boxed(lean_object* v_val_2806_, lean_object* v_as_2807_, lean_object* v_i_2808_, lean_object* v_stop_2809_, lean_object* v_b_2810_){
_start:
{
size_t v_i_boxed_2811_; size_t v_stop_boxed_2812_; lean_object* v_res_2813_; 
v_i_boxed_2811_ = lean_unbox_usize(v_i_2808_);
lean_dec(v_i_2808_);
v_stop_boxed_2812_ = lean_unbox_usize(v_stop_2809_);
lean_dec(v_stop_2809_);
v_res_2813_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__1(v_val_2806_, v_as_2807_, v_i_boxed_2811_, v_stop_boxed_2812_, v_b_2810_);
lean_dec_ref(v_as_2807_);
lean_dec_ref(v_val_2806_);
return v_res_2813_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf(lean_object* v_env_2814_, lean_object* v_setup_x3f_2815_){
_start:
{
lean_object* v___x_2817_; lean_object* v_mods_2818_; 
v___x_2817_ = l_Lean_Environment_header(v_env_2814_);
v_mods_2818_ = l_Lean_EnvironmentHeader_moduleNames(v___x_2817_);
if (lean_obj_tag(v_setup_x3f_2815_) == 0)
{
lean_object* v___x_2819_; 
v___x_2819_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_2819_) == 0)
{
lean_object* v_a_2820_; lean_object* v___x_2821_; 
v_a_2820_ = lean_ctor_get(v___x_2819_, 0);
lean_inc(v_a_2820_);
lean_dec_ref_known(v___x_2819_, 1);
v___x_2821_ = l_Lean_getLibDir(v_a_2820_);
if (lean_obj_tag(v___x_2821_) == 0)
{
lean_object* v_a_2822_; lean_object* v___x_2824_; uint8_t v_isShared_2825_; uint8_t v_isSharedCheck_2836_; 
v_a_2822_ = lean_ctor_get(v___x_2821_, 0);
v_isSharedCheck_2836_ = !lean_is_exclusive(v___x_2821_);
if (v_isSharedCheck_2836_ == 0)
{
v___x_2824_ = v___x_2821_;
v_isShared_2825_ = v_isSharedCheck_2836_;
goto v_resetjp_2823_;
}
else
{
lean_inc(v_a_2822_);
lean_dec(v___x_2821_);
v___x_2824_ = lean_box(0);
v_isShared_2825_ = v_isSharedCheck_2836_;
goto v_resetjp_2823_;
}
v_resetjp_2823_:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; uint8_t v___x_2829_; 
v___x_2826_ = l_Lean_NameSet_empty;
v___x_2827_ = lean_unsigned_to_nat(0u);
v___x_2828_ = lean_array_get_size(v_mods_2818_);
v___x_2829_ = lean_nat_dec_lt(v___x_2827_, v___x_2828_);
if (v___x_2829_ == 0)
{
lean_object* v___x_2831_; 
lean_dec(v_a_2822_);
lean_dec_ref(v_mods_2818_);
if (v_isShared_2825_ == 0)
{
lean_ctor_set(v___x_2824_, 0, v___x_2826_);
v___x_2831_ = v___x_2824_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v___x_2826_);
v___x_2831_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
return v___x_2831_;
}
}
else
{
size_t v___x_2833_; size_t v___x_2834_; lean_object* v___x_2835_; 
lean_del_object(v___x_2824_);
v___x_2833_ = ((size_t)0ULL);
v___x_2834_ = lean_usize_of_nat(v___x_2828_);
v___x_2835_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__0(v_a_2822_, v_mods_2818_, v___x_2833_, v___x_2834_, v___x_2826_);
lean_dec_ref(v_mods_2818_);
return v___x_2835_;
}
}
}
else
{
lean_object* v_a_2837_; lean_object* v___x_2839_; uint8_t v_isShared_2840_; uint8_t v_isSharedCheck_2844_; 
lean_dec_ref(v_mods_2818_);
v_a_2837_ = lean_ctor_get(v___x_2821_, 0);
v_isSharedCheck_2844_ = !lean_is_exclusive(v___x_2821_);
if (v_isSharedCheck_2844_ == 0)
{
v___x_2839_ = v___x_2821_;
v_isShared_2840_ = v_isSharedCheck_2844_;
goto v_resetjp_2838_;
}
else
{
lean_inc(v_a_2837_);
lean_dec(v___x_2821_);
v___x_2839_ = lean_box(0);
v_isShared_2840_ = v_isSharedCheck_2844_;
goto v_resetjp_2838_;
}
v_resetjp_2838_:
{
lean_object* v___x_2842_; 
if (v_isShared_2840_ == 0)
{
v___x_2842_ = v___x_2839_;
goto v_reusejp_2841_;
}
else
{
lean_object* v_reuseFailAlloc_2843_; 
v_reuseFailAlloc_2843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2843_, 0, v_a_2837_);
v___x_2842_ = v_reuseFailAlloc_2843_;
goto v_reusejp_2841_;
}
v_reusejp_2841_:
{
return v___x_2842_;
}
}
}
}
else
{
lean_object* v_a_2845_; lean_object* v___x_2847_; uint8_t v_isShared_2848_; uint8_t v_isSharedCheck_2852_; 
lean_dec_ref(v_mods_2818_);
v_a_2845_ = lean_ctor_get(v___x_2819_, 0);
v_isSharedCheck_2852_ = !lean_is_exclusive(v___x_2819_);
if (v_isSharedCheck_2852_ == 0)
{
v___x_2847_ = v___x_2819_;
v_isShared_2848_ = v_isSharedCheck_2852_;
goto v_resetjp_2846_;
}
else
{
lean_inc(v_a_2845_);
lean_dec(v___x_2819_);
v___x_2847_ = lean_box(0);
v_isShared_2848_ = v_isSharedCheck_2852_;
goto v_resetjp_2846_;
}
v_resetjp_2846_:
{
lean_object* v___x_2850_; 
if (v_isShared_2848_ == 0)
{
v___x_2850_ = v___x_2847_;
goto v_reusejp_2849_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v_a_2845_);
v___x_2850_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2849_;
}
v_reusejp_2849_:
{
return v___x_2850_;
}
}
}
}
else
{
lean_object* v_val_2853_; lean_object* v___x_2855_; uint8_t v_isShared_2856_; uint8_t v_isSharedCheck_2870_; 
v_val_2853_ = lean_ctor_get(v_setup_x3f_2815_, 0);
v_isSharedCheck_2870_ = !lean_is_exclusive(v_setup_x3f_2815_);
if (v_isSharedCheck_2870_ == 0)
{
v___x_2855_ = v_setup_x3f_2815_;
v_isShared_2856_ = v_isSharedCheck_2870_;
goto v_resetjp_2854_;
}
else
{
lean_inc(v_val_2853_);
lean_dec(v_setup_x3f_2815_);
v___x_2855_ = lean_box(0);
v_isShared_2856_ = v_isSharedCheck_2870_;
goto v_resetjp_2854_;
}
v_resetjp_2854_:
{
lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; uint8_t v___x_2860_; 
v___x_2857_ = l_Lean_NameSet_empty;
v___x_2858_ = lean_unsigned_to_nat(0u);
v___x_2859_ = lean_array_get_size(v_mods_2818_);
v___x_2860_ = lean_nat_dec_lt(v___x_2858_, v___x_2859_);
if (v___x_2860_ == 0)
{
lean_object* v___x_2862_; 
lean_dec(v_val_2853_);
lean_dec_ref(v_mods_2818_);
if (v_isShared_2856_ == 0)
{
lean_ctor_set_tag(v___x_2855_, 0);
lean_ctor_set(v___x_2855_, 0, v___x_2857_);
v___x_2862_ = v___x_2855_;
goto v_reusejp_2861_;
}
else
{
lean_object* v_reuseFailAlloc_2863_; 
v_reuseFailAlloc_2863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2863_, 0, v___x_2857_);
v___x_2862_ = v_reuseFailAlloc_2863_;
goto v_reusejp_2861_;
}
v_reusejp_2861_:
{
return v___x_2862_;
}
}
else
{
size_t v___x_2864_; size_t v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2868_; 
v___x_2864_ = ((size_t)0ULL);
v___x_2865_ = lean_usize_of_nat(v___x_2859_);
v___x_2866_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf_spec__1(v_val_2853_, v_mods_2818_, v___x_2864_, v___x_2865_, v___x_2857_);
lean_dec_ref(v_mods_2818_);
lean_dec(v_val_2853_);
if (v_isShared_2856_ == 0)
{
lean_ctor_set_tag(v___x_2855_, 0);
lean_ctor_set(v___x_2855_, 0, v___x_2866_);
v___x_2868_ = v___x_2855_;
goto v_reusejp_2867_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v___x_2866_);
v___x_2868_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2867_;
}
v_reusejp_2867_:
{
return v___x_2868_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf___boxed(lean_object* v_env_2871_, lean_object* v_setup_x3f_2872_, lean_object* v_a_2873_){
_start:
{
lean_object* v_res_2874_; 
v_res_2874_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf(v_env_2871_, v_setup_x3f_2872_);
lean_dec_ref(v_env_2871_);
return v_res_2874_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone_spec__0(lean_object* v_as_2875_, size_t v_sz_2876_, size_t v_i_2877_, lean_object* v_b_2878_){
_start:
{
lean_object* v_a_2881_; uint8_t v___x_2885_; 
v___x_2885_ = lean_usize_dec_lt(v_i_2877_, v_sz_2876_);
if (v___x_2885_ == 0)
{
lean_object* v___x_2886_; 
v___x_2886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2886_, 0, v_b_2878_);
return v___x_2886_;
}
else
{
lean_object* v___x_2887_; lean_object* v_a_2888_; lean_object* v___x_2889_; 
v___x_2887_ = lean_box(0);
v_a_2888_ = lean_array_uget_borrowed(v_as_2875_, v_i_2877_);
v___x_2889_ = lean_io_remove_file(v_a_2888_);
if (lean_obj_tag(v___x_2889_) == 0)
{
lean_dec_ref_known(v___x_2889_, 1);
v_a_2881_ = v___x_2887_;
goto v___jp_2880_;
}
else
{
lean_object* v_a_2890_; lean_object* v___x_2892_; uint8_t v_isShared_2893_; uint8_t v_isSharedCheck_2899_; 
v_a_2890_ = lean_ctor_get(v___x_2889_, 0);
v_isSharedCheck_2899_ = !lean_is_exclusive(v___x_2889_);
if (v_isSharedCheck_2899_ == 0)
{
v___x_2892_ = v___x_2889_;
v_isShared_2893_ = v_isSharedCheck_2899_;
goto v_resetjp_2891_;
}
else
{
lean_inc(v_a_2890_);
lean_dec(v___x_2889_);
v___x_2892_ = lean_box(0);
v_isShared_2893_ = v_isSharedCheck_2899_;
goto v_resetjp_2891_;
}
v_resetjp_2891_:
{
uint8_t v___x_2894_; uint8_t v___x_2895_; 
v___x_2894_ = l_System_FilePath_pathExists(v_a_2888_);
v___x_2895_ = l_System_FilePath_isDir(v_a_2888_);
if (v___x_2894_ == 0)
{
lean_del_object(v___x_2892_);
lean_dec(v_a_2890_);
v_a_2881_ = v___x_2887_;
goto v___jp_2880_;
}
else
{
if (v___x_2895_ == 0)
{
lean_object* v___x_2897_; 
if (v_isShared_2893_ == 0)
{
v___x_2897_ = v___x_2892_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v_a_2890_);
v___x_2897_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
return v___x_2897_;
}
}
else
{
lean_del_object(v___x_2892_);
lean_dec(v_a_2890_);
v_a_2881_ = v___x_2887_;
goto v___jp_2880_;
}
}
}
}
}
v___jp_2880_:
{
size_t v___x_2882_; size_t v___x_2883_; 
v___x_2882_ = ((size_t)1ULL);
v___x_2883_ = lean_usize_add(v_i_2877_, v___x_2882_);
v_i_2877_ = v___x_2883_;
v_b_2878_ = v_a_2881_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone_spec__0___boxed(lean_object* v_as_2900_, lean_object* v_sz_2901_, lean_object* v_i_2902_, lean_object* v_b_2903_, lean_object* v___y_2904_){
_start:
{
size_t v_sz_boxed_2905_; size_t v_i_boxed_2906_; lean_object* v_res_2907_; 
v_sz_boxed_2905_ = lean_unbox_usize(v_sz_2901_);
lean_dec(v_sz_2901_);
v_i_boxed_2906_ = lean_unbox_usize(v_i_2902_);
lean_dec(v_i_2902_);
v_res_2907_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone_spec__0(v_as_2900_, v_sz_boxed_2905_, v_i_boxed_2906_, v_b_2903_);
lean_dec_ref(v_as_2900_);
return v_res_2907_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone(lean_object* v_files_2909_, lean_object* v_write_2910_){
_start:
{
lean_object* v___x_2912_; 
v___x_2912_ = lean_apply_1(v_write_2910_, lean_box(0));
if (lean_obj_tag(v___x_2912_) == 0)
{
return v___x_2912_;
}
else
{
lean_object* v_a_2913_; lean_object* v___x_2914_; size_t v_sz_2915_; size_t v___x_2916_; lean_object* v___x_2917_; 
v_a_2913_ = lean_ctor_get(v___x_2912_, 0);
lean_inc(v_a_2913_);
lean_dec_ref_known(v___x_2912_, 1);
v___x_2914_ = lean_box(0);
v_sz_2915_ = lean_array_size(v_files_2909_);
v___x_2916_ = ((size_t)0ULL);
v___x_2917_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone_spec__0(v_files_2909_, v_sz_2915_, v___x_2916_, v___x_2914_);
if (lean_obj_tag(v___x_2917_) == 0)
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; 
lean_dec_ref_known(v___x_2917_, 1);
v___x_2918_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone___closed__0));
v___x_2919_ = lean_io_error_to_string(v_a_2913_);
v___x_2920_ = lean_string_append(v___x_2918_, v___x_2919_);
lean_dec_ref(v___x_2919_);
v___x_2921_ = l_IO_eprintln___at___00Lean_ModuleUsage_writeReconstructed_spec__0(v___x_2920_);
return v___x_2921_;
}
else
{
lean_dec(v_a_2913_);
return v___x_2917_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone___boxed(lean_object* v_files_2922_, lean_object* v_write_2923_, lean_object* v_a_2924_){
_start:
{
lean_object* v_res_2925_; 
v_res_2925_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone(v_files_2922_, v_write_2923_);
lean_dec_ref(v_files_2922_);
return v_res_2925_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0(lean_object* v_as_2931_, size_t v_i_2932_, size_t v_stop_2933_, lean_object* v_b_2934_){
_start:
{
lean_object* v___y_2936_; uint8_t v___x_2940_; 
v___x_2940_ = lean_usize_dec_eq(v_i_2932_, v_stop_2933_);
if (v___x_2940_ == 0)
{
lean_object* v___x_2941_; lean_object* v_snd_2942_; lean_object* v_fst_2943_; lean_object* v_fst_2944_; lean_object* v_snd_2945_; uint64_t v___x_2946_; uint64_t v___x_2947_; uint8_t v___x_2948_; 
v___x_2941_ = lean_array_uget_borrowed(v_as_2931_, v_i_2932_);
v_snd_2942_ = lean_ctor_get(v___x_2941_, 1);
v_fst_2943_ = lean_ctor_get(v___x_2941_, 0);
v_fst_2944_ = lean_ctor_get(v_snd_2942_, 0);
v_snd_2945_ = lean_ctor_get(v_snd_2942_, 1);
v___x_2946_ = 2ULL;
v___x_2947_ = lean_unbox_uint64(v_fst_2943_);
v___x_2948_ = lean_uint64_dec_le(v___x_2946_, v___x_2947_);
if (v___x_2948_ == 0)
{
uint64_t v___x_2949_; uint64_t v___x_2950_; uint8_t v___x_2951_; 
v___x_2949_ = 1ULL;
v___x_2950_ = lean_unbox_uint64(v_fst_2943_);
v___x_2951_ = lean_uint64_dec_eq(v___x_2950_, v___x_2949_);
if (v___x_2951_ == 0)
{
v___y_2936_ = v_b_2934_;
goto v___jp_2935_;
}
else
{
lean_object* v___x_2952_; uint64_t v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; uint64_t v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; 
v___x_2952_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__0));
v___x_2953_ = lean_unbox_uint64(v_fst_2944_);
v___x_2954_ = lean_uint64_to_nat(v___x_2953_);
v___x_2955_ = l_Nat_reprFast(v___x_2954_);
v___x_2956_ = lean_string_append(v___x_2952_, v___x_2955_);
lean_dec_ref(v___x_2955_);
v___x_2957_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__1));
v___x_2958_ = lean_string_append(v___x_2956_, v___x_2957_);
v___x_2959_ = lean_unbox_uint64(v_snd_2945_);
v___x_2960_ = lean_uint64_to_nat(v___x_2959_);
v___x_2961_ = l_Nat_reprFast(v___x_2960_);
v___x_2962_ = lean_string_append(v___x_2958_, v___x_2961_);
lean_dec_ref(v___x_2961_);
v___x_2963_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__2));
v___x_2964_ = lean_string_append(v___x_2962_, v___x_2963_);
v___x_2965_ = lean_array_push(v_b_2934_, v___x_2964_);
v___y_2936_ = v___x_2965_;
goto v___jp_2935_;
}
}
else
{
lean_object* v___x_2966_; uint64_t v___x_2967_; uint64_t v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; uint64_t v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; uint64_t v___x_2980_; lean_object* v___x_2981_; lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; 
v___x_2966_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__3));
v___x_2967_ = lean_unbox_uint64(v_fst_2943_);
v___x_2968_ = lean_uint64_sub(v___x_2967_, v___x_2946_);
v___x_2969_ = lean_uint64_to_nat(v___x_2968_);
v___x_2970_ = l_Nat_reprFast(v___x_2969_);
v___x_2971_ = lean_string_append(v___x_2966_, v___x_2970_);
lean_dec_ref(v___x_2970_);
v___x_2972_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__4));
v___x_2973_ = lean_string_append(v___x_2971_, v___x_2972_);
v___x_2974_ = lean_unbox_uint64(v_fst_2944_);
v___x_2975_ = lean_uint64_to_nat(v___x_2974_);
v___x_2976_ = l_Nat_reprFast(v___x_2975_);
v___x_2977_ = lean_string_append(v___x_2973_, v___x_2976_);
lean_dec_ref(v___x_2976_);
v___x_2978_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__1));
v___x_2979_ = lean_string_append(v___x_2977_, v___x_2978_);
v___x_2980_ = lean_unbox_uint64(v_snd_2945_);
v___x_2981_ = lean_uint64_to_nat(v___x_2980_);
v___x_2982_ = l_Nat_reprFast(v___x_2981_);
v___x_2983_ = lean_string_append(v___x_2979_, v___x_2982_);
lean_dec_ref(v___x_2982_);
v___x_2984_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___closed__2));
v___x_2985_ = lean_string_append(v___x_2983_, v___x_2984_);
v___x_2986_ = lean_array_push(v_b_2934_, v___x_2985_);
v___y_2936_ = v___x_2986_;
goto v___jp_2935_;
}
}
else
{
return v_b_2934_;
}
v___jp_2935_:
{
size_t v___x_2937_; size_t v___x_2938_; 
v___x_2937_ = ((size_t)1ULL);
v___x_2938_ = lean_usize_add(v_i_2932_, v___x_2937_);
v_i_2932_ = v___x_2938_;
v_b_2934_ = v___y_2936_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0___boxed(lean_object* v_as_2987_, lean_object* v_i_2988_, lean_object* v_stop_2989_, lean_object* v_b_2990_){
_start:
{
size_t v_i_boxed_2991_; size_t v_stop_boxed_2992_; lean_object* v_res_2993_; 
v_i_boxed_2991_ = lean_unbox_usize(v_i_2988_);
lean_dec(v_i_2988_);
v_stop_boxed_2992_ = lean_unbox_usize(v_stop_2989_);
lean_dec(v_stop_2989_);
v_res_2993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0(v_as_2987_, v_i_boxed_2991_, v_stop_boxed_2992_, v_b_2990_);
lean_dec_ref(v_as_2987_);
return v_res_2993_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0(lean_object* v_as_2994_, lean_object* v_start_2995_, lean_object* v_stop_2996_){
_start:
{
lean_object* v___x_2997_; uint8_t v___x_2998_; 
v___x_2997_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0));
v___x_2998_ = lean_nat_dec_lt(v_start_2995_, v_stop_2996_);
if (v___x_2998_ == 0)
{
return v___x_2997_;
}
else
{
lean_object* v___x_2999_; uint8_t v___x_3000_; 
v___x_2999_ = lean_array_get_size(v_as_2994_);
v___x_3000_ = lean_nat_dec_le(v_stop_2996_, v___x_2999_);
if (v___x_3000_ == 0)
{
uint8_t v___x_3001_; 
v___x_3001_ = lean_nat_dec_lt(v_start_2995_, v___x_2999_);
if (v___x_3001_ == 0)
{
return v___x_2997_;
}
else
{
size_t v___x_3002_; size_t v___x_3003_; lean_object* v___x_3004_; 
v___x_3002_ = lean_usize_of_nat(v_start_2995_);
v___x_3003_ = lean_usize_of_nat(v___x_2999_);
v___x_3004_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0(v_as_2994_, v___x_3002_, v___x_3003_, v___x_2997_);
return v___x_3004_;
}
}
else
{
size_t v___x_3005_; size_t v___x_3006_; lean_object* v___x_3007_; 
v___x_3005_ = lean_usize_of_nat(v_start_2995_);
v___x_3006_ = lean_usize_of_nat(v_stop_2996_);
v___x_3007_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0_spec__0(v_as_2994_, v___x_3005_, v___x_3006_, v___x_2997_);
return v___x_3007_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0___boxed(lean_object* v_as_3008_, lean_object* v_start_3009_, lean_object* v_stop_3010_){
_start:
{
lean_object* v_res_3011_; 
v_res_3011_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0(v_as_3008_, v_start_3009_, v_stop_3010_);
lean_dec(v_stop_3010_);
lean_dec(v_start_3009_);
lean_dec_ref(v_as_3008_);
return v_res_3011_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__1(lean_object* v_a_3012_, lean_object* v_a_3013_){
_start:
{
if (lean_obj_tag(v_a_3012_) == 0)
{
lean_object* v___x_3014_; 
v___x_3014_ = l_List_reverse___redArg(v_a_3013_);
return v___x_3014_;
}
else
{
lean_object* v_head_3015_; lean_object* v_tail_3016_; lean_object* v___x_3018_; uint8_t v_isShared_3019_; uint8_t v_isSharedCheck_3026_; 
v_head_3015_ = lean_ctor_get(v_a_3012_, 0);
v_tail_3016_ = lean_ctor_get(v_a_3012_, 1);
v_isSharedCheck_3026_ = !lean_is_exclusive(v_a_3012_);
if (v_isSharedCheck_3026_ == 0)
{
v___x_3018_ = v_a_3012_;
v_isShared_3019_ = v_isSharedCheck_3026_;
goto v_resetjp_3017_;
}
else
{
lean_inc(v_tail_3016_);
lean_inc(v_head_3015_);
lean_dec(v_a_3012_);
v___x_3018_ = lean_box(0);
v_isShared_3019_ = v_isSharedCheck_3026_;
goto v_resetjp_3017_;
}
v_resetjp_3017_:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3023_; 
v___x_3020_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport_spec__3___redArg___closed__4));
v___x_3021_ = lean_string_append(v_head_3015_, v___x_3020_);
if (v_isShared_3019_ == 0)
{
lean_ctor_set(v___x_3018_, 1, v_a_3013_);
lean_ctor_set(v___x_3018_, 0, v___x_3021_);
v___x_3023_ = v___x_3018_;
goto v_reusejp_3022_;
}
else
{
lean_object* v_reuseFailAlloc_3025_; 
v_reuseFailAlloc_3025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3025_, 0, v___x_3021_);
lean_ctor_set(v_reuseFailAlloc_3025_, 1, v_a_3013_);
v___x_3023_ = v_reuseFailAlloc_3025_;
goto v_reusejp_3022_;
}
v_reusejp_3022_:
{
v_a_3012_ = v_tail_3016_;
v_a_3013_ = v___x_3023_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__2(lean_object* v_x_3027_, lean_object* v_x_3028_){
_start:
{
if (lean_obj_tag(v_x_3028_) == 0)
{
return v_x_3027_;
}
else
{
lean_object* v_head_3029_; lean_object* v_tail_3030_; lean_object* v___x_3031_; 
v_head_3029_ = lean_ctor_get(v_x_3028_, 0);
v_tail_3030_ = lean_ctor_get(v_x_3028_, 1);
v___x_3031_ = lean_string_append(v_x_3027_, v_head_3029_);
v_x_3027_ = v___x_3031_;
v_x_3028_ = v_tail_3030_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__2___boxed(lean_object* v_x_3033_, lean_object* v_x_3034_){
_start:
{
lean_object* v_res_3035_; 
v_res_3035_ = l_List_foldl___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__2(v_x_3033_, v_x_3034_);
lean_dec(v_x_3034_);
return v_res_3035_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes(lean_object* v_path_3036_){
_start:
{
lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; 
v___x_3038_ = l_Lean_usageCommandTimes();
v___x_3039_ = lean_unsigned_to_nat(0u);
v___x_3040_ = lean_array_get_size(v___x_3038_);
v___x_3041_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__0(v___x_3038_, v___x_3039_, v___x_3040_);
lean_dec_ref(v___x_3038_);
v___x_3042_ = lean_array_to_list(v___x_3041_);
v___x_3043_ = lean_box(0);
v___x_3044_ = l_List_mapTR_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__1(v___x_3042_, v___x_3043_);
v___x_3045_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___closed__5));
v___x_3046_ = l_List_foldl___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes_spec__2(v___x_3045_, v___x_3044_);
lean_dec(v___x_3044_);
v___x_3047_ = l_IO_FS_writeFile(v_path_3036_, v___x_3046_);
lean_dec_ref(v___x_3046_);
return v___x_3047_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes___boxed(lean_object* v_path_3048_, lean_object* v_a_3049_){
_start:
{
lean_object* v_res_3050_; 
v_res_3050_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes(v_path_3048_);
lean_dec_ref(v_path_3048_);
return v_res_3050_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1(lean_object* v_incrFile_3051_){
_start:
{
lean_object* v___x_3053_; 
v___x_3053_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_incrFile_3051_);
return v___x_3053_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1___boxed(lean_object* v_incrFile_3054_, lean_object* v_a_3055_){
_start:
{
lean_object* v_res_3056_; 
v_res_3056_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__1(v_incrFile_3054_);
return v_res_3056_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4(lean_object* v_opts_3057_, lean_object* v_incr_3058_, lean_object* v_res_3059_){
_start:
{
lean_object* v_cmdState_3061_; lean_object* v_env_3062_; lean_object* v_initModIdxs_3063_; lean_object* v___x_3064_; 
v_cmdState_3061_ = lean_ctor_get(v_res_3059_, 0);
lean_inc_ref(v_cmdState_3061_);
lean_dec_ref(v_res_3059_);
v_env_3062_ = lean_ctor_get(v_cmdState_3061_, 0);
lean_inc_ref(v_env_3062_);
lean_dec_ref(v_cmdState_3061_);
v_initModIdxs_3063_ = lean_ctor_get(v_incr_3058_, 1);
v___x_3064_ = l_Lean_runInitAttrsForModules(v_env_3062_, v_initModIdxs_3063_, v_opts_3057_);
return v___x_3064_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4___boxed(lean_object* v_opts_3065_, lean_object* v_incr_3066_, lean_object* v_res_3067_, lean_object* v_a_3068_){
_start:
{
lean_object* v_res_3069_; 
v_res_3069_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__4(v_opts_3065_, v_incr_3066_, v_res_3067_);
lean_dec_ref(v_incr_3066_);
return v_res_3069_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__7(){
_start:
{
lean_object* v___x_3071_; 
v___x_3071_ = lean_enable_initializer_execution();
return v___x_3071_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__7___boxed(lean_object* v_a_3072_){
_start:
{
lean_object* v_res_3073_; 
v_res_3073_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__7();
return v_res_3073_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12(lean_object* v_incrFile_3077_, lean_object* v_toSave_3078_, lean_object* v_regions_3079_){
_start:
{
lean_object* v___x_3081_; lean_object* v___x_3082_; uint8_t v___x_3083_; lean_object* v___x_3084_; 
v___x_3081_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1));
v___x_3082_ = lean_box(0);
v___x_3083_ = 1;
v___x_3084_ = lean_compacted_region_save(v_incrFile_3077_, v___x_3081_, v_toSave_3078_, v_regions_3079_, v___x_3082_, v___x_3083_);
return v___x_3084_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___boxed(lean_object* v_incrFile_3085_, lean_object* v_toSave_3086_, lean_object* v_regions_3087_, lean_object* v_a_3088_){
_start:
{
lean_object* v_res_3089_; 
v_res_3089_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12(v_incrFile_3085_, v_toSave_3086_, v_regions_3087_);
lean_dec_ref(v_regions_3087_);
lean_dec_ref(v_toSave_3086_);
lean_dec_ref(v_incrFile_3085_);
return v_res_3089_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__13(lean_object* v_opts_3090_, lean_object* v_opt_3091_){
_start:
{
lean_object* v_name_3092_; lean_object* v_map_3093_; lean_object* v___x_3094_; 
v_name_3092_ = lean_ctor_get(v_opt_3091_, 0);
v_map_3093_ = lean_ctor_get(v_opts_3090_, 0);
v___x_3094_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3093_, v_name_3092_);
if (lean_obj_tag(v___x_3094_) == 0)
{
lean_object* v___x_3095_; 
v___x_3095_ = lean_box(0);
return v___x_3095_;
}
else
{
lean_object* v_val_3096_; lean_object* v___x_3098_; uint8_t v_isShared_3099_; uint8_t v_isSharedCheck_3105_; 
v_val_3096_ = lean_ctor_get(v___x_3094_, 0);
v_isSharedCheck_3105_ = !lean_is_exclusive(v___x_3094_);
if (v_isSharedCheck_3105_ == 0)
{
v___x_3098_ = v___x_3094_;
v_isShared_3099_ = v_isSharedCheck_3105_;
goto v_resetjp_3097_;
}
else
{
lean_inc(v_val_3096_);
lean_dec(v___x_3094_);
v___x_3098_ = lean_box(0);
v_isShared_3099_ = v_isSharedCheck_3105_;
goto v_resetjp_3097_;
}
v_resetjp_3097_:
{
if (lean_obj_tag(v_val_3096_) == 0)
{
lean_object* v_v_3100_; lean_object* v___x_3102_; 
v_v_3100_ = lean_ctor_get(v_val_3096_, 0);
lean_inc_ref(v_v_3100_);
lean_dec_ref_known(v_val_3096_, 1);
if (v_isShared_3099_ == 0)
{
lean_ctor_set(v___x_3098_, 0, v_v_3100_);
v___x_3102_ = v___x_3098_;
goto v_reusejp_3101_;
}
else
{
lean_object* v_reuseFailAlloc_3103_; 
v_reuseFailAlloc_3103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3103_, 0, v_v_3100_);
v___x_3102_ = v_reuseFailAlloc_3103_;
goto v_reusejp_3101_;
}
v_reusejp_3101_:
{
return v___x_3102_;
}
}
else
{
lean_object* v___x_3104_; 
lean_del_object(v___x_3098_);
lean_dec(v_val_3096_);
v___x_3104_ = lean_box(0);
return v___x_3104_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__13___boxed(lean_object* v_opts_3106_, lean_object* v_opt_3107_){
_start:
{
lean_object* v_res_3108_; 
v_res_3108_ = l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__13(v_opts_3106_, v_opt_3107_);
lean_dec_ref(v_opt_3107_);
lean_dec_ref(v_opts_3106_);
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0(lean_object* v_x_3109_, lean_object* v_x_3110_, lean_object* v_hOpt_3111_){
_start:
{
lean_inc_ref(v_hOpt_3111_);
return v_hOpt_3111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0___boxed(lean_object* v_x_3112_, lean_object* v_x_3113_, lean_object* v_hOpt_3114_){
_start:
{
lean_object* v_res_3115_; 
v_res_3115_ = l_Lean_Elab_runFrontend___lam__0(v_x_3112_, v_x_3113_, v_hOpt_3114_);
lean_dec_ref(v_hOpt_3114_);
lean_dec_ref(v_x_3113_);
lean_dec(v_x_3112_);
return v_res_3115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2(lean_object* v_x1_3116_, lean_object* v_x2_3117_){
_start:
{
lean_object* v_elabSnap_3118_; lean_object* v_resultSnap_3119_; lean_object* v___x_3120_; lean_object* v_codeQualityEntryTasks_3121_; lean_object* v___x_3122_; 
v_elabSnap_3118_ = lean_ctor_get(v_x2_3117_, 3);
lean_inc_ref(v_elabSnap_3118_);
lean_dec_ref(v_x2_3117_);
v_resultSnap_3119_ = lean_ctor_get(v_elabSnap_3118_, 2);
lean_inc_ref(v_resultSnap_3119_);
lean_dec_ref(v_elabSnap_3118_);
v___x_3120_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_3119_);
v_codeQualityEntryTasks_3121_ = lean_ctor_get(v___x_3120_, 2);
lean_inc_ref(v_codeQualityEntryTasks_3121_);
lean_dec(v___x_3120_);
v___x_3122_ = l_Array_append___redArg(v_x1_3116_, v_codeQualityEntryTasks_3121_);
lean_dec_ref(v_codeQualityEntryTasks_3121_);
return v___x_3122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1(lean_object* v_00___3125_){
_start:
{
lean_object* v___x_3126_; 
v___x_3126_ = ((lean_object*)(l_Lean_Elab_runFrontend___lam__1___closed__0));
return v___x_3126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3(lean_object* v_acc_3127_, lean_object* v_s_3128_){
_start:
{
lean_object* v_elabSnap_3129_; lean_object* v_infoTreeSnap_3130_; lean_object* v___x_3131_; lean_object* v_infoTree_x3f_3132_; lean_object* v___x_3133_; 
v_elabSnap_3129_ = lean_ctor_get(v_s_3128_, 3);
lean_inc_ref(v_elabSnap_3129_);
lean_dec_ref(v_s_3128_);
v_infoTreeSnap_3130_ = lean_ctor_get(v_elabSnap_3129_, 3);
lean_inc_ref(v_infoTreeSnap_3130_);
lean_dec_ref(v_elabSnap_3129_);
v___x_3131_ = l_Lean_Language_SnapshotTask_get___redArg(v_infoTreeSnap_3130_);
v_infoTree_x3f_3132_ = lean_ctor_get(v___x_3131_, 2);
lean_inc(v_infoTree_x3f_3132_);
lean_dec(v___x_3131_);
v___x_3133_ = lean_array_push(v_acc_3127_, v_infoTree_x3f_3132_);
return v___x_3133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4(uint8_t v_x_3136_){
_start:
{
lean_object* v___x_3137_; 
v___x_3137_ = ((lean_object*)(l_Lean_Elab_runFrontend___lam__4___closed__0));
return v___x_3137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4___boxed(lean_object* v_x_3138_){
_start:
{
uint8_t v_x_36002__boxed_3139_; lean_object* v_res_3140_; 
v_x_36002__boxed_3139_ = lean_unbox(v_x_3138_);
v_res_3140_ = l_Lean_Elab_runFrontend___lam__4(v_x_36002__boxed_3139_);
return v_res_3140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__10(lean_object* v_as_3141_, size_t v_i_3142_, size_t v_stop_3143_, lean_object* v_b_3144_){
_start:
{
uint8_t v___x_3145_; 
v___x_3145_ = lean_usize_dec_eq(v_i_3142_, v_stop_3143_);
if (v___x_3145_ == 0)
{
lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; size_t v___x_3149_; size_t v___x_3150_; 
v___x_3146_ = lean_array_uget_borrowed(v_as_3141_, v_i_3142_);
v___x_3147_ = l_Lean_ModuleUsage_Node_termRefs(v___x_3146_);
v___x_3148_ = l_Array_append___redArg(v_b_3144_, v___x_3147_);
lean_dec_ref(v___x_3147_);
v___x_3149_ = ((size_t)1ULL);
v___x_3150_ = lean_usize_add(v_i_3142_, v___x_3149_);
v_i_3142_ = v___x_3150_;
v_b_3144_ = v___x_3148_;
goto _start;
}
else
{
return v_b_3144_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__10___boxed(lean_object* v_as_3152_, lean_object* v_i_3153_, lean_object* v_stop_3154_, lean_object* v_b_3155_){
_start:
{
size_t v_i_boxed_3156_; size_t v_stop_boxed_3157_; lean_object* v_res_3158_; 
v_i_boxed_3156_ = lean_unbox_usize(v_i_3153_);
lean_dec(v_i_3153_);
v_stop_boxed_3157_ = lean_unbox_usize(v_stop_3154_);
lean_dec(v_stop_3154_);
v_res_3158_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__10(v_as_3152_, v_i_boxed_3156_, v_stop_boxed_3157_, v_b_3155_);
lean_dec_ref(v_as_3152_);
return v_res_3158_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7(size_t v_sz_3162_, size_t v_i_3163_, lean_object* v_bs_3164_){
_start:
{
uint8_t v___x_3165_; 
v___x_3165_ = lean_usize_dec_lt(v_i_3163_, v_sz_3162_);
if (v___x_3165_ == 0)
{
return v_bs_3164_;
}
else
{
lean_object* v_v_3166_; lean_object* v___x_3167_; lean_object* v_bs_x27_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; size_t v___x_3171_; size_t v___x_3172_; lean_object* v___x_3173_; 
v_v_3166_ = lean_array_uget(v_bs_3164_, v_i_3163_);
v___x_3167_ = lean_unsigned_to_nat(0u);
v_bs_x27_3168_ = lean_array_uset(v_bs_3164_, v_i_3163_, v___x_3167_);
v___x_3169_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___closed__1));
v___x_3170_ = l_Lean_Name_append(v___x_3169_, v_v_3166_);
v___x_3171_ = ((size_t)1ULL);
v___x_3172_ = lean_usize_add(v_i_3163_, v___x_3171_);
v___x_3173_ = lean_array_uset(v_bs_x27_3168_, v_i_3163_, v___x_3170_);
v_i_3163_ = v___x_3172_;
v_bs_3164_ = v___x_3173_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7___boxed(lean_object* v_sz_3175_, lean_object* v_i_3176_, lean_object* v_bs_3177_){
_start:
{
size_t v_sz_boxed_3178_; size_t v_i_boxed_3179_; lean_object* v_res_3180_; 
v_sz_boxed_3178_ = lean_unbox_usize(v_sz_3175_);
lean_dec(v_sz_3175_);
v_i_boxed_3179_ = lean_unbox_usize(v_i_3176_);
lean_dec(v_i_3176_);
v_res_3180_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7(v_sz_boxed_3178_, v_i_boxed_3179_, v_bs_3177_);
return v_res_3180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__11(lean_object* v_as_3181_, size_t v_i_3182_, size_t v_stop_3183_, lean_object* v_b_3184_){
_start:
{
uint8_t v___x_3185_; 
v___x_3185_ = lean_usize_dec_eq(v_i_3182_, v_stop_3183_);
if (v___x_3185_ == 0)
{
lean_object* v___x_3186_; lean_object* v_codeRefs_3187_; lean_object* v___x_3188_; size_t v___x_3189_; size_t v___x_3190_; 
v___x_3186_ = lean_array_uget_borrowed(v_as_3181_, v_i_3182_);
v_codeRefs_3187_ = lean_ctor_get(v___x_3186_, 7);
v___x_3188_ = l_Array_append___redArg(v_b_3184_, v_codeRefs_3187_);
v___x_3189_ = ((size_t)1ULL);
v___x_3190_ = lean_usize_add(v_i_3182_, v___x_3189_);
v_i_3182_ = v___x_3190_;
v_b_3184_ = v___x_3188_;
goto _start;
}
else
{
return v_b_3184_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__11___boxed(lean_object* v_as_3192_, lean_object* v_i_3193_, lean_object* v_stop_3194_, lean_object* v_b_3195_){
_start:
{
size_t v_i_boxed_3196_; size_t v_stop_boxed_3197_; lean_object* v_res_3198_; 
v_i_boxed_3196_ = lean_unbox_usize(v_i_3193_);
lean_dec(v_i_3193_);
v_stop_boxed_3197_ = lean_unbox_usize(v_stop_3194_);
lean_dec(v_stop_3194_);
v_res_3198_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__11(v_as_3192_, v_i_boxed_3196_, v_stop_boxed_3197_, v_b_3195_);
lean_dec_ref(v_as_3192_);
return v_res_3198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__12(size_t v_sz_3199_, size_t v_i_3200_, lean_object* v_bs_3201_){
_start:
{
uint8_t v___x_3202_; 
v___x_3202_ = lean_usize_dec_lt(v_i_3200_, v_sz_3199_);
if (v___x_3202_ == 0)
{
return v_bs_3201_;
}
else
{
lean_object* v_v_3203_; lean_object* v_fst_3204_; lean_object* v___x_3205_; lean_object* v_bs_x27_3206_; size_t v___x_3207_; size_t v___x_3208_; lean_object* v___x_3209_; 
v_v_3203_ = lean_array_uget_borrowed(v_bs_3201_, v_i_3200_);
v_fst_3204_ = lean_ctor_get(v_v_3203_, 0);
lean_inc(v_fst_3204_);
v___x_3205_ = lean_unsigned_to_nat(0u);
v_bs_x27_3206_ = lean_array_uset(v_bs_3201_, v_i_3200_, v___x_3205_);
v___x_3207_ = ((size_t)1ULL);
v___x_3208_ = lean_usize_add(v_i_3200_, v___x_3207_);
v___x_3209_ = lean_array_uset(v_bs_x27_3206_, v_i_3200_, v_fst_3204_);
v_i_3200_ = v___x_3208_;
v_bs_3201_ = v___x_3209_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__12___boxed(lean_object* v_sz_3211_, lean_object* v_i_3212_, lean_object* v_bs_3213_){
_start:
{
size_t v_sz_boxed_3214_; size_t v_i_boxed_3215_; lean_object* v_res_3216_; 
v_sz_boxed_3214_ = lean_unbox_usize(v_sz_3211_);
lean_dec(v_sz_3211_);
v_i_boxed_3215_ = lean_unbox_usize(v_i_3212_);
lean_dec(v_i_3212_);
v_res_3216_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__12(v_sz_boxed_3214_, v_i_boxed_3215_, v_bs_3213_);
return v_res_3216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(size_t v_sz_3217_, size_t v_i_3218_, lean_object* v_bs_3219_){
_start:
{
uint8_t v___x_3220_; 
v___x_3220_ = lean_usize_dec_lt(v_i_3218_, v_sz_3217_);
if (v___x_3220_ == 0)
{
return v_bs_3219_;
}
else
{
lean_object* v_v_3221_; lean_object* v_startState_3222_; lean_object* v_env_3223_; lean_object* v___x_3224_; lean_object* v_bs_x27_3225_; size_t v___x_3226_; size_t v___x_3227_; lean_object* v___x_3228_; 
v_v_3221_ = lean_array_uget_borrowed(v_bs_3219_, v_i_3218_);
v_startState_3222_ = lean_ctor_get(v_v_3221_, 3);
v_env_3223_ = lean_ctor_get(v_startState_3222_, 0);
lean_inc_ref(v_env_3223_);
v___x_3224_ = lean_unsigned_to_nat(0u);
v_bs_x27_3225_ = lean_array_uset(v_bs_3219_, v_i_3218_, v___x_3224_);
v___x_3226_ = ((size_t)1ULL);
v___x_3227_ = lean_usize_add(v_i_3218_, v___x_3226_);
v___x_3228_ = lean_array_uset(v_bs_x27_3225_, v_i_3218_, v_env_3223_);
v_i_3218_ = v___x_3227_;
v_bs_3219_ = v___x_3228_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8___boxed(lean_object* v_sz_3230_, lean_object* v_i_3231_, lean_object* v_bs_3232_){
_start:
{
size_t v_sz_boxed_3233_; size_t v_i_boxed_3234_; lean_object* v_res_3235_; 
v_sz_boxed_3233_ = lean_unbox_usize(v_sz_3230_);
lean_dec(v_sz_3230_);
v_i_boxed_3234_ = lean_unbox_usize(v_i_3231_);
lean_dec(v_i_3231_);
v_res_3235_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(v_sz_boxed_3233_, v_i_boxed_3234_, v_bs_3232_);
return v_res_3235_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__6(size_t v_sz_3236_, size_t v_i_3237_, lean_object* v_bs_3238_){
_start:
{
uint8_t v___x_3240_; 
v___x_3240_ = lean_usize_dec_lt(v_i_3237_, v_sz_3236_);
if (v___x_3240_ == 0)
{
lean_object* v___x_3241_; 
v___x_3241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3241_, 0, v_bs_3238_);
return v___x_3241_;
}
else
{
lean_object* v_v_3242_; lean_object* v___x_3243_; lean_object* v_bs_x27_3244_; lean_object* v_a_3246_; 
v_v_3242_ = lean_array_uget(v_bs_3238_, v_i_3237_);
v___x_3243_ = lean_unsigned_to_nat(0u);
v_bs_x27_3244_ = lean_array_uset(v_bs_3238_, v_i_3237_, v___x_3243_);
if (lean_obj_tag(v_v_3242_) == 0)
{
lean_object* v___x_3251_; 
v___x_3251_ = l_Lean_NameSet_empty;
v_a_3246_ = v___x_3251_;
goto v___jp_3245_;
}
else
{
lean_object* v_val_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; 
v_val_3252_ = lean_ctor_get(v_v_3242_, 0);
lean_inc(v_val_3252_);
lean_dec_ref_known(v_v_3242_, 1);
v___x_3253_ = lean_unsigned_to_nat(1u);
v___x_3254_ = lean_mk_empty_array_with_capacity(v___x_3253_);
v___x_3255_ = lean_array_push(v___x_3254_, v_val_3252_);
v___x_3256_ = l_Lean_NameSet_empty;
v___x_3257_ = l_Lean_ModuleUsage_usedFromInfoTrees(v___x_3255_, v___x_3256_);
lean_dec_ref(v___x_3255_);
v_a_3246_ = v___x_3257_;
goto v___jp_3245_;
}
v___jp_3245_:
{
size_t v___x_3247_; size_t v___x_3248_; lean_object* v___x_3249_; 
v___x_3247_ = ((size_t)1ULL);
v___x_3248_ = lean_usize_add(v_i_3237_, v___x_3247_);
v___x_3249_ = lean_array_uset(v_bs_x27_3244_, v_i_3237_, v_a_3246_);
v_i_3237_ = v___x_3248_;
v_bs_3238_ = v___x_3249_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__6___boxed(lean_object* v_sz_3258_, lean_object* v_i_3259_, lean_object* v_bs_3260_, lean_object* v___y_3261_){
_start:
{
size_t v_sz_boxed_3262_; size_t v_i_boxed_3263_; lean_object* v_res_3264_; 
v_sz_boxed_3262_ = lean_unbox_usize(v_sz_3258_);
lean_dec(v_sz_3258_);
v_i_boxed_3263_ = lean_unbox_usize(v_i_3259_);
lean_dec(v_i_3259_);
v_res_3264_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__6(v_sz_boxed_3262_, v_i_boxed_3263_, v_bs_3260_);
return v_res_3264_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0_spec__0(lean_object* v_init_3265_, lean_object* v_x_3266_){
_start:
{
if (lean_obj_tag(v_x_3266_) == 0)
{
lean_object* v_k_3267_; lean_object* v_l_3268_; lean_object* v_r_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; 
v_k_3267_ = lean_ctor_get(v_x_3266_, 1);
lean_inc(v_k_3267_);
v_l_3268_ = lean_ctor_get(v_x_3266_, 3);
lean_inc(v_l_3268_);
v_r_3269_ = lean_ctor_get(v_x_3266_, 4);
lean_inc(v_r_3269_);
lean_dec_ref_known(v_x_3266_, 5);
v___x_3270_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_init_3265_, v_l_3268_);
v___x_3271_ = l_Lean_NameSet_insert(v___x_3270_, v_k_3267_);
v_init_3265_ = v___x_3271_;
v_x_3266_ = v_r_3269_;
goto _start;
}
else
{
return v_init_3265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(lean_object* v_as_3273_, size_t v_i_3274_, size_t v_stop_3275_, lean_object* v_b_3276_){
_start:
{
uint8_t v___x_3277_; 
v___x_3277_ = lean_usize_dec_eq(v_i_3274_, v_stop_3275_);
if (v___x_3277_ == 0)
{
lean_object* v___x_3278_; lean_object* v___x_3279_; size_t v___x_3280_; size_t v___x_3281_; 
v___x_3278_ = lean_array_uget_borrowed(v_as_3273_, v_i_3274_);
lean_inc(v___x_3278_);
v___x_3279_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_b_3276_, v___x_3278_);
v___x_3280_ = ((size_t)1ULL);
v___x_3281_ = lean_usize_add(v_i_3274_, v___x_3280_);
v_i_3274_ = v___x_3281_;
v_b_3276_ = v___x_3279_;
goto _start;
}
else
{
return v_b_3276_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9___boxed(lean_object* v_as_3283_, lean_object* v_i_3284_, lean_object* v_stop_3285_, lean_object* v_b_3286_){
_start:
{
size_t v_i_boxed_3287_; size_t v_stop_boxed_3288_; lean_object* v_res_3289_; 
v_i_boxed_3287_ = lean_unbox_usize(v_i_3284_);
lean_dec(v_i_3284_);
v_stop_boxed_3288_ = lean_unbox_usize(v_stop_3285_);
lean_dec(v_stop_3285_);
v_res_3289_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_as_3283_, v_i_boxed_3287_, v_stop_boxed_3288_, v_b_3286_);
lean_dec_ref(v_as_3283_);
return v_res_3289_;
}
}
static uint8_t _init_l_Lean_Elab_runFrontend___lam__5___closed__0(void){
_start:
{
lean_object* v___x_3290_; uint8_t v___x_3291_; 
v___x_3290_ = lean_box(0);
v___x_3291_ = lean_internal_is_stage0(v___x_3290_);
return v___x_3291_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5(lean_object* v_qtimesFileName_x3f_3292_, uint8_t v_val_3293_, lean_object* v_qcontribFileName_x3f_3294_, lean_object* v_snd_3295_, lean_object* v_fst_3296_, lean_object* v_val_3297_, uint8_t v___y_3298_, lean_object* v___x_3299_, uint8_t v___y_3300_, uint8_t v___x_3301_, size_t v_sz_3302_, size_t v___x_3303_, lean_object* v___y_3304_, lean_object* v_qtraceFileName_x3f_3305_, lean_object* v_setup_x3f_3306_, lean_object* v___y_3307_, uint32_t v_val_3308_, lean_object* v_val_3309_, lean_object* v___y_3310_, lean_object* v_qkeysFileName_x3f_3311_, lean_object* v_incrLoadFileName_x3f_3312_, lean_object* v_qtraceIdentity_x3f_3313_, lean_object* v___x_3314_, lean_object* v___f_3315_, lean_object* v_fst_3316_, lean_object* v_val_3317_, lean_object* v___x_3318_){
_start:
{
lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; uint8_t v___y_3330_; lean_object* v___y_3331_; uint8_t v___y_3332_; lean_object* v___y_3333_; uint8_t v___y_3334_; lean_object* v___y_3335_; lean_object* v___y_3336_; uint8_t v___y_3337_; lean_object* v___y_3338_; lean_object* v___y_3339_; lean_object* v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3342_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; lean_object* v___y_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v___y_3350_; uint8_t v___y_3351_; lean_object* v___y_3352_; uint8_t v___y_3353_; uint8_t v___y_3354_; uint8_t v___y_3360_; lean_object* v___y_3361_; lean_object* v___y_3362_; lean_object* v___x_3405_; 
v___x_3405_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__6(v_sz_3302_, v___x_3303_, v___y_3304_);
if (lean_obj_tag(v___x_3405_) == 0)
{
lean_object* v_a_3406_; lean_object* v___y_3408_; uint8_t v___y_3409_; uint8_t v___y_3410_; lean_object* v___y_3411_; lean_object* v___y_3412_; lean_object* v___y_3413_; uint8_t v___y_3414_; uint8_t v___y_3415_; lean_object* v___y_3416_; lean_object* v___y_3417_; lean_object* v___y_3418_; lean_object* v___y_3463_; lean_object* v___y_3464_; lean_object* v___y_3465_; lean_object* v___y_3466_; lean_object* v___y_3467_; lean_object* v___y_3468_; uint8_t v___y_3469_; lean_object* v___y_3470_; uint8_t v___y_3471_; lean_object* v___y_3472_; uint8_t v___y_3473_; uint8_t v___y_3474_; lean_object* v___y_3475_; lean_object* v_isToolchain_3476_; lean_object* v___y_3479_; lean_object* v___y_3480_; lean_object* v___y_3481_; lean_object* v___y_3482_; uint8_t v___y_3483_; uint8_t v___y_3484_; lean_object* v___y_3485_; lean_object* v___y_3486_; lean_object* v___y_3487_; uint8_t v___y_3488_; lean_object* v___y_3510_; lean_object* v___y_3511_; uint8_t v___y_3512_; lean_object* v___y_3513_; lean_object* v___y_3514_; lean_object* v___y_3515_; uint8_t v_runtimeSweepOk_3516_; lean_object* v___y_3529_; lean_object* v___y_3530_; lean_object* v___y_3531_; lean_object* v___y_3532_; uint8_t v___y_3533_; lean_object* v___y_3559_; lean_object* v___y_3560_; lean_object* v___y_3561_; lean_object* v___y_3562_; lean_object* v___y_3563_; lean_object* v___y_3571_; lean_object* v___y_3572_; lean_object* v___y_3573_; lean_object* v___y_3574_; lean_object* v___y_3575_; lean_object* v___y_3576_; lean_object* v___y_3577_; lean_object* v___y_3578_; lean_object* v___y_3581_; lean_object* v___y_3582_; lean_object* v___y_3583_; lean_object* v___y_3584_; lean_object* v___y_3585_; lean_object* v___y_3586_; lean_object* v___y_3587_; lean_object* v___y_3588_; lean_object* v___y_3591_; lean_object* v___y_3592_; lean_object* v___y_3593_; lean_object* v___y_3594_; lean_object* v___y_3595_; lean_object* v___y_3601_; lean_object* v___y_3602_; lean_object* v___y_3603_; lean_object* v___y_3610_; lean_object* v___y_3611_; lean_object* v___y_3612_; lean_object* v___y_3613_; lean_object* v___y_3614_; lean_object* v___y_3615_; lean_object* v___y_3618_; lean_object* v___y_3619_; lean_object* v___y_3620_; lean_object* v___y_3621_; lean_object* v___y_3622_; lean_object* v___y_3623_; lean_object* v___y_3626_; lean_object* v___y_3627_; lean_object* v___y_3628_; lean_object* v___y_3629_; lean_object* v___y_3630_; lean_object* v_val_3631_; lean_object* v___y_3641_; lean_object* v___y_3642_; lean_object* v___y_3643_; lean_object* v___y_3651_; lean_object* v___y_3652_; lean_object* v___y_3653_; lean_object* v___y_3654_; lean_object* v___y_3660_; lean_object* v___y_3661_; lean_object* v___y_3662_; lean_object* v___y_3663_; lean_object* v___y_3671_; lean_object* v___y_3672_; lean_object* v___y_3673_; lean_object* v___y_3680_; lean_object* v___y_3681_; lean_object* v___y_3682_; lean_object* v___y_3688_; lean_object* v___x_3693_; lean_object* v_toEnvExtension_3694_; lean_object* v_asyncMode_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; 
v_a_3406_ = lean_ctor_get(v___x_3405_, 0);
lean_inc(v_a_3406_);
lean_dec_ref_known(v___x_3405_, 1);
v___x_3693_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_tableExt;
v_toEnvExtension_3694_ = lean_ctor_get(v___x_3693_, 0);
v_asyncMode_3695_ = lean_ctor_get(v_toEnvExtension_3694_, 2);
v___x_3696_ = lean_box(0);
lean_inc_ref(v_fst_3296_);
v___x_3697_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getStateRaw___redArg(v___x_3318_, v___x_3693_, v_fst_3296_, v_asyncMode_3695_, v___x_3696_, v___x_3301_);
if (lean_obj_tag(v___x_3697_) == 0)
{
lean_object* v___x_3698_; lean_object* v___x_3699_; 
v___x_3698_ = lean_box(0);
lean_inc_ref(v___f_3315_);
v___x_3699_ = lean_apply_1(v___f_3315_, v___x_3698_);
v___y_3688_ = v___x_3699_;
goto v___jp_3687_;
}
else
{
lean_object* v_val_3700_; lean_object* v_fst_3701_; lean_object* v_digests_3702_; size_t v_sz_3703_; lean_object* v___x_3704_; 
v_val_3700_ = lean_ctor_get(v___x_3697_, 0);
lean_inc(v_val_3700_);
lean_dec_ref_known(v___x_3697_, 1);
v_fst_3701_ = lean_ctor_get(v_val_3700_, 0);
lean_inc(v_fst_3701_);
lean_dec(v_val_3700_);
v_digests_3702_ = lean_ctor_get(v_fst_3701_, 1);
lean_inc_ref(v_digests_3702_);
lean_dec(v_fst_3701_);
v_sz_3703_ = lean_array_size(v_digests_3702_);
v___x_3704_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__12(v_sz_3703_, v___x_3303_, v_digests_3702_);
v___y_3688_ = v___x_3704_;
goto v___jp_3687_;
}
v___jp_3407_:
{
if (lean_obj_tag(v_qtraceFileName_x3f_3305_) == 1)
{
lean_object* v_val_3419_; lean_object* v___x_3421_; uint8_t v_isShared_3422_; uint8_t v_isSharedCheck_3461_; 
v_val_3419_ = lean_ctor_get(v_qtraceFileName_x3f_3305_, 0);
v_isSharedCheck_3461_ = !lean_is_exclusive(v_qtraceFileName_x3f_3305_);
if (v_isSharedCheck_3461_ == 0)
{
v___x_3421_ = v_qtraceFileName_x3f_3305_;
v_isShared_3422_ = v_isSharedCheck_3461_;
goto v_resetjp_3420_;
}
else
{
lean_inc(v_val_3419_);
lean_dec(v_qtraceFileName_x3f_3305_);
v___x_3421_ = lean_box(0);
v_isShared_3422_ = v_isSharedCheck_3461_;
goto v_resetjp_3420_;
}
v_resetjp_3420_:
{
lean_object* v___x_3423_; 
v___x_3423_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf(v_fst_3296_, v_setup_x3f_3306_);
if (lean_obj_tag(v___x_3423_) == 0)
{
lean_object* v_a_3424_; lean_object* v___x_3425_; 
v_a_3424_ = lean_ctor_get(v___x_3423_, 0);
lean_inc(v_a_3424_);
lean_dec_ref_known(v___x_3423_, 1);
v___x_3425_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_3425_) == 0)
{
lean_object* v_a_3426_; lean_object* v___x_3427_; 
v_a_3426_ = lean_ctor_get(v___x_3425_, 0);
lean_inc(v_a_3426_);
lean_dec_ref_known(v___x_3425_, 1);
v___x_3427_ = l_Lean_getLibDir(v_a_3426_);
if (lean_obj_tag(v___x_3427_) == 0)
{
lean_object* v_a_3428_; lean_object* v___x_3429_; size_t v_sz_3430_; lean_object* v___x_3431_; lean_object* v___x_3433_; 
v_a_3428_ = lean_ctor_get(v___x_3427_, 0);
lean_inc(v_a_3428_);
lean_dec_ref_known(v___x_3427_, 1);
lean_inc_ref(v___y_3307_);
v___x_3429_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_commandInfosOf(v___y_3307_);
v_sz_3430_ = lean_array_size(v___y_3307_);
v___x_3431_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__8(v_sz_3430_, v___x_3303_, v___y_3307_);
if (v_isShared_3422_ == 0)
{
lean_ctor_set(v___x_3421_, 0, v_a_3428_);
v___x_3433_ = v___x_3421_;
goto v_reusejp_3432_;
}
else
{
lean_object* v_reuseFailAlloc_3436_; 
v_reuseFailAlloc_3436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3436_, 0, v_a_3428_);
v___x_3433_ = v_reuseFailAlloc_3436_;
goto v_reusejp_3432_;
}
v_reusejp_3432_:
{
lean_object* v___x_3434_; lean_object* v___x_3435_; 
lean_inc_ref(v___y_3416_);
lean_inc_ref(v___y_3418_);
v___x_3434_ = lean_alloc_ctor(0, 11, 8);
lean_ctor_set(v___x_3434_, 0, v___y_3417_);
lean_ctor_set(v___x_3434_, 1, v___y_3411_);
lean_ctor_set(v___x_3434_, 2, v___y_3412_);
lean_ctor_set(v___x_3434_, 3, v___y_3418_);
lean_ctor_set(v___x_3434_, 4, v_a_3406_);
lean_ctor_set(v___x_3434_, 5, v___x_3431_);
lean_ctor_set(v___x_3434_, 6, v___y_3408_);
lean_ctor_set(v___x_3434_, 7, v___y_3413_);
lean_ctor_set(v___x_3434_, 8, v_a_3424_);
lean_ctor_set(v___x_3434_, 9, v___x_3433_);
lean_ctor_set(v___x_3434_, 10, v___y_3416_);
lean_ctor_set_uint8(v___x_3434_, sizeof(void*)*11 + 4, v___y_3415_);
lean_ctor_set_uint8(v___x_3434_, sizeof(void*)*11 + 5, v___y_3410_);
lean_ctor_set_uint8(v___x_3434_, sizeof(void*)*11 + 6, v___y_3409_);
lean_ctor_set_uint32(v___x_3434_, sizeof(void*)*11, v_val_3308_);
lean_ctor_set_uint8(v___x_3434_, sizeof(void*)*11 + 7, v___y_3414_);
lean_inc_ref(v_fst_3296_);
v___x_3435_ = l_Lean_ModuleUsage_writeTrace(v_fst_3296_, v_val_3309_, v___x_3429_, v___x_3434_, v_val_3419_);
lean_dec(v_val_3419_);
lean_dec_ref(v___x_3429_);
if (lean_obj_tag(v___x_3435_) == 0)
{
lean_dec_ref_known(v___x_3435_, 1);
v___y_3360_ = v___y_3414_;
v___y_3361_ = v___y_3416_;
v___y_3362_ = v___y_3418_;
goto v___jp_3359_;
}
else
{
lean_dec_ref(v___y_3418_);
lean_dec_ref(v___y_3416_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
return v___x_3435_;
}
}
}
else
{
lean_object* v_a_3437_; lean_object* v___x_3439_; uint8_t v_isShared_3440_; uint8_t v_isSharedCheck_3444_; 
lean_dec(v_a_3424_);
lean_del_object(v___x_3421_);
lean_dec(v_val_3419_);
lean_dec_ref(v___y_3418_);
lean_dec_ref(v___y_3417_);
lean_dec_ref(v___y_3416_);
lean_dec_ref(v___y_3413_);
lean_dec(v___y_3412_);
lean_dec_ref(v___y_3411_);
lean_dec_ref(v___y_3408_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3437_ = lean_ctor_get(v___x_3427_, 0);
v_isSharedCheck_3444_ = !lean_is_exclusive(v___x_3427_);
if (v_isSharedCheck_3444_ == 0)
{
v___x_3439_ = v___x_3427_;
v_isShared_3440_ = v_isSharedCheck_3444_;
goto v_resetjp_3438_;
}
else
{
lean_inc(v_a_3437_);
lean_dec(v___x_3427_);
v___x_3439_ = lean_box(0);
v_isShared_3440_ = v_isSharedCheck_3444_;
goto v_resetjp_3438_;
}
v_resetjp_3438_:
{
lean_object* v___x_3442_; 
if (v_isShared_3440_ == 0)
{
v___x_3442_ = v___x_3439_;
goto v_reusejp_3441_;
}
else
{
lean_object* v_reuseFailAlloc_3443_; 
v_reuseFailAlloc_3443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3443_, 0, v_a_3437_);
v___x_3442_ = v_reuseFailAlloc_3443_;
goto v_reusejp_3441_;
}
v_reusejp_3441_:
{
return v___x_3442_;
}
}
}
}
else
{
lean_object* v_a_3445_; lean_object* v___x_3447_; uint8_t v_isShared_3448_; uint8_t v_isSharedCheck_3452_; 
lean_dec(v_a_3424_);
lean_del_object(v___x_3421_);
lean_dec(v_val_3419_);
lean_dec_ref(v___y_3418_);
lean_dec_ref(v___y_3417_);
lean_dec_ref(v___y_3416_);
lean_dec_ref(v___y_3413_);
lean_dec(v___y_3412_);
lean_dec_ref(v___y_3411_);
lean_dec_ref(v___y_3408_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3445_ = lean_ctor_get(v___x_3425_, 0);
v_isSharedCheck_3452_ = !lean_is_exclusive(v___x_3425_);
if (v_isSharedCheck_3452_ == 0)
{
v___x_3447_ = v___x_3425_;
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
else
{
lean_inc(v_a_3445_);
lean_dec(v___x_3425_);
v___x_3447_ = lean_box(0);
v_isShared_3448_ = v_isSharedCheck_3452_;
goto v_resetjp_3446_;
}
v_resetjp_3446_:
{
lean_object* v___x_3450_; 
if (v_isShared_3448_ == 0)
{
v___x_3450_ = v___x_3447_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3451_; 
v_reuseFailAlloc_3451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3451_, 0, v_a_3445_);
v___x_3450_ = v_reuseFailAlloc_3451_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
return v___x_3450_;
}
}
}
}
else
{
lean_object* v_a_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3460_; 
lean_del_object(v___x_3421_);
lean_dec(v_val_3419_);
lean_dec_ref(v___y_3418_);
lean_dec_ref(v___y_3417_);
lean_dec_ref(v___y_3416_);
lean_dec_ref(v___y_3413_);
lean_dec(v___y_3412_);
lean_dec_ref(v___y_3411_);
lean_dec_ref(v___y_3408_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3453_ = lean_ctor_get(v___x_3423_, 0);
v_isSharedCheck_3460_ = !lean_is_exclusive(v___x_3423_);
if (v_isSharedCheck_3460_ == 0)
{
v___x_3455_ = v___x_3423_;
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_a_3453_);
lean_dec(v___x_3423_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3460_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v___x_3458_; 
if (v_isShared_3456_ == 0)
{
v___x_3458_ = v___x_3455_;
goto v_reusejp_3457_;
}
else
{
lean_object* v_reuseFailAlloc_3459_; 
v_reuseFailAlloc_3459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3459_, 0, v_a_3453_);
v___x_3458_ = v_reuseFailAlloc_3459_;
goto v_reusejp_3457_;
}
v_reusejp_3457_:
{
return v___x_3458_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_3417_);
lean_dec_ref(v___y_3413_);
lean_dec(v___y_3412_);
lean_dec_ref(v___y_3411_);
lean_dec_ref(v___y_3408_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v_qtraceFileName_x3f_3305_);
v___y_3360_ = v___y_3414_;
v___y_3361_ = v___y_3416_;
v___y_3362_ = v___y_3418_;
goto v___jp_3359_;
}
}
v___jp_3462_:
{
lean_object* v___x_3477_; 
lean_inc_ref(v_val_3309_);
lean_inc_ref(v_fst_3296_);
v___x_3477_ = l_Lean_ModuleUsage_writeKeys(v_fst_3296_, v_val_3309_, v___y_3470_, v_isToolchain_3476_, v___y_3465_);
if (lean_obj_tag(v___x_3477_) == 0)
{
lean_dec_ref_known(v___x_3477_, 1);
v___y_3408_ = v___y_3468_;
v___y_3409_ = v___y_3469_;
v___y_3410_ = v___y_3471_;
v___y_3411_ = v___y_3463_;
v___y_3412_ = v___y_3472_;
v___y_3413_ = v___y_3464_;
v___y_3414_ = v___y_3473_;
v___y_3415_ = v___y_3474_;
v___y_3416_ = v___y_3466_;
v___y_3417_ = v___y_3475_;
v___y_3418_ = v___y_3467_;
goto v___jp_3407_;
}
else
{
lean_dec_ref(v___y_3475_);
lean_dec(v___y_3472_);
lean_dec_ref(v___y_3468_);
lean_dec_ref(v___y_3467_);
lean_dec_ref(v___y_3466_);
lean_dec_ref(v___y_3464_);
lean_dec_ref(v___y_3463_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v_qtraceFileName_x3f_3305_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
return v___x_3477_;
}
}
v___jp_3478_:
{
lean_object* v___x_3489_; uint8_t v___x_3490_; 
v___x_3489_ = l_Lean_Elab_inServer;
v___x_3490_ = l_Lean_Option_get___at___00__private_Lean_Compiler_InitAttr_0__Lean_runInitAttrForMod_spec__3(v___y_3310_, v___x_3489_);
if (lean_obj_tag(v_qkeysFileName_x3f_3311_) == 1)
{
lean_object* v_val_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; 
v_val_3491_ = lean_ctor_get(v_qkeysFileName_x3f_3311_, 0);
v___x_3492_ = lean_mk_empty_array_with_capacity(v___x_3299_);
v___x_3493_ = l_Lean_NameSet_empty;
v___x_3494_ = lean_box(0);
lean_inc_ref(v___y_3485_);
lean_inc_ref(v___y_3482_);
lean_inc_ref(v___y_3479_);
lean_inc(v_a_3406_);
lean_inc_ref(v___y_3487_);
lean_inc(v___y_3481_);
lean_inc_ref(v___y_3480_);
lean_inc_ref(v___y_3486_);
v___x_3495_ = lean_alloc_ctor(0, 11, 8);
lean_ctor_set(v___x_3495_, 0, v___y_3486_);
lean_ctor_set(v___x_3495_, 1, v___y_3480_);
lean_ctor_set(v___x_3495_, 2, v___y_3481_);
lean_ctor_set(v___x_3495_, 3, v___y_3487_);
lean_ctor_set(v___x_3495_, 4, v_a_3406_);
lean_ctor_set(v___x_3495_, 5, v___x_3492_);
lean_ctor_set(v___x_3495_, 6, v___y_3479_);
lean_ctor_set(v___x_3495_, 7, v___y_3482_);
lean_ctor_set(v___x_3495_, 8, v___x_3493_);
lean_ctor_set(v___x_3495_, 9, v___x_3494_);
lean_ctor_set(v___x_3495_, 10, v___y_3485_);
lean_ctor_set_uint8(v___x_3495_, sizeof(void*)*11 + 4, v___y_3483_);
lean_ctor_set_uint8(v___x_3495_, sizeof(void*)*11 + 5, v___y_3488_);
lean_ctor_set_uint8(v___x_3495_, sizeof(void*)*11 + 6, v___x_3490_);
lean_ctor_set_uint32(v___x_3495_, sizeof(void*)*11, v_val_3308_);
lean_ctor_set_uint8(v___x_3495_, sizeof(void*)*11 + 7, v___y_3484_);
if (lean_obj_tag(v_setup_x3f_3306_) == 0)
{
lean_object* v___x_3496_; 
v___x_3496_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_toolchainModulesOf(v_fst_3296_, v_setup_x3f_3306_);
if (lean_obj_tag(v___x_3496_) == 0)
{
lean_object* v_a_3497_; lean_object* v___x_3498_; 
v_a_3497_ = lean_ctor_get(v___x_3496_, 0);
lean_inc(v_a_3497_);
lean_dec_ref_known(v___x_3496_, 1);
v___x_3498_ = lean_alloc_closure((void*)(l_Lean_NameSet_contains___boxed), 2, 1);
lean_closure_set(v___x_3498_, 0, v_a_3497_);
v___y_3463_ = v___y_3480_;
v___y_3464_ = v___y_3482_;
v___y_3465_ = v_val_3491_;
v___y_3466_ = v___y_3485_;
v___y_3467_ = v___y_3487_;
v___y_3468_ = v___y_3479_;
v___y_3469_ = v___x_3490_;
v___y_3470_ = v___x_3495_;
v___y_3471_ = v___y_3488_;
v___y_3472_ = v___y_3481_;
v___y_3473_ = v___y_3484_;
v___y_3474_ = v___y_3483_;
v___y_3475_ = v___y_3486_;
v_isToolchain_3476_ = v___x_3498_;
goto v___jp_3462_;
}
else
{
lean_object* v_a_3499_; lean_object* v___x_3501_; uint8_t v_isShared_3502_; uint8_t v_isSharedCheck_3506_; 
lean_dec_ref_known(v___x_3495_, 11);
lean_dec_ref(v___y_3487_);
lean_dec_ref(v___y_3486_);
lean_dec_ref(v___y_3485_);
lean_dec_ref(v___y_3482_);
lean_dec(v___y_3481_);
lean_dec_ref(v___y_3480_);
lean_dec_ref(v___y_3479_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_qtraceFileName_x3f_3305_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3499_ = lean_ctor_get(v___x_3496_, 0);
v_isSharedCheck_3506_ = !lean_is_exclusive(v___x_3496_);
if (v_isSharedCheck_3506_ == 0)
{
v___x_3501_ = v___x_3496_;
v_isShared_3502_ = v_isSharedCheck_3506_;
goto v_resetjp_3500_;
}
else
{
lean_inc(v_a_3499_);
lean_dec(v___x_3496_);
v___x_3501_ = lean_box(0);
v_isShared_3502_ = v_isSharedCheck_3506_;
goto v_resetjp_3500_;
}
v_resetjp_3500_:
{
lean_object* v___x_3504_; 
if (v_isShared_3502_ == 0)
{
v___x_3504_ = v___x_3501_;
goto v_reusejp_3503_;
}
else
{
lean_object* v_reuseFailAlloc_3505_; 
v_reuseFailAlloc_3505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3505_, 0, v_a_3499_);
v___x_3504_ = v_reuseFailAlloc_3505_;
goto v_reusejp_3503_;
}
v_reusejp_3503_:
{
return v___x_3504_;
}
}
}
}
else
{
lean_object* v_val_3507_; lean_object* v___x_3508_; 
v_val_3507_ = lean_ctor_get(v_setup_x3f_3306_, 0);
lean_inc(v_val_3507_);
v___x_3508_ = lean_alloc_closure((void*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_fromToolchain___boxed), 2, 1);
lean_closure_set(v___x_3508_, 0, v_val_3507_);
v___y_3463_ = v___y_3480_;
v___y_3464_ = v___y_3482_;
v___y_3465_ = v_val_3491_;
v___y_3466_ = v___y_3485_;
v___y_3467_ = v___y_3487_;
v___y_3468_ = v___y_3479_;
v___y_3469_ = v___x_3490_;
v___y_3470_ = v___x_3495_;
v___y_3471_ = v___y_3488_;
v___y_3472_ = v___y_3481_;
v___y_3473_ = v___y_3484_;
v___y_3474_ = v___y_3483_;
v___y_3475_ = v___y_3486_;
v_isToolchain_3476_ = v___x_3508_;
goto v___jp_3462_;
}
}
else
{
v___y_3408_ = v___y_3479_;
v___y_3409_ = v___x_3490_;
v___y_3410_ = v___y_3488_;
v___y_3411_ = v___y_3480_;
v___y_3412_ = v___y_3481_;
v___y_3413_ = v___y_3482_;
v___y_3414_ = v___y_3484_;
v___y_3415_ = v___y_3483_;
v___y_3416_ = v___y_3485_;
v___y_3417_ = v___y_3486_;
v___y_3418_ = v___y_3487_;
goto v___jp_3407_;
}
}
v___jp_3509_:
{
lean_object* v___x_3517_; 
v___x_3517_ = l_Lean_ModuleUsage_runtimeDigest_x3f();
if (lean_obj_tag(v___x_3517_) == 0)
{
lean_object* v_a_3518_; lean_object* v___x_3519_; 
v_a_3518_ = lean_ctor_get(v___x_3517_, 0);
lean_inc(v_a_3518_);
lean_dec_ref_known(v___x_3517_, 1);
v___x_3519_ = l_Lean_githash___redArg();
if (lean_obj_tag(v_incrLoadFileName_x3f_3312_) == 0)
{
v___y_3479_ = v___y_3510_;
v___y_3480_ = v___x_3519_;
v___y_3481_ = v_a_3518_;
v___y_3482_ = v___y_3511_;
v___y_3483_ = v_runtimeSweepOk_3516_;
v___y_3484_ = v___y_3512_;
v___y_3485_ = v___y_3513_;
v___y_3486_ = v___y_3514_;
v___y_3487_ = v___y_3515_;
v___y_3488_ = v___x_3301_;
goto v___jp_3478_;
}
else
{
v___y_3479_ = v___y_3510_;
v___y_3480_ = v___x_3519_;
v___y_3481_ = v_a_3518_;
v___y_3482_ = v___y_3511_;
v___y_3483_ = v_runtimeSweepOk_3516_;
v___y_3484_ = v___y_3512_;
v___y_3485_ = v___y_3513_;
v___y_3486_ = v___y_3514_;
v___y_3487_ = v___y_3515_;
v___y_3488_ = v___y_3300_;
goto v___jp_3478_;
}
}
else
{
lean_object* v_a_3520_; lean_object* v___x_3522_; uint8_t v_isShared_3523_; uint8_t v_isSharedCheck_3527_; 
lean_dec_ref(v___y_3515_);
lean_dec_ref(v___y_3514_);
lean_dec_ref(v___y_3513_);
lean_dec_ref(v___y_3511_);
lean_dec_ref(v___y_3510_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v_qtraceFileName_x3f_3305_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3520_ = lean_ctor_get(v___x_3517_, 0);
v_isSharedCheck_3527_ = !lean_is_exclusive(v___x_3517_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3522_ = v___x_3517_;
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
else
{
lean_inc(v_a_3520_);
lean_dec(v___x_3517_);
v___x_3522_ = lean_box(0);
v_isShared_3523_ = v_isSharedCheck_3527_;
goto v_resetjp_3521_;
}
v_resetjp_3521_:
{
lean_object* v___x_3525_; 
if (v_isShared_3523_ == 0)
{
v___x_3525_ = v___x_3522_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v_a_3520_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
return v___x_3525_;
}
}
}
}
v___jp_3528_:
{
if (lean_obj_tag(v_qtraceIdentity_x3f_3313_) == 1)
{
if (lean_obj_tag(v_qtraceFileName_x3f_3305_) == 0)
{
lean_object* v_val_3534_; lean_object* v___x_3535_; 
v_val_3534_ = lean_ctor_get(v_qtraceIdentity_x3f_3313_, 0);
lean_inc(v_val_3534_);
lean_dec_ref_known(v_qtraceIdentity_x3f_3313_, 1);
v___x_3535_ = l_Lean_ModuleUsage_runtimeSweepOkBesideReads();
if (lean_obj_tag(v___x_3535_) == 0)
{
lean_object* v_a_3536_; uint8_t v___x_3537_; 
v_a_3536_ = lean_ctor_get(v___x_3535_, 0);
lean_inc(v_a_3536_);
lean_dec_ref_known(v___x_3535_, 1);
v___x_3537_ = lean_unbox(v_a_3536_);
lean_dec(v_a_3536_);
v___y_3510_ = v___y_3529_;
v___y_3511_ = v___y_3530_;
v___y_3512_ = v___y_3533_;
v___y_3513_ = v___y_3531_;
v___y_3514_ = v_val_3534_;
v___y_3515_ = v___y_3532_;
v_runtimeSweepOk_3516_ = v___x_3537_;
goto v___jp_3509_;
}
else
{
lean_object* v_a_3538_; lean_object* v___x_3540_; uint8_t v_isShared_3541_; uint8_t v_isSharedCheck_3545_; 
lean_dec(v_val_3534_);
lean_dec_ref(v___y_3532_);
lean_dec_ref(v___y_3531_);
lean_dec_ref(v___y_3530_);
lean_dec_ref(v___y_3529_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3538_ = lean_ctor_get(v___x_3535_, 0);
v_isSharedCheck_3545_ = !lean_is_exclusive(v___x_3535_);
if (v_isSharedCheck_3545_ == 0)
{
v___x_3540_ = v___x_3535_;
v_isShared_3541_ = v_isSharedCheck_3545_;
goto v_resetjp_3539_;
}
else
{
lean_inc(v_a_3538_);
lean_dec(v___x_3535_);
v___x_3540_ = lean_box(0);
v_isShared_3541_ = v_isSharedCheck_3545_;
goto v_resetjp_3539_;
}
v_resetjp_3539_:
{
lean_object* v___x_3543_; 
if (v_isShared_3541_ == 0)
{
v___x_3543_ = v___x_3540_;
goto v_reusejp_3542_;
}
else
{
lean_object* v_reuseFailAlloc_3544_; 
v_reuseFailAlloc_3544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3544_, 0, v_a_3538_);
v___x_3543_ = v_reuseFailAlloc_3544_;
goto v_reusejp_3542_;
}
v_reusejp_3542_:
{
return v___x_3543_;
}
}
}
}
else
{
lean_object* v_val_3546_; lean_object* v___x_3547_; 
v_val_3546_ = lean_ctor_get(v_qtraceIdentity_x3f_3313_, 0);
lean_inc(v_val_3546_);
lean_dec_ref_known(v_qtraceIdentity_x3f_3313_, 1);
v___x_3547_ = lean_runtime_sweep();
if (lean_obj_tag(v___x_3547_) == 0)
{
lean_object* v_a_3548_; uint8_t v___x_3549_; 
v_a_3548_ = lean_ctor_get(v___x_3547_, 0);
lean_inc(v_a_3548_);
lean_dec_ref_known(v___x_3547_, 1);
v___x_3549_ = lean_unbox(v_a_3548_);
lean_dec(v_a_3548_);
v___y_3510_ = v___y_3529_;
v___y_3511_ = v___y_3530_;
v___y_3512_ = v___y_3533_;
v___y_3513_ = v___y_3531_;
v___y_3514_ = v_val_3546_;
v___y_3515_ = v___y_3532_;
v_runtimeSweepOk_3516_ = v___x_3549_;
goto v___jp_3509_;
}
else
{
lean_object* v_a_3550_; lean_object* v___x_3552_; uint8_t v_isShared_3553_; uint8_t v_isSharedCheck_3557_; 
lean_dec_ref_known(v_qtraceFileName_x3f_3305_, 1);
lean_dec(v_val_3546_);
lean_dec_ref(v___y_3532_);
lean_dec_ref(v___y_3531_);
lean_dec_ref(v___y_3530_);
lean_dec_ref(v___y_3529_);
lean_dec(v_a_3406_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3550_ = lean_ctor_get(v___x_3547_, 0);
v_isSharedCheck_3557_ = !lean_is_exclusive(v___x_3547_);
if (v_isSharedCheck_3557_ == 0)
{
v___x_3552_ = v___x_3547_;
v_isShared_3553_ = v_isSharedCheck_3557_;
goto v_resetjp_3551_;
}
else
{
lean_inc(v_a_3550_);
lean_dec(v___x_3547_);
v___x_3552_ = lean_box(0);
v_isShared_3553_ = v_isSharedCheck_3557_;
goto v_resetjp_3551_;
}
v_resetjp_3551_:
{
lean_object* v___x_3555_; 
if (v_isShared_3553_ == 0)
{
v___x_3555_ = v___x_3552_;
goto v_reusejp_3554_;
}
else
{
lean_object* v_reuseFailAlloc_3556_; 
v_reuseFailAlloc_3556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3556_, 0, v_a_3550_);
v___x_3555_ = v_reuseFailAlloc_3556_;
goto v_reusejp_3554_;
}
v_reusejp_3554_:
{
return v___x_3555_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_3530_);
lean_dec_ref(v___y_3529_);
lean_dec(v_a_3406_);
lean_dec(v_qtraceIdentity_x3f_3313_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v_qtraceFileName_x3f_3305_);
v___y_3360_ = v___y_3533_;
v___y_3361_ = v___y_3531_;
v___y_3362_ = v___y_3532_;
goto v___jp_3359_;
}
}
v___jp_3558_:
{
lean_object* v___x_3564_; 
v___x_3564_ = l_Array_eraseReps___at___00Lean_ModuleUsage_ownIndirect_spec__1(v___y_3563_);
lean_dec_ref(v___y_3563_);
if (lean_obj_tag(v_setup_x3f_3306_) == 0)
{
lean_dec(v___y_3560_);
v___y_3529_ = v___y_3559_;
v___y_3530_ = v___y_3561_;
v___y_3531_ = v___x_3564_;
v___y_3532_ = v___y_3562_;
v___y_3533_ = v___x_3301_;
goto v___jp_3528_;
}
else
{
lean_object* v_val_3565_; uint8_t v_importArtsComplete_3566_; 
v_val_3565_ = lean_ctor_get(v_setup_x3f_3306_, 0);
v_importArtsComplete_3566_ = lean_ctor_get_uint8(v_val_3565_, sizeof(void*)*8 + 1);
if (v_importArtsComplete_3566_ == 0)
{
lean_dec(v___y_3560_);
v___y_3529_ = v___y_3559_;
v___y_3530_ = v___y_3561_;
v___y_3531_ = v___x_3564_;
v___y_3532_ = v___y_3562_;
v___y_3533_ = v_importArtsComplete_3566_;
goto v___jp_3528_;
}
else
{
if (lean_obj_tag(v_incrLoadFileName_x3f_3312_) == 0)
{
if (lean_obj_tag(v___y_3560_) == 0)
{
v___y_3529_ = v___y_3559_;
v___y_3530_ = v___y_3561_;
v___y_3531_ = v___x_3564_;
v___y_3532_ = v___y_3562_;
v___y_3533_ = v___x_3301_;
goto v___jp_3528_;
}
else
{
lean_object* v_val_3567_; lean_object* v___x_3568_; uint8_t v___x_3569_; 
v_val_3567_ = lean_ctor_get(v___y_3560_, 0);
lean_inc(v_val_3567_);
lean_dec_ref_known(v___y_3560_, 1);
v___x_3568_ = lean_array_get_size(v_val_3567_);
lean_dec(v_val_3567_);
v___x_3569_ = lean_nat_dec_eq(v___x_3568_, v___x_3299_);
v___y_3529_ = v___y_3559_;
v___y_3530_ = v___y_3561_;
v___y_3531_ = v___x_3564_;
v___y_3532_ = v___y_3562_;
v___y_3533_ = v___x_3569_;
goto v___jp_3528_;
}
}
else
{
lean_dec(v___y_3560_);
v___y_3529_ = v___y_3559_;
v___y_3530_ = v___y_3561_;
v___y_3531_ = v___x_3564_;
v___y_3532_ = v___y_3562_;
v___y_3533_ = v___x_3301_;
goto v___jp_3528_;
}
}
}
}
v___jp_3570_:
{
lean_object* v___x_3579_; 
v___x_3579_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(v___y_3577_, v___y_3572_, v___y_3573_, v___y_3578_);
lean_dec(v___y_3578_);
lean_dec(v___y_3577_);
v___y_3559_ = v___y_3571_;
v___y_3560_ = v___y_3574_;
v___y_3561_ = v___y_3575_;
v___y_3562_ = v___y_3576_;
v___y_3563_ = v___x_3579_;
goto v___jp_3558_;
}
v___jp_3580_:
{
uint8_t v___x_3589_; 
v___x_3589_ = lean_nat_dec_le(v___y_3588_, v___y_3582_);
if (v___x_3589_ == 0)
{
lean_dec(v___y_3582_);
lean_inc(v___y_3588_);
v___y_3571_ = v___y_3581_;
v___y_3572_ = v___y_3583_;
v___y_3573_ = v___y_3588_;
v___y_3574_ = v___y_3584_;
v___y_3575_ = v___y_3585_;
v___y_3576_ = v___y_3586_;
v___y_3577_ = v___y_3587_;
v___y_3578_ = v___y_3588_;
goto v___jp_3570_;
}
else
{
v___y_3571_ = v___y_3581_;
v___y_3572_ = v___y_3583_;
v___y_3573_ = v___y_3588_;
v___y_3574_ = v___y_3584_;
v___y_3575_ = v___y_3585_;
v___y_3576_ = v___y_3586_;
v___y_3577_ = v___y_3587_;
v___y_3578_ = v___y_3582_;
goto v___jp_3570_;
}
}
v___jp_3590_:
{
lean_object* v___x_3596_; uint8_t v___x_3597_; 
v___x_3596_ = lean_array_get_size(v___y_3595_);
v___x_3597_ = lean_nat_dec_eq(v___x_3596_, v___x_3299_);
if (v___x_3597_ == 0)
{
lean_object* v___x_3598_; uint8_t v___x_3599_; 
v___x_3598_ = lean_nat_sub(v___x_3596_, v___x_3314_);
v___x_3599_ = lean_nat_dec_le(v___x_3299_, v___x_3598_);
if (v___x_3599_ == 0)
{
lean_inc(v___x_3598_);
v___y_3581_ = v___y_3591_;
v___y_3582_ = v___x_3598_;
v___y_3583_ = v___y_3595_;
v___y_3584_ = v___y_3592_;
v___y_3585_ = v___y_3593_;
v___y_3586_ = v___y_3594_;
v___y_3587_ = v___x_3596_;
v___y_3588_ = v___x_3598_;
goto v___jp_3580_;
}
else
{
lean_inc(v___x_3299_);
v___y_3581_ = v___y_3591_;
v___y_3582_ = v___x_3598_;
v___y_3583_ = v___y_3595_;
v___y_3584_ = v___y_3592_;
v___y_3585_ = v___y_3593_;
v___y_3586_ = v___y_3594_;
v___y_3587_ = v___x_3596_;
v___y_3588_ = v___x_3299_;
goto v___jp_3580_;
}
}
else
{
v___y_3559_ = v___y_3591_;
v___y_3560_ = v___y_3592_;
v___y_3561_ = v___y_3593_;
v___y_3562_ = v___y_3594_;
v___y_3563_ = v___y_3595_;
goto v___jp_3558_;
}
}
v___jp_3600_:
{
lean_object* v___x_3604_; lean_object* v___x_3605_; 
v___x_3604_ = l_Array_eraseReps___at___00Lean_ModuleUsage_ownIndirect_spec__1(v___y_3603_);
lean_dec_ref(v___y_3603_);
v___x_3605_ = l_Lean_headerSearchLoads_x3f();
if (lean_obj_tag(v___x_3605_) == 0)
{
lean_object* v___x_3606_; lean_object* v___x_3607_; 
v___x_3606_ = lean_box(0);
v___x_3607_ = lean_apply_1(v___f_3315_, v___x_3606_);
v___y_3591_ = v___y_3601_;
v___y_3592_ = v___x_3605_;
v___y_3593_ = v___y_3602_;
v___y_3594_ = v___x_3604_;
v___y_3595_ = v___x_3607_;
goto v___jp_3590_;
}
else
{
lean_object* v_val_3608_; 
lean_dec_ref(v___f_3315_);
v_val_3608_ = lean_ctor_get(v___x_3605_, 0);
lean_inc(v_val_3608_);
v___y_3591_ = v___y_3601_;
v___y_3592_ = v___x_3605_;
v___y_3593_ = v___y_3602_;
v___y_3594_ = v___x_3604_;
v___y_3595_ = v_val_3608_;
goto v___jp_3590_;
}
}
v___jp_3609_:
{
lean_object* v___x_3616_; 
v___x_3616_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Compiler_MetaAttr_0__Lean_initFn_00___x40_Lean_Compiler_MetaAttr_2749754459____hygCtx___hyg_2__spec__1___redArg(v___y_3614_, v___y_3613_, v___y_3611_, v___y_3615_);
lean_dec(v___y_3615_);
lean_dec(v___y_3614_);
v___y_3601_ = v___y_3610_;
v___y_3602_ = v___y_3612_;
v___y_3603_ = v___x_3616_;
goto v___jp_3600_;
}
v___jp_3617_:
{
uint8_t v___x_3624_; 
v___x_3624_ = lean_nat_dec_le(v___y_3623_, v___y_3620_);
if (v___x_3624_ == 0)
{
lean_dec(v___y_3620_);
lean_inc(v___y_3623_);
v___y_3610_ = v___y_3618_;
v___y_3611_ = v___y_3623_;
v___y_3612_ = v___y_3619_;
v___y_3613_ = v___y_3621_;
v___y_3614_ = v___y_3622_;
v___y_3615_ = v___y_3623_;
goto v___jp_3609_;
}
else
{
v___y_3610_ = v___y_3618_;
v___y_3611_ = v___y_3623_;
v___y_3612_ = v___y_3619_;
v___y_3613_ = v___y_3621_;
v___y_3614_ = v___y_3622_;
v___y_3615_ = v___y_3620_;
goto v___jp_3609_;
}
}
v___jp_3625_:
{
lean_object* v___x_3632_; size_t v_sz_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; uint8_t v___x_3637_; 
lean_inc_ref(v_fst_3296_);
v___x_3632_ = l_Lean_ModuleUsage_sealedReadsOf(v_fst_3296_, v_fst_3316_, v___y_3629_, v___y_3628_, v___y_3630_);
lean_dec_ref(v___y_3630_);
lean_dec(v___y_3628_);
v_sz_3633_ = lean_array_size(v_val_3631_);
v___x_3634_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__7(v_sz_3633_, v___x_3303_, v_val_3631_);
v___x_3635_ = l_Array_append___redArg(v___x_3632_, v___x_3634_);
lean_dec_ref(v___x_3634_);
v___x_3636_ = lean_array_get_size(v___x_3635_);
v___x_3637_ = lean_nat_dec_eq(v___x_3636_, v___x_3299_);
if (v___x_3637_ == 0)
{
lean_object* v___x_3638_; uint8_t v___x_3639_; 
v___x_3638_ = lean_nat_sub(v___x_3636_, v___x_3314_);
v___x_3639_ = lean_nat_dec_le(v___x_3299_, v___x_3638_);
if (v___x_3639_ == 0)
{
lean_inc(v___x_3638_);
v___y_3618_ = v___y_3626_;
v___y_3619_ = v___y_3627_;
v___y_3620_ = v___x_3638_;
v___y_3621_ = v___x_3635_;
v___y_3622_ = v___x_3636_;
v___y_3623_ = v___x_3638_;
goto v___jp_3617_;
}
else
{
lean_inc(v___x_3299_);
v___y_3618_ = v___y_3626_;
v___y_3619_ = v___y_3627_;
v___y_3620_ = v___x_3638_;
v___y_3621_ = v___x_3635_;
v___y_3622_ = v___x_3636_;
v___y_3623_ = v___x_3299_;
goto v___jp_3617_;
}
}
else
{
v___y_3601_ = v___y_3626_;
v___y_3602_ = v___y_3627_;
v___y_3603_ = v___x_3635_;
goto v___jp_3600_;
}
}
v___jp_3640_:
{
lean_object* v___x_3644_; lean_object* v_a_3645_; lean_object* v___x_3646_; uint8_t v___x_3647_; 
v___x_3644_ = l_Lean_ModuleUsage_sealedDropTest();
v_a_3645_ = lean_ctor_get(v___x_3644_, 0);
lean_inc(v_a_3645_);
lean_dec_ref(v___x_3644_);
v___x_3646_ = l_Lean_Compiler_LCNF_sealedFieldReads();
v___x_3647_ = lean_uint8_once(&l_Lean_Elab_runFrontend___lam__5___closed__0, &l_Lean_Elab_runFrontend___lam__5___closed__0_once, _init_l_Lean_Elab_runFrontend___lam__5___closed__0);
if (v___x_3647_ == 0)
{
lean_object* v___x_3648_; 
v___x_3648_ = lean_usage_refused_names();
v___y_3626_ = v___y_3641_;
v___y_3627_ = v___y_3642_;
v___y_3628_ = v_a_3645_;
v___y_3629_ = v___y_3643_;
v___y_3630_ = v___x_3646_;
v_val_3631_ = v___x_3648_;
goto v___jp_3625_;
}
else
{
lean_object* v___x_3649_; 
v___x_3649_ = lean_mk_empty_array_with_capacity(v___x_3299_);
v___y_3626_ = v___y_3641_;
v___y_3627_ = v___y_3642_;
v___y_3628_ = v_a_3645_;
v___y_3629_ = v___y_3643_;
v___y_3630_ = v___x_3646_;
v_val_3631_ = v___x_3649_;
goto v___jp_3625_;
}
}
v___jp_3650_:
{
lean_object* v___x_3655_; uint8_t v___x_3656_; 
v___x_3655_ = lean_array_get_size(v___y_3652_);
v___x_3656_ = lean_nat_dec_lt(v___x_3299_, v___x_3655_);
if (v___x_3656_ == 0)
{
lean_dec_ref(v___y_3652_);
v___y_3641_ = v___y_3651_;
v___y_3642_ = v___y_3653_;
v___y_3643_ = v___y_3654_;
goto v___jp_3640_;
}
else
{
size_t v___x_3657_; lean_object* v___x_3658_; 
v___x_3657_ = lean_usize_of_nat(v___x_3655_);
v___x_3658_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_refs_spec__0(v___y_3652_, v___x_3303_, v___x_3657_, v___y_3654_);
lean_dec_ref(v___y_3652_);
v___y_3641_ = v___y_3651_;
v___y_3642_ = v___y_3653_;
v___y_3643_ = v___x_3658_;
goto v___jp_3640_;
}
}
v___jp_3659_:
{
lean_object* v_declConsts_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; uint8_t v___x_3667_; 
v_declConsts_3664_ = lean_ctor_get(v_val_3309_, 2);
lean_inc(v_declConsts_3664_);
v___x_3665_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0_spec__0(v___y_3663_, v_declConsts_3664_);
v___x_3666_ = lean_array_get_size(v_val_3317_);
v___x_3667_ = lean_nat_dec_lt(v___x_3299_, v___x_3666_);
if (v___x_3667_ == 0)
{
v___y_3651_ = v___y_3660_;
v___y_3652_ = v___y_3661_;
v___y_3653_ = v___y_3662_;
v___y_3654_ = v___x_3665_;
goto v___jp_3650_;
}
else
{
size_t v___x_3668_; lean_object* v___x_3669_; 
v___x_3668_ = lean_usize_of_nat(v___x_3666_);
v___x_3669_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_ModuleUsage_refs_spec__0(v_val_3317_, v___x_3303_, v___x_3668_, v___x_3665_);
v___y_3651_ = v___y_3660_;
v___y_3652_ = v___y_3661_;
v___y_3653_ = v___y_3662_;
v___y_3654_ = v___x_3669_;
goto v___jp_3650_;
}
}
v___jp_3670_:
{
lean_object* v_interpreted_3674_; lean_object* v___x_3675_; uint8_t v___x_3676_; 
v_interpreted_3674_ = lean_ctor_get(v_val_3309_, 1);
v___x_3675_ = lean_array_get_size(v_a_3406_);
v___x_3676_ = lean_nat_dec_lt(v___x_3299_, v___x_3675_);
if (v___x_3676_ == 0)
{
lean_inc(v_interpreted_3674_);
v___y_3660_ = v___y_3671_;
v___y_3661_ = v___y_3672_;
v___y_3662_ = v___y_3673_;
v___y_3663_ = v_interpreted_3674_;
goto v___jp_3659_;
}
else
{
size_t v___x_3677_; lean_object* v___x_3678_; 
v___x_3677_ = lean_usize_of_nat(v___x_3675_);
lean_inc(v_interpreted_3674_);
v___x_3678_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_a_3406_, v___x_3303_, v___x_3677_, v_interpreted_3674_);
v___y_3660_ = v___y_3671_;
v___y_3661_ = v___y_3672_;
v___y_3662_ = v___y_3673_;
v___y_3663_ = v___x_3678_;
goto v___jp_3659_;
}
}
v___jp_3679_:
{
lean_object* v___x_3683_; uint8_t v___x_3684_; 
v___x_3683_ = lean_mk_empty_array_with_capacity(v___x_3299_);
v___x_3684_ = lean_nat_dec_lt(v___x_3299_, v___y_3681_);
if (v___x_3684_ == 0)
{
lean_dec(v___y_3681_);
v___y_3671_ = v___y_3682_;
v___y_3672_ = v___y_3680_;
v___y_3673_ = v___x_3683_;
goto v___jp_3670_;
}
else
{
size_t v___x_3685_; lean_object* v___x_3686_; 
v___x_3685_ = lean_usize_of_nat(v___y_3681_);
lean_dec(v___y_3681_);
v___x_3686_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__10(v_fst_3316_, v___x_3303_, v___x_3685_, v___x_3683_);
v___y_3671_ = v___y_3682_;
v___y_3672_ = v___y_3680_;
v___y_3673_ = v___x_3686_;
goto v___jp_3670_;
}
}
v___jp_3687_:
{
lean_object* v___x_3689_; uint8_t v___x_3690_; 
v___x_3689_ = lean_array_get_size(v_fst_3316_);
v___x_3690_ = lean_nat_dec_lt(v___x_3299_, v___x_3689_);
if (v___x_3690_ == 0)
{
lean_inc_ref(v___y_3688_);
v___y_3680_ = v___y_3688_;
v___y_3681_ = v___x_3689_;
v___y_3682_ = v___y_3688_;
goto v___jp_3679_;
}
else
{
size_t v___x_3691_; lean_object* v___x_3692_; 
v___x_3691_ = lean_usize_of_nat(v___x_3689_);
lean_inc_ref(v___y_3688_);
v___x_3692_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__11(v_fst_3316_, v___x_3303_, v___x_3691_, v___y_3688_);
v___y_3680_ = v___y_3688_;
v___y_3681_ = v___x_3689_;
v___y_3682_ = v___x_3692_;
goto v___jp_3679_;
}
}
}
else
{
lean_object* v_a_3705_; lean_object* v___x_3707_; uint8_t v_isShared_3708_; uint8_t v_isSharedCheck_3712_; 
lean_dec(v___x_3318_);
lean_dec_ref(v___f_3315_);
lean_dec(v_qtraceIdentity_x3f_3313_);
lean_dec_ref(v_val_3309_);
lean_dec_ref(v___y_3307_);
lean_dec(v_setup_x3f_3306_);
lean_dec(v_qtraceFileName_x3f_3305_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
v_a_3705_ = lean_ctor_get(v___x_3405_, 0);
v_isSharedCheck_3712_ = !lean_is_exclusive(v___x_3405_);
if (v_isSharedCheck_3712_ == 0)
{
v___x_3707_ = v___x_3405_;
v_isShared_3708_ = v_isSharedCheck_3712_;
goto v_resetjp_3706_;
}
else
{
lean_inc(v_a_3705_);
lean_dec(v___x_3405_);
v___x_3707_ = lean_box(0);
v_isShared_3708_ = v_isSharedCheck_3712_;
goto v_resetjp_3706_;
}
v_resetjp_3706_:
{
lean_object* v___x_3710_; 
if (v_isShared_3708_ == 0)
{
v___x_3710_ = v___x_3707_;
goto v_reusejp_3709_;
}
else
{
lean_object* v_reuseFailAlloc_3711_; 
v_reuseFailAlloc_3711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3711_, 0, v_a_3705_);
v___x_3710_ = v_reuseFailAlloc_3711_;
goto v_reusejp_3709_;
}
v_reusejp_3709_:
{
return v___x_3710_;
}
}
}
v___jp_3320_:
{
if (lean_obj_tag(v_qtimesFileName_x3f_3292_) == 1)
{
lean_object* v_val_3321_; lean_object* v___x_3322_; 
v_val_3321_ = lean_ctor_get(v_qtimesFileName_x3f_3292_, 0);
v___x_3322_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_writeCommandTimes(v_val_3321_);
return v___x_3322_;
}
else
{
lean_object* v___x_3323_; lean_object* v___x_3324_; 
v___x_3323_ = lean_box(0);
v___x_3324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3324_, 0, v___x_3323_);
return v___x_3324_;
}
}
v___jp_3325_:
{
lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; 
v___x_3355_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v___x_3355_, 0, v___y_3333_);
lean_ctor_set(v___x_3355_, 1, v___y_3335_);
lean_ctor_set(v___x_3355_, 2, v___y_3344_);
lean_ctor_set(v___x_3355_, 3, v___y_3326_);
lean_ctor_set(v___x_3355_, 4, v___y_3348_);
lean_ctor_set(v___x_3355_, 5, v___y_3339_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6, v___y_3332_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 1, v___y_3353_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 2, v___y_3330_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 3, v___y_3354_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 4, v___y_3334_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 5, v___y_3337_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 6, v___y_3351_);
lean_ctor_set_uint8(v___x_3355_, sizeof(void*)*6 + 7, v_val_3293_);
v___x_3356_ = lean_alloc_ctor(0, 16, 0);
lean_ctor_set(v___x_3356_, 0, v___x_3355_);
lean_ctor_set(v___x_3356_, 1, v___y_3349_);
lean_ctor_set(v___x_3356_, 2, v___y_3350_);
lean_ctor_set(v___x_3356_, 3, v___y_3338_);
lean_ctor_set(v___x_3356_, 4, v___y_3347_);
lean_ctor_set(v___x_3356_, 5, v___y_3345_);
lean_ctor_set(v___x_3356_, 6, v___y_3331_);
lean_ctor_set(v___x_3356_, 7, v___y_3346_);
lean_ctor_set(v___x_3356_, 8, v___y_3327_);
lean_ctor_set(v___x_3356_, 9, v___y_3340_);
lean_ctor_set(v___x_3356_, 10, v___y_3336_);
lean_ctor_set(v___x_3356_, 11, v___y_3352_);
lean_ctor_set(v___x_3356_, 12, v___y_3329_);
lean_ctor_set(v___x_3356_, 13, v___y_3341_);
lean_ctor_set(v___x_3356_, 14, v___y_3328_);
lean_ctor_set(v___x_3356_, 15, v___y_3343_);
v___x_3357_ = l_Lean_ModuleUsage_Contrib_encode(v___x_3356_);
v___x_3358_ = lean_io_write_file_replacing(v___y_3342_, v___x_3357_);
lean_dec_ref(v___x_3357_);
if (lean_obj_tag(v___x_3358_) == 0)
{
lean_dec_ref_known(v___x_3358_, 1);
goto v___jp_3320_;
}
else
{
return v___x_3358_;
}
}
v___jp_3359_:
{
if (lean_obj_tag(v_qcontribFileName_x3f_3294_) == 1)
{
if (lean_obj_tag(v_snd_3295_) == 1)
{
lean_object* v_val_3363_; lean_object* v_val_3364_; lean_object* v___x_3365_; uint8_t v_isModule_3366_; lean_object* v___x_3367_; 
v_val_3363_ = lean_ctor_get(v_qcontribFileName_x3f_3294_, 0);
v_val_3364_ = lean_ctor_get(v_snd_3295_, 0);
lean_inc(v_val_3364_);
lean_dec_ref_known(v_snd_3295_, 1);
v___x_3365_ = l_Lean_Environment_header(v_fst_3296_);
lean_dec_ref(v_fst_3296_);
v_isModule_3366_ = lean_ctor_get_uint8(v___x_3365_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_3365_);
v___x_3367_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_outputBinding(v_isModule_3366_, v_val_3297_, v___y_3298_);
if (lean_obj_tag(v___x_3367_) == 0)
{
lean_object* v_a_3368_; lean_object* v___x_3369_; lean_object* v_toContribHeader_3370_; lean_object* v_consts_3371_; lean_object* v_namespaces_3372_; lean_object* v_entries_3373_; lean_object* v_arrays_3374_; lean_object* v_scopedEntries_3375_; lean_object* v_modEntries_3376_; lean_object* v_index_3377_; lean_object* v_instances_3378_; lean_object* v_code_3379_; lean_object* v_spec_3380_; lean_object* v_whole_3381_; lean_object* v_tables_3382_; lean_object* v_inits_3383_; lean_object* v_header_3384_; lean_object* v_byCommand_3385_; lean_object* v_module_3386_; uint8_t v_provenance_3387_; uint8_t v_isModule_3388_; uint8_t v_isPrelude_3389_; lean_object* v_imports_3390_; lean_object* v_outputs_3391_; uint8_t v_sealedInternals_3392_; uint8_t v_complete_3393_; lean_object* v_moduleDigest_3394_; lean_object* v___x_3395_; uint8_t v___x_3396_; 
v_a_3368_ = lean_ctor_get(v___x_3367_, 0);
lean_inc(v_a_3368_);
lean_dec_ref_known(v___x_3367_, 1);
v___x_3369_ = l_Lean_ModuleUsage_Contrib_rebind(v_val_3364_, v_a_3368_);
v_toContribHeader_3370_ = lean_ctor_get(v___x_3369_, 0);
lean_inc_ref(v_toContribHeader_3370_);
v_consts_3371_ = lean_ctor_get(v___x_3369_, 1);
lean_inc_ref(v_consts_3371_);
v_namespaces_3372_ = lean_ctor_get(v___x_3369_, 2);
lean_inc_ref(v_namespaces_3372_);
v_entries_3373_ = lean_ctor_get(v___x_3369_, 3);
lean_inc_ref(v_entries_3373_);
v_arrays_3374_ = lean_ctor_get(v___x_3369_, 4);
lean_inc_ref(v_arrays_3374_);
v_scopedEntries_3375_ = lean_ctor_get(v___x_3369_, 5);
lean_inc_ref(v_scopedEntries_3375_);
v_modEntries_3376_ = lean_ctor_get(v___x_3369_, 6);
lean_inc_ref(v_modEntries_3376_);
v_index_3377_ = lean_ctor_get(v___x_3369_, 7);
lean_inc_ref(v_index_3377_);
v_instances_3378_ = lean_ctor_get(v___x_3369_, 8);
lean_inc_ref(v_instances_3378_);
v_code_3379_ = lean_ctor_get(v___x_3369_, 9);
lean_inc_ref(v_code_3379_);
v_spec_3380_ = lean_ctor_get(v___x_3369_, 10);
lean_inc_ref(v_spec_3380_);
v_whole_3381_ = lean_ctor_get(v___x_3369_, 11);
lean_inc_ref(v_whole_3381_);
v_tables_3382_ = lean_ctor_get(v___x_3369_, 12);
lean_inc_ref(v_tables_3382_);
v_inits_3383_ = lean_ctor_get(v___x_3369_, 13);
lean_inc_ref(v_inits_3383_);
v_header_3384_ = lean_ctor_get(v___x_3369_, 14);
lean_inc_ref(v_header_3384_);
v_byCommand_3385_ = lean_ctor_get(v___x_3369_, 15);
lean_inc_ref(v_byCommand_3385_);
lean_dec_ref(v___x_3369_);
v_module_3386_ = lean_ctor_get(v_toContribHeader_3370_, 0);
lean_inc(v_module_3386_);
v_provenance_3387_ = lean_ctor_get_uint8(v_toContribHeader_3370_, sizeof(void*)*6);
v_isModule_3388_ = lean_ctor_get_uint8(v_toContribHeader_3370_, sizeof(void*)*6 + 1);
v_isPrelude_3389_ = lean_ctor_get_uint8(v_toContribHeader_3370_, sizeof(void*)*6 + 2);
v_imports_3390_ = lean_ctor_get(v_toContribHeader_3370_, 1);
lean_inc_ref(v_imports_3390_);
v_outputs_3391_ = lean_ctor_get(v_toContribHeader_3370_, 2);
lean_inc_ref(v_outputs_3391_);
v_sealedInternals_3392_ = lean_ctor_get_uint8(v_toContribHeader_3370_, sizeof(void*)*6 + 4);
v_complete_3393_ = lean_ctor_get_uint8(v_toContribHeader_3370_, sizeof(void*)*6 + 5);
v_moduleDigest_3394_ = lean_ctor_get(v_toContribHeader_3370_, 5);
lean_inc_ref(v_moduleDigest_3394_);
lean_dec_ref(v_toContribHeader_3370_);
v___x_3395_ = lean_array_get_size(v___y_3362_);
v___x_3396_ = lean_nat_dec_eq(v___x_3395_, v___x_3299_);
lean_dec(v___x_3299_);
if (v___x_3396_ == 0)
{
v___y_3326_ = v___y_3361_;
v___y_3327_ = v_instances_3378_;
v___y_3328_ = v_header_3384_;
v___y_3329_ = v_tables_3382_;
v___y_3330_ = v_isPrelude_3389_;
v___y_3331_ = v_modEntries_3376_;
v___y_3332_ = v_provenance_3387_;
v___y_3333_ = v_module_3386_;
v___y_3334_ = v_sealedInternals_3392_;
v___y_3335_ = v_imports_3390_;
v___y_3336_ = v_spec_3380_;
v___y_3337_ = v_complete_3393_;
v___y_3338_ = v_entries_3373_;
v___y_3339_ = v_moduleDigest_3394_;
v___y_3340_ = v_code_3379_;
v___y_3341_ = v_inits_3383_;
v___y_3342_ = v_val_3363_;
v___y_3343_ = v_byCommand_3385_;
v___y_3344_ = v_outputs_3391_;
v___y_3345_ = v_scopedEntries_3375_;
v___y_3346_ = v_index_3377_;
v___y_3347_ = v_arrays_3374_;
v___y_3348_ = v___y_3362_;
v___y_3349_ = v_consts_3371_;
v___y_3350_ = v_namespaces_3372_;
v___y_3351_ = v___y_3360_;
v___y_3352_ = v_whole_3381_;
v___y_3353_ = v_isModule_3388_;
v___y_3354_ = v___y_3300_;
goto v___jp_3325_;
}
else
{
v___y_3326_ = v___y_3361_;
v___y_3327_ = v_instances_3378_;
v___y_3328_ = v_header_3384_;
v___y_3329_ = v_tables_3382_;
v___y_3330_ = v_isPrelude_3389_;
v___y_3331_ = v_modEntries_3376_;
v___y_3332_ = v_provenance_3387_;
v___y_3333_ = v_module_3386_;
v___y_3334_ = v_sealedInternals_3392_;
v___y_3335_ = v_imports_3390_;
v___y_3336_ = v_spec_3380_;
v___y_3337_ = v_complete_3393_;
v___y_3338_ = v_entries_3373_;
v___y_3339_ = v_moduleDigest_3394_;
v___y_3340_ = v_code_3379_;
v___y_3341_ = v_inits_3383_;
v___y_3342_ = v_val_3363_;
v___y_3343_ = v_byCommand_3385_;
v___y_3344_ = v_outputs_3391_;
v___y_3345_ = v_scopedEntries_3375_;
v___y_3346_ = v_index_3377_;
v___y_3347_ = v_arrays_3374_;
v___y_3348_ = v___y_3362_;
v___y_3349_ = v_consts_3371_;
v___y_3350_ = v_namespaces_3372_;
v___y_3351_ = v___y_3360_;
v___y_3352_ = v_whole_3381_;
v___y_3353_ = v_isModule_3388_;
v___y_3354_ = v___x_3301_;
goto v___jp_3325_;
}
}
else
{
lean_object* v_a_3397_; lean_object* v___x_3399_; uint8_t v_isShared_3400_; uint8_t v_isSharedCheck_3404_; 
lean_dec(v_val_3364_);
lean_dec_ref(v___y_3362_);
lean_dec_ref(v___y_3361_);
lean_dec(v___x_3299_);
v_a_3397_ = lean_ctor_get(v___x_3367_, 0);
v_isSharedCheck_3404_ = !lean_is_exclusive(v___x_3367_);
if (v_isSharedCheck_3404_ == 0)
{
v___x_3399_ = v___x_3367_;
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
else
{
lean_inc(v_a_3397_);
lean_dec(v___x_3367_);
v___x_3399_ = lean_box(0);
v_isShared_3400_ = v_isSharedCheck_3404_;
goto v_resetjp_3398_;
}
v_resetjp_3398_:
{
lean_object* v___x_3402_; 
if (v_isShared_3400_ == 0)
{
v___x_3402_ = v___x_3399_;
goto v_reusejp_3401_;
}
else
{
lean_object* v_reuseFailAlloc_3403_; 
v_reuseFailAlloc_3403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3403_, 0, v_a_3397_);
v___x_3402_ = v_reuseFailAlloc_3403_;
goto v_reusejp_3401_;
}
v_reusejp_3401_:
{
return v___x_3402_;
}
}
}
}
else
{
lean_dec_ref(v___y_3362_);
lean_dec_ref(v___y_3361_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
goto v___jp_3320_;
}
}
else
{
lean_dec_ref(v___y_3362_);
lean_dec_ref(v___y_3361_);
lean_dec(v___x_3299_);
lean_dec_ref(v_val_3297_);
lean_dec_ref(v_fst_3296_);
lean_dec(v_snd_3295_);
goto v___jp_3320_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5___boxed(lean_object** _args){
lean_object* v_qtimesFileName_x3f_3713_ = _args[0];
lean_object* v_val_3714_ = _args[1];
lean_object* v_qcontribFileName_x3f_3715_ = _args[2];
lean_object* v_snd_3716_ = _args[3];
lean_object* v_fst_3717_ = _args[4];
lean_object* v_val_3718_ = _args[5];
lean_object* v___y_3719_ = _args[6];
lean_object* v___x_3720_ = _args[7];
lean_object* v___y_3721_ = _args[8];
lean_object* v___x_3722_ = _args[9];
lean_object* v_sz_3723_ = _args[10];
lean_object* v___x_3724_ = _args[11];
lean_object* v___y_3725_ = _args[12];
lean_object* v_qtraceFileName_x3f_3726_ = _args[13];
lean_object* v_setup_x3f_3727_ = _args[14];
lean_object* v___y_3728_ = _args[15];
lean_object* v_val_3729_ = _args[16];
lean_object* v_val_3730_ = _args[17];
lean_object* v___y_3731_ = _args[18];
lean_object* v_qkeysFileName_x3f_3732_ = _args[19];
lean_object* v_incrLoadFileName_x3f_3733_ = _args[20];
lean_object* v_qtraceIdentity_x3f_3734_ = _args[21];
lean_object* v___x_3735_ = _args[22];
lean_object* v___f_3736_ = _args[23];
lean_object* v_fst_3737_ = _args[24];
lean_object* v_val_3738_ = _args[25];
lean_object* v___x_3739_ = _args[26];
lean_object* v___y_3740_ = _args[27];
_start:
{
uint8_t v_val_36151__boxed_3741_; uint8_t v___y_36155__boxed_3742_; uint8_t v___y_36157__boxed_3743_; uint8_t v___x_36158__boxed_3744_; size_t v_sz_boxed_3745_; size_t v___x_36159__boxed_3746_; uint32_t v_val_36162__boxed_3747_; lean_object* v_res_3748_; 
v_val_36151__boxed_3741_ = lean_unbox(v_val_3714_);
v___y_36155__boxed_3742_ = lean_unbox(v___y_3719_);
v___y_36157__boxed_3743_ = lean_unbox(v___y_3721_);
v___x_36158__boxed_3744_ = lean_unbox(v___x_3722_);
v_sz_boxed_3745_ = lean_unbox_usize(v_sz_3723_);
lean_dec(v_sz_3723_);
v___x_36159__boxed_3746_ = lean_unbox_usize(v___x_3724_);
lean_dec(v___x_3724_);
v_val_36162__boxed_3747_ = lean_unbox_uint32(v_val_3729_);
lean_dec(v_val_3729_);
v_res_3748_ = l_Lean_Elab_runFrontend___lam__5(v_qtimesFileName_x3f_3713_, v_val_36151__boxed_3741_, v_qcontribFileName_x3f_3715_, v_snd_3716_, v_fst_3717_, v_val_3718_, v___y_36155__boxed_3742_, v___x_3720_, v___y_36157__boxed_3743_, v___x_36158__boxed_3744_, v_sz_boxed_3745_, v___x_36159__boxed_3746_, v___y_3725_, v_qtraceFileName_x3f_3726_, v_setup_x3f_3727_, v___y_3728_, v_val_36162__boxed_3747_, v_val_3730_, v___y_3731_, v_qkeysFileName_x3f_3732_, v_incrLoadFileName_x3f_3733_, v_qtraceIdentity_x3f_3734_, v___x_3735_, v___f_3736_, v_fst_3737_, v_val_3738_, v___x_3739_);
lean_dec_ref(v_val_3738_);
lean_dec_ref(v_fst_3737_);
lean_dec(v___x_3735_);
lean_dec(v_incrLoadFileName_x3f_3733_);
lean_dec(v_qkeysFileName_x3f_3732_);
lean_dec_ref(v___y_3731_);
lean_dec(v_qcontribFileName_x3f_3715_);
lean_dec(v_qtimesFileName_x3f_3713_);
return v_res_3748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__6(lean_object* v_qtimesFileName_x3f_3750_, lean_object* v_qcontribFileName_x3f_3751_, lean_object* v_snd_3752_, lean_object* v_fst_3753_, lean_object* v_val_3754_, uint8_t v___y_3755_, lean_object* v___x_3756_, uint8_t v___y_3757_, uint8_t v___x_3758_, size_t v___x_3759_, lean_object* v_qtraceFileName_x3f_3760_, lean_object* v_setup_x3f_3761_, lean_object* v___y_3762_, uint32_t v_val_3763_, lean_object* v___y_3764_, lean_object* v_qkeysFileName_x3f_3765_, lean_object* v_incrLoadFileName_x3f_3766_, lean_object* v_qtraceIdentity_x3f_3767_, lean_object* v___x_3768_, lean_object* v___f_3769_, lean_object* v_fst_3770_, lean_object* v___x_3771_, lean_object* v_opts_3772_, lean_object* v_val_3773_, lean_object* v___f_3774_){
_start:
{
uint8_t v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___y_3782_; lean_object* v___x_3794_; lean_object* v___x_3795_; 
v___x_3776_ = l_Lean_usageGithashRead();
v___x_3777_ = l_Lean_ModuleUsage_ReadSnapshot_take();
v___x_3778_ = l_Lean_ModuleUsage_stopKeys();
v___x_3779_ = l_Lean_sealConstNames();
v___x_3780_ = ((lean_object*)(l_Lean_Elab_runFrontend___lam__6___closed__0));
v___x_3794_ = lean_mk_empty_array_with_capacity(v___x_3756_);
lean_inc_ref(v___x_3794_);
v___x_3795_ = l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(v_val_3773_, v___x_3794_, v___f_3774_);
if (lean_obj_tag(v___x_3795_) == 0)
{
v___y_3782_ = v___x_3794_;
goto v___jp_3781_;
}
else
{
lean_object* v_val_3796_; 
lean_dec_ref(v___x_3794_);
v_val_3796_ = lean_ctor_get(v___x_3795_, 0);
lean_inc(v_val_3796_);
lean_dec_ref_known(v___x_3795_, 1);
v___y_3782_ = v_val_3796_;
goto v___jp_3781_;
}
v___jp_3781_:
{
size_t v_sz_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___f_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; 
v_sz_3783_ = lean_array_size(v___y_3782_);
v___x_3784_ = lean_box(v___x_3776_);
v___x_3785_ = lean_box(v___y_3755_);
v___x_3786_ = lean_box(v___y_3757_);
v___x_3787_ = lean_box(v___x_3758_);
v___x_3788_ = lean_box_usize(v_sz_3783_);
v___x_3789_ = lean_box_usize(v___x_3759_);
v___x_3790_ = lean_box_uint32(v_val_3763_);
v___f_3791_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__5___boxed), 28, 27);
lean_closure_set(v___f_3791_, 0, v_qtimesFileName_x3f_3750_);
lean_closure_set(v___f_3791_, 1, v___x_3784_);
lean_closure_set(v___f_3791_, 2, v_qcontribFileName_x3f_3751_);
lean_closure_set(v___f_3791_, 3, v_snd_3752_);
lean_closure_set(v___f_3791_, 4, v_fst_3753_);
lean_closure_set(v___f_3791_, 5, v_val_3754_);
lean_closure_set(v___f_3791_, 6, v___x_3785_);
lean_closure_set(v___f_3791_, 7, v___x_3756_);
lean_closure_set(v___f_3791_, 8, v___x_3786_);
lean_closure_set(v___f_3791_, 9, v___x_3787_);
lean_closure_set(v___f_3791_, 10, v___x_3788_);
lean_closure_set(v___f_3791_, 11, v___x_3789_);
lean_closure_set(v___f_3791_, 12, v___y_3782_);
lean_closure_set(v___f_3791_, 13, v_qtraceFileName_x3f_3760_);
lean_closure_set(v___f_3791_, 14, v_setup_x3f_3761_);
lean_closure_set(v___f_3791_, 15, v___y_3762_);
lean_closure_set(v___f_3791_, 16, v___x_3790_);
lean_closure_set(v___f_3791_, 17, v___x_3777_);
lean_closure_set(v___f_3791_, 18, v___y_3764_);
lean_closure_set(v___f_3791_, 19, v_qkeysFileName_x3f_3765_);
lean_closure_set(v___f_3791_, 20, v_incrLoadFileName_x3f_3766_);
lean_closure_set(v___f_3791_, 21, v_qtraceIdentity_x3f_3767_);
lean_closure_set(v___f_3791_, 22, v___x_3768_);
lean_closure_set(v___f_3791_, 23, v___f_3769_);
lean_closure_set(v___f_3791_, 24, v_fst_3770_);
lean_closure_set(v___f_3791_, 25, v___x_3779_);
lean_closure_set(v___f_3791_, 26, v___x_3771_);
v___x_3792_ = lean_box(0);
v___x_3793_ = l_Lean_profileitIOUnsafe___redArg(v___x_3780_, v_opts_3772_, v___f_3791_, v___x_3792_);
return v___x_3793_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__6___boxed(lean_object** _args){
lean_object* v_qtimesFileName_x3f_3797_ = _args[0];
lean_object* v_qcontribFileName_x3f_3798_ = _args[1];
lean_object* v_snd_3799_ = _args[2];
lean_object* v_fst_3800_ = _args[3];
lean_object* v_val_3801_ = _args[4];
lean_object* v___y_3802_ = _args[5];
lean_object* v___x_3803_ = _args[6];
lean_object* v___y_3804_ = _args[7];
lean_object* v___x_3805_ = _args[8];
lean_object* v___x_3806_ = _args[9];
lean_object* v_qtraceFileName_x3f_3807_ = _args[10];
lean_object* v_setup_x3f_3808_ = _args[11];
lean_object* v___y_3809_ = _args[12];
lean_object* v_val_3810_ = _args[13];
lean_object* v___y_3811_ = _args[14];
lean_object* v_qkeysFileName_x3f_3812_ = _args[15];
lean_object* v_incrLoadFileName_x3f_3813_ = _args[16];
lean_object* v_qtraceIdentity_x3f_3814_ = _args[17];
lean_object* v___x_3815_ = _args[18];
lean_object* v___f_3816_ = _args[19];
lean_object* v_fst_3817_ = _args[20];
lean_object* v___x_3818_ = _args[21];
lean_object* v_opts_3819_ = _args[22];
lean_object* v_val_3820_ = _args[23];
lean_object* v___f_3821_ = _args[24];
lean_object* v___y_3822_ = _args[25];
_start:
{
uint8_t v___y_36938__boxed_3823_; uint8_t v___y_36940__boxed_3824_; uint8_t v___x_36941__boxed_3825_; size_t v___x_36942__boxed_3826_; uint32_t v_val_36944__boxed_3827_; lean_object* v_res_3828_; 
v___y_36938__boxed_3823_ = lean_unbox(v___y_3802_);
v___y_36940__boxed_3824_ = lean_unbox(v___y_3804_);
v___x_36941__boxed_3825_ = lean_unbox(v___x_3805_);
v___x_36942__boxed_3826_ = lean_unbox_usize(v___x_3806_);
lean_dec(v___x_3806_);
v_val_36944__boxed_3827_ = lean_unbox_uint32(v_val_3810_);
lean_dec(v_val_3810_);
v_res_3828_ = l_Lean_Elab_runFrontend___lam__6(v_qtimesFileName_x3f_3797_, v_qcontribFileName_x3f_3798_, v_snd_3799_, v_fst_3800_, v_val_3801_, v___y_36938__boxed_3823_, v___x_3803_, v___y_36940__boxed_3824_, v___x_36941__boxed_3825_, v___x_36942__boxed_3826_, v_qtraceFileName_x3f_3807_, v_setup_x3f_3808_, v___y_3809_, v_val_36944__boxed_3827_, v___y_3811_, v_qkeysFileName_x3f_3812_, v_incrLoadFileName_x3f_3813_, v_qtraceIdentity_x3f_3814_, v___x_3815_, v___f_3816_, v_fst_3817_, v___x_3818_, v_opts_3819_, v_val_3820_, v___f_3821_);
lean_dec_ref(v_opts_3819_);
return v_res_3828_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__16(lean_object* v_val_3829_, lean_object* v___y_3830_, lean_object* v_as_3831_, size_t v_i_3832_, size_t v_stop_3833_, lean_object* v_b_3834_){
_start:
{
lean_object* v___y_3836_; uint8_t v___x_3840_; 
v___x_3840_ = lean_usize_dec_eq(v_i_3832_, v_stop_3833_);
if (v___x_3840_ == 0)
{
lean_object* v___x_3841_; lean_object* v_ext_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; uint8_t v___x_3845_; 
v___x_3841_ = lean_array_uget_borrowed(v_as_3831_, v_i_3832_);
v_ext_3842_ = lean_ctor_get(v___x_3841_, 0);
lean_inc_ref(v_val_3829_);
v___x_3843_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_exportedState(v_ext_3842_, v_val_3829_);
lean_inc_ref(v___y_3830_);
v___x_3844_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_exportedState(v_ext_3842_, v___y_3830_);
v___x_3845_ = l___private_Lean_Util_ModuleUsage_Writer_0__Lean_ModuleUsage_sameStateImpl(v___x_3843_, v___x_3844_);
lean_dec(v___x_3844_);
lean_dec(v___x_3843_);
if (v___x_3845_ == 0)
{
v___y_3836_ = v_b_3834_;
goto v___jp_3835_;
}
else
{
lean_object* v___x_3846_; 
lean_inc(v___x_3841_);
v___x_3846_ = lean_array_push(v_b_3834_, v___x_3841_);
v___y_3836_ = v___x_3846_;
goto v___jp_3835_;
}
}
else
{
lean_dec_ref(v___y_3830_);
lean_dec_ref(v_val_3829_);
return v_b_3834_;
}
v___jp_3835_:
{
size_t v___x_3837_; size_t v___x_3838_; 
v___x_3837_ = ((size_t)1ULL);
v___x_3838_ = lean_usize_add(v_i_3832_, v___x_3837_);
v_i_3832_ = v___x_3838_;
v_b_3834_ = v___y_3836_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__16___boxed(lean_object* v_val_3847_, lean_object* v___y_3848_, lean_object* v_as_3849_, lean_object* v_i_3850_, lean_object* v_stop_3851_, lean_object* v_b_3852_){
_start:
{
size_t v_i_boxed_3853_; size_t v_stop_boxed_3854_; lean_object* v_res_3855_; 
v_i_boxed_3853_ = lean_unbox_usize(v_i_3850_);
lean_dec(v_i_3850_);
v_stop_boxed_3854_ = lean_unbox_usize(v_stop_3851_);
lean_dec(v_stop_3851_);
v_res_3855_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__16(v_val_3847_, v___y_3848_, v_as_3849_, v_i_boxed_3853_, v_stop_boxed_3854_, v_b_3852_);
lean_dec_ref(v_as_3849_);
return v_res_3855_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__15(size_t v_sz_3856_, size_t v_i_3857_, lean_object* v_bs_3858_){
_start:
{
uint8_t v___x_3859_; 
v___x_3859_ = lean_usize_dec_lt(v_i_3857_, v_sz_3856_);
if (v___x_3859_ == 0)
{
return v_bs_3858_;
}
else
{
lean_object* v_v_3860_; lean_object* v_ext_3861_; lean_object* v_entries_3862_; lean_object* v___x_3864_; uint8_t v_isShared_3865_; uint8_t v_isSharedCheck_3875_; 
v_v_3860_ = lean_array_uget(v_bs_3858_, v_i_3857_);
v_ext_3861_ = lean_ctor_get(v_v_3860_, 0);
v_entries_3862_ = lean_ctor_get(v_v_3860_, 1);
v_isSharedCheck_3875_ = !lean_is_exclusive(v_v_3860_);
if (v_isSharedCheck_3875_ == 0)
{
v___x_3864_ = v_v_3860_;
v_isShared_3865_ = v_isSharedCheck_3875_;
goto v_resetjp_3863_;
}
else
{
lean_inc(v_entries_3862_);
lean_inc(v_ext_3861_);
lean_dec(v_v_3860_);
v___x_3864_ = lean_box(0);
v_isShared_3865_ = v_isSharedCheck_3875_;
goto v_resetjp_3863_;
}
v_resetjp_3863_:
{
lean_object* v___x_3866_; lean_object* v_bs_x27_3867_; lean_object* v___x_3869_; 
v___x_3866_ = lean_unsigned_to_nat(0u);
v_bs_x27_3867_ = lean_array_uset(v_bs_3858_, v_i_3857_, v___x_3866_);
if (v_isShared_3865_ == 0)
{
v___x_3869_ = v___x_3864_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_ext_3861_);
lean_ctor_set(v_reuseFailAlloc_3874_, 1, v_entries_3862_);
v___x_3869_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
size_t v___x_3870_; size_t v___x_3871_; lean_object* v___x_3872_; 
v___x_3870_ = ((size_t)1ULL);
v___x_3871_ = lean_usize_add(v_i_3857_, v___x_3870_);
v___x_3872_ = lean_array_uset(v_bs_x27_3867_, v_i_3857_, v___x_3869_);
v_i_3857_ = v___x_3871_;
v_bs_3858_ = v___x_3872_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__15___boxed(lean_object* v_sz_3876_, lean_object* v_i_3877_, lean_object* v_bs_3878_){
_start:
{
size_t v_sz_boxed_3879_; size_t v_i_boxed_3880_; lean_object* v_res_3881_; 
v_sz_boxed_3879_ = lean_unbox_usize(v_sz_3876_);
lean_dec(v_sz_3876_);
v_i_boxed_3880_ = lean_unbox_usize(v_i_3877_);
lean_dec(v_i_3877_);
v_res_3881_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__15(v_sz_boxed_3879_, v_i_boxed_3880_, v_bs_3878_);
return v_res_3881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__7(size_t v___x_3882_, lean_object* v_val_3883_, uint8_t v___y_3884_, lean_object* v_fileMap_3885_, lean_object* v___y_3886_, lean_object* v___x_3887_, lean_object* v___x_3888_, uint8_t v_val_3889_, uint32_t v_val_3890_, lean_object* v_incrLoadFileName_x3f_3891_, uint8_t v___y_3892_, uint8_t v___x_3893_, lean_object* v_val_3894_, lean_object* v___x_3895_, lean_object* v___f_3896_, lean_object* v_usage_x3f_3897_){
_start:
{
lean_object* v___y_3900_; lean_object* v___y_3901_; lean_object* v___y_3905_; lean_object* v___y_3906_; lean_object* v___y_3907_; lean_object* v___y_3908_; lean_object* v___x_3973_; lean_object* v___y_3975_; lean_object* v___y_3976_; lean_object* v___y_3977_; uint8_t v___y_3984_; lean_object* v___y_3985_; lean_object* v___y_3986_; lean_object* v___y_3987_; uint8_t v___y_3988_; uint8_t v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_3997_; lean_object* v___y_3998_; uint8_t v___y_3999_; uint8_t v___y_4003_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v_index_4006_; lean_object* v___y_4012_; lean_object* v___y_4013_; uint8_t v___y_4014_; lean_object* v___y_4017_; lean_object* v_written_4018_; lean_object* v_exports_4022_; 
v___x_3973_ = l_Lean_Linter_recordLints(v_fileMap_3885_, v___y_3886_, v___x_3887_);
if (lean_obj_tag(v_usage_x3f_3897_) == 0)
{
lean_object* v___x_4031_; 
v___x_4031_ = lean_mk_empty_array_with_capacity(v___x_3888_);
v_exports_4022_ = v___x_4031_;
goto v___jp_4021_;
}
else
{
lean_object* v___x_4032_; 
lean_inc_ref(v___x_3973_);
v___x_4032_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_collectExports(v___x_3973_);
if (lean_obj_tag(v___x_4032_) == 0)
{
lean_object* v_a_4033_; 
v_a_4033_ = lean_ctor_get(v___x_4032_, 0);
lean_inc(v_a_4033_);
lean_dec_ref_known(v___x_4032_, 1);
v_exports_4022_ = v_a_4033_;
goto v___jp_4021_;
}
else
{
lean_object* v_a_4034_; lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4041_; 
lean_dec_ref_known(v_usage_x3f_3897_, 1);
lean_dec_ref(v___x_3973_);
lean_dec_ref(v___f_3896_);
lean_dec_ref(v_val_3883_);
v_a_4034_ = lean_ctor_get(v___x_4032_, 0);
v_isSharedCheck_4041_ = !lean_is_exclusive(v___x_4032_);
if (v_isSharedCheck_4041_ == 0)
{
v___x_4036_ = v___x_4032_;
v_isShared_4037_ = v_isSharedCheck_4041_;
goto v_resetjp_4035_;
}
else
{
lean_inc(v_a_4034_);
lean_dec(v___x_4032_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4041_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v___x_4039_; 
if (v_isShared_4037_ == 0)
{
v___x_4039_ = v___x_4036_;
goto v_reusejp_4038_;
}
else
{
lean_object* v_reuseFailAlloc_4040_; 
v_reuseFailAlloc_4040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4040_, 0, v_a_4034_);
v___x_4039_ = v_reuseFailAlloc_4040_;
goto v_reusejp_4038_;
}
v_reusejp_4038_:
{
return v___x_4039_;
}
}
}
}
v___jp_3899_:
{
lean_object* v___x_3902_; lean_object* v___x_3903_; 
v___x_3902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3902_, 0, v___y_3900_);
lean_ctor_set(v___x_3902_, 1, v___y_3901_);
v___x_3903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3903_, 0, v___x_3902_);
return v___x_3903_;
}
v___jp_3904_:
{
size_t v_sz_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; 
v_sz_3909_ = lean_array_size(v___y_3908_);
lean_inc_ref(v___y_3908_);
v___x_3910_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__15(v_sz_3909_, v___x_3882_, v___y_3908_);
lean_inc_ref(v___y_3907_);
v___x_3911_ = l___private_Lean_Environment_0__Lean_writeModuleWith(v___y_3907_, v_val_3883_, v___y_3884_, v___x_3910_);
lean_dec_ref(v___x_3910_);
if (lean_obj_tag(v___x_3911_) == 0)
{
lean_object* v___x_3912_; uint8_t v___x_3913_; 
lean_dec_ref_known(v___x_3911_, 1);
v___x_3912_ = lean_array_get_size(v___y_3908_);
lean_dec_ref(v___y_3908_);
v___x_3913_ = lean_nat_dec_eq(v___x_3912_, v___y_3905_);
lean_dec(v___y_3905_);
if (v___x_3913_ == 0)
{
if (lean_obj_tag(v___y_3906_) == 0)
{
v___y_3900_ = v___y_3907_;
v___y_3901_ = v___y_3906_;
goto v___jp_3899_;
}
else
{
lean_object* v_val_3914_; lean_object* v___x_3916_; uint8_t v_isShared_3917_; uint8_t v_isSharedCheck_3964_; 
v_val_3914_ = lean_ctor_get(v___y_3906_, 0);
v_isSharedCheck_3964_ = !lean_is_exclusive(v___y_3906_);
if (v_isSharedCheck_3964_ == 0)
{
v___x_3916_ = v___y_3906_;
v_isShared_3917_ = v_isSharedCheck_3964_;
goto v_resetjp_3915_;
}
else
{
lean_inc(v_val_3914_);
lean_dec(v___y_3906_);
v___x_3916_ = lean_box(0);
v_isShared_3917_ = v_isSharedCheck_3964_;
goto v_resetjp_3915_;
}
v_resetjp_3915_:
{
lean_object* v_toContribHeader_3918_; lean_object* v_consts_3919_; lean_object* v_namespaces_3920_; lean_object* v_entries_3921_; lean_object* v_arrays_3922_; lean_object* v_scopedEntries_3923_; lean_object* v_modEntries_3924_; lean_object* v_index_3925_; lean_object* v_instances_3926_; lean_object* v_code_3927_; lean_object* v_spec_3928_; lean_object* v_whole_3929_; lean_object* v_tables_3930_; lean_object* v_inits_3931_; lean_object* v_header_3932_; lean_object* v_byCommand_3933_; lean_object* v___x_3935_; uint8_t v_isShared_3936_; uint8_t v_isSharedCheck_3963_; 
v_toContribHeader_3918_ = lean_ctor_get(v_val_3914_, 0);
v_consts_3919_ = lean_ctor_get(v_val_3914_, 1);
v_namespaces_3920_ = lean_ctor_get(v_val_3914_, 2);
v_entries_3921_ = lean_ctor_get(v_val_3914_, 3);
v_arrays_3922_ = lean_ctor_get(v_val_3914_, 4);
v_scopedEntries_3923_ = lean_ctor_get(v_val_3914_, 5);
v_modEntries_3924_ = lean_ctor_get(v_val_3914_, 6);
v_index_3925_ = lean_ctor_get(v_val_3914_, 7);
v_instances_3926_ = lean_ctor_get(v_val_3914_, 8);
v_code_3927_ = lean_ctor_get(v_val_3914_, 9);
v_spec_3928_ = lean_ctor_get(v_val_3914_, 10);
v_whole_3929_ = lean_ctor_get(v_val_3914_, 11);
v_tables_3930_ = lean_ctor_get(v_val_3914_, 12);
v_inits_3931_ = lean_ctor_get(v_val_3914_, 13);
v_header_3932_ = lean_ctor_get(v_val_3914_, 14);
v_byCommand_3933_ = lean_ctor_get(v_val_3914_, 15);
v_isSharedCheck_3963_ = !lean_is_exclusive(v_val_3914_);
if (v_isSharedCheck_3963_ == 0)
{
v___x_3935_ = v_val_3914_;
v_isShared_3936_ = v_isSharedCheck_3963_;
goto v_resetjp_3934_;
}
else
{
lean_inc(v_byCommand_3933_);
lean_inc(v_header_3932_);
lean_inc(v_inits_3931_);
lean_inc(v_tables_3930_);
lean_inc(v_whole_3929_);
lean_inc(v_spec_3928_);
lean_inc(v_code_3927_);
lean_inc(v_instances_3926_);
lean_inc(v_index_3925_);
lean_inc(v_modEntries_3924_);
lean_inc(v_scopedEntries_3923_);
lean_inc(v_arrays_3922_);
lean_inc(v_entries_3921_);
lean_inc(v_namespaces_3920_);
lean_inc(v_consts_3919_);
lean_inc(v_toContribHeader_3918_);
lean_dec(v_val_3914_);
v___x_3935_ = lean_box(0);
v_isShared_3936_ = v_isSharedCheck_3963_;
goto v_resetjp_3934_;
}
v_resetjp_3934_:
{
lean_object* v_module_3937_; uint8_t v_provenance_3938_; uint8_t v_isModule_3939_; uint8_t v_isPrelude_3940_; lean_object* v_imports_3941_; lean_object* v_outputs_3942_; uint8_t v_sealedRead_3943_; uint8_t v_sealedInternals_3944_; uint8_t v_searchFree_3945_; lean_object* v_searchLoads_3946_; uint8_t v_readsGithash_3947_; lean_object* v_sealedReaders_3948_; lean_object* v_moduleDigest_3949_; lean_object* v___x_3951_; uint8_t v_isShared_3952_; uint8_t v_isSharedCheck_3962_; 
v_module_3937_ = lean_ctor_get(v_toContribHeader_3918_, 0);
v_provenance_3938_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6);
v_isModule_3939_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6 + 1);
v_isPrelude_3940_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6 + 2);
v_imports_3941_ = lean_ctor_get(v_toContribHeader_3918_, 1);
v_outputs_3942_ = lean_ctor_get(v_toContribHeader_3918_, 2);
v_sealedRead_3943_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6 + 3);
v_sealedInternals_3944_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6 + 4);
v_searchFree_3945_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6 + 6);
v_searchLoads_3946_ = lean_ctor_get(v_toContribHeader_3918_, 3);
v_readsGithash_3947_ = lean_ctor_get_uint8(v_toContribHeader_3918_, sizeof(void*)*6 + 7);
v_sealedReaders_3948_ = lean_ctor_get(v_toContribHeader_3918_, 4);
v_moduleDigest_3949_ = lean_ctor_get(v_toContribHeader_3918_, 5);
v_isSharedCheck_3962_ = !lean_is_exclusive(v_toContribHeader_3918_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3951_ = v_toContribHeader_3918_;
v_isShared_3952_ = v_isSharedCheck_3962_;
goto v_resetjp_3950_;
}
else
{
lean_inc(v_moduleDigest_3949_);
lean_inc(v_sealedReaders_3948_);
lean_inc(v_searchLoads_3946_);
lean_inc(v_outputs_3942_);
lean_inc(v_imports_3941_);
lean_inc(v_module_3937_);
lean_dec(v_toContribHeader_3918_);
v___x_3951_ = lean_box(0);
v_isShared_3952_ = v_isSharedCheck_3962_;
goto v_resetjp_3950_;
}
v_resetjp_3950_:
{
lean_object* v___x_3954_; 
if (v_isShared_3952_ == 0)
{
v___x_3954_ = v___x_3951_;
goto v_reusejp_3953_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(0, 6, 8);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v_module_3937_);
lean_ctor_set(v_reuseFailAlloc_3961_, 1, v_imports_3941_);
lean_ctor_set(v_reuseFailAlloc_3961_, 2, v_outputs_3942_);
lean_ctor_set(v_reuseFailAlloc_3961_, 3, v_searchLoads_3946_);
lean_ctor_set(v_reuseFailAlloc_3961_, 4, v_sealedReaders_3948_);
lean_ctor_set(v_reuseFailAlloc_3961_, 5, v_moduleDigest_3949_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6, v_provenance_3938_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6 + 1, v_isModule_3939_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6 + 2, v_isPrelude_3940_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6 + 3, v_sealedRead_3943_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6 + 4, v_sealedInternals_3944_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6 + 6, v_searchFree_3945_);
lean_ctor_set_uint8(v_reuseFailAlloc_3961_, sizeof(void*)*6 + 7, v_readsGithash_3947_);
v___x_3954_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3953_;
}
v_reusejp_3953_:
{
lean_object* v___x_3956_; 
lean_ctor_set_uint8(v___x_3954_, sizeof(void*)*6 + 5, v___x_3913_);
if (v_isShared_3936_ == 0)
{
lean_ctor_set(v___x_3935_, 0, v___x_3954_);
v___x_3956_ = v___x_3935_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(0, 16, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v___x_3954_);
lean_ctor_set(v_reuseFailAlloc_3960_, 1, v_consts_3919_);
lean_ctor_set(v_reuseFailAlloc_3960_, 2, v_namespaces_3920_);
lean_ctor_set(v_reuseFailAlloc_3960_, 3, v_entries_3921_);
lean_ctor_set(v_reuseFailAlloc_3960_, 4, v_arrays_3922_);
lean_ctor_set(v_reuseFailAlloc_3960_, 5, v_scopedEntries_3923_);
lean_ctor_set(v_reuseFailAlloc_3960_, 6, v_modEntries_3924_);
lean_ctor_set(v_reuseFailAlloc_3960_, 7, v_index_3925_);
lean_ctor_set(v_reuseFailAlloc_3960_, 8, v_instances_3926_);
lean_ctor_set(v_reuseFailAlloc_3960_, 9, v_code_3927_);
lean_ctor_set(v_reuseFailAlloc_3960_, 10, v_spec_3928_);
lean_ctor_set(v_reuseFailAlloc_3960_, 11, v_whole_3929_);
lean_ctor_set(v_reuseFailAlloc_3960_, 12, v_tables_3930_);
lean_ctor_set(v_reuseFailAlloc_3960_, 13, v_inits_3931_);
lean_ctor_set(v_reuseFailAlloc_3960_, 14, v_header_3932_);
lean_ctor_set(v_reuseFailAlloc_3960_, 15, v_byCommand_3933_);
v___x_3956_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
lean_object* v___x_3958_; 
if (v_isShared_3917_ == 0)
{
lean_ctor_set(v___x_3916_, 0, v___x_3956_);
v___x_3958_ = v___x_3916_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3959_; 
v_reuseFailAlloc_3959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3959_, 0, v___x_3956_);
v___x_3958_ = v_reuseFailAlloc_3959_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
v___y_3900_ = v___y_3907_;
v___y_3901_ = v___x_3958_;
goto v___jp_3899_;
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
v___y_3900_ = v___y_3907_;
v___y_3901_ = v___y_3906_;
goto v___jp_3899_;
}
}
else
{
lean_object* v_a_3965_; lean_object* v___x_3967_; uint8_t v_isShared_3968_; uint8_t v_isSharedCheck_3972_; 
lean_dec_ref(v___y_3908_);
lean_dec_ref(v___y_3907_);
lean_dec(v___y_3906_);
lean_dec(v___y_3905_);
v_a_3965_ = lean_ctor_get(v___x_3911_, 0);
v_isSharedCheck_3972_ = !lean_is_exclusive(v___x_3911_);
if (v_isSharedCheck_3972_ == 0)
{
v___x_3967_ = v___x_3911_;
v_isShared_3968_ = v_isSharedCheck_3972_;
goto v_resetjp_3966_;
}
else
{
lean_inc(v_a_3965_);
lean_dec(v___x_3911_);
v___x_3967_ = lean_box(0);
v_isShared_3968_ = v_isSharedCheck_3972_;
goto v_resetjp_3966_;
}
v_resetjp_3966_:
{
lean_object* v___x_3970_; 
if (v_isShared_3968_ == 0)
{
v___x_3970_ = v___x_3967_;
goto v_reusejp_3969_;
}
else
{
lean_object* v_reuseFailAlloc_3971_; 
v_reuseFailAlloc_3971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3971_, 0, v_a_3965_);
v___x_3970_ = v_reuseFailAlloc_3971_;
goto v_reusejp_3969_;
}
v_reusejp_3969_:
{
return v___x_3970_;
}
}
}
}
v___jp_3974_:
{
lean_object* v___x_3978_; lean_object* v___x_3979_; uint8_t v___x_3980_; 
v___x_3978_ = lean_array_get_size(v___y_3975_);
v___x_3979_ = lean_mk_empty_array_with_capacity(v___x_3888_);
v___x_3980_ = lean_nat_dec_lt(v___x_3888_, v___x_3978_);
if (v___x_3980_ == 0)
{
lean_dec_ref(v___y_3975_);
lean_dec_ref(v___x_3973_);
v___y_3905_ = v___x_3978_;
v___y_3906_ = v___y_3976_;
v___y_3907_ = v___y_3977_;
v___y_3908_ = v___x_3979_;
goto v___jp_3904_;
}
else
{
size_t v___x_3981_; lean_object* v___x_3982_; 
v___x_3981_ = lean_usize_of_nat(v___x_3978_);
lean_inc_ref(v___y_3977_);
v___x_3982_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__16(v___x_3973_, v___y_3977_, v___y_3975_, v___x_3882_, v___x_3981_, v___x_3979_);
lean_dec_ref(v___y_3975_);
v___y_3905_ = v___x_3978_;
v___y_3906_ = v___y_3976_;
v___y_3907_ = v___y_3977_;
v___y_3908_ = v___x_3982_;
goto v___jp_3904_;
}
}
v___jp_3983_:
{
lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; 
lean_inc_ref(v___y_3987_);
v___x_3989_ = lean_alloc_closure((void*)(l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_mapSearchesAt___boxed), 2, 1);
lean_closure_set(v___x_3989_, 0, v___y_3987_);
v___x_3990_ = lean_alloc_ctor(0, 2, 3);
lean_ctor_set(v___x_3990_, 0, v___x_3989_);
lean_ctor_set(v___x_3990_, 1, v___y_3986_);
lean_ctor_set_uint8(v___x_3990_, sizeof(void*)*2, v___y_3984_);
lean_ctor_set_uint8(v___x_3990_, sizeof(void*)*2 + 1, v___y_3884_);
lean_ctor_set_uint8(v___x_3990_, sizeof(void*)*2 + 2, v___y_3988_);
lean_inc_ref(v___y_3985_);
v___x_3991_ = l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_Contrib_ofEnvironment(v___y_3985_, v___x_3990_);
lean_inc_ref(v___x_3991_);
v___x_3992_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3992_, 0, v___x_3991_);
v___x_3993_ = l_Lean_ModuleUsage_setModuleDigests(v___y_3985_, v___x_3991_);
lean_dec_ref(v___x_3991_);
v___y_3975_ = v___y_3987_;
v___y_3976_ = v___x_3992_;
v___y_3977_ = v___x_3993_;
goto v___jp_3974_;
}
v___jp_3994_:
{
if (v_val_3889_ == 0)
{
v___y_3984_ = v___y_3999_;
v___y_3985_ = v___y_3998_;
v___y_3986_ = v___y_3997_;
v___y_3987_ = v___y_3996_;
v___y_3988_ = v_val_3889_;
goto v___jp_3983_;
}
else
{
uint32_t v___x_4000_; uint8_t v___x_4001_; 
v___x_4000_ = 0;
v___x_4001_ = lean_uint32_dec_eq(v_val_3890_, v___x_4000_);
if (v___x_4001_ == 0)
{
v___y_3984_ = v___y_3999_;
v___y_3985_ = v___y_3998_;
v___y_3986_ = v___y_3997_;
v___y_3987_ = v___y_3996_;
v___y_3988_ = v___x_4001_;
goto v___jp_3983_;
}
else
{
if (v___y_3995_ == 0)
{
v___y_3984_ = v___y_3999_;
v___y_3985_ = v___y_3998_;
v___y_3986_ = v___y_3997_;
v___y_3987_ = v___y_3996_;
v___y_3988_ = v___y_3995_;
goto v___jp_3983_;
}
else
{
if (lean_obj_tag(v_incrLoadFileName_x3f_3891_) == 0)
{
v___y_3984_ = v___y_3999_;
v___y_3985_ = v___y_3998_;
v___y_3986_ = v___y_3997_;
v___y_3987_ = v___y_3996_;
v___y_3988_ = v___y_3892_;
goto v___jp_3983_;
}
else
{
v___y_3984_ = v___y_3999_;
v___y_3985_ = v___y_3998_;
v___y_3986_ = v___y_3997_;
v___y_3987_ = v___y_3996_;
v___y_3988_ = v___x_3893_;
goto v___jp_3983_;
}
}
}
}
}
v___jp_4002_:
{
if (v___y_3892_ == 0)
{
lean_object* v___x_4007_; 
lean_dec_ref(v_index_4006_);
v___x_4007_ = lean_box(0);
v___y_3975_ = v___y_4004_;
v___y_3976_ = v___x_4007_;
v___y_3977_ = v___y_4005_;
goto v___jp_3974_;
}
else
{
lean_object* v_stx_4008_; lean_object* v___x_4009_; uint8_t v___x_4010_; 
v_stx_4008_ = lean_ctor_get(v_val_3894_, 3);
v___x_4009_ = l_Lean_Syntax_getArg(v_stx_4008_, v___x_3895_);
v___x_4010_ = l_Lean_Syntax_isNone(v___x_4009_);
lean_dec(v___x_4009_);
if (v___x_4010_ == 0)
{
v___y_3995_ = v___y_4003_;
v___y_3996_ = v___y_4004_;
v___y_3997_ = v_index_4006_;
v___y_3998_ = v___y_4005_;
v___y_3999_ = v___y_3892_;
goto v___jp_3994_;
}
else
{
v___y_3995_ = v___y_4003_;
v___y_3996_ = v___y_4004_;
v___y_3997_ = v_index_4006_;
v___y_3998_ = v___y_4005_;
v___y_3999_ = v___x_3893_;
goto v___jp_3994_;
}
}
}
v___jp_4011_:
{
if (v___y_3892_ == 0)
{
v___y_4003_ = v___y_4014_;
v___y_4004_ = v___y_4013_;
v___y_4005_ = v___y_4012_;
v_index_4006_ = v___f_3896_;
goto v___jp_4002_;
}
else
{
lean_object* v___x_4015_; 
lean_dec_ref(v___f_3896_);
v___x_4015_ = l___private_Lean_Util_ModuleUsage_ContribWriter_0__Lean_ModuleUsage_indexRowsAt(v___y_4013_);
v___y_4003_ = v___y_4014_;
v___y_4004_ = v___y_4013_;
v___y_4005_ = v___y_4012_;
v_index_4006_ = v___x_4015_;
goto v___jp_4002_;
}
}
v___jp_4016_:
{
uint8_t v___x_4019_; uint8_t v___x_4020_; 
v___x_4019_ = l_Lean_sealInputsEnabled();
v___x_4020_ = l_Lean_usageGuardsRequested();
if (v___x_4019_ == 0)
{
v___y_4012_ = v_written_4018_;
v___y_4013_ = v___y_4017_;
v___y_4014_ = v___x_4019_;
goto v___jp_4011_;
}
else
{
v___y_4012_ = v_written_4018_;
v___y_4013_ = v___y_4017_;
v___y_4014_ = v___x_4020_;
goto v___jp_4011_;
}
}
v___jp_4021_:
{
if (lean_obj_tag(v_usage_x3f_3897_) == 0)
{
lean_inc_ref(v___x_3973_);
v___y_4017_ = v_exports_4022_;
v_written_4018_ = v___x_3973_;
goto v___jp_4016_;
}
else
{
lean_object* v_val_4023_; lean_object* v_snd_4024_; lean_object* v_snd_4025_; lean_object* v_fst_4026_; lean_object* v_fst_4027_; lean_object* v_snd_4028_; lean_object* v___x_4029_; lean_object* v_a_4030_; 
v_val_4023_ = lean_ctor_get(v_usage_x3f_3897_, 0);
lean_inc(v_val_4023_);
lean_dec_ref_known(v_usage_x3f_3897_, 1);
v_snd_4024_ = lean_ctor_get(v_val_4023_, 1);
lean_inc(v_snd_4024_);
lean_dec(v_val_4023_);
v_snd_4025_ = lean_ctor_get(v_snd_4024_, 1);
lean_inc(v_snd_4025_);
v_fst_4026_ = lean_ctor_get(v_snd_4024_, 0);
lean_inc(v_fst_4026_);
lean_dec(v_snd_4024_);
v_fst_4027_ = lean_ctor_get(v_snd_4025_, 0);
lean_inc(v_fst_4027_);
v_snd_4028_ = lean_ctor_get(v_snd_4025_, 1);
lean_inc(v_snd_4028_);
lean_dec(v_snd_4025_);
lean_inc_ref(v___x_3973_);
v___x_4029_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_setLocalDigests(v___x_3973_, v_exports_4022_, v_fst_4026_, v_fst_4027_, v_snd_4028_);
v_a_4030_ = lean_ctor_get(v___x_4029_, 0);
lean_inc(v_a_4030_);
lean_dec_ref(v___x_4029_);
v___y_4017_ = v_exports_4022_;
v_written_4018_ = v_a_4030_;
goto v___jp_4016_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__7___boxed(lean_object** _args){
lean_object* v___x_4042_ = _args[0];
lean_object* v_val_4043_ = _args[1];
lean_object* v___y_4044_ = _args[2];
lean_object* v_fileMap_4045_ = _args[3];
lean_object* v___y_4046_ = _args[4];
lean_object* v___x_4047_ = _args[5];
lean_object* v___x_4048_ = _args[6];
lean_object* v_val_4049_ = _args[7];
lean_object* v_val_4050_ = _args[8];
lean_object* v_incrLoadFileName_x3f_4051_ = _args[9];
lean_object* v___y_4052_ = _args[10];
lean_object* v___x_4053_ = _args[11];
lean_object* v_val_4054_ = _args[12];
lean_object* v___x_4055_ = _args[13];
lean_object* v___f_4056_ = _args[14];
lean_object* v_usage_x3f_4057_ = _args[15];
lean_object* v___y_4058_ = _args[16];
_start:
{
size_t v___x_37084__boxed_4059_; uint8_t v___y_37086__boxed_4060_; uint8_t v_val_37090__boxed_4061_; uint32_t v_val_37091__boxed_4062_; uint8_t v___y_37092__boxed_4063_; uint8_t v___x_37093__boxed_4064_; lean_object* v_res_4065_; 
v___x_37084__boxed_4059_ = lean_unbox_usize(v___x_4042_);
lean_dec(v___x_4042_);
v___y_37086__boxed_4060_ = lean_unbox(v___y_4044_);
v_val_37090__boxed_4061_ = lean_unbox(v_val_4049_);
v_val_37091__boxed_4062_ = lean_unbox_uint32(v_val_4050_);
lean_dec(v_val_4050_);
v___y_37092__boxed_4063_ = lean_unbox(v___y_4052_);
v___x_37093__boxed_4064_ = lean_unbox(v___x_4053_);
v_res_4065_ = l_Lean_Elab_runFrontend___lam__7(v___x_37084__boxed_4059_, v_val_4043_, v___y_37086__boxed_4060_, v_fileMap_4045_, v___y_4046_, v___x_4047_, v___x_4048_, v_val_37090__boxed_4061_, v_val_37091__boxed_4062_, v_incrLoadFileName_x3f_4051_, v___y_37092__boxed_4063_, v___x_37093__boxed_4064_, v_val_4054_, v___x_4055_, v___f_4056_, v_usage_x3f_4057_);
lean_dec(v___x_4055_);
lean_dec_ref(v_val_4054_);
lean_dec(v_incrLoadFileName_x3f_4051_);
lean_dec(v___x_4048_);
lean_dec_ref(v___x_4047_);
lean_dec_ref(v_fileMap_4045_);
return v_res_4065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19_spec__24(size_t v_sz_4066_, size_t v_i_4067_, lean_object* v_bs_4068_){
_start:
{
uint8_t v___x_4069_; 
v___x_4069_ = lean_usize_dec_lt(v_i_4067_, v_sz_4066_);
if (v___x_4069_ == 0)
{
return v_bs_4068_;
}
else
{
lean_object* v_v_4070_; lean_object* v___x_4071_; lean_object* v_bs_x27_4072_; lean_object* v___x_4073_; size_t v___x_4074_; size_t v___x_4075_; lean_object* v___x_4076_; 
v_v_4070_ = lean_array_uget(v_bs_4068_, v_i_4067_);
v___x_4071_ = lean_unsigned_to_nat(0u);
v_bs_x27_4072_ = lean_array_uset(v_bs_4068_, v_i_4067_, v___x_4071_);
v___x_4073_ = l_Lean_instToJsonModuleArtifacts_toJson(v_v_4070_);
v___x_4074_ = ((size_t)1ULL);
v___x_4075_ = lean_usize_add(v_i_4067_, v___x_4074_);
v___x_4076_ = lean_array_uset(v_bs_x27_4072_, v_i_4067_, v___x_4073_);
v_i_4067_ = v___x_4075_;
v_bs_4068_ = v___x_4076_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19_spec__24___boxed(lean_object* v_sz_4078_, lean_object* v_i_4079_, lean_object* v_bs_4080_){
_start:
{
size_t v_sz_boxed_4081_; size_t v_i_boxed_4082_; lean_object* v_res_4083_; 
v_sz_boxed_4081_ = lean_unbox_usize(v_sz_4078_);
lean_dec(v_sz_4078_);
v_i_boxed_4082_ = lean_unbox_usize(v_i_4079_);
lean_dec(v_i_4079_);
v_res_4083_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19_spec__24(v_sz_boxed_4081_, v_i_boxed_4082_, v_bs_4080_);
return v_res_4083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19(lean_object* v_a_4084_){
_start:
{
size_t v_sz_4085_; size_t v___x_4086_; lean_object* v___x_4087_; lean_object* v___x_4088_; 
v_sz_4085_ = lean_array_size(v_a_4084_);
v___x_4086_ = ((size_t)0ULL);
v___x_4087_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19_spec__24(v_sz_4085_, v___x_4086_, v_a_4084_);
v___x_4088_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_4088_, 0, v___x_4087_);
return v___x_4088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__8(lean_object* v_a_4089_, uint8_t v___x_4090_, lean_object* v_incrFile_4091_, lean_object* v_snapToSave_4092_){
_start:
{
lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v_regions_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; 
v___x_4094_ = l___private_Lean_Compiler_InitAttr_0__Lean_getRegularInitAttrModIdxsRaw(v_a_4089_);
v___x_4095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4095_, 0, v_snapToSave_4092_);
lean_ctor_set(v___x_4095_, 1, v___x_4094_);
lean_inc_ref(v_a_4089_);
v___x_4096_ = l_Lean_Environment_dropImportedLookupCaches(v_a_4089_);
v___x_4097_ = l_Lean_Environment_header(v_a_4089_);
lean_dec_ref(v_a_4089_);
v_regions_4098_ = lean_ctor_get(v___x_4097_, 2);
lean_inc_ref(v_regions_4098_);
lean_dec_ref(v___x_4097_);
v___x_4099_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1));
v___x_4100_ = lean_box(0);
v___x_4101_ = lean_compacted_region_save(v_incrFile_4091_, v___x_4099_, v___x_4095_, v_regions_4098_, v___x_4100_, v___x_4090_);
lean_dec_ref_known(v___x_4095_, 2);
if (lean_obj_tag(v___x_4101_) == 0)
{
lean_object* v_a_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; 
v_a_4102_ = lean_ctor_get(v___x_4101_, 0);
lean_inc(v_a_4102_);
lean_dec_ref_known(v___x_4101_, 1);
v___x_4103_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(v_regions_4098_);
lean_dec_ref(v_regions_4098_);
v___x_4104_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
v___x_4105_ = l_System_FilePath_addExtension(v_incrFile_4091_, v___x_4104_);
v___x_4106_ = l_Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__19(v___x_4103_);
v___x_4107_ = l_Lean_Json_compress(v___x_4106_);
v___x_4108_ = l_IO_FS_writeFile(v___x_4105_, v___x_4107_);
lean_dec_ref(v___x_4107_);
lean_dec_ref(v___x_4105_);
if (lean_obj_tag(v___x_4108_) == 0)
{
lean_object* v___x_4109_; lean_object* v___x_4110_; 
lean_dec_ref_known(v___x_4108_, 1);
v___x_4109_ = lean_runtime_forget(v_a_4102_);
v___x_4110_ = lean_imported_consts_cache_reset();
return v___x_4110_;
}
else
{
lean_dec(v_a_4102_);
return v___x_4108_;
}
}
else
{
lean_object* v_a_4111_; lean_object* v___x_4113_; uint8_t v_isShared_4114_; uint8_t v_isSharedCheck_4118_; 
lean_dec_ref(v_regions_4098_);
lean_dec_ref(v_incrFile_4091_);
v_a_4111_ = lean_ctor_get(v___x_4101_, 0);
v_isSharedCheck_4118_ = !lean_is_exclusive(v___x_4101_);
if (v_isSharedCheck_4118_ == 0)
{
v___x_4113_ = v___x_4101_;
v_isShared_4114_ = v_isSharedCheck_4118_;
goto v_resetjp_4112_;
}
else
{
lean_inc(v_a_4111_);
lean_dec(v___x_4101_);
v___x_4113_ = lean_box(0);
v_isShared_4114_ = v_isSharedCheck_4118_;
goto v_resetjp_4112_;
}
v_resetjp_4112_:
{
lean_object* v___x_4116_; 
if (v_isShared_4114_ == 0)
{
v___x_4116_ = v___x_4113_;
goto v_reusejp_4115_;
}
else
{
lean_object* v_reuseFailAlloc_4117_; 
v_reuseFailAlloc_4117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4117_, 0, v_a_4111_);
v___x_4116_ = v_reuseFailAlloc_4117_;
goto v_reusejp_4115_;
}
v_reusejp_4115_:
{
return v___x_4116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__8___boxed(lean_object* v_a_4119_, lean_object* v___x_4120_, lean_object* v_incrFile_4121_, lean_object* v_snapToSave_4122_, lean_object* v___y_4123_){
_start:
{
uint8_t v___x_37373__boxed_4124_; lean_object* v_res_4125_; 
v___x_37373__boxed_4124_ = lean_unbox(v___x_4120_);
v_res_4125_ = l_Lean_Elab_runFrontend___lam__8(v_a_4119_, v___x_37373__boxed_4124_, v_incrFile_4121_, v_snapToSave_4122_);
return v_res_4125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__2(lean_object* v_as_4126_, size_t v_i_4127_, size_t v_stop_4128_, lean_object* v_b_4129_){
_start:
{
uint8_t v___x_4131_; 
v___x_4131_ = lean_usize_dec_eq(v_i_4127_, v_stop_4128_);
if (v___x_4131_ == 0)
{
lean_object* v___x_4132_; lean_object* v___x_4133_; 
v___x_4132_ = lean_array_uget_borrowed(v_as_4126_, v_i_4127_);
lean_inc(v___x_4132_);
v___x_4133_ = lean_load_dynlib(v___x_4132_);
if (lean_obj_tag(v___x_4133_) == 0)
{
lean_object* v_a_4134_; size_t v___x_4135_; size_t v___x_4136_; 
v_a_4134_ = lean_ctor_get(v___x_4133_, 0);
lean_inc(v_a_4134_);
lean_dec_ref_known(v___x_4133_, 1);
v___x_4135_ = ((size_t)1ULL);
v___x_4136_ = lean_usize_add(v_i_4127_, v___x_4135_);
v_i_4127_ = v___x_4136_;
v_b_4129_ = v_a_4134_;
goto _start;
}
else
{
return v___x_4133_;
}
}
else
{
lean_object* v___x_4138_; 
v___x_4138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4138_, 0, v_b_4129_);
return v___x_4138_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__2___boxed(lean_object* v_as_4139_, lean_object* v_i_4140_, lean_object* v_stop_4141_, lean_object* v_b_4142_, lean_object* v___y_4143_){
_start:
{
size_t v_i_boxed_4144_; size_t v_stop_boxed_4145_; lean_object* v_res_4146_; 
v_i_boxed_4144_ = lean_unbox_usize(v_i_4140_);
lean_dec(v_i_4140_);
v_stop_boxed_4145_ = lean_unbox_usize(v_stop_4141_);
lean_dec(v_stop_4141_);
v_res_4146_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__2(v_as_4139_, v_i_boxed_4144_, v_stop_boxed_4145_, v_b_4142_);
lean_dec_ref(v_as_4139_);
return v_res_4146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__9(lean_object* v_setup_x3f_4147_, lean_object* v_plugins_4148_, uint32_t v_trustLevel_4149_, lean_object* v___f_4150_, lean_object* v___x_4151_, lean_object* v_toolchainLibDir_x3f_4152_, uint8_t v___x_4153_, lean_object* v_mainModuleName_4154_, lean_object* v_stx_4155_, lean_object* v___y_4156_){
_start:
{
lean_object* v___y_4159_; lean_object* v___y_4160_; lean_object* v___y_4161_; uint8_t v___y_4162_; lean_object* v___y_4163_; uint8_t v___y_4164_; lean_object* v___y_4165_; lean_object* v___y_4166_; lean_object* v___y_4167_; 
if (lean_obj_tag(v_setup_x3f_4147_) == 1)
{
lean_object* v_val_4172_; lean_object* v___y_4174_; uint8_t v___y_4175_; lean_object* v___y_4176_; lean_object* v___y_4177_; uint8_t v___y_4178_; lean_object* v___y_4179_; lean_object* v___y_4180_; lean_object* v___y_4181_; lean_object* v_name_4186_; lean_object* v_package_x3f_4187_; uint8_t v_isModule_4188_; lean_object* v_imports_x3f_4189_; lean_object* v_importArts_4190_; lean_object* v_dynlibs_4191_; lean_object* v_plugins_4192_; lean_object* v_options_4193_; uint8_t v_importArtsComplete_4194_; lean_object* v___x_4200_; lean_object* v___x_4201_; uint8_t v___x_4202_; 
lean_dec(v_mainModuleName_4154_);
v_val_4172_ = lean_ctor_get(v_setup_x3f_4147_, 0);
lean_inc(v_val_4172_);
lean_dec_ref_known(v_setup_x3f_4147_, 1);
v_name_4186_ = lean_ctor_get(v_val_4172_, 0);
v_package_x3f_4187_ = lean_ctor_get(v_val_4172_, 1);
v_isModule_4188_ = lean_ctor_get_uint8(v_val_4172_, sizeof(void*)*8);
v_imports_x3f_4189_ = lean_ctor_get(v_val_4172_, 2);
v_importArts_4190_ = lean_ctor_get(v_val_4172_, 3);
v_dynlibs_4191_ = lean_ctor_get(v_val_4172_, 4);
v_plugins_4192_ = lean_ctor_get(v_val_4172_, 5);
v_options_4193_ = lean_ctor_get(v_val_4172_, 6);
v_importArtsComplete_4194_ = lean_ctor_get_uint8(v_val_4172_, sizeof(void*)*8 + 1);
v___x_4200_ = lean_unsigned_to_nat(0u);
v___x_4201_ = lean_array_get_size(v_dynlibs_4191_);
v___x_4202_ = lean_nat_dec_lt(v___x_4200_, v___x_4201_);
if (v___x_4202_ == 0)
{
goto v___jp_4195_;
}
else
{
lean_object* v___x_4203_; size_t v___x_4204_; size_t v___x_4205_; lean_object* v___x_4206_; 
v___x_4203_ = lean_box(0);
v___x_4204_ = ((size_t)0ULL);
v___x_4205_ = lean_usize_of_nat(v___x_4201_);
v___x_4206_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__2(v_dynlibs_4191_, v___x_4204_, v___x_4205_, v___x_4203_);
if (lean_obj_tag(v___x_4206_) == 0)
{
lean_dec_ref_known(v___x_4206_, 1);
goto v___jp_4195_;
}
else
{
lean_object* v_a_4207_; lean_object* v___x_4209_; uint8_t v_isShared_4210_; uint8_t v_isSharedCheck_4214_; 
lean_dec(v_val_4172_);
lean_dec(v_stx_4155_);
lean_dec(v_toolchainLibDir_x3f_4152_);
lean_dec_ref(v___x_4151_);
lean_dec_ref(v___f_4150_);
lean_dec_ref(v_plugins_4148_);
v_a_4207_ = lean_ctor_get(v___x_4206_, 0);
v_isSharedCheck_4214_ = !lean_is_exclusive(v___x_4206_);
if (v_isSharedCheck_4214_ == 0)
{
v___x_4209_ = v___x_4206_;
v_isShared_4210_ = v_isSharedCheck_4214_;
goto v_resetjp_4208_;
}
else
{
lean_inc(v_a_4207_);
lean_dec(v___x_4206_);
v___x_4209_ = lean_box(0);
v_isShared_4210_ = v_isSharedCheck_4214_;
goto v_resetjp_4208_;
}
v_resetjp_4208_:
{
lean_object* v___x_4212_; 
if (v_isShared_4210_ == 0)
{
v___x_4212_ = v___x_4209_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4213_; 
v_reuseFailAlloc_4213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4213_, 0, v_a_4207_);
v___x_4212_ = v_reuseFailAlloc_4213_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
return v___x_4212_;
}
}
}
}
v___jp_4173_:
{
lean_object* v___x_4182_; lean_object* v___x_4183_; uint8_t v___x_4184_; 
v___x_4182_ = l_Lean_LeanOptions_toOptions(v___y_4176_);
v___x_4183_ = l_Lean_Options_mergeBy(v___f_4150_, v___x_4151_, v___x_4182_);
v___x_4184_ = l_Lean_ModuleSetup_toolchainByName(v_val_4172_);
lean_dec(v_val_4172_);
if (v___x_4184_ == 0)
{
lean_object* v___x_4185_; 
lean_dec(v_toolchainLibDir_x3f_4152_);
v___x_4185_ = lean_box(0);
v___y_4159_ = v___x_4183_;
v___y_4160_ = v___y_4181_;
v___y_4161_ = v___y_4174_;
v___y_4162_ = v___y_4175_;
v___y_4163_ = v___y_4177_;
v___y_4164_ = v___y_4178_;
v___y_4165_ = v___y_4179_;
v___y_4166_ = v___y_4180_;
v___y_4167_ = v___x_4185_;
goto v___jp_4158_;
}
else
{
v___y_4159_ = v___x_4183_;
v___y_4160_ = v___y_4181_;
v___y_4161_ = v___y_4174_;
v___y_4162_ = v___y_4175_;
v___y_4163_ = v___y_4177_;
v___y_4164_ = v___y_4178_;
v___y_4165_ = v___y_4179_;
v___y_4166_ = v___y_4180_;
v___y_4167_ = v_toolchainLibDir_x3f_4152_;
goto v___jp_4158_;
}
}
v___jp_4195_:
{
uint8_t v___x_4196_; uint8_t v___x_4197_; 
v___x_4196_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_4155_);
v___x_4197_ = lean_strict_or(v_isModule_4188_, v___x_4196_);
if (lean_obj_tag(v_imports_x3f_4189_) == 0)
{
lean_object* v___x_4198_; 
v___x_4198_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_4155_, v___x_4153_);
lean_inc_ref(v_plugins_4192_);
lean_inc(v_package_x3f_4187_);
lean_inc(v_name_4186_);
lean_inc(v_options_4193_);
lean_inc(v_importArts_4190_);
v___y_4174_ = v_importArts_4190_;
v___y_4175_ = v_importArtsComplete_4194_;
v___y_4176_ = v_options_4193_;
v___y_4177_ = v_name_4186_;
v___y_4178_ = v___x_4197_;
v___y_4179_ = v_package_x3f_4187_;
v___y_4180_ = v_plugins_4192_;
v___y_4181_ = v___x_4198_;
goto v___jp_4173_;
}
else
{
lean_object* v_val_4199_; 
lean_dec(v_stx_4155_);
v_val_4199_ = lean_ctor_get(v_imports_x3f_4189_, 0);
lean_inc(v_val_4199_);
lean_inc_ref(v_plugins_4192_);
lean_inc(v_package_x3f_4187_);
lean_inc(v_name_4186_);
lean_inc(v_options_4193_);
lean_inc(v_importArts_4190_);
v___y_4174_ = v_importArts_4190_;
v___y_4175_ = v_importArtsComplete_4194_;
v___y_4176_ = v_options_4193_;
v___y_4177_ = v_name_4186_;
v___y_4178_ = v___x_4197_;
v___y_4179_ = v_package_x3f_4187_;
v___y_4180_ = v_plugins_4192_;
v___y_4181_ = v_val_4199_;
goto v___jp_4173_;
}
}
}
else
{
lean_object* v___x_4215_; uint8_t v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; uint8_t v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4222_; 
lean_dec(v_toolchainLibDir_x3f_4152_);
lean_dec_ref(v___f_4150_);
lean_dec(v_setup_x3f_4147_);
v___x_4215_ = lean_box(0);
v___x_4216_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_4155_);
v___x_4217_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_4155_, v___x_4153_);
v___x_4218_ = lean_box(1);
v___x_4219_ = 0;
v___x_4220_ = lean_alloc_ctor(0, 7, 6);
lean_ctor_set(v___x_4220_, 0, v_mainModuleName_4154_);
lean_ctor_set(v___x_4220_, 1, v___x_4215_);
lean_ctor_set(v___x_4220_, 2, v___x_4217_);
lean_ctor_set(v___x_4220_, 3, v___x_4151_);
lean_ctor_set(v___x_4220_, 4, v___x_4218_);
lean_ctor_set(v___x_4220_, 5, v___x_4215_);
lean_ctor_set(v___x_4220_, 6, v_plugins_4148_);
lean_ctor_set_uint8(v___x_4220_, sizeof(void*)*7 + 4, v___x_4216_);
lean_ctor_set_uint32(v___x_4220_, sizeof(void*)*7, v_trustLevel_4149_);
lean_ctor_set_uint8(v___x_4220_, sizeof(void*)*7 + 5, v___x_4219_);
v___x_4221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4221_, 0, v___x_4220_);
v___x_4222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4222_, 0, v___x_4221_);
return v___x_4222_;
}
v___jp_4158_:
{
lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; 
v___x_4168_ = l_Array_append___redArg(v_plugins_4148_, v___y_4166_);
lean_dec_ref(v___y_4166_);
v___x_4169_ = lean_alloc_ctor(0, 7, 6);
lean_ctor_set(v___x_4169_, 0, v___y_4163_);
lean_ctor_set(v___x_4169_, 1, v___y_4165_);
lean_ctor_set(v___x_4169_, 2, v___y_4160_);
lean_ctor_set(v___x_4169_, 3, v___y_4159_);
lean_ctor_set(v___x_4169_, 4, v___y_4161_);
lean_ctor_set(v___x_4169_, 5, v___y_4167_);
lean_ctor_set(v___x_4169_, 6, v___x_4168_);
lean_ctor_set_uint8(v___x_4169_, sizeof(void*)*7 + 4, v___y_4164_);
lean_ctor_set_uint32(v___x_4169_, sizeof(void*)*7, v_trustLevel_4149_);
lean_ctor_set_uint8(v___x_4169_, sizeof(void*)*7 + 5, v___y_4162_);
v___x_4170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4170_, 0, v___x_4169_);
v___x_4171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4171_, 0, v___x_4170_);
return v___x_4171_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__9___boxed(lean_object* v_setup_x3f_4223_, lean_object* v_plugins_4224_, lean_object* v_trustLevel_4225_, lean_object* v___f_4226_, lean_object* v___x_4227_, lean_object* v_toolchainLibDir_x3f_4228_, lean_object* v___x_4229_, lean_object* v_mainModuleName_4230_, lean_object* v_stx_4231_, lean_object* v___y_4232_, lean_object* v___y_4233_){
_start:
{
uint32_t v_trustLevel_boxed_4234_; uint8_t v___x_37454__boxed_4235_; lean_object* v_res_4236_; 
v_trustLevel_boxed_4234_ = lean_unbox_uint32(v_trustLevel_4225_);
lean_dec(v_trustLevel_4225_);
v___x_37454__boxed_4235_ = lean_unbox(v___x_4229_);
v_res_4236_ = l_Lean_Elab_runFrontend___lam__9(v_setup_x3f_4223_, v_plugins_4224_, v_trustLevel_boxed_4234_, v___f_4226_, v___x_4227_, v_toolchainLibDir_x3f_4228_, v___x_37454__boxed_4235_, v_mainModuleName_4230_, v_stx_4231_, v___y_4232_);
lean_dec_ref(v___y_4232_);
return v_res_4236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__10(lean_object* v_val_4237_, lean_object* v_initModIdxs_4238_, lean_object* v___x_4239_){
_start:
{
lean_object* v_cmdState_4241_; lean_object* v_env_4242_; lean_object* v___x_4243_; 
v_cmdState_4241_ = lean_ctor_get(v_val_4237_, 0);
lean_inc_ref(v_cmdState_4241_);
lean_dec_ref(v_val_4237_);
v_env_4242_ = lean_ctor_get(v_cmdState_4241_, 0);
lean_inc_ref(v_env_4242_);
lean_dec_ref(v_cmdState_4241_);
v___x_4243_ = l_Lean_runInitAttrsForModules(v_env_4242_, v_initModIdxs_4238_, v___x_4239_);
return v___x_4243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__10___boxed(lean_object* v_val_4244_, lean_object* v_initModIdxs_4245_, lean_object* v___x_4246_, lean_object* v___y_4247_){
_start:
{
lean_object* v_res_4248_; 
v_res_4248_ = l_Lean_Elab_runFrontend___lam__10(v_val_4244_, v_initModIdxs_4245_, v___x_4246_);
lean_dec_ref(v_initModIdxs_4245_);
return v_res_4248_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8(lean_object* v_as_4249_, size_t v_i_4250_, size_t v_stop_4251_, lean_object* v_b_4252_){
_start:
{
lean_object* v___y_4254_; uint8_t v___x_4258_; 
v___x_4258_ = lean_usize_dec_eq(v_i_4250_, v_stop_4251_);
if (v___x_4258_ == 0)
{
lean_object* v___x_4259_; 
v___x_4259_ = lean_array_uget_borrowed(v_as_4249_, v_i_4250_);
if (lean_obj_tag(v___x_4259_) == 0)
{
v___y_4254_ = v_b_4252_;
goto v___jp_4253_;
}
else
{
lean_object* v_val_4260_; lean_object* v___x_4261_; 
v_val_4260_ = lean_ctor_get(v___x_4259_, 0);
lean_inc(v_val_4260_);
v___x_4261_ = lean_array_push(v_b_4252_, v_val_4260_);
v___y_4254_ = v___x_4261_;
goto v___jp_4253_;
}
}
else
{
return v_b_4252_;
}
v___jp_4253_:
{
size_t v___x_4255_; size_t v___x_4256_; 
v___x_4255_ = ((size_t)1ULL);
v___x_4256_ = lean_usize_add(v_i_4250_, v___x_4255_);
v_i_4250_ = v___x_4256_;
v_b_4252_ = v___y_4254_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8___boxed(lean_object* v_as_4262_, lean_object* v_i_4263_, lean_object* v_stop_4264_, lean_object* v_b_4265_){
_start:
{
size_t v_i_boxed_4266_; size_t v_stop_boxed_4267_; lean_object* v_res_4268_; 
v_i_boxed_4266_ = lean_unbox_usize(v_i_4263_);
lean_dec(v_i_4263_);
v_stop_boxed_4267_ = lean_unbox_usize(v_stop_4264_);
lean_dec(v_stop_4264_);
v_res_4268_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8(v_as_4262_, v_i_boxed_4266_, v_stop_boxed_4267_, v_b_4265_);
lean_dec_ref(v_as_4262_);
return v_res_4268_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5(lean_object* v_as_4269_, lean_object* v_start_4270_, lean_object* v_stop_4271_){
_start:
{
lean_object* v___x_4272_; uint8_t v___x_4273_; 
v___x_4272_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0));
v___x_4273_ = lean_nat_dec_lt(v_start_4270_, v_stop_4271_);
if (v___x_4273_ == 0)
{
return v___x_4272_;
}
else
{
lean_object* v___x_4274_; uint8_t v___x_4275_; 
v___x_4274_ = lean_array_get_size(v_as_4269_);
v___x_4275_ = lean_nat_dec_le(v_stop_4271_, v___x_4274_);
if (v___x_4275_ == 0)
{
uint8_t v___x_4276_; 
v___x_4276_ = lean_nat_dec_lt(v_start_4270_, v___x_4274_);
if (v___x_4276_ == 0)
{
return v___x_4272_;
}
else
{
size_t v___x_4277_; size_t v___x_4278_; lean_object* v___x_4279_; 
v___x_4277_ = lean_usize_of_nat(v_start_4270_);
v___x_4278_ = lean_usize_of_nat(v___x_4274_);
v___x_4279_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8(v_as_4269_, v___x_4277_, v___x_4278_, v___x_4272_);
return v___x_4279_;
}
}
else
{
size_t v___x_4280_; size_t v___x_4281_; lean_object* v___x_4282_; 
v___x_4280_ = lean_usize_of_nat(v_start_4270_);
v___x_4281_ = lean_usize_of_nat(v_stop_4271_);
v___x_4282_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5_spec__8(v_as_4269_, v___x_4280_, v___x_4281_, v___x_4272_);
return v___x_4282_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5___boxed(lean_object* v_as_4283_, lean_object* v_start_4284_, lean_object* v_stop_4285_){
_start:
{
lean_object* v_res_4286_; 
v_res_4286_ = l_Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5(v_as_4283_, v_start_4284_, v_stop_4285_);
lean_dec(v_stop_4285_);
lean_dec(v_start_4284_);
lean_dec_ref(v_as_4283_);
return v_res_4286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14(size_t v_sz_4287_, size_t v_i_4288_, lean_object* v_bs_4289_){
_start:
{
uint8_t v___x_4290_; 
v___x_4290_ = lean_usize_dec_lt(v_i_4288_, v_sz_4287_);
if (v___x_4290_ == 0)
{
return v_bs_4289_;
}
else
{
lean_object* v_v_4291_; lean_object* v_traces_4292_; lean_object* v___x_4293_; lean_object* v_bs_x27_4294_; size_t v___x_4295_; size_t v___x_4296_; lean_object* v___x_4297_; 
v_v_4291_ = lean_array_uget_borrowed(v_bs_4289_, v_i_4288_);
v_traces_4292_ = lean_ctor_get(v_v_4291_, 3);
lean_inc_ref(v_traces_4292_);
v___x_4293_ = lean_unsigned_to_nat(0u);
v_bs_x27_4294_ = lean_array_uset(v_bs_4289_, v_i_4288_, v___x_4293_);
v___x_4295_ = ((size_t)1ULL);
v___x_4296_ = lean_usize_add(v_i_4288_, v___x_4295_);
v___x_4297_ = lean_array_uset(v_bs_x27_4294_, v_i_4288_, v_traces_4292_);
v_i_4288_ = v___x_4296_;
v_bs_4289_ = v___x_4297_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14___boxed(lean_object* v_sz_4299_, lean_object* v_i_4300_, lean_object* v_bs_4301_){
_start:
{
size_t v_sz_boxed_4302_; size_t v_i_boxed_4303_; lean_object* v_res_4304_; 
v_sz_boxed_4302_ = lean_unbox_usize(v_sz_4299_);
lean_dec(v_sz_4299_);
v_i_boxed_4303_ = lean_unbox_usize(v_i_4300_);
lean_dec(v_i_4300_);
v_res_4304_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14(v_sz_boxed_4302_, v_i_boxed_4303_, v_bs_4301_);
return v_res_4304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0(lean_object* v_s_4307_, lean_object* v___y_4308_){
_start:
{
lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; 
v___x_4309_ = l_Lean_Language_Snapshot_transform(v_s_4307_, v___y_4308_);
v___x_4310_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___closed__0));
v___x_4311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4311_, 0, v___x_4309_);
lean_ctor_set(v___x_4311_, 1, v___x_4310_);
return v___x_4311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0___boxed(lean_object* v_s_4312_, lean_object* v___y_4313_){
_start:
{
lean_object* v_res_4314_; 
v_res_4314_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___lam__0(v_s_4312_, v___y_4313_);
lean_dec_ref(v___y_4313_);
return v_res_4314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4(lean_object* v_t_4316_, lean_object* v_a_4317_){
_start:
{
lean_object* v___f_4318_; lean_object* v___x_4319_; 
v___f_4318_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___closed__0));
v___x_4319_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_4316_, v___f_4318_, v_a_4317_);
return v___x_4319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4___boxed(lean_object* v_t_4320_, lean_object* v_a_4321_){
_start:
{
lean_object* v_res_4322_; 
v_res_4322_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4(v_t_4320_, v_a_4321_);
lean_dec_ref(v_a_4321_);
return v_res_4322_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7(lean_object* v_t_4324_, lean_object* v_a_4325_){
_start:
{
lean_object* v___x_4326_; lean_object* v___x_4327_; 
v___x_4326_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7___closed__0));
v___x_4327_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_4324_, v___x_4326_, v_a_4325_);
return v___x_4327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7___boxed(lean_object* v_t_4328_, lean_object* v_a_4329_){
_start:
{
lean_object* v_res_4330_; 
v_res_4330_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7(v_t_4328_, v_a_4329_);
lean_dec_ref(v_a_4329_);
return v_res_4330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___lam__0(lean_object* v_s_4331_, lean_object* v___y_4332_){
_start:
{
lean_object* v_toSnapshot_4333_; lean_object* v_metaSnap_4334_; lean_object* v_result_x3f_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___y_4339_; 
v_toSnapshot_4333_ = lean_ctor_get(v_s_4331_, 0);
lean_inc_ref(v_toSnapshot_4333_);
v_metaSnap_4334_ = lean_ctor_get(v_s_4331_, 1);
lean_inc_ref(v_metaSnap_4334_);
v_result_x3f_4335_ = lean_ctor_get(v_s_4331_, 2);
lean_inc(v_result_x3f_4335_);
lean_dec_ref(v_s_4331_);
v___x_4336_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_4333_, v___y_4332_);
v___x_4337_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4(v_metaSnap_4334_, v___y_4332_);
if (lean_obj_tag(v_result_x3f_4335_) == 0)
{
lean_object* v___x_4345_; 
v___x_4345_ = lean_box(0);
v___y_4339_ = v___x_4345_;
goto v___jp_4338_;
}
else
{
lean_object* v_val_4346_; lean_object* v___x_4348_; uint8_t v_isShared_4349_; uint8_t v_isSharedCheck_4355_; 
v_val_4346_ = lean_ctor_get(v_result_x3f_4335_, 0);
v_isSharedCheck_4355_ = !lean_is_exclusive(v_result_x3f_4335_);
if (v_isSharedCheck_4355_ == 0)
{
v___x_4348_ = v_result_x3f_4335_;
v_isShared_4349_ = v_isSharedCheck_4355_;
goto v_resetjp_4347_;
}
else
{
lean_inc(v_val_4346_);
lean_dec(v_result_x3f_4335_);
v___x_4348_ = lean_box(0);
v_isShared_4349_ = v_isSharedCheck_4355_;
goto v_resetjp_4347_;
}
v_resetjp_4347_:
{
lean_object* v_firstCmdSnap_4350_; lean_object* v___x_4351_; lean_object* v___x_4353_; 
v_firstCmdSnap_4350_ = lean_ctor_get(v_val_4346_, 1);
lean_inc_ref(v_firstCmdSnap_4350_);
lean_dec(v_val_4346_);
v___x_4351_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5_spec__7(v_firstCmdSnap_4350_, v___y_4332_);
if (v_isShared_4349_ == 0)
{
lean_ctor_set(v___x_4348_, 0, v___x_4351_);
v___x_4353_ = v___x_4348_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v___x_4351_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
v___y_4339_ = v___x_4353_;
goto v___jp_4338_;
}
}
}
v___jp_4338_:
{
lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; 
v___x_4340_ = lean_unsigned_to_nat(1u);
v___x_4341_ = lean_mk_empty_array_with_capacity(v___x_4340_);
v___x_4342_ = lean_array_push(v___x_4341_, v___x_4337_);
v___x_4343_ = l_Lean_Language_Lean_pushOpt___redArg(v___y_4339_, v___x_4342_);
v___x_4344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4344_, 0, v___x_4336_);
lean_ctor_set(v___x_4344_, 1, v___x_4343_);
return v___x_4344_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___lam__0___boxed(lean_object* v_s_4356_, lean_object* v___y_4357_){
_start:
{
lean_object* v_res_4358_; 
v_res_4358_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___lam__0(v_s_4356_, v___y_4357_);
lean_dec_ref(v___y_4357_);
return v_res_4358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5(lean_object* v_t_4360_, lean_object* v_a_4361_){
_start:
{
lean_object* v___f_4362_; lean_object* v___x_4363_; 
v___f_4362_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___closed__0));
v___x_4363_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_4360_, v___f_4362_, v_a_4361_);
return v___x_4363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5___boxed(lean_object* v_t_4364_, lean_object* v_a_4365_){
_start:
{
lean_object* v_res_4366_; 
v_res_4366_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5(v_t_4364_, v_a_4365_);
lean_dec_ref(v_a_4365_);
return v_res_4366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3(lean_object* v_a_4367_){
_start:
{
lean_object* v_toSnapshot_4368_; lean_object* v_metaSnap_4369_; lean_object* v_result_x3f_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___y_4375_; 
v_toSnapshot_4368_ = lean_ctor_get(v_a_4367_, 0);
lean_inc_ref(v_toSnapshot_4368_);
v_metaSnap_4369_ = lean_ctor_get(v_a_4367_, 1);
lean_inc_ref(v_metaSnap_4369_);
v_result_x3f_4370_ = lean_ctor_get(v_a_4367_, 4);
lean_inc(v_result_x3f_4370_);
lean_dec_ref(v_a_4367_);
v___x_4371_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_4372_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_4368_, v___x_4371_);
v___x_4373_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__4(v_metaSnap_4369_, v___x_4371_);
if (lean_obj_tag(v_result_x3f_4370_) == 0)
{
lean_object* v___x_4381_; 
v___x_4381_ = lean_box(0);
v___y_4375_ = v___x_4381_;
goto v___jp_4374_;
}
else
{
lean_object* v_val_4382_; lean_object* v___x_4384_; uint8_t v_isShared_4385_; uint8_t v_isSharedCheck_4391_; 
v_val_4382_ = lean_ctor_get(v_result_x3f_4370_, 0);
v_isSharedCheck_4391_ = !lean_is_exclusive(v_result_x3f_4370_);
if (v_isSharedCheck_4391_ == 0)
{
v___x_4384_ = v_result_x3f_4370_;
v_isShared_4385_ = v_isSharedCheck_4391_;
goto v_resetjp_4383_;
}
else
{
lean_inc(v_val_4382_);
lean_dec(v_result_x3f_4370_);
v___x_4384_ = lean_box(0);
v_isShared_4385_ = v_isSharedCheck_4391_;
goto v_resetjp_4383_;
}
v_resetjp_4383_:
{
lean_object* v_processedSnap_4386_; lean_object* v___x_4387_; lean_object* v___x_4389_; 
v_processedSnap_4386_ = lean_ctor_get(v_val_4382_, 1);
lean_inc_ref(v_processedSnap_4386_);
lean_dec(v_val_4382_);
v___x_4387_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3_spec__5(v_processedSnap_4386_, v___x_4371_);
if (v_isShared_4385_ == 0)
{
lean_ctor_set(v___x_4384_, 0, v___x_4387_);
v___x_4389_ = v___x_4384_;
goto v_reusejp_4388_;
}
else
{
lean_object* v_reuseFailAlloc_4390_; 
v_reuseFailAlloc_4390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4390_, 0, v___x_4387_);
v___x_4389_ = v_reuseFailAlloc_4390_;
goto v_reusejp_4388_;
}
v_reusejp_4388_:
{
v___y_4375_ = v___x_4389_;
goto v___jp_4374_;
}
}
}
v___jp_4374_:
{
lean_object* v___x_4376_; lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; lean_object* v___x_4380_; 
v___x_4376_ = lean_unsigned_to_nat(1u);
v___x_4377_ = lean_mk_empty_array_with_capacity(v___x_4376_);
v___x_4378_ = lean_array_push(v___x_4377_, v___x_4373_);
v___x_4379_ = l_Lean_Language_Lean_pushOpt___redArg(v___y_4375_, v___x_4378_);
v___x_4380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4380_, 0, v___x_4372_);
lean_ctor_set(v___x_4380_, 1, v___x_4379_);
return v___x_4380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1(lean_object* v_opts_4392_, lean_object* v_opt_4393_, uint8_t v_val_4394_){
_start:
{
lean_object* v_name_4395_; lean_object* v_map_4396_; uint8_t v___x_4397_; 
v_name_4395_ = lean_ctor_get(v_opt_4393_, 0);
v_map_4396_ = lean_ctor_get(v_opts_4392_, 0);
v___x_4397_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_name_4395_, v_map_4396_);
if (v___x_4397_ == 0)
{
lean_object* v___x_4398_; 
v___x_4398_ = l_Lean_Option_set___at___00Lean_Environment_realizeConst_spec__0(v_opts_4392_, v_opt_4393_, v_val_4394_);
return v___x_4398_;
}
else
{
lean_dec_ref(v_opt_4393_);
return v_opts_4392_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1___boxed(lean_object* v_opts_4399_, lean_object* v_opt_4400_, lean_object* v_val_4401_){
_start:
{
uint8_t v_val_boxed_4402_; lean_object* v_res_4403_; 
v_val_boxed_4402_ = lean_unbox(v_val_4401_);
v_res_4403_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1(v_opts_4399_, v_opt_4400_, v_val_boxed_4402_);
return v_res_4403_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0(lean_object* v_x1_4404_, lean_object* v_x2_4405_){
_start:
{
lean_object* v_idx_4406_; lean_object* v_idx_4407_; uint8_t v___x_4408_; 
v_idx_4406_ = lean_ctor_get(v_x1_4404_, 0);
v_idx_4407_ = lean_ctor_get(v_x2_4405_, 0);
v___x_4408_ = lean_nat_dec_lt(v_idx_4406_, v_idx_4407_);
return v___x_4408_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0___boxed(lean_object* v_x1_4409_, lean_object* v_x2_4410_){
_start:
{
uint8_t v_res_4411_; lean_object* v_r_4412_; 
v_res_4411_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0(v_x1_4409_, v_x2_4410_);
lean_dec_ref(v_x2_4410_);
lean_dec_ref(v_x1_4409_);
v_r_4412_ = lean_box(v_res_4411_);
return v_r_4412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg(lean_object* v_hi_4413_, lean_object* v_pivot_4414_, lean_object* v_as_4415_, lean_object* v_i_4416_, lean_object* v_k_4417_){
_start:
{
uint8_t v___x_4418_; 
v___x_4418_ = lean_nat_dec_lt(v_k_4417_, v_hi_4413_);
if (v___x_4418_ == 0)
{
lean_object* v___x_4419_; lean_object* v___x_4420_; 
lean_dec(v_k_4417_);
v___x_4419_ = lean_array_fswap(v_as_4415_, v_i_4416_, v_hi_4413_);
v___x_4420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4420_, 0, v_i_4416_);
lean_ctor_set(v___x_4420_, 1, v___x_4419_);
return v___x_4420_;
}
else
{
lean_object* v___x_4421_; lean_object* v_idx_4422_; lean_object* v_idx_4423_; uint8_t v___x_4424_; 
v___x_4421_ = lean_array_fget_borrowed(v_as_4415_, v_k_4417_);
v_idx_4422_ = lean_ctor_get(v___x_4421_, 0);
v_idx_4423_ = lean_ctor_get(v_pivot_4414_, 0);
v___x_4424_ = lean_nat_dec_lt(v_idx_4422_, v_idx_4423_);
if (v___x_4424_ == 0)
{
lean_object* v___x_4425_; lean_object* v___x_4426_; 
v___x_4425_ = lean_unsigned_to_nat(1u);
v___x_4426_ = lean_nat_add(v_k_4417_, v___x_4425_);
lean_dec(v_k_4417_);
v_k_4417_ = v___x_4426_;
goto _start;
}
else
{
lean_object* v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; lean_object* v___x_4431_; 
v___x_4428_ = lean_array_fswap(v_as_4415_, v_i_4416_, v_k_4417_);
v___x_4429_ = lean_unsigned_to_nat(1u);
v___x_4430_ = lean_nat_add(v_i_4416_, v___x_4429_);
lean_dec(v_i_4416_);
v___x_4431_ = lean_nat_add(v_k_4417_, v___x_4429_);
lean_dec(v_k_4417_);
v_as_4415_ = v___x_4428_;
v_i_4416_ = v___x_4430_;
v_k_4417_ = v___x_4431_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg___boxed(lean_object* v_hi_4433_, lean_object* v_pivot_4434_, lean_object* v_as_4435_, lean_object* v_i_4436_, lean_object* v_k_4437_){
_start:
{
lean_object* v_res_4438_; 
v_res_4438_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg(v_hi_4433_, v_pivot_4434_, v_as_4435_, v_i_4436_, v_k_4437_);
lean_dec_ref(v_pivot_4434_);
lean_dec(v_hi_4433_);
return v_res_4438_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg(lean_object* v_n_4439_, lean_object* v_as_4440_, lean_object* v_lo_4441_, lean_object* v_hi_4442_){
_start:
{
lean_object* v___y_4444_; uint8_t v___x_4454_; 
v___x_4454_ = lean_nat_dec_lt(v_lo_4441_, v_hi_4442_);
if (v___x_4454_ == 0)
{
lean_dec(v_lo_4441_);
return v_as_4440_;
}
else
{
lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v_mid_4457_; lean_object* v___y_4459_; lean_object* v___y_4465_; lean_object* v___x_4470_; lean_object* v___x_4471_; uint8_t v___x_4472_; 
v___x_4455_ = lean_nat_add(v_lo_4441_, v_hi_4442_);
v___x_4456_ = lean_unsigned_to_nat(1u);
v_mid_4457_ = lean_nat_shiftr(v___x_4455_, v___x_4456_);
lean_dec(v___x_4455_);
v___x_4470_ = lean_array_fget_borrowed(v_as_4440_, v_mid_4457_);
v___x_4471_ = lean_array_fget_borrowed(v_as_4440_, v_lo_4441_);
v___x_4472_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0(v___x_4470_, v___x_4471_);
if (v___x_4472_ == 0)
{
v___y_4465_ = v_as_4440_;
goto v___jp_4464_;
}
else
{
lean_object* v___x_4473_; 
v___x_4473_ = lean_array_fswap(v_as_4440_, v_lo_4441_, v_mid_4457_);
v___y_4465_ = v___x_4473_;
goto v___jp_4464_;
}
v___jp_4458_:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; uint8_t v___x_4462_; 
v___x_4460_ = lean_array_fget_borrowed(v___y_4459_, v_mid_4457_);
v___x_4461_ = lean_array_fget_borrowed(v___y_4459_, v_hi_4442_);
v___x_4462_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0(v___x_4460_, v___x_4461_);
if (v___x_4462_ == 0)
{
lean_dec(v_mid_4457_);
v___y_4444_ = v___y_4459_;
goto v___jp_4443_;
}
else
{
lean_object* v___x_4463_; 
v___x_4463_ = lean_array_fswap(v___y_4459_, v_mid_4457_, v_hi_4442_);
lean_dec(v_mid_4457_);
v___y_4444_ = v___x_4463_;
goto v___jp_4443_;
}
}
v___jp_4464_:
{
lean_object* v___x_4466_; lean_object* v___x_4467_; uint8_t v___x_4468_; 
v___x_4466_ = lean_array_fget_borrowed(v___y_4465_, v_hi_4442_);
v___x_4467_ = lean_array_fget_borrowed(v___y_4465_, v_lo_4441_);
v___x_4468_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___lam__0(v___x_4466_, v___x_4467_);
if (v___x_4468_ == 0)
{
v___y_4459_ = v___y_4465_;
goto v___jp_4458_;
}
else
{
lean_object* v___x_4469_; 
v___x_4469_ = lean_array_fswap(v___y_4465_, v_lo_4441_, v_hi_4442_);
v___y_4459_ = v___x_4469_;
goto v___jp_4458_;
}
}
}
v___jp_4443_:
{
lean_object* v_pivot_4445_; lean_object* v___x_4446_; lean_object* v_fst_4447_; lean_object* v_snd_4448_; uint8_t v___x_4449_; 
v_pivot_4445_ = lean_array_fget(v___y_4444_, v_hi_4442_);
lean_inc_n(v_lo_4441_, 2);
v___x_4446_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg(v_hi_4442_, v_pivot_4445_, v___y_4444_, v_lo_4441_, v_lo_4441_);
lean_dec(v_pivot_4445_);
v_fst_4447_ = lean_ctor_get(v___x_4446_, 0);
lean_inc(v_fst_4447_);
v_snd_4448_ = lean_ctor_get(v___x_4446_, 1);
lean_inc(v_snd_4448_);
lean_dec_ref(v___x_4446_);
v___x_4449_ = lean_nat_dec_le(v_hi_4442_, v_fst_4447_);
if (v___x_4449_ == 0)
{
lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; 
v___x_4450_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg(v_n_4439_, v_snd_4448_, v_lo_4441_, v_fst_4447_);
v___x_4451_ = lean_unsigned_to_nat(1u);
v___x_4452_ = lean_nat_add(v_fst_4447_, v___x_4451_);
lean_dec(v_fst_4447_);
v_as_4440_ = v___x_4450_;
v_lo_4441_ = v___x_4452_;
goto _start;
}
else
{
lean_dec(v_fst_4447_);
lean_dec(v_lo_4441_);
return v_snd_4448_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg___boxed(lean_object* v_n_4474_, lean_object* v_as_4475_, lean_object* v_lo_4476_, lean_object* v_hi_4477_){
_start:
{
lean_object* v_res_4478_; 
v_res_4478_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg(v_n_4474_, v_as_4475_, v_lo_4476_, v_hi_4477_);
lean_dec(v_hi_4477_);
lean_dec(v_n_4474_);
return v_res_4478_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__20(lean_object* v_as_4479_, size_t v_i_4480_, size_t v_stop_4481_, lean_object* v_b_4482_){
_start:
{
uint8_t v___x_4483_; 
v___x_4483_ = lean_usize_dec_eq(v_i_4480_, v_stop_4481_);
if (v___x_4483_ == 0)
{
lean_object* v___x_4484_; uint8_t v___x_4485_; lean_object* v___x_4486_; lean_object* v___x_4487_; size_t v___x_4488_; size_t v___x_4489_; 
v___x_4484_ = lean_array_uget_borrowed(v_as_4479_, v_i_4480_);
v___x_4485_ = 2;
v___x_4486_ = lean_box(v___x_4485_);
lean_inc(v___x_4484_);
v___x_4487_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_4484_, v___x_4486_, v_b_4482_);
v___x_4488_ = ((size_t)1ULL);
v___x_4489_ = lean_usize_add(v_i_4480_, v___x_4488_);
v_i_4480_ = v___x_4489_;
v_b_4482_ = v___x_4487_;
goto _start;
}
else
{
return v_b_4482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__20___boxed(lean_object* v_as_4491_, lean_object* v_i_4492_, lean_object* v_stop_4493_, lean_object* v_b_4494_){
_start:
{
size_t v_i_boxed_4495_; size_t v_stop_boxed_4496_; lean_object* v_res_4497_; 
v_i_boxed_4495_ = lean_unbox_usize(v_i_4492_);
lean_dec(v_i_4492_);
v_stop_boxed_4496_ = lean_unbox_usize(v_stop_4493_);
lean_dec(v_stop_4493_);
v_res_4497_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__20(v_as_4491_, v_i_boxed_4495_, v_stop_boxed_4496_, v_b_4494_);
lean_dec_ref(v_as_4491_);
return v_res_4497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4___lam__0(lean_object* v_a_4498_, lean_object* v_entries_4499_){
_start:
{
lean_object* v___x_4500_; lean_object* v___x_4501_; 
v___x_4500_ = lean_task_get_own(v_a_4498_);
v___x_4501_ = l_Array_append___redArg(v_entries_4499_, v___x_4500_);
lean_dec(v___x_4500_);
return v___x_4501_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4(lean_object* v_as_4502_, size_t v_sz_4503_, size_t v_i_4504_, lean_object* v_b_4505_){
_start:
{
uint8_t v___x_4507_; 
v___x_4507_ = lean_usize_dec_lt(v_i_4504_, v_sz_4503_);
if (v___x_4507_ == 0)
{
lean_object* v___x_4508_; 
v___x_4508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4508_, 0, v_b_4505_);
return v___x_4508_;
}
else
{
lean_object* v___x_4509_; lean_object* v_toEnvExtension_4510_; lean_object* v_asyncMode_4511_; lean_object* v_a_4512_; lean_object* v___f_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; lean_object* v___x_4516_; size_t v___x_4517_; size_t v___x_4518_; 
v___x_4509_ = l_Lean_Linter_codeQualityLogExt;
v_toEnvExtension_4510_ = lean_ctor_get(v___x_4509_, 0);
v_asyncMode_4511_ = lean_ctor_get(v_toEnvExtension_4510_, 2);
v_a_4512_ = lean_array_uget_borrowed(v_as_4502_, v_i_4504_);
lean_inc(v_a_4512_);
v___f_4513_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4___lam__0), 2, 1);
lean_closure_set(v___f_4513_, 0, v_a_4512_);
v___x_4514_ = lean_box(0);
v___x_4515_ = lean_box(0);
v___x_4516_ = l_Lean_PersistentEnvExtension_modifyState___redArg(v___x_4509_, v_b_4505_, v___f_4513_, v_asyncMode_4511_, v___x_4514_, v___x_4507_, v___x_4515_);
v___x_4517_ = ((size_t)1ULL);
v___x_4518_ = lean_usize_add(v_i_4504_, v___x_4517_);
v_i_4504_ = v___x_4518_;
v_b_4505_ = v___x_4516_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4___boxed(lean_object* v_as_4520_, lean_object* v_sz_4521_, lean_object* v_i_4522_, lean_object* v_b_4523_, lean_object* v___y_4524_){
_start:
{
size_t v_sz_boxed_4525_; size_t v_i_boxed_4526_; lean_object* v_res_4527_; 
v_sz_boxed_4525_ = lean_unbox_usize(v_sz_4521_);
lean_dec(v_sz_4521_);
v_i_boxed_4526_ = lean_unbox_usize(v_i_4522_);
lean_dec(v_i_4522_);
v_res_4527_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4(v_as_4520_, v_sz_boxed_4525_, v_i_boxed_4526_, v_b_4523_);
lean_dec_ref(v_as_4520_);
return v_res_4527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__18(lean_object* v_as_4528_, size_t v_i_4529_, size_t v_stop_4530_, lean_object* v_b_4531_){
_start:
{
lean_object* v___y_4533_; uint8_t v___x_4537_; 
v___x_4537_ = lean_usize_dec_eq(v_i_4529_, v_stop_4530_);
if (v___x_4537_ == 0)
{
lean_object* v___x_4538_; lean_object* v_infoTree_x3f_4539_; 
v___x_4538_ = lean_array_uget_borrowed(v_as_4528_, v_i_4529_);
v_infoTree_x3f_4539_ = lean_ctor_get(v___x_4538_, 2);
if (lean_obj_tag(v_infoTree_x3f_4539_) == 1)
{
lean_object* v_val_4540_; lean_object* v___x_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; lean_object* v___x_4544_; 
v_val_4540_ = lean_ctor_get(v_infoTree_x3f_4539_, 0);
v___x_4541_ = lean_unsigned_to_nat(1u);
v___x_4542_ = lean_mk_empty_array_with_capacity(v___x_4541_);
lean_inc(v_val_4540_);
v___x_4543_ = lean_array_push(v___x_4542_, v_val_4540_);
v___x_4544_ = l_Array_append___redArg(v_b_4531_, v___x_4543_);
lean_dec_ref(v___x_4543_);
v___y_4533_ = v___x_4544_;
goto v___jp_4532_;
}
else
{
lean_object* v___x_4545_; lean_object* v___x_4546_; 
v___x_4545_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0));
v___x_4546_ = l_Array_append___redArg(v_b_4531_, v___x_4545_);
v___y_4533_ = v___x_4546_;
goto v___jp_4532_;
}
}
else
{
return v_b_4531_;
}
v___jp_4532_:
{
size_t v___x_4534_; size_t v___x_4535_; 
v___x_4534_ = ((size_t)1ULL);
v___x_4535_ = lean_usize_add(v_i_4529_, v___x_4534_);
v_i_4529_ = v___x_4535_;
v_b_4531_ = v___y_4533_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__18___boxed(lean_object* v_as_4547_, lean_object* v_i_4548_, lean_object* v_stop_4549_, lean_object* v_b_4550_){
_start:
{
size_t v_i_boxed_4551_; size_t v_stop_boxed_4552_; lean_object* v_res_4553_; 
v_i_boxed_4551_ = lean_unbox_usize(v_i_4548_);
lean_dec(v_i_4548_);
v_stop_boxed_4552_ = lean_unbox_usize(v_stop_4549_);
lean_dec(v_stop_4549_);
v_res_4553_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__18(v_as_4547_, v_i_boxed_4551_, v_stop_boxed_4552_, v_b_4550_);
lean_dec_ref(v_as_4547_);
return v_res_4553_;
}
}
static double _init_l_Lean_Elab_runFrontend___closed__6(void){
_start:
{
lean_object* v___x_4560_; double v___x_4561_; 
v___x_4560_ = lean_unsigned_to_nat(1000000000u);
v___x_4561_ = lean_float_of_nat(v___x_4560_);
return v___x_4561_;
}
}
static lean_object* _init_l_Lean_Elab_runFrontend___closed__11(void){
_start:
{
lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; 
v___x_4569_ = lean_unsigned_to_nat(32u);
v___x_4570_ = lean_mk_empty_array_with_capacity(v___x_4569_);
v___x_4571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4571_, 0, v___x_4570_);
return v___x_4571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend(lean_object* v_input_4578_, lean_object* v_opts_4579_, lean_object* v_fileName_4580_, lean_object* v_mainModuleName_4581_, uint32_t v_trustLevel_4582_, lean_object* v_oleanFileName_x3f_4583_, lean_object* v_ileanFileName_x3f_4584_, uint8_t v_jsonOutput_4585_, lean_object* v_errorOnKinds_4586_, lean_object* v_plugins_4587_, uint8_t v_printStats_4588_, lean_object* v_setup_x3f_4589_, lean_object* v_incrSaveFileName_x3f_4590_, lean_object* v_incrLoadFileName_x3f_4591_, lean_object* v_incrHeaderSaveFileName_x3f_4592_, lean_object* v_qtraceFileName_x3f_4593_, lean_object* v_qcontribFileName_x3f_4594_, lean_object* v_qkeysFileName_x3f_4595_, lean_object* v_qtimesFileName_x3f_4596_, lean_object* v_qtraceIdentity_x3f_4597_, lean_object* v_codegen_4598_, lean_object* v_toolchainLibDir_x3f_4599_){
_start:
{
lean_object* v___y_4602_; lean_object* v___y_4603_; lean_object* v___f_4607_; lean_object* v___f_4608_; lean_object* v___f_4609_; lean_object* v___f_4610_; lean_object* v___f_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___y_4615_; lean_object* v___y_4616_; uint8_t v___y_4617_; uint8_t v___y_4618_; lean_object* v___y_4619_; uint32_t v___y_4620_; size_t v___y_4621_; lean_object* v___y_4622_; lean_object* v___y_4623_; lean_object* v___y_4624_; lean_object* v___y_4625_; uint8_t v___y_4626_; uint8_t v___y_4627_; lean_object* v___y_4628_; lean_object* v___y_4629_; lean_object* v___y_4630_; lean_object* v___y_4631_; lean_object* v___y_4632_; lean_object* v___y_4669_; uint8_t v___y_4670_; lean_object* v___y_4671_; uint8_t v___y_4672_; uint32_t v___y_4673_; lean_object* v___y_4674_; lean_object* v___y_4675_; size_t v___y_4676_; lean_object* v___y_4677_; lean_object* v___y_4678_; lean_object* v___y_4679_; uint8_t v___y_4680_; uint8_t v___y_4681_; lean_object* v___y_4682_; lean_object* v___y_4683_; lean_object* v___y_4684_; lean_object* v___y_4685_; lean_object* v___y_4686_; lean_object* v___y_4687_; lean_object* v___y_4696_; lean_object* v___y_4697_; uint8_t v___y_4698_; uint8_t v___y_4699_; lean_object* v___y_4700_; uint32_t v___y_4701_; size_t v___y_4702_; lean_object* v___y_4703_; lean_object* v___y_4704_; lean_object* v___y_4705_; lean_object* v___y_4706_; uint8_t v___y_4707_; uint8_t v___y_4708_; lean_object* v___y_4709_; lean_object* v___y_4710_; lean_object* v___y_4711_; lean_object* v___y_4712_; lean_object* v___y_4713_; lean_object* v___y_4714_; lean_object* v___y_4715_; lean_object* v___y_4716_; lean_object* v___x_4730_; double v___x_4731_; double v___x_4732_; double v___x_4733_; lean_object* v___y_4735_; uint8_t v___y_4736_; size_t v___y_4737_; lean_object* v___y_4738_; lean_object* v___y_4739_; lean_object* v___y_4740_; uint8_t v___y_4741_; lean_object* v___y_4742_; uint8_t v___y_4743_; lean_object* v___y_4744_; uint32_t v___y_4745_; lean_object* v___y_4746_; lean_object* v___y_4747_; lean_object* v___y_4748_; lean_object* v___y_4749_; size_t v___y_4750_; lean_object* v___y_4751_; uint8_t v___y_4752_; lean_object* v___y_4753_; lean_object* v___y_4754_; lean_object* v___y_4755_; uint8_t v___y_4756_; lean_object* v___y_4757_; lean_object* v___y_4758_; lean_object* v___y_4759_; uint8_t v___y_4823_; lean_object* v___y_4824_; uint8_t v___y_4825_; uint32_t v___y_4826_; lean_object* v___y_4827_; lean_object* v___y_4828_; size_t v___y_4829_; lean_object* v___y_4830_; lean_object* v___y_4831_; uint8_t v___y_4832_; uint8_t v___y_4833_; lean_object* v___y_4834_; lean_object* v___y_4835_; lean_object* v___y_4836_; size_t v___y_4837_; lean_object* v___y_4838_; uint8_t v___y_4839_; lean_object* v___y_4840_; lean_object* v___y_4841_; lean_object* v___y_4842_; uint8_t v___y_4843_; lean_object* v___y_4844_; lean_object* v_fst_4845_; lean_object* v_fst_4846_; lean_object* v_snd_4847_; uint8_t v___y_4870_; size_t v___y_4871_; lean_object* v___y_4872_; uint8_t v___y_4873_; lean_object* v___y_4874_; lean_object* v___y_4875_; uint8_t v___y_4876_; lean_object* v___y_4877_; uint32_t v___y_4878_; size_t v___y_4879_; uint8_t v___y_4880_; lean_object* v___y_4881_; lean_object* v___y_4882_; lean_object* v___y_4883_; lean_object* v___y_4884_; lean_object* v___y_4885_; uint8_t v___y_4886_; lean_object* v___y_4887_; lean_object* v___y_4888_; lean_object* v___y_4889_; lean_object* v___y_4890_; uint8_t v___y_4891_; lean_object* v___y_4892_; uint8_t v___y_4893_; lean_object* v___y_4894_; lean_object* v___y_4895_; lean_object* v_usage_x3f_4896_; lean_object* v___y_4921_; uint8_t v___y_4922_; uint8_t v___y_4923_; lean_object* v___y_4924_; uint32_t v___y_4925_; lean_object* v___y_4926_; size_t v___y_4927_; lean_object* v___y_4928_; uint8_t v___y_4929_; lean_object* v___y_4930_; lean_object* v___y_4931_; lean_object* v___y_4932_; lean_object* v___y_4933_; size_t v___y_4934_; lean_object* v___y_4935_; uint8_t v___y_4936_; lean_object* v___y_4937_; lean_object* v___y_4938_; uint8_t v___y_4939_; lean_object* v___y_4940_; uint8_t v___y_4941_; lean_object* v___y_4942_; lean_object* v___y_4943_; lean_object* v___y_4944_; lean_object* v___y_4945_; lean_object* v___y_4946_; lean_object* v___y_4947_; uint8_t v___y_5015_; uint8_t v___y_5016_; uint32_t v___y_5017_; lean_object* v___y_5018_; lean_object* v___y_5019_; size_t v___y_5020_; lean_object* v___y_5021_; uint8_t v___y_5022_; lean_object* v___y_5023_; lean_object* v___y_5024_; size_t v___y_5025_; lean_object* v___y_5026_; uint8_t v___y_5027_; uint8_t v___y_5028_; lean_object* v___y_5029_; lean_object* v___y_5030_; uint8_t v___y_5031_; lean_object* v___y_5032_; lean_object* v___y_5033_; uint8_t v___y_5034_; uint32_t v___y_5035_; lean_object* v___y_5036_; lean_object* v___y_5037_; lean_object* v___y_5038_; lean_object* v___y_5039_; lean_object* v___y_5040_; lean_object* v___y_5041_; uint8_t v___y_5050_; uint8_t v___y_5051_; lean_object* v___y_5052_; uint32_t v___y_5053_; size_t v___y_5054_; lean_object* v___y_5055_; uint8_t v___y_5056_; lean_object* v___y_5057_; lean_object* v___y_5058_; lean_object* v___y_5059_; size_t v___y_5060_; lean_object* v___y_5061_; uint8_t v___y_5062_; uint8_t v___y_5063_; lean_object* v___y_5064_; lean_object* v___y_5065_; lean_object* v___y_5066_; uint8_t v___y_5067_; lean_object* v___y_5068_; lean_object* v___y_5069_; lean_object* v___y_5070_; uint8_t v___y_5071_; lean_object* v___y_5072_; lean_object* v___y_5073_; uint32_t v___y_5074_; lean_object* v___y_5075_; lean_object* v___y_5076_; lean_object* v___y_5077_; lean_object* v___y_5078_; lean_object* v___y_5079_; lean_object* v___y_5082_; uint8_t v___y_5083_; uint8_t v___y_5084_; size_t v___y_5085_; lean_object* v___y_5086_; lean_object* v___y_5087_; lean_object* v___y_5088_; lean_object* v___y_5089_; uint8_t v___y_5090_; uint8_t v___y_5091_; uint32_t v___y_5092_; lean_object* v___y_5093_; lean_object* v___y_5094_; lean_object* v___y_5095_; uint8_t v___y_5096_; lean_object* v___y_5097_; lean_object* v___y_5098_; uint32_t v___y_5099_; uint8_t v___y_5100_; lean_object* v___y_5101_; uint8_t v___y_5102_; lean_object* v___y_5103_; lean_object* v___y_5104_; size_t v___y_5105_; lean_object* v___y_5106_; lean_object* v___y_5107_; lean_object* v___y_5108_; lean_object* v___y_5109_; lean_object* v___y_5110_; lean_object* v___y_5111_; uint8_t v___y_5114_; lean_object* v___y_5115_; uint32_t v___y_5116_; size_t v___y_5117_; lean_object* v___y_5118_; uint8_t v___y_5119_; lean_object* v___y_5120_; lean_object* v___y_5121_; lean_object* v___y_5122_; size_t v___y_5123_; lean_object* v___y_5124_; uint8_t v___y_5125_; uint8_t v___y_5126_; lean_object* v___y_5127_; lean_object* v___y_5128_; uint8_t v___y_5129_; lean_object* v___y_5130_; lean_object* v___y_5131_; uint8_t v___y_5132_; lean_object* v___y_5133_; lean_object* v___y_5134_; uint32_t v___y_5135_; lean_object* v___y_5136_; lean_object* v___y_5137_; lean_object* v___y_5138_; lean_object* v___y_5139_; uint8_t v___y_5140_; uint8_t v___y_5148_; uint32_t v___y_5149_; lean_object* v___y_5150_; lean_object* v___y_5151_; size_t v___y_5152_; lean_object* v___y_5153_; uint8_t v___y_5154_; lean_object* v___y_5155_; lean_object* v___y_5156_; size_t v___y_5157_; lean_object* v___y_5158_; uint8_t v___y_5159_; uint8_t v___y_5160_; lean_object* v___y_5161_; lean_object* v___y_5162_; uint8_t v___y_5163_; lean_object* v___y_5164_; lean_object* v___y_5165_; uint8_t v___y_5166_; uint32_t v___y_5167_; lean_object* v___y_5168_; lean_object* v___y_5169_; lean_object* v___y_5170_; lean_object* v___y_5171_; lean_object* v___y_5172_; lean_object* v___y_5173_; uint8_t v___y_5177_; lean_object* v___y_5178_; uint32_t v___y_5179_; size_t v___y_5180_; lean_object* v___y_5181_; uint8_t v___y_5182_; lean_object* v___y_5183_; lean_object* v___y_5184_; size_t v___y_5185_; lean_object* v___y_5186_; uint8_t v___y_5187_; lean_object* v___y_5188_; uint8_t v___y_5189_; lean_object* v___y_5190_; uint8_t v___y_5191_; lean_object* v___y_5192_; lean_object* v___y_5193_; uint8_t v___y_5194_; uint32_t v___y_5195_; lean_object* v___y_5196_; lean_object* v___y_5197_; lean_object* v___y_5198_; lean_object* v___y_5199_; uint8_t v___y_5207_; uint32_t v___y_5208_; lean_object* v___y_5209_; lean_object* v___y_5210_; size_t v___y_5211_; lean_object* v___y_5212_; uint8_t v___y_5213_; size_t v___y_5214_; lean_object* v___y_5215_; uint8_t v___y_5216_; lean_object* v___y_5217_; uint8_t v___y_5218_; lean_object* v___y_5219_; uint8_t v___y_5220_; lean_object* v___y_5221_; lean_object* v___y_5222_; uint8_t v___y_5223_; uint32_t v___y_5224_; lean_object* v___y_5225_; lean_object* v___y_5226_; lean_object* v___y_5227_; lean_object* v___y_5228_; uint8_t v___y_5235_; lean_object* v___y_5236_; uint32_t v___y_5237_; size_t v___y_5238_; lean_object* v___y_5239_; uint8_t v___y_5240_; lean_object* v___y_5241_; size_t v___y_5242_; lean_object* v___y_5243_; uint8_t v___y_5244_; lean_object* v___y_5245_; uint8_t v___y_5246_; lean_object* v___y_5247_; uint8_t v___y_5248_; lean_object* v___y_5249_; lean_object* v___y_5250_; uint8_t v___y_5251_; uint32_t v___y_5252_; lean_object* v___y_5253_; lean_object* v___y_5254_; lean_object* v___y_5255_; lean_object* v___y_5256_; lean_object* v___y_5267_; lean_object* v___y_5268_; uint8_t v___y_5269_; lean_object* v___y_5270_; lean_object* v___y_5271_; size_t v___y_5272_; lean_object* v___y_5273_; uint8_t v___y_5274_; lean_object* v___y_5275_; uint32_t v___y_5276_; lean_object* v___y_5277_; lean_object* v___y_5278_; uint8_t v___y_5279_; uint8_t v___y_5280_; uint32_t v___y_5281_; lean_object* v___y_5282_; uint8_t v___y_5283_; uint8_t v___y_5284_; lean_object* v___y_5285_; lean_object* v___y_5286_; lean_object* v___y_5287_; uint8_t v___y_5300_; lean_object* v___y_5301_; uint32_t v___y_5302_; lean_object* v___y_5303_; uint8_t v___y_5304_; uint8_t v___y_5305_; lean_object* v___y_5306_; lean_object* v___y_5307_; uint8_t v___y_5308_; lean_object* v___y_5309_; uint8_t v___y_5310_; uint8_t v___y_5311_; lean_object* v___y_5312_; lean_object* v___y_5313_; uint8_t v___y_5314_; uint32_t v___y_5315_; lean_object* v___y_5316_; lean_object* v___y_5317_; lean_object* v___y_5318_; lean_object* v___y_5319_; lean_object* v___y_5320_; uint8_t v___y_5347_; uint32_t v___y_5348_; lean_object* v___y_5349_; lean_object* v___y_5350_; uint8_t v___y_5351_; uint8_t v___y_5352_; lean_object* v___y_5353_; uint8_t v___y_5354_; uint32_t v___y_5355_; lean_object* v___y_5356_; uint8_t v___y_5357_; uint8_t v___y_5358_; lean_object* v___y_5359_; lean_object* v___y_5360_; lean_object* v___y_5361_; uint8_t v___y_5391_; uint32_t v___y_5392_; uint8_t v___y_5393_; uint8_t v___y_5394_; lean_object* v___y_5395_; uint8_t v___y_5396_; uint32_t v___y_5397_; lean_object* v___y_5398_; uint8_t v___y_5399_; uint8_t v___y_5400_; lean_object* v___y_5401_; lean_object* v___y_5402_; lean_object* v_a_5403_; uint8_t v___y_5414_; uint32_t v___y_5415_; uint8_t v___y_5416_; uint8_t v___y_5417_; lean_object* v___y_5418_; uint8_t v___y_5419_; uint32_t v___y_5420_; lean_object* v___y_5421_; uint8_t v___y_5422_; uint8_t v___y_5423_; lean_object* v___y_5424_; lean_object* v___y_5425_; lean_object* v_a_5426_; uint8_t v___y_5429_; lean_object* v___y_5430_; uint32_t v___y_5431_; uint8_t v___y_5432_; uint8_t v___y_5433_; uint8_t v___y_5434_; uint8_t v___y_5435_; uint32_t v___y_5436_; lean_object* v___y_5437_; lean_object* v___y_5438_; uint8_t v___y_5439_; uint8_t v___y_5477_; uint32_t v___y_5478_; uint8_t v___y_5479_; uint8_t v___y_5480_; uint32_t v___y_5481_; lean_object* v___y_5482_; uint8_t v___y_5483_; uint8_t v___y_5490_; uint32_t v___y_5491_; uint8_t v___y_5492_; uint8_t v___y_5493_; uint8_t v___y_5494_; uint32_t v___y_5495_; lean_object* v___y_5496_; uint8_t v___y_5497_; uint8_t v___y_5500_; uint32_t v___y_5501_; uint8_t v___y_5502_; uint8_t v___y_5503_; uint8_t v___y_5504_; uint32_t v___y_5505_; lean_object* v___y_5506_; uint8_t v___y_5507_; uint8_t v___y_5511_; uint32_t v___y_5512_; uint8_t v___y_5513_; uint8_t v___y_5514_; uint8_t v___y_5515_; uint32_t v___y_5516_; lean_object* v___y_5517_; uint8_t v___y_5518_; uint8_t v___y_5519_; uint8_t v___y_5535_; uint32_t v___y_5536_; uint8_t v___y_5537_; lean_object* v___y_5538_; uint8_t v___y_5539_; uint8_t v___y_5540_; uint32_t v___y_5541_; lean_object* v___y_5542_; uint8_t v___y_5543_; uint8_t v___y_5544_; uint8_t v___y_5545_; lean_object* v___y_5546_; uint8_t v___y_5563_; uint8_t v___y_5564_; uint8_t v___y_5565_; lean_object* v___y_5566_; uint8_t v___y_5567_; uint8_t v___y_5568_; uint8_t v___y_5577_; uint8_t v___y_5578_; uint8_t v___y_5579_; lean_object* v___y_5580_; uint8_t v___y_5581_; uint8_t v___y_5582_; uint8_t v___y_5584_; uint8_t v___y_5585_; lean_object* v___y_5586_; uint8_t v___y_5589_; uint8_t v___y_5590_; 
v___f_4607_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__0));
v___f_4608_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__1));
v___f_4609_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__2));
v___f_4610_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__3));
v___f_4611_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__4));
v___x_4612_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_4613_ = lean_box(0);
v___x_4730_ = lean_io_mono_nanos_now_unobserved();
v___x_4731_ = lean_float_of_nat(v___x_4730_);
v___x_4732_ = lean_float_once(&l_Lean_Elab_runFrontend___closed__6, &l_Lean_Elab_runFrontend___closed__6_once, _init_l_Lean_Elab_runFrontend___closed__6);
v___x_4733_ = lean_float_div(v___x_4731_, v___x_4732_);
if (lean_obj_tag(v_oleanFileName_x3f_4583_) == 0)
{
uint8_t v___x_5595_; 
v___x_5595_ = 0;
v___y_5589_ = v___x_5595_;
v___y_5590_ = v___x_5595_;
goto v___jp_5588_;
}
else
{
uint8_t v___x_5596_; 
v___x_5596_ = 1;
if (lean_obj_tag(v_qtraceFileName_x3f_4593_) == 0)
{
if (lean_obj_tag(v_qkeysFileName_x3f_4595_) == 0)
{
if (lean_obj_tag(v_qcontribFileName_x3f_4594_) == 0)
{
uint8_t v___x_5597_; 
v___x_5597_ = 0;
v___y_5589_ = v___x_5596_;
v___y_5590_ = v___x_5597_;
goto v___jp_5588_;
}
else
{
v___y_5589_ = v___x_5596_;
v___y_5590_ = v___x_5596_;
goto v___jp_5588_;
}
}
else
{
v___y_5589_ = v___x_5596_;
v___y_5590_ = v___x_5596_;
goto v___jp_5588_;
}
}
else
{
v___y_5589_ = v___x_5596_;
v___y_5590_ = v___x_5596_;
goto v___jp_5588_;
}
}
v___jp_4601_:
{
lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; 
v___x_4604_ = lean_runtime_forget(v___y_4603_);
v___x_4605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4605_, 0, v___y_4602_);
v___x_4606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4606_, 0, v___x_4605_);
return v___x_4606_;
}
v___jp_4614_:
{
lean_object* v___x_4633_; 
v___x_4633_ = lean_io_mark_read_record();
if (lean_obj_tag(v___x_4633_) == 0)
{
lean_dec_ref_known(v___x_4633_, 1);
if (v___y_4627_ == 1)
{
if (lean_obj_tag(v_oleanFileName_x3f_4583_) == 1)
{
if (lean_obj_tag(v___y_4629_) == 1)
{
lean_object* v_val_4634_; lean_object* v_val_4635_; lean_object* v_fst_4636_; lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___f_4642_; lean_object* v___x_4643_; lean_object* v___x_4644_; lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; 
v_val_4634_ = lean_ctor_get(v___y_4629_, 0);
lean_inc(v_val_4634_);
lean_dec_ref_known(v___y_4629_, 1);
v_val_4635_ = lean_ctor_get(v_oleanFileName_x3f_4583_, 0);
lean_inc(v_val_4635_);
lean_dec_ref_known(v_oleanFileName_x3f_4583_, 1);
v_fst_4636_ = lean_ctor_get(v_val_4634_, 0);
lean_inc(v_fst_4636_);
lean_dec(v_val_4634_);
v___x_4637_ = lean_box(v___y_4617_);
v___x_4638_ = lean_box(v___y_4618_);
v___x_4639_ = lean_box(v___y_4626_);
v___x_4640_ = lean_box_usize(v___y_4621_);
v___x_4641_ = lean_box_uint32(v___y_4620_);
lean_inc(v_qkeysFileName_x3f_4595_);
lean_inc(v_qtraceFileName_x3f_4593_);
lean_inc(v_qcontribFileName_x3f_4594_);
lean_inc(v_qtimesFileName_x3f_4596_);
v___f_4642_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__6___boxed), 26, 25);
lean_closure_set(v___f_4642_, 0, v_qtimesFileName_x3f_4596_);
lean_closure_set(v___f_4642_, 1, v_qcontribFileName_x3f_4594_);
lean_closure_set(v___f_4642_, 2, v___y_4624_);
lean_closure_set(v___f_4642_, 3, v___y_4615_);
lean_closure_set(v___f_4642_, 4, v_val_4635_);
lean_closure_set(v___f_4642_, 5, v___x_4637_);
lean_closure_set(v___f_4642_, 6, v___y_4622_);
lean_closure_set(v___f_4642_, 7, v___x_4638_);
lean_closure_set(v___f_4642_, 8, v___x_4639_);
lean_closure_set(v___f_4642_, 9, v___x_4640_);
lean_closure_set(v___f_4642_, 10, v_qtraceFileName_x3f_4593_);
lean_closure_set(v___f_4642_, 11, v_setup_x3f_4589_);
lean_closure_set(v___f_4642_, 12, v___y_4616_);
lean_closure_set(v___f_4642_, 13, v___x_4641_);
lean_closure_set(v___f_4642_, 14, v___y_4632_);
lean_closure_set(v___f_4642_, 15, v_qkeysFileName_x3f_4595_);
lean_closure_set(v___f_4642_, 16, v_incrLoadFileName_x3f_4591_);
lean_closure_set(v___f_4642_, 17, v_qtraceIdentity_x3f_4597_);
lean_closure_set(v___f_4642_, 18, v___y_4625_);
lean_closure_set(v___f_4642_, 19, v___f_4609_);
lean_closure_set(v___f_4642_, 20, v_fst_4636_);
lean_closure_set(v___f_4642_, 21, v___x_4613_);
lean_closure_set(v___f_4642_, 22, v___y_4623_);
lean_closure_set(v___f_4642_, 23, v___y_4619_);
lean_closure_set(v___f_4642_, 24, v___f_4610_);
v___x_4643_ = lean_unsigned_to_nat(4u);
v___x_4644_ = lean_mk_empty_array_with_capacity(v___x_4643_);
v___x_4645_ = lean_array_push(v___x_4644_, v_qkeysFileName_x3f_4595_);
v___x_4646_ = lean_array_push(v___x_4645_, v_qtraceFileName_x3f_4593_);
v___x_4647_ = lean_array_push(v___x_4646_, v_qcontribFileName_x3f_4594_);
v___x_4648_ = lean_array_push(v___x_4647_, v_qtimesFileName_x3f_4596_);
v___x_4649_ = lean_array_get_size(v___x_4648_);
v___x_4650_ = l_Array_filterMapM___at___00Lean_Elab_runFrontend_spec__5(v___x_4648_, v___y_4628_, v___x_4649_);
lean_dec(v___y_4628_);
lean_dec_ref(v___x_4648_);
v___x_4651_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_recordsOrNone(v___x_4650_, v___f_4642_);
lean_dec_ref(v___x_4650_);
if (lean_obj_tag(v___x_4651_) == 0)
{
lean_dec_ref_known(v___x_4651_, 1);
v___y_4602_ = v___y_4630_;
v___y_4603_ = v___y_4631_;
goto v___jp_4601_;
}
else
{
lean_object* v_a_4652_; lean_object* v___x_4654_; uint8_t v_isShared_4655_; uint8_t v_isSharedCheck_4659_; 
lean_dec_ref(v___y_4631_);
lean_dec_ref(v___y_4630_);
v_a_4652_ = lean_ctor_get(v___x_4651_, 0);
v_isSharedCheck_4659_ = !lean_is_exclusive(v___x_4651_);
if (v_isSharedCheck_4659_ == 0)
{
v___x_4654_ = v___x_4651_;
v_isShared_4655_ = v_isSharedCheck_4659_;
goto v_resetjp_4653_;
}
else
{
lean_inc(v_a_4652_);
lean_dec(v___x_4651_);
v___x_4654_ = lean_box(0);
v_isShared_4655_ = v_isSharedCheck_4659_;
goto v_resetjp_4653_;
}
v_resetjp_4653_:
{
lean_object* v___x_4657_; 
if (v_isShared_4655_ == 0)
{
v___x_4657_ = v___x_4654_;
goto v_reusejp_4656_;
}
else
{
lean_object* v_reuseFailAlloc_4658_; 
v_reuseFailAlloc_4658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4658_, 0, v_a_4652_);
v___x_4657_ = v_reuseFailAlloc_4658_;
goto v_reusejp_4656_;
}
v_reusejp_4656_:
{
return v___x_4657_;
}
}
}
}
else
{
lean_dec_ref_known(v_oleanFileName_x3f_4583_, 1);
lean_dec_ref(v___y_4632_);
lean_dec(v___y_4629_);
lean_dec(v___y_4628_);
lean_dec(v___y_4625_);
lean_dec(v___y_4624_);
lean_dec_ref(v___y_4623_);
lean_dec(v___y_4622_);
lean_dec_ref(v___y_4619_);
lean_dec_ref(v___y_4616_);
lean_dec_ref(v___y_4615_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
v___y_4602_ = v___y_4630_;
v___y_4603_ = v___y_4631_;
goto v___jp_4601_;
}
}
else
{
lean_dec_ref(v___y_4632_);
lean_dec(v___y_4629_);
lean_dec(v___y_4628_);
lean_dec(v___y_4625_);
lean_dec(v___y_4624_);
lean_dec_ref(v___y_4623_);
lean_dec(v___y_4622_);
lean_dec_ref(v___y_4619_);
lean_dec_ref(v___y_4616_);
lean_dec_ref(v___y_4615_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
v___y_4602_ = v___y_4630_;
v___y_4603_ = v___y_4631_;
goto v___jp_4601_;
}
}
else
{
lean_dec_ref(v___y_4632_);
lean_dec(v___y_4629_);
lean_dec(v___y_4628_);
lean_dec(v___y_4625_);
lean_dec(v___y_4624_);
lean_dec_ref(v___y_4623_);
lean_dec(v___y_4622_);
lean_dec_ref(v___y_4619_);
lean_dec_ref(v___y_4616_);
lean_dec_ref(v___y_4615_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
v___y_4602_ = v___y_4630_;
v___y_4603_ = v___y_4631_;
goto v___jp_4601_;
}
}
else
{
lean_object* v_a_4660_; lean_object* v___x_4662_; uint8_t v_isShared_4663_; uint8_t v_isSharedCheck_4667_; 
lean_dec_ref(v___y_4632_);
lean_dec_ref(v___y_4631_);
lean_dec_ref(v___y_4630_);
lean_dec(v___y_4629_);
lean_dec(v___y_4628_);
lean_dec(v___y_4625_);
lean_dec(v___y_4624_);
lean_dec_ref(v___y_4623_);
lean_dec(v___y_4622_);
lean_dec_ref(v___y_4619_);
lean_dec_ref(v___y_4616_);
lean_dec_ref(v___y_4615_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
v_a_4660_ = lean_ctor_get(v___x_4633_, 0);
v_isSharedCheck_4667_ = !lean_is_exclusive(v___x_4633_);
if (v_isSharedCheck_4667_ == 0)
{
v___x_4662_ = v___x_4633_;
v_isShared_4663_ = v_isSharedCheck_4667_;
goto v_resetjp_4661_;
}
else
{
lean_inc(v_a_4660_);
lean_dec(v___x_4633_);
v___x_4662_ = lean_box(0);
v_isShared_4663_ = v_isSharedCheck_4667_;
goto v_resetjp_4661_;
}
v_resetjp_4661_:
{
lean_object* v___x_4665_; 
if (v_isShared_4663_ == 0)
{
v___x_4665_ = v___x_4662_;
goto v_reusejp_4664_;
}
else
{
lean_object* v_reuseFailAlloc_4666_; 
v_reuseFailAlloc_4666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4666_, 0, v_a_4660_);
v___x_4665_ = v_reuseFailAlloc_4666_;
goto v_reusejp_4664_;
}
v_reusejp_4664_:
{
return v___x_4665_;
}
}
}
}
v___jp_4668_:
{
lean_object* v___x_4688_; lean_object* v___x_4689_; 
v___x_4688_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v___y_4682_);
v___x_4689_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_4688_);
if (lean_obj_tag(v___x_4689_) == 0)
{
v___y_4615_ = v___y_4669_;
v___y_4616_ = v___y_4671_;
v___y_4617_ = v___y_4670_;
v___y_4618_ = v___y_4672_;
v___y_4619_ = v___y_4674_;
v___y_4620_ = v___y_4673_;
v___y_4621_ = v___y_4676_;
v___y_4622_ = v___y_4675_;
v___y_4623_ = v___y_4678_;
v___y_4624_ = v___y_4677_;
v___y_4625_ = v___y_4679_;
v___y_4626_ = v___y_4680_;
v___y_4627_ = v___y_4681_;
v___y_4628_ = v___y_4684_;
v___y_4629_ = v___y_4683_;
v___y_4630_ = v___y_4685_;
v___y_4631_ = v___y_4687_;
v___y_4632_ = v___y_4686_;
goto v___jp_4614_;
}
else
{
lean_object* v_val_4690_; lean_object* v_cmdState_4691_; lean_object* v_scopes_4692_; lean_object* v___x_4693_; lean_object* v_opts_4694_; 
lean_dec_ref(v___y_4686_);
v_val_4690_ = lean_ctor_get(v___x_4689_, 0);
lean_inc(v_val_4690_);
lean_dec_ref_known(v___x_4689_, 1);
v_cmdState_4691_ = lean_ctor_get(v_val_4690_, 0);
lean_inc_ref(v_cmdState_4691_);
lean_dec(v_val_4690_);
v_scopes_4692_ = lean_ctor_get(v_cmdState_4691_, 2);
lean_inc(v_scopes_4692_);
lean_dec_ref(v_cmdState_4691_);
lean_inc(v___y_4684_);
v___x_4693_ = l_List_get_x21Internal___redArg(v___x_4612_, v_scopes_4692_, v___y_4684_);
lean_dec(v_scopes_4692_);
v_opts_4694_ = lean_ctor_get(v___x_4693_, 1);
lean_inc_ref(v_opts_4694_);
lean_dec(v___x_4693_);
v___y_4615_ = v___y_4669_;
v___y_4616_ = v___y_4671_;
v___y_4617_ = v___y_4670_;
v___y_4618_ = v___y_4672_;
v___y_4619_ = v___y_4674_;
v___y_4620_ = v___y_4673_;
v___y_4621_ = v___y_4676_;
v___y_4622_ = v___y_4675_;
v___y_4623_ = v___y_4678_;
v___y_4624_ = v___y_4677_;
v___y_4625_ = v___y_4679_;
v___y_4626_ = v___y_4680_;
v___y_4627_ = v___y_4681_;
v___y_4628_ = v___y_4684_;
v___y_4629_ = v___y_4683_;
v___y_4630_ = v___y_4685_;
v___y_4631_ = v___y_4687_;
v___y_4632_ = v_opts_4694_;
goto v___jp_4614_;
}
}
v___jp_4695_:
{
uint8_t v___x_4717_; 
v___x_4717_ = l_Lean_Core_heartbeatReportOn;
if (v___x_4717_ == 0)
{
lean_dec_ref(v___y_4716_);
lean_dec_ref(v___y_4710_);
lean_dec(v_mainModuleName_4581_);
v___y_4669_ = v___y_4696_;
v___y_4670_ = v___y_4698_;
v___y_4671_ = v___y_4697_;
v___y_4672_ = v___y_4699_;
v___y_4673_ = v___y_4701_;
v___y_4674_ = v___y_4700_;
v___y_4675_ = v___y_4703_;
v___y_4676_ = v___y_4702_;
v___y_4677_ = v___y_4705_;
v___y_4678_ = v___y_4704_;
v___y_4679_ = v___y_4706_;
v___y_4680_ = v___y_4707_;
v___y_4681_ = v___y_4708_;
v___y_4682_ = v___y_4709_;
v___y_4683_ = v___y_4712_;
v___y_4684_ = v___y_4711_;
v___y_4685_ = v___y_4713_;
v___y_4686_ = v___y_4715_;
v___y_4687_ = v___y_4714_;
goto v___jp_4668_;
}
else
{
if (lean_obj_tag(v_oleanFileName_x3f_4583_) == 1)
{
lean_object* v_val_4718_; lean_object* v___x_4719_; lean_object* v___x_4720_; lean_object* v___x_4721_; 
v_val_4718_ = lean_ctor_get(v_oleanFileName_x3f_4583_, 0);
v___x_4719_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__5));
lean_inc(v_val_4718_);
v___x_4720_ = l_System_FilePath_withExtension(v_val_4718_, v___x_4719_);
v___x_4721_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_writeHeartbeatReport(v___x_4720_, v_mainModuleName_4581_, v___y_4710_, v___y_4716_);
lean_dec_ref(v___y_4716_);
lean_dec_ref(v___x_4720_);
if (lean_obj_tag(v___x_4721_) == 0)
{
lean_dec_ref_known(v___x_4721_, 1);
v___y_4669_ = v___y_4696_;
v___y_4670_ = v___y_4698_;
v___y_4671_ = v___y_4697_;
v___y_4672_ = v___y_4699_;
v___y_4673_ = v___y_4701_;
v___y_4674_ = v___y_4700_;
v___y_4675_ = v___y_4703_;
v___y_4676_ = v___y_4702_;
v___y_4677_ = v___y_4705_;
v___y_4678_ = v___y_4704_;
v___y_4679_ = v___y_4706_;
v___y_4680_ = v___y_4707_;
v___y_4681_ = v___y_4708_;
v___y_4682_ = v___y_4709_;
v___y_4683_ = v___y_4712_;
v___y_4684_ = v___y_4711_;
v___y_4685_ = v___y_4713_;
v___y_4686_ = v___y_4715_;
v___y_4687_ = v___y_4714_;
goto v___jp_4668_;
}
else
{
lean_object* v_a_4722_; lean_object* v___x_4724_; uint8_t v_isShared_4725_; uint8_t v_isSharedCheck_4729_; 
lean_dec_ref_known(v_oleanFileName_x3f_4583_, 1);
lean_dec_ref(v___y_4715_);
lean_dec_ref(v___y_4714_);
lean_dec_ref(v___y_4713_);
lean_dec(v___y_4712_);
lean_dec(v___y_4711_);
lean_dec_ref(v___y_4709_);
lean_dec(v___y_4706_);
lean_dec(v___y_4705_);
lean_dec_ref(v___y_4704_);
lean_dec(v___y_4703_);
lean_dec_ref(v___y_4700_);
lean_dec_ref(v___y_4697_);
lean_dec_ref(v___y_4696_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
v_a_4722_ = lean_ctor_get(v___x_4721_, 0);
v_isSharedCheck_4729_ = !lean_is_exclusive(v___x_4721_);
if (v_isSharedCheck_4729_ == 0)
{
v___x_4724_ = v___x_4721_;
v_isShared_4725_ = v_isSharedCheck_4729_;
goto v_resetjp_4723_;
}
else
{
lean_inc(v_a_4722_);
lean_dec(v___x_4721_);
v___x_4724_ = lean_box(0);
v_isShared_4725_ = v_isSharedCheck_4729_;
goto v_resetjp_4723_;
}
v_resetjp_4723_:
{
lean_object* v___x_4727_; 
if (v_isShared_4725_ == 0)
{
v___x_4727_ = v___x_4724_;
goto v_reusejp_4726_;
}
else
{
lean_object* v_reuseFailAlloc_4728_; 
v_reuseFailAlloc_4728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4728_, 0, v_a_4722_);
v___x_4727_ = v_reuseFailAlloc_4728_;
goto v_reusejp_4726_;
}
v_reusejp_4726_:
{
return v___x_4727_;
}
}
}
}
else
{
lean_dec_ref(v___y_4716_);
lean_dec_ref(v___y_4710_);
lean_dec(v_mainModuleName_4581_);
v___y_4669_ = v___y_4696_;
v___y_4670_ = v___y_4698_;
v___y_4671_ = v___y_4697_;
v___y_4672_ = v___y_4699_;
v___y_4673_ = v___y_4701_;
v___y_4674_ = v___y_4700_;
v___y_4675_ = v___y_4703_;
v___y_4676_ = v___y_4702_;
v___y_4677_ = v___y_4705_;
v___y_4678_ = v___y_4704_;
v___y_4679_ = v___y_4706_;
v___y_4680_ = v___y_4707_;
v___y_4681_ = v___y_4708_;
v___y_4682_ = v___y_4709_;
v___y_4683_ = v___y_4712_;
v___y_4684_ = v___y_4711_;
v___y_4685_ = v___y_4713_;
v___y_4686_ = v___y_4715_;
v___y_4687_ = v___y_4714_;
goto v___jp_4668_;
}
}
}
v___jp_4734_:
{
lean_object* v___x_4760_; 
lean_inc_ref(v___y_4758_);
v___x_4760_ = lean_apply_2(v_codegen_4598_, v___y_4758_, lean_box(0));
if (lean_obj_tag(v___x_4760_) == 0)
{
lean_object* v___x_4761_; lean_object* v___x_4762_; 
lean_dec_ref_known(v___x_4760_, 1);
v___x_4761_ = l_Lean_trace_profiler_output;
v___x_4762_ = l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__13(v___y_4755_, v___x_4761_);
if (lean_obj_tag(v___x_4762_) == 1)
{
lean_object* v_val_4763_; size_t v_sz_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; 
v_val_4763_ = lean_ctor_get(v___x_4762_, 0);
lean_inc(v_val_4763_);
lean_dec_ref_known(v___x_4762_, 1);
v_sz_4764_ = lean_array_size(v___y_4748_);
v___x_4765_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14(v_sz_4764_, v___y_4750_, v___y_4748_);
lean_inc(v_mainModuleName_4581_);
v___x_4766_ = l_Lean_Name_toString(v_mainModuleName_4581_, v___y_4752_);
v___x_4767_ = l_Lean_Firefox_Profile_export(v___x_4766_, v___x_4733_, v___x_4765_, v___y_4755_);
lean_dec_ref(v___y_4755_);
lean_dec_ref(v___x_4765_);
if (lean_obj_tag(v___x_4767_) == 0)
{
lean_object* v_a_4768_; lean_object* v___x_4769_; lean_object* v___x_4770_; lean_object* v___x_4771_; 
v_a_4768_ = lean_ctor_get(v___x_4767_, 0);
lean_inc(v_a_4768_);
lean_dec_ref_known(v___x_4767_, 1);
v___x_4769_ = l_Lean_Firefox_instToJsonProfile_toJson(v_a_4768_);
v___x_4770_ = l_Lean_Json_compress(v___x_4769_);
v___x_4771_ = l_IO_FS_writeFile(v_val_4763_, v___x_4770_);
lean_dec_ref(v___x_4770_);
lean_dec(v_val_4763_);
if (lean_obj_tag(v___x_4771_) == 0)
{
lean_dec_ref_known(v___x_4771_, 1);
v___y_4696_ = v___y_4742_;
v___y_4697_ = v___y_4735_;
v___y_4698_ = v___y_4736_;
v___y_4699_ = v___y_4743_;
v___y_4700_ = v___y_4744_;
v___y_4701_ = v___y_4745_;
v___y_4702_ = v___y_4737_;
v___y_4703_ = v___y_4738_;
v___y_4704_ = v___y_4739_;
v___y_4705_ = v___y_4740_;
v___y_4706_ = v___y_4747_;
v___y_4707_ = v___y_4741_;
v___y_4708_ = v___y_4756_;
v___y_4709_ = v___y_4757_;
v___y_4710_ = v___y_4749_;
v___y_4711_ = v___y_4751_;
v___y_4712_ = v___y_4746_;
v___y_4713_ = v___y_4758_;
v___y_4714_ = v___y_4753_;
v___y_4715_ = v___y_4754_;
v___y_4716_ = v___y_4759_;
goto v___jp_4695_;
}
else
{
lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4779_; 
lean_dec_ref(v___y_4759_);
lean_dec_ref(v___y_4758_);
lean_dec_ref(v___y_4757_);
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4753_);
lean_dec(v___y_4751_);
lean_dec_ref(v___y_4749_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v___y_4742_);
lean_dec(v___y_4740_);
lean_dec_ref(v___y_4739_);
lean_dec(v___y_4738_);
lean_dec_ref(v___y_4735_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_4772_ = lean_ctor_get(v___x_4771_, 0);
v_isSharedCheck_4779_ = !lean_is_exclusive(v___x_4771_);
if (v_isSharedCheck_4779_ == 0)
{
v___x_4774_ = v___x_4771_;
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v___x_4771_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4779_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v___x_4777_; 
if (v_isShared_4775_ == 0)
{
v___x_4777_ = v___x_4774_;
goto v_reusejp_4776_;
}
else
{
lean_object* v_reuseFailAlloc_4778_; 
v_reuseFailAlloc_4778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4778_, 0, v_a_4772_);
v___x_4777_ = v_reuseFailAlloc_4778_;
goto v_reusejp_4776_;
}
v_reusejp_4776_:
{
return v___x_4777_;
}
}
}
}
else
{
lean_object* v_a_4780_; lean_object* v___x_4782_; uint8_t v_isShared_4783_; uint8_t v_isSharedCheck_4787_; 
lean_dec(v_val_4763_);
lean_dec_ref(v___y_4759_);
lean_dec_ref(v___y_4758_);
lean_dec_ref(v___y_4757_);
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4753_);
lean_dec(v___y_4751_);
lean_dec_ref(v___y_4749_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v___y_4742_);
lean_dec(v___y_4740_);
lean_dec_ref(v___y_4739_);
lean_dec(v___y_4738_);
lean_dec_ref(v___y_4735_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_4780_ = lean_ctor_get(v___x_4767_, 0);
v_isSharedCheck_4787_ = !lean_is_exclusive(v___x_4767_);
if (v_isSharedCheck_4787_ == 0)
{
v___x_4782_ = v___x_4767_;
v_isShared_4783_ = v_isSharedCheck_4787_;
goto v_resetjp_4781_;
}
else
{
lean_inc(v_a_4780_);
lean_dec(v___x_4767_);
v___x_4782_ = lean_box(0);
v_isShared_4783_ = v_isSharedCheck_4787_;
goto v_resetjp_4781_;
}
v_resetjp_4781_:
{
lean_object* v___x_4785_; 
if (v_isShared_4783_ == 0)
{
v___x_4785_ = v___x_4782_;
goto v_reusejp_4784_;
}
else
{
lean_object* v_reuseFailAlloc_4786_; 
v_reuseFailAlloc_4786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4786_, 0, v_a_4780_);
v___x_4785_ = v_reuseFailAlloc_4786_;
goto v_reusejp_4784_;
}
v_reusejp_4784_:
{
return v___x_4785_;
}
}
}
}
else
{
lean_object* v___x_4788_; uint8_t v___x_4789_; 
lean_dec(v___x_4762_);
v___x_4788_ = l_Lean_trace_profiler_serve;
v___x_4789_ = l_Lean_Option_get___at___00__private_Lean_Compiler_InitAttr_0__Lean_runInitAttrForMod_spec__3(v___y_4754_, v___x_4788_);
if (v___x_4789_ == 0)
{
lean_dec_ref(v___y_4755_);
lean_dec_ref(v___y_4748_);
v___y_4696_ = v___y_4742_;
v___y_4697_ = v___y_4735_;
v___y_4698_ = v___y_4736_;
v___y_4699_ = v___y_4743_;
v___y_4700_ = v___y_4744_;
v___y_4701_ = v___y_4745_;
v___y_4702_ = v___y_4737_;
v___y_4703_ = v___y_4738_;
v___y_4704_ = v___y_4739_;
v___y_4705_ = v___y_4740_;
v___y_4706_ = v___y_4747_;
v___y_4707_ = v___y_4741_;
v___y_4708_ = v___y_4756_;
v___y_4709_ = v___y_4757_;
v___y_4710_ = v___y_4749_;
v___y_4711_ = v___y_4751_;
v___y_4712_ = v___y_4746_;
v___y_4713_ = v___y_4758_;
v___y_4714_ = v___y_4753_;
v___y_4715_ = v___y_4754_;
v___y_4716_ = v___y_4759_;
goto v___jp_4695_;
}
else
{
size_t v_sz_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; 
v_sz_4790_ = lean_array_size(v___y_4748_);
v___x_4791_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__14(v_sz_4790_, v___y_4750_, v___y_4748_);
lean_inc(v_mainModuleName_4581_);
v___x_4792_ = l_Lean_Name_toString(v_mainModuleName_4581_, v___y_4752_);
v___x_4793_ = l_Lean_Firefox_Profile_export(v___x_4792_, v___x_4733_, v___x_4791_, v___y_4755_);
lean_dec_ref(v___y_4755_);
lean_dec_ref(v___x_4791_);
if (lean_obj_tag(v___x_4793_) == 0)
{
lean_object* v_a_4794_; lean_object* v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; 
v_a_4794_ = lean_ctor_get(v___x_4793_, 0);
lean_inc(v_a_4794_);
lean_dec_ref_known(v___x_4793_, 1);
v___x_4795_ = l_Lean_Firefox_instToJsonProfile_toJson(v_a_4794_);
v___x_4796_ = l_Lean_Json_compress(v___x_4795_);
v___x_4797_ = l_Lean_Firefox_Profile_serve(v___x_4796_);
if (lean_obj_tag(v___x_4797_) == 0)
{
lean_dec_ref_known(v___x_4797_, 1);
v___y_4696_ = v___y_4742_;
v___y_4697_ = v___y_4735_;
v___y_4698_ = v___y_4736_;
v___y_4699_ = v___y_4743_;
v___y_4700_ = v___y_4744_;
v___y_4701_ = v___y_4745_;
v___y_4702_ = v___y_4737_;
v___y_4703_ = v___y_4738_;
v___y_4704_ = v___y_4739_;
v___y_4705_ = v___y_4740_;
v___y_4706_ = v___y_4747_;
v___y_4707_ = v___y_4741_;
v___y_4708_ = v___y_4756_;
v___y_4709_ = v___y_4757_;
v___y_4710_ = v___y_4749_;
v___y_4711_ = v___y_4751_;
v___y_4712_ = v___y_4746_;
v___y_4713_ = v___y_4758_;
v___y_4714_ = v___y_4753_;
v___y_4715_ = v___y_4754_;
v___y_4716_ = v___y_4759_;
goto v___jp_4695_;
}
else
{
lean_object* v_a_4798_; lean_object* v___x_4800_; uint8_t v_isShared_4801_; uint8_t v_isSharedCheck_4805_; 
lean_dec_ref(v___y_4759_);
lean_dec_ref(v___y_4758_);
lean_dec_ref(v___y_4757_);
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4753_);
lean_dec(v___y_4751_);
lean_dec_ref(v___y_4749_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v___y_4742_);
lean_dec(v___y_4740_);
lean_dec_ref(v___y_4739_);
lean_dec(v___y_4738_);
lean_dec_ref(v___y_4735_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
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
else
{
lean_object* v_a_4806_; lean_object* v___x_4808_; uint8_t v_isShared_4809_; uint8_t v_isSharedCheck_4813_; 
lean_dec_ref(v___y_4759_);
lean_dec_ref(v___y_4758_);
lean_dec_ref(v___y_4757_);
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4753_);
lean_dec(v___y_4751_);
lean_dec_ref(v___y_4749_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v___y_4742_);
lean_dec(v___y_4740_);
lean_dec_ref(v___y_4739_);
lean_dec(v___y_4738_);
lean_dec_ref(v___y_4735_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_4806_ = lean_ctor_get(v___x_4793_, 0);
v_isSharedCheck_4813_ = !lean_is_exclusive(v___x_4793_);
if (v_isSharedCheck_4813_ == 0)
{
v___x_4808_ = v___x_4793_;
v_isShared_4809_ = v_isSharedCheck_4813_;
goto v_resetjp_4807_;
}
else
{
lean_inc(v_a_4806_);
lean_dec(v___x_4793_);
v___x_4808_ = lean_box(0);
v_isShared_4809_ = v_isSharedCheck_4813_;
goto v_resetjp_4807_;
}
v_resetjp_4807_:
{
lean_object* v___x_4811_; 
if (v_isShared_4809_ == 0)
{
v___x_4811_ = v___x_4808_;
goto v_reusejp_4810_;
}
else
{
lean_object* v_reuseFailAlloc_4812_; 
v_reuseFailAlloc_4812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4812_, 0, v_a_4806_);
v___x_4811_ = v_reuseFailAlloc_4812_;
goto v_reusejp_4810_;
}
v_reusejp_4810_:
{
return v___x_4811_;
}
}
}
}
}
}
else
{
lean_object* v_a_4814_; lean_object* v___x_4816_; uint8_t v_isShared_4817_; uint8_t v_isSharedCheck_4821_; 
lean_dec_ref(v___y_4759_);
lean_dec_ref(v___y_4758_);
lean_dec_ref(v___y_4757_);
lean_dec_ref(v___y_4755_);
lean_dec_ref(v___y_4754_);
lean_dec_ref(v___y_4753_);
lean_dec(v___y_4751_);
lean_dec_ref(v___y_4749_);
lean_dec_ref(v___y_4748_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v___y_4742_);
lean_dec(v___y_4740_);
lean_dec_ref(v___y_4739_);
lean_dec(v___y_4738_);
lean_dec_ref(v___y_4735_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_4814_ = lean_ctor_get(v___x_4760_, 0);
v_isSharedCheck_4821_ = !lean_is_exclusive(v___x_4760_);
if (v_isSharedCheck_4821_ == 0)
{
v___x_4816_ = v___x_4760_;
v_isShared_4817_ = v_isSharedCheck_4821_;
goto v_resetjp_4815_;
}
else
{
lean_inc(v_a_4814_);
lean_dec(v___x_4760_);
v___x_4816_ = lean_box(0);
v_isShared_4817_ = v_isSharedCheck_4821_;
goto v_resetjp_4815_;
}
v_resetjp_4815_:
{
lean_object* v___x_4819_; 
if (v_isShared_4817_ == 0)
{
v___x_4819_ = v___x_4816_;
goto v_reusejp_4818_;
}
else
{
lean_object* v_reuseFailAlloc_4820_; 
v_reuseFailAlloc_4820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4820_, 0, v_a_4814_);
v___x_4819_ = v_reuseFailAlloc_4820_;
goto v_reusejp_4818_;
}
v_reusejp_4818_:
{
return v___x_4819_;
}
}
}
}
v___jp_4822_:
{
if (lean_obj_tag(v_ileanFileName_x3f_4584_) == 1)
{
lean_object* v_val_4848_; lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v_fst_4851_; lean_object* v_snd_4852_; lean_object* v_stx_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; lean_object* v___x_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; lean_object* v___x_4860_; 
v_val_4848_ = lean_ctor_get(v_ileanFileName_x3f_4584_, 0);
lean_inc_ref(v___y_4836_);
v___x_4849_ = l_Lean_Server_findModuleRefs(v___y_4836_, v___y_4844_, v___y_4843_, v___y_4843_);
v___x_4850_ = l_Lean_Server_ModuleRefs_toLspModuleRefs(v___x_4849_);
v_fst_4851_ = lean_ctor_get(v___x_4850_, 0);
lean_inc(v_fst_4851_);
v_snd_4852_ = lean_ctor_get(v___x_4850_, 1);
lean_inc(v_snd_4852_);
lean_dec_ref(v___x_4850_);
v_stx_4853_ = lean_ctor_get(v___y_4834_, 3);
v___x_4854_ = lean_unsigned_to_nat(5u);
lean_inc(v_stx_4853_);
v___x_4855_ = l_Lean_Server_collectImports(v_stx_4853_);
lean_inc(v_mainModuleName_4581_);
v___x_4856_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4856_, 0, v___x_4854_);
lean_ctor_set(v___x_4856_, 1, v_mainModuleName_4581_);
lean_ctor_set(v___x_4856_, 2, v___x_4855_);
lean_ctor_set(v___x_4856_, 3, v_fst_4851_);
lean_ctor_set(v___x_4856_, 4, v_snd_4852_);
v___x_4857_ = l_Lean_Server_instToJsonIlean_toJson(v___x_4856_);
v___x_4858_ = l_Lean_Json_compress(v___x_4857_);
v___x_4859_ = lean_string_to_utf8(v___x_4858_);
v___x_4860_ = lean_io_write_file_replacing(v_val_4848_, v___x_4859_);
lean_dec_ref(v___x_4859_);
if (lean_obj_tag(v___x_4860_) == 0)
{
lean_dec_ref_known(v___x_4860_, 1);
lean_inc_ref(v_fst_4845_);
v___y_4735_ = v___y_4824_;
v___y_4736_ = v___y_4823_;
v___y_4737_ = v___y_4829_;
v___y_4738_ = v___y_4828_;
v___y_4739_ = v___y_4830_;
v___y_4740_ = v_snd_4847_;
v___y_4741_ = v___y_4832_;
v___y_4742_ = v_fst_4845_;
v___y_4743_ = v___y_4825_;
v___y_4744_ = v___y_4827_;
v___y_4745_ = v___y_4826_;
v___y_4746_ = v_fst_4846_;
v___y_4747_ = v___y_4831_;
v___y_4748_ = v___y_4835_;
v___y_4749_ = v___y_4836_;
v___y_4750_ = v___y_4837_;
v___y_4751_ = v___y_4838_;
v___y_4752_ = v___y_4839_;
v___y_4753_ = v___y_4841_;
v___y_4754_ = v___y_4840_;
v___y_4755_ = v___y_4842_;
v___y_4756_ = v___y_4833_;
v___y_4757_ = v___y_4834_;
v___y_4758_ = v_fst_4845_;
v___y_4759_ = v___y_4844_;
goto v___jp_4734_;
}
else
{
lean_object* v_a_4861_; lean_object* v___x_4863_; uint8_t v_isShared_4864_; uint8_t v_isSharedCheck_4868_; 
lean_dec(v_snd_4847_);
lean_dec(v_fst_4846_);
lean_dec_ref(v_fst_4845_);
lean_dec_ref(v___y_4844_);
lean_dec_ref(v___y_4842_);
lean_dec_ref(v___y_4841_);
lean_dec_ref(v___y_4840_);
lean_dec(v___y_4838_);
lean_dec_ref(v___y_4836_);
lean_dec_ref(v___y_4835_);
lean_dec_ref(v___y_4834_);
lean_dec(v___y_4831_);
lean_dec_ref(v___y_4830_);
lean_dec(v___y_4828_);
lean_dec_ref(v___y_4827_);
lean_dec_ref(v___y_4824_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_4861_ = lean_ctor_get(v___x_4860_, 0);
v_isSharedCheck_4868_ = !lean_is_exclusive(v___x_4860_);
if (v_isSharedCheck_4868_ == 0)
{
v___x_4863_ = v___x_4860_;
v_isShared_4864_ = v_isSharedCheck_4868_;
goto v_resetjp_4862_;
}
else
{
lean_inc(v_a_4861_);
lean_dec(v___x_4860_);
v___x_4863_ = lean_box(0);
v_isShared_4864_ = v_isSharedCheck_4868_;
goto v_resetjp_4862_;
}
v_resetjp_4862_:
{
lean_object* v___x_4866_; 
if (v_isShared_4864_ == 0)
{
v___x_4866_ = v___x_4863_;
goto v_reusejp_4865_;
}
else
{
lean_object* v_reuseFailAlloc_4867_; 
v_reuseFailAlloc_4867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4867_, 0, v_a_4861_);
v___x_4866_ = v_reuseFailAlloc_4867_;
goto v_reusejp_4865_;
}
v_reusejp_4865_:
{
return v___x_4866_;
}
}
}
}
else
{
lean_inc_ref(v_fst_4845_);
v___y_4735_ = v___y_4824_;
v___y_4736_ = v___y_4823_;
v___y_4737_ = v___y_4829_;
v___y_4738_ = v___y_4828_;
v___y_4739_ = v___y_4830_;
v___y_4740_ = v_snd_4847_;
v___y_4741_ = v___y_4832_;
v___y_4742_ = v_fst_4845_;
v___y_4743_ = v___y_4825_;
v___y_4744_ = v___y_4827_;
v___y_4745_ = v___y_4826_;
v___y_4746_ = v_fst_4846_;
v___y_4747_ = v___y_4831_;
v___y_4748_ = v___y_4835_;
v___y_4749_ = v___y_4836_;
v___y_4750_ = v___y_4837_;
v___y_4751_ = v___y_4838_;
v___y_4752_ = v___y_4839_;
v___y_4753_ = v___y_4841_;
v___y_4754_ = v___y_4840_;
v___y_4755_ = v___y_4842_;
v___y_4756_ = v___y_4833_;
v___y_4757_ = v___y_4834_;
v___y_4758_ = v_fst_4845_;
v___y_4759_ = v___y_4844_;
goto v___jp_4734_;
}
}
v___jp_4869_:
{
lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; lean_object* v___x_4904_; lean_object* v___x_4905_; lean_object* v___f_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; 
v___x_4897_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__7));
v___x_4898_ = lean_mk_empty_array_with_capacity(v___y_4894_);
lean_inc_ref(v___y_4872_);
v___x_4899_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___y_4872_, v___x_4613_, v___x_4898_);
v___x_4900_ = lean_box_usize(v___y_4871_);
v___x_4901_ = lean_box(v___y_4870_);
v___x_4902_ = lean_box(v___y_4886_);
v___x_4903_ = lean_box_uint32(v___y_4878_);
v___x_4904_ = lean_box(v___y_4876_);
v___x_4905_ = lean_box(v___y_4873_);
lean_inc(v_usage_x3f_4896_);
lean_inc(v___y_4895_);
lean_inc_ref(v___y_4890_);
lean_inc(v_incrLoadFileName_x3f_4591_);
lean_inc(v___y_4883_);
v___f_4906_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__7___boxed), 17, 16);
lean_closure_set(v___f_4906_, 0, v___x_4900_);
lean_closure_set(v___f_4906_, 1, v___y_4892_);
lean_closure_set(v___f_4906_, 2, v___x_4901_);
lean_closure_set(v___f_4906_, 3, v___y_4882_);
lean_closure_set(v___f_4906_, 4, v___y_4888_);
lean_closure_set(v___f_4906_, 5, v___x_4899_);
lean_closure_set(v___f_4906_, 6, v___y_4883_);
lean_closure_set(v___f_4906_, 7, v___x_4902_);
lean_closure_set(v___f_4906_, 8, v___x_4903_);
lean_closure_set(v___f_4906_, 9, v_incrLoadFileName_x3f_4591_);
lean_closure_set(v___f_4906_, 10, v___x_4904_);
lean_closure_set(v___f_4906_, 11, v___x_4905_);
lean_closure_set(v___f_4906_, 12, v___y_4890_);
lean_closure_set(v___f_4906_, 13, v___y_4895_);
lean_closure_set(v___f_4906_, 14, v___f_4611_);
lean_closure_set(v___f_4906_, 15, v_usage_x3f_4896_);
v___x_4907_ = lean_box(0);
v___x_4908_ = l_Lean_profileitIOUnsafe___redArg(v___x_4897_, v___y_4875_, v___f_4906_, v___x_4907_);
if (lean_obj_tag(v___x_4908_) == 0)
{
lean_object* v_a_4909_; lean_object* v_fst_4910_; lean_object* v_snd_4911_; 
v_a_4909_ = lean_ctor_get(v___x_4908_, 0);
lean_inc(v_a_4909_);
lean_dec_ref_known(v___x_4908_, 1);
v_fst_4910_ = lean_ctor_get(v_a_4909_, 0);
lean_inc(v_fst_4910_);
v_snd_4911_ = lean_ctor_get(v_a_4909_, 1);
lean_inc(v_snd_4911_);
lean_dec(v_a_4909_);
v___y_4823_ = v___y_4870_;
v___y_4824_ = v___y_4881_;
v___y_4825_ = v___y_4876_;
v___y_4826_ = v___y_4878_;
v___y_4827_ = v___y_4890_;
v___y_4828_ = v___y_4883_;
v___y_4829_ = v___y_4871_;
v___y_4830_ = v___y_4885_;
v___y_4831_ = v___y_4895_;
v___y_4832_ = v___y_4873_;
v___y_4833_ = v___y_4893_;
v___y_4834_ = v___y_4877_;
v___y_4835_ = v___y_4887_;
v___y_4836_ = v___y_4884_;
v___y_4837_ = v___y_4879_;
v___y_4838_ = v___y_4894_;
v___y_4839_ = v___y_4891_;
v___y_4840_ = v___y_4875_;
v___y_4841_ = v___y_4872_;
v___y_4842_ = v___y_4889_;
v___y_4843_ = v___y_4880_;
v___y_4844_ = v___y_4874_;
v_fst_4845_ = v_fst_4910_;
v_fst_4846_ = v_usage_x3f_4896_;
v_snd_4847_ = v_snd_4911_;
goto v___jp_4822_;
}
else
{
lean_object* v_a_4912_; lean_object* v___x_4914_; uint8_t v_isShared_4915_; uint8_t v_isSharedCheck_4919_; 
lean_dec(v_usage_x3f_4896_);
lean_dec(v___y_4895_);
lean_dec(v___y_4894_);
lean_dec_ref(v___y_4890_);
lean_dec_ref(v___y_4889_);
lean_dec_ref(v___y_4887_);
lean_dec_ref(v___y_4885_);
lean_dec_ref(v___y_4884_);
lean_dec(v___y_4883_);
lean_dec_ref(v___y_4881_);
lean_dec_ref(v___y_4877_);
lean_dec_ref(v___y_4875_);
lean_dec_ref(v___y_4874_);
lean_dec_ref(v___y_4872_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_4912_ = lean_ctor_get(v___x_4908_, 0);
v_isSharedCheck_4919_ = !lean_is_exclusive(v___x_4908_);
if (v_isSharedCheck_4919_ == 0)
{
v___x_4914_ = v___x_4908_;
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
else
{
lean_inc(v_a_4912_);
lean_dec(v___x_4908_);
v___x_4914_ = lean_box(0);
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
v_resetjp_4913_:
{
lean_object* v___x_4917_; 
if (v_isShared_4915_ == 0)
{
v___x_4917_ = v___x_4914_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4918_; 
v_reuseFailAlloc_4918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4918_, 0, v_a_4912_);
v___x_4917_ = v_reuseFailAlloc_4918_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
return v___x_4917_;
}
}
}
}
v___jp_4920_:
{
lean_object* v___x_4948_; lean_object* v___x_4949_; 
lean_inc_ref(v___y_4942_);
lean_inc_ref(v___y_4926_);
lean_inc_ref(v___y_4937_);
v___x_4948_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_4948_, 0, v___y_4944_);
lean_ctor_set(v___x_4948_, 1, v___y_4937_);
lean_ctor_set(v___x_4948_, 2, v_fileName_4580_);
lean_ctor_set(v___x_4948_, 3, v___y_4926_);
lean_ctor_set(v___x_4948_, 4, v___y_4932_);
lean_ctor_set(v___x_4948_, 5, v___y_4947_);
lean_ctor_set(v___x_4948_, 6, v___y_4942_);
v___x_4949_ = l_Lean_ModuleUsage_Strict_check(v___x_4948_);
if (lean_obj_tag(v___x_4949_) == 0)
{
lean_object* v_a_4950_; uint8_t v___x_4951_; 
v_a_4950_ = lean_ctor_get(v___x_4949_, 0);
lean_inc(v_a_4950_);
lean_dec_ref_known(v___x_4949_, 1);
v___x_4951_ = l_Lean_MessageLog_hasErrors(v_a_4950_);
if (v___x_4951_ == 0)
{
lean_dec(v_a_4950_);
lean_dec(v___y_4945_);
if (lean_obj_tag(v_oleanFileName_x3f_4583_) == 0)
{
v___y_4823_ = v___y_4922_;
v___y_4824_ = v___y_4921_;
v___y_4825_ = v___y_4923_;
v___y_4826_ = v___y_4925_;
v___y_4827_ = v___y_4924_;
v___y_4828_ = v___y_4928_;
v___y_4829_ = v___y_4927_;
v___y_4830_ = v___y_4930_;
v___y_4831_ = v___y_4931_;
v___y_4832_ = v___x_4951_;
v___y_4833_ = v___y_4941_;
v___y_4834_ = v___y_4943_;
v___y_4835_ = v___y_4933_;
v___y_4836_ = v___y_4926_;
v___y_4837_ = v___y_4934_;
v___y_4838_ = v___y_4935_;
v___y_4839_ = v___y_4936_;
v___y_4840_ = v___y_4937_;
v___y_4841_ = v___y_4938_;
v___y_4842_ = v___y_4940_;
v___y_4843_ = v___x_4951_;
v___y_4844_ = v___y_4946_;
v_fst_4845_ = v___y_4942_;
v_fst_4846_ = v___x_4613_;
v_snd_4847_ = v___x_4613_;
goto v___jp_4822_;
}
else
{
if (v___y_4941_ == 0)
{
lean_object* v_val_4952_; 
v_val_4952_ = lean_ctor_get(v_oleanFileName_x3f_4583_, 0);
lean_inc(v_val_4952_);
lean_inc_ref(v___y_4926_);
v___y_4870_ = v___y_4922_;
v___y_4871_ = v___y_4927_;
v___y_4872_ = v___y_4938_;
v___y_4873_ = v___x_4951_;
v___y_4874_ = v___y_4946_;
v___y_4875_ = v___y_4937_;
v___y_4876_ = v___y_4923_;
v___y_4877_ = v___y_4943_;
v___y_4878_ = v___y_4925_;
v___y_4879_ = v___y_4934_;
v___y_4880_ = v___x_4951_;
v___y_4881_ = v___y_4921_;
v___y_4882_ = v___y_4926_;
v___y_4883_ = v___y_4928_;
v___y_4884_ = v___y_4926_;
v___y_4885_ = v___y_4930_;
v___y_4886_ = v___y_4929_;
v___y_4887_ = v___y_4933_;
v___y_4888_ = v___y_4942_;
v___y_4889_ = v___y_4940_;
v___y_4890_ = v___y_4924_;
v___y_4891_ = v___y_4936_;
v___y_4892_ = v_val_4952_;
v___y_4893_ = v___y_4941_;
v___y_4894_ = v___y_4935_;
v___y_4895_ = v___y_4931_;
v_usage_x3f_4896_ = v___x_4613_;
goto v___jp_4869_;
}
else
{
lean_object* v_val_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; 
v_val_4953_ = lean_ctor_get(v_oleanFileName_x3f_4583_, 0);
v___x_4954_ = l_Lean_storeExportedAxioms(v___y_4942_);
lean_inc_ref(v___x_4954_);
v___x_4955_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_collectSigTables(v___x_4954_);
if (lean_obj_tag(v___x_4955_) == 0)
{
lean_object* v_a_4956_; uint8_t v___x_4957_; lean_object* v___x_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; 
v_a_4956_ = lean_ctor_get(v___x_4955_, 0);
lean_inc(v_a_4956_);
lean_dec_ref_known(v___x_4955_, 1);
v___x_4957_ = 2;
v___x_4958_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_sigTableRows(v_a_4956_, v___x_4957_);
lean_dec(v_a_4956_);
lean_inc_ref_n(v___x_4954_, 5);
v___x_4959_ = l_Lean_ModuleUsage_ownConsts(v___x_4954_);
v___x_4960_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_ownNodes(v___x_4954_, v___x_4958_, v___x_4959_);
lean_dec_ref(v___x_4958_);
lean_inc_ref(v___x_4960_);
v___x_4961_ = l___private_Lean_Util_ModuleUsage_0__Lean_ModuleUsage_localDigestsOf(v___x_4954_, v___x_4960_);
v___x_4962_ = l_Lean_ModuleUsage_ownProvides(v___x_4954_);
v___x_4963_ = l_Lean_ModuleUsage_ownIndirect(v___x_4954_);
v___x_4964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4964_, 0, v___x_4962_);
lean_ctor_set(v___x_4964_, 1, v___x_4963_);
v___x_4965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4965_, 0, v___x_4961_);
lean_ctor_set(v___x_4965_, 1, v___x_4964_);
v___x_4966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4966_, 0, v___x_4960_);
lean_ctor_set(v___x_4966_, 1, v___x_4965_);
v___x_4967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4967_, 0, v___x_4966_);
lean_inc(v_val_4953_);
lean_inc_ref(v___y_4926_);
v___y_4870_ = v___y_4922_;
v___y_4871_ = v___y_4927_;
v___y_4872_ = v___y_4938_;
v___y_4873_ = v___x_4951_;
v___y_4874_ = v___y_4946_;
v___y_4875_ = v___y_4937_;
v___y_4876_ = v___y_4923_;
v___y_4877_ = v___y_4943_;
v___y_4878_ = v___y_4925_;
v___y_4879_ = v___y_4934_;
v___y_4880_ = v___x_4951_;
v___y_4881_ = v___y_4921_;
v___y_4882_ = v___y_4926_;
v___y_4883_ = v___y_4928_;
v___y_4884_ = v___y_4926_;
v___y_4885_ = v___y_4930_;
v___y_4886_ = v___y_4929_;
v___y_4887_ = v___y_4933_;
v___y_4888_ = v___x_4954_;
v___y_4889_ = v___y_4940_;
v___y_4890_ = v___y_4924_;
v___y_4891_ = v___y_4936_;
v___y_4892_ = v_val_4953_;
v___y_4893_ = v___y_4941_;
v___y_4894_ = v___y_4935_;
v___y_4895_ = v___y_4931_;
v_usage_x3f_4896_ = v___x_4967_;
goto v___jp_4869_;
}
else
{
lean_object* v_a_4968_; lean_object* v___x_4970_; uint8_t v_isShared_4971_; uint8_t v_isSharedCheck_4975_; 
lean_dec_ref(v___x_4954_);
lean_dec_ref_known(v_oleanFileName_x3f_4583_, 1);
lean_dec_ref(v___y_4946_);
lean_dec_ref(v___y_4943_);
lean_dec_ref(v___y_4940_);
lean_dec_ref(v___y_4938_);
lean_dec_ref(v___y_4937_);
lean_dec(v___y_4935_);
lean_dec_ref(v___y_4933_);
lean_dec(v___y_4931_);
lean_dec_ref(v___y_4930_);
lean_dec(v___y_4928_);
lean_dec_ref(v___y_4926_);
lean_dec_ref(v___y_4924_);
lean_dec_ref(v___y_4921_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_mainModuleName_4581_);
v_a_4968_ = lean_ctor_get(v___x_4955_, 0);
v_isSharedCheck_4975_ = !lean_is_exclusive(v___x_4955_);
if (v_isSharedCheck_4975_ == 0)
{
v___x_4970_ = v___x_4955_;
v_isShared_4971_ = v_isSharedCheck_4975_;
goto v_resetjp_4969_;
}
else
{
lean_inc(v_a_4968_);
lean_dec(v___x_4955_);
v___x_4970_ = lean_box(0);
v_isShared_4971_ = v_isSharedCheck_4975_;
goto v_resetjp_4969_;
}
v_resetjp_4969_:
{
lean_object* v___x_4973_; 
if (v_isShared_4971_ == 0)
{
v___x_4973_ = v___x_4970_;
goto v_reusejp_4972_;
}
else
{
lean_object* v_reuseFailAlloc_4974_; 
v_reuseFailAlloc_4974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4974_, 0, v_a_4968_);
v___x_4973_ = v_reuseFailAlloc_4974_;
goto v_reusejp_4972_;
}
v_reusejp_4972_:
{
return v___x_4973_;
}
}
}
}
}
}
else
{
lean_object* v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; uint64_t v___x_4979_; lean_object* v___x_4980_; lean_object* v___x_4981_; lean_object* v___x_4982_; size_t v___x_4983_; lean_object* v___x_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; 
lean_dec_ref(v___y_4946_);
lean_dec_ref(v___y_4943_);
lean_dec_ref(v___y_4942_);
lean_dec_ref(v___y_4938_);
lean_dec_ref(v___y_4937_);
lean_dec_ref(v___y_4933_);
lean_dec(v___y_4931_);
lean_dec_ref(v___y_4930_);
lean_dec(v___y_4928_);
lean_dec_ref(v___y_4926_);
lean_dec_ref(v___y_4924_);
lean_dec_ref(v___y_4921_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v___x_4976_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_a_4950_);
v___x_4977_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__10));
v___x_4978_ = l_Lean_Name_toString(v___x_4977_, v___y_4936_);
v___x_4979_ = 0ULL;
v___x_4980_ = lean_unsigned_to_nat(32u);
v___x_4981_ = lean_mk_empty_array_with_capacity(v___x_4980_);
v___x_4982_ = lean_obj_once(&l_Lean_Elab_runFrontend___closed__11, &l_Lean_Elab_runFrontend___closed__11_once, _init_l_Lean_Elab_runFrontend___closed__11);
v___x_4983_ = ((size_t)5ULL);
lean_inc_n(v___y_4935_, 2);
v___x_4984_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4984_, 0, v___x_4982_);
lean_ctor_set(v___x_4984_, 1, v___x_4981_);
lean_ctor_set(v___x_4984_, 2, v___y_4935_);
lean_ctor_set(v___x_4984_, 3, v___y_4935_);
lean_ctor_set_usize(v___x_4984_, 4, v___x_4983_);
v___x_4985_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4985_, 0, v___x_4984_);
lean_ctor_set_uint64(v___x_4985_, sizeof(void*)*1, v___x_4979_);
v___x_4986_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4986_, 0, v___x_4978_);
lean_ctor_set(v___x_4986_, 1, v___x_4976_);
lean_ctor_set(v___x_4986_, 2, v___x_4613_);
lean_ctor_set(v___x_4986_, 3, v___x_4985_);
lean_ctor_set_uint8(v___x_4986_, sizeof(void*)*4, v___y_4939_);
v___x_4987_ = lean_mk_empty_array_with_capacity(v___y_4935_);
lean_dec(v___y_4935_);
v___x_4988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4988_, 0, v___x_4986_);
lean_ctor_set(v___x_4988_, 1, v___x_4987_);
v___x_4989_ = l_Lean_Language_SnapshotTree_runAndReport(v___x_4988_, v___y_4940_, v_jsonOutput_4585_, v___y_4945_);
lean_dec(v___y_4945_);
lean_dec_ref(v___y_4940_);
if (lean_obj_tag(v___x_4989_) == 0)
{
lean_object* v___x_4991_; uint8_t v_isShared_4992_; uint8_t v_isSharedCheck_4996_; 
v_isSharedCheck_4996_ = !lean_is_exclusive(v___x_4989_);
if (v_isSharedCheck_4996_ == 0)
{
lean_object* v_unused_4997_; 
v_unused_4997_ = lean_ctor_get(v___x_4989_, 0);
lean_dec(v_unused_4997_);
v___x_4991_ = v___x_4989_;
v_isShared_4992_ = v_isSharedCheck_4996_;
goto v_resetjp_4990_;
}
else
{
lean_dec(v___x_4989_);
v___x_4991_ = lean_box(0);
v_isShared_4992_ = v_isSharedCheck_4996_;
goto v_resetjp_4990_;
}
v_resetjp_4990_:
{
lean_object* v___x_4994_; 
if (v_isShared_4992_ == 0)
{
lean_ctor_set(v___x_4991_, 0, v___x_4613_);
v___x_4994_ = v___x_4991_;
goto v_reusejp_4993_;
}
else
{
lean_object* v_reuseFailAlloc_4995_; 
v_reuseFailAlloc_4995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4995_, 0, v___x_4613_);
v___x_4994_ = v_reuseFailAlloc_4995_;
goto v_reusejp_4993_;
}
v_reusejp_4993_:
{
return v___x_4994_;
}
}
}
else
{
lean_object* v_a_4998_; lean_object* v___x_5000_; uint8_t v_isShared_5001_; uint8_t v_isSharedCheck_5005_; 
v_a_4998_ = lean_ctor_get(v___x_4989_, 0);
v_isSharedCheck_5005_ = !lean_is_exclusive(v___x_4989_);
if (v_isSharedCheck_5005_ == 0)
{
v___x_5000_ = v___x_4989_;
v_isShared_5001_ = v_isSharedCheck_5005_;
goto v_resetjp_4999_;
}
else
{
lean_inc(v_a_4998_);
lean_dec(v___x_4989_);
v___x_5000_ = lean_box(0);
v_isShared_5001_ = v_isSharedCheck_5005_;
goto v_resetjp_4999_;
}
v_resetjp_4999_:
{
lean_object* v___x_5003_; 
if (v_isShared_5001_ == 0)
{
v___x_5003_ = v___x_5000_;
goto v_reusejp_5002_;
}
else
{
lean_object* v_reuseFailAlloc_5004_; 
v_reuseFailAlloc_5004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5004_, 0, v_a_4998_);
v___x_5003_ = v_reuseFailAlloc_5004_;
goto v_reusejp_5002_;
}
v_reusejp_5002_:
{
return v___x_5003_;
}
}
}
}
}
else
{
lean_object* v_a_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5013_; 
lean_dec_ref(v___y_4946_);
lean_dec(v___y_4945_);
lean_dec_ref(v___y_4943_);
lean_dec_ref(v___y_4942_);
lean_dec_ref(v___y_4940_);
lean_dec_ref(v___y_4938_);
lean_dec_ref(v___y_4937_);
lean_dec(v___y_4935_);
lean_dec_ref(v___y_4933_);
lean_dec(v___y_4931_);
lean_dec_ref(v___y_4930_);
lean_dec(v___y_4928_);
lean_dec_ref(v___y_4926_);
lean_dec_ref(v___y_4924_);
lean_dec_ref(v___y_4921_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
v_a_5006_ = lean_ctor_get(v___x_4949_, 0);
v_isSharedCheck_5013_ = !lean_is_exclusive(v___x_4949_);
if (v_isSharedCheck_5013_ == 0)
{
v___x_5008_ = v___x_4949_;
v_isShared_5009_ = v_isSharedCheck_5013_;
goto v_resetjp_5007_;
}
else
{
lean_inc(v_a_5006_);
lean_dec(v___x_4949_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5013_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
lean_object* v___x_5011_; 
if (v_isShared_5009_ == 0)
{
v___x_5011_ = v___x_5008_;
goto v_reusejp_5010_;
}
else
{
lean_object* v_reuseFailAlloc_5012_; 
v_reuseFailAlloc_5012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5012_, 0, v_a_5006_);
v___x_5011_ = v_reuseFailAlloc_5012_;
goto v_reusejp_5010_;
}
v_reusejp_5010_:
{
return v___x_5011_;
}
}
}
}
v___jp_5014_:
{
if (v___y_5028_ == 0)
{
lean_object* v_fileMap_5042_; lean_object* v___x_5043_; lean_object* v___x_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; 
v_fileMap_5042_ = lean_ctor_get(v___y_5032_, 2);
lean_inc_ref(v_fileMap_5042_);
lean_dec_ref(v___y_5032_);
v___x_5043_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__12));
v___x_5044_ = lean_uint32_to_nat(v___y_5035_);
v___x_5045_ = l_Nat_reprFast(v___x_5044_);
v___x_5046_ = lean_string_append(v___x_5043_, v___x_5045_);
lean_dec_ref(v___x_5045_);
v___x_5047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5047_, 0, v___x_5046_);
lean_inc_ref(v___y_5041_);
v___y_4921_ = v___y_5041_;
v___y_4922_ = v___y_5015_;
v___y_4923_ = v___y_5016_;
v___y_4924_ = v___y_5018_;
v___y_4925_ = v___y_5017_;
v___y_4926_ = v_fileMap_5042_;
v___y_4927_ = v___y_5020_;
v___y_4928_ = v___y_5019_;
v___y_4929_ = v___y_5022_;
v___y_4930_ = v___y_5021_;
v___y_4931_ = v___y_5023_;
v___y_4932_ = v___y_5041_;
v___y_4933_ = v___y_5024_;
v___y_4934_ = v___y_5025_;
v___y_4935_ = v___y_5026_;
v___y_4936_ = v___y_5027_;
v___y_4937_ = v___y_5029_;
v___y_4938_ = v___y_5030_;
v___y_4939_ = v___y_5031_;
v___y_4940_ = v___y_5033_;
v___y_4941_ = v___y_5034_;
v___y_4942_ = v___y_5036_;
v___y_4943_ = v___y_5037_;
v___y_4944_ = v___y_5038_;
v___y_4945_ = v___y_5039_;
v___y_4946_ = v___y_5040_;
v___y_4947_ = v___x_5047_;
goto v___jp_4920_;
}
else
{
lean_object* v_fileMap_5048_; 
v_fileMap_5048_ = lean_ctor_get(v___y_5032_, 2);
lean_inc_ref(v_fileMap_5048_);
lean_dec_ref(v___y_5032_);
lean_inc_ref(v___y_5041_);
v___y_4921_ = v___y_5041_;
v___y_4922_ = v___y_5015_;
v___y_4923_ = v___y_5016_;
v___y_4924_ = v___y_5018_;
v___y_4925_ = v___y_5017_;
v___y_4926_ = v_fileMap_5048_;
v___y_4927_ = v___y_5020_;
v___y_4928_ = v___y_5019_;
v___y_4929_ = v___y_5022_;
v___y_4930_ = v___y_5021_;
v___y_4931_ = v___y_5023_;
v___y_4932_ = v___y_5041_;
v___y_4933_ = v___y_5024_;
v___y_4934_ = v___y_5025_;
v___y_4935_ = v___y_5026_;
v___y_4936_ = v___y_5027_;
v___y_4937_ = v___y_5029_;
v___y_4938_ = v___y_5030_;
v___y_4939_ = v___y_5031_;
v___y_4940_ = v___y_5033_;
v___y_4941_ = v___y_5034_;
v___y_4942_ = v___y_5036_;
v___y_4943_ = v___y_5037_;
v___y_4944_ = v___y_5038_;
v___y_4945_ = v___y_5039_;
v___y_4946_ = v___y_5040_;
v___y_4947_ = v___x_4613_;
goto v___jp_4920_;
}
}
v___jp_5049_:
{
lean_object* v___x_5080_; 
v___x_5080_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg(v___y_5075_, v___y_5070_, v___y_5066_, v___y_5079_);
lean_dec(v___y_5079_);
lean_dec(v___y_5075_);
v___y_5015_ = v___y_5050_;
v___y_5016_ = v___y_5051_;
v___y_5017_ = v___y_5053_;
v___y_5018_ = v___y_5052_;
v___y_5019_ = v___y_5055_;
v___y_5020_ = v___y_5054_;
v___y_5021_ = v___y_5057_;
v___y_5022_ = v___y_5056_;
v___y_5023_ = v___y_5058_;
v___y_5024_ = v___y_5059_;
v___y_5025_ = v___y_5060_;
v___y_5026_ = v___y_5061_;
v___y_5027_ = v___y_5062_;
v___y_5028_ = v___y_5063_;
v___y_5029_ = v___y_5064_;
v___y_5030_ = v___y_5065_;
v___y_5031_ = v___y_5067_;
v___y_5032_ = v___y_5068_;
v___y_5033_ = v___y_5069_;
v___y_5034_ = v___y_5071_;
v___y_5035_ = v___y_5074_;
v___y_5036_ = v___y_5073_;
v___y_5037_ = v___y_5072_;
v___y_5038_ = v___y_5076_;
v___y_5039_ = v___y_5077_;
v___y_5040_ = v___y_5078_;
v___y_5041_ = v___x_5080_;
goto v___jp_5014_;
}
v___jp_5081_:
{
uint8_t v___x_5112_; 
v___x_5112_ = lean_nat_dec_le(v___y_5111_, v___y_5109_);
if (v___x_5112_ == 0)
{
lean_dec(v___y_5109_);
lean_inc(v___y_5111_);
v___y_5050_ = v___y_5083_;
v___y_5051_ = v___y_5090_;
v___y_5052_ = v___y_5106_;
v___y_5053_ = v___y_5092_;
v___y_5054_ = v___y_5085_;
v___y_5055_ = v___y_5098_;
v___y_5056_ = v___y_5100_;
v___y_5057_ = v___y_5101_;
v___y_5058_ = v___y_5107_;
v___y_5059_ = v___y_5082_;
v___y_5060_ = v___y_5105_;
v___y_5061_ = v___y_5088_;
v___y_5062_ = v___y_5084_;
v___y_5063_ = v___y_5096_;
v___y_5064_ = v___y_5089_;
v___y_5065_ = v___y_5094_;
v___y_5066_ = v___y_5111_;
v___y_5067_ = v___y_5102_;
v___y_5068_ = v___y_5097_;
v___y_5069_ = v___y_5086_;
v___y_5070_ = v___y_5108_;
v___y_5071_ = v___y_5091_;
v___y_5072_ = v___y_5093_;
v___y_5073_ = v___y_5104_;
v___y_5074_ = v___y_5099_;
v___y_5075_ = v___y_5110_;
v___y_5076_ = v___y_5095_;
v___y_5077_ = v___y_5087_;
v___y_5078_ = v___y_5103_;
v___y_5079_ = v___y_5111_;
goto v___jp_5049_;
}
else
{
v___y_5050_ = v___y_5083_;
v___y_5051_ = v___y_5090_;
v___y_5052_ = v___y_5106_;
v___y_5053_ = v___y_5092_;
v___y_5054_ = v___y_5085_;
v___y_5055_ = v___y_5098_;
v___y_5056_ = v___y_5100_;
v___y_5057_ = v___y_5101_;
v___y_5058_ = v___y_5107_;
v___y_5059_ = v___y_5082_;
v___y_5060_ = v___y_5105_;
v___y_5061_ = v___y_5088_;
v___y_5062_ = v___y_5084_;
v___y_5063_ = v___y_5096_;
v___y_5064_ = v___y_5089_;
v___y_5065_ = v___y_5094_;
v___y_5066_ = v___y_5111_;
v___y_5067_ = v___y_5102_;
v___y_5068_ = v___y_5097_;
v___y_5069_ = v___y_5086_;
v___y_5070_ = v___y_5108_;
v___y_5071_ = v___y_5091_;
v___y_5072_ = v___y_5093_;
v___y_5073_ = v___y_5104_;
v___y_5074_ = v___y_5099_;
v___y_5075_ = v___y_5110_;
v___y_5076_ = v___y_5095_;
v___y_5077_ = v___y_5087_;
v___y_5078_ = v___y_5103_;
v___y_5079_ = v___y_5109_;
goto v___jp_5049_;
}
}
v___jp_5113_:
{
lean_object* v___x_5141_; lean_object* v___x_5142_; lean_object* v___x_5143_; uint8_t v___x_5144_; 
v___x_5141_ = l_Lean_Language_Lean_usageCommandRecords;
v___x_5142_ = lean_st_ref_get(v___x_5141_);
v___x_5143_ = lean_array_get_size(v___x_5142_);
v___x_5144_ = lean_nat_dec_eq(v___x_5143_, v___y_5124_);
if (v___x_5144_ == 0)
{
lean_object* v___x_5145_; uint8_t v___x_5146_; 
v___x_5145_ = lean_nat_sub(v___x_5143_, v___y_5138_);
lean_dec(v___y_5138_);
v___x_5146_ = lean_nat_dec_le(v___y_5124_, v___x_5145_);
if (v___x_5146_ == 0)
{
lean_inc(v___x_5145_);
v___y_5082_ = v___y_5122_;
v___y_5083_ = v___y_5140_;
v___y_5084_ = v___y_5125_;
v___y_5085_ = v___y_5117_;
v___y_5086_ = v___y_5131_;
v___y_5087_ = v___y_5137_;
v___y_5088_ = v___y_5124_;
v___y_5089_ = v___y_5127_;
v___y_5090_ = v___y_5114_;
v___y_5091_ = v___y_5132_;
v___y_5092_ = v___y_5116_;
v___y_5093_ = v___y_5133_;
v___y_5094_ = v___y_5128_;
v___y_5095_ = v___y_5136_;
v___y_5096_ = v___y_5126_;
v___y_5097_ = v___y_5130_;
v___y_5098_ = v___y_5118_;
v___y_5099_ = v___y_5135_;
v___y_5100_ = v___y_5119_;
v___y_5101_ = v___y_5120_;
v___y_5102_ = v___y_5129_;
v___y_5103_ = v___y_5139_;
v___y_5104_ = v___y_5134_;
v___y_5105_ = v___y_5123_;
v___y_5106_ = v___y_5115_;
v___y_5107_ = v___y_5121_;
v___y_5108_ = v___x_5142_;
v___y_5109_ = v___x_5145_;
v___y_5110_ = v___x_5143_;
v___y_5111_ = v___x_5145_;
goto v___jp_5081_;
}
else
{
lean_inc(v___y_5124_);
v___y_5082_ = v___y_5122_;
v___y_5083_ = v___y_5140_;
v___y_5084_ = v___y_5125_;
v___y_5085_ = v___y_5117_;
v___y_5086_ = v___y_5131_;
v___y_5087_ = v___y_5137_;
v___y_5088_ = v___y_5124_;
v___y_5089_ = v___y_5127_;
v___y_5090_ = v___y_5114_;
v___y_5091_ = v___y_5132_;
v___y_5092_ = v___y_5116_;
v___y_5093_ = v___y_5133_;
v___y_5094_ = v___y_5128_;
v___y_5095_ = v___y_5136_;
v___y_5096_ = v___y_5126_;
v___y_5097_ = v___y_5130_;
v___y_5098_ = v___y_5118_;
v___y_5099_ = v___y_5135_;
v___y_5100_ = v___y_5119_;
v___y_5101_ = v___y_5120_;
v___y_5102_ = v___y_5129_;
v___y_5103_ = v___y_5139_;
v___y_5104_ = v___y_5134_;
v___y_5105_ = v___y_5123_;
v___y_5106_ = v___y_5115_;
v___y_5107_ = v___y_5121_;
v___y_5108_ = v___x_5142_;
v___y_5109_ = v___x_5145_;
v___y_5110_ = v___x_5143_;
v___y_5111_ = v___y_5124_;
goto v___jp_5081_;
}
}
else
{
lean_dec(v___y_5138_);
v___y_5015_ = v___y_5140_;
v___y_5016_ = v___y_5114_;
v___y_5017_ = v___y_5116_;
v___y_5018_ = v___y_5115_;
v___y_5019_ = v___y_5118_;
v___y_5020_ = v___y_5117_;
v___y_5021_ = v___y_5120_;
v___y_5022_ = v___y_5119_;
v___y_5023_ = v___y_5121_;
v___y_5024_ = v___y_5122_;
v___y_5025_ = v___y_5123_;
v___y_5026_ = v___y_5124_;
v___y_5027_ = v___y_5125_;
v___y_5028_ = v___y_5126_;
v___y_5029_ = v___y_5127_;
v___y_5030_ = v___y_5128_;
v___y_5031_ = v___y_5129_;
v___y_5032_ = v___y_5130_;
v___y_5033_ = v___y_5131_;
v___y_5034_ = v___y_5132_;
v___y_5035_ = v___y_5135_;
v___y_5036_ = v___y_5134_;
v___y_5037_ = v___y_5133_;
v___y_5038_ = v___y_5136_;
v___y_5039_ = v___y_5137_;
v___y_5040_ = v___y_5139_;
v___y_5041_ = v___x_5142_;
goto v___jp_5014_;
}
}
v___jp_5147_:
{
lean_object* v___x_5174_; uint8_t v___x_5175_; 
v___x_5174_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_5175_ = l_Lean_Option_get___at___00__private_Lean_Compiler_InitAttr_0__Lean_runInitAttrForMod_spec__3(v___y_5161_, v___x_5174_);
if (v___x_5175_ == 0)
{
v___y_5114_ = v___y_5148_;
v___y_5115_ = v___y_5150_;
v___y_5116_ = v___y_5149_;
v___y_5117_ = v___y_5152_;
v___y_5118_ = v___y_5151_;
v___y_5119_ = v___y_5154_;
v___y_5120_ = v___y_5153_;
v___y_5121_ = v___y_5155_;
v___y_5122_ = v___y_5156_;
v___y_5123_ = v___y_5157_;
v___y_5124_ = v___y_5158_;
v___y_5125_ = v___y_5159_;
v___y_5126_ = v___y_5160_;
v___y_5127_ = v___y_5161_;
v___y_5128_ = v___y_5162_;
v___y_5129_ = v___y_5163_;
v___y_5130_ = v___y_5164_;
v___y_5131_ = v___y_5165_;
v___y_5132_ = v___y_5166_;
v___y_5133_ = v___y_5169_;
v___y_5134_ = v___y_5168_;
v___y_5135_ = v___y_5167_;
v___y_5136_ = v___y_5170_;
v___y_5137_ = v___y_5171_;
v___y_5138_ = v___y_5172_;
v___y_5139_ = v___y_5173_;
v___y_5140_ = v___y_5159_;
goto v___jp_5113_;
}
else
{
v___y_5114_ = v___y_5148_;
v___y_5115_ = v___y_5150_;
v___y_5116_ = v___y_5149_;
v___y_5117_ = v___y_5152_;
v___y_5118_ = v___y_5151_;
v___y_5119_ = v___y_5154_;
v___y_5120_ = v___y_5153_;
v___y_5121_ = v___y_5155_;
v___y_5122_ = v___y_5156_;
v___y_5123_ = v___y_5157_;
v___y_5124_ = v___y_5158_;
v___y_5125_ = v___y_5159_;
v___y_5126_ = v___y_5160_;
v___y_5127_ = v___y_5161_;
v___y_5128_ = v___y_5162_;
v___y_5129_ = v___y_5163_;
v___y_5130_ = v___y_5164_;
v___y_5131_ = v___y_5165_;
v___y_5132_ = v___y_5166_;
v___y_5133_ = v___y_5169_;
v___y_5134_ = v___y_5168_;
v___y_5135_ = v___y_5167_;
v___y_5136_ = v___y_5170_;
v___y_5137_ = v___y_5171_;
v___y_5138_ = v___y_5172_;
v___y_5139_ = v___y_5173_;
v___y_5140_ = v___y_5163_;
goto v___jp_5113_;
}
}
v___jp_5176_:
{
lean_object* v___x_5200_; lean_object* v___x_5201_; lean_object* v___x_5202_; uint8_t v___x_5203_; 
lean_inc_ref(v___y_5188_);
v___x_5200_ = l_Lean_Language_SnapshotTree_getAll(v___y_5188_);
v___x_5201_ = lean_mk_empty_array_with_capacity(v___y_5186_);
v___x_5202_ = lean_array_get_size(v___x_5200_);
v___x_5203_ = lean_nat_dec_lt(v___y_5186_, v___x_5202_);
if (v___x_5203_ == 0)
{
lean_inc(v___y_5184_);
v___y_5148_ = v___y_5177_;
v___y_5149_ = v___y_5179_;
v___y_5150_ = v___y_5178_;
v___y_5151_ = v___y_5181_;
v___y_5152_ = v___y_5180_;
v___y_5153_ = v___y_5183_;
v___y_5154_ = v___y_5182_;
v___y_5155_ = v___y_5184_;
v___y_5156_ = v___x_5200_;
v___y_5157_ = v___y_5185_;
v___y_5158_ = v___y_5186_;
v___y_5159_ = v___y_5187_;
v___y_5160_ = v___y_5189_;
v___y_5161_ = v___y_5190_;
v___y_5162_ = v___y_5188_;
v___y_5163_ = v___y_5191_;
v___y_5164_ = v___y_5192_;
v___y_5165_ = v___y_5193_;
v___y_5166_ = v___y_5194_;
v___y_5167_ = v___y_5195_;
v___y_5168_ = v___y_5196_;
v___y_5169_ = v___y_5197_;
v___y_5170_ = v___y_5198_;
v___y_5171_ = v___y_5199_;
v___y_5172_ = v___y_5184_;
v___y_5173_ = v___x_5201_;
goto v___jp_5147_;
}
else
{
size_t v___x_5204_; lean_object* v___x_5205_; 
v___x_5204_ = lean_usize_of_nat(v___x_5202_);
v___x_5205_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__18(v___x_5200_, v___y_5185_, v___x_5204_, v___x_5201_);
lean_inc(v___y_5184_);
v___y_5148_ = v___y_5177_;
v___y_5149_ = v___y_5179_;
v___y_5150_ = v___y_5178_;
v___y_5151_ = v___y_5181_;
v___y_5152_ = v___y_5180_;
v___y_5153_ = v___y_5183_;
v___y_5154_ = v___y_5182_;
v___y_5155_ = v___y_5184_;
v___y_5156_ = v___x_5200_;
v___y_5157_ = v___y_5185_;
v___y_5158_ = v___y_5186_;
v___y_5159_ = v___y_5187_;
v___y_5160_ = v___y_5189_;
v___y_5161_ = v___y_5190_;
v___y_5162_ = v___y_5188_;
v___y_5163_ = v___y_5191_;
v___y_5164_ = v___y_5192_;
v___y_5165_ = v___y_5193_;
v___y_5166_ = v___y_5194_;
v___y_5167_ = v___y_5195_;
v___y_5168_ = v___y_5196_;
v___y_5169_ = v___y_5197_;
v___y_5170_ = v___y_5198_;
v___y_5171_ = v___y_5199_;
v___y_5172_ = v___y_5184_;
v___y_5173_ = v___x_5205_;
goto v___jp_5147_;
}
}
v___jp_5206_:
{
if (v___y_5220_ == 0)
{
lean_object* v___x_5229_; uint8_t v___x_5230_; 
v___x_5229_ = lean_unsigned_to_nat(1u);
v___x_5230_ = lean_uint8_once(&l_Lean_Elab_runFrontend___lam__5___closed__0, &l_Lean_Elab_runFrontend___lam__5___closed__0_once, _init_l_Lean_Elab_runFrontend___lam__5___closed__0);
if (v___x_5230_ == 0)
{
uint64_t v___x_5231_; lean_object* v___x_5232_; 
v___x_5231_ = 1ULL;
v___x_5232_ = lean_usage_set_command(v___x_5231_);
v___y_5177_ = v___y_5207_;
v___y_5178_ = v___y_5209_;
v___y_5179_ = v___y_5208_;
v___y_5180_ = v___y_5211_;
v___y_5181_ = v___y_5210_;
v___y_5182_ = v___y_5213_;
v___y_5183_ = v___y_5212_;
v___y_5184_ = v___x_5229_;
v___y_5185_ = v___y_5214_;
v___y_5186_ = v___y_5215_;
v___y_5187_ = v___y_5216_;
v___y_5188_ = v___y_5217_;
v___y_5189_ = v___y_5218_;
v___y_5190_ = v___y_5219_;
v___y_5191_ = v___y_5220_;
v___y_5192_ = v___y_5221_;
v___y_5193_ = v___y_5222_;
v___y_5194_ = v___y_5223_;
v___y_5195_ = v___y_5224_;
v___y_5196_ = v___y_5225_;
v___y_5197_ = v___y_5226_;
v___y_5198_ = v___y_5227_;
v___y_5199_ = v___y_5228_;
goto v___jp_5176_;
}
else
{
v___y_5177_ = v___y_5207_;
v___y_5178_ = v___y_5209_;
v___y_5179_ = v___y_5208_;
v___y_5180_ = v___y_5211_;
v___y_5181_ = v___y_5210_;
v___y_5182_ = v___y_5213_;
v___y_5183_ = v___y_5212_;
v___y_5184_ = v___x_5229_;
v___y_5185_ = v___y_5214_;
v___y_5186_ = v___y_5215_;
v___y_5187_ = v___y_5216_;
v___y_5188_ = v___y_5217_;
v___y_5189_ = v___y_5218_;
v___y_5190_ = v___y_5219_;
v___y_5191_ = v___y_5220_;
v___y_5192_ = v___y_5221_;
v___y_5193_ = v___y_5222_;
v___y_5194_ = v___y_5223_;
v___y_5195_ = v___y_5224_;
v___y_5196_ = v___y_5225_;
v___y_5197_ = v___y_5226_;
v___y_5198_ = v___y_5227_;
v___y_5199_ = v___y_5228_;
goto v___jp_5176_;
}
}
else
{
lean_object* v___x_5233_; 
lean_dec(v___y_5228_);
lean_dec_ref(v___y_5227_);
lean_dec_ref(v___y_5226_);
lean_dec_ref(v___y_5225_);
lean_dec_ref(v___y_5222_);
lean_dec_ref(v___y_5221_);
lean_dec_ref(v___y_5219_);
lean_dec_ref(v___y_5217_);
lean_dec(v___y_5215_);
lean_dec_ref(v___y_5212_);
lean_dec(v___y_5210_);
lean_dec_ref(v___y_5209_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v___x_5233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5233_, 0, v___x_4613_);
return v___x_5233_;
}
}
v___jp_5234_:
{
if (v_printStats_4588_ == 0)
{
v___y_5207_ = v___y_5235_;
v___y_5208_ = v___y_5237_;
v___y_5209_ = v___y_5236_;
v___y_5210_ = v___y_5239_;
v___y_5211_ = v___y_5238_;
v___y_5212_ = v___y_5241_;
v___y_5213_ = v___y_5240_;
v___y_5214_ = v___y_5242_;
v___y_5215_ = v___y_5243_;
v___y_5216_ = v___y_5244_;
v___y_5217_ = v___y_5245_;
v___y_5218_ = v___y_5246_;
v___y_5219_ = v___y_5247_;
v___y_5220_ = v___y_5248_;
v___y_5221_ = v___y_5249_;
v___y_5222_ = v___y_5250_;
v___y_5223_ = v___y_5251_;
v___y_5224_ = v___y_5252_;
v___y_5225_ = v___y_5253_;
v___y_5226_ = v___y_5254_;
v___y_5227_ = v___y_5255_;
v___y_5228_ = v___y_5256_;
goto v___jp_5206_;
}
else
{
lean_object* v___x_5257_; 
lean_inc_ref(v___y_5253_);
v___x_5257_ = l___private_Lean_Environment_0__Lean_Environment_displayStats(v___y_5253_);
if (lean_obj_tag(v___x_5257_) == 0)
{
lean_dec_ref_known(v___x_5257_, 1);
v___y_5207_ = v___y_5235_;
v___y_5208_ = v___y_5237_;
v___y_5209_ = v___y_5236_;
v___y_5210_ = v___y_5239_;
v___y_5211_ = v___y_5238_;
v___y_5212_ = v___y_5241_;
v___y_5213_ = v___y_5240_;
v___y_5214_ = v___y_5242_;
v___y_5215_ = v___y_5243_;
v___y_5216_ = v___y_5244_;
v___y_5217_ = v___y_5245_;
v___y_5218_ = v___y_5246_;
v___y_5219_ = v___y_5247_;
v___y_5220_ = v___y_5248_;
v___y_5221_ = v___y_5249_;
v___y_5222_ = v___y_5250_;
v___y_5223_ = v___y_5251_;
v___y_5224_ = v___y_5252_;
v___y_5225_ = v___y_5253_;
v___y_5226_ = v___y_5254_;
v___y_5227_ = v___y_5255_;
v___y_5228_ = v___y_5256_;
goto v___jp_5206_;
}
else
{
lean_object* v_a_5258_; lean_object* v___x_5260_; uint8_t v_isShared_5261_; uint8_t v_isSharedCheck_5265_; 
lean_dec(v___y_5256_);
lean_dec_ref(v___y_5255_);
lean_dec_ref(v___y_5254_);
lean_dec_ref(v___y_5253_);
lean_dec_ref(v___y_5250_);
lean_dec_ref(v___y_5249_);
lean_dec_ref(v___y_5247_);
lean_dec_ref(v___y_5245_);
lean_dec(v___y_5243_);
lean_dec_ref(v___y_5241_);
lean_dec(v___y_5239_);
lean_dec_ref(v___y_5236_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5258_ = lean_ctor_get(v___x_5257_, 0);
v_isSharedCheck_5265_ = !lean_is_exclusive(v___x_5257_);
if (v_isSharedCheck_5265_ == 0)
{
v___x_5260_ = v___x_5257_;
v_isShared_5261_ = v_isSharedCheck_5265_;
goto v_resetjp_5259_;
}
else
{
lean_inc(v_a_5258_);
lean_dec(v___x_5257_);
v___x_5260_ = lean_box(0);
v_isShared_5261_ = v_isSharedCheck_5265_;
goto v_resetjp_5259_;
}
v_resetjp_5259_:
{
lean_object* v___x_5263_; 
if (v_isShared_5261_ == 0)
{
v___x_5263_ = v___x_5260_;
goto v_reusejp_5262_;
}
else
{
lean_object* v_reuseFailAlloc_5264_; 
v_reuseFailAlloc_5264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5264_, 0, v_a_5258_);
v___x_5263_ = v_reuseFailAlloc_5264_;
goto v_reusejp_5262_;
}
v_reusejp_5262_:
{
return v___x_5263_;
}
}
}
}
}
v___jp_5266_:
{
if (lean_obj_tag(v_incrHeaderSaveFileName_x3f_4592_) == 1)
{
lean_object* v_val_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; 
v_val_5288_ = lean_ctor_get(v_incrHeaderSaveFileName_x3f_4592_, 0);
lean_inc(v_val_5288_);
lean_dec_ref_known(v_incrHeaderSaveFileName_x3f_4592_, 1);
lean_inc_ref(v___y_5270_);
v___x_5289_ = l_Lean_Language_Lean_truncateToHeader(v___y_5270_);
v___x_5290_ = lean_apply_3(v___y_5286_, v_val_5288_, v___x_5289_, lean_box(0));
if (lean_obj_tag(v___x_5290_) == 0)
{
lean_dec_ref_known(v___x_5290_, 1);
lean_inc_ref(v___y_5275_);
v___y_5235_ = v___y_5279_;
v___y_5236_ = v___y_5282_;
v___y_5237_ = v___y_5281_;
v___y_5238_ = v___y_5272_;
v___y_5239_ = v___y_5271_;
v___y_5240_ = v___y_5274_;
v___y_5241_ = v___y_5275_;
v___y_5242_ = v___y_5272_;
v___y_5243_ = v___y_5268_;
v___y_5244_ = v___y_5280_;
v___y_5245_ = v___y_5277_;
v___y_5246_ = v___y_5269_;
v___y_5247_ = v___y_5275_;
v___y_5248_ = v___y_5283_;
v___y_5249_ = v___y_5278_;
v___y_5250_ = v___y_5285_;
v___y_5251_ = v___y_5284_;
v___y_5252_ = v___y_5276_;
v___y_5253_ = v___y_5287_;
v___y_5254_ = v___y_5270_;
v___y_5255_ = v___y_5273_;
v___y_5256_ = v___y_5267_;
goto v___jp_5234_;
}
else
{
lean_object* v_a_5291_; lean_object* v___x_5293_; uint8_t v_isShared_5294_; uint8_t v_isSharedCheck_5298_; 
lean_dec_ref(v___y_5287_);
lean_dec_ref(v___y_5285_);
lean_dec_ref(v___y_5282_);
lean_dec_ref(v___y_5278_);
lean_dec_ref(v___y_5277_);
lean_dec_ref(v___y_5275_);
lean_dec_ref(v___y_5273_);
lean_dec(v___y_5271_);
lean_dec_ref(v___y_5270_);
lean_dec(v___y_5268_);
lean_dec(v___y_5267_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5291_ = lean_ctor_get(v___x_5290_, 0);
v_isSharedCheck_5298_ = !lean_is_exclusive(v___x_5290_);
if (v_isSharedCheck_5298_ == 0)
{
v___x_5293_ = v___x_5290_;
v_isShared_5294_ = v_isSharedCheck_5298_;
goto v_resetjp_5292_;
}
else
{
lean_inc(v_a_5291_);
lean_dec(v___x_5290_);
v___x_5293_ = lean_box(0);
v_isShared_5294_ = v_isSharedCheck_5298_;
goto v_resetjp_5292_;
}
v_resetjp_5292_:
{
lean_object* v___x_5296_; 
if (v_isShared_5294_ == 0)
{
v___x_5296_ = v___x_5293_;
goto v_reusejp_5295_;
}
else
{
lean_object* v_reuseFailAlloc_5297_; 
v_reuseFailAlloc_5297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5297_, 0, v_a_5291_);
v___x_5296_ = v_reuseFailAlloc_5297_;
goto v_reusejp_5295_;
}
v_reusejp_5295_:
{
return v___x_5296_;
}
}
}
}
else
{
lean_dec_ref(v___y_5286_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_inc_ref(v___y_5275_);
v___y_5235_ = v___y_5279_;
v___y_5236_ = v___y_5282_;
v___y_5237_ = v___y_5281_;
v___y_5238_ = v___y_5272_;
v___y_5239_ = v___y_5271_;
v___y_5240_ = v___y_5274_;
v___y_5241_ = v___y_5275_;
v___y_5242_ = v___y_5272_;
v___y_5243_ = v___y_5268_;
v___y_5244_ = v___y_5280_;
v___y_5245_ = v___y_5277_;
v___y_5246_ = v___y_5269_;
v___y_5247_ = v___y_5275_;
v___y_5248_ = v___y_5283_;
v___y_5249_ = v___y_5278_;
v___y_5250_ = v___y_5285_;
v___y_5251_ = v___y_5284_;
v___y_5252_ = v___y_5276_;
v___y_5253_ = v___y_5287_;
v___y_5254_ = v___y_5270_;
v___y_5255_ = v___y_5273_;
v___y_5256_ = v___y_5267_;
goto v___jp_5234_;
}
}
v___jp_5299_:
{
size_t v_sz_5321_; size_t v___x_5322_; lean_object* v___x_5323_; 
v_sz_5321_ = lean_array_size(v___y_5320_);
v___x_5322_ = ((size_t)0ULL);
v___x_5323_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__4(v___y_5320_, v_sz_5321_, v___x_5322_, v___y_5319_);
lean_dec_ref(v___y_5320_);
if (lean_obj_tag(v___x_5323_) == 0)
{
lean_object* v_a_5324_; lean_object* v___x_5325_; lean_object* v___f_5326_; 
v_a_5324_ = lean_ctor_get(v___x_5323_, 0);
lean_inc_n(v_a_5324_, 2);
lean_dec_ref_known(v___x_5323_, 1);
v___x_5325_ = lean_box(v___y_5304_);
v___f_5326_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__8___boxed), 5, 2);
lean_closure_set(v___f_5326_, 0, v_a_5324_);
lean_closure_set(v___f_5326_, 1, v___x_5325_);
if (lean_obj_tag(v_incrSaveFileName_x3f_4590_) == 1)
{
lean_object* v_val_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; 
v_val_5327_ = lean_ctor_get(v_incrSaveFileName_x3f_4590_, 0);
lean_inc(v_val_5327_);
lean_dec_ref_known(v_incrSaveFileName_x3f_4590_, 1);
v___x_5328_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v___y_5309_);
lean_inc_ref(v___y_5316_);
lean_inc(v_a_5324_);
v___x_5329_ = l_Lean_Elab_runFrontend___lam__8(v_a_5324_, v___y_5304_, v_val_5327_, v___y_5316_);
if (lean_obj_tag(v___x_5329_) == 0)
{
lean_dec_ref_known(v___x_5329_, 1);
v___y_5267_ = v___y_5318_;
v___y_5268_ = v___y_5307_;
v___y_5269_ = v___y_5310_;
v___y_5270_ = v___y_5316_;
v___y_5271_ = v___y_5303_;
v___y_5272_ = v___x_5322_;
v___y_5273_ = v___y_5317_;
v___y_5274_ = v___y_5305_;
v___y_5275_ = v___y_5306_;
v___y_5276_ = v___y_5315_;
v___y_5277_ = v___y_5309_;
v___y_5278_ = v___y_5312_;
v___y_5279_ = v___y_5300_;
v___y_5280_ = v___y_5308_;
v___y_5281_ = v___y_5302_;
v___y_5282_ = v___y_5301_;
v___y_5283_ = v___y_5311_;
v___y_5284_ = v___y_5314_;
v___y_5285_ = v___y_5313_;
v___y_5286_ = v___f_5326_;
v___y_5287_ = v_a_5324_;
goto v___jp_5266_;
}
else
{
lean_object* v_a_5330_; lean_object* v___x_5332_; uint8_t v_isShared_5333_; uint8_t v_isSharedCheck_5337_; 
lean_dec_ref(v___f_5326_);
lean_dec(v_a_5324_);
lean_dec(v___y_5318_);
lean_dec_ref(v___y_5317_);
lean_dec_ref(v___y_5316_);
lean_dec_ref(v___y_5313_);
lean_dec_ref(v___y_5312_);
lean_dec_ref(v___y_5309_);
lean_dec(v___y_5307_);
lean_dec_ref(v___y_5306_);
lean_dec(v___y_5303_);
lean_dec_ref(v___y_5301_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5330_ = lean_ctor_get(v___x_5329_, 0);
v_isSharedCheck_5337_ = !lean_is_exclusive(v___x_5329_);
if (v_isSharedCheck_5337_ == 0)
{
v___x_5332_ = v___x_5329_;
v_isShared_5333_ = v_isSharedCheck_5337_;
goto v_resetjp_5331_;
}
else
{
lean_inc(v_a_5330_);
lean_dec(v___x_5329_);
v___x_5332_ = lean_box(0);
v_isShared_5333_ = v_isSharedCheck_5337_;
goto v_resetjp_5331_;
}
v_resetjp_5331_:
{
lean_object* v___x_5335_; 
if (v_isShared_5333_ == 0)
{
v___x_5335_ = v___x_5332_;
goto v_reusejp_5334_;
}
else
{
lean_object* v_reuseFailAlloc_5336_; 
v_reuseFailAlloc_5336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5336_, 0, v_a_5330_);
v___x_5335_ = v_reuseFailAlloc_5336_;
goto v_reusejp_5334_;
}
v_reusejp_5334_:
{
return v___x_5335_;
}
}
}
}
else
{
lean_dec(v_incrSaveFileName_x3f_4590_);
v___y_5267_ = v___y_5318_;
v___y_5268_ = v___y_5307_;
v___y_5269_ = v___y_5310_;
v___y_5270_ = v___y_5316_;
v___y_5271_ = v___y_5303_;
v___y_5272_ = v___x_5322_;
v___y_5273_ = v___y_5317_;
v___y_5274_ = v___y_5305_;
v___y_5275_ = v___y_5306_;
v___y_5276_ = v___y_5315_;
v___y_5277_ = v___y_5309_;
v___y_5278_ = v___y_5312_;
v___y_5279_ = v___y_5300_;
v___y_5280_ = v___y_5308_;
v___y_5281_ = v___y_5302_;
v___y_5282_ = v___y_5301_;
v___y_5283_ = v___y_5311_;
v___y_5284_ = v___y_5314_;
v___y_5285_ = v___y_5313_;
v___y_5286_ = v___f_5326_;
v___y_5287_ = v_a_5324_;
goto v___jp_5266_;
}
}
else
{
lean_object* v_a_5338_; lean_object* v___x_5340_; uint8_t v_isShared_5341_; uint8_t v_isSharedCheck_5345_; 
lean_dec(v___y_5318_);
lean_dec_ref(v___y_5317_);
lean_dec_ref(v___y_5316_);
lean_dec_ref(v___y_5313_);
lean_dec_ref(v___y_5312_);
lean_dec_ref(v___y_5309_);
lean_dec(v___y_5307_);
lean_dec_ref(v___y_5306_);
lean_dec(v___y_5303_);
lean_dec_ref(v___y_5301_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5338_ = lean_ctor_get(v___x_5323_, 0);
v_isSharedCheck_5345_ = !lean_is_exclusive(v___x_5323_);
if (v_isSharedCheck_5345_ == 0)
{
v___x_5340_ = v___x_5323_;
v_isShared_5341_ = v_isSharedCheck_5345_;
goto v_resetjp_5339_;
}
else
{
lean_inc(v_a_5338_);
lean_dec(v___x_5323_);
v___x_5340_ = lean_box(0);
v_isShared_5341_ = v_isSharedCheck_5345_;
goto v_resetjp_5339_;
}
v_resetjp_5339_:
{
lean_object* v___x_5343_; 
if (v_isShared_5341_ == 0)
{
v___x_5343_ = v___x_5340_;
goto v_reusejp_5342_;
}
else
{
lean_object* v_reuseFailAlloc_5344_; 
v_reuseFailAlloc_5344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5344_, 0, v_a_5338_);
v___x_5343_ = v_reuseFailAlloc_5344_;
goto v_reusejp_5342_;
}
v_reusejp_5342_:
{
return v___x_5343_;
}
}
}
}
v___jp_5346_:
{
lean_object* v___x_5362_; 
lean_inc_ref(v___y_5353_);
v___x_5362_ = l_Lean_Language_SnapshotTree_runAndReport(v___y_5353_, v___y_5360_, v_jsonOutput_4585_, v___y_5361_);
if (lean_obj_tag(v___x_5362_) == 0)
{
lean_object* v_a_5363_; lean_object* v___x_5365_; uint8_t v_isShared_5366_; uint8_t v_isSharedCheck_5381_; 
v_a_5363_ = lean_ctor_get(v___x_5362_, 0);
v_isSharedCheck_5381_ = !lean_is_exclusive(v___x_5362_);
if (v_isSharedCheck_5381_ == 0)
{
v___x_5365_ = v___x_5362_;
v_isShared_5366_ = v_isSharedCheck_5381_;
goto v_resetjp_5364_;
}
else
{
lean_inc(v_a_5363_);
lean_dec(v___x_5362_);
v___x_5365_ = lean_box(0);
v_isShared_5366_ = v_isSharedCheck_5381_;
goto v_resetjp_5364_;
}
v_resetjp_5364_:
{
lean_object* v___x_5367_; 
lean_inc_ref(v___y_5349_);
v___x_5367_ = l_Lean_Language_Lean_waitForFinalCmdState_x3f(v___y_5349_);
if (lean_obj_tag(v___x_5367_) == 1)
{
lean_object* v_val_5368_; lean_object* v_env_5369_; lean_object* v_scopes_5370_; lean_object* v___x_5371_; lean_object* v_opts_5372_; lean_object* v___x_5373_; lean_object* v___x_5374_; 
lean_del_object(v___x_5365_);
v_val_5368_ = lean_ctor_get(v___x_5367_, 0);
lean_inc(v_val_5368_);
lean_dec_ref_known(v___x_5367_, 1);
v_env_5369_ = lean_ctor_get(v_val_5368_, 0);
lean_inc_ref(v_env_5369_);
v_scopes_5370_ = lean_ctor_get(v_val_5368_, 2);
lean_inc(v_scopes_5370_);
lean_dec(v_val_5368_);
lean_inc(v___y_5350_);
v___x_5371_ = l_List_get_x21Internal___redArg(v___x_4612_, v_scopes_5370_, v___y_5350_);
lean_dec(v_scopes_5370_);
v_opts_5372_ = lean_ctor_get(v___x_5371_, 1);
lean_inc_ref(v_opts_5372_);
lean_dec(v___x_5371_);
v___x_5373_ = lean_mk_empty_array_with_capacity(v___y_5350_);
lean_inc_ref(v___x_5373_);
lean_inc_ref(v___y_5349_);
v___x_5374_ = l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(v___y_5349_, v___x_5373_, v___f_4608_);
if (lean_obj_tag(v___x_5374_) == 0)
{
uint8_t v___x_5375_; 
v___x_5375_ = lean_unbox(v_a_5363_);
lean_dec(v_a_5363_);
lean_inc(v___y_5350_);
lean_inc_ref(v___y_5349_);
v___y_5300_ = v___y_5347_;
v___y_5301_ = v___y_5349_;
v___y_5302_ = v___y_5348_;
v___y_5303_ = v___y_5350_;
v___y_5304_ = v___y_5351_;
v___y_5305_ = v___y_5352_;
v___y_5306_ = v_opts_5372_;
v___y_5307_ = v___y_5350_;
v___y_5308_ = v___y_5357_;
v___y_5309_ = v___y_5353_;
v___y_5310_ = v___y_5358_;
v___y_5311_ = v___x_5375_;
v___y_5312_ = v___y_5359_;
v___y_5313_ = v___y_5360_;
v___y_5314_ = v___y_5354_;
v___y_5315_ = v___y_5355_;
v___y_5316_ = v___y_5349_;
v___y_5317_ = v___y_5356_;
v___y_5318_ = v___y_5361_;
v___y_5319_ = v_env_5369_;
v___y_5320_ = v___x_5373_;
goto v___jp_5299_;
}
else
{
lean_object* v_val_5376_; uint8_t v___x_5377_; 
lean_dec_ref(v___x_5373_);
v_val_5376_ = lean_ctor_get(v___x_5374_, 0);
lean_inc(v_val_5376_);
lean_dec_ref_known(v___x_5374_, 1);
v___x_5377_ = lean_unbox(v_a_5363_);
lean_dec(v_a_5363_);
lean_inc(v___y_5350_);
lean_inc_ref(v___y_5349_);
v___y_5300_ = v___y_5347_;
v___y_5301_ = v___y_5349_;
v___y_5302_ = v___y_5348_;
v___y_5303_ = v___y_5350_;
v___y_5304_ = v___y_5351_;
v___y_5305_ = v___y_5352_;
v___y_5306_ = v_opts_5372_;
v___y_5307_ = v___y_5350_;
v___y_5308_ = v___y_5357_;
v___y_5309_ = v___y_5353_;
v___y_5310_ = v___y_5358_;
v___y_5311_ = v___x_5377_;
v___y_5312_ = v___y_5359_;
v___y_5313_ = v___y_5360_;
v___y_5314_ = v___y_5354_;
v___y_5315_ = v___y_5355_;
v___y_5316_ = v___y_5349_;
v___y_5317_ = v___y_5356_;
v___y_5318_ = v___y_5361_;
v___y_5319_ = v_env_5369_;
v___y_5320_ = v_val_5376_;
goto v___jp_5299_;
}
}
else
{
lean_object* v___x_5379_; 
lean_dec(v___x_5367_);
lean_dec(v_a_5363_);
lean_dec(v___y_5361_);
lean_dec_ref(v___y_5360_);
lean_dec_ref(v___y_5359_);
lean_dec_ref(v___y_5356_);
lean_dec_ref(v___y_5353_);
lean_dec(v___y_5350_);
lean_dec_ref(v___y_5349_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
if (v_isShared_5366_ == 0)
{
lean_ctor_set(v___x_5365_, 0, v___x_4613_);
v___x_5379_ = v___x_5365_;
goto v_reusejp_5378_;
}
else
{
lean_object* v_reuseFailAlloc_5380_; 
v_reuseFailAlloc_5380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5380_, 0, v___x_4613_);
v___x_5379_ = v_reuseFailAlloc_5380_;
goto v_reusejp_5378_;
}
v_reusejp_5378_:
{
return v___x_5379_;
}
}
}
}
else
{
lean_object* v_a_5382_; lean_object* v___x_5384_; uint8_t v_isShared_5385_; uint8_t v_isSharedCheck_5389_; 
lean_dec(v___y_5361_);
lean_dec_ref(v___y_5360_);
lean_dec_ref(v___y_5359_);
lean_dec_ref(v___y_5356_);
lean_dec_ref(v___y_5353_);
lean_dec(v___y_5350_);
lean_dec_ref(v___y_5349_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5382_ = lean_ctor_get(v___x_5362_, 0);
v_isSharedCheck_5389_ = !lean_is_exclusive(v___x_5362_);
if (v_isSharedCheck_5389_ == 0)
{
v___x_5384_ = v___x_5362_;
v_isShared_5385_ = v_isSharedCheck_5389_;
goto v_resetjp_5383_;
}
else
{
lean_inc(v_a_5382_);
lean_dec(v___x_5362_);
v___x_5384_ = lean_box(0);
v_isShared_5385_ = v_isSharedCheck_5389_;
goto v_resetjp_5383_;
}
v_resetjp_5383_:
{
lean_object* v___x_5387_; 
if (v_isShared_5385_ == 0)
{
v___x_5387_ = v___x_5384_;
goto v_reusejp_5386_;
}
else
{
lean_object* v_reuseFailAlloc_5388_; 
v_reuseFailAlloc_5388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5388_, 0, v_a_5382_);
v___x_5387_ = v_reuseFailAlloc_5388_;
goto v_reusejp_5386_;
}
v_reusejp_5386_:
{
return v___x_5387_;
}
}
}
}
v___jp_5390_:
{
lean_object* v___x_5404_; lean_object* v___x_5405_; lean_object* v___x_5406_; lean_object* v___x_5407_; lean_object* v___x_5408_; uint8_t v___x_5409_; 
v___x_5404_ = l_Lean_Language_Lean_process(v___y_5395_, v_a_5403_, v___y_5402_);
lean_inc_ref(v___x_5404_);
v___x_5405_ = l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__3(v___x_5404_);
v___x_5406_ = lean_box(1);
v___x_5407_ = lean_unsigned_to_nat(0u);
v___x_5408_ = lean_array_get_size(v_errorOnKinds_4586_);
v___x_5409_ = lean_nat_dec_lt(v___x_5407_, v___x_5408_);
if (v___x_5409_ == 0)
{
v___y_5347_ = v___y_5391_;
v___y_5348_ = v___y_5392_;
v___y_5349_ = v___x_5404_;
v___y_5350_ = v___x_5407_;
v___y_5351_ = v___y_5393_;
v___y_5352_ = v___y_5394_;
v___y_5353_ = v___x_5405_;
v___y_5354_ = v___y_5396_;
v___y_5355_ = v___y_5397_;
v___y_5356_ = v___y_5398_;
v___y_5357_ = v___y_5399_;
v___y_5358_ = v___y_5400_;
v___y_5359_ = v___y_5402_;
v___y_5360_ = v___y_5401_;
v___y_5361_ = v___x_5406_;
goto v___jp_5346_;
}
else
{
size_t v___x_5410_; size_t v___x_5411_; lean_object* v___x_5412_; 
v___x_5410_ = ((size_t)0ULL);
v___x_5411_ = lean_usize_of_nat(v___x_5408_);
v___x_5412_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__20(v_errorOnKinds_4586_, v___x_5410_, v___x_5411_, v___x_5406_);
v___y_5347_ = v___y_5391_;
v___y_5348_ = v___y_5392_;
v___y_5349_ = v___x_5404_;
v___y_5350_ = v___x_5407_;
v___y_5351_ = v___y_5393_;
v___y_5352_ = v___y_5394_;
v___y_5353_ = v___x_5405_;
v___y_5354_ = v___y_5396_;
v___y_5355_ = v___y_5397_;
v___y_5356_ = v___y_5398_;
v___y_5357_ = v___y_5399_;
v___y_5358_ = v___y_5400_;
v___y_5359_ = v___y_5402_;
v___y_5360_ = v___y_5401_;
v___y_5361_ = v___x_5412_;
goto v___jp_5346_;
}
}
v___jp_5413_:
{
lean_object* v___x_5427_; 
v___x_5427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5427_, 0, v_a_5426_);
v___y_5391_ = v___y_5414_;
v___y_5392_ = v___y_5415_;
v___y_5393_ = v___y_5416_;
v___y_5394_ = v___y_5417_;
v___y_5395_ = v___y_5418_;
v___y_5396_ = v___y_5419_;
v___y_5397_ = v___y_5420_;
v___y_5398_ = v___y_5421_;
v___y_5399_ = v___y_5422_;
v___y_5400_ = v___y_5423_;
v___y_5401_ = v___y_5425_;
v___y_5402_ = v___y_5424_;
v_a_5403_ = v___x_5427_;
goto v___jp_5390_;
}
v___jp_5428_:
{
lean_object* v___x_5440_; lean_object* v___x_5441_; lean_object* v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5444_; lean_object* v___f_5445_; 
lean_inc_ref(v___y_5437_);
v___x_5440_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1(v_opts_4579_, v___y_5437_, v___y_5439_);
v___x_5441_ = l_Lean_Elab_async;
v___x_5442_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__1(v___x_5440_, v___x_5441_, v___y_5432_);
v___x_5443_ = lean_box_uint32(v_trustLevel_4582_);
v___x_5444_ = lean_box(v___y_5432_);
lean_inc(v_mainModuleName_4581_);
lean_inc_ref(v___x_5442_);
lean_inc(v_setup_x3f_4589_);
v___f_5445_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__9___boxed), 11, 8);
lean_closure_set(v___f_5445_, 0, v_setup_x3f_4589_);
lean_closure_set(v___f_5445_, 1, v_plugins_4587_);
lean_closure_set(v___f_5445_, 2, v___x_5443_);
lean_closure_set(v___f_5445_, 3, v___f_4607_);
lean_closure_set(v___f_5445_, 4, v___x_5442_);
lean_closure_set(v___f_5445_, 5, v_toolchainLibDir_x3f_4599_);
lean_closure_set(v___f_5445_, 6, v___x_5444_);
lean_closure_set(v___f_5445_, 7, v_mainModuleName_4581_);
if (lean_obj_tag(v_incrLoadFileName_x3f_4591_) == 0)
{
v___y_5391_ = v___y_5429_;
v___y_5392_ = v___y_5431_;
v___y_5393_ = v___y_5432_;
v___y_5394_ = v___y_5433_;
v___y_5395_ = v___f_5445_;
v___y_5396_ = v___y_5434_;
v___y_5397_ = v___y_5436_;
v___y_5398_ = v___y_5430_;
v___y_5399_ = v___y_5432_;
v___y_5400_ = v___y_5435_;
v___y_5401_ = v___x_5442_;
v___y_5402_ = v___y_5438_;
v_a_5403_ = v___x_4613_;
goto v___jp_5390_;
}
else
{
lean_object* v_val_5446_; lean_object* v___x_5447_; 
v_val_5446_ = lean_ctor_get(v_incrLoadFileName_x3f_4591_, 0);
lean_inc(v_val_5446_);
v___x_5447_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_val_5446_);
if (lean_obj_tag(v___x_5447_) == 0)
{
lean_object* v_a_5448_; lean_object* v_snap_5449_; lean_object* v_initModIdxs_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; lean_object* v___x_5453_; 
v_a_5448_ = lean_ctor_get(v___x_5447_, 0);
lean_inc(v_a_5448_);
lean_dec_ref_known(v___x_5447_, 1);
v_snap_5449_ = lean_ctor_get(v_a_5448_, 0);
lean_inc_ref(v_snap_5449_);
v_initModIdxs_5450_ = lean_ctor_get(v_a_5448_, 1);
lean_inc_ref(v_initModIdxs_5450_);
lean_dec(v_a_5448_);
lean_inc(v_mainModuleName_4581_);
v___x_5451_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(v_snap_5449_, v_mainModuleName_4581_);
lean_inc_ref(v___x_5451_);
v___x_5452_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v___x_5451_);
v___x_5453_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_5452_);
if (lean_obj_tag(v___x_5453_) == 1)
{
lean_object* v_val_5454_; lean_object* v___f_5455_; lean_object* v___x_5456_; 
v_val_5454_ = lean_ctor_get(v___x_5453_, 0);
lean_inc(v_val_5454_);
lean_dec_ref_known(v___x_5453_, 1);
lean_inc_ref(v___x_5442_);
v___f_5455_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__10___boxed), 4, 3);
lean_closure_set(v___f_5455_, 0, v_val_5454_);
lean_closure_set(v___f_5455_, 1, v_initModIdxs_5450_);
lean_closure_set(v___f_5455_, 2, v___x_5442_);
v___x_5456_ = l_Lean_withImporting___redArg(v___f_5455_);
if (lean_obj_tag(v___x_5456_) == 0)
{
lean_object* v___x_5457_; lean_object* v___x_5458_; lean_object* v___x_5459_; 
lean_dec_ref_known(v___x_5456_, 1);
v___x_5457_ = lean_enable_initializer_execution();
v___x_5458_ = lean_unsigned_to_nat(0u);
v___x_5459_ = lean_io_set_heartbeats(v___x_5458_);
v___y_5414_ = v___y_5429_;
v___y_5415_ = v___y_5431_;
v___y_5416_ = v___y_5432_;
v___y_5417_ = v___y_5433_;
v___y_5418_ = v___f_5445_;
v___y_5419_ = v___y_5434_;
v___y_5420_ = v___y_5436_;
v___y_5421_ = v___y_5430_;
v___y_5422_ = v___y_5432_;
v___y_5423_ = v___y_5435_;
v___y_5424_ = v___y_5438_;
v___y_5425_ = v___x_5442_;
v_a_5426_ = v___x_5451_;
goto v___jp_5413_;
}
else
{
lean_object* v_a_5460_; lean_object* v___x_5462_; uint8_t v_isShared_5463_; uint8_t v_isSharedCheck_5467_; 
lean_dec_ref(v___x_5451_);
lean_dec_ref_known(v_incrLoadFileName_x3f_4591_, 1);
lean_dec_ref(v___f_5445_);
lean_dec_ref(v___x_5442_);
lean_dec_ref(v___y_5438_);
lean_dec_ref(v___y_5430_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5460_ = lean_ctor_get(v___x_5456_, 0);
v_isSharedCheck_5467_ = !lean_is_exclusive(v___x_5456_);
if (v_isSharedCheck_5467_ == 0)
{
v___x_5462_ = v___x_5456_;
v_isShared_5463_ = v_isSharedCheck_5467_;
goto v_resetjp_5461_;
}
else
{
lean_inc(v_a_5460_);
lean_dec(v___x_5456_);
v___x_5462_ = lean_box(0);
v_isShared_5463_ = v_isSharedCheck_5467_;
goto v_resetjp_5461_;
}
v_resetjp_5461_:
{
lean_object* v___x_5465_; 
if (v_isShared_5463_ == 0)
{
v___x_5465_ = v___x_5462_;
goto v_reusejp_5464_;
}
else
{
lean_object* v_reuseFailAlloc_5466_; 
v_reuseFailAlloc_5466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5466_, 0, v_a_5460_);
v___x_5465_ = v_reuseFailAlloc_5466_;
goto v_reusejp_5464_;
}
v_reusejp_5464_:
{
return v___x_5465_;
}
}
}
}
else
{
lean_dec(v___x_5453_);
lean_dec_ref(v_initModIdxs_5450_);
v___y_5414_ = v___y_5429_;
v___y_5415_ = v___y_5431_;
v___y_5416_ = v___y_5432_;
v___y_5417_ = v___y_5433_;
v___y_5418_ = v___f_5445_;
v___y_5419_ = v___y_5434_;
v___y_5420_ = v___y_5436_;
v___y_5421_ = v___y_5430_;
v___y_5422_ = v___y_5432_;
v___y_5423_ = v___y_5435_;
v___y_5424_ = v___y_5438_;
v___y_5425_ = v___x_5442_;
v_a_5426_ = v___x_5451_;
goto v___jp_5413_;
}
}
else
{
lean_object* v_a_5468_; lean_object* v___x_5470_; uint8_t v_isShared_5471_; uint8_t v_isSharedCheck_5475_; 
lean_dec_ref_known(v_incrLoadFileName_x3f_4591_, 1);
lean_dec_ref(v___f_5445_);
lean_dec_ref(v___x_5442_);
lean_dec_ref(v___y_5438_);
lean_dec_ref(v___y_5430_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
v_a_5468_ = lean_ctor_get(v___x_5447_, 0);
v_isSharedCheck_5475_ = !lean_is_exclusive(v___x_5447_);
if (v_isSharedCheck_5475_ == 0)
{
v___x_5470_ = v___x_5447_;
v_isShared_5471_ = v_isSharedCheck_5475_;
goto v_resetjp_5469_;
}
else
{
lean_inc(v_a_5468_);
lean_dec(v___x_5447_);
v___x_5470_ = lean_box(0);
v_isShared_5471_ = v_isSharedCheck_5475_;
goto v_resetjp_5469_;
}
v_resetjp_5469_:
{
lean_object* v___x_5473_; 
if (v_isShared_5471_ == 0)
{
v___x_5473_ = v___x_5470_;
goto v_reusejp_5472_;
}
else
{
lean_object* v_reuseFailAlloc_5474_; 
v_reuseFailAlloc_5474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5474_, 0, v_a_5468_);
v___x_5473_ = v_reuseFailAlloc_5474_;
goto v_reusejp_5472_;
}
v_reusejp_5472_:
{
return v___x_5473_;
}
}
}
}
}
v___jp_5476_:
{
uint8_t v___x_5484_; lean_object* v___x_5485_; lean_object* v___x_5486_; lean_object* v___x_5487_; 
v___x_5484_ = 1;
v___x_5485_ = lean_string_utf8_byte_size(v_input_4578_);
lean_inc_ref(v_fileName_4580_);
v___x_5486_ = l_Lean_Parser_mkInputContext___redArg(v_input_4578_, v_fileName_4580_, v___x_5484_, v___x_5485_);
v___x_5487_ = l_Lean_internal_cmdlineSnapshots;
if (lean_obj_tag(v_incrSaveFileName_x3f_4590_) == 0)
{
v___y_5429_ = v___y_5477_;
v___y_5430_ = v___y_5482_;
v___y_5431_ = v___y_5478_;
v___y_5432_ = v___x_5484_;
v___y_5433_ = v___y_5479_;
v___y_5434_ = v___y_5480_;
v___y_5435_ = v___y_5483_;
v___y_5436_ = v___y_5481_;
v___y_5437_ = v___x_5487_;
v___y_5438_ = v___x_5486_;
v___y_5439_ = v___x_5484_;
goto v___jp_5428_;
}
else
{
uint8_t v___x_5488_; 
v___x_5488_ = 0;
v___y_5429_ = v___y_5477_;
v___y_5430_ = v___y_5482_;
v___y_5431_ = v___y_5478_;
v___y_5432_ = v___x_5484_;
v___y_5433_ = v___y_5479_;
v___y_5434_ = v___y_5480_;
v___y_5435_ = v___y_5483_;
v___y_5436_ = v___y_5481_;
v___y_5437_ = v___x_5487_;
v___y_5438_ = v___x_5486_;
v___y_5439_ = v___x_5488_;
goto v___jp_5428_;
}
}
v___jp_5489_:
{
if (v___y_5494_ == 0)
{
v___y_5477_ = v___y_5490_;
v___y_5478_ = v___y_5491_;
v___y_5479_ = v___y_5492_;
v___y_5480_ = v___y_5493_;
v___y_5481_ = v___y_5495_;
v___y_5482_ = v___y_5496_;
v___y_5483_ = v___y_5497_;
goto v___jp_5476_;
}
else
{
lean_object* v___x_5498_; 
v___x_5498_ = l_Lean_ModuleUsage_Strict_startObserving();
v___y_5477_ = v___y_5490_;
v___y_5478_ = v___y_5491_;
v___y_5479_ = v___y_5492_;
v___y_5480_ = v___y_5493_;
v___y_5481_ = v___y_5495_;
v___y_5482_ = v___y_5496_;
v___y_5483_ = v___y_5497_;
goto v___jp_5476_;
}
}
v___jp_5499_:
{
if (v___y_5504_ == 0)
{
v___y_5490_ = v___y_5500_;
v___y_5491_ = v___y_5501_;
v___y_5492_ = v___y_5502_;
v___y_5493_ = v___y_5504_;
v___y_5494_ = v___y_5503_;
v___y_5495_ = v___y_5505_;
v___y_5496_ = v___y_5506_;
v___y_5497_ = v___y_5507_;
goto v___jp_5489_;
}
else
{
if (lean_obj_tag(v_qkeysFileName_x3f_4595_) == 0)
{
v___y_5490_ = v___y_5500_;
v___y_5491_ = v___y_5501_;
v___y_5492_ = v___y_5502_;
v___y_5493_ = v___y_5504_;
v___y_5494_ = v___y_5503_;
v___y_5495_ = v___y_5505_;
v___y_5496_ = v___y_5506_;
v___y_5497_ = v___y_5507_;
goto v___jp_5489_;
}
else
{
lean_object* v___x_5508_; lean_object* v___x_5509_; 
v___x_5508_ = l_Lean_requestUsageKeys();
v___x_5509_ = l_Lean_ModuleUsage_prepareReadRecording();
v___y_5490_ = v___y_5500_;
v___y_5491_ = v___y_5501_;
v___y_5492_ = v___y_5502_;
v___y_5493_ = v___y_5504_;
v___y_5494_ = v___y_5503_;
v___y_5495_ = v___y_5505_;
v___y_5496_ = v___y_5506_;
v___y_5497_ = v___y_5507_;
goto v___jp_5489_;
}
}
}
v___jp_5510_:
{
if (v___y_5518_ == 0)
{
v___y_5490_ = v___y_5511_;
v___y_5491_ = v___y_5512_;
v___y_5492_ = v___y_5513_;
v___y_5493_ = v___y_5515_;
v___y_5494_ = v___y_5514_;
v___y_5495_ = v___y_5516_;
v___y_5496_ = v___y_5517_;
v___y_5497_ = v___y_5518_;
goto v___jp_5489_;
}
else
{
uint8_t v___x_5520_; 
v___x_5520_ = l_Lean_sealInputsEnabled();
if (v___x_5520_ == 0)
{
if (v___y_5519_ == 0)
{
lean_object* v___x_5521_; lean_object* v_a_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; 
v___x_5521_ = l_Lean_ModuleUsage_sealedDropTest();
v_a_5522_ = lean_ctor_get(v___x_5521_, 0);
lean_inc(v_a_5522_);
lean_dec_ref(v___x_5521_);
v___x_5523_ = l_Lean_ModuleUsage_enableOfferInputs(v_a_5522_);
lean_dec(v_a_5522_);
v___x_5524_ = l_Lean_ModuleUsage_registerSealCandidates();
v___y_5500_ = v___y_5511_;
v___y_5501_ = v___y_5512_;
v___y_5502_ = v___y_5513_;
v___y_5503_ = v___y_5514_;
v___y_5504_ = v___y_5515_;
v___y_5505_ = v___y_5516_;
v___y_5506_ = v___y_5517_;
v___y_5507_ = v___y_5518_;
goto v___jp_5499_;
}
else
{
lean_object* v___x_5525_; lean_object* v___x_5526_; 
v___x_5525_ = l_Lean_enableUsageRecording();
v___x_5526_ = l_Lean_ModuleUsage_prepareReadRecording();
v___y_5500_ = v___y_5511_;
v___y_5501_ = v___y_5512_;
v___y_5502_ = v___y_5513_;
v___y_5503_ = v___y_5514_;
v___y_5504_ = v___y_5515_;
v___y_5505_ = v___y_5516_;
v___y_5506_ = v___y_5517_;
v___y_5507_ = v___y_5518_;
goto v___jp_5499_;
}
}
else
{
lean_object* v___x_5527_; lean_object* v___x_5528_; lean_object* v___x_5529_; lean_object* v___x_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; 
lean_dec_ref(v___y_5517_);
lean_dec(v_toolchainLibDir_x3f_4599_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec_ref(v_plugins_4587_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec_ref(v_fileName_4580_);
lean_dec_ref(v_opts_4579_);
lean_dec_ref(v_input_4578_);
v___x_5527_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__13));
v___x_5528_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mainModuleName_4581_, v___x_5520_);
v___x_5529_ = lean_string_append(v___x_5527_, v___x_5528_);
lean_dec_ref(v___x_5528_);
v___x_5530_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__14));
v___x_5531_ = lean_string_append(v___x_5529_, v___x_5530_);
v___x_5532_ = lean_mk_io_user_error(v___x_5531_);
v___x_5533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5533_, 0, v___x_5532_);
return v___x_5533_;
}
}
}
v___jp_5534_:
{
lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v___x_5549_; lean_object* v___x_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; 
lean_inc_ref(v___y_5538_);
v___x_5547_ = lean_string_append(v___y_5538_, v___y_5546_);
v___x_5548_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__15));
v___x_5549_ = lean_string_append(v___x_5547_, v___x_5548_);
v___x_5550_ = lean_uint32_to_nat(v___y_5541_);
v___x_5551_ = l_Nat_reprFast(v___x_5550_);
v___x_5552_ = lean_string_append(v___x_5549_, v___x_5551_);
lean_dec_ref(v___x_5551_);
v___x_5553_ = l_IO_eprintln___at___00Lean_ModuleUsage_writeReconstructed_spec__0(v___x_5552_);
if (lean_obj_tag(v___x_5553_) == 0)
{
lean_dec_ref_known(v___x_5553_, 1);
if (v___y_5543_ == 0)
{
v___y_5490_ = v___y_5535_;
v___y_5491_ = v___y_5536_;
v___y_5492_ = v___y_5537_;
v___y_5493_ = v___y_5539_;
v___y_5494_ = v___y_5540_;
v___y_5495_ = v___y_5541_;
v___y_5496_ = v___y_5542_;
v___y_5497_ = v___y_5544_;
goto v___jp_5489_;
}
else
{
v___y_5511_ = v___y_5535_;
v___y_5512_ = v___y_5536_;
v___y_5513_ = v___y_5537_;
v___y_5514_ = v___y_5540_;
v___y_5515_ = v___y_5539_;
v___y_5516_ = v___y_5541_;
v___y_5517_ = v___y_5542_;
v___y_5518_ = v___y_5544_;
v___y_5519_ = v___y_5545_;
goto v___jp_5510_;
}
}
else
{
lean_object* v_a_5554_; lean_object* v___x_5556_; uint8_t v_isShared_5557_; uint8_t v_isSharedCheck_5561_; 
lean_dec_ref(v___y_5542_);
lean_dec(v_toolchainLibDir_x3f_4599_);
lean_dec_ref(v_codegen_4598_);
lean_dec(v_qtraceIdentity_x3f_4597_);
lean_dec(v_qtimesFileName_x3f_4596_);
lean_dec(v_qkeysFileName_x3f_4595_);
lean_dec(v_qcontribFileName_x3f_4594_);
lean_dec(v_qtraceFileName_x3f_4593_);
lean_dec(v_incrHeaderSaveFileName_x3f_4592_);
lean_dec(v_incrLoadFileName_x3f_4591_);
lean_dec(v_incrSaveFileName_x3f_4590_);
lean_dec(v_setup_x3f_4589_);
lean_dec_ref(v_plugins_4587_);
lean_dec(v_oleanFileName_x3f_4583_);
lean_dec(v_mainModuleName_4581_);
lean_dec_ref(v_fileName_4580_);
lean_dec_ref(v_opts_4579_);
lean_dec_ref(v_input_4578_);
v_a_5554_ = lean_ctor_get(v___x_5553_, 0);
v_isSharedCheck_5561_ = !lean_is_exclusive(v___x_5553_);
if (v_isSharedCheck_5561_ == 0)
{
v___x_5556_ = v___x_5553_;
v_isShared_5557_ = v_isSharedCheck_5561_;
goto v_resetjp_5555_;
}
else
{
lean_inc(v_a_5554_);
lean_dec(v___x_5553_);
v___x_5556_ = lean_box(0);
v_isShared_5557_ = v_isSharedCheck_5561_;
goto v_resetjp_5555_;
}
v_resetjp_5555_:
{
lean_object* v___x_5559_; 
if (v_isShared_5557_ == 0)
{
v___x_5559_ = v___x_5556_;
goto v_reusejp_5558_;
}
else
{
lean_object* v_reuseFailAlloc_5560_; 
v_reuseFailAlloc_5560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5560_, 0, v_a_5554_);
v___x_5559_ = v_reuseFailAlloc_5560_;
goto v_reusejp_5558_;
}
v_reusejp_5558_:
{
return v___x_5559_;
}
}
}
}
v___jp_5562_:
{
uint32_t v___x_5569_; uint8_t v___x_5570_; 
v___x_5569_ = l_Lean_usageHeapFailure();
v___x_5570_ = l_Lean_usageHeapUsable();
if (v___y_5567_ == 0)
{
v___y_5490_ = v___y_5563_;
v___y_5491_ = v___x_5569_;
v___y_5492_ = v___x_5570_;
v___y_5493_ = v___y_5565_;
v___y_5494_ = v___y_5564_;
v___y_5495_ = v___x_5569_;
v___y_5496_ = v___y_5566_;
v___y_5497_ = v___x_5570_;
goto v___jp_5489_;
}
else
{
uint32_t v___x_5571_; uint8_t v___x_5572_; 
v___x_5571_ = 0;
v___x_5572_ = lean_uint32_dec_eq(v___x_5569_, v___x_5571_);
if (v___x_5572_ == 0)
{
lean_object* v___x_5573_; 
v___x_5573_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__13));
if (v___x_5570_ == 0)
{
lean_object* v___x_5574_; 
v___x_5574_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__16));
v___y_5535_ = v___y_5563_;
v___y_5536_ = v___x_5569_;
v___y_5537_ = v___x_5570_;
v___y_5538_ = v___x_5573_;
v___y_5539_ = v___y_5565_;
v___y_5540_ = v___y_5564_;
v___y_5541_ = v___x_5569_;
v___y_5542_ = v___y_5566_;
v___y_5543_ = v___y_5567_;
v___y_5544_ = v___x_5570_;
v___y_5545_ = v___y_5568_;
v___y_5546_ = v___x_5574_;
goto v___jp_5534_;
}
else
{
lean_object* v___x_5575_; 
v___x_5575_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__17));
v___y_5535_ = v___y_5563_;
v___y_5536_ = v___x_5569_;
v___y_5537_ = v___x_5570_;
v___y_5538_ = v___x_5573_;
v___y_5539_ = v___y_5565_;
v___y_5540_ = v___y_5564_;
v___y_5541_ = v___x_5569_;
v___y_5542_ = v___y_5566_;
v___y_5543_ = v___y_5567_;
v___y_5544_ = v___x_5570_;
v___y_5545_ = v___y_5568_;
v___y_5546_ = v___x_5575_;
goto v___jp_5534_;
}
}
else
{
v___y_5511_ = v___y_5563_;
v___y_5512_ = v___x_5569_;
v___y_5513_ = v___x_5570_;
v___y_5514_ = v___y_5564_;
v___y_5515_ = v___y_5565_;
v___y_5516_ = v___x_5569_;
v___y_5517_ = v___y_5566_;
v___y_5518_ = v___x_5570_;
v___y_5519_ = v___y_5568_;
goto v___jp_5510_;
}
}
}
v___jp_5576_:
{
if (v___y_5579_ == 0)
{
if (v___y_5581_ == 0)
{
v___y_5563_ = v___y_5577_;
v___y_5564_ = v___y_5579_;
v___y_5565_ = v___y_5578_;
v___y_5566_ = v___y_5580_;
v___y_5567_ = v___y_5582_;
v___y_5568_ = v___y_5581_;
goto v___jp_5562_;
}
else
{
if (lean_obj_tag(v_qtraceFileName_x3f_4593_) == 0)
{
v___y_5563_ = v___y_5577_;
v___y_5564_ = v___y_5579_;
v___y_5565_ = v___y_5578_;
v___y_5566_ = v___y_5580_;
v___y_5567_ = v___y_5582_;
v___y_5568_ = v___y_5579_;
goto v___jp_5562_;
}
else
{
v___y_5563_ = v___y_5577_;
v___y_5564_ = v___y_5579_;
v___y_5565_ = v___y_5578_;
v___y_5566_ = v___y_5580_;
v___y_5567_ = v___y_5582_;
v___y_5568_ = v___y_5581_;
goto v___jp_5562_;
}
}
}
else
{
v___y_5563_ = v___y_5577_;
v___y_5564_ = v___y_5579_;
v___y_5565_ = v___y_5578_;
v___y_5566_ = v___y_5580_;
v___y_5567_ = v___y_5582_;
v___y_5568_ = v___y_5579_;
goto v___jp_5562_;
}
}
v___jp_5583_:
{
uint8_t v___x_5587_; 
v___x_5587_ = l_Lean_ModuleUsage_Strict_enabled(v___y_5586_);
if (v___y_5585_ == 0)
{
v___y_5577_ = v___y_5585_;
v___y_5578_ = v___y_5585_;
v___y_5579_ = v___x_5587_;
v___y_5580_ = v___y_5586_;
v___y_5581_ = v___y_5584_;
v___y_5582_ = v___x_5587_;
goto v___jp_5576_;
}
else
{
v___y_5577_ = v___y_5585_;
v___y_5578_ = v___y_5585_;
v___y_5579_ = v___x_5587_;
v___y_5580_ = v___y_5586_;
v___y_5581_ = v___y_5584_;
v___y_5582_ = v___y_5585_;
goto v___jp_5576_;
}
}
v___jp_5588_:
{
if (lean_obj_tag(v_setup_x3f_4589_) == 0)
{
lean_inc_ref(v_opts_4579_);
v___y_5584_ = v___y_5589_;
v___y_5585_ = v___y_5590_;
v___y_5586_ = v_opts_4579_;
goto v___jp_5583_;
}
else
{
lean_object* v_val_5591_; lean_object* v_options_5592_; lean_object* v___x_5593_; lean_object* v___x_5594_; 
v_val_5591_ = lean_ctor_get(v_setup_x3f_4589_, 0);
v_options_5592_ = lean_ctor_get(v_val_5591_, 6);
lean_inc(v_options_5592_);
v___x_5593_ = l_Lean_LeanOptions_toOptions(v_options_5592_);
lean_inc_ref(v_opts_4579_);
v___x_5594_ = l_Lean_Options_mergeBy(v___f_4607_, v_opts_4579_, v___x_5593_);
v___y_5584_ = v___y_5589_;
v___y_5585_ = v___y_5590_;
v___y_5586_ = v___x_5594_;
goto v___jp_5583_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___boxed(lean_object** _args){
lean_object* v_input_5598_ = _args[0];
lean_object* v_opts_5599_ = _args[1];
lean_object* v_fileName_5600_ = _args[2];
lean_object* v_mainModuleName_5601_ = _args[3];
lean_object* v_trustLevel_5602_ = _args[4];
lean_object* v_oleanFileName_x3f_5603_ = _args[5];
lean_object* v_ileanFileName_x3f_5604_ = _args[6];
lean_object* v_jsonOutput_5605_ = _args[7];
lean_object* v_errorOnKinds_5606_ = _args[8];
lean_object* v_plugins_5607_ = _args[9];
lean_object* v_printStats_5608_ = _args[10];
lean_object* v_setup_x3f_5609_ = _args[11];
lean_object* v_incrSaveFileName_x3f_5610_ = _args[12];
lean_object* v_incrLoadFileName_x3f_5611_ = _args[13];
lean_object* v_incrHeaderSaveFileName_x3f_5612_ = _args[14];
lean_object* v_qtraceFileName_x3f_5613_ = _args[15];
lean_object* v_qcontribFileName_x3f_5614_ = _args[16];
lean_object* v_qkeysFileName_x3f_5615_ = _args[17];
lean_object* v_qtimesFileName_x3f_5616_ = _args[18];
lean_object* v_qtraceIdentity_x3f_5617_ = _args[19];
lean_object* v_codegen_5618_ = _args[20];
lean_object* v_toolchainLibDir_x3f_5619_ = _args[21];
lean_object* v_a_5620_ = _args[22];
_start:
{
uint32_t v_trustLevel_boxed_5621_; uint8_t v_jsonOutput_boxed_5622_; uint8_t v_printStats_boxed_5623_; lean_object* v_res_5624_; 
v_trustLevel_boxed_5621_ = lean_unbox_uint32(v_trustLevel_5602_);
lean_dec(v_trustLevel_5602_);
v_jsonOutput_boxed_5622_ = lean_unbox(v_jsonOutput_5605_);
v_printStats_boxed_5623_ = lean_unbox(v_printStats_5608_);
v_res_5624_ = l_Lean_Elab_runFrontend(v_input_5598_, v_opts_5599_, v_fileName_5600_, v_mainModuleName_5601_, v_trustLevel_boxed_5621_, v_oleanFileName_x3f_5603_, v_ileanFileName_x3f_5604_, v_jsonOutput_boxed_5622_, v_errorOnKinds_5606_, v_plugins_5607_, v_printStats_boxed_5623_, v_setup_x3f_5609_, v_incrSaveFileName_x3f_5610_, v_incrLoadFileName_x3f_5611_, v_incrHeaderSaveFileName_x3f_5612_, v_qtraceFileName_x3f_5613_, v_qcontribFileName_x3f_5614_, v_qkeysFileName_x3f_5615_, v_qtimesFileName_x3f_5616_, v_qtraceIdentity_x3f_5617_, v_codegen_5618_, v_toolchainLibDir_x3f_5619_);
lean_dec_ref(v_errorOnKinds_5606_);
lean_dec(v_ileanFileName_x3f_5604_);
return v_res_5624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0(lean_object* v_init_5625_, lean_object* v_t_5626_){
_start:
{
lean_object* v___x_5627_; 
v___x_5627_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_init_5625_, v_t_5626_);
return v___x_5627_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17(lean_object* v_n_5628_, lean_object* v_as_5629_, lean_object* v_lo_5630_, lean_object* v_hi_5631_, lean_object* v_w_5632_, lean_object* v_hlo_5633_, lean_object* v_hhi_5634_){
_start:
{
lean_object* v___x_5635_; 
v___x_5635_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___redArg(v_n_5628_, v_as_5629_, v_lo_5630_, v_hi_5631_);
return v___x_5635_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17___boxed(lean_object* v_n_5636_, lean_object* v_as_5637_, lean_object* v_lo_5638_, lean_object* v_hi_5639_, lean_object* v_w_5640_, lean_object* v_hlo_5641_, lean_object* v_hhi_5642_){
_start:
{
lean_object* v_res_5643_; 
v_res_5643_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17(v_n_5636_, v_as_5637_, v_lo_5638_, v_hi_5639_, v_w_5640_, v_hlo_5641_, v_hhi_5642_);
lean_dec(v_hi_5639_);
lean_dec(v_n_5636_);
return v_res_5643_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21(lean_object* v_n_5644_, lean_object* v_lo_5645_, lean_object* v_hi_5646_, lean_object* v_hhi_5647_, lean_object* v_pivot_5648_, lean_object* v_as_5649_, lean_object* v_i_5650_, lean_object* v_k_5651_, lean_object* v_ilo_5652_, lean_object* v_ik_5653_, lean_object* v_w_5654_){
_start:
{
lean_object* v___x_5655_; 
v___x_5655_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___redArg(v_hi_5646_, v_pivot_5648_, v_as_5649_, v_i_5650_, v_k_5651_);
return v___x_5655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21___boxed(lean_object* v_n_5656_, lean_object* v_lo_5657_, lean_object* v_hi_5658_, lean_object* v_hhi_5659_, lean_object* v_pivot_5660_, lean_object* v_as_5661_, lean_object* v_i_5662_, lean_object* v_k_5663_, lean_object* v_ilo_5664_, lean_object* v_ik_5665_, lean_object* v_w_5666_){
_start:
{
lean_object* v_res_5667_; 
v_res_5667_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_runFrontend_spec__17_spec__21(v_n_5656_, v_lo_5657_, v_hi_5658_, v_hhi_5659_, v_pivot_5660_, v_as_5661_, v_i_5662_, v_k_5663_, v_ilo_5664_, v_ik_5665_, v_w_5666_);
lean_dec_ref(v_pivot_5660_);
lean_dec(v_hi_5658_);
lean_dec(v_lo_5657_);
lean_dec(v_n_5656_);
return v_res_5667_;
}
}
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_References(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Profiler(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ProfilerServer(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectAxioms(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_KeysWriter(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_ContribWriter(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_RuntimeDigest(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ReadRecord(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ModuleUsage_Strict(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Profiler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ProfilerServer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_KeysWriter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_ContribWriter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ModuleUsage_Strict(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* initialize_Lean_Server_References(uint8_t builtin);
lean_object* initialize_Lean_Util_Profiler(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* initialize_Lean_Util_ProfilerServer(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Writer(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_KeysWriter(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_ContribWriter(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
lean_object* initialize_Lean_Util_RuntimeDigest(uint8_t builtin);
lean_object* initialize_Lean_Util_ReadRecord(uint8_t builtin);
lean_object* initialize_Lean_Util_ModuleUsage_Strict(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Profiler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ProfilerServer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Writer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_KeysWriter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_ContribWriter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_RuntimeDigest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ReadRecord(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ModuleUsage_Strict(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Frontend(builtin);
}
#ifdef __cplusplus
}
#endif
