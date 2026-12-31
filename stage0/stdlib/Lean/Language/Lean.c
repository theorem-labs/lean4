// Lean compiler output
// Module: Lean.Language.Lean
// Imports: public import Lean.Language.Util public import Lean.Language.Lean.Types public import Lean.Language.Lean.PosShift public import Lean.Language.Lean.Util public import Lean.Elab.Import import Lean.Util.UsedByChecks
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
extern lean_object* l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
lean_object* l_Lean_Language_Snapshot_transform(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_transformWith___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageLog_empty;
lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_Elab_Command_runModuleLintersAsync(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_Language_diagnosticsOfHeaderError(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_trace(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* lean_thunk_get_own(lean_object*);
extern lean_object* l_Lean_Language_instInhabitedSnapshotLeaf;
extern lean_object* l_Lean_Language_Lean_instToSnapshotTreeHeaderProcessedSnapshot;
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* lean_io_promise_new();
lean_object* l_IO_CancelToken_new();
lean_object* l_BaseIO_chainTask___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_IO_Promise_result_x21___redArg(lean_object*);
lean_object* lean_io_promise_resolve(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_instInhabitedInfoTree_default;
lean_object* l_Lean_Language_SnapshotTask_ReportingRange_ofOptionInheriting(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Elab_InfoState_substituteLazy(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_waitAll(lean_object*);
lean_object* lean_io_bind_task(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_internal_is_stage0(lean_object*);
lean_object* lean_usage_heap_leave_io();
extern lean_object* l_Lean_Language_instImpl_00___x40_Lean_Language_Basic_3093936625____hygCtx___hyg_8_;
extern lean_object* l_Lean_internal_cmdlineSnapshots;
extern lean_object* l_Lean_Language_Snapshot_Diagnostics_empty;
uint8_t l_Lean_usageRecordingEnabled();
lean_object* lean_usage_heap_enter_io();
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_IO_FS_Stream_ofBuffer(lean_object*);
lean_object* lean_get_set_stdout(lean_object*);
lean_object* lean_get_set_stdin(lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_get_set_stderr(lean_object*);
lean_object* lean_usage_set_command(uint64_t);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
lean_object* l_Lean_Elab_Command_getScope___redArg(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Elab_Command_getRef___redArg(lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
uint8_t l_Lean_Elab_isAbortExceptionId(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_add(uint64_t, uint64_t);
extern lean_object* l_Lean_Core_stderrAsMessages;
uint64_t lean_usage_command();
lean_object* l_Lean_Elab_InfoTree_format(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Command_UsedQuotCtxts_empty;
lean_object* l_Lean_DeclNameGenerator_ofPrefix(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_defaultReportingRange(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Language_instToSnapshotTreeDynamicSnapshot___lam__0___boxed(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instInhabitedDynamicSnapshot;
lean_object* l_Lean_Language_instInhabitedSnapshotTask_default___redArg(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_instInhabitedSnapshotTree_default;
uint8_t l_IO_CancelToken_isSet(lean_object*);
extern lean_object* l_Lean_Parser_instInhabitedModuleParserState_default;
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Language_SnapshotTree_transform___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_cancelRec___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed(lean_object*, lean_object*);
extern lean_object* l_Lean_Language_Lean_server_reuseMovedPositions;
uint8_t l_Lean_Language_Lean_PosShift_syntaxMoved(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_PosShift_moveScope(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get_x3f___redArg(lean_object*);
lean_object* lean_profileit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_PosShift_mapElabSnap_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Language_Lean_holdsUnmovedPositions(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* l_Lean_Language_Lean_PosShift_mapCmdState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_PosShift_declaredNames(lean_object*);
uint8_t l_Lean_Language_Lean_snapshotTreeFinished(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
uint8_t l_Lean_Language_Lean_hasPositionSensitiveSyntax(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
uint8_t l_Lean_Language_Lean_elabSourceMatches(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_eqWithInfo(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_bindIO___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Parser_parseHeader(lean_object*);
lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
lean_object* lean_io_mono_nanos_now_unobserved();
double lean_float_div(double, double);
lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Name_getRoot(lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object*);
lean_object* l_Lean_List_toPArray_x27___redArg(lean_object*);
lean_object* l_Lean_Elab_processHeaderCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler_output;
extern lean_object* l_Lean_trace_profiler_serve;
extern lean_object* l_Lean_instInhabitedTraceState_default;
lean_object* l_Lean_Language_SnapshotTask_ofIO___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object*);
lean_object* l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(lean_object*);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
lean_object* l_Lean_Language_Lean_PosShift_compute(lean_object*, lean_object*);
lean_object* l_String_firstDiffPos(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Environment_forceLazyImportedViews(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_usageCommandRecords;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__2;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__4;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__5;
static const lean_array_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0 = (const lean_object*)&l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO = (const lean_object*)&l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___closed__0 = (const lean_object*)&l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg();
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__0 = (const lean_object*)&l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__0_value),((lean_object*)&l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__0_value)}};
static const lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__1 = (const lean_object*)&l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__1_value;
static const lean_ctor_object l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__1_value)}};
static const lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__2 = (const lean_object*)&l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Language_Lean_isBeforeEditPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_isBeforeEditPos___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Language"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__3_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(175, 210, 78, 119, 167, 98, 198, 170)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__5_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(66, 112, 34, 50, 214, 162, 204, 53)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(35, 57, 84, 103, 218, 237, 164, 234)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__7_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(110, 242, 18, 140, 130, 32, 167, 175)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__8_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(19, 205, 238, 85, 202, 45, 193, 251)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__9_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(126, 74, 26, 188, 17, 43, 130, 1)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "withHeaderExceptions"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__11_value),LEAN_SCALAR_PTR_LITERAL(96, 234, 52, 36, 242, 101, 86, 247)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_setOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__0 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__0_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__1 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__1_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "invalid -D parameter, invalid configuration option '"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__2 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__2_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "' value, it must be true/false"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__3 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__3_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "' value, it must be a natural number"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__4 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__4_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "invalid -D parameter, configuration option '"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__5 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__5_value;
static const lean_string_object l_Lean_Language_Lean_setOption___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "' cannot be set in the command line, use set_option command"};
static const lean_object* l_Lean_Language_Lean_setOption___closed__6 = (const lean_object*)&l_Lean_Language_Lean_setOption___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_reparseOptions_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "weak"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 5, 49, 232, 223, 147, 119, 138)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "invalid -D parameter, unknown configuration option '"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "'\n\nIf the option is defined in a library, use '-D"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "' to set it conditionally"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "declModifiers"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 165, 146, 53, 36, 89, 7, 202)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "experimental"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(201, 138, 38, 81, 136, 39, 83, 32)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(93, 242, 21, 84, 145, 94, 84, 207)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "no-op, deprecated"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__3_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(91, 167, 200, 3, 29, 231, 56, 85)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(102, 222, 85, 59, 197, 113, 89, 237)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(24, 94, 31, 95, 17, 215, 109, 107)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__1_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(216, 160, 244, 111, 154, 6, 107, 146)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_experimental_module;
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "deprecated_module"};
static const lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(17) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "process"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__10_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 7, 72, 70, 238, 145, 97, 14)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "resolveMoved"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(167, 48, 41, 69, 24, 17, 81, 233)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__0_value)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTree_transform___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0(lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "position-sensitive option"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__0_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "parse errors differ"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__1_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "end of input differs"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__2_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "tokens differ"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__3_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "parsing"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__4 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__4_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "old parse has not finished"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__5_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "doc"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__6 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__6_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "verso"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__7 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__7_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__6_value),LEAN_SCALAR_PTR_LITERAL(146, 8, 133, 236, 68, 139, 240, 234)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__7_value),LEAN_SCALAR_PTR_LITERAL(153, 72, 77, 160, 222, 42, 129, 126)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__8 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__8_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "old elaboration has not finished"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__9 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__9_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "pp"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__10 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__10_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "sorrySource"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__11 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__11_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__10_value),LEAN_SCALAR_PTR_LITERAL(249, 51, 192, 169, 230, 180, 160, 93)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__12_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__11_value),LEAN_SCALAR_PTR_LITERAL(82, 162, 200, 16, 81, 143, 114, 149)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__12 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__12_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "position-sensitive command"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__13 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception: "};
static const lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0 = (const lean_object*)&l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0_value;
static lean_once_cell_t l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0;
static const lean_string_object l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1 = (const lean_object*)&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2 = (const lean_object*)&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2_value;
static const lean_string_object l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3 = (const lean_object*)&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3_value;
static lean_once_cell_t l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4;
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doElab"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__1_value),LEAN_SCALAR_PTR_LITERAL(184, 73, 34, 28, 214, 248, 188, 54)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__5(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7_spec__9(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7_spec__11(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5_spec__9(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__1_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__3_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed(lean_object**);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "info"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__1_value),LEAN_SCALAR_PTR_LITERAL(237, 108, 214, 181, 226, 69, 54, 12)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0_value;
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1_value;
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "snapshotTree"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 84, 199, 228, 250, 36, 60, 178)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__0_value),LEAN_SCALAR_PTR_LITERAL(11, 136, 72, 78, 187, 126, 217, 153)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__1_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "parseCmd"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_instToSnapshotTreeDynamicSnapshot___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4;
static const lean_array_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__9(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__9___boxed(lean_object**);
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__7 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__7_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__8;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9;
static const lean_array_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__10 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__10_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "reuse"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__11 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__11_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(46, 30, 230, 20, 64, 162, 204, 1)}};
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12_value_aux_1),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__11_value),LEAN_SCALAR_PTR_LITERAL(32, 17, 142, 189, 192, 166, 31, 124)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__13 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__13_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = ": no reuse with moved positions: "};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__14 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "unchangedMoved"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 46, 185, 116, 112, 45, 169, 77)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0_value;
static const lean_ctor_object l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(237, 201, 190, 222, 246, 15, 232, 234)}};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1_value;
static const lean_array_object l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2 = (const lean_object*)&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2_value;
static lean_once_cell_t l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3;
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__0;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_import"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__1_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 157, 171, 65, 170, 18, 92, 252)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__2 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__2_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__3 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__3_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__4 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__4_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__4_value),LEAN_SCALAR_PTR_LITERAL(12, 104, 192, 143, 94, 68, 237, 67)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__5 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__5_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "processHeader"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__6 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__6_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Import"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__7 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__7_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__7_value),LEAN_SCALAR_PTR_LITERAL(36, 108, 229, 135, 237, 231, 134, 26)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__8 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__8_value;
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "importing"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__9 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__9_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__9_value)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__10 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__10_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__11;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "deprecated_module: ignore"};
static const lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___boxed(lean_object*);
static const lean_string_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "parseHeader"};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__1_value),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 110, 119, 15, 255, 246, 245, 53)}};
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__1_value;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2;
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__5(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___closed__0 = (const lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_waitForFinalCmdState_x3f_goCmd(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_foldCmdSnaps_x3f_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_foldCmdSnaps_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_Lean_foldCmdSnaps_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_Language_Lean_truncateToHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "truncateToHeader"};
static const lean_object* l_Lean_Language_Lean_truncateToHeader___closed__0 = (const lean_object*)&l_Lean_Language_Lean_truncateToHeader___closed__0_value;
static const lean_ctor_object l_Lean_Language_Lean_truncateToHeader___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Language_Lean_truncateToHeader___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_truncateToHeader___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(91, 167, 200, 3, 29, 231, 56, 85)}};
static const lean_ctor_object l_Lean_Language_Lean_truncateToHeader___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_truncateToHeader___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(102, 222, 85, 59, 197, 113, 89, 237)}};
static const lean_ctor_object l_Lean_Language_Lean_truncateToHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Language_Lean_truncateToHeader___closed__1_value_aux_2),((lean_object*)&l_Lean_Language_Lean_truncateToHeader___closed__0_value),LEAN_SCALAR_PTR_LITERAL(71, 193, 8, 11, 35, 111, 210, 68)}};
static const lean_object* l_Lean_Language_Lean_truncateToHeader___closed__1 = (const lean_object*)&l_Lean_Language_Lean_truncateToHeader___closed__1_value;
static lean_once_cell_t l_Lean_Language_Lean_truncateToHeader___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_truncateToHeader___closed__2;
static lean_once_cell_t l_Lean_Language_Lean_truncateToHeader___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_truncateToHeader___closed__3;
static lean_once_cell_t l_Lean_Language_Lean_truncateToHeader___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Language_Lean_truncateToHeader___closed__4;
LEAN_EXPORT lean_object* l_Lean_Language_Lean_truncateToHeader(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__0_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2_));
v___x_5_ = lean_st_mk_ref(v___x_4_);
v___x_6_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2____boxed(lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2_();
return v_res_8_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0(void){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_9_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0);
v___x_11_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__2(void){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_12_ = lean_unsigned_to_nat(32u);
v___x_13_ = lean_mk_empty_array_with_capacity(v___x_12_);
v___x_14_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3(void){
_start:
{
size_t v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_15_ = ((size_t)5ULL);
v___x_16_ = lean_unsigned_to_nat(0u);
v___x_17_ = lean_unsigned_to_nat(32u);
v___x_18_ = lean_mk_empty_array_with_capacity(v___x_17_);
v___x_19_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__2);
v___x_20_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_20_, 0, v___x_19_);
lean_ctor_set(v___x_20_, 1, v___x_18_);
lean_ctor_set(v___x_20_, 2, v___x_16_);
lean_ctor_set(v___x_20_, 3, v___x_16_);
lean_ctor_set_usize(v___x_20_, 4, v___x_15_);
return v___x_20_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__4(void){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; uint8_t v___x_23_; lean_object* v___x_24_; 
v___x_21_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3);
v___x_22_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1);
v___x_23_ = 1;
v___x_24_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_24_, 0, v___x_22_);
lean_ctor_set(v___x_24_, 1, v___x_22_);
lean_ctor_set(v___x_24_, 2, v___x_21_);
lean_ctor_set_uint8(v___x_24_, sizeof(void*)*3, v___x_23_);
return v___x_24_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__5(void){
_start:
{
lean_object* v___x_25_; uint64_t v___x_26_; lean_object* v___x_27_; 
v___x_25_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3);
v___x_26_ = 0ULL;
v___x_27_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_27_, 0, v___x_25_);
lean_ctor_set_uint64(v___x_27_, sizeof(void*)*1, v___x_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs(lean_object* v_s_30_){
_start:
{
lean_object* v_env_31_; lean_object* v_scopes_32_; lean_object* v_usedQuotCtxts_33_; lean_object* v_nextMacroScope_34_; lean_object* v_maxRecDepth_35_; lean_object* v_ngen_36_; lean_object* v_auxDeclNGen_37_; lean_object* v_prevLinterStates_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_49_; 
v_env_31_ = lean_ctor_get(v_s_30_, 0);
v_scopes_32_ = lean_ctor_get(v_s_30_, 2);
v_usedQuotCtxts_33_ = lean_ctor_get(v_s_30_, 3);
v_nextMacroScope_34_ = lean_ctor_get(v_s_30_, 4);
v_maxRecDepth_35_ = lean_ctor_get(v_s_30_, 5);
v_ngen_36_ = lean_ctor_get(v_s_30_, 6);
v_auxDeclNGen_37_ = lean_ctor_get(v_s_30_, 7);
v_prevLinterStates_38_ = lean_ctor_get(v_s_30_, 11);
v_isSharedCheck_49_ = !lean_is_exclusive(v_s_30_);
if (v_isSharedCheck_49_ == 0)
{
lean_object* v_unused_50_; lean_object* v_unused_51_; lean_object* v_unused_52_; lean_object* v_unused_53_; lean_object* v_unused_54_; 
v_unused_50_ = lean_ctor_get(v_s_30_, 12);
lean_dec(v_unused_50_);
v_unused_51_ = lean_ctor_get(v_s_30_, 10);
lean_dec(v_unused_51_);
v_unused_52_ = lean_ctor_get(v_s_30_, 9);
lean_dec(v_unused_52_);
v_unused_53_ = lean_ctor_get(v_s_30_, 8);
lean_dec(v_unused_53_);
v_unused_54_ = lean_ctor_get(v_s_30_, 1);
lean_dec(v_unused_54_);
v___x_40_ = v_s_30_;
v_isShared_41_ = v_isSharedCheck_49_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_prevLinterStates_38_);
lean_inc(v_auxDeclNGen_37_);
lean_inc(v_ngen_36_);
lean_inc(v_maxRecDepth_35_);
lean_inc(v_nextMacroScope_34_);
lean_inc(v_usedQuotCtxts_33_);
lean_inc(v_scopes_32_);
lean_inc(v_env_31_);
lean_dec(v_s_30_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_49_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_47_; 
v___x_42_ = l_Lean_MessageLog_empty;
v___x_43_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__4);
v___x_44_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__5, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__5_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__5);
v___x_45_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 12, v___x_45_);
lean_ctor_set(v___x_40_, 10, v___x_45_);
lean_ctor_set(v___x_40_, 9, v___x_44_);
lean_ctor_set(v___x_40_, 8, v___x_43_);
lean_ctor_set(v___x_40_, 1, v___x_42_);
v___x_47_ = v___x_40_;
goto v_reusejp_46_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_env_31_);
lean_ctor_set(v_reuseFailAlloc_48_, 1, v___x_42_);
lean_ctor_set(v_reuseFailAlloc_48_, 2, v_scopes_32_);
lean_ctor_set(v_reuseFailAlloc_48_, 3, v_usedQuotCtxts_33_);
lean_ctor_set(v_reuseFailAlloc_48_, 4, v_nextMacroScope_34_);
lean_ctor_set(v_reuseFailAlloc_48_, 5, v_maxRecDepth_35_);
lean_ctor_set(v_reuseFailAlloc_48_, 6, v_ngen_36_);
lean_ctor_set(v_reuseFailAlloc_48_, 7, v_auxDeclNGen_37_);
lean_ctor_set(v_reuseFailAlloc_48_, 8, v___x_43_);
lean_ctor_set(v_reuseFailAlloc_48_, 9, v___x_44_);
lean_ctor_set(v_reuseFailAlloc_48_, 10, v___x_45_);
lean_ctor_set(v_reuseFailAlloc_48_, 11, v_prevLinterStates_38_);
lean_ctor_set(v_reuseFailAlloc_48_, 12, v___x_45_);
v___x_47_ = v_reuseFailAlloc_48_;
goto v_reusejp_46_;
}
v_reusejp_46_:
{
return v___x_47_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0(lean_object* v_00_u03b1_55_, lean_object* v_act_56_, lean_object* v_ctx_57_){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_59_ = lean_apply_2(v_act_56_, v_ctx_57_, lean_box(0));
v___x_60_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0___boxed(lean_object* v_00_u03b1_61_, lean_object* v_act_62_, lean_object* v_ctx_63_, lean_object* v___y_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Lean_Language_Lean_instMonadLiftLeanProcessingMLeanProcessingTIO___lam__0(v_00_u03b1_61_, v_act_62_, v_ctx_63_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___lam__0(lean_object* v_00_u03b1_68_, lean_object* v_act_69_, lean_object* v_ctx_70_){
_start:
{
lean_object* v_toProcessingContext_71_; lean_object* v___x_72_; 
v_toProcessingContext_71_ = lean_ctor_get(v_ctx_70_, 0);
lean_inc_ref(v_toProcessingContext_71_);
lean_dec_ref(v_ctx_70_);
v___x_72_ = lean_apply_1(v_act_69_, v_toProcessingContext_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg(){
_start:
{
lean_object* v___f_75_; 
v___f_75_ = ((lean_object*)(l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___closed__0));
return v___f_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___boxed(lean_object* v___dummy_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg();
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT(lean_object* v_m_78_){
_start:
{
lean_object* v___f_79_; 
v___f_79_ = ((lean_object*)(l_Lean_Language_Lean_instMonadLiftProcessingTLeanProcessingT___redArg___closed__0));
return v___f_79_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg(lean_object* v_stop_80_, lean_object* v_old_81_, lean_object* v_a_82_){
_start:
{
uint8_t v___y_84_; uint8_t v___x_92_; 
v___x_92_ = lean_nat_dec_lt(v_a_82_, v_stop_80_);
if (v___x_92_ == 0)
{
return v_a_82_;
}
else
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_93_ = lean_string_utf8_byte_size(v_old_81_);
v___x_94_ = lean_unsigned_to_nat(1u);
v___x_95_ = lean_nat_add(v_a_82_, v___x_94_);
v___x_96_ = lean_nat_dec_le(v___x_95_, v___x_93_);
lean_dec(v___x_95_);
if (v___x_96_ == 0)
{
uint8_t v___x_97_; 
v___x_97_ = 0;
v___y_84_ = v___x_97_;
goto v___jp_83_;
}
else
{
uint8_t v___x_98_; 
lean_inc(v_a_82_);
v___x_98_ = lean_string_get_byte_fast(v_old_81_, v_a_82_);
v___y_84_ = v___x_98_;
goto v___jp_83_;
}
}
v___jp_83_:
{
uint8_t v___x_85_; uint8_t v___x_86_; uint8_t v___x_87_; uint8_t v___x_88_; 
v___x_85_ = 192;
v___x_86_ = lean_uint8_land(v___y_84_, v___x_85_);
v___x_87_ = 128;
v___x_88_ = lean_uint8_dec_eq(v___x_86_, v___x_87_);
if (v___x_88_ == 0)
{
return v_a_82_;
}
else
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = lean_unsigned_to_nat(1u);
v___x_90_ = lean_nat_add(v_a_82_, v___x_89_);
lean_dec(v_a_82_);
v_a_82_ = v___x_90_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg___boxed(lean_object* v_stop_99_, lean_object* v_old_100_, lean_object* v_a_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg(v_stop_99_, v_old_100_, v_a_101_);
lean_dec_ref(v_old_100_);
lean_dec(v_stop_99_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg(lean_object* v_stop_103_, lean_object* v_old_104_, lean_object* v_a_105_){
_start:
{
uint8_t v___y_107_; uint8_t v___x_115_; 
v___x_115_ = lean_nat_dec_lt(v_a_105_, v_stop_103_);
if (v___x_115_ == 0)
{
return v_a_105_;
}
else
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_116_ = lean_string_utf8_byte_size(v_old_104_);
v___x_117_ = lean_unsigned_to_nat(1u);
v___x_118_ = lean_nat_add(v_a_105_, v___x_117_);
v___x_119_ = lean_nat_dec_le(v___x_118_, v___x_116_);
lean_dec(v___x_118_);
if (v___x_119_ == 0)
{
uint8_t v___x_120_; 
v___x_120_ = 0;
v___y_107_ = v___x_120_;
goto v___jp_106_;
}
else
{
uint8_t v___x_121_; 
lean_inc(v_a_105_);
v___x_121_ = lean_string_get_byte_fast(v_old_104_, v_a_105_);
v___y_107_ = v___x_121_;
goto v___jp_106_;
}
}
v___jp_106_:
{
uint8_t v___x_108_; uint8_t v___x_109_; uint8_t v___x_110_; uint8_t v___x_111_; 
v___x_108_ = 192;
v___x_109_ = lean_uint8_land(v___y_107_, v___x_108_);
v___x_110_ = 128;
v___x_111_ = lean_uint8_dec_eq(v___x_109_, v___x_110_);
if (v___x_111_ == 0)
{
return v_a_105_;
}
else
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_112_ = lean_unsigned_to_nat(1u);
v___x_113_ = lean_nat_add(v_a_105_, v___x_112_);
lean_dec(v_a_105_);
v___x_114_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg(v_stop_103_, v_old_104_, v___x_113_);
return v___x_114_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg___boxed(lean_object* v_stop_122_, lean_object* v_old_123_, lean_object* v_a_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg(v_stop_122_, v_old_123_, v_a_124_);
lean_dec_ref(v_old_123_);
lean_dec(v_stop_122_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0(lean_object* v_pos_128_, uint8_t v_b_129_){
_start:
{
lean_object* v_snd_130_; lean_object* v_fst_131_; lean_object* v_fst_132_; lean_object* v_snd_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_169_; 
v_snd_130_ = lean_ctor_get(v_pos_128_, 1);
lean_inc(v_snd_130_);
v_fst_131_ = lean_ctor_get(v_pos_128_, 0);
v_fst_132_ = lean_ctor_get(v_snd_130_, 0);
v_snd_133_ = lean_ctor_get(v_snd_130_, 1);
v_isSharedCheck_169_ = !lean_is_exclusive(v_snd_130_);
if (v_isSharedCheck_169_ == 0)
{
v___x_135_ = v_snd_130_;
v_isShared_136_ = v_isSharedCheck_169_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_snd_133_);
lean_inc(v_fst_132_);
lean_dec(v_snd_130_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_169_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
uint8_t v___x_137_; uint8_t v___x_138_; 
v___x_137_ = 10;
v___x_138_ = lean_uint8_dec_eq(v_b_129_, v___x_137_);
if (v___x_138_ == 0)
{
uint8_t v___x_139_; uint8_t v___x_140_; uint8_t v___x_141_; uint8_t v___x_142_; 
v___x_139_ = 192;
v___x_140_ = lean_uint8_land(v_b_129_, v___x_139_);
v___x_141_ = 128;
v___x_142_ = lean_uint8_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_160_; 
lean_inc(v_fst_131_);
v_isSharedCheck_160_ = !lean_is_exclusive(v_pos_128_);
if (v_isSharedCheck_160_ == 0)
{
lean_object* v_unused_161_; lean_object* v_unused_162_; 
v_unused_161_ = lean_ctor_get(v_pos_128_, 1);
lean_dec(v_unused_161_);
v_unused_162_ = lean_ctor_get(v_pos_128_, 0);
lean_dec(v_unused_162_);
v___x_144_ = v_pos_128_;
v_isShared_145_ = v_isSharedCheck_160_;
goto v_resetjp_143_;
}
else
{
lean_dec(v_pos_128_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_160_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___y_149_; uint8_t v___x_157_; uint8_t v___x_158_; 
v___x_146_ = lean_unsigned_to_nat(1u);
v___x_147_ = lean_nat_add(v_fst_132_, v___x_146_);
lean_dec(v_fst_132_);
v___x_157_ = 240;
v___x_158_ = lean_uint8_dec_le(v___x_157_, v_b_129_);
if (v___x_158_ == 0)
{
v___y_149_ = v___x_146_;
goto v___jp_148_;
}
else
{
lean_object* v___x_159_; 
v___x_159_ = lean_unsigned_to_nat(2u);
v___y_149_ = v___x_159_;
goto v___jp_148_;
}
v___jp_148_:
{
lean_object* v___x_150_; lean_object* v___x_152_; 
v___x_150_ = lean_nat_add(v_snd_133_, v___y_149_);
lean_dec(v_snd_133_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v___x_150_);
lean_ctor_set(v___x_135_, 0, v___x_147_);
v___x_152_ = v___x_135_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_147_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v___x_150_);
v___x_152_ = v_reuseFailAlloc_156_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
lean_object* v___x_154_; 
if (v_isShared_145_ == 0)
{
lean_ctor_set(v___x_144_, 1, v___x_152_);
v___x_154_ = v___x_144_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v_fst_131_);
lean_ctor_set(v_reuseFailAlloc_155_, 1, v___x_152_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
return v___x_154_;
}
}
}
}
}
else
{
lean_del_object(v___x_135_);
lean_dec(v_snd_133_);
lean_dec(v_fst_132_);
return v_pos_128_;
}
}
else
{
lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_167_; 
lean_inc(v_fst_131_);
lean_dec(v_snd_133_);
lean_dec(v_fst_132_);
lean_dec_ref(v_pos_128_);
v___x_163_ = lean_unsigned_to_nat(1u);
v___x_164_ = lean_nat_add(v_fst_131_, v___x_163_);
lean_dec(v_fst_131_);
v___x_165_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___closed__0));
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v___x_165_);
lean_ctor_set(v___x_135_, 0, v___x_164_);
v___x_167_ = v___x_135_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v___x_164_);
lean_ctor_set(v_reuseFailAlloc_168_, 1, v___x_165_);
v___x_167_ = v_reuseFailAlloc_168_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
return v___x_167_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0___boxed(lean_object* v_pos_170_, lean_object* v_b_171_){
_start:
{
uint8_t v_b_boxed_172_; lean_object* v_res_173_; 
v_b_boxed_172_ = lean_unbox(v_b_171_);
v_res_173_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0(v_pos_170_, v_b_boxed_172_);
return v_res_173_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1(lean_object* v_s_174_, lean_object* v_i_175_){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_176_ = lean_string_utf8_byte_size(v_s_174_);
v___x_177_ = lean_unsigned_to_nat(1u);
v___x_178_ = lean_nat_add(v_i_175_, v___x_177_);
v___x_179_ = lean_nat_dec_le(v___x_178_, v___x_176_);
lean_dec(v___x_178_);
if (v___x_179_ == 0)
{
uint8_t v___x_180_; 
lean_dec(v_i_175_);
v___x_180_ = 0;
return v___x_180_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = lean_string_get_byte_fast(v_s_174_, v_i_175_);
return v___x_181_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1___boxed(lean_object* v_s_182_, lean_object* v_i_183_){
_start:
{
uint8_t v_res_184_; lean_object* v_r_185_; 
v_res_184_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1(v_s_182_, v_i_183_);
lean_dec_ref(v_s_182_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg(lean_object* v_start_186_, lean_object* v_old_187_, lean_object* v_new_188_, lean_object* v___x_189_, lean_object* v_range_190_, lean_object* v_b_191_, lean_object* v_i_192_){
_start:
{
lean_object* v_stop_193_; lean_object* v_step_194_; uint8_t v___x_195_; 
v_stop_193_ = lean_ctor_get(v_range_190_, 1);
v_step_194_ = lean_ctor_get(v_range_190_, 2);
v___x_195_ = lean_nat_dec_lt(v_i_192_, v_stop_193_);
if (v___x_195_ == 0)
{
lean_dec(v_i_192_);
lean_dec(v_start_186_);
return v_b_191_;
}
else
{
lean_object* v_snd_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_244_; 
v_snd_196_ = lean_ctor_get(v_b_191_, 1);
v_isSharedCheck_244_ = !lean_is_exclusive(v_b_191_);
if (v_isSharedCheck_244_ == 0)
{
lean_object* v_unused_245_; 
v_unused_245_ = lean_ctor_get(v_b_191_, 0);
lean_dec(v_unused_245_);
v___x_198_ = v_b_191_;
v_isShared_199_ = v_isSharedCheck_244_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_snd_196_);
lean_dec(v_b_191_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_244_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v_fst_200_; lean_object* v_snd_201_; lean_object* v___x_203_; uint8_t v_isShared_204_; uint8_t v_isSharedCheck_243_; 
v_fst_200_ = lean_ctor_get(v_snd_196_, 0);
v_snd_201_ = lean_ctor_get(v_snd_196_, 1);
v_isSharedCheck_243_ = !lean_is_exclusive(v_snd_196_);
if (v_isSharedCheck_243_ == 0)
{
v___x_203_ = v_snd_196_;
v_isShared_204_ = v_isSharedCheck_243_;
goto v_resetjp_202_;
}
else
{
lean_inc(v_snd_201_);
lean_inc(v_fst_200_);
lean_dec(v_snd_196_);
v___x_203_ = lean_box(0);
v_isShared_204_ = v_isSharedCheck_243_;
goto v_resetjp_202_;
}
v_resetjp_202_:
{
lean_object* v___x_214_; uint8_t v___x_215_; uint8_t v___x_236_; 
v___x_214_ = lean_box(0);
lean_inc(v_i_192_);
v___x_215_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1(v_old_187_, v_i_192_);
v___x_236_ = lean_nat_dec_eq(v_i_192_, v___x_189_);
if (v___x_236_ == 0)
{
uint8_t v___x_237_; uint8_t v___x_238_; 
lean_inc(v_i_192_);
v___x_237_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1(v_new_188_, v_i_192_);
v___x_238_ = lean_uint8_dec_eq(v___x_215_, v___x_237_);
if (v___x_238_ == 0)
{
lean_del_object(v___x_203_);
lean_del_object(v___x_198_);
goto v___jp_216_;
}
else
{
uint8_t v___x_239_; uint8_t v___x_240_; uint8_t v___x_241_; uint8_t v___x_242_; 
v___x_239_ = 192;
v___x_240_ = lean_uint8_land(v___x_215_, v___x_239_);
v___x_241_ = 128;
v___x_242_ = lean_uint8_dec_eq(v___x_240_, v___x_241_);
if (v___x_242_ == 0)
{
goto v___jp_224_;
}
else
{
lean_del_object(v___x_203_);
lean_del_object(v___x_198_);
goto v___jp_216_;
}
}
}
else
{
goto v___jp_224_;
}
v___jp_205_:
{
lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_209_; 
v___x_206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_206_, 0, v_start_186_);
v___x_207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_207_, 0, v___x_206_);
if (v_isShared_204_ == 0)
{
v___x_209_ = v___x_203_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v_fst_200_);
lean_ctor_set(v_reuseFailAlloc_213_, 1, v_snd_201_);
v___x_209_ = v_reuseFailAlloc_213_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
lean_object* v___x_211_; 
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 1, v___x_209_);
lean_ctor_set(v___x_198_, 0, v___x_207_);
v___x_211_ = v___x_198_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v___x_207_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v___x_209_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
v___jp_216_:
{
lean_object* v___x_217_; uint8_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_217_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0(v_fst_200_, v___x_215_);
lean_inc(v_i_192_);
v___x_218_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__1(v_new_188_, v_i_192_);
v___x_219_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___lam__0(v_snd_201_, v___x_218_);
v___x_220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_220_, 0, v___x_217_);
lean_ctor_set(v___x_220_, 1, v___x_219_);
v___x_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_214_);
lean_ctor_set(v___x_221_, 1, v___x_220_);
v___x_222_ = lean_nat_add(v_i_192_, v_step_194_);
lean_dec(v_i_192_);
v_b_191_ = v___x_221_;
v_i_192_ = v___x_222_;
goto _start;
}
v___jp_224_:
{
lean_object* v_fst_225_; lean_object* v_snd_226_; lean_object* v_fst_227_; lean_object* v_snd_228_; uint8_t v___x_229_; 
v_fst_225_ = lean_ctor_get(v_fst_200_, 0);
v_snd_226_ = lean_ctor_get(v_fst_200_, 1);
v_fst_227_ = lean_ctor_get(v_snd_201_, 0);
v_snd_228_ = lean_ctor_get(v_snd_201_, 1);
v___x_229_ = lean_nat_dec_eq(v_fst_225_, v_fst_227_);
if (v___x_229_ == 0)
{
lean_dec(v_i_192_);
goto v___jp_205_;
}
else
{
lean_object* v_fst_230_; lean_object* v_snd_231_; lean_object* v_fst_232_; lean_object* v_snd_233_; uint8_t v___x_234_; 
v_fst_230_ = lean_ctor_get(v_snd_226_, 0);
v_snd_231_ = lean_ctor_get(v_snd_226_, 1);
v_fst_232_ = lean_ctor_get(v_snd_228_, 0);
v_snd_233_ = lean_ctor_get(v_snd_228_, 1);
v___x_234_ = lean_nat_dec_eq(v_fst_230_, v_fst_232_);
if (v___x_234_ == 0)
{
lean_dec(v_i_192_);
goto v___jp_205_;
}
else
{
uint8_t v___x_235_; 
v___x_235_ = lean_nat_dec_eq(v_snd_231_, v_snd_233_);
if (v___x_235_ == 0)
{
lean_dec(v_i_192_);
goto v___jp_205_;
}
else
{
lean_del_object(v___x_203_);
lean_del_object(v___x_198_);
goto v___jp_216_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg___boxed(lean_object* v_start_246_, lean_object* v_old_247_, lean_object* v_new_248_, lean_object* v___x_249_, lean_object* v_range_250_, lean_object* v_b_251_, lean_object* v_i_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg(v_start_246_, v_old_247_, v_new_248_, v___x_249_, v_range_250_, v_b_251_, v_i_252_);
lean_dec_ref(v_range_250_);
lean_dec(v___x_249_);
lean_dec_ref(v_new_248_);
lean_dec_ref(v_old_247_);
return v_res_253_;
}
}
LEAN_EXPORT uint8_t l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0(lean_object* v_s_254_, lean_object* v_i_255_){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_256_ = lean_string_utf8_byte_size(v_s_254_);
v___x_257_ = lean_unsigned_to_nat(1u);
v___x_258_ = lean_nat_add(v_i_255_, v___x_257_);
v___x_259_ = lean_nat_dec_le(v___x_258_, v___x_256_);
lean_dec(v___x_258_);
if (v___x_259_ == 0)
{
uint8_t v___x_260_; 
lean_dec(v_i_255_);
v___x_260_ = 0;
return v___x_260_;
}
else
{
uint8_t v___x_261_; 
v___x_261_ = lean_string_get_byte_fast(v_s_254_, v_i_255_);
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0___boxed(lean_object* v_s_262_, lean_object* v_i_263_){
_start:
{
uint8_t v_res_264_; lean_object* v_r_265_; 
v_res_264_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0(v_s_262_, v_i_263_);
lean_dec_ref(v_s_262_);
v_r_265_ = lean_box(v_res_264_);
return v_r_265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg(lean_object* v_start_266_, lean_object* v_old_267_, lean_object* v_new_268_, lean_object* v_a_269_){
_start:
{
uint8_t v___x_270_; 
v___x_270_ = lean_nat_dec_lt(v_start_266_, v_a_269_);
if (v___x_270_ == 0)
{
return v_a_269_;
}
else
{
lean_object* v___x_271_; lean_object* v___x_272_; uint8_t v___x_273_; uint8_t v___x_274_; uint8_t v___x_275_; 
v___x_271_ = lean_unsigned_to_nat(1u);
v___x_272_ = lean_nat_sub(v_a_269_, v___x_271_);
lean_inc_n(v___x_272_, 2);
v___x_273_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0(v_old_267_, v___x_272_);
v___x_274_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___lam__0(v_new_268_, v___x_272_);
v___x_275_ = lean_uint8_dec_eq(v___x_273_, v___x_274_);
if (v___x_275_ == 0)
{
lean_dec(v___x_272_);
return v_a_269_;
}
else
{
lean_dec(v_a_269_);
v_a_269_ = v___x_272_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg___boxed(lean_object* v_start_277_, lean_object* v_old_278_, lean_object* v_new_279_, lean_object* v_a_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg(v_start_277_, v_old_278_, v_new_279_, v_a_280_);
lean_dec_ref(v_new_279_);
lean_dec_ref(v_old_278_);
lean_dec(v_start_277_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f(lean_object* v_old_290_, lean_object* v_new_291_, lean_object* v_start_292_){
_start:
{
lean_object* v_stop_293_; lean_object* v___x_294_; uint8_t v___x_295_; 
v_stop_293_ = lean_string_utf8_byte_size(v_old_290_);
v___x_294_ = lean_string_utf8_byte_size(v_new_291_);
v___x_295_ = lean_nat_dec_eq(v_stop_293_, v___x_294_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; 
lean_dec(v_start_292_);
v___x_296_ = lean_box(0);
return v___x_296_;
}
else
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v_fst_305_; 
v___x_297_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg(v_start_292_, v_old_290_, v_new_291_, v_stop_293_);
v___x_298_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg(v_stop_293_, v_old_290_, v___x_297_);
v___x_299_ = lean_unsigned_to_nat(1u);
v___x_300_ = lean_nat_add(v___x_298_, v___x_299_);
lean_inc_n(v_start_292_, 2);
v___x_301_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_301_, 0, v_start_292_);
lean_ctor_set(v___x_301_, 1, v___x_300_);
lean_ctor_set(v___x_301_, 2, v___x_299_);
v___x_302_ = lean_box(0);
v___x_303_ = ((lean_object*)(l_Lean_Language_Lean_sameLengthLineShift_x3f___closed__2));
v___x_304_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg(v_start_292_, v_old_290_, v_new_291_, v___x_298_, v___x_301_, v___x_303_, v_start_292_);
lean_dec_ref_known(v___x_301_, 3);
lean_dec(v___x_298_);
v_fst_305_ = lean_ctor_get(v___x_304_, 0);
lean_inc(v_fst_305_);
lean_dec_ref(v___x_304_);
if (lean_obj_tag(v_fst_305_) == 0)
{
return v___x_302_;
}
else
{
lean_object* v_val_306_; 
v_val_306_ = lean_ctor_get(v_fst_305_, 0);
lean_inc(v_val_306_);
lean_dec_ref_known(v_fst_305_, 1);
return v_val_306_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_sameLengthLineShift_x3f___boxed(lean_object* v_old_307_, lean_object* v_new_308_, lean_object* v_start_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Lean_Language_Lean_sameLengthLineShift_x3f(v_old_307_, v_new_308_, v_start_309_);
lean_dec_ref(v_new_308_);
lean_dec_ref(v_old_307_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0(lean_object* v_start_311_, lean_object* v_old_312_, lean_object* v_new_313_, lean_object* v_inst_314_, lean_object* v_a_315_){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___redArg(v_start_311_, v_old_312_, v_new_313_, v_a_315_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0___boxed(lean_object* v_start_317_, lean_object* v_old_318_, lean_object* v_new_319_, lean_object* v_inst_320_, lean_object* v_a_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__0(v_start_317_, v_old_318_, v_new_319_, v_inst_320_, v_a_321_);
lean_dec_ref(v_new_319_);
lean_dec_ref(v_old_318_);
lean_dec(v_start_317_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1(lean_object* v_stop_323_, lean_object* v_old_324_, lean_object* v_inst_325_, lean_object* v_a_326_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___redArg(v_stop_323_, v_old_324_, v_a_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1___boxed(lean_object* v_stop_328_, lean_object* v_old_329_, lean_object* v_inst_330_, lean_object* v_a_331_){
_start:
{
lean_object* v_res_332_; 
v_res_332_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1(v_stop_328_, v_old_329_, v_inst_330_, v_a_331_);
lean_dec_ref(v_old_329_);
lean_dec(v_stop_328_);
return v_res_332_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2(lean_object* v_start_333_, lean_object* v_old_334_, lean_object* v_new_335_, lean_object* v___x_336_, lean_object* v_range_337_, lean_object* v_b_338_, lean_object* v_i_339_, lean_object* v_hs_340_, lean_object* v_hl_341_){
_start:
{
lean_object* v___x_342_; 
v___x_342_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___redArg(v_start_333_, v_old_334_, v_new_335_, v___x_336_, v_range_337_, v_b_338_, v_i_339_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2___boxed(lean_object* v_start_343_, lean_object* v_old_344_, lean_object* v_new_345_, lean_object* v___x_346_, lean_object* v_range_347_, lean_object* v_b_348_, lean_object* v_i_349_, lean_object* v_hs_350_, lean_object* v_hl_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__2(v_start_343_, v_old_344_, v_new_345_, v___x_346_, v_range_347_, v_b_348_, v_i_349_, v_hs_350_, v_hl_351_);
lean_dec_ref(v_range_347_);
lean_dec(v___x_346_);
lean_dec_ref(v_new_345_);
lean_dec_ref(v_old_344_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1(lean_object* v_stop_353_, lean_object* v_old_354_, lean_object* v_inst_355_, lean_object* v_a_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___redArg(v_stop_353_, v_old_354_, v_a_356_);
return v___x_357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1___boxed(lean_object* v_stop_358_, lean_object* v_old_359_, lean_object* v_inst_360_, lean_object* v_a_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l___private_Init_While_0__repeatM_erased___at___00__private_Init_While_0__repeatM_erased___at___00Lean_Language_Lean_sameLengthLineShift_x3f_spec__1_spec__1(v_stop_358_, v_old_359_, v_inst_360_, v_a_361_);
lean_dec_ref(v_old_359_);
lean_dec(v_stop_358_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__0(lean_object* v_oldInputCtx_x3f_363_, lean_object* v___y_364_, lean_object* v_a_365_, lean_object* v_x_366_){
_start:
{
if (lean_obj_tag(v_oldInputCtx_x3f_363_) == 0)
{
lean_object* v___x_367_; 
lean_dec(v___y_364_);
v___x_367_ = lean_box(0);
return v___x_367_;
}
else
{
if (lean_obj_tag(v___y_364_) == 0)
{
return v___y_364_;
}
else
{
lean_object* v_val_368_; lean_object* v_val_369_; lean_object* v_inputString_370_; lean_object* v_inputString_371_; lean_object* v___x_372_; 
v_val_368_ = lean_ctor_get(v_oldInputCtx_x3f_363_, 0);
v_val_369_ = lean_ctor_get(v___y_364_, 0);
lean_inc(v_val_369_);
lean_dec_ref_known(v___y_364_, 1);
v_inputString_370_ = lean_ctor_get(v_val_368_, 0);
v_inputString_371_ = lean_ctor_get(v_a_365_, 0);
v___x_372_ = l_Lean_Language_Lean_sameLengthLineShift_x3f(v_inputString_370_, v_inputString_371_, v_val_369_);
return v___x_372_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__0___boxed(lean_object* v_oldInputCtx_x3f_373_, lean_object* v___y_374_, lean_object* v_a_375_, lean_object* v_x_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__0(v_oldInputCtx_x3f_373_, v___y_374_, v_a_375_, v_x_376_);
lean_dec_ref(v_a_375_);
lean_dec(v_oldInputCtx_x3f_373_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__1(lean_object* v_val_378_, lean_object* v_a_379_, lean_object* v_x_380_){
_start:
{
lean_object* v_fileMap_381_; lean_object* v_fileMap_382_; lean_object* v___x_383_; 
v_fileMap_381_ = lean_ctor_get(v_val_378_, 2);
lean_inc_ref(v_fileMap_381_);
lean_dec_ref(v_val_378_);
v_fileMap_382_ = lean_ctor_get(v_a_379_, 2);
lean_inc_ref(v_fileMap_382_);
v___x_383_ = l_Lean_Language_Lean_PosShift_compute(v_fileMap_381_, v_fileMap_382_);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__1___boxed(lean_object* v_val_384_, lean_object* v_a_385_, lean_object* v_x_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__1(v_val_384_, v_a_385_, v_x_386_);
lean_dec_ref(v_a_385_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg(lean_object* v_act_388_, lean_object* v_oldInputCtx_x3f_389_, lean_object* v_a_390_){
_start:
{
lean_object* v___y_393_; lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_399_; 
if (lean_obj_tag(v_oldInputCtx_x3f_389_) == 0)
{
lean_object* v___x_413_; 
v___x_413_ = lean_box(0);
v___y_399_ = v___x_413_;
goto v___jp_398_;
}
else
{
lean_object* v_val_414_; lean_object* v_inputString_415_; lean_object* v_inputString_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
v_val_414_ = lean_ctor_get(v_oldInputCtx_x3f_389_, 0);
v_inputString_415_ = lean_ctor_get(v_val_414_, 0);
v_inputString_416_ = lean_ctor_get(v_a_390_, 0);
v___x_417_ = l_String_firstDiffPos(v_inputString_415_, v_inputString_416_);
v___x_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_418_, 0, v___x_417_);
v___y_399_ = v___x_418_;
goto v___jp_398_;
}
v___jp_392_:
{
lean_object* v___x_396_; lean_object* v___x_397_; 
lean_inc_ref(v_a_390_);
v___x_396_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_396_, 0, v_a_390_);
lean_ctor_set(v___x_396_, 1, v___y_393_);
lean_ctor_set(v___x_396_, 2, v___y_394_);
lean_ctor_set(v___x_396_, 3, v___y_395_);
v___x_397_ = lean_apply_2(v_act_388_, v___x_396_, lean_box(0));
return v___x_397_;
}
v___jp_398_:
{
lean_object* v___f_400_; lean_object* v___x_401_; 
lean_inc_ref(v_a_390_);
lean_inc(v___y_399_);
lean_inc(v_oldInputCtx_x3f_389_);
v___f_400_ = lean_alloc_closure((void*)(l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_400_, 0, v_oldInputCtx_x3f_389_);
lean_closure_set(v___f_400_, 1, v___y_399_);
lean_closure_set(v___f_400_, 2, v_a_390_);
v___x_401_ = lean_mk_thunk(v___f_400_);
if (lean_obj_tag(v_oldInputCtx_x3f_389_) == 0)
{
lean_object* v___x_402_; 
v___x_402_ = lean_box(0);
v___y_393_ = v___y_399_;
v___y_394_ = v___x_401_;
v___y_395_ = v___x_402_;
goto v___jp_392_;
}
else
{
lean_object* v_val_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_412_; 
v_val_403_ = lean_ctor_get(v_oldInputCtx_x3f_389_, 0);
v_isSharedCheck_412_ = !lean_is_exclusive(v_oldInputCtx_x3f_389_);
if (v_isSharedCheck_412_ == 0)
{
v___x_405_ = v_oldInputCtx_x3f_389_;
v_isShared_406_ = v_isSharedCheck_412_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_val_403_);
lean_dec(v_oldInputCtx_x3f_389_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_412_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
lean_object* v___f_407_; lean_object* v___x_408_; lean_object* v___x_410_; 
lean_inc_ref(v_a_390_);
v___f_407_ = lean_alloc_closure((void*)(l_Lean_Language_Lean_LeanProcessingM_run___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_407_, 0, v_val_403_);
lean_closure_set(v___f_407_, 1, v_a_390_);
v___x_408_ = lean_mk_thunk(v___f_407_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 0, v___x_408_);
v___x_410_ = v___x_405_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v___x_408_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
v___y_393_ = v___y_399_;
v___y_394_ = v___x_401_;
v___y_395_ = v___x_410_;
goto v___jp_392_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___redArg___boxed(lean_object* v_act_419_, lean_object* v_oldInputCtx_x3f_420_, lean_object* v_a_421_, lean_object* v_a_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v_act_419_, v_oldInputCtx_x3f_420_, v_a_421_);
lean_dec_ref(v_a_421_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run(lean_object* v_00_u03b1_424_, lean_object* v_act_425_, lean_object* v_oldInputCtx_x3f_426_, lean_object* v_a_427_){
_start:
{
lean_object* v___x_429_; 
v___x_429_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v_act_425_, v_oldInputCtx_x3f_426_, v_a_427_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_LeanProcessingM_run___boxed(lean_object* v_00_u03b1_430_, lean_object* v_act_431_, lean_object* v_oldInputCtx_x3f_432_, lean_object* v_a_433_, lean_object* v_a_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = l_Lean_Language_Lean_LeanProcessingM_run(v_00_u03b1_430_, v_act_431_, v_oldInputCtx_x3f_432_, v_a_433_);
lean_dec_ref(v_a_433_);
return v_res_435_;
}
}
LEAN_EXPORT uint8_t l_Lean_Language_Lean_isBeforeEditPos(lean_object* v_pos_436_, lean_object* v_a_437_){
_start:
{
lean_object* v_firstDiffPos_x3f_439_; 
v_firstDiffPos_x3f_439_ = lean_ctor_get(v_a_437_, 1);
if (lean_obj_tag(v_firstDiffPos_x3f_439_) == 0)
{
uint8_t v___x_440_; 
v___x_440_ = 0;
return v___x_440_;
}
else
{
lean_object* v_val_441_; lean_object* v___x_442_; lean_object* v___x_443_; uint8_t v___x_444_; 
v_val_441_ = lean_ctor_get(v_firstDiffPos_x3f_439_, 0);
v___x_442_ = lean_unsigned_to_nat(1u);
v___x_443_ = lean_nat_add(v_pos_436_, v___x_442_);
v___x_444_ = lean_nat_dec_le(v___x_443_, v_val_441_);
lean_dec(v___x_443_);
return v___x_444_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_isBeforeEditPos___boxed(lean_object* v_pos_445_, lean_object* v_a_446_, lean_object* v_a_447_){
_start:
{
uint8_t v_res_448_; lean_object* v_r_449_; 
v_res_448_ = l_Lean_Language_Lean_isBeforeEditPos(v_pos_445_, v_a_446_);
lean_dec_ref(v_a_446_);
lean_dec(v_pos_445_);
v_r_449_ = lean_box(v_res_448_);
return v_r_449_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13(void){
_start:
{
uint8_t v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_481_ = 1;
v___x_482_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__12));
v___x_483_ = l_Lean_Name_toString(v___x_482_, v___x_481_);
return v___x_483_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14(void){
_start:
{
lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v___x_484_ = lean_unsigned_to_nat(32u);
v___x_485_ = lean_mk_empty_array_with_capacity(v___x_484_);
v___x_486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_486_, 0, v___x_485_);
return v___x_486_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15(void){
_start:
{
size_t v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_487_ = ((size_t)5ULL);
v___x_488_ = lean_unsigned_to_nat(0u);
v___x_489_ = lean_unsigned_to_nat(32u);
v___x_490_ = lean_mk_empty_array_with_capacity(v___x_489_);
v___x_491_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14);
v___x_492_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_492_, 0, v___x_491_);
lean_ctor_set(v___x_492_, 1, v___x_490_);
lean_ctor_set(v___x_492_, 2, v___x_488_);
lean_ctor_set(v___x_492_, 3, v___x_488_);
lean_ctor_set_usize(v___x_492_, 4, v___x_487_);
return v___x_492_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16(void){
_start:
{
lean_object* v___x_493_; uint64_t v___x_494_; lean_object* v___x_495_; 
v___x_493_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__15);
v___x_494_ = 0ULL;
v___x_495_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_495_, 0, v___x_493_);
lean_ctor_set_uint64(v___x_495_, sizeof(void*)*1, v___x_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(lean_object* v_ex_496_, lean_object* v_act_497_, lean_object* v_a_498_){
_start:
{
lean_object* v___x_500_; 
lean_inc_ref(v_a_498_);
v___x_500_ = lean_apply_2(v_act_497_, v_a_498_, lean_box(0));
if (lean_obj_tag(v___x_500_) == 0)
{
lean_object* v_a_501_; 
lean_dec(v_ex_496_);
v_a_501_ = lean_ctor_get(v___x_500_, 0);
lean_inc(v_a_501_);
lean_dec_ref_known(v___x_500_, 1);
return v_a_501_;
}
else
{
lean_object* v_a_502_; lean_object* v_toProcessingContext_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; 
v_a_502_ = lean_ctor_get(v___x_500_, 0);
lean_inc(v_a_502_);
lean_dec_ref_known(v___x_500_, 1);
v_toProcessingContext_503_ = lean_ctor_get(v_a_498_, 0);
v___x_504_ = lean_io_error_to_string(v_a_502_);
v___x_505_ = l_Lean_Language_diagnosticsOfHeaderError(v___x_504_, v_toProcessingContext_503_);
v___x_506_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__13);
v___x_507_ = lean_box(0);
v___x_508_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_509_ = 0;
v___x_510_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_510_, 0, v___x_506_);
lean_ctor_set(v___x_510_, 1, v___x_505_);
lean_ctor_set(v___x_510_, 2, v___x_507_);
lean_ctor_set(v___x_510_, 3, v___x_508_);
lean_ctor_set_uint8(v___x_510_, sizeof(void*)*4, v___x_509_);
v___x_511_ = lean_apply_1(v_ex_496_, v___x_510_);
return v___x_511_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___boxed(lean_object* v_ex_512_, lean_object* v_act_513_, lean_object* v_a_514_, lean_object* v_a_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v_ex_512_, v_act_513_, v_a_514_);
lean_dec_ref(v_a_514_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions(lean_object* v_00_u03b1_517_, lean_object* v_ex_518_, lean_object* v_act_519_, lean_object* v_a_520_){
_start:
{
lean_object* v___x_522_; 
v___x_522_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v_ex_518_, v_act_519_, v_a_520_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___boxed(lean_object* v_00_u03b1_523_, lean_object* v_ex_524_, lean_object* v_act_525_, lean_object* v_a_526_, lean_object* v_a_527_){
_start:
{
lean_object* v_res_528_; 
v_res_528_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions(v_00_u03b1_523_, v_ex_524_, v_act_525_, v_a_526_);
lean_dec_ref(v_a_526_);
return v_res_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(lean_object* v_o_532_, lean_object* v_k_533_, uint8_t v_v_534_){
_start:
{
lean_object* v_map_535_; uint8_t v_hasTrace_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_550_; 
v_map_535_ = lean_ctor_get(v_o_532_, 0);
v_hasTrace_536_ = lean_ctor_get_uint8(v_o_532_, sizeof(void*)*1);
v_isSharedCheck_550_ = !lean_is_exclusive(v_o_532_);
if (v_isSharedCheck_550_ == 0)
{
v___x_538_ = v_o_532_;
v_isShared_539_ = v_isSharedCheck_550_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_map_535_);
lean_dec(v_o_532_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_550_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_540_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_540_, 0, v_v_534_);
lean_inc(v_k_533_);
v___x_541_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_533_, v___x_540_, v_map_535_);
if (v_hasTrace_536_ == 0)
{
lean_object* v___x_542_; uint8_t v___x_543_; lean_object* v___x_545_; 
v___x_542_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_543_ = l_Lean_Name_isPrefixOf(v___x_542_, v_k_533_);
lean_dec(v_k_533_);
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 0, v___x_541_);
v___x_545_ = v___x_538_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_546_; 
v_reuseFailAlloc_546_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_546_, 0, v___x_541_);
v___x_545_ = v_reuseFailAlloc_546_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
lean_ctor_set_uint8(v___x_545_, sizeof(void*)*1, v___x_543_);
return v___x_545_;
}
}
else
{
lean_object* v___x_548_; 
lean_dec(v_k_533_);
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 0, v___x_541_);
v___x_548_ = v___x_538_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_541_);
lean_ctor_set_uint8(v_reuseFailAlloc_549_, sizeof(void*)*1, v_hasTrace_536_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___boxed(lean_object* v_o_551_, lean_object* v_k_552_, lean_object* v_v_553_){
_start:
{
uint8_t v_v_boxed_554_; lean_object* v_res_555_; 
v_v_boxed_554_ = lean_unbox(v_v_553_);
v_res_555_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(v_o_551_, v_k_552_, v_v_boxed_554_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__1(lean_object* v_o_556_, lean_object* v_k_557_, lean_object* v_v_558_){
_start:
{
lean_object* v_map_559_; uint8_t v_hasTrace_560_; lean_object* v___x_562_; uint8_t v_isShared_563_; uint8_t v_isSharedCheck_574_; 
v_map_559_ = lean_ctor_get(v_o_556_, 0);
v_hasTrace_560_ = lean_ctor_get_uint8(v_o_556_, sizeof(void*)*1);
v_isSharedCheck_574_ = !lean_is_exclusive(v_o_556_);
if (v_isSharedCheck_574_ == 0)
{
v___x_562_ = v_o_556_;
v_isShared_563_ = v_isSharedCheck_574_;
goto v_resetjp_561_;
}
else
{
lean_inc(v_map_559_);
lean_dec(v_o_556_);
v___x_562_ = lean_box(0);
v_isShared_563_ = v_isSharedCheck_574_;
goto v_resetjp_561_;
}
v_resetjp_561_:
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_564_, 0, v_v_558_);
lean_inc(v_k_557_);
v___x_565_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_557_, v___x_564_, v_map_559_);
if (v_hasTrace_560_ == 0)
{
lean_object* v___x_566_; uint8_t v___x_567_; lean_object* v___x_569_; 
v___x_566_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_567_ = l_Lean_Name_isPrefixOf(v___x_566_, v_k_557_);
lean_dec(v_k_557_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 0, v___x_565_);
v___x_569_ = v___x_562_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_565_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
lean_ctor_set_uint8(v___x_569_, sizeof(void*)*1, v___x_567_);
return v___x_569_;
}
}
else
{
lean_object* v___x_572_; 
lean_dec(v_k_557_);
if (v_isShared_563_ == 0)
{
lean_ctor_set(v___x_562_, 0, v___x_565_);
v___x_572_ = v___x_562_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_565_);
lean_ctor_set_uint8(v_reuseFailAlloc_573_, sizeof(void*)*1, v_hasTrace_560_);
v___x_572_ = v_reuseFailAlloc_573_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
return v___x_572_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__2(lean_object* v_o_575_, lean_object* v_k_576_, lean_object* v_v_577_){
_start:
{
lean_object* v_map_578_; uint8_t v_hasTrace_579_; lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_593_; 
v_map_578_ = lean_ctor_get(v_o_575_, 0);
v_hasTrace_579_ = lean_ctor_get_uint8(v_o_575_, sizeof(void*)*1);
v_isSharedCheck_593_ = !lean_is_exclusive(v_o_575_);
if (v_isSharedCheck_593_ == 0)
{
v___x_581_ = v_o_575_;
v_isShared_582_ = v_isSharedCheck_593_;
goto v_resetjp_580_;
}
else
{
lean_inc(v_map_578_);
lean_dec(v_o_575_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_593_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_583_, 0, v_v_577_);
lean_inc(v_k_576_);
v___x_584_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_576_, v___x_583_, v_map_578_);
if (v_hasTrace_579_ == 0)
{
lean_object* v___x_585_; uint8_t v___x_586_; lean_object* v___x_588_; 
v___x_585_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_586_ = l_Lean_Name_isPrefixOf(v___x_585_, v_k_576_);
lean_dec(v_k_576_);
if (v_isShared_582_ == 0)
{
lean_ctor_set(v___x_581_, 0, v___x_584_);
v___x_588_ = v___x_581_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_584_);
v___x_588_ = v_reuseFailAlloc_589_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
lean_ctor_set_uint8(v___x_588_, sizeof(void*)*1, v___x_586_);
return v___x_588_;
}
}
else
{
lean_object* v___x_591_; 
lean_dec(v_k_576_);
if (v_isShared_582_ == 0)
{
lean_ctor_set(v___x_581_, 0, v___x_584_);
v___x_591_ = v___x_581_;
goto v_reusejp_590_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v___x_584_);
lean_ctor_set_uint8(v_reuseFailAlloc_592_, sizeof(void*)*1, v_hasTrace_579_);
v___x_591_ = v_reuseFailAlloc_592_;
goto v_reusejp_590_;
}
v_reusejp_590_:
{
return v___x_591_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption(lean_object* v_opts_601_, lean_object* v_decl_602_, lean_object* v_name_603_, lean_object* v_val_604_){
_start:
{
lean_object* v_defValue_606_; 
v_defValue_606_ = lean_ctor_get(v_decl_602_, 2);
lean_inc_ref(v_defValue_606_);
lean_dec_ref(v_decl_602_);
switch(lean_obj_tag(v_defValue_606_))
{
case 1:
{
lean_object* v___x_607_; uint8_t v___x_608_; 
lean_dec_ref_known(v_defValue_606_, 0);
v___x_607_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__0));
v___x_608_ = lean_string_dec_eq(v_val_604_, v___x_607_);
if (v___x_608_ == 0)
{
lean_object* v___x_609_; uint8_t v___x_610_; 
v___x_609_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__1));
v___x_610_ = lean_string_dec_eq(v_val_604_, v___x_609_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; 
lean_dec(v_name_603_);
lean_dec_ref(v_opts_601_);
v___x_611_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__2));
v___x_612_ = lean_string_append(v___x_611_, v_val_604_);
lean_dec_ref(v_val_604_);
v___x_613_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__3));
v___x_614_ = lean_string_append(v___x_612_, v___x_613_);
v___x_615_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_615_, 0, v___x_614_);
v___x_616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
return v___x_616_;
}
else
{
lean_object* v___x_617_; lean_object* v___x_618_; 
lean_dec_ref(v_val_604_);
v___x_617_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(v_opts_601_, v_name_603_, v___x_608_);
v___x_618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
return v___x_618_;
}
}
else
{
lean_object* v___x_619_; lean_object* v___x_620_; 
lean_dec_ref(v_val_604_);
v___x_619_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0(v_opts_601_, v_name_603_, v___x_608_);
v___x_620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_620_, 0, v___x_619_);
return v___x_620_;
}
}
case 3:
{
lean_object* v___x_622_; uint8_t v_isShared_623_; uint8_t v_isSharedCheck_645_; 
v_isSharedCheck_645_ = !lean_is_exclusive(v_defValue_606_);
if (v_isSharedCheck_645_ == 0)
{
lean_object* v_unused_646_; 
v_unused_646_ = lean_ctor_get(v_defValue_606_, 0);
lean_dec(v_unused_646_);
v___x_622_ = v_defValue_606_;
v_isShared_623_ = v_isSharedCheck_645_;
goto v_resetjp_621_;
}
else
{
lean_dec(v_defValue_606_);
v___x_622_ = lean_box(0);
v_isShared_623_ = v_isSharedCheck_645_;
goto v_resetjp_621_;
}
v_resetjp_621_:
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_624_ = lean_unsigned_to_nat(0u);
v___x_625_ = lean_string_utf8_byte_size(v_val_604_);
lean_inc_ref(v_val_604_);
v___x_626_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_626_, 0, v_val_604_);
lean_ctor_set(v___x_626_, 1, v___x_624_);
lean_ctor_set(v___x_626_, 2, v___x_625_);
v___x_627_ = l_String_Slice_toNat_x3f(v___x_626_);
lean_dec_ref_known(v___x_626_, 3);
if (lean_obj_tag(v___x_627_) == 1)
{
lean_object* v_val_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_636_; 
lean_del_object(v___x_622_);
lean_dec_ref(v_val_604_);
v_val_628_ = lean_ctor_get(v___x_627_, 0);
v_isSharedCheck_636_ = !lean_is_exclusive(v___x_627_);
if (v_isSharedCheck_636_ == 0)
{
v___x_630_ = v___x_627_;
v_isShared_631_ = v_isSharedCheck_636_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_val_628_);
lean_dec(v___x_627_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_636_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v___x_632_; lean_object* v___x_634_; 
v___x_632_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__1(v_opts_601_, v_name_603_, v_val_628_);
if (v_isShared_631_ == 0)
{
lean_ctor_set_tag(v___x_630_, 0);
lean_ctor_set(v___x_630_, 0, v___x_632_);
v___x_634_ = v___x_630_;
goto v_reusejp_633_;
}
else
{
lean_object* v_reuseFailAlloc_635_; 
v_reuseFailAlloc_635_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_635_, 0, v___x_632_);
v___x_634_ = v_reuseFailAlloc_635_;
goto v_reusejp_633_;
}
v_reusejp_633_:
{
return v___x_634_;
}
}
}
else
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_642_; 
lean_dec(v___x_627_);
lean_dec(v_name_603_);
lean_dec_ref(v_opts_601_);
v___x_637_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__2));
v___x_638_ = lean_string_append(v___x_637_, v_val_604_);
lean_dec_ref(v_val_604_);
v___x_639_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__4));
v___x_640_ = lean_string_append(v___x_638_, v___x_639_);
if (v_isShared_623_ == 0)
{
lean_ctor_set_tag(v___x_622_, 18);
lean_ctor_set(v___x_622_, 0, v___x_640_);
v___x_642_ = v___x_622_;
goto v_reusejp_641_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_640_);
v___x_642_ = v_reuseFailAlloc_644_;
goto v_reusejp_641_;
}
v_reusejp_641_:
{
lean_object* v___x_643_; 
v___x_643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
return v___x_643_;
}
}
}
}
case 0:
{
lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_654_; 
v_isSharedCheck_654_ = !lean_is_exclusive(v_defValue_606_);
if (v_isSharedCheck_654_ == 0)
{
lean_object* v_unused_655_; 
v_unused_655_ = lean_ctor_get(v_defValue_606_, 0);
lean_dec(v_unused_655_);
v___x_648_ = v_defValue_606_;
v_isShared_649_ = v_isSharedCheck_654_;
goto v_resetjp_647_;
}
else
{
lean_dec(v_defValue_606_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_654_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
lean_object* v___x_650_; lean_object* v___x_652_; 
v___x_650_ = l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__2(v_opts_601_, v_name_603_, v_val_604_);
if (v_isShared_649_ == 0)
{
lean_ctor_set(v___x_648_, 0, v___x_650_);
v___x_652_ = v___x_648_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_650_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
default: 
{
lean_object* v___x_656_; uint8_t v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; 
lean_dec_ref(v_defValue_606_);
lean_dec_ref(v_val_604_);
lean_dec_ref(v_opts_601_);
v___x_656_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__5));
v___x_657_ = 1;
v___x_658_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_603_, v___x_657_);
v___x_659_ = lean_string_append(v___x_656_, v___x_658_);
lean_dec_ref(v___x_658_);
v___x_660_ = ((lean_object*)(l_Lean_Language_Lean_setOption___closed__6));
v___x_661_ = lean_string_append(v___x_659_, v___x_660_);
v___x_662_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_662_, 0, v___x_661_);
v___x_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_663_, 0, v___x_662_);
return v___x_663_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_setOption___boxed(lean_object* v_opts_664_, lean_object* v_decl_665_, lean_object* v_name_666_, lean_object* v_val_667_, lean_object* v_a_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l_Lean_Language_Lean_setOption(v_opts_664_, v_decl_665_, v_name_666_, v_val_667_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Language_Lean_reparseOptions_spec__0(lean_object* v_o_670_, lean_object* v_k_671_, lean_object* v_v_672_){
_start:
{
lean_object* v_map_673_; uint8_t v_hasTrace_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_687_; 
v_map_673_ = lean_ctor_get(v_o_670_, 0);
v_hasTrace_674_ = lean_ctor_get_uint8(v_o_670_, sizeof(void*)*1);
v_isSharedCheck_687_ = !lean_is_exclusive(v_o_670_);
if (v_isSharedCheck_687_ == 0)
{
v___x_676_ = v_o_670_;
v_isShared_677_ = v_isSharedCheck_687_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_map_673_);
lean_dec(v_o_670_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_687_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v___x_678_; 
lean_inc(v_k_671_);
v___x_678_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_671_, v_v_672_, v_map_673_);
if (v_hasTrace_674_ == 0)
{
lean_object* v___x_679_; uint8_t v___x_680_; lean_object* v___x_682_; 
v___x_679_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_680_ = l_Lean_Name_isPrefixOf(v___x_679_, v_k_671_);
lean_dec(v_k_671_);
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 0, v___x_678_);
v___x_682_ = v___x_676_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v___x_678_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
lean_ctor_set_uint8(v___x_682_, sizeof(void*)*1, v___x_680_);
return v___x_682_;
}
}
else
{
lean_object* v___x_685_; 
lean_dec(v_k_671_);
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 0, v___x_678_);
v___x_685_ = v___x_676_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_678_);
lean_ctor_set_uint8(v_reuseFailAlloc_686_, sizeof(void*)*1, v_hasTrace_674_);
v___x_685_ = v_reuseFailAlloc_686_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
return v___x_685_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(lean_object* v_a_694_, lean_object* v_init_695_, lean_object* v_x_696_){
_start:
{
if (lean_obj_tag(v_x_696_) == 0)
{
lean_object* v_k_698_; lean_object* v_v_699_; lean_object* v_l_700_; lean_object* v_r_701_; lean_object* v___x_702_; 
v_k_698_ = lean_ctor_get(v_x_696_, 1);
lean_inc(v_k_698_);
v_v_699_ = lean_ctor_get(v_x_696_, 2);
lean_inc(v_v_699_);
v_l_700_ = lean_ctor_get(v_x_696_, 3);
lean_inc(v_l_700_);
v_r_701_ = lean_ctor_get(v_x_696_, 4);
lean_inc(v_r_701_);
lean_dec_ref_known(v_x_696_, 5);
v___x_702_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(v_a_694_, v_init_695_, v_l_700_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_object* v_a_703_; lean_object* v___x_705_; uint8_t v_isShared_706_; uint8_t v_isSharedCheck_751_; 
v_a_703_ = lean_ctor_get(v___x_702_, 0);
v_isSharedCheck_751_ = !lean_is_exclusive(v___x_702_);
if (v_isSharedCheck_751_ == 0)
{
v___x_705_ = v___x_702_;
v_isShared_706_ = v_isSharedCheck_751_;
goto v_resetjp_704_;
}
else
{
lean_inc(v_a_703_);
lean_dec(v___x_702_);
v___x_705_ = lean_box(0);
v_isShared_706_ = v_isSharedCheck_751_;
goto v_resetjp_704_;
}
v_resetjp_704_:
{
lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_750_; 
v_a_707_ = lean_ctor_get(v_a_703_, 0);
v_isSharedCheck_750_ = !lean_is_exclusive(v_a_703_);
if (v_isSharedCheck_750_ == 0)
{
v___x_709_ = v_a_703_;
v_isShared_710_ = v_isSharedCheck_750_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_dec(v_a_703_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_750_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_711_ = l_Lean_Name_getRoot(v_k_698_);
v___x_712_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__1));
v___x_713_ = lean_box(0);
v___x_714_ = l_Lean_Name_replacePrefix(v_k_698_, v___x_712_, v___x_713_);
v___x_715_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_694_, v___x_714_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_dec(v___x_711_);
lean_del_object(v___x_709_);
lean_del_object(v___x_705_);
if (lean_obj_tag(v_v_699_) == 0)
{
lean_object* v_val_716_; lean_object* v_v_717_; lean_object* v___x_718_; 
v_val_716_ = lean_ctor_get(v___x_715_, 0);
lean_inc(v_val_716_);
lean_dec_ref_known(v___x_715_, 1);
v_v_717_ = lean_ctor_get(v_v_699_, 0);
lean_inc_ref(v_v_717_);
lean_dec_ref_known(v_v_699_, 1);
v___x_718_ = l_Lean_Language_Lean_setOption(v_a_707_, v_val_716_, v___x_714_, v_v_717_);
if (lean_obj_tag(v___x_718_) == 0)
{
lean_object* v_a_719_; 
v_a_719_ = lean_ctor_get(v___x_718_, 0);
lean_inc(v_a_719_);
lean_dec_ref_known(v___x_718_, 1);
v_init_695_ = v_a_719_;
v_x_696_ = v_r_701_;
goto _start;
}
else
{
lean_object* v_a_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_728_; 
lean_dec(v_r_701_);
v_a_721_ = lean_ctor_get(v___x_718_, 0);
v_isSharedCheck_728_ = !lean_is_exclusive(v___x_718_);
if (v_isSharedCheck_728_ == 0)
{
v___x_723_ = v___x_718_;
v_isShared_724_ = v_isSharedCheck_728_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_a_721_);
lean_dec(v___x_718_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_728_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_726_; 
if (v_isShared_724_ == 0)
{
v___x_726_ = v___x_723_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_727_; 
v_reuseFailAlloc_727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_727_, 0, v_a_721_);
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
else
{
lean_object* v___x_729_; 
lean_dec_ref_known(v___x_715_, 1);
v___x_729_ = l_Lean_Options_set___at___00Lean_Language_Lean_reparseOptions_spec__0(v_a_707_, v___x_714_, v_v_699_);
v_init_695_ = v___x_729_;
v_x_696_ = v_r_701_;
goto _start;
}
}
else
{
uint8_t v___x_731_; 
lean_dec(v___x_715_);
lean_dec(v_v_699_);
v___x_731_ = lean_name_eq(v___x_711_, v___x_712_);
lean_dec(v___x_711_);
if (v___x_731_ == 0)
{
lean_object* v___x_732_; uint8_t v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_744_; 
lean_dec(v_a_707_);
lean_dec(v_r_701_);
v___x_732_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__2));
v___x_733_ = 1;
lean_inc(v___x_714_);
v___x_734_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_714_, v___x_733_);
v___x_735_ = lean_string_append(v___x_732_, v___x_734_);
lean_dec_ref(v___x_734_);
v___x_736_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__3));
v___x_737_ = lean_string_append(v___x_735_, v___x_736_);
v___x_738_ = l_Lean_Name_append(v___x_712_, v___x_714_);
v___x_739_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_738_, v___x_733_);
v___x_740_ = lean_string_append(v___x_737_, v___x_739_);
lean_dec_ref(v___x_739_);
v___x_741_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___closed__4));
v___x_742_ = lean_string_append(v___x_740_, v___x_741_);
if (v_isShared_710_ == 0)
{
lean_ctor_set_tag(v___x_709_, 18);
lean_ctor_set(v___x_709_, 0, v___x_742_);
v___x_744_ = v___x_709_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v___x_742_);
v___x_744_ = v_reuseFailAlloc_748_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
lean_object* v___x_746_; 
if (v_isShared_706_ == 0)
{
lean_ctor_set_tag(v___x_705_, 1);
lean_ctor_set(v___x_705_, 0, v___x_744_);
v___x_746_ = v___x_705_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v___x_744_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
}
else
{
lean_dec(v___x_714_);
lean_del_object(v___x_709_);
lean_del_object(v___x_705_);
v_init_695_ = v_a_707_;
v_x_696_ = v_r_701_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v_r_701_);
lean_dec(v_v_699_);
lean_dec(v_k_698_);
return v___x_702_;
}
}
else
{
lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_752_, 0, v_init_695_);
v___x_753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
return v___x_753_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1___boxed(lean_object* v_a_754_, lean_object* v_init_755_, lean_object* v_x_756_, lean_object* v___y_757_){
_start:
{
lean_object* v_res_758_; 
v_res_758_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(v_a_754_, v_init_755_, v_x_756_);
lean_dec(v_a_754_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions(lean_object* v_opts_759_){
_start:
{
lean_object* v_opts_x27_761_; lean_object* v___x_762_; 
v_opts_x27_761_ = l_Lean_Options_empty;
v___x_762_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_762_) == 0)
{
lean_object* v_a_763_; lean_object* v_map_764_; lean_object* v___x_765_; 
v_a_763_ = lean_ctor_get(v___x_762_, 0);
lean_inc(v_a_763_);
lean_dec_ref_known(v___x_762_, 1);
v_map_764_ = lean_ctor_get(v_opts_759_, 0);
lean_inc(v_map_764_);
lean_dec_ref(v_opts_759_);
v___x_765_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Language_Lean_reparseOptions_spec__1(v_a_763_, v_opts_x27_761_, v_map_764_);
lean_dec(v_a_763_);
if (lean_obj_tag(v___x_765_) == 0)
{
lean_object* v_a_766_; lean_object* v___x_768_; uint8_t v_isShared_769_; uint8_t v_isSharedCheck_774_; 
v_a_766_ = lean_ctor_get(v___x_765_, 0);
v_isSharedCheck_774_ = !lean_is_exclusive(v___x_765_);
if (v_isSharedCheck_774_ == 0)
{
v___x_768_ = v___x_765_;
v_isShared_769_ = v_isSharedCheck_774_;
goto v_resetjp_767_;
}
else
{
lean_inc(v_a_766_);
lean_dec(v___x_765_);
v___x_768_ = lean_box(0);
v_isShared_769_ = v_isSharedCheck_774_;
goto v_resetjp_767_;
}
v_resetjp_767_:
{
lean_object* v_a_770_; lean_object* v___x_772_; 
v_a_770_ = lean_ctor_get(v_a_766_, 0);
lean_inc(v_a_770_);
lean_dec(v_a_766_);
if (v_isShared_769_ == 0)
{
lean_ctor_set(v___x_768_, 0, v_a_770_);
v___x_772_ = v___x_768_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_a_770_);
v___x_772_ = v_reuseFailAlloc_773_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
return v___x_772_;
}
}
}
else
{
lean_object* v_a_775_; lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_782_; 
v_a_775_ = lean_ctor_get(v___x_765_, 0);
v_isSharedCheck_782_ = !lean_is_exclusive(v___x_765_);
if (v_isSharedCheck_782_ == 0)
{
v___x_777_ = v___x_765_;
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
else
{
lean_inc(v_a_775_);
lean_dec(v___x_765_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_782_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_780_; 
if (v_isShared_778_ == 0)
{
v___x_780_ = v___x_777_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_a_775_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
}
else
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_790_; 
lean_dec_ref(v_opts_759_);
v_a_783_ = lean_ctor_get(v___x_762_, 0);
v_isSharedCheck_790_ = !lean_is_exclusive(v___x_762_);
if (v_isSharedCheck_790_ == 0)
{
v___x_785_ = v___x_762_;
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_762_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_788_; 
if (v_isShared_786_ == 0)
{
v___x_788_ = v___x_785_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v_a_783_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
return v___x_788_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_reparseOptions___boxed(lean_object* v_opts_791_, lean_object* v_a_792_){
_start:
{
lean_object* v_res_793_; 
v_res_793_ = l_Lean_Language_Lean_reparseOptions(v_opts_791_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(lean_object* v_stx_802_){
_start:
{
lean_object* v_stx_804_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_807_ = lean_unsigned_to_nat(0u);
v___x_808_ = l_Lean_Syntax_getArg(v_stx_802_, v___x_807_);
v___x_809_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f___closed__3));
v___x_810_ = l_Lean_Syntax_isOfKind(v___x_808_, v___x_809_);
if (v___x_810_ == 0)
{
v_stx_804_ = v_stx_802_;
goto v___jp_803_;
}
else
{
lean_object* v___x_811_; lean_object* v_stx_812_; 
v___x_811_ = lean_unsigned_to_nat(1u);
v_stx_812_ = l_Lean_Syntax_getArg(v_stx_802_, v___x_811_);
lean_dec(v_stx_802_);
v_stx_804_ = v_stx_812_;
goto v___jp_803_;
}
v___jp_803_:
{
uint8_t v___x_805_; lean_object* v___x_806_; 
v___x_805_ = 0;
v___x_806_ = l_Lean_Syntax_getPos_x3f(v_stx_804_, v___x_805_);
lean_dec(v_stx_804_);
return v___x_806_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(lean_object* v_name_813_, lean_object* v_decl_814_, lean_object* v_ref_815_){
_start:
{
lean_object* v_defValue_817_; lean_object* v_descr_818_; lean_object* v_deprecation_x3f_819_; lean_object* v___x_820_; uint8_t v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v_defValue_817_ = lean_ctor_get(v_decl_814_, 0);
v_descr_818_ = lean_ctor_get(v_decl_814_, 1);
v_deprecation_x3f_819_ = lean_ctor_get(v_decl_814_, 2);
v___x_820_ = lean_alloc_ctor(1, 0, 1);
v___x_821_ = lean_unbox(v_defValue_817_);
lean_ctor_set_uint8(v___x_820_, 0, v___x_821_);
lean_inc(v_deprecation_x3f_819_);
lean_inc_ref(v_descr_818_);
lean_inc_n(v_name_813_, 2);
v___x_822_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_822_, 0, v_name_813_);
lean_ctor_set(v___x_822_, 1, v_ref_815_);
lean_ctor_set(v___x_822_, 2, v___x_820_);
lean_ctor_set(v___x_822_, 3, v_descr_818_);
lean_ctor_set(v___x_822_, 4, v_deprecation_x3f_819_);
v___x_823_ = lean_register_option(v_name_813_, v___x_822_);
if (lean_obj_tag(v___x_823_) == 0)
{
lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_831_; 
v_isSharedCheck_831_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_831_ == 0)
{
lean_object* v_unused_832_; 
v_unused_832_ = lean_ctor_get(v___x_823_, 0);
lean_dec(v_unused_832_);
v___x_825_ = v___x_823_;
v_isShared_826_ = v_isSharedCheck_831_;
goto v_resetjp_824_;
}
else
{
lean_dec(v___x_823_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_831_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v___x_827_; lean_object* v___x_829_; 
lean_inc(v_defValue_817_);
v___x_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_827_, 0, v_name_813_);
lean_ctor_set(v___x_827_, 1, v_defValue_817_);
if (v_isShared_826_ == 0)
{
lean_ctor_set(v___x_825_, 0, v___x_827_);
v___x_829_ = v___x_825_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v___x_827_);
v___x_829_ = v_reuseFailAlloc_830_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
return v___x_829_;
}
}
}
else
{
lean_object* v_a_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_840_; 
lean_dec(v_name_813_);
v_a_833_ = lean_ctor_get(v___x_823_, 0);
v_isSharedCheck_840_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_840_ == 0)
{
v___x_835_ = v___x_823_;
v_isShared_836_ = v_isSharedCheck_840_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_a_833_);
lean_dec(v___x_823_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_840_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_838_; 
if (v_isShared_836_ == 0)
{
v___x_838_ = v___x_835_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_a_833_);
v___x_838_ = v_reuseFailAlloc_839_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
return v___x_838_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_841_, lean_object* v_decl_842_, lean_object* v_ref_843_, lean_object* v_a_844_){
_start:
{
lean_object* v_res_845_; 
v_res_845_ = l_Lean_Option_register___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(v_name_841_, v_decl_842_, v_ref_843_);
lean_dec_ref(v_decl_842_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_863_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__2_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_864_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__4_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_865_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn___closed__5_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_));
v___x_866_ = l_Lean_Option_register___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4__spec__0(v___x_863_, v___x_864_, v___x_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4____boxed(lean_object* v_a_867_){
_start:
{
lean_object* v_res_868_; 
v_res_868_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_();
return v_res_868_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg(lean_object* v_s_869_, lean_object* v_a_870_, uint8_t v_b_871_){
_start:
{
uint8_t v___x_872_; 
v___x_872_ = 0;
switch(lean_obj_tag(v_a_870_))
{
case 0:
{
lean_object* v_pos_873_; lean_object* v_startInclusive_874_; lean_object* v_endExclusive_875_; lean_object* v___x_876_; uint8_t v_decide_877_; 
v_pos_873_ = lean_ctor_get(v_a_870_, 0);
lean_inc(v_pos_873_);
lean_dec_ref_known(v_a_870_, 1);
v_startInclusive_874_ = lean_ctor_get(v_s_869_, 1);
v_endExclusive_875_ = lean_ctor_get(v_s_869_, 2);
v___x_876_ = lean_nat_sub(v_endExclusive_875_, v_startInclusive_874_);
v_decide_877_ = lean_nat_dec_eq(v_pos_873_, v___x_876_);
lean_dec(v___x_876_);
lean_dec(v_pos_873_);
if (v_decide_877_ == 0)
{
uint8_t v___x_878_; 
v___x_878_ = 1;
return v___x_878_;
}
else
{
return v_decide_877_;
}
}
case 1:
{
lean_object* v_pos_879_; lean_object* v___x_881_; uint8_t v_isShared_882_; uint8_t v_isSharedCheck_892_; 
v_pos_879_ = lean_ctor_get(v_a_870_, 0);
v_isSharedCheck_892_ = !lean_is_exclusive(v_a_870_);
if (v_isSharedCheck_892_ == 0)
{
v___x_881_ = v_a_870_;
v_isShared_882_ = v_isSharedCheck_892_;
goto v_resetjp_880_;
}
else
{
lean_inc(v_pos_879_);
lean_dec(v_a_870_);
v___x_881_ = lean_box(0);
v_isShared_882_ = v_isSharedCheck_892_;
goto v_resetjp_880_;
}
v_resetjp_880_:
{
lean_object* v_str_883_; lean_object* v_startInclusive_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_889_; 
v_str_883_ = lean_ctor_get(v_s_869_, 0);
v_startInclusive_884_ = lean_ctor_get(v_s_869_, 1);
v___x_885_ = lean_nat_add(v_startInclusive_884_, v_pos_879_);
lean_dec(v_pos_879_);
v___x_886_ = lean_string_utf8_next_fast(v_str_883_, v___x_885_);
lean_dec(v___x_885_);
v___x_887_ = lean_nat_sub(v___x_886_, v_startInclusive_884_);
if (v_isShared_882_ == 0)
{
lean_ctor_set_tag(v___x_881_, 0);
lean_ctor_set(v___x_881_, 0, v___x_887_);
v___x_889_ = v___x_881_;
goto v_reusejp_888_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v___x_887_);
v___x_889_ = v_reuseFailAlloc_891_;
goto v_reusejp_888_;
}
v_reusejp_888_:
{
v_a_870_ = v___x_889_;
v_b_871_ = v___x_872_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_893_; lean_object* v_table_894_; lean_object* v_stackPos_895_; lean_object* v_needlePos_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_951_; 
v_needle_893_ = lean_ctor_get(v_a_870_, 0);
v_table_894_ = lean_ctor_get(v_a_870_, 1);
v_stackPos_895_ = lean_ctor_get(v_a_870_, 2);
v_needlePos_896_ = lean_ctor_get(v_a_870_, 3);
v_isSharedCheck_951_ = !lean_is_exclusive(v_a_870_);
if (v_isSharedCheck_951_ == 0)
{
v___x_898_ = v_a_870_;
v_isShared_899_ = v_isSharedCheck_951_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_needlePos_896_);
lean_inc(v_stackPos_895_);
lean_inc(v_table_894_);
lean_inc(v_needle_893_);
lean_dec(v_a_870_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_951_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v_str_900_; lean_object* v_startInclusive_901_; lean_object* v_endExclusive_902_; lean_object* v_str_903_; lean_object* v_startInclusive_904_; lean_object* v_endExclusive_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; uint8_t v___x_910_; 
v_str_900_ = lean_ctor_get(v_needle_893_, 0);
v_startInclusive_901_ = lean_ctor_get(v_needle_893_, 1);
v_endExclusive_902_ = lean_ctor_get(v_needle_893_, 2);
v_str_903_ = lean_ctor_get(v_s_869_, 0);
v_startInclusive_904_ = lean_ctor_get(v_s_869_, 1);
v_endExclusive_905_ = lean_ctor_get(v_s_869_, 2);
v___x_906_ = lean_nat_sub(v_stackPos_895_, v_needlePos_896_);
v___x_907_ = lean_nat_sub(v_endExclusive_902_, v_startInclusive_901_);
v___x_908_ = lean_nat_add(v___x_906_, v___x_907_);
v___x_909_ = lean_nat_sub(v_endExclusive_905_, v_startInclusive_904_);
v___x_910_ = lean_nat_dec_le(v___x_908_, v___x_909_);
lean_dec(v___x_908_);
if (v___x_910_ == 0)
{
lean_object* v___x_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
lean_dec(v___x_907_);
lean_del_object(v___x_898_);
lean_dec(v_needlePos_896_);
lean_dec(v_stackPos_895_);
lean_dec_ref(v_table_894_);
lean_dec_ref(v_needle_893_);
v___x_911_ = lean_unsigned_to_nat(1u);
v___x_912_ = lean_nat_add(v___x_906_, v___x_911_);
lean_dec(v___x_906_);
v___x_913_ = lean_nat_dec_le(v___x_912_, v___x_909_);
lean_dec(v___x_909_);
lean_dec(v___x_912_);
if (v___x_913_ == 0)
{
return v_b_871_;
}
else
{
lean_object* v___x_914_; 
v___x_914_ = lean_box(3);
v_a_870_ = v___x_914_;
v_b_871_ = v___x_872_;
goto _start;
}
}
else
{
lean_object* v___x_916_; uint8_t v_stackByte_917_; lean_object* v___x_918_; uint8_t v_patByte_919_; uint8_t v___x_920_; 
lean_dec(v___x_909_);
lean_dec(v___x_906_);
v___x_916_ = lean_nat_add(v_startInclusive_904_, v_stackPos_895_);
v_stackByte_917_ = lean_string_get_byte_fast(v_str_903_, v___x_916_);
v___x_918_ = lean_nat_add(v_startInclusive_901_, v_needlePos_896_);
v_patByte_919_ = lean_string_get_byte_fast(v_str_900_, v___x_918_);
v___x_920_ = lean_uint8_dec_eq(v_stackByte_917_, v_patByte_919_);
if (v___x_920_ == 0)
{
lean_object* v___x_921_; uint8_t v_decide_922_; 
lean_dec(v___x_907_);
v___x_921_ = lean_unsigned_to_nat(0u);
v_decide_922_ = lean_nat_dec_eq(v_needlePos_896_, v___x_921_);
if (v_decide_922_ == 0)
{
lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v_newNeedlePos_925_; uint8_t v___x_926_; 
v___x_923_ = lean_unsigned_to_nat(1u);
v___x_924_ = lean_nat_sub(v_needlePos_896_, v___x_923_);
lean_dec(v_needlePos_896_);
v_newNeedlePos_925_ = lean_array_fget_borrowed(v_table_894_, v___x_924_);
lean_dec(v___x_924_);
v___x_926_ = lean_nat_dec_eq(v_newNeedlePos_925_, v___x_921_);
if (v___x_926_ == 0)
{
lean_object* v___x_928_; 
lean_inc(v_newNeedlePos_925_);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 3, v_newNeedlePos_925_);
v___x_928_ = v___x_898_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v_needle_893_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v_table_894_);
lean_ctor_set(v_reuseFailAlloc_930_, 2, v_stackPos_895_);
lean_ctor_set(v_reuseFailAlloc_930_, 3, v_newNeedlePos_925_);
v___x_928_ = v_reuseFailAlloc_930_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
v_a_870_ = v___x_928_;
v_b_871_ = v___x_872_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_931_; lean_object* v___x_933_; 
v_nextStackPos_931_ = l_String_Slice_posGE___redArg(v_s_869_, v_stackPos_895_);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 3, v___x_921_);
lean_ctor_set(v___x_898_, 2, v_nextStackPos_931_);
v___x_933_ = v___x_898_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v_needle_893_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v_table_894_);
lean_ctor_set(v_reuseFailAlloc_935_, 2, v_nextStackPos_931_);
lean_ctor_set(v_reuseFailAlloc_935_, 3, v___x_921_);
v___x_933_ = v_reuseFailAlloc_935_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
v_a_870_ = v___x_933_;
v_b_871_ = v___x_872_;
goto _start;
}
}
}
else
{
lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v_nextStackPos_938_; lean_object* v___x_940_; 
lean_dec(v_needlePos_896_);
v___x_936_ = lean_unsigned_to_nat(1u);
v___x_937_ = lean_nat_add(v_stackPos_895_, v___x_936_);
lean_dec(v_stackPos_895_);
v_nextStackPos_938_ = l_String_Slice_posGE___redArg(v_s_869_, v___x_937_);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 3, v___x_921_);
lean_ctor_set(v___x_898_, 2, v_nextStackPos_938_);
v___x_940_ = v___x_898_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_needle_893_);
lean_ctor_set(v_reuseFailAlloc_942_, 1, v_table_894_);
lean_ctor_set(v_reuseFailAlloc_942_, 2, v_nextStackPos_938_);
lean_ctor_set(v_reuseFailAlloc_942_, 3, v___x_921_);
v___x_940_ = v_reuseFailAlloc_942_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
v_a_870_ = v___x_940_;
v_b_871_ = v___x_872_;
goto _start;
}
}
}
else
{
lean_object* v___x_943_; lean_object* v_nextNeedlePos_944_; uint8_t v_decide_945_; 
v___x_943_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_944_ = lean_nat_add(v_needlePos_896_, v___x_943_);
lean_dec(v_needlePos_896_);
v_decide_945_ = lean_nat_dec_eq(v_nextNeedlePos_944_, v___x_907_);
lean_dec(v___x_907_);
if (v_decide_945_ == 0)
{
lean_object* v_nextStackPos_946_; lean_object* v___x_948_; 
v_nextStackPos_946_ = lean_nat_add(v_stackPos_895_, v___x_943_);
lean_dec(v_stackPos_895_);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 3, v_nextNeedlePos_944_);
lean_ctor_set(v___x_898_, 2, v_nextStackPos_946_);
v___x_948_ = v___x_898_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v_needle_893_);
lean_ctor_set(v_reuseFailAlloc_950_, 1, v_table_894_);
lean_ctor_set(v_reuseFailAlloc_950_, 2, v_nextStackPos_946_);
lean_ctor_set(v_reuseFailAlloc_950_, 3, v_nextNeedlePos_944_);
v___x_948_ = v_reuseFailAlloc_950_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
v_a_870_ = v___x_948_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_944_);
lean_del_object(v___x_898_);
lean_dec(v_stackPos_895_);
lean_dec_ref(v_table_894_);
lean_dec_ref(v_needle_893_);
return v_decide_945_;
}
}
}
}
}
default: 
{
return v_b_871_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg___boxed(lean_object* v_s_952_, lean_object* v_a_953_, lean_object* v_b_954_){
_start:
{
uint8_t v_b_boxed_955_; uint8_t v_res_956_; lean_object* v_r_957_; 
v_b_boxed_955_ = lean_unbox(v_b_954_);
v_res_956_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg(v_s_952_, v_a_953_, v_b_boxed_955_);
lean_dec_ref(v_s_952_);
v_r_957_ = lean_box(v_res_956_);
return v_r_957_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__2(void){
_start:
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__1));
v___x_964_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_963_);
return v___x_964_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__3(void){
_start:
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_965_ = lean_unsigned_to_nat(0u);
v___x_966_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__2, &l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__2);
v___x_967_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__1));
v___x_968_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_968_, 0, v___x_967_);
lean_ctor_set(v___x_968_, 1, v___x_966_);
lean_ctor_set(v___x_968_, 2, v___x_965_);
lean_ctor_set(v___x_968_, 3, v___x_965_);
return v___x_968_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(lean_object* v_s_969_){
_start:
{
lean_object* v___x_970_; uint8_t v___x_971_; uint8_t v___x_972_; 
v___x_970_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__3, &l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___closed__3);
v___x_971_ = 0;
v___x_972_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg(v_s_969_, v___x_970_, v___x_971_);
return v___x_972_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1___boxed(lean_object* v_s_973_){
_start:
{
uint8_t v_res_974_; lean_object* v_r_975_; 
v_res_974_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(v_s_973_);
lean_dec_ref(v_s_973_);
v_r_975_ = lean_box(v_res_974_);
return v_r_975_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective(lean_object* v_x_976_){
_start:
{
switch(lean_obj_tag(v_x_976_))
{
case 1:
{
lean_object* v_args_977_; lean_object* v___x_978_; lean_object* v___x_979_; uint8_t v___x_980_; 
v_args_977_ = lean_ctor_get(v_x_976_, 2);
lean_inc_ref(v_args_977_);
lean_dec_ref_known(v_x_976_, 3);
v___x_978_ = lean_unsigned_to_nat(0u);
v___x_979_ = lean_array_get_size(v_args_977_);
v___x_980_ = lean_nat_dec_lt(v___x_978_, v___x_979_);
if (v___x_980_ == 0)
{
lean_dec_ref(v_args_977_);
return v___x_980_;
}
else
{
if (v___x_980_ == 0)
{
lean_dec_ref(v_args_977_);
return v___x_980_;
}
else
{
size_t v___x_981_; size_t v___x_982_; uint8_t v___x_983_; 
v___x_981_ = ((size_t)0ULL);
v___x_982_ = lean_usize_of_nat(v___x_979_);
v___x_983_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__0(v_args_977_, v___x_981_, v___x_982_);
lean_dec_ref(v_args_977_);
return v___x_983_;
}
}
}
case 2:
{
lean_object* v_info_984_; 
v_info_984_ = lean_ctor_get(v_x_976_, 0);
lean_inc(v_info_984_);
lean_dec_ref_known(v_x_976_, 2);
if (lean_obj_tag(v_info_984_) == 0)
{
lean_object* v_leading_985_; lean_object* v_trailing_986_; lean_object* v_str_987_; lean_object* v_startPos_988_; lean_object* v_stopPos_989_; lean_object* v___x_991_; uint8_t v_isShared_992_; uint8_t v_isSharedCheck_1013_; 
v_leading_985_ = lean_ctor_get(v_info_984_, 0);
lean_inc_ref(v_leading_985_);
v_trailing_986_ = lean_ctor_get(v_info_984_, 2);
lean_inc_ref(v_trailing_986_);
lean_dec_ref_known(v_info_984_, 4);
v_str_987_ = lean_ctor_get(v_leading_985_, 0);
v_startPos_988_ = lean_ctor_get(v_leading_985_, 1);
v_stopPos_989_ = lean_ctor_get(v_leading_985_, 2);
v_isSharedCheck_1013_ = !lean_is_exclusive(v_leading_985_);
if (v_isSharedCheck_1013_ == 0)
{
v___x_991_ = v_leading_985_;
v_isShared_992_ = v_isSharedCheck_1013_;
goto v_resetjp_990_;
}
else
{
lean_inc(v_stopPos_989_);
lean_inc(v_startPos_988_);
lean_inc(v_str_987_);
lean_dec(v_leading_985_);
v___x_991_ = lean_box(0);
v_isShared_992_ = v_isSharedCheck_1013_;
goto v_resetjp_990_;
}
v_resetjp_990_:
{
lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_997_; 
v___x_993_ = lean_string_utf8_extract(v_str_987_, v_startPos_988_, v_stopPos_989_);
lean_dec(v_stopPos_989_);
lean_dec(v_startPos_988_);
lean_dec_ref(v_str_987_);
v___x_994_ = lean_unsigned_to_nat(0u);
v___x_995_ = lean_string_utf8_byte_size(v___x_993_);
if (v_isShared_992_ == 0)
{
lean_ctor_set(v___x_991_, 2, v___x_995_);
lean_ctor_set(v___x_991_, 1, v___x_994_);
lean_ctor_set(v___x_991_, 0, v___x_993_);
v___x_997_ = v___x_991_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v___x_993_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v___x_994_);
lean_ctor_set(v_reuseFailAlloc_1012_, 2, v___x_995_);
v___x_997_ = v_reuseFailAlloc_1012_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
uint8_t v___x_998_; 
v___x_998_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(v___x_997_);
lean_dec_ref(v___x_997_);
if (v___x_998_ == 0)
{
lean_object* v_str_999_; lean_object* v_startPos_1000_; lean_object* v_stopPos_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1011_; 
v_str_999_ = lean_ctor_get(v_trailing_986_, 0);
v_startPos_1000_ = lean_ctor_get(v_trailing_986_, 1);
v_stopPos_1001_ = lean_ctor_get(v_trailing_986_, 2);
v_isSharedCheck_1011_ = !lean_is_exclusive(v_trailing_986_);
if (v_isSharedCheck_1011_ == 0)
{
v___x_1003_ = v_trailing_986_;
v_isShared_1004_ = v_isSharedCheck_1011_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_stopPos_1001_);
lean_inc(v_startPos_1000_);
lean_inc(v_str_999_);
lean_dec(v_trailing_986_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1011_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1008_; 
v___x_1005_ = lean_string_utf8_extract(v_str_999_, v_startPos_1000_, v_stopPos_1001_);
lean_dec(v_stopPos_1001_);
lean_dec(v_startPos_1000_);
lean_dec_ref(v_str_999_);
v___x_1006_ = lean_string_utf8_byte_size(v___x_1005_);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 2, v___x_1006_);
lean_ctor_set(v___x_1003_, 1, v___x_994_);
lean_ctor_set(v___x_1003_, 0, v___x_1005_);
v___x_1008_ = v___x_1003_;
goto v_reusejp_1007_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v___x_994_);
lean_ctor_set(v_reuseFailAlloc_1010_, 2, v___x_1006_);
v___x_1008_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1007_;
}
v_reusejp_1007_:
{
uint8_t v___x_1009_; 
v___x_1009_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(v___x_1008_);
lean_dec_ref(v___x_1008_);
return v___x_1009_;
}
}
}
else
{
lean_dec_ref(v_trailing_986_);
return v___x_998_;
}
}
}
}
else
{
uint8_t v___x_1014_; 
lean_dec(v_info_984_);
v___x_1014_ = 0;
return v___x_1014_;
}
}
case 3:
{
lean_object* v_info_1015_; 
v_info_1015_ = lean_ctor_get(v_x_976_, 0);
lean_inc(v_info_1015_);
lean_dec_ref_known(v_x_976_, 4);
if (lean_obj_tag(v_info_1015_) == 0)
{
lean_object* v_leading_1016_; lean_object* v_trailing_1017_; lean_object* v_str_1018_; lean_object* v_startPos_1019_; lean_object* v_stopPos_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1044_; 
v_leading_1016_ = lean_ctor_get(v_info_1015_, 0);
lean_inc_ref(v_leading_1016_);
v_trailing_1017_ = lean_ctor_get(v_info_1015_, 2);
lean_inc_ref(v_trailing_1017_);
lean_dec_ref_known(v_info_1015_, 4);
v_str_1018_ = lean_ctor_get(v_leading_1016_, 0);
v_startPos_1019_ = lean_ctor_get(v_leading_1016_, 1);
v_stopPos_1020_ = lean_ctor_get(v_leading_1016_, 2);
v_isSharedCheck_1044_ = !lean_is_exclusive(v_leading_1016_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_1022_ = v_leading_1016_;
v_isShared_1023_ = v_isSharedCheck_1044_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_stopPos_1020_);
lean_inc(v_startPos_1019_);
lean_inc(v_str_1018_);
lean_dec(v_leading_1016_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1044_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1028_; 
v___x_1024_ = lean_string_utf8_extract(v_str_1018_, v_startPos_1019_, v_stopPos_1020_);
lean_dec(v_stopPos_1020_);
lean_dec(v_startPos_1019_);
lean_dec_ref(v_str_1018_);
v___x_1025_ = lean_unsigned_to_nat(0u);
v___x_1026_ = lean_string_utf8_byte_size(v___x_1024_);
if (v_isShared_1023_ == 0)
{
lean_ctor_set(v___x_1022_, 2, v___x_1026_);
lean_ctor_set(v___x_1022_, 1, v___x_1025_);
lean_ctor_set(v___x_1022_, 0, v___x_1024_);
v___x_1028_ = v___x_1022_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1024_);
lean_ctor_set(v_reuseFailAlloc_1043_, 1, v___x_1025_);
lean_ctor_set(v_reuseFailAlloc_1043_, 2, v___x_1026_);
v___x_1028_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
uint8_t v___x_1029_; 
v___x_1029_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(v___x_1028_);
lean_dec_ref(v___x_1028_);
if (v___x_1029_ == 0)
{
lean_object* v_str_1030_; lean_object* v_startPos_1031_; lean_object* v_stopPos_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1042_; 
v_str_1030_ = lean_ctor_get(v_trailing_1017_, 0);
v_startPos_1031_ = lean_ctor_get(v_trailing_1017_, 1);
v_stopPos_1032_ = lean_ctor_get(v_trailing_1017_, 2);
v_isSharedCheck_1042_ = !lean_is_exclusive(v_trailing_1017_);
if (v_isSharedCheck_1042_ == 0)
{
v___x_1034_ = v_trailing_1017_;
v_isShared_1035_ = v_isSharedCheck_1042_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_stopPos_1032_);
lean_inc(v_startPos_1031_);
lean_inc(v_str_1030_);
lean_dec(v_trailing_1017_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1042_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1039_; 
v___x_1036_ = lean_string_utf8_extract(v_str_1030_, v_startPos_1031_, v_stopPos_1032_);
lean_dec(v_stopPos_1032_);
lean_dec(v_startPos_1031_);
lean_dec_ref(v_str_1030_);
v___x_1037_ = lean_string_utf8_byte_size(v___x_1036_);
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 2, v___x_1037_);
lean_ctor_set(v___x_1034_, 1, v___x_1025_);
lean_ctor_set(v___x_1034_, 0, v___x_1036_);
v___x_1039_ = v___x_1034_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v___x_1036_);
lean_ctor_set(v_reuseFailAlloc_1041_, 1, v___x_1025_);
lean_ctor_set(v_reuseFailAlloc_1041_, 2, v___x_1037_);
v___x_1039_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
uint8_t v___x_1040_; 
v___x_1040_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1(v___x_1039_);
lean_dec_ref(v___x_1039_);
return v___x_1040_;
}
}
}
else
{
lean_dec_ref(v_trailing_1017_);
return v___x_1029_;
}
}
}
}
else
{
uint8_t v___x_1045_; 
lean_dec(v_info_1015_);
v___x_1045_ = 0;
return v___x_1045_;
}
}
default: 
{
uint8_t v___x_1046_; 
lean_dec(v_x_976_);
v___x_1046_ = 0;
return v___x_1046_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__0(lean_object* v_as_1047_, size_t v_i_1048_, size_t v_stop_1049_){
_start:
{
uint8_t v___x_1050_; 
v___x_1050_ = lean_usize_dec_eq(v_i_1048_, v_stop_1049_);
if (v___x_1050_ == 0)
{
lean_object* v___x_1051_; uint8_t v___x_1052_; 
v___x_1051_ = lean_array_uget_borrowed(v_as_1047_, v_i_1048_);
lean_inc(v___x_1051_);
v___x_1052_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective(v___x_1051_);
if (v___x_1052_ == 0)
{
size_t v___x_1053_; size_t v___x_1054_; 
v___x_1053_ = ((size_t)1ULL);
v___x_1054_ = lean_usize_add(v_i_1048_, v___x_1053_);
v_i_1048_ = v___x_1054_;
goto _start;
}
else
{
return v___x_1052_;
}
}
else
{
uint8_t v___x_1056_; 
v___x_1056_ = 0;
return v___x_1056_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__0___boxed(lean_object* v_as_1057_, lean_object* v_i_1058_, lean_object* v_stop_1059_){
_start:
{
size_t v_i_boxed_1060_; size_t v_stop_boxed_1061_; uint8_t v_res_1062_; lean_object* v_r_1063_; 
v_i_boxed_1060_ = lean_unbox_usize(v_i_1058_);
lean_dec(v_i_1058_);
v_stop_boxed_1061_ = lean_unbox_usize(v_stop_1059_);
lean_dec(v_stop_1059_);
v_res_1062_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__0(v_as_1057_, v_i_boxed_1060_, v_stop_boxed_1061_);
lean_dec_ref(v_as_1057_);
v_r_1063_ = lean_box(v_res_1062_);
return v_r_1063_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective___boxed(lean_object* v_x_1064_){
_start:
{
uint8_t v_res_1065_; lean_object* v_r_1066_; 
v_res_1065_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective(v_x_1064_);
v_r_1066_ = lean_box(v_res_1065_);
return v_r_1066_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1(lean_object* v_s_1067_, lean_object* v_inst_1068_, lean_object* v_R_1069_, lean_object* v_a_1070_, uint8_t v_b_1071_, lean_object* v_c_1072_){
_start:
{
uint8_t v___x_1073_; 
v___x_1073_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg(v_s_1067_, v_a_1070_, v_b_1071_);
return v___x_1073_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___boxed(lean_object* v_s_1074_, lean_object* v_inst_1075_, lean_object* v_R_1076_, lean_object* v_a_1077_, lean_object* v_b_1078_, lean_object* v_c_1079_){
_start:
{
uint8_t v_b_boxed_1080_; uint8_t v_res_1081_; lean_object* v_r_1082_; 
v_b_boxed_1080_ = lean_unbox(v_b_1078_);
v_res_1081_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1(v_s_1074_, v_inst_1075_, v_R_1076_, v_a_1077_, v_b_boxed_1080_, v_c_1079_);
lean_dec_ref(v_s_1074_);
v_r_1082_ = lean_box(v_res_1081_);
return v_r_1082_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg(lean_object* v_a_1083_, lean_object* v_shift_1084_, lean_object* v_as_1085_, size_t v_sz_1086_, size_t v_i_1087_, lean_object* v_b_1088_){
_start:
{
uint8_t v___x_1090_; 
v___x_1090_ = lean_usize_dec_lt(v_i_1087_, v_sz_1086_);
if (v___x_1090_ == 0)
{
lean_dec_ref(v_shift_1084_);
return v_b_1088_;
}
else
{
lean_object* v_fst_1091_; lean_object* v_snd_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1140_; 
v_fst_1091_ = lean_ctor_get(v_b_1088_, 0);
v_snd_1092_ = lean_ctor_get(v_b_1088_, 1);
v_isSharedCheck_1140_ = !lean_is_exclusive(v_b_1088_);
if (v_isSharedCheck_1140_ == 0)
{
v___x_1094_ = v_b_1088_;
v_isShared_1095_ = v_isSharedCheck_1140_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_snd_1092_);
lean_inc(v_fst_1091_);
lean_dec(v_b_1088_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1140_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___y_1097_; uint8_t v___y_1098_; lean_object* v_src_x3f_1108_; lean_object* v_a_1110_; lean_object* v___x_1111_; lean_object* v___y_1113_; uint8_t v___x_1136_; 
v_a_1110_ = lean_array_uget_borrowed(v_as_1085_, v_i_1087_);
v___x_1111_ = lean_box(0);
v___x_1136_ = lean_unbox(v_fst_1091_);
lean_dec(v_fst_1091_);
if (v___x_1136_ == 0)
{
uint8_t v_holdsUnmovedPositions_1137_; 
v_holdsUnmovedPositions_1137_ = lean_ctor_get_uint8(v_a_1110_, sizeof(void*)*5);
if (v_holdsUnmovedPositions_1137_ == 0)
{
lean_object* v_old_1138_; lean_object* v_elabSource_x3f_1139_; 
v_old_1138_ = lean_ctor_get(v_a_1110_, 0);
v_elabSource_x3f_1139_ = lean_ctor_get(v_old_1138_, 5);
if (lean_obj_tag(v_elabSource_x3f_1139_) == 0)
{
v_src_x3f_1108_ = v___x_1111_;
goto v___jp_1107_;
}
else
{
goto v___jp_1120_;
}
}
else
{
goto v___jp_1120_;
}
}
else
{
goto v___jp_1120_;
}
v___jp_1096_:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1102_; 
v___x_1099_ = lean_array_push(v_snd_1092_, v___y_1097_);
v___x_1100_ = lean_box(v___y_1098_);
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 1, v___x_1099_);
lean_ctor_set(v___x_1094_, 0, v___x_1100_);
v___x_1102_ = v___x_1094_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v___x_1099_);
v___x_1102_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
size_t v___x_1103_; size_t v___x_1104_; 
v___x_1103_ = ((size_t)1ULL);
v___x_1104_ = lean_usize_add(v_i_1087_, v___x_1103_);
v_i_1087_ = v___x_1104_;
v_b_1088_ = v___x_1102_;
goto _start;
}
}
v___jp_1107_:
{
uint8_t v___x_1109_; 
v___x_1109_ = 0;
lean_inc(v_src_x3f_1108_);
v___y_1097_ = v_src_x3f_1108_;
v___y_1098_ = v___x_1109_;
goto v___jp_1096_;
}
v___jp_1112_:
{
lean_object* v_toProcessingContext_1114_; lean_object* v_parserState_1115_; lean_object* v_inputString_1116_; lean_object* v_pos_1117_; lean_object* v___x_1118_; uint8_t v___x_1119_; 
v_toProcessingContext_1114_ = lean_ctor_get(v_a_1083_, 0);
v_parserState_1115_ = lean_ctor_get(v_a_1110_, 2);
v_inputString_1116_ = lean_ctor_get(v_toProcessingContext_1114_, 0);
v_pos_1117_ = lean_ctor_get(v_parserState_1115_, 0);
v___x_1118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1118_, 0, v___y_1113_);
v___x_1119_ = l_Lean_Language_Lean_elabSourceMatches(v___x_1118_, v_inputString_1116_, v_pos_1117_);
if (v___x_1119_ == 0)
{
v___y_1097_ = v___x_1118_;
v___y_1098_ = v___x_1090_;
goto v___jp_1096_;
}
else
{
lean_dec_ref_known(v___x_1118_, 1);
v_src_x3f_1108_ = v___x_1111_;
goto v___jp_1107_;
}
}
v___jp_1120_:
{
lean_object* v_old_1121_; lean_object* v_elabSource_x3f_1122_; 
v_old_1121_ = lean_ctor_get(v_a_1110_, 0);
v_elabSource_x3f_1122_ = lean_ctor_get(v_old_1121_, 5);
if (lean_obj_tag(v_elabSource_x3f_1122_) == 0)
{
lean_object* v_oldMap_1123_; lean_object* v_parserState_1124_; lean_object* v_source_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1133_; 
v_oldMap_1123_ = lean_ctor_get(v_shift_1084_, 0);
lean_inc_ref(v_oldMap_1123_);
v_parserState_1124_ = lean_ctor_get(v_old_1121_, 2);
v_source_1125_ = lean_ctor_get(v_oldMap_1123_, 0);
v_isSharedCheck_1133_ = !lean_is_exclusive(v_oldMap_1123_);
if (v_isSharedCheck_1133_ == 0)
{
lean_object* v_unused_1134_; 
v_unused_1134_ = lean_ctor_get(v_oldMap_1123_, 1);
lean_dec(v_unused_1134_);
v___x_1127_ = v_oldMap_1123_;
v_isShared_1128_ = v_isSharedCheck_1133_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_source_1125_);
lean_dec(v_oldMap_1123_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1133_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v_pos_1129_; lean_object* v___x_1131_; 
v_pos_1129_ = lean_ctor_get(v_parserState_1124_, 0);
lean_inc(v_pos_1129_);
if (v_isShared_1128_ == 0)
{
lean_ctor_set(v___x_1127_, 1, v_pos_1129_);
v___x_1131_ = v___x_1127_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v_source_1125_);
lean_ctor_set(v_reuseFailAlloc_1132_, 1, v_pos_1129_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
v___y_1113_ = v___x_1131_;
goto v___jp_1112_;
}
}
}
else
{
lean_object* v_val_1135_; 
v_val_1135_ = lean_ctor_get(v_elabSource_x3f_1122_, 0);
lean_inc(v_val_1135_);
v___y_1113_ = v_val_1135_;
goto v___jp_1112_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg___boxed(lean_object* v_a_1141_, lean_object* v_shift_1142_, lean_object* v_as_1143_, lean_object* v_sz_1144_, lean_object* v_i_1145_, lean_object* v_b_1146_, lean_object* v___y_1147_){
_start:
{
size_t v_sz_boxed_1148_; size_t v_i_boxed_1149_; lean_object* v_res_1150_; 
v_sz_boxed_1148_ = lean_unbox_usize(v_sz_1144_);
lean_dec(v_sz_1144_);
v_i_boxed_1149_ = lean_unbox_usize(v_i_1145_);
lean_dec(v_i_1145_);
v_res_1150_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg(v_a_1141_, v_shift_1142_, v_as_1143_, v_sz_boxed_1148_, v_i_boxed_1149_, v_b_1146_);
lean_dec_ref(v_as_1143_);
lean_dec_ref(v_a_1141_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg(lean_object* v_as_1159_, size_t v_sz_1160_, size_t v_i_1161_, lean_object* v_b_1162_){
_start:
{
uint8_t v___x_1164_; 
v___x_1164_ = lean_usize_dec_lt(v_i_1161_, v_sz_1160_);
if (v___x_1164_ == 0)
{
return v_b_1162_;
}
else
{
lean_object* v_snd_1165_; lean_object* v_fst_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1221_; 
v_snd_1165_ = lean_ctor_get(v_b_1162_, 1);
v_fst_1166_ = lean_ctor_get(v_b_1162_, 0);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_b_1162_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1168_ = v_b_1162_;
v_isShared_1169_ = v_isSharedCheck_1221_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_snd_1165_);
lean_inc(v_fst_1166_);
lean_dec(v_b_1162_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1221_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v_array_1170_; lean_object* v_start_1171_; lean_object* v_stop_1172_; uint8_t v___x_1173_; 
v_array_1170_ = lean_ctor_get(v_snd_1165_, 0);
v_start_1171_ = lean_ctor_get(v_snd_1165_, 1);
v_stop_1172_ = lean_ctor_get(v_snd_1165_, 2);
v___x_1173_ = lean_nat_dec_lt(v_start_1171_, v_stop_1172_);
if (v___x_1173_ == 0)
{
lean_object* v___x_1175_; 
if (v_isShared_1169_ == 0)
{
v___x_1175_ = v___x_1168_;
goto v_reusejp_1174_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v_fst_1166_);
lean_ctor_set(v_reuseFailAlloc_1176_, 1, v_snd_1165_);
v___x_1175_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1174_;
}
v_reusejp_1174_:
{
return v___x_1175_;
}
}
else
{
lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1217_; 
lean_inc(v_stop_1172_);
lean_inc(v_start_1171_);
lean_inc_ref(v_array_1170_);
v_isSharedCheck_1217_ = !lean_is_exclusive(v_snd_1165_);
if (v_isSharedCheck_1217_ == 0)
{
lean_object* v_unused_1218_; lean_object* v_unused_1219_; lean_object* v_unused_1220_; 
v_unused_1218_ = lean_ctor_get(v_snd_1165_, 2);
lean_dec(v_unused_1218_);
v_unused_1219_ = lean_ctor_get(v_snd_1165_, 1);
lean_dec(v_unused_1219_);
v_unused_1220_ = lean_ctor_get(v_snd_1165_, 0);
lean_dec(v_unused_1220_);
v___x_1178_ = v_snd_1165_;
v_isShared_1179_ = v_isSharedCheck_1217_;
goto v_resetjp_1177_;
}
else
{
lean_dec(v_snd_1165_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1217_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v_a_1180_; lean_object* v_stx_1181_; lean_object* v_parserState_1182_; lean_object* v_msgLog_1183_; lean_object* v_elabSnap_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1190_; 
v_a_1180_ = lean_array_uget_borrowed(v_as_1159_, v_i_1161_);
v_stx_1181_ = lean_ctor_get(v_a_1180_, 1);
v_parserState_1182_ = lean_ctor_get(v_a_1180_, 2);
v_msgLog_1183_ = lean_ctor_get(v_a_1180_, 3);
v_elabSnap_1184_ = lean_ctor_get(v_a_1180_, 4);
v___x_1185_ = lean_array_fget(v_array_1170_, v_start_1171_);
v___x_1186_ = 0;
v___x_1187_ = lean_unsigned_to_nat(1u);
v___x_1188_ = lean_nat_add(v_start_1171_, v___x_1187_);
lean_dec(v_start_1171_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 1, v___x_1188_);
v___x_1190_ = v___x_1178_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_array_1170_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v___x_1188_);
lean_ctor_set(v_reuseFailAlloc_1216_, 2, v_stop_1172_);
v___x_1190_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___y_1198_; 
lean_inc_ref(v_msgLog_1183_);
v___x_1191_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_msgLog_1183_);
v___x_1192_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__3));
v___x_1193_ = l_Lean_Name_toString(v___x_1192_, v___x_1173_);
v___x_1194_ = lean_box(0);
v___x_1195_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_1196_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_1196_, 0, v___x_1193_);
lean_ctor_set(v___x_1196_, 1, v___x_1191_);
lean_ctor_set(v___x_1196_, 2, v___x_1194_);
lean_ctor_set(v___x_1196_, 3, v___x_1195_);
lean_ctor_set_uint8(v___x_1196_, sizeof(void*)*4, v___x_1186_);
if (lean_obj_tag(v_fst_1166_) == 0)
{
v___y_1198_ = v___x_1194_;
goto v___jp_1197_;
}
else
{
lean_object* v_val_1207_; lean_object* v___x_1209_; uint8_t v_isShared_1210_; uint8_t v_isSharedCheck_1215_; 
v_val_1207_ = lean_ctor_get(v_fst_1166_, 0);
v_isSharedCheck_1215_ = !lean_is_exclusive(v_fst_1166_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1209_ = v_fst_1166_;
v_isShared_1210_ = v_isSharedCheck_1215_;
goto v_resetjp_1208_;
}
else
{
lean_inc(v_val_1207_);
lean_dec(v_fst_1166_);
v___x_1209_ = lean_box(0);
v_isShared_1210_ = v_isSharedCheck_1215_;
goto v_resetjp_1208_;
}
v_resetjp_1208_:
{
lean_object* v___x_1211_; lean_object* v___x_1213_; 
v___x_1211_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_1194_, v_val_1207_);
if (v_isShared_1210_ == 0)
{
lean_ctor_set(v___x_1209_, 0, v___x_1211_);
v___x_1213_ = v___x_1209_;
goto v_reusejp_1212_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v___x_1211_);
v___x_1213_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1212_;
}
v_reusejp_1212_:
{
v___y_1198_ = v___x_1213_;
goto v___jp_1197_;
}
}
}
v___jp_1197_:
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1202_; 
lean_inc_ref(v_elabSnap_1184_);
lean_inc_ref(v_parserState_1182_);
lean_inc(v_stx_1181_);
v___x_1199_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1196_);
lean_ctor_set(v___x_1199_, 1, v_stx_1181_);
lean_ctor_set(v___x_1199_, 2, v_parserState_1182_);
lean_ctor_set(v___x_1199_, 3, v_elabSnap_1184_);
lean_ctor_set(v___x_1199_, 4, v___y_1198_);
lean_ctor_set(v___x_1199_, 5, v___x_1185_);
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 1, v___x_1190_);
lean_ctor_set(v___x_1168_, 0, v___x_1200_);
v___x_1202_ = v___x_1168_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v___x_1200_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v___x_1190_);
v___x_1202_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
size_t v___x_1203_; size_t v___x_1204_; 
v___x_1203_ = ((size_t)1ULL);
v___x_1204_ = lean_usize_add(v_i_1161_, v___x_1203_);
v_i_1161_ = v___x_1204_;
v_b_1162_ = v___x_1202_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___boxed(lean_object* v_as_1222_, lean_object* v_sz_1223_, lean_object* v_i_1224_, lean_object* v_b_1225_, lean_object* v___y_1226_){
_start:
{
size_t v_sz_boxed_1227_; size_t v_i_boxed_1228_; lean_object* v_res_1229_; 
v_sz_boxed_1227_ = lean_unbox_usize(v_sz_1223_);
lean_dec(v_sz_1223_);
v_i_boxed_1228_ = lean_unbox_usize(v_i_1224_);
lean_dec(v_i_1224_);
v_res_1229_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg(v_as_1222_, v_sz_boxed_1227_, v_i_boxed_1228_, v_b_1225_);
lean_dec_ref(v_as_1222_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved(lean_object* v_shift_1236_, lean_object* v_cmds_1237_, lean_object* v_prom_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v___x_1241_; lean_object* v___x_1242_; size_t v_sz_1243_; size_t v___x_1244_; lean_object* v___x_1245_; lean_object* v_snd_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1264_; 
v___x_1241_ = lean_unsigned_to_nat(0u);
v___x_1242_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___closed__1));
v_sz_1243_ = lean_array_size(v_cmds_1237_);
v___x_1244_ = ((size_t)0ULL);
v___x_1245_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg(v_a_1239_, v_shift_1236_, v_cmds_1237_, v_sz_1243_, v___x_1244_, v___x_1242_);
v_snd_1246_ = lean_ctor_get(v___x_1245_, 1);
v_isSharedCheck_1264_ = !lean_is_exclusive(v___x_1245_);
if (v_isSharedCheck_1264_ == 0)
{
lean_object* v_unused_1265_; 
v_unused_1265_ = lean_ctor_get(v___x_1245_, 0);
lean_dec(v_unused_1265_);
v___x_1248_ = v___x_1245_;
v_isShared_1249_ = v_isSharedCheck_1264_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_snd_1246_);
lean_dec(v___x_1245_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1264_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1256_; 
v___x_1250_ = lean_box(0);
v___x_1251_ = l_Array_reverse___redArg(v_snd_1246_);
v___x_1252_ = lean_array_get_size(v___x_1251_);
v___x_1253_ = l_Array_toSubarray___redArg(v___x_1251_, v___x_1241_, v___x_1252_);
v___x_1254_ = l_Array_reverse___redArg(v_cmds_1237_);
if (v_isShared_1249_ == 0)
{
lean_ctor_set(v___x_1248_, 1, v___x_1253_);
lean_ctor_set(v___x_1248_, 0, v___x_1250_);
v___x_1256_ = v___x_1248_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v___x_1250_);
lean_ctor_set(v_reuseFailAlloc_1263_, 1, v___x_1253_);
v___x_1256_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
size_t v_sz_1257_; lean_object* v___x_1258_; lean_object* v_fst_1259_; 
v_sz_1257_ = lean_array_size(v___x_1254_);
v___x_1258_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg(v___x_1254_, v_sz_1257_, v___x_1244_, v___x_1256_);
lean_dec_ref(v___x_1254_);
v_fst_1259_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_fst_1259_);
lean_dec_ref(v___x_1258_);
if (lean_obj_tag(v_fst_1259_) == 1)
{
lean_object* v_val_1260_; lean_object* v___x_1261_; 
v_val_1260_ = lean_ctor_get(v_fst_1259_, 0);
lean_inc(v_val_1260_);
lean_dec_ref_known(v_fst_1259_, 1);
v___x_1261_ = lean_io_promise_resolve(v_val_1260_, v_prom_1238_);
return v___x_1261_;
}
else
{
lean_object* v___x_1262_; 
lean_dec(v_fst_1259_);
v___x_1262_ = lean_box(0);
return v___x_1262_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved___boxed(lean_object* v_shift_1266_, lean_object* v_cmds_1267_, lean_object* v_prom_1268_, lean_object* v_a_1269_, lean_object* v_a_1270_){
_start:
{
lean_object* v_res_1271_; 
v_res_1271_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved(v_shift_1266_, v_cmds_1267_, v_prom_1268_, v_a_1269_);
lean_dec_ref(v_a_1269_);
lean_dec(v_prom_1268_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0(lean_object* v_a_1272_, lean_object* v_shift_1273_, lean_object* v_as_1274_, size_t v_sz_1275_, size_t v_i_1276_, lean_object* v_b_1277_, lean_object* v___y_1278_){
_start:
{
lean_object* v___x_1280_; 
v___x_1280_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___redArg(v_a_1272_, v_shift_1273_, v_as_1274_, v_sz_1275_, v_i_1276_, v_b_1277_);
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0___boxed(lean_object* v_a_1281_, lean_object* v_shift_1282_, lean_object* v_as_1283_, lean_object* v_sz_1284_, lean_object* v_i_1285_, lean_object* v_b_1286_, lean_object* v___y_1287_, lean_object* v___y_1288_){
_start:
{
size_t v_sz_boxed_1289_; size_t v_i_boxed_1290_; lean_object* v_res_1291_; 
v_sz_boxed_1289_ = lean_unbox_usize(v_sz_1284_);
lean_dec(v_sz_1284_);
v_i_boxed_1290_ = lean_unbox_usize(v_i_1285_);
lean_dec(v_i_1285_);
v_res_1291_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__0(v_a_1281_, v_shift_1282_, v_as_1283_, v_sz_boxed_1289_, v_i_boxed_1290_, v_b_1286_, v___y_1287_);
lean_dec_ref(v___y_1287_);
lean_dec_ref(v_as_1283_);
lean_dec_ref(v_a_1281_);
return v_res_1291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1(lean_object* v_as_1292_, size_t v_sz_1293_, size_t v_i_1294_, lean_object* v_b_1295_, lean_object* v___y_1296_){
_start:
{
lean_object* v___x_1298_; 
v___x_1298_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg(v_as_1292_, v_sz_1293_, v_i_1294_, v_b_1295_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___boxed(lean_object* v_as_1299_, lean_object* v_sz_1300_, lean_object* v_i_1301_, lean_object* v_b_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_){
_start:
{
size_t v_sz_boxed_1305_; size_t v_i_boxed_1306_; lean_object* v_res_1307_; 
v_sz_boxed_1305_ = lean_unbox_usize(v_sz_1300_);
lean_dec(v_sz_1300_);
v_i_boxed_1306_ = lean_unbox_usize(v_i_1301_);
lean_dec(v_i_1301_);
v_res_1307_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1(v_as_1299_, v_sz_boxed_1305_, v_i_boxed_1306_, v_b_1302_, v___y_1303_);
lean_dec_ref(v___y_1303_);
lean_dec_ref(v_as_1299_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(lean_object* v_stx_1308_, lean_object* v_reason_1309_){
_start:
{
lean_object* v___y_1311_; uint8_t v___x_1314_; lean_object* v___x_1315_; 
v___x_1314_ = 0;
v___x_1315_ = l_Lean_Syntax_getPos_x3f(v_stx_1308_, v___x_1314_);
if (lean_obj_tag(v___x_1315_) == 0)
{
lean_object* v___x_1316_; 
v___x_1316_ = lean_unsigned_to_nat(0u);
v___y_1311_ = v___x_1316_;
goto v___jp_1310_;
}
else
{
lean_object* v_val_1317_; 
v_val_1317_ = lean_ctor_get(v___x_1315_, 0);
lean_inc(v_val_1317_);
lean_dec_ref_known(v___x_1315_, 1);
v___y_1311_ = v_val_1317_;
goto v___jp_1310_;
}
v___jp_1310_:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1312_, 0, v_reason_1309_);
lean_ctor_set(v___x_1312_, 1, v___y_1311_);
v___x_1313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1313_, 0, v___x_1312_);
return v___x_1313_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0___boxed(lean_object* v_stx_1318_, lean_object* v_reason_1319_){
_start:
{
lean_object* v_res_1320_; 
v_res_1320_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1318_, v_reason_1319_);
lean_dec(v_stx_1318_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1(lean_object* v_a_1321_, lean_object* v___x_1322_, lean_object* v_parserState_1323_, lean_object* v_x_1324_){
_start:
{
lean_object* v_toProcessingContext_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; 
v_toProcessingContext_1325_ = lean_ctor_get(v_a_1321_, 0);
v___x_1326_ = l_Lean_MessageLog_empty;
lean_inc_ref(v_toProcessingContext_1325_);
v___x_1327_ = l_Lean_Parser_parseCommand(v_toProcessingContext_1325_, v___x_1322_, v_parserState_1323_, v___x_1326_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1___boxed(lean_object* v_a_1328_, lean_object* v___x_1329_, lean_object* v_parserState_1330_, lean_object* v_x_1331_){
_start:
{
lean_object* v_res_1332_; 
v_res_1332_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1(v_a_1328_, v___x_1329_, v_parserState_1330_, v_x_1331_);
lean_dec_ref(v_a_1328_);
return v_res_1332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__2(lean_object* v___x_1333_, lean_object* v_x_1334_){
_start:
{
lean_object* v___x_1335_; 
v___x_1335_ = l_Lean_Language_Lean_PosShift_declaredNames(v___x_1333_);
return v___x_1335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___lam__0(lean_object* v_s_1336_, lean_object* v___y_1337_){
_start:
{
lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
v___x_1338_ = l_Lean_Language_Snapshot_transform(v_s_1336_, v___y_1337_);
v___x_1339_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
v___x_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1338_);
lean_ctor_set(v___x_1340_, 1, v___x_1339_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___lam__0___boxed(lean_object* v_s_1341_, lean_object* v___y_1342_){
_start:
{
lean_object* v_res_1343_; 
v_res_1343_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___lam__0(v_s_1341_, v___y_1342_);
lean_dec_ref(v___y_1342_);
return v_res_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2(lean_object* v_t_1345_, lean_object* v_a_1346_){
_start:
{
lean_object* v___f_1347_; lean_object* v___x_1348_; 
v___f_1347_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___closed__0));
v___x_1348_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_1345_, v___f_1347_, v_a_1346_);
return v___x_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2___boxed(lean_object* v_t_1349_, lean_object* v_a_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2(v_t_1349_, v_a_1350_);
lean_dec_ref(v_a_1350_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3(lean_object* v_t_1353_, lean_object* v_a_1354_){
_start:
{
lean_object* v___f_1355_; lean_object* v___x_1356_; 
v___f_1355_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___closed__0));
v___x_1356_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_1353_, v___f_1355_, v_a_1354_);
return v___x_1356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___boxed(lean_object* v_t_1357_, lean_object* v_a_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3(v_t_1357_, v_a_1358_);
lean_dec_ref(v_a_1358_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___lam__0(lean_object* v_s_1360_, lean_object* v___y_1361_){
_start:
{
lean_object* v_toSnapshot_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; 
v_toSnapshot_1362_ = lean_ctor_get(v_s_1360_, 0);
lean_inc_ref(v_toSnapshot_1362_);
lean_dec_ref(v_s_1360_);
v___x_1363_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_1362_, v___y_1361_);
v___x_1364_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
v___x_1365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1365_, 0, v___x_1363_);
lean_ctor_set(v___x_1365_, 1, v___x_1364_);
return v___x_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___lam__0___boxed(lean_object* v_s_1366_, lean_object* v___y_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___lam__0(v_s_1366_, v___y_1367_);
lean_dec_ref(v___y_1367_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1(lean_object* v_t_1370_, lean_object* v_a_1371_){
_start:
{
lean_object* v___f_1372_; lean_object* v___x_1373_; 
v___f_1372_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___closed__0));
v___x_1373_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_1370_, v___f_1372_, v_a_1371_);
return v___x_1373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1___boxed(lean_object* v_t_1374_, lean_object* v_a_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1(v_t_1374_, v_a_1375_);
lean_dec_ref(v_a_1375_);
return v_res_1376_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___lam__0(lean_object* v_s_1377_, lean_object* v___y_1378_){
_start:
{
lean_object* v_toSnapshotTreeM_1379_; lean_object* v___x_1380_; 
v_toSnapshotTreeM_1379_ = lean_ctor_get(v_s_1377_, 1);
lean_inc_ref(v_toSnapshotTreeM_1379_);
lean_dec_ref(v_s_1377_);
lean_inc_ref(v___y_1378_);
v___x_1380_ = lean_apply_1(v_toSnapshotTreeM_1379_, v___y_1378_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___lam__0___boxed(lean_object* v_s_1381_, lean_object* v___y_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___lam__0(v_s_1381_, v___y_1382_);
lean_dec_ref(v___y_1382_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0(lean_object* v_t_1385_, lean_object* v_a_1386_){
_start:
{
lean_object* v___f_1387_; lean_object* v___x_1388_; 
v___f_1387_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___closed__0));
v___x_1388_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_1385_, v___f_1387_, v_a_1386_);
return v___x_1388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0___boxed(lean_object* v_t_1389_, lean_object* v_a_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0(v_t_1389_, v_a_1390_);
lean_dec_ref(v_a_1390_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0(lean_object* v_a_1392_){
_start:
{
lean_object* v_toSnapshot_1393_; lean_object* v_elabSnap_1394_; lean_object* v_resultSnap_1395_; lean_object* v_infoTreeSnap_1396_; lean_object* v_reportSnap_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; 
v_toSnapshot_1393_ = lean_ctor_get(v_a_1392_, 0);
lean_inc_ref(v_toSnapshot_1393_);
v_elabSnap_1394_ = lean_ctor_get(v_a_1392_, 1);
lean_inc_ref(v_elabSnap_1394_);
v_resultSnap_1395_ = lean_ctor_get(v_a_1392_, 2);
lean_inc_ref(v_resultSnap_1395_);
v_infoTreeSnap_1396_ = lean_ctor_get(v_a_1392_, 3);
lean_inc_ref(v_infoTreeSnap_1396_);
v_reportSnap_1397_ = lean_ctor_get(v_a_1392_, 4);
lean_inc_ref(v_reportSnap_1397_);
lean_dec_ref(v_a_1392_);
v___x_1398_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_1399_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_1393_, v___x_1398_);
v___x_1400_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__0(v_elabSnap_1394_, v___x_1398_);
v___x_1401_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__1(v_resultSnap_1395_, v___x_1398_);
v___x_1402_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__2(v_infoTreeSnap_1396_, v___x_1398_);
v___x_1403_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3(v_reportSnap_1397_, v___x_1398_);
v___x_1404_ = lean_unsigned_to_nat(4u);
v___x_1405_ = lean_mk_empty_array_with_capacity(v___x_1404_);
v___x_1406_ = lean_array_push(v___x_1405_, v___x_1400_);
v___x_1407_ = lean_array_push(v___x_1406_, v___x_1401_);
v___x_1408_ = lean_array_push(v___x_1407_, v___x_1402_);
v___x_1409_ = lean_array_push(v___x_1408_, v___x_1403_);
v___x_1410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1399_);
lean_ctor_set(v___x_1410_, 1, v___x_1409_);
return v___x_1410_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved(lean_object* v_shift_1429_, lean_object* v_prevOld_1430_, lean_object* v_prevNew_1431_, lean_object* v_old_1432_, lean_object* v_stx_1433_, lean_object* v_parserState_1434_, lean_object* v_msgLog_1435_, lean_object* v_cache_1436_, lean_object* v_acc_1437_, lean_object* v_a_1438_){
_start:
{
lean_object* v_toSnapshot_1440_; lean_object* v_stx_1441_; lean_object* v_elabSnap_1442_; lean_object* v_nextCmdSnap_x3f_1443_; lean_object* v___x_1453_; uint8_t v___x_1454_; 
v_toSnapshot_1440_ = lean_ctor_get(v_old_1432_, 0);
v_stx_1441_ = lean_ctor_get(v_old_1432_, 1);
v_elabSnap_1442_ = lean_ctor_get(v_old_1432_, 3);
v_nextCmdSnap_x3f_1443_ = lean_ctor_get(v_old_1432_, 4);
lean_inc(v_nextCmdSnap_x3f_1443_);
lean_inc_ref(v_shift_1429_);
v___x_1453_ = l_Lean_Language_Lean_PosShift_moveScope(v_shift_1429_, v_stx_1441_);
lean_inc(v_stx_1433_);
lean_inc(v_stx_1441_);
v___x_1454_ = l_Lean_Language_Lean_PosShift_syntaxMoved(v_shift_1429_, v_stx_1441_, v_stx_1433_);
if (v___x_1454_ == 0)
{
lean_object* v___x_1455_; lean_object* v___x_1456_; 
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
v___x_1455_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__3));
v___x_1456_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1455_);
lean_dec(v_stx_1433_);
return v___x_1456_;
}
else
{
uint8_t v_moves_1457_; lean_object* v___x_1458_; lean_object* v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___y_1463_; uint8_t v___y_1464_; uint8_t v___x_1491_; lean_object* v___y_1493_; lean_object* v___y_1494_; lean_object* v___y_1495_; lean_object* v___y_1496_; uint8_t v___y_1497_; uint8_t v___y_1508_; lean_object* v___y_1509_; lean_object* v___y_1510_; lean_object* v___y_1511_; lean_object* v___y_1512_; uint8_t v___y_1513_; uint8_t v___y_1519_; lean_object* v_map_1520_; lean_object* v___y_1521_; uint8_t v___y_1522_; lean_object* v___y_1523_; lean_object* v___y_1524_; lean_object* v___y_1525_; lean_object* v___y_1531_; uint8_t v___y_1532_; uint8_t v___y_1551_; 
v_moves_1457_ = lean_ctor_get_uint8(v___x_1453_, 0);
v___x_1458_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_1491_ = 0;
if (v_moves_1457_ == 0)
{
v___y_1551_ = v___x_1491_;
goto v___jp_1550_;
}
else
{
uint8_t v___x_1556_; 
v___x_1556_ = l_Lean_Language_Lean_hasPositionSensitiveSyntax(v_stx_1433_);
if (v___x_1556_ == 0)
{
v___y_1551_ = v___x_1556_;
goto v___jp_1550_;
}
else
{
lean_object* v___x_1557_; lean_object* v___x_1558_; 
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
v___x_1557_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__13));
v___x_1558_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1557_);
lean_dec(v_stx_1433_);
return v___x_1558_;
}
}
v___jp_1459_:
{
lean_object* v___x_1465_; lean_object* v___x_1466_; 
lean_inc_ref(v_parserState_1434_);
lean_inc(v_stx_1433_);
v___x_1465_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1465_, 0, v_old_1432_);
lean_ctor_set(v___x_1465_, 1, v_stx_1433_);
lean_ctor_set(v___x_1465_, 2, v_parserState_1434_);
lean_ctor_set(v___x_1465_, 3, v_msgLog_1435_);
lean_ctor_set(v___x_1465_, 4, v___y_1463_);
lean_ctor_set_uint8(v___x_1465_, sizeof(void*)*5, v___y_1464_);
v___x_1466_ = lean_array_push(v_acc_1437_, v___x_1465_);
if (lean_obj_tag(v_nextCmdSnap_x3f_1443_) == 0)
{
uint8_t v___x_1467_; 
lean_dec_ref(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_shift_1429_);
lean_inc(v_stx_1433_);
v___x_1467_ = l_Lean_Parser_isTerminalCommand(v_stx_1433_);
if (v___x_1467_ == 1)
{
lean_object* v___x_1468_; 
lean_dec(v_stx_1433_);
v___x_1468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1466_);
return v___x_1468_;
}
else
{
lean_dec_ref(v___x_1466_);
goto v___jp_1450_;
}
}
else
{
lean_object* v_val_1469_; uint8_t v___x_1470_; 
v_val_1469_ = lean_ctor_get(v_nextCmdSnap_x3f_1443_, 0);
lean_inc(v_val_1469_);
lean_dec_ref_known(v_nextCmdSnap_x3f_1443_, 1);
lean_inc(v_stx_1433_);
v___x_1470_ = l_Lean_Parser_isTerminalCommand(v_stx_1433_);
if (v___x_1470_ == 0)
{
lean_object* v___x_1471_; 
v___x_1471_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_1469_);
if (lean_obj_tag(v___x_1471_) == 1)
{
lean_object* v_val_1472_; lean_object* v_env_1473_; lean_object* v_scopes_1474_; lean_object* v___x_1475_; lean_object* v_opts_1476_; lean_object* v_currNamespace_1477_; lean_object* v_openDecls_1478_; lean_object* v___x_1479_; lean_object* v___f_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v_snd_1484_; lean_object* v_fst_1485_; lean_object* v_fst_1486_; lean_object* v_snd_1487_; 
lean_dec(v_stx_1433_);
v_val_1472_ = lean_ctor_get(v___x_1471_, 0);
lean_inc(v_val_1472_);
lean_dec_ref_known(v___x_1471_, 1);
v_env_1473_ = lean_ctor_get(v___y_1462_, 0);
v_scopes_1474_ = lean_ctor_get(v___y_1462_, 2);
v___x_1475_ = l_List_head_x21___redArg(v___x_1458_, v_scopes_1474_);
v_opts_1476_ = lean_ctor_get(v___x_1475_, 1);
lean_inc_ref_n(v_opts_1476_, 2);
v_currNamespace_1477_ = lean_ctor_get(v___x_1475_, 2);
lean_inc(v_currNamespace_1477_);
v_openDecls_1478_ = lean_ctor_get(v___x_1475_, 3);
lean_inc(v_openDecls_1478_);
lean_dec(v___x_1475_);
lean_inc_ref(v_env_1473_);
v___x_1479_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1479_, 0, v_env_1473_);
lean_ctor_set(v___x_1479_, 1, v_opts_1476_);
lean_ctor_set(v___x_1479_, 2, v_currNamespace_1477_);
lean_ctor_set(v___x_1479_, 3, v_openDecls_1478_);
lean_inc_ref(v_a_1438_);
v___f_1480_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1480_, 0, v_a_1438_);
lean_closure_set(v___f_1480_, 1, v___x_1479_);
lean_closure_set(v___f_1480_, 2, v_parserState_1434_);
v___x_1481_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__4));
v___x_1482_ = lean_box(0);
v___x_1483_ = lean_profileit(v___x_1481_, v_opts_1476_, v___f_1480_, v___x_1482_);
lean_dec_ref(v_opts_1476_);
v_snd_1484_ = lean_ctor_get(v___x_1483_, 1);
lean_inc(v_snd_1484_);
v_fst_1485_ = lean_ctor_get(v___x_1483_, 0);
lean_inc(v_fst_1485_);
lean_dec(v___x_1483_);
v_fst_1486_ = lean_ctor_get(v_snd_1484_, 0);
lean_inc(v_fst_1486_);
v_snd_1487_ = lean_ctor_get(v_snd_1484_, 1);
lean_inc(v_snd_1487_);
lean_dec(v_snd_1484_);
v_prevOld_1430_ = v___y_1461_;
v_prevNew_1431_ = v___y_1462_;
v_old_1432_ = v_val_1472_;
v_stx_1433_ = v_fst_1485_;
v_parserState_1434_ = v_fst_1486_;
v_msgLog_1435_ = v_snd_1487_;
v_cache_1436_ = v___y_1460_;
v_acc_1437_ = v___x_1466_;
goto _start;
}
else
{
lean_object* v___x_1489_; lean_object* v___x_1490_; 
lean_dec(v___x_1471_);
lean_dec_ref(v___x_1466_);
lean_dec_ref(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_shift_1429_);
v___x_1489_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__5));
v___x_1490_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1489_);
lean_dec(v_stx_1433_);
return v___x_1490_;
}
}
else
{
lean_dec(v_val_1469_);
lean_dec_ref(v___x_1466_);
lean_dec_ref(v___y_1462_);
lean_dec_ref(v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_shift_1429_);
goto v___jp_1450_;
}
}
}
v___jp_1492_:
{
lean_object* v___x_1498_; 
lean_inc_ref(v_elabSnap_1442_);
lean_inc_ref(v___y_1496_);
lean_inc(v_stx_1433_);
lean_inc_ref(v_shift_1429_);
v___x_1498_ = l_Lean_Language_Lean_PosShift_mapElabSnap_x3f(v_shift_1429_, v___x_1453_, v___y_1497_, v_stx_1433_, v___y_1496_, v_elabSnap_1442_, v_cache_1436_);
lean_dec_ref(v___x_1453_);
if (lean_obj_tag(v___x_1498_) == 0)
{
lean_object* v_a_1499_; lean_object* v___x_1500_; 
lean_dec_ref(v___y_1496_);
lean_dec_ref(v___y_1495_);
lean_dec_ref(v___y_1494_);
lean_dec_ref(v___y_1493_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_shift_1429_);
v_a_1499_ = lean_ctor_get(v___x_1498_, 0);
lean_inc(v_a_1499_);
lean_dec_ref_known(v___x_1498_, 1);
v___x_1500_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v_a_1499_);
lean_dec(v_stx_1433_);
return v___x_1500_;
}
else
{
lean_object* v_a_1501_; 
v_a_1501_ = lean_ctor_get(v___x_1498_, 0);
lean_inc(v_a_1501_);
lean_dec_ref_known(v___x_1498_, 1);
if (v_moves_1457_ == 0)
{
lean_object* v_fst_1502_; lean_object* v_snd_1503_; 
lean_dec_ref(v___y_1494_);
lean_dec_ref(v___y_1493_);
v_fst_1502_ = lean_ctor_get(v_a_1501_, 0);
lean_inc(v_fst_1502_);
v_snd_1503_ = lean_ctor_get(v_a_1501_, 1);
lean_inc(v_snd_1503_);
lean_dec(v_a_1501_);
v___y_1460_ = v_snd_1503_;
v___y_1461_ = v___y_1495_;
v___y_1462_ = v___y_1496_;
v___y_1463_ = v_fst_1502_;
v___y_1464_ = v___x_1491_;
goto v___jp_1459_;
}
else
{
lean_object* v_fst_1504_; lean_object* v_snd_1505_; uint8_t v___x_1506_; 
v_fst_1504_ = lean_ctor_get(v_a_1501_, 0);
lean_inc(v_fst_1504_);
v_snd_1505_ = lean_ctor_get(v_a_1501_, 1);
lean_inc(v_snd_1505_);
lean_dec(v_a_1501_);
v___x_1506_ = l_Lean_Language_Lean_holdsUnmovedPositions(v_stx_1441_, v___y_1494_, v___y_1493_, v___y_1495_);
lean_dec_ref(v___y_1493_);
v___y_1460_ = v_snd_1505_;
v___y_1461_ = v___y_1495_;
v___y_1462_ = v___y_1496_;
v___y_1463_ = v_fst_1504_;
v___y_1464_ = v___x_1506_;
goto v___jp_1459_;
}
}
}
v___jp_1507_:
{
lean_object* v_lineShiftPos_x3f_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v_lineShiftPos_x3f_1514_ = lean_ctor_get(v_a_1438_, 2);
v___x_1515_ = lean_mk_thunk(v___y_1512_);
lean_inc_ref(v___y_1511_);
lean_inc_ref(v_shift_1429_);
v___x_1516_ = l_Lean_Language_Lean_PosShift_mapCmdState(v_shift_1429_, v___x_1515_, v_prevOld_1430_, v_prevNew_1431_, v___y_1511_);
lean_dec_ref(v___x_1515_);
v___x_1517_ = lean_thunk_get_own(v_lineShiftPos_x3f_1514_);
if (lean_obj_tag(v___x_1517_) == 0)
{
v___y_1493_ = v___y_1509_;
v___y_1494_ = v___y_1510_;
v___y_1495_ = v___y_1511_;
v___y_1496_ = v___x_1516_;
v___y_1497_ = v___y_1513_;
goto v___jp_1492_;
}
else
{
lean_dec_ref_known(v___x_1517_, 1);
v___y_1493_ = v___y_1509_;
v___y_1494_ = v___y_1510_;
v___y_1495_ = v___y_1511_;
v___y_1496_ = v___x_1516_;
v___y_1497_ = v___y_1508_;
goto v___jp_1492_;
}
}
v___jp_1518_:
{
lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__8));
v___x_1527_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1520_, v___x_1526_);
lean_dec(v_map_1520_);
if (lean_obj_tag(v___x_1527_) == 0)
{
v___y_1508_ = v___y_1519_;
v___y_1509_ = v___y_1521_;
v___y_1510_ = v___y_1523_;
v___y_1511_ = v___y_1524_;
v___y_1512_ = v___y_1525_;
v___y_1513_ = v___y_1522_;
goto v___jp_1507_;
}
else
{
lean_object* v_val_1528_; 
v_val_1528_ = lean_ctor_get(v___x_1527_, 0);
lean_inc(v_val_1528_);
lean_dec_ref_known(v___x_1527_, 1);
if (lean_obj_tag(v_val_1528_) == 1)
{
uint8_t v_v_1529_; 
v_v_1529_ = lean_ctor_get_uint8(v_val_1528_, 0);
lean_dec_ref_known(v_val_1528_, 0);
if (v_v_1529_ == 0)
{
v___y_1508_ = v___y_1519_;
v___y_1509_ = v___y_1521_;
v___y_1510_ = v___y_1523_;
v___y_1511_ = v___y_1524_;
v___y_1512_ = v___y_1525_;
v___y_1513_ = v_v_1529_;
goto v___jp_1507_;
}
else
{
lean_dec_ref(v___y_1525_);
lean_dec_ref(v___y_1524_);
lean_dec_ref(v___y_1523_);
lean_dec_ref(v___y_1521_);
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
goto v___jp_1444_;
}
}
else
{
lean_dec(v_val_1528_);
v___y_1508_ = v___y_1519_;
v___y_1509_ = v___y_1521_;
v___y_1510_ = v___y_1523_;
v___y_1511_ = v___y_1524_;
v___y_1512_ = v___y_1525_;
v___y_1513_ = v___y_1522_;
goto v___jp_1507_;
}
}
}
v___jp_1530_:
{
lean_object* v___x_1533_; lean_object* v___f_1534_; uint8_t v___x_1535_; 
lean_inc_ref(v_elabSnap_1442_);
v___x_1533_ = l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0(v_elabSnap_1442_);
lean_inc_ref(v___x_1533_);
v___f_1534_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__2), 2, 1);
lean_closure_set(v___f_1534_, 0, v___x_1533_);
v___x_1535_ = l_Lean_Language_Lean_snapshotTreeFinished(v___x_1533_);
if (v___x_1535_ == 0)
{
lean_object* v___x_1536_; lean_object* v___x_1537_; 
lean_dec_ref(v___f_1534_);
lean_dec_ref(v___x_1533_);
lean_dec_ref(v___y_1531_);
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
v___x_1536_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__9));
v___x_1537_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1536_);
lean_dec(v_stx_1433_);
return v___x_1537_;
}
else
{
lean_object* v_resultSnap_1538_; lean_object* v___x_1539_; 
v_resultSnap_1538_ = lean_ctor_get(v_elabSnap_1442_, 2);
lean_inc_ref(v_resultSnap_1538_);
v___x_1539_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_1538_);
if (v_moves_1457_ == 0)
{
lean_object* v_cmdState_1540_; 
v_cmdState_1540_ = lean_ctor_get(v___x_1539_, 1);
lean_inc_ref(v_cmdState_1540_);
lean_dec(v___x_1539_);
v___y_1508_ = v___x_1535_;
v___y_1509_ = v___y_1531_;
v___y_1510_ = v___x_1533_;
v___y_1511_ = v_cmdState_1540_;
v___y_1512_ = v___f_1534_;
v___y_1513_ = v___x_1491_;
goto v___jp_1507_;
}
else
{
lean_object* v_cmdState_1541_; lean_object* v_scopes_1542_; lean_object* v___x_1543_; lean_object* v_opts_1544_; lean_object* v_map_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; 
v_cmdState_1541_ = lean_ctor_get(v___x_1539_, 1);
lean_inc_ref(v_cmdState_1541_);
lean_dec(v___x_1539_);
v_scopes_1542_ = lean_ctor_get(v_cmdState_1541_, 2);
v___x_1543_ = l_List_head_x21___redArg(v___x_1458_, v_scopes_1542_);
v_opts_1544_ = lean_ctor_get(v___x_1543_, 1);
lean_inc_ref(v_opts_1544_);
lean_dec(v___x_1543_);
v_map_1545_ = lean_ctor_get(v_opts_1544_, 0);
lean_inc(v_map_1545_);
lean_dec_ref(v_opts_1544_);
v___x_1546_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__12));
v___x_1547_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1545_, v___x_1546_);
if (lean_obj_tag(v___x_1547_) == 0)
{
v___y_1519_ = v___x_1535_;
v_map_1520_ = v_map_1545_;
v___y_1521_ = v___y_1531_;
v___y_1522_ = v___y_1532_;
v___y_1523_ = v___x_1533_;
v___y_1524_ = v_cmdState_1541_;
v___y_1525_ = v___f_1534_;
goto v___jp_1518_;
}
else
{
lean_object* v_val_1548_; 
v_val_1548_ = lean_ctor_get(v___x_1547_, 0);
lean_inc(v_val_1548_);
lean_dec_ref_known(v___x_1547_, 1);
if (lean_obj_tag(v_val_1548_) == 1)
{
uint8_t v_v_1549_; 
v_v_1549_ = lean_ctor_get_uint8(v_val_1548_, 0);
lean_dec_ref_known(v_val_1548_, 0);
if (v_v_1549_ == 0)
{
v___y_1519_ = v___x_1535_;
v_map_1520_ = v_map_1545_;
v___y_1521_ = v___y_1531_;
v___y_1522_ = v___y_1532_;
v___y_1523_ = v___x_1533_;
v___y_1524_ = v_cmdState_1541_;
v___y_1525_ = v___f_1534_;
goto v___jp_1518_;
}
else
{
lean_dec(v_map_1545_);
lean_dec_ref(v_cmdState_1541_);
lean_dec_ref(v___f_1534_);
lean_dec_ref(v___x_1533_);
lean_dec_ref(v___y_1531_);
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
goto v___jp_1444_;
}
}
else
{
lean_dec(v_val_1548_);
v___y_1519_ = v___x_1535_;
v_map_1520_ = v_map_1545_;
v___y_1521_ = v___y_1531_;
v___y_1522_ = v___y_1532_;
v___y_1523_ = v___x_1533_;
v___y_1524_ = v_cmdState_1541_;
v___y_1525_ = v___f_1534_;
goto v___jp_1518_;
}
}
}
}
}
v___jp_1550_:
{
lean_object* v_diagnostics_1552_; lean_object* v_msgLog_1553_; uint8_t v___x_1554_; uint8_t v___x_1555_; 
v_diagnostics_1552_ = lean_ctor_get(v_toSnapshot_1440_, 1);
v_msgLog_1553_ = lean_ctor_get(v_diagnostics_1552_, 0);
v___x_1554_ = l_Lean_MessageLog_hasErrors(v_msgLog_1435_);
v___x_1555_ = l_Lean_MessageLog_hasErrors(v_msgLog_1553_);
if (v___x_1555_ == 0)
{
if (v___x_1554_ == 0)
{
lean_inc_ref(v_msgLog_1553_);
v___y_1531_ = v_msgLog_1553_;
v___y_1532_ = v___y_1551_;
goto v___jp_1530_;
}
else
{
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
goto v___jp_1447_;
}
}
else
{
if (v___x_1554_ == 0)
{
lean_dec_ref(v___x_1453_);
lean_dec(v_nextCmdSnap_x3f_1443_);
lean_dec_ref(v_acc_1437_);
lean_dec_ref(v_cache_1436_);
lean_dec_ref(v_msgLog_1435_);
lean_dec_ref(v_parserState_1434_);
lean_dec_ref(v_old_1432_);
lean_dec_ref(v_prevNew_1431_);
lean_dec_ref(v_prevOld_1430_);
lean_dec_ref(v_shift_1429_);
goto v___jp_1447_;
}
else
{
lean_inc_ref(v_msgLog_1553_);
v___y_1531_ = v_msgLog_1553_;
v___y_1532_ = v___y_1551_;
goto v___jp_1530_;
}
}
}
}
v___jp_1444_:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__0));
v___x_1446_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1445_);
lean_dec(v_stx_1433_);
return v___x_1446_;
}
v___jp_1447_:
{
lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1448_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__1));
v___x_1449_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1448_);
lean_dec(v_stx_1433_);
return v___x_1449_;
}
v___jp_1450_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; 
v___x_1451_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__2));
v___x_1452_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__0(v_stx_1433_, v___x_1451_);
lean_dec(v_stx_1433_);
return v___x_1452_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___boxed(lean_object* v_shift_1559_, lean_object* v_prevOld_1560_, lean_object* v_prevNew_1561_, lean_object* v_old_1562_, lean_object* v_stx_1563_, lean_object* v_parserState_1564_, lean_object* v_msgLog_1565_, lean_object* v_cache_1566_, lean_object* v_acc_1567_, lean_object* v_a_1568_, lean_object* v_a_1569_){
_start:
{
lean_object* v_res_1570_; 
v_res_1570_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved(v_shift_1559_, v_prevOld_1560_, v_prevNew_1561_, v_old_1562_, v_stx_1563_, v_parserState_1564_, v_msgLog_1565_, v_cache_1566_, v_acc_1567_, v_a_1568_);
lean_dec_ref(v_a_1568_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(lean_object* v___y_1571_){
_start:
{
lean_object* v___x_1573_; lean_object* v_infoState_1574_; lean_object* v_trees_1575_; lean_object* v___x_1576_; lean_object* v_infoState_1577_; lean_object* v_env_1578_; lean_object* v_messages_1579_; lean_object* v_scopes_1580_; lean_object* v_usedQuotCtxts_1581_; lean_object* v_nextMacroScope_1582_; lean_object* v_maxRecDepth_1583_; lean_object* v_ngen_1584_; lean_object* v_auxDeclNGen_1585_; lean_object* v_traceState_1586_; lean_object* v_snapshotTasks_1587_; lean_object* v_prevLinterStates_1588_; lean_object* v_codeQualityEntryTasks_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1612_; 
v___x_1573_ = lean_st_ref_get(v___y_1571_);
v_infoState_1574_ = lean_ctor_get(v___x_1573_, 8);
lean_inc_ref(v_infoState_1574_);
lean_dec(v___x_1573_);
v_trees_1575_ = lean_ctor_get(v_infoState_1574_, 2);
lean_inc_ref(v_trees_1575_);
lean_dec_ref(v_infoState_1574_);
v___x_1576_ = lean_st_ref_take(v___y_1571_);
v_infoState_1577_ = lean_ctor_get(v___x_1576_, 8);
v_env_1578_ = lean_ctor_get(v___x_1576_, 0);
v_messages_1579_ = lean_ctor_get(v___x_1576_, 1);
v_scopes_1580_ = lean_ctor_get(v___x_1576_, 2);
v_usedQuotCtxts_1581_ = lean_ctor_get(v___x_1576_, 3);
v_nextMacroScope_1582_ = lean_ctor_get(v___x_1576_, 4);
v_maxRecDepth_1583_ = lean_ctor_get(v___x_1576_, 5);
v_ngen_1584_ = lean_ctor_get(v___x_1576_, 6);
v_auxDeclNGen_1585_ = lean_ctor_get(v___x_1576_, 7);
v_traceState_1586_ = lean_ctor_get(v___x_1576_, 9);
v_snapshotTasks_1587_ = lean_ctor_get(v___x_1576_, 10);
v_prevLinterStates_1588_ = lean_ctor_get(v___x_1576_, 11);
v_codeQualityEntryTasks_1589_ = lean_ctor_get(v___x_1576_, 12);
v_isSharedCheck_1612_ = !lean_is_exclusive(v___x_1576_);
if (v_isSharedCheck_1612_ == 0)
{
v___x_1591_ = v___x_1576_;
v_isShared_1592_ = v_isSharedCheck_1612_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_codeQualityEntryTasks_1589_);
lean_inc(v_prevLinterStates_1588_);
lean_inc(v_snapshotTasks_1587_);
lean_inc(v_traceState_1586_);
lean_inc(v_infoState_1577_);
lean_inc(v_auxDeclNGen_1585_);
lean_inc(v_ngen_1584_);
lean_inc(v_maxRecDepth_1583_);
lean_inc(v_nextMacroScope_1582_);
lean_inc(v_usedQuotCtxts_1581_);
lean_inc(v_scopes_1580_);
lean_inc(v_messages_1579_);
lean_inc(v_env_1578_);
lean_dec(v___x_1576_);
v___x_1591_ = lean_box(0);
v_isShared_1592_ = v_isSharedCheck_1612_;
goto v_resetjp_1590_;
}
v_resetjp_1590_:
{
uint8_t v_enabled_1593_; lean_object* v_assignment_1594_; lean_object* v_lazyAssignment_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1610_; 
v_enabled_1593_ = lean_ctor_get_uint8(v_infoState_1577_, sizeof(void*)*3);
v_assignment_1594_ = lean_ctor_get(v_infoState_1577_, 0);
v_lazyAssignment_1595_ = lean_ctor_get(v_infoState_1577_, 1);
v_isSharedCheck_1610_ = !lean_is_exclusive(v_infoState_1577_);
if (v_isSharedCheck_1610_ == 0)
{
lean_object* v_unused_1611_; 
v_unused_1611_ = lean_ctor_get(v_infoState_1577_, 2);
lean_dec(v_unused_1611_);
v___x_1597_ = v_infoState_1577_;
v_isShared_1598_ = v_isSharedCheck_1610_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_lazyAssignment_1595_);
lean_inc(v_assignment_1594_);
lean_dec(v_infoState_1577_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1610_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1599_; lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1603_; 
v___x_1599_ = lean_unsigned_to_nat(32u);
v___x_1600_ = lean_mk_empty_array_with_capacity(v___x_1599_);
lean_dec_ref(v___x_1600_);
v___x_1601_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__3);
if (v_isShared_1598_ == 0)
{
lean_ctor_set(v___x_1597_, 2, v___x_1601_);
v___x_1603_ = v___x_1597_;
goto v_reusejp_1602_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v_assignment_1594_);
lean_ctor_set(v_reuseFailAlloc_1609_, 1, v_lazyAssignment_1595_);
lean_ctor_set(v_reuseFailAlloc_1609_, 2, v___x_1601_);
lean_ctor_set_uint8(v_reuseFailAlloc_1609_, sizeof(void*)*3, v_enabled_1593_);
v___x_1603_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1602_;
}
v_reusejp_1602_:
{
lean_object* v___x_1605_; 
if (v_isShared_1592_ == 0)
{
lean_ctor_set(v___x_1591_, 8, v___x_1603_);
v___x_1605_ = v___x_1591_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_env_1578_);
lean_ctor_set(v_reuseFailAlloc_1608_, 1, v_messages_1579_);
lean_ctor_set(v_reuseFailAlloc_1608_, 2, v_scopes_1580_);
lean_ctor_set(v_reuseFailAlloc_1608_, 3, v_usedQuotCtxts_1581_);
lean_ctor_set(v_reuseFailAlloc_1608_, 4, v_nextMacroScope_1582_);
lean_ctor_set(v_reuseFailAlloc_1608_, 5, v_maxRecDepth_1583_);
lean_ctor_set(v_reuseFailAlloc_1608_, 6, v_ngen_1584_);
lean_ctor_set(v_reuseFailAlloc_1608_, 7, v_auxDeclNGen_1585_);
lean_ctor_set(v_reuseFailAlloc_1608_, 8, v___x_1603_);
lean_ctor_set(v_reuseFailAlloc_1608_, 9, v_traceState_1586_);
lean_ctor_set(v_reuseFailAlloc_1608_, 10, v_snapshotTasks_1587_);
lean_ctor_set(v_reuseFailAlloc_1608_, 11, v_prevLinterStates_1588_);
lean_ctor_set(v_reuseFailAlloc_1608_, 12, v_codeQualityEntryTasks_1589_);
v___x_1605_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1606_ = lean_st_ref_put(v___y_1571_, v___x_1605_);
v___x_1607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1607_, 0, v_trees_1575_);
return v___x_1607_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg___boxed(lean_object* v___y_1613_, lean_object* v___y_1614_){
_start:
{
lean_object* v_res_1615_; 
v_res_1615_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(v___y_1613_);
lean_dec(v___y_1613_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0(lean_object* v___y_1616_, lean_object* v___y_1617_){
_start:
{
lean_object* v___x_1619_; 
v___x_1619_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(v___y_1617_);
return v___x_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___boxed(lean_object* v___y_1620_, lean_object* v___y_1621_, lean_object* v___y_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0(v___y_1620_, v___y_1621_);
lean_dec(v___y_1621_);
lean_dec_ref(v___y_1620_);
return v_res_1623_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(lean_object* v_opts_1624_, lean_object* v_opt_1625_){
_start:
{
lean_object* v_name_1626_; lean_object* v_defValue_1627_; lean_object* v_map_1628_; lean_object* v___x_1629_; 
v_name_1626_ = lean_ctor_get(v_opt_1625_, 0);
v_defValue_1627_ = lean_ctor_get(v_opt_1625_, 1);
v_map_1628_ = lean_ctor_get(v_opts_1624_, 0);
v___x_1629_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1628_, v_name_1626_);
if (lean_obj_tag(v___x_1629_) == 0)
{
uint8_t v___x_1630_; 
v___x_1630_ = lean_unbox(v_defValue_1627_);
return v___x_1630_;
}
else
{
lean_object* v_val_1631_; 
v_val_1631_ = lean_ctor_get(v___x_1629_, 0);
lean_inc(v_val_1631_);
lean_dec_ref_known(v___x_1629_, 1);
if (lean_obj_tag(v_val_1631_) == 1)
{
uint8_t v_v_1632_; 
v_v_1632_ = lean_ctor_get_uint8(v_val_1631_, 0);
lean_dec_ref_known(v_val_1631_, 0);
return v_v_1632_;
}
else
{
uint8_t v___x_1633_; 
lean_dec(v_val_1631_);
v___x_1633_ = lean_unbox(v_defValue_1627_);
return v___x_1633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1___boxed(lean_object* v_opts_1634_, lean_object* v_opt_1635_){
_start:
{
uint8_t v_res_1636_; lean_object* v_r_1637_; 
v_res_1636_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_1634_, v_opt_1635_);
lean_dec_ref(v_opt_1635_);
lean_dec_ref(v_opts_1634_);
v_r_1637_ = lean_box(v_res_1636_);
return v_r_1637_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0(lean_object* v_val_1638_, lean_object* v___y_1639_){
_start:
{
lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
v___x_1640_ = l_Lean_Language_Snapshot_transform(v_val_1638_, v___y_1639_);
v___x_1641_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
v___x_1642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1642_, 0, v___x_1640_);
lean_ctor_set(v___x_1642_, 1, v___x_1641_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___boxed(lean_object* v_val_1643_, lean_object* v___y_1644_){
_start:
{
lean_object* v_res_1645_; 
v_res_1645_ = l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0(v_val_1643_, v___y_1644_);
lean_dec_ref(v___y_1644_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4(lean_object* v_inst_1646_, lean_object* v_val_1647_){
_start:
{
lean_object* v___f_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; 
lean_inc_ref(v_val_1647_);
v___f_1648_ = lean_alloc_closure((void*)(l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1648_, 0, v_val_1647_);
v___x_1649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1649_, 0, v_inst_1646_);
lean_ctor_set(v___x_1649_, 1, v_val_1647_);
v___x_1650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1650_, 0, v___x_1649_);
lean_ctor_set(v___x_1650_, 1, v___f_1648_);
return v___x_1650_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0(lean_object* v_stx_1651_, lean_object* v_revCmds_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_){
_start:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; 
v___x_1656_ = l_Lean_Elab_getResetInfoTrees___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__0___redArg(v___y_1654_);
lean_dec_ref(v___x_1656_);
lean_inc(v_stx_1651_);
v___x_1657_ = l_Lean_Elab_Command_elabCommandTopLevel(v_stx_1651_, v___y_1653_, v___y_1654_);
if (lean_obj_tag(v___x_1657_) == 0)
{
lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1669_; 
v_isSharedCheck_1669_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1669_ == 0)
{
lean_object* v_unused_1670_; 
v_unused_1670_ = lean_ctor_get(v___x_1657_, 0);
lean_dec(v_unused_1670_);
v___x_1659_ = v___x_1657_;
v_isShared_1660_ = v_isSharedCheck_1669_;
goto v_resetjp_1658_;
}
else
{
lean_dec(v___x_1657_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1669_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
uint8_t v___x_1661_; 
v___x_1661_ = l_Lean_Parser_isTerminalCommand(v_stx_1651_);
if (v___x_1661_ == 0)
{
lean_object* v___x_1662_; lean_object* v___x_1664_; 
lean_dec(v_revCmds_1652_);
v___x_1662_ = lean_box(0);
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 0, v___x_1662_);
v___x_1664_ = v___x_1659_;
goto v_reusejp_1663_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v___x_1662_);
v___x_1664_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1663_;
}
v_reusejp_1663_:
{
return v___x_1664_;
}
}
else
{
lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; 
lean_del_object(v___x_1659_);
v___x_1666_ = l_List_reverse___redArg(v_revCmds_1652_);
v___x_1667_ = lean_array_mk(v___x_1666_);
v___x_1668_ = l_Lean_Elab_Command_runModuleLintersAsync(v___x_1667_, v___y_1653_, v___y_1654_);
return v___x_1668_;
}
}
}
else
{
lean_dec(v_revCmds_1652_);
lean_dec(v_stx_1651_);
return v___x_1657_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0___boxed(lean_object* v_stx_1671_, lean_object* v_revCmds_1672_, lean_object* v___y_1673_, lean_object* v___y_1674_, lean_object* v___y_1675_){
_start:
{
lean_object* v_res_1676_; 
v_res_1676_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0(v_stx_1671_, v_revCmds_1672_, v___y_1673_, v___y_1674_);
lean_dec(v___y_1674_);
lean_dec_ref(v___y_1673_);
return v_res_1676_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0(void){
_start:
{
lean_object* v___x_1677_; lean_object* v___x_1678_; 
v___x_1677_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0);
v___x_1678_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1678_, 0, v___x_1677_);
return v___x_1678_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1(void){
_start:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
v___x_1679_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_1680_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0);
v___x_1681_ = lean_unsigned_to_nat(0u);
v___x_1682_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_1682_, 0, v___x_1681_);
lean_ctor_set(v___x_1682_, 1, v___x_1681_);
lean_ctor_set(v___x_1682_, 2, v___x_1681_);
lean_ctor_set(v___x_1682_, 3, v___x_1681_);
lean_ctor_set(v___x_1682_, 4, v___x_1680_);
lean_ctor_set(v___x_1682_, 5, v___x_1680_);
lean_ctor_set(v___x_1682_, 6, v___x_1680_);
lean_ctor_set(v___x_1682_, 7, v___x_1680_);
lean_ctor_set(v___x_1682_, 8, v___x_1680_);
lean_ctor_set(v___x_1682_, 9, v___x_1680_);
lean_ctor_set(v___x_1682_, 10, v___x_1680_);
lean_ctor_set(v___x_1682_, 11, v___x_1679_);
return v___x_1682_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1683_ = lean_unsigned_to_nat(32u);
v___x_1684_ = lean_mk_empty_array_with_capacity(v___x_1683_);
v___x_1685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1685_, 0, v___x_1684_);
return v___x_1685_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3(void){
_start:
{
size_t v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1686_ = ((size_t)5ULL);
v___x_1687_ = lean_unsigned_to_nat(0u);
v___x_1688_ = lean_unsigned_to_nat(32u);
v___x_1689_ = lean_mk_empty_array_with_capacity(v___x_1688_);
v___x_1690_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__2);
v___x_1691_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1691_, 0, v___x_1690_);
lean_ctor_set(v___x_1691_, 1, v___x_1689_);
lean_ctor_set(v___x_1691_, 2, v___x_1687_);
lean_ctor_set(v___x_1691_, 3, v___x_1687_);
lean_ctor_set_usize(v___x_1691_, 4, v___x_1686_);
return v___x_1691_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4(void){
_start:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; 
v___x_1692_ = lean_box(1);
v___x_1693_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__3);
v___x_1694_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__0);
v___x_1695_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1695_, 0, v___x_1694_);
lean_ctor_set(v___x_1695_, 1, v___x_1693_);
lean_ctor_set(v___x_1695_, 2, v___x_1692_);
return v___x_1695_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(lean_object* v_msgData_1696_, lean_object* v___y_1697_){
_start:
{
lean_object* v___x_1699_; lean_object* v_env_1700_; uint8_t v___x_1701_; lean_object* v_env_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v_scopes_1705_; lean_object* v___x_1706_; lean_object* v_opts_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; 
v___x_1699_ = lean_st_ref_get(v___y_1697_);
v_env_1700_ = lean_ctor_get(v___x_1699_, 0);
lean_inc_ref(v_env_1700_);
lean_dec(v___x_1699_);
v___x_1701_ = 0;
v_env_1702_ = l_Lean_Environment_setRecordingDeps(v_env_1700_, v___x_1701_);
v___x_1703_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_1704_ = lean_st_ref_get(v___y_1697_);
v_scopes_1705_ = lean_ctor_get(v___x_1704_, 2);
lean_inc(v_scopes_1705_);
lean_dec(v___x_1704_);
v___x_1706_ = l_List_head_x21___redArg(v___x_1703_, v_scopes_1705_);
lean_dec(v_scopes_1705_);
v_opts_1707_ = lean_ctor_get(v___x_1706_, 1);
lean_inc_ref(v_opts_1707_);
lean_dec(v___x_1706_);
v___x_1708_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__1);
v___x_1709_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___closed__4);
v___x_1710_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1710_, 0, v_env_1702_);
lean_ctor_set(v___x_1710_, 1, v___x_1708_);
lean_ctor_set(v___x_1710_, 2, v___x_1709_);
lean_ctor_set(v___x_1710_, 3, v_opts_1707_);
v___x_1711_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1711_, 0, v___x_1710_);
lean_ctor_set(v___x_1711_, 1, v_msgData_1696_);
v___x_1712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1712_, 0, v___x_1711_);
return v___x_1712_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg___boxed(lean_object* v_msgData_1713_, lean_object* v___y_1714_, lean_object* v___y_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(v_msgData_1713_, v___y_1714_);
lean_dec(v___y_1714_);
return v_res_1716_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0(uint8_t v_suppressElabErrors_1717_, lean_object* v_x_1718_){
_start:
{
if (lean_obj_tag(v_x_1718_) == 1)
{
lean_object* v_pre_1719_; 
v_pre_1719_ = lean_ctor_get(v_x_1718_, 0);
if (lean_obj_tag(v_pre_1719_) == 0)
{
lean_object* v_str_1720_; lean_object* v___x_1721_; uint8_t v___x_1722_; 
v_str_1720_ = lean_ctor_get(v_x_1718_, 1);
v___x_1721_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__0));
v___x_1722_ = lean_string_dec_eq(v_str_1720_, v___x_1721_);
if (v___x_1722_ == 0)
{
return v___x_1722_;
}
else
{
return v_suppressElabErrors_1717_;
}
}
else
{
uint8_t v___x_1723_; 
v___x_1723_ = 0;
return v___x_1723_;
}
}
else
{
uint8_t v___x_1724_; 
v___x_1724_ = 0;
return v___x_1724_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0___boxed(lean_object* v_suppressElabErrors_1725_, lean_object* v_x_1726_){
_start:
{
uint8_t v_suppressElabErrors_boxed_1727_; uint8_t v_res_1728_; lean_object* v_r_1729_; 
v_suppressElabErrors_boxed_1727_ = lean_unbox(v_suppressElabErrors_1725_);
v_res_1728_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0(v_suppressElabErrors_boxed_1727_, v_x_1726_);
lean_dec(v_x_1726_);
v_r_1729_ = lean_box(v_res_1728_);
return v_r_1729_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(lean_object* v_ref_1731_, lean_object* v_msgData_1732_, uint8_t v_severity_1733_, uint8_t v_isSilent_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_){
_start:
{
uint8_t v___y_1739_; lean_object* v___y_1740_; lean_object* v___y_1741_; uint8_t v___y_1742_; lean_object* v___y_1743_; lean_object* v___y_1744_; lean_object* v___y_1745_; lean_object* v___y_1746_; uint8_t v___y_1804_; lean_object* v___y_1805_; uint8_t v___y_1806_; lean_object* v___y_1807_; uint8_t v___y_1830_; uint8_t v___y_1831_; lean_object* v___y_1832_; lean_object* v___y_1833_; uint8_t v___y_1837_; uint8_t v___y_1838_; uint8_t v___x_1853_; uint8_t v___y_1855_; uint8_t v___x_1865_; 
v___x_1853_ = 2;
v___x_1865_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1733_, v___x_1853_);
if (v___x_1865_ == 0)
{
v___y_1855_ = v___x_1865_;
goto v___jp_1854_;
}
else
{
uint8_t v___x_1866_; 
lean_inc_ref(v_msgData_1732_);
v___x_1866_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_1732_);
if (v___x_1866_ == 0)
{
v___y_1855_ = v___x_1866_;
goto v___jp_1854_;
}
else
{
lean_object* v___x_1867_; lean_object* v___x_1868_; 
lean_dec_ref(v_msgData_1732_);
v___x_1867_ = lean_box(0);
v___x_1868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1868_, 0, v___x_1867_);
return v___x_1868_;
}
}
v___jp_1738_:
{
lean_object* v___x_1747_; 
v___x_1747_ = l_Lean_Elab_Command_getScope___redArg(v___y_1746_);
if (lean_obj_tag(v___x_1747_) == 0)
{
lean_object* v_a_1748_; lean_object* v_currNamespace_1749_; lean_object* v___x_1750_; 
v_a_1748_ = lean_ctor_get(v___x_1747_, 0);
lean_inc(v_a_1748_);
lean_dec_ref_known(v___x_1747_, 1);
v_currNamespace_1749_ = lean_ctor_get(v_a_1748_, 2);
lean_inc(v_currNamespace_1749_);
lean_dec(v_a_1748_);
v___x_1750_ = l_Lean_Elab_Command_getScope___redArg(v___y_1746_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1786_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1786_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1786_ == 0)
{
v___x_1753_ = v___x_1750_;
v_isShared_1754_ = v_isSharedCheck_1786_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1750_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1786_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v_openDecls_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v_env_1760_; lean_object* v_messages_1761_; lean_object* v_scopes_1762_; lean_object* v_usedQuotCtxts_1763_; lean_object* v_nextMacroScope_1764_; lean_object* v_maxRecDepth_1765_; lean_object* v_ngen_1766_; lean_object* v_auxDeclNGen_1767_; lean_object* v_infoState_1768_; lean_object* v_traceState_1769_; lean_object* v_snapshotTasks_1770_; lean_object* v_prevLinterStates_1771_; lean_object* v_codeQualityEntryTasks_1772_; lean_object* v___x_1774_; uint8_t v_isShared_1775_; uint8_t v_isSharedCheck_1785_; 
v_openDecls_1755_ = lean_ctor_get(v_a_1751_, 3);
lean_inc(v_openDecls_1755_);
lean_dec(v_a_1751_);
v___x_1756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1756_, 0, v_currNamespace_1749_);
lean_ctor_set(v___x_1756_, 1, v_openDecls_1755_);
v___x_1757_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
lean_ctor_set(v___x_1757_, 1, v___y_1744_);
lean_inc_ref(v___y_1745_);
lean_inc_ref(v___y_1741_);
v___x_1758_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1758_, 0, v___y_1741_);
lean_ctor_set(v___x_1758_, 1, v___y_1740_);
lean_ctor_set(v___x_1758_, 2, v___y_1743_);
lean_ctor_set(v___x_1758_, 3, v___y_1745_);
lean_ctor_set(v___x_1758_, 4, v___x_1757_);
lean_ctor_set_uint8(v___x_1758_, sizeof(void*)*5, v___y_1742_);
lean_ctor_set_uint8(v___x_1758_, sizeof(void*)*5 + 1, v___y_1739_);
lean_ctor_set_uint8(v___x_1758_, sizeof(void*)*5 + 2, v_isSilent_1734_);
v___x_1759_ = lean_st_ref_take(v___y_1746_);
v_env_1760_ = lean_ctor_get(v___x_1759_, 0);
v_messages_1761_ = lean_ctor_get(v___x_1759_, 1);
v_scopes_1762_ = lean_ctor_get(v___x_1759_, 2);
v_usedQuotCtxts_1763_ = lean_ctor_get(v___x_1759_, 3);
v_nextMacroScope_1764_ = lean_ctor_get(v___x_1759_, 4);
v_maxRecDepth_1765_ = lean_ctor_get(v___x_1759_, 5);
v_ngen_1766_ = lean_ctor_get(v___x_1759_, 6);
v_auxDeclNGen_1767_ = lean_ctor_get(v___x_1759_, 7);
v_infoState_1768_ = lean_ctor_get(v___x_1759_, 8);
v_traceState_1769_ = lean_ctor_get(v___x_1759_, 9);
v_snapshotTasks_1770_ = lean_ctor_get(v___x_1759_, 10);
v_prevLinterStates_1771_ = lean_ctor_get(v___x_1759_, 11);
v_codeQualityEntryTasks_1772_ = lean_ctor_get(v___x_1759_, 12);
v_isSharedCheck_1785_ = !lean_is_exclusive(v___x_1759_);
if (v_isSharedCheck_1785_ == 0)
{
v___x_1774_ = v___x_1759_;
v_isShared_1775_ = v_isSharedCheck_1785_;
goto v_resetjp_1773_;
}
else
{
lean_inc(v_codeQualityEntryTasks_1772_);
lean_inc(v_prevLinterStates_1771_);
lean_inc(v_snapshotTasks_1770_);
lean_inc(v_traceState_1769_);
lean_inc(v_infoState_1768_);
lean_inc(v_auxDeclNGen_1767_);
lean_inc(v_ngen_1766_);
lean_inc(v_maxRecDepth_1765_);
lean_inc(v_nextMacroScope_1764_);
lean_inc(v_usedQuotCtxts_1763_);
lean_inc(v_scopes_1762_);
lean_inc(v_messages_1761_);
lean_inc(v_env_1760_);
lean_dec(v___x_1759_);
v___x_1774_ = lean_box(0);
v_isShared_1775_ = v_isSharedCheck_1785_;
goto v_resetjp_1773_;
}
v_resetjp_1773_:
{
lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1779_; 
v___x_1776_ = lean_box(0);
v___x_1777_ = l_Lean_MessageLog_add(v___x_1758_, v_messages_1761_);
if (v_isShared_1775_ == 0)
{
lean_ctor_set(v___x_1774_, 1, v___x_1777_);
v___x_1779_ = v___x_1774_;
goto v_reusejp_1778_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v_env_1760_);
lean_ctor_set(v_reuseFailAlloc_1784_, 1, v___x_1777_);
lean_ctor_set(v_reuseFailAlloc_1784_, 2, v_scopes_1762_);
lean_ctor_set(v_reuseFailAlloc_1784_, 3, v_usedQuotCtxts_1763_);
lean_ctor_set(v_reuseFailAlloc_1784_, 4, v_nextMacroScope_1764_);
lean_ctor_set(v_reuseFailAlloc_1784_, 5, v_maxRecDepth_1765_);
lean_ctor_set(v_reuseFailAlloc_1784_, 6, v_ngen_1766_);
lean_ctor_set(v_reuseFailAlloc_1784_, 7, v_auxDeclNGen_1767_);
lean_ctor_set(v_reuseFailAlloc_1784_, 8, v_infoState_1768_);
lean_ctor_set(v_reuseFailAlloc_1784_, 9, v_traceState_1769_);
lean_ctor_set(v_reuseFailAlloc_1784_, 10, v_snapshotTasks_1770_);
lean_ctor_set(v_reuseFailAlloc_1784_, 11, v_prevLinterStates_1771_);
lean_ctor_set(v_reuseFailAlloc_1784_, 12, v_codeQualityEntryTasks_1772_);
v___x_1779_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1778_;
}
v_reusejp_1778_:
{
lean_object* v___x_1780_; lean_object* v___x_1782_; 
v___x_1780_ = lean_st_ref_put(v___y_1746_, v___x_1779_);
if (v_isShared_1754_ == 0)
{
lean_ctor_set(v___x_1753_, 0, v___x_1776_);
v___x_1782_ = v___x_1753_;
goto v_reusejp_1781_;
}
else
{
lean_object* v_reuseFailAlloc_1783_; 
v_reuseFailAlloc_1783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1783_, 0, v___x_1776_);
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
else
{
lean_object* v_a_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1794_; 
lean_dec(v_currNamespace_1749_);
lean_dec_ref(v___y_1744_);
lean_dec(v___y_1743_);
lean_dec_ref(v___y_1740_);
v_a_1787_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1794_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1794_ == 0)
{
v___x_1789_ = v___x_1750_;
v_isShared_1790_ = v_isSharedCheck_1794_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_a_1787_);
lean_dec(v___x_1750_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1794_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v___x_1792_; 
if (v_isShared_1790_ == 0)
{
v___x_1792_ = v___x_1789_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1793_; 
v_reuseFailAlloc_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1793_, 0, v_a_1787_);
v___x_1792_ = v_reuseFailAlloc_1793_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
return v___x_1792_;
}
}
}
}
else
{
lean_object* v_a_1795_; lean_object* v___x_1797_; uint8_t v_isShared_1798_; uint8_t v_isSharedCheck_1802_; 
lean_dec_ref(v___y_1744_);
lean_dec(v___y_1743_);
lean_dec_ref(v___y_1740_);
v_a_1795_ = lean_ctor_get(v___x_1747_, 0);
v_isSharedCheck_1802_ = !lean_is_exclusive(v___x_1747_);
if (v_isSharedCheck_1802_ == 0)
{
v___x_1797_ = v___x_1747_;
v_isShared_1798_ = v_isSharedCheck_1802_;
goto v_resetjp_1796_;
}
else
{
lean_inc(v_a_1795_);
lean_dec(v___x_1747_);
v___x_1797_ = lean_box(0);
v_isShared_1798_ = v_isSharedCheck_1802_;
goto v_resetjp_1796_;
}
v_resetjp_1796_:
{
lean_object* v___x_1800_; 
if (v_isShared_1798_ == 0)
{
v___x_1800_ = v___x_1797_;
goto v_reusejp_1799_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v_a_1795_);
v___x_1800_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1799_;
}
v_reusejp_1799_:
{
return v___x_1800_;
}
}
}
}
v___jp_1803_:
{
lean_object* v_fileName_1808_; lean_object* v_fileMap_1809_; uint8_t v_suppressElabErrors_1810_; lean_object* v___x_1811_; lean_object* v___f_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v_a_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1828_; 
v_fileName_1808_ = lean_ctor_get(v___y_1735_, 0);
v_fileMap_1809_ = lean_ctor_get(v___y_1735_, 1);
v_suppressElabErrors_1810_ = lean_ctor_get_uint8(v___y_1735_, sizeof(void*)*10);
v___x_1811_ = lean_box(v_suppressElabErrors_1810_);
v___f_1812_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1812_, 0, v___x_1811_);
v___x_1813_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_1732_);
v___x_1814_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(v___x_1813_, v___y_1736_);
v_a_1815_ = lean_ctor_get(v___x_1814_, 0);
v_isSharedCheck_1828_ = !lean_is_exclusive(v___x_1814_);
if (v_isSharedCheck_1828_ == 0)
{
v___x_1817_ = v___x_1814_;
v_isShared_1818_ = v_isSharedCheck_1828_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_a_1815_);
lean_dec(v___x_1814_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1828_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; 
lean_inc_ref_n(v_fileMap_1809_, 2);
v___x_1819_ = l_Lean_FileMap_toPosition(v_fileMap_1809_, v___y_1805_);
lean_dec(v___y_1805_);
v___x_1820_ = l_Lean_FileMap_toPosition(v_fileMap_1809_, v___y_1807_);
lean_dec(v___y_1807_);
v___x_1821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1821_, 0, v___x_1820_);
v___x_1822_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
if (v_suppressElabErrors_1810_ == 0)
{
lean_del_object(v___x_1817_);
lean_dec_ref(v___f_1812_);
v___y_1739_ = v___y_1804_;
v___y_1740_ = v___x_1819_;
v___y_1741_ = v_fileName_1808_;
v___y_1742_ = v___y_1806_;
v___y_1743_ = v___x_1821_;
v___y_1744_ = v_a_1815_;
v___y_1745_ = v___x_1822_;
v___y_1746_ = v___y_1736_;
goto v___jp_1738_;
}
else
{
uint8_t v___x_1823_; 
lean_inc(v_a_1815_);
v___x_1823_ = l_Lean_MessageData_hasTag(v___f_1812_, v_a_1815_);
if (v___x_1823_ == 0)
{
lean_object* v___x_1824_; lean_object* v___x_1826_; 
lean_dec_ref_known(v___x_1821_, 1);
lean_dec_ref(v___x_1819_);
lean_dec(v_a_1815_);
v___x_1824_ = lean_box(0);
if (v_isShared_1818_ == 0)
{
lean_ctor_set(v___x_1817_, 0, v___x_1824_);
v___x_1826_ = v___x_1817_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1827_; 
v_reuseFailAlloc_1827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1827_, 0, v___x_1824_);
v___x_1826_ = v_reuseFailAlloc_1827_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
return v___x_1826_;
}
}
else
{
lean_del_object(v___x_1817_);
v___y_1739_ = v___y_1804_;
v___y_1740_ = v___x_1819_;
v___y_1741_ = v_fileName_1808_;
v___y_1742_ = v___y_1806_;
v___y_1743_ = v___x_1821_;
v___y_1744_ = v_a_1815_;
v___y_1745_ = v___x_1822_;
v___y_1746_ = v___y_1736_;
goto v___jp_1738_;
}
}
}
}
v___jp_1829_:
{
lean_object* v___x_1834_; 
v___x_1834_ = l_Lean_Syntax_getTailPos_x3f(v___y_1832_, v___y_1831_);
lean_dec(v___y_1832_);
if (lean_obj_tag(v___x_1834_) == 0)
{
lean_inc(v___y_1833_);
v___y_1804_ = v___y_1830_;
v___y_1805_ = v___y_1833_;
v___y_1806_ = v___y_1831_;
v___y_1807_ = v___y_1833_;
goto v___jp_1803_;
}
else
{
lean_object* v_val_1835_; 
v_val_1835_ = lean_ctor_get(v___x_1834_, 0);
lean_inc(v_val_1835_);
lean_dec_ref_known(v___x_1834_, 1);
v___y_1804_ = v___y_1830_;
v___y_1805_ = v___y_1833_;
v___y_1806_ = v___y_1831_;
v___y_1807_ = v_val_1835_;
goto v___jp_1803_;
}
}
v___jp_1836_:
{
lean_object* v___x_1839_; 
v___x_1839_ = l_Lean_Elab_Command_getRef___redArg(v___y_1735_);
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v_a_1840_; lean_object* v_ref_1841_; lean_object* v___x_1842_; 
v_a_1840_ = lean_ctor_get(v___x_1839_, 0);
lean_inc(v_a_1840_);
lean_dec_ref_known(v___x_1839_, 1);
v_ref_1841_ = l_Lean_replaceRef(v_ref_1731_, v_a_1840_);
lean_dec(v_a_1840_);
v___x_1842_ = l_Lean_Syntax_getPos_x3f(v_ref_1841_, v___y_1837_);
if (lean_obj_tag(v___x_1842_) == 0)
{
lean_object* v___x_1843_; 
v___x_1843_ = lean_unsigned_to_nat(0u);
v___y_1830_ = v___y_1838_;
v___y_1831_ = v___y_1837_;
v___y_1832_ = v_ref_1841_;
v___y_1833_ = v___x_1843_;
goto v___jp_1829_;
}
else
{
lean_object* v_val_1844_; 
v_val_1844_ = lean_ctor_get(v___x_1842_, 0);
lean_inc(v_val_1844_);
lean_dec_ref_known(v___x_1842_, 1);
v___y_1830_ = v___y_1838_;
v___y_1831_ = v___y_1837_;
v___y_1832_ = v_ref_1841_;
v___y_1833_ = v_val_1844_;
goto v___jp_1829_;
}
}
else
{
lean_object* v_a_1845_; lean_object* v___x_1847_; uint8_t v_isShared_1848_; uint8_t v_isSharedCheck_1852_; 
lean_dec_ref(v_msgData_1732_);
v_a_1845_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1852_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1852_ == 0)
{
v___x_1847_ = v___x_1839_;
v_isShared_1848_ = v_isSharedCheck_1852_;
goto v_resetjp_1846_;
}
else
{
lean_inc(v_a_1845_);
lean_dec(v___x_1839_);
v___x_1847_ = lean_box(0);
v_isShared_1848_ = v_isSharedCheck_1852_;
goto v_resetjp_1846_;
}
v_resetjp_1846_:
{
lean_object* v___x_1850_; 
if (v_isShared_1848_ == 0)
{
v___x_1850_ = v___x_1847_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1851_; 
v_reuseFailAlloc_1851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1851_, 0, v_a_1845_);
v___x_1850_ = v_reuseFailAlloc_1851_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
return v___x_1850_;
}
}
}
}
v___jp_1854_:
{
lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v_scopes_1858_; lean_object* v___x_1859_; lean_object* v_opts_1860_; uint8_t v___x_1861_; uint8_t v___x_1862_; 
v___x_1856_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_1857_ = lean_st_ref_get(v___y_1736_);
v_scopes_1858_ = lean_ctor_get(v___x_1857_, 2);
lean_inc(v_scopes_1858_);
lean_dec(v___x_1857_);
v___x_1859_ = l_List_head_x21___redArg(v___x_1856_, v_scopes_1858_);
lean_dec(v_scopes_1858_);
v_opts_1860_ = lean_ctor_get(v___x_1859_, 1);
lean_inc_ref(v_opts_1860_);
lean_dec(v___x_1859_);
v___x_1861_ = 1;
v___x_1862_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1733_, v___x_1861_);
if (v___x_1862_ == 0)
{
lean_dec_ref(v_opts_1860_);
v___y_1837_ = v___y_1855_;
v___y_1838_ = v_severity_1733_;
goto v___jp_1836_;
}
else
{
lean_object* v___x_1863_; uint8_t v___x_1864_; 
v___x_1863_ = l_Lean_warningAsError;
v___x_1864_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_1860_, v___x_1863_);
lean_dec_ref(v_opts_1860_);
if (v___x_1864_ == 0)
{
v___y_1837_ = v___y_1855_;
v___y_1838_ = v_severity_1733_;
goto v___jp_1836_;
}
else
{
v___y_1837_ = v___y_1855_;
v___y_1838_ = v___x_1853_;
goto v___jp_1836_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___boxed(lean_object* v_ref_1869_, lean_object* v_msgData_1870_, lean_object* v_severity_1871_, lean_object* v_isSilent_1872_, lean_object* v___y_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_){
_start:
{
uint8_t v_severity_boxed_1876_; uint8_t v_isSilent_boxed_1877_; lean_object* v_res_1878_; 
v_severity_boxed_1876_ = lean_unbox(v_severity_1871_);
v_isSilent_boxed_1877_ = lean_unbox(v_isSilent_1872_);
v_res_1878_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(v_ref_1869_, v_msgData_1870_, v_severity_boxed_1876_, v_isSilent_boxed_1877_, v___y_1873_, v___y_1874_);
lean_dec(v___y_1874_);
lean_dec_ref(v___y_1873_);
lean_dec(v_ref_1869_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(lean_object* v_msgData_1879_, uint8_t v_severity_1880_, uint8_t v_isSilent_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_){
_start:
{
lean_object* v___x_1885_; 
v___x_1885_ = l_Lean_Elab_Command_getRef___redArg(v___y_1882_);
if (lean_obj_tag(v___x_1885_) == 0)
{
lean_object* v_a_1886_; lean_object* v___x_1887_; 
v_a_1886_ = lean_ctor_get(v___x_1885_, 0);
lean_inc(v_a_1886_);
lean_dec_ref_known(v___x_1885_, 1);
v___x_1887_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(v_a_1886_, v_msgData_1879_, v_severity_1880_, v_isSilent_1881_, v___y_1882_, v___y_1883_);
lean_dec(v_a_1886_);
return v___x_1887_;
}
else
{
lean_object* v_a_1888_; lean_object* v___x_1890_; uint8_t v_isShared_1891_; uint8_t v_isSharedCheck_1895_; 
lean_dec_ref(v_msgData_1879_);
v_a_1888_ = lean_ctor_get(v___x_1885_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v___x_1885_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1890_ = v___x_1885_;
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
else
{
lean_inc(v_a_1888_);
lean_dec(v___x_1885_);
v___x_1890_ = lean_box(0);
v_isShared_1891_ = v_isSharedCheck_1895_;
goto v_resetjp_1889_;
}
v_resetjp_1889_:
{
lean_object* v___x_1893_; 
if (v_isShared_1891_ == 0)
{
v___x_1893_ = v___x_1890_;
goto v_reusejp_1892_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v_a_1888_);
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
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12___boxed(lean_object* v_msgData_1896_, lean_object* v_severity_1897_, lean_object* v_isSilent_1898_, lean_object* v___y_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_){
_start:
{
uint8_t v_severity_boxed_1902_; uint8_t v_isSilent_boxed_1903_; lean_object* v_res_1904_; 
v_severity_boxed_1902_ = lean_unbox(v_severity_1897_);
v_isSilent_boxed_1903_ = lean_unbox(v_isSilent_1898_);
v_res_1904_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(v_msgData_1896_, v_severity_boxed_1902_, v_isSilent_boxed_1903_, v___y_1899_, v___y_1900_);
lean_dec(v___y_1900_);
lean_dec_ref(v___y_1899_);
return v_res_1904_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(lean_object* v_msgData_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_){
_start:
{
uint8_t v___x_1909_; uint8_t v___x_1910_; lean_object* v___x_1911_; 
v___x_1909_ = 2;
v___x_1910_ = 0;
v___x_1911_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5_spec__12(v_msgData_1905_, v___x_1909_, v___x_1910_, v___y_1906_, v___y_1907_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5___boxed(lean_object* v_msgData_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_){
_start:
{
lean_object* v_res_1916_; 
v_res_1916_ = l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(v_msgData_1912_, v___y_1913_, v___y_1914_);
lean_dec(v___y_1914_);
lean_dec_ref(v___y_1913_);
return v_res_1916_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(lean_object* v_ref_1917_, lean_object* v_msgData_1918_, lean_object* v___y_1919_, lean_object* v___y_1920_){
_start:
{
uint8_t v___x_1922_; uint8_t v___x_1923_; lean_object* v___x_1924_; 
v___x_1922_ = 2;
v___x_1923_ = 0;
v___x_1924_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10(v_ref_1917_, v_msgData_1918_, v___x_1922_, v___x_1923_, v___y_1919_, v___y_1920_);
return v___x_1924_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4___boxed(lean_object* v_ref_1925_, lean_object* v_msgData_1926_, lean_object* v___y_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_){
_start:
{
lean_object* v_res_1930_; 
v_res_1930_ = l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(v_ref_1925_, v_msgData_1926_, v___y_1927_, v___y_1928_);
lean_dec(v___y_1928_);
lean_dec_ref(v___y_1927_);
lean_dec(v_ref_1925_);
return v_res_1930_;
}
}
static lean_object* _init_l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1(void){
_start:
{
lean_object* v___x_1932_; lean_object* v___x_1933_; 
v___x_1932_ = ((lean_object*)(l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__0));
v___x_1933_ = l_Lean_stringToMessageData(v___x_1932_);
return v___x_1933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(lean_object* v_ex_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_){
_start:
{
if (lean_obj_tag(v_ex_1934_) == 0)
{
lean_object* v_ref_1941_; lean_object* v_msg_1942_; lean_object* v___x_1943_; 
v_ref_1941_ = lean_ctor_get(v_ex_1934_, 0);
lean_inc(v_ref_1941_);
v_msg_1942_ = lean_ctor_get(v_ex_1934_, 1);
lean_inc_ref(v_msg_1942_);
lean_dec_ref_known(v_ex_1934_, 2);
v___x_1943_ = l_Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4(v_ref_1941_, v_msg_1942_, v___y_1935_, v___y_1936_);
lean_dec(v_ref_1941_);
return v___x_1943_;
}
else
{
lean_object* v_id_1944_; uint8_t v___x_1945_; 
v_id_1944_ = lean_ctor_get(v_ex_1934_, 0);
lean_inc(v_id_1944_);
v___x_1945_ = l_Lean_Elab_isAbortExceptionId(v_id_1944_);
if (v___x_1945_ == 0)
{
uint8_t v___x_1946_; lean_object* v___x_1948_; uint8_t v_isShared_1949_; uint8_t v_isSharedCheck_1971_; 
v___x_1946_ = l_Lean_Exception_isInterrupt(v_ex_1934_);
v_isSharedCheck_1971_ = !lean_is_exclusive(v_ex_1934_);
if (v_isSharedCheck_1971_ == 0)
{
lean_object* v_unused_1972_; lean_object* v_unused_1973_; 
v_unused_1972_ = lean_ctor_get(v_ex_1934_, 1);
lean_dec(v_unused_1972_);
v_unused_1973_ = lean_ctor_get(v_ex_1934_, 0);
lean_dec(v_unused_1973_);
v___x_1948_ = v_ex_1934_;
v_isShared_1949_ = v_isSharedCheck_1971_;
goto v_resetjp_1947_;
}
else
{
lean_dec(v_ex_1934_);
v___x_1948_ = lean_box(0);
v_isShared_1949_ = v_isSharedCheck_1971_;
goto v_resetjp_1947_;
}
v_resetjp_1947_:
{
if (v___x_1946_ == 0)
{
lean_object* v___x_1950_; 
v___x_1950_ = l_Lean_InternalExceptionId_getName(v_id_1944_);
lean_dec(v_id_1944_);
if (lean_obj_tag(v___x_1950_) == 0)
{
lean_object* v_a_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; 
lean_del_object(v___x_1948_);
v_a_1951_ = lean_ctor_get(v___x_1950_, 0);
lean_inc(v_a_1951_);
lean_dec_ref_known(v___x_1950_, 1);
v___x_1952_ = lean_obj_once(&l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1, &l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1_once, _init_l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___closed__1);
v___x_1953_ = l_Lean_MessageData_ofName(v_a_1951_);
v___x_1954_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1954_, 0, v___x_1952_);
lean_ctor_set(v___x_1954_, 1, v___x_1953_);
v___x_1955_ = l_Lean_logError___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__5(v___x_1954_, v___y_1935_, v___y_1936_);
return v___x_1955_;
}
else
{
lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1970_; 
v_a_1956_ = lean_ctor_get(v___x_1950_, 0);
v_isSharedCheck_1970_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1970_ == 0)
{
v___x_1958_ = v___x_1950_;
v_isShared_1959_ = v_isSharedCheck_1970_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1950_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1970_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
lean_object* v_ref_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1965_; 
v_ref_1960_ = lean_ctor_get(v___y_1935_, 7);
v___x_1961_ = lean_io_error_to_string(v_a_1956_);
v___x_1962_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1962_, 0, v___x_1961_);
v___x_1963_ = l_Lean_MessageData_ofFormat(v___x_1962_);
lean_inc(v_ref_1960_);
if (v_isShared_1949_ == 0)
{
lean_ctor_set_tag(v___x_1948_, 0);
lean_ctor_set(v___x_1948_, 1, v___x_1963_);
lean_ctor_set(v___x_1948_, 0, v_ref_1960_);
v___x_1965_ = v___x_1948_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v_ref_1960_);
lean_ctor_set(v_reuseFailAlloc_1969_, 1, v___x_1963_);
v___x_1965_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
lean_object* v___x_1967_; 
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 0, v___x_1965_);
v___x_1967_ = v___x_1958_;
goto v_reusejp_1966_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v___x_1965_);
v___x_1967_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1966_;
}
v_reusejp_1966_:
{
return v___x_1967_;
}
}
}
}
}
else
{
lean_del_object(v___x_1948_);
lean_dec(v_id_1944_);
goto v___jp_1938_;
}
}
}
else
{
lean_dec(v_id_1944_);
lean_dec_ref_known(v_ex_1934_, 2);
goto v___jp_1938_;
}
}
v___jp_1938_:
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1939_ = lean_box(0);
v___x_1940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1940_, 0, v___x_1939_);
return v___x_1940_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2___boxed(lean_object* v_ex_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_, lean_object* v___y_1977_){
_start:
{
lean_object* v_res_1978_; 
v_res_1978_ = l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(v_ex_1974_, v___y_1975_, v___y_1976_);
lean_dec(v___y_1976_);
lean_dec_ref(v___y_1975_);
return v_res_1978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(lean_object* v_x_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_){
_start:
{
lean_object* v___x_1983_; 
lean_inc(v___y_1981_);
lean_inc_ref(v___y_1980_);
v___x_1983_ = lean_apply_3(v_x_1979_, v___y_1980_, v___y_1981_, lean_box(0));
if (lean_obj_tag(v___x_1983_) == 0)
{
return v___x_1983_;
}
else
{
lean_object* v_a_1984_; uint8_t v___x_1985_; 
v_a_1984_ = lean_ctor_get(v___x_1983_, 0);
lean_inc(v_a_1984_);
v___x_1985_ = l_Lean_Exception_isInterrupt(v_a_1984_);
if (v___x_1985_ == 0)
{
lean_object* v___x_1986_; 
lean_dec_ref_known(v___x_1983_, 1);
v___x_1986_ = l_Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2(v_a_1984_, v___y_1980_, v___y_1981_);
return v___x_1986_;
}
else
{
lean_dec(v_a_1984_);
return v___x_1983_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2___boxed(lean_object* v_x_1987_, lean_object* v___y_1988_, lean_object* v___y_1989_, lean_object* v___y_1990_){
_start:
{
lean_object* v_res_1991_; 
v_res_1991_ = l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(v_x_1987_, v___y_1988_, v___y_1989_);
lean_dec(v___y_1989_);
lean_dec_ref(v___y_1988_);
return v_res_1991_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1(lean_object* v___f_1992_, lean_object* v___x_1993_, lean_object* v_val_1994_, lean_object* v___y_1995_){
_start:
{
lean_object* v_a_1998_; lean_object* v___x_2000_; 
v___x_2000_ = l_Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2(v___f_1992_, v___x_1993_, v_val_1994_);
if (lean_obj_tag(v___x_2000_) == 0)
{
lean_object* v_a_2001_; 
v_a_2001_ = lean_ctor_get(v___x_2000_, 0);
lean_inc(v_a_2001_);
lean_dec_ref_known(v___x_2000_, 1);
v_a_1998_ = v_a_2001_;
goto v___jp_1997_;
}
else
{
lean_object* v___x_2002_; 
lean_dec_ref_known(v___x_2000_, 1);
v___x_2002_ = lean_box(0);
v_a_1998_ = v___x_2002_;
goto v___jp_1997_;
}
v___jp_1997_:
{
lean_object* v___x_1999_; 
v___x_1999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1999_, 0, v_a_1998_);
return v___x_1999_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1___boxed(lean_object* v___f_2003_, lean_object* v___x_2004_, lean_object* v_val_2005_, lean_object* v___y_2006_, lean_object* v___y_2007_){
_start:
{
lean_object* v_res_2008_; 
v_res_2008_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1(v___f_2003_, v___x_2004_, v_val_2005_, v___y_2006_);
lean_dec_ref(v___y_2006_);
lean_dec(v_val_2005_);
lean_dec_ref(v___x_2004_);
return v_res_2008_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(lean_object* v_h_2009_, lean_object* v_x_2010_, lean_object* v___y_2011_){
_start:
{
lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; 
v___x_2013_ = lean_get_set_stderr(v_h_2009_);
lean_inc_ref(v___y_2011_);
v___x_2014_ = lean_apply_2(v_x_2010_, v___y_2011_, lean_box(0));
v___x_2015_ = lean_get_set_stderr(v___x_2013_);
lean_dec_ref(v___x_2015_);
return v___x_2014_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg___boxed(lean_object* v_h_2016_, lean_object* v_x_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_){
_start:
{
lean_object* v_res_2020_; 
v_res_2020_ = l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(v_h_2016_, v_x_2017_, v___y_2018_);
lean_dec_ref(v___y_2018_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7(lean_object* v_00_u03b1_2021_, lean_object* v_h_2022_, lean_object* v_x_2023_, lean_object* v___y_2024_){
_start:
{
lean_object* v___x_2026_; 
v___x_2026_ = l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___redArg(v_h_2022_, v_x_2023_, v___y_2024_);
return v___x_2026_;
}
}
LEAN_EXPORT lean_object* l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___boxed(lean_object* v_00_u03b1_2027_, lean_object* v_h_2028_, lean_object* v_x_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_){
_start:
{
lean_object* v_res_2032_; 
v_res_2032_ = l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7(v_00_u03b1_2027_, v_h_2028_, v_x_2029_, v___y_2030_);
lean_dec_ref(v___y_2030_);
return v_res_2032_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(lean_object* v_h_2033_, lean_object* v_x_2034_, lean_object* v___y_2035_){
_start:
{
lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; 
v___x_2037_ = lean_get_set_stdin(v_h_2033_);
lean_inc_ref(v___y_2035_);
v___x_2038_ = lean_apply_2(v_x_2034_, v___y_2035_, lean_box(0));
v___x_2039_ = lean_get_set_stdin(v___x_2037_);
lean_dec_ref(v___x_2039_);
return v___x_2038_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg___boxed(lean_object* v_h_2040_, lean_object* v_x_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_){
_start:
{
lean_object* v_res_2044_; 
v_res_2044_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(v_h_2040_, v_x_2041_, v___y_2042_);
lean_dec_ref(v___y_2042_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__6(lean_object* v_msg_2045_){
_start:
{
lean_object* v___x_2046_; lean_object* v___x_2047_; 
v___x_2046_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_2047_ = lean_panic_fn_borrowed(v___x_2046_, v_msg_2045_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(lean_object* v_h_2048_, lean_object* v_x_2049_, lean_object* v___y_2050_){
_start:
{
lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
v___x_2052_ = lean_get_set_stdout(v_h_2048_);
lean_inc_ref(v___y_2050_);
v___x_2053_ = lean_apply_2(v_x_2049_, v___y_2050_, lean_box(0));
v___x_2054_ = lean_get_set_stdout(v___x_2052_);
lean_dec_ref(v___x_2054_);
return v___x_2053_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg___boxed(lean_object* v_h_2055_, lean_object* v_x_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_){
_start:
{
lean_object* v_res_2059_; 
v_res_2059_ = l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(v_h_2055_, v_x_2056_, v___y_2057_);
lean_dec_ref(v___y_2057_);
return v_res_2059_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4(lean_object* v_00_u03b1_2060_, lean_object* v_h_2061_, lean_object* v_x_2062_, lean_object* v___y_2063_){
_start:
{
lean_object* v___x_2065_; 
v___x_2065_ = l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___redArg(v_h_2061_, v_x_2062_, v___y_2063_);
return v___x_2065_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___boxed(lean_object* v_00_u03b1_2066_, lean_object* v_h_2067_, lean_object* v_x_2068_, lean_object* v___y_2069_, lean_object* v___y_2070_){
_start:
{
lean_object* v_res_2071_; 
v_res_2071_ = l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4(v_00_u03b1_2066_, v_h_2067_, v_x_2068_, v___y_2069_);
lean_dec_ref(v___y_2069_);
return v_res_2071_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
v___x_2072_ = lean_unsigned_to_nat(0u);
v___x_2073_ = l_ByteArray_empty;
v___x_2074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2073_);
lean_ctor_set(v___x_2074_, 1, v___x_2072_);
return v___x_2074_;
}
}
static lean_object* _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4(void){
_start:
{
lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; 
v___x_2078_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__3));
v___x_2079_ = lean_unsigned_to_nat(46u);
v___x_2080_ = lean_unsigned_to_nat(193u);
v___x_2081_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__2));
v___x_2082_ = ((lean_object*)(l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__1));
v___x_2083_ = l_mkPanicMessageWithDecl(v___x_2082_, v___x_2081_, v___x_2080_, v___x_2079_, v___x_2078_);
return v___x_2083_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(lean_object* v_x_2084_, uint8_t v_isolateStderr_2085_, lean_object* v___y_2086_){
_start:
{
lean_object* v___y_2089_; lean_object* v___y_2090_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___y_2098_; 
v___x_2092_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0, &l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0_once, _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__0);
v___x_2093_ = lean_st_mk_ref(v___x_2092_);
v___x_2094_ = lean_st_mk_ref(v___x_2092_);
v___x_2095_ = l_IO_FS_Stream_ofBuffer(v___x_2093_);
lean_inc(v___x_2094_);
v___x_2096_ = l_IO_FS_Stream_ofBuffer(v___x_2094_);
if (v_isolateStderr_2085_ == 0)
{
v___y_2098_ = v_x_2084_;
goto v___jp_2097_;
}
else
{
lean_object* v___x_2107_; 
lean_inc_ref(v___x_2096_);
v___x_2107_ = lean_alloc_closure((void*)(l_IO_withStderr___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__7___boxed), 5, 3);
lean_closure_set(v___x_2107_, 0, lean_box(0));
lean_closure_set(v___x_2107_, 1, v___x_2096_);
lean_closure_set(v___x_2107_, 2, v_x_2084_);
v___y_2098_ = v___x_2107_;
goto v___jp_2097_;
}
v___jp_2088_:
{
lean_object* v___x_2091_; 
v___x_2091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2091_, 0, v___y_2090_);
lean_ctor_set(v___x_2091_, 1, v___y_2089_);
return v___x_2091_;
}
v___jp_2097_:
{
lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v_data_2102_; uint8_t v___x_2103_; 
v___x_2099_ = lean_alloc_closure((void*)(l_IO_withStdout___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__4___boxed), 5, 3);
lean_closure_set(v___x_2099_, 0, lean_box(0));
lean_closure_set(v___x_2099_, 1, v___x_2096_);
lean_closure_set(v___x_2099_, 2, v___y_2098_);
v___x_2100_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(v___x_2095_, v___x_2099_, v___y_2086_);
v___x_2101_ = lean_st_ref_get(v___x_2094_);
lean_dec(v___x_2094_);
v_data_2102_ = lean_ctor_get(v___x_2101_, 0);
lean_inc_ref(v_data_2102_);
lean_dec(v___x_2101_);
v___x_2103_ = lean_string_validate_utf8(v_data_2102_);
if (v___x_2103_ == 0)
{
lean_object* v___x_2104_; lean_object* v___x_2105_; 
lean_dec_ref(v_data_2102_);
v___x_2104_ = lean_obj_once(&l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4, &l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4_once, _init_l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___closed__4);
v___x_2105_ = l_panic___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__6(v___x_2104_);
v___y_2089_ = v___x_2100_;
v___y_2090_ = v___x_2105_;
goto v___jp_2088_;
}
else
{
lean_object* v___x_2106_; 
v___x_2106_ = lean_string_from_utf8_unchecked(v_data_2102_);
v___y_2089_ = v___x_2100_;
v___y_2090_ = v___x_2106_;
goto v___jp_2088_;
}
}
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg___boxed(lean_object* v_x_2108_, lean_object* v_isolateStderr_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_){
_start:
{
uint8_t v_isolateStderr_boxed_2112_; lean_object* v_res_2113_; 
v_isolateStderr_boxed_2112_ = lean_unbox(v_isolateStderr_2109_);
v_res_2113_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(v_x_2108_, v_isolateStderr_boxed_2112_, v___y_2110_);
lean_dec_ref(v___y_2110_);
return v_res_2113_;
}
}
static uint8_t _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0(void){
_start:
{
lean_object* v___x_2114_; uint8_t v___x_2115_; 
v___x_2114_ = lean_box(0);
v___x_2115_ = lean_internal_is_stage0(v___x_2114_);
return v___x_2115_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3(void){
_start:
{
uint8_t v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v___x_2120_ = 1;
v___x_2121_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__2));
v___x_2122_ = l_Lean_Name_toString(v___x_2121_, v___x_2120_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(lean_object* v_stx_2123_, lean_object* v_revCmds_2124_, lean_object* v_cmdState_2125_, lean_object* v_beginPos_2126_, lean_object* v_snap_2127_, lean_object* v_cancelTk_2128_, lean_object* v_a_2129_){
_start:
{
lean_object* v___y_2132_; lean_object* v___y_2133_; lean_object* v_env_2143_; lean_object* v_scopes_2144_; lean_object* v_usedQuotCtxts_2145_; lean_object* v_nextMacroScope_2146_; lean_object* v_maxRecDepth_2147_; lean_object* v_ngen_2148_; lean_object* v_auxDeclNGen_2149_; lean_object* v_infoState_2150_; lean_object* v_prevLinterStates_2151_; lean_object* v___f_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; uint64_t v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v_toProcessingContext_2163_; lean_object* v_fileName_2164_; lean_object* v_fileMap_2165_; lean_object* v_opts_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; uint8_t v___x_2172_; lean_object* v___y_2174_; uint8_t v___y_2175_; lean_object* v_env_2176_; lean_object* v_scopes_2177_; lean_object* v_usedQuotCtxts_2178_; lean_object* v_nextMacroScope_2179_; lean_object* v_maxRecDepth_2180_; lean_object* v_ngen_2181_; lean_object* v_auxDeclNGen_2182_; lean_object* v_infoState_2183_; lean_object* v_traceState_2184_; lean_object* v_snapshotTasks_2185_; lean_object* v_prevLinterStates_2186_; lean_object* v_codeQualityEntryTasks_2187_; lean_object* v_messages_2188_; lean_object* v___y_2200_; lean_object* v___y_2201_; uint8_t v___y_2202_; lean_object* v___y_2228_; uint8_t v___y_2229_; uint8_t v___y_2230_; uint64_t v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2237_; uint8_t v___y_2238_; uint8_t v___y_2239_; uint64_t v___y_2240_; lean_object* v___y_2241_; uint64_t v_val_2242_; lean_object* v___y_2246_; 
v_env_2143_ = lean_ctor_get(v_cmdState_2125_, 0);
v_scopes_2144_ = lean_ctor_get(v_cmdState_2125_, 2);
v_usedQuotCtxts_2145_ = lean_ctor_get(v_cmdState_2125_, 3);
v_nextMacroScope_2146_ = lean_ctor_get(v_cmdState_2125_, 4);
v_maxRecDepth_2147_ = lean_ctor_get(v_cmdState_2125_, 5);
v_ngen_2148_ = lean_ctor_get(v_cmdState_2125_, 6);
v_auxDeclNGen_2149_ = lean_ctor_get(v_cmdState_2125_, 7);
v_infoState_2150_ = lean_ctor_get(v_cmdState_2125_, 8);
v_prevLinterStates_2151_ = lean_ctor_get(v_cmdState_2125_, 11);
lean_inc(v_revCmds_2124_);
lean_inc(v_stx_2123_);
v___f_2152_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__0___boxed), 5, 2);
lean_closure_set(v___f_2152_, 0, v_stx_2123_);
lean_closure_set(v___f_2152_, 1, v_revCmds_2124_);
v___x_2153_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_2154_ = l_Lean_Language_instImpl_00___x40_Lean_Language_Basic_3093936625____hygCtx___hyg_8_;
v___x_2155_ = l_List_head_x21___redArg(v___x_2153_, v_scopes_2144_);
v___x_2156_ = l_Lean_MessageLog_empty;
v___x_2157_ = lean_unsigned_to_nat(0u);
v___x_2158_ = 0ULL;
v___x_2159_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_2160_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
lean_inc(v_prevLinterStates_2151_);
lean_inc_ref(v_infoState_2150_);
lean_inc_ref(v_auxDeclNGen_2149_);
lean_inc_ref(v_ngen_2148_);
lean_inc(v_maxRecDepth_2147_);
lean_inc(v_nextMacroScope_2146_);
lean_inc_ref(v_usedQuotCtxts_2145_);
lean_inc(v_scopes_2144_);
lean_inc_ref(v_env_2143_);
v___x_2161_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_2161_, 0, v_env_2143_);
lean_ctor_set(v___x_2161_, 1, v___x_2156_);
lean_ctor_set(v___x_2161_, 2, v_scopes_2144_);
lean_ctor_set(v___x_2161_, 3, v_usedQuotCtxts_2145_);
lean_ctor_set(v___x_2161_, 4, v_nextMacroScope_2146_);
lean_ctor_set(v___x_2161_, 5, v_maxRecDepth_2147_);
lean_ctor_set(v___x_2161_, 6, v_ngen_2148_);
lean_ctor_set(v___x_2161_, 7, v_auxDeclNGen_2149_);
lean_ctor_set(v___x_2161_, 8, v_infoState_2150_);
lean_ctor_set(v___x_2161_, 9, v___x_2159_);
lean_ctor_set(v___x_2161_, 10, v___x_2160_);
lean_ctor_set(v___x_2161_, 11, v_prevLinterStates_2151_);
lean_ctor_set(v___x_2161_, 12, v___x_2160_);
v___x_2162_ = lean_st_mk_ref(v___x_2161_);
v_toProcessingContext_2163_ = lean_ctor_get(v_a_2129_, 0);
v_fileName_2164_ = lean_ctor_get(v_toProcessingContext_2163_, 1);
v_fileMap_2165_ = lean_ctor_get(v_toProcessingContext_2163_, 2);
v_opts_2166_ = lean_ctor_get(v___x_2155_, 1);
lean_inc_ref(v_opts_2166_);
lean_dec(v___x_2155_);
v___x_2167_ = lean_box(0);
v___x_2168_ = lean_box(0);
v___x_2169_ = l_Lean_firstFrontendMacroScope;
v___x_2170_ = lean_box(0);
v___x_2171_ = l_Lean_internal_cmdlineSnapshots;
v___x_2172_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_2166_, v___x_2171_);
if (v___x_2172_ == 0)
{
lean_object* v___x_2259_; 
lean_inc_ref(v_snap_2127_);
v___x_2259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2259_, 0, v_snap_2127_);
v___y_2246_ = v___x_2259_;
goto v___jp_2245_;
}
else
{
v___y_2246_ = v___x_2168_;
goto v___jp_2245_;
}
v___jp_2131_:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; uint8_t v___x_2141_; 
v___x_2134_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs(v_cmdState_2125_);
lean_inc_ref(v___y_2133_);
v___x_2135_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs(v___y_2133_);
v___x_2136_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2136_, 0, v___y_2132_);
lean_ctor_set(v___x_2136_, 1, v_stx_2123_);
lean_ctor_set(v___x_2136_, 2, v_beginPos_2126_);
lean_ctor_set(v___x_2136_, 3, v___x_2134_);
lean_ctor_set(v___x_2136_, 4, v___x_2135_);
v___x_2137_ = l_Lean_Language_Lean_usageCommandRecords;
v___x_2138_ = lean_st_ref_take(v___x_2137_);
v___x_2139_ = lean_array_push(v___x_2138_, v___x_2136_);
v___x_2140_ = lean_st_ref_put(v___x_2137_, v___x_2139_);
v___x_2141_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_2141_ == 0)
{
lean_object* v___x_2142_; 
v___x_2142_ = lean_usage_heap_leave_io();
return v___y_2133_;
}
else
{
return v___y_2133_;
}
}
v___jp_2173_:
{
lean_object* v_new_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; uint8_t v___x_2196_; 
v_new_2189_ = lean_ctor_get(v_snap_2127_, 1);
lean_inc(v_new_2189_);
lean_dec_ref(v_snap_2127_);
v___x_2190_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_2190_, 0, v_env_2176_);
lean_ctor_set(v___x_2190_, 1, v_messages_2188_);
lean_ctor_set(v___x_2190_, 2, v_scopes_2177_);
lean_ctor_set(v___x_2190_, 3, v_usedQuotCtxts_2178_);
lean_ctor_set(v___x_2190_, 4, v_nextMacroScope_2179_);
lean_ctor_set(v___x_2190_, 5, v_maxRecDepth_2180_);
lean_ctor_set(v___x_2190_, 6, v_ngen_2181_);
lean_ctor_set(v___x_2190_, 7, v_auxDeclNGen_2182_);
lean_ctor_set(v___x_2190_, 8, v_infoState_2183_);
lean_ctor_set(v___x_2190_, 9, v_traceState_2184_);
lean_ctor_set(v___x_2190_, 10, v_snapshotTasks_2185_);
lean_ctor_set(v___x_2190_, 11, v_prevLinterStates_2186_);
lean_ctor_set(v___x_2190_, 12, v_codeQualityEntryTasks_2187_);
v___x_2191_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__3);
v___x_2192_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_2193_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2193_, 0, v___x_2191_);
lean_ctor_set(v___x_2193_, 1, v___x_2192_);
lean_ctor_set(v___x_2193_, 2, v___x_2168_);
lean_ctor_set(v___x_2193_, 3, v___x_2159_);
lean_ctor_set_uint8(v___x_2193_, sizeof(void*)*4, v___y_2175_);
v___x_2194_ = l_Lean_Language_DynamicSnapshot_ofTyped___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__4(v___x_2154_, v___x_2193_);
v___x_2195_ = lean_io_promise_resolve(v___x_2194_, v_new_2189_);
lean_dec(v_new_2189_);
v___x_2196_ = l_Lean_usageRecordingEnabled();
if (v___x_2196_ == 0)
{
lean_dec(v___y_2174_);
lean_dec(v_beginPos_2126_);
lean_dec_ref(v_cmdState_2125_);
lean_dec(v_stx_2123_);
return v___x_2190_;
}
else
{
uint8_t v___x_2197_; 
v___x_2197_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_2197_ == 0)
{
lean_object* v___x_2198_; 
v___x_2198_ = lean_usage_heap_enter_io();
v___y_2132_ = v___y_2174_;
v___y_2133_ = v___x_2190_;
goto v___jp_2131_;
}
else
{
v___y_2132_ = v___y_2174_;
v___y_2133_ = v___x_2190_;
goto v___jp_2131_;
}
}
}
v___jp_2199_:
{
lean_object* v_fst_2203_; lean_object* v___x_2204_; lean_object* v_env_2205_; lean_object* v_messages_2206_; lean_object* v_scopes_2207_; lean_object* v_usedQuotCtxts_2208_; lean_object* v_nextMacroScope_2209_; lean_object* v_maxRecDepth_2210_; lean_object* v_ngen_2211_; lean_object* v_auxDeclNGen_2212_; lean_object* v_infoState_2213_; lean_object* v_traceState_2214_; lean_object* v_snapshotTasks_2215_; lean_object* v_prevLinterStates_2216_; lean_object* v_codeQualityEntryTasks_2217_; lean_object* v___x_2218_; uint8_t v___x_2219_; 
v_fst_2203_ = lean_ctor_get(v___y_2200_, 0);
lean_inc(v_fst_2203_);
lean_dec_ref(v___y_2200_);
v___x_2204_ = lean_st_ref_get(v___x_2162_);
lean_dec(v___x_2162_);
v_env_2205_ = lean_ctor_get(v___x_2204_, 0);
lean_inc_ref(v_env_2205_);
v_messages_2206_ = lean_ctor_get(v___x_2204_, 1);
lean_inc_ref(v_messages_2206_);
v_scopes_2207_ = lean_ctor_get(v___x_2204_, 2);
lean_inc(v_scopes_2207_);
v_usedQuotCtxts_2208_ = lean_ctor_get(v___x_2204_, 3);
lean_inc_ref(v_usedQuotCtxts_2208_);
v_nextMacroScope_2209_ = lean_ctor_get(v___x_2204_, 4);
lean_inc(v_nextMacroScope_2209_);
v_maxRecDepth_2210_ = lean_ctor_get(v___x_2204_, 5);
lean_inc(v_maxRecDepth_2210_);
v_ngen_2211_ = lean_ctor_get(v___x_2204_, 6);
lean_inc_ref(v_ngen_2211_);
v_auxDeclNGen_2212_ = lean_ctor_get(v___x_2204_, 7);
lean_inc_ref(v_auxDeclNGen_2212_);
v_infoState_2213_ = lean_ctor_get(v___x_2204_, 8);
lean_inc_ref(v_infoState_2213_);
v_traceState_2214_ = lean_ctor_get(v___x_2204_, 9);
lean_inc_ref(v_traceState_2214_);
v_snapshotTasks_2215_ = lean_ctor_get(v___x_2204_, 10);
lean_inc_ref(v_snapshotTasks_2215_);
v_prevLinterStates_2216_ = lean_ctor_get(v___x_2204_, 11);
lean_inc(v_prevLinterStates_2216_);
v_codeQualityEntryTasks_2217_ = lean_ctor_get(v___x_2204_, 12);
lean_inc_ref(v_codeQualityEntryTasks_2217_);
lean_dec(v___x_2204_);
v___x_2218_ = lean_string_utf8_byte_size(v_fst_2203_);
v___x_2219_ = lean_nat_dec_eq(v___x_2218_, v___x_2157_);
if (v___x_2219_ == 0)
{
lean_object* v___x_2220_; uint8_t v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
lean_inc_ref(v_fileMap_2165_);
v___x_2220_ = l_Lean_FileMap_toPosition(v_fileMap_2165_, v_beginPos_2126_);
v___x_2221_ = 0;
v___x_2222_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_2223_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2223_, 0, v_fst_2203_);
v___x_2224_ = l_Lean_MessageData_ofFormat(v___x_2223_);
lean_inc_ref(v_fileName_2164_);
v___x_2225_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2225_, 0, v_fileName_2164_);
lean_ctor_set(v___x_2225_, 1, v___x_2220_);
lean_ctor_set(v___x_2225_, 2, v___x_2168_);
lean_ctor_set(v___x_2225_, 3, v___x_2222_);
lean_ctor_set(v___x_2225_, 4, v___x_2224_);
lean_ctor_set_uint8(v___x_2225_, sizeof(void*)*5, v___y_2202_);
lean_ctor_set_uint8(v___x_2225_, sizeof(void*)*5 + 1, v___x_2221_);
lean_ctor_set_uint8(v___x_2225_, sizeof(void*)*5 + 2, v___y_2202_);
v___x_2226_ = l_Lean_MessageLog_add(v___x_2225_, v_messages_2206_);
v___y_2174_ = v___y_2201_;
v___y_2175_ = v___y_2202_;
v_env_2176_ = v_env_2205_;
v_scopes_2177_ = v_scopes_2207_;
v_usedQuotCtxts_2178_ = v_usedQuotCtxts_2208_;
v_nextMacroScope_2179_ = v_nextMacroScope_2209_;
v_maxRecDepth_2180_ = v_maxRecDepth_2210_;
v_ngen_2181_ = v_ngen_2211_;
v_auxDeclNGen_2182_ = v_auxDeclNGen_2212_;
v_infoState_2183_ = v_infoState_2213_;
v_traceState_2184_ = v_traceState_2214_;
v_snapshotTasks_2185_ = v_snapshotTasks_2215_;
v_prevLinterStates_2186_ = v_prevLinterStates_2216_;
v_codeQualityEntryTasks_2187_ = v_codeQualityEntryTasks_2217_;
v_messages_2188_ = v___x_2226_;
goto v___jp_2173_;
}
else
{
lean_dec(v_fst_2203_);
v___y_2174_ = v___y_2201_;
v___y_2175_ = v___y_2202_;
v_env_2176_ = v_env_2205_;
v_scopes_2177_ = v_scopes_2207_;
v_usedQuotCtxts_2178_ = v_usedQuotCtxts_2208_;
v_nextMacroScope_2179_ = v_nextMacroScope_2209_;
v_maxRecDepth_2180_ = v_maxRecDepth_2210_;
v_ngen_2181_ = v_ngen_2211_;
v_auxDeclNGen_2182_ = v_auxDeclNGen_2212_;
v_infoState_2183_ = v_infoState_2213_;
v_traceState_2184_ = v_traceState_2214_;
v_snapshotTasks_2185_ = v_snapshotTasks_2215_;
v_prevLinterStates_2186_ = v_prevLinterStates_2216_;
v_codeQualityEntryTasks_2187_ = v_codeQualityEntryTasks_2217_;
v_messages_2188_ = v_messages_2206_;
goto v___jp_2173_;
}
}
v___jp_2227_:
{
lean_object* v___x_2233_; uint8_t v___x_2234_; 
v___x_2233_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(v___y_2232_, v___y_2230_, v_a_2129_);
v___x_2234_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_2234_ == 0)
{
lean_object* v___x_2235_; 
v___x_2235_ = lean_usage_set_command(v___y_2231_);
v___y_2200_ = v___x_2233_;
v___y_2201_ = v___y_2228_;
v___y_2202_ = v___y_2229_;
goto v___jp_2199_;
}
else
{
v___y_2200_ = v___x_2233_;
v___y_2201_ = v___y_2228_;
v___y_2202_ = v___y_2229_;
goto v___jp_2199_;
}
}
v___jp_2236_:
{
uint8_t v___x_2243_; 
v___x_2243_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_2243_ == 0)
{
lean_object* v___x_2244_; 
v___x_2244_ = lean_usage_set_command(v___y_2240_);
v___y_2228_ = v___y_2237_;
v___y_2229_ = v___y_2238_;
v___y_2230_ = v___y_2239_;
v___y_2231_ = v_val_2242_;
v___y_2232_ = v___y_2241_;
goto v___jp_2227_;
}
else
{
v___y_2228_ = v___y_2237_;
v___y_2229_ = v___y_2238_;
v___y_2230_ = v___y_2239_;
v___y_2231_ = v_val_2242_;
v___y_2232_ = v___y_2241_;
goto v___jp_2227_;
}
}
v___jp_2245_:
{
lean_object* v___x_2247_; uint8_t v___x_2248_; lean_object* v___x_2249_; lean_object* v___f_2250_; lean_object* v___x_2251_; uint64_t v___x_2252_; uint64_t v___x_2253_; uint64_t v___x_2254_; lean_object* v___x_2255_; uint8_t v___x_2256_; uint8_t v___x_2257_; 
v___x_2247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2247_, 0, v_cancelTk_2128_);
v___x_2248_ = 0;
lean_inc(v_beginPos_2126_);
lean_inc_ref(v_fileMap_2165_);
lean_inc_ref(v_fileName_2164_);
v___x_2249_ = lean_alloc_ctor(0, 10, 1);
lean_ctor_set(v___x_2249_, 0, v_fileName_2164_);
lean_ctor_set(v___x_2249_, 1, v_fileMap_2165_);
lean_ctor_set(v___x_2249_, 2, v___x_2157_);
lean_ctor_set(v___x_2249_, 3, v_beginPos_2126_);
lean_ctor_set(v___x_2249_, 4, v___x_2167_);
lean_ctor_set(v___x_2249_, 5, v___x_2168_);
lean_ctor_set(v___x_2249_, 6, v___x_2169_);
lean_ctor_set(v___x_2249_, 7, v___x_2170_);
lean_ctor_set(v___x_2249_, 8, v___y_2246_);
lean_ctor_set(v___x_2249_, 9, v___x_2247_);
lean_ctor_set_uint8(v___x_2249_, sizeof(void*)*10, v___x_2248_);
lean_inc(v___x_2162_);
v___f_2250_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___lam__1___boxed), 5, 3);
lean_closure_set(v___f_2250_, 0, v___f_2152_);
lean_closure_set(v___f_2250_, 1, v___x_2249_);
lean_closure_set(v___f_2250_, 2, v___x_2162_);
v___x_2251_ = l_List_lengthTR___redArg(v_revCmds_2124_);
lean_dec(v_revCmds_2124_);
v___x_2252_ = lean_uint64_of_nat(v___x_2251_);
v___x_2253_ = 2ULL;
v___x_2254_ = lean_uint64_add(v___x_2252_, v___x_2253_);
v___x_2255_ = l_Lean_Core_stderrAsMessages;
v___x_2256_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_2166_, v___x_2255_);
lean_dec_ref(v_opts_2166_);
v___x_2257_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_2257_ == 0)
{
uint64_t v___x_2258_; 
v___x_2258_ = lean_usage_command();
v___y_2237_ = v___x_2251_;
v___y_2238_ = v___x_2248_;
v___y_2239_ = v___x_2256_;
v___y_2240_ = v___x_2254_;
v___y_2241_ = v___f_2250_;
v_val_2242_ = v___x_2258_;
goto v___jp_2236_;
}
else
{
v___y_2237_ = v___x_2251_;
v___y_2238_ = v___x_2248_;
v___y_2239_ = v___x_2256_;
v___y_2240_ = v___x_2254_;
v___y_2241_ = v___f_2250_;
v_val_2242_ = v___x_2158_;
goto v___jp_2236_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___boxed(lean_object* v_stx_2260_, lean_object* v_revCmds_2261_, lean_object* v_cmdState_2262_, lean_object* v_beginPos_2263_, lean_object* v_snap_2264_, lean_object* v_cancelTk_2265_, lean_object* v_a_2266_, lean_object* v_a_2267_){
_start:
{
lean_object* v_res_2268_; 
v_res_2268_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(v_stx_2260_, v_revCmds_2261_, v_cmdState_2262_, v_beginPos_2263_, v_snap_2264_, v_cancelTk_2265_, v_a_2266_);
lean_dec_ref(v_a_2266_);
return v_res_2268_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5(lean_object* v_00_u03b1_2269_, lean_object* v_h_2270_, lean_object* v_x_2271_, lean_object* v___y_2272_){
_start:
{
lean_object* v___x_2274_; 
v___x_2274_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___redArg(v_h_2270_, v_x_2271_, v___y_2272_);
return v___x_2274_;
}
}
LEAN_EXPORT lean_object* l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5___boxed(lean_object* v_00_u03b1_2275_, lean_object* v_h_2276_, lean_object* v_x_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_){
_start:
{
lean_object* v_res_2280_; 
v_res_2280_ = l_IO_withStdin___at___00IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3_spec__5(v_00_u03b1_2275_, v_h_2276_, v_x_2277_, v___y_2278_);
lean_dec_ref(v___y_2278_);
return v_res_2280_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3(lean_object* v_00_u03b1_2281_, lean_object* v_x_2282_, uint8_t v_isolateStderr_2283_, lean_object* v___y_2284_){
_start:
{
lean_object* v___x_2286_; 
v___x_2286_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___redArg(v_x_2282_, v_isolateStderr_2283_, v___y_2284_);
return v___x_2286_;
}
}
LEAN_EXPORT lean_object* l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3___boxed(lean_object* v_00_u03b1_2287_, lean_object* v_x_2288_, lean_object* v_isolateStderr_2289_, lean_object* v___y_2290_, lean_object* v___y_2291_){
_start:
{
uint8_t v_isolateStderr_boxed_2292_; lean_object* v_res_2293_; 
v_isolateStderr_boxed_2292_ = lean_unbox(v_isolateStderr_2289_);
v_res_2293_ = l_IO_FS_withIsolatedStreams___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__3(v_00_u03b1_2287_, v_x_2288_, v_isolateStderr_boxed_2292_, v___y_2290_);
lean_dec_ref(v___y_2290_);
return v_res_2293_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11(lean_object* v_msgData_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_){
_start:
{
lean_object* v___x_2298_; 
v___x_2298_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___redArg(v_msgData_2294_, v___y_2296_);
return v___x_2298_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11___boxed(lean_object* v_msgData_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_, lean_object* v___y_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10_spec__11(v_msgData_2299_, v___y_2300_, v___y_2301_);
lean_dec(v___y_2301_);
lean_dec_ref(v___y_2300_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__0(lean_object* v_a_2304_){
_start:
{
lean_object* v_toSnapshotTreeM_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
v_toSnapshotTreeM_2305_ = lean_ctor_get(v_a_2304_, 1);
lean_inc_ref(v_toSnapshotTreeM_2305_);
lean_dec_ref(v_a_2304_);
v___x_2306_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_2307_ = lean_apply_1(v_toSnapshotTreeM_2305_, v___x_2306_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__1(lean_object* v_a_2308_){
_start:
{
lean_object* v_toSnapshot_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
v_toSnapshot_2309_ = lean_ctor_get(v_a_2308_, 0);
lean_inc_ref(v_toSnapshot_2309_);
lean_dec_ref(v_a_2308_);
v___x_2310_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_2311_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_2309_, v___x_2310_);
v___x_2312_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
v___x_2313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2313_, 0, v___x_2311_);
lean_ctor_set(v___x_2313_, 1, v___x_2312_);
return v___x_2313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__2(lean_object* v_a_2314_){
_start:
{
lean_object* v___x_2315_; lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; 
v___x_2315_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_2316_ = l_Lean_Language_Snapshot_transform(v_a_2314_, v___x_2315_);
v___x_2317_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__6));
v___x_2318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2318_, 0, v___x_2316_);
lean_ctor_set(v___x_2318_, 1, v___x_2317_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__3(lean_object* v_opts_2319_, lean_object* v_opt_2320_){
_start:
{
lean_object* v_name_2321_; lean_object* v_defValue_2322_; lean_object* v_map_2323_; lean_object* v___x_2324_; 
v_name_2321_ = lean_ctor_get(v_opt_2320_, 0);
v_defValue_2322_ = lean_ctor_get(v_opt_2320_, 1);
v_map_2323_ = lean_ctor_get(v_opts_2319_, 0);
v___x_2324_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2323_, v_name_2321_);
if (lean_obj_tag(v___x_2324_) == 0)
{
lean_inc(v_defValue_2322_);
return v_defValue_2322_;
}
else
{
lean_object* v_val_2325_; 
v_val_2325_ = lean_ctor_get(v___x_2324_, 0);
lean_inc(v_val_2325_);
lean_dec_ref_known(v___x_2324_, 1);
if (lean_obj_tag(v_val_2325_) == 3)
{
lean_object* v_v_2326_; 
v_v_2326_ = lean_ctor_get(v_val_2325_, 0);
lean_inc(v_v_2326_);
lean_dec_ref_known(v_val_2325_, 1);
return v_v_2326_;
}
else
{
lean_dec(v_val_2325_);
lean_inc(v_defValue_2322_);
return v_defValue_2322_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__3___boxed(lean_object* v_opts_2327_, lean_object* v_opt_2328_){
_start:
{
lean_object* v_res_2329_; 
v_res_2329_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__3(v_opts_2327_, v_opt_2328_);
lean_dec_ref(v_opt_2328_);
lean_dec_ref(v_opts_2327_);
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__5(lean_object* v_a_2330_){
_start:
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
v___x_2331_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_2332_ = l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(v_a_2330_, v___x_2331_);
return v___x_2332_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(lean_object* v_a_2333_, lean_object* v_old_2334_){
_start:
{
lean_object* v_lineShiftPos_x3f_2335_; lean_object* v___x_2336_; 
v_lineShiftPos_x3f_2335_ = lean_ctor_get(v_a_2333_, 2);
v___x_2336_ = lean_thunk_get_own(v_lineShiftPos_x3f_2335_);
if (lean_obj_tag(v___x_2336_) == 0)
{
uint8_t v___x_2337_; 
v___x_2337_ = 1;
return v___x_2337_;
}
else
{
lean_object* v_parserState_2338_; lean_object* v_val_2339_; lean_object* v_pos_2340_; uint8_t v___x_2341_; 
v_parserState_2338_ = lean_ctor_get(v_old_2334_, 2);
v_val_2339_ = lean_ctor_get(v___x_2336_, 0);
lean_inc(v_val_2339_);
lean_dec_ref_known(v___x_2336_, 1);
v_pos_2340_ = lean_ctor_get(v_parserState_2338_, 0);
v___x_2341_ = lean_nat_dec_le(v_pos_2340_, v_val_2339_);
lean_dec(v_val_2339_);
return v___x_2341_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0___boxed(lean_object* v_a_2342_, lean_object* v_old_2343_){
_start:
{
uint8_t v_res_2344_; lean_object* v_r_2345_; 
v_res_2344_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(v_a_2342_, v_old_2343_);
lean_dec_ref(v_old_2343_);
lean_dec_ref(v_a_2342_);
v_r_2345_ = lean_box(v_res_2344_);
return v_r_2345_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(lean_object* v_a_2346_, lean_object* v_old_2347_){
_start:
{
lean_object* v_toProcessingContext_2348_; lean_object* v_parserState_2349_; lean_object* v_elabSource_x3f_2350_; lean_object* v_inputString_2351_; lean_object* v_pos_2352_; uint8_t v___x_2353_; 
v_toProcessingContext_2348_ = lean_ctor_get(v_a_2346_, 0);
v_parserState_2349_ = lean_ctor_get(v_old_2347_, 2);
v_elabSource_x3f_2350_ = lean_ctor_get(v_old_2347_, 5);
v_inputString_2351_ = lean_ctor_get(v_toProcessingContext_2348_, 0);
v_pos_2352_ = lean_ctor_get(v_parserState_2349_, 0);
v___x_2353_ = l_Lean_Language_Lean_elabSourceMatches(v_elabSource_x3f_2350_, v_inputString_2351_, v_pos_2352_);
return v___x_2353_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1___boxed(lean_object* v_a_2354_, lean_object* v_old_2355_){
_start:
{
uint8_t v_res_2356_; lean_object* v_r_2357_; 
v_res_2356_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(v_a_2354_, v_old_2355_);
lean_dec_ref(v_old_2355_);
lean_dec_ref(v_a_2354_);
v_r_2357_ = lean_box(v_res_2356_);
return v_r_2357_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7_spec__9(lean_object* v_s_2358_){
_start:
{
lean_object* v___x_2360_; lean_object* v_putStr_2361_; lean_object* v___x_2362_; 
v___x_2360_ = lean_get_stderr();
v_putStr_2361_ = lean_ctor_get(v___x_2360_, 4);
lean_inc_ref(v_putStr_2361_);
lean_dec_ref(v___x_2360_);
v___x_2362_ = lean_apply_2(v_putStr_2361_, v_s_2358_, lean_box(0));
return v___x_2362_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7_spec__9___boxed(lean_object* v_s_2363_, lean_object* v_a_2364_){
_start:
{
lean_object* v_res_2365_; 
v_res_2365_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7_spec__9(v_s_2363_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7(lean_object* v_s_2366_){
_start:
{
uint32_t v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; 
v___x_2368_ = 10;
v___x_2369_ = lean_string_push(v_s_2366_, v___x_2368_);
v___x_2370_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7_spec__9(v___x_2369_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7___boxed(lean_object* v_s_2371_, lean_object* v_a_2372_){
_start:
{
lean_object* v_res_2373_; 
v_res_2373_ = l_IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7(v_s_2371_);
return v_res_2373_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7_spec__11(lean_object* v___x_2374_, lean_object* v___x_2375_, lean_object* v___x_2376_, uint8_t v_val_2377_, lean_object* v_as_2378_, size_t v_sz_2379_, size_t v_i_2380_, lean_object* v_b_2381_){
_start:
{
uint8_t v___x_2383_; 
v___x_2383_ = lean_usize_dec_lt(v_i_2380_, v_sz_2379_);
if (v___x_2383_ == 0)
{
lean_dec_ref(v___x_2376_);
lean_dec_ref(v___x_2374_);
return v_b_2381_;
}
else
{
lean_object* v_snd_2384_; lean_object* v___x_2386_; uint8_t v_isShared_2387_; uint8_t v_isSharedCheck_2402_; 
v_snd_2384_ = lean_ctor_get(v_b_2381_, 1);
v_isSharedCheck_2402_ = !lean_is_exclusive(v_b_2381_);
if (v_isSharedCheck_2402_ == 0)
{
lean_object* v_unused_2403_; 
v_unused_2403_ = lean_ctor_get(v_b_2381_, 0);
lean_dec(v_unused_2403_);
v___x_2386_ = v_b_2381_;
v_isShared_2387_ = v_isSharedCheck_2402_;
goto v_resetjp_2385_;
}
else
{
lean_inc(v_snd_2384_);
lean_dec(v_b_2381_);
v___x_2386_ = lean_box(0);
v_isShared_2387_ = v_isSharedCheck_2402_;
goto v_resetjp_2385_;
}
v_resetjp_2385_:
{
lean_object* v_a_2388_; lean_object* v_msg_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; uint8_t v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2397_; 
v_a_2388_ = lean_array_uget_borrowed(v_as_2378_, v_i_2380_);
v_msg_2389_ = lean_ctor_get(v_a_2388_, 1);
v___x_2390_ = lean_box(0);
lean_inc_ref(v___x_2374_);
v___x_2391_ = l_Lean_FileMap_toPosition(v___x_2374_, v___x_2375_);
v___x_2392_ = 0;
v___x_2393_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_2389_);
lean_inc_ref(v___x_2376_);
v___x_2394_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2394_, 0, v___x_2376_);
lean_ctor_set(v___x_2394_, 1, v___x_2391_);
lean_ctor_set(v___x_2394_, 2, v___x_2390_);
lean_ctor_set(v___x_2394_, 3, v___x_2393_);
lean_ctor_set(v___x_2394_, 4, v_msg_2389_);
lean_ctor_set_uint8(v___x_2394_, sizeof(void*)*5, v_val_2377_);
lean_ctor_set_uint8(v___x_2394_, sizeof(void*)*5 + 1, v___x_2392_);
lean_ctor_set_uint8(v___x_2394_, sizeof(void*)*5 + 2, v_val_2377_);
v___x_2395_ = l_Lean_MessageLog_add(v___x_2394_, v_snd_2384_);
if (v_isShared_2387_ == 0)
{
lean_ctor_set(v___x_2386_, 1, v___x_2395_);
lean_ctor_set(v___x_2386_, 0, v___x_2390_);
v___x_2397_ = v___x_2386_;
goto v_reusejp_2396_;
}
else
{
lean_object* v_reuseFailAlloc_2401_; 
v_reuseFailAlloc_2401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2401_, 0, v___x_2390_);
lean_ctor_set(v_reuseFailAlloc_2401_, 1, v___x_2395_);
v___x_2397_ = v_reuseFailAlloc_2401_;
goto v_reusejp_2396_;
}
v_reusejp_2396_:
{
size_t v___x_2398_; size_t v___x_2399_; 
v___x_2398_ = ((size_t)1ULL);
v___x_2399_ = lean_usize_add(v_i_2380_, v___x_2398_);
v_i_2380_ = v___x_2399_;
v_b_2381_ = v___x_2397_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7_spec__11___boxed(lean_object* v___x_2404_, lean_object* v___x_2405_, lean_object* v___x_2406_, lean_object* v_val_2407_, lean_object* v_as_2408_, lean_object* v_sz_2409_, lean_object* v_i_2410_, lean_object* v_b_2411_, lean_object* v___y_2412_){
_start:
{
uint8_t v_val_68569__boxed_2413_; size_t v_sz_boxed_2414_; size_t v_i_boxed_2415_; lean_object* v_res_2416_; 
v_val_68569__boxed_2413_ = lean_unbox(v_val_2407_);
v_sz_boxed_2414_ = lean_unbox_usize(v_sz_2409_);
lean_dec(v_sz_2409_);
v_i_boxed_2415_ = lean_unbox_usize(v_i_2410_);
lean_dec(v_i_2410_);
v_res_2416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7_spec__11(v___x_2404_, v___x_2405_, v___x_2406_, v_val_68569__boxed_2413_, v_as_2408_, v_sz_boxed_2414_, v_i_boxed_2415_, v_b_2411_);
lean_dec_ref(v_as_2408_);
lean_dec(v___x_2405_);
return v_res_2416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7(lean_object* v___x_2417_, lean_object* v___x_2418_, lean_object* v___x_2419_, uint8_t v_val_2420_, lean_object* v_as_2421_, size_t v_sz_2422_, size_t v_i_2423_, lean_object* v_b_2424_){
_start:
{
uint8_t v___x_2426_; 
v___x_2426_ = lean_usize_dec_lt(v_i_2423_, v_sz_2422_);
if (v___x_2426_ == 0)
{
lean_dec_ref(v___x_2419_);
lean_dec_ref(v___x_2417_);
return v_b_2424_;
}
else
{
lean_object* v_snd_2427_; lean_object* v___x_2429_; uint8_t v_isShared_2430_; uint8_t v_isSharedCheck_2445_; 
v_snd_2427_ = lean_ctor_get(v_b_2424_, 1);
v_isSharedCheck_2445_ = !lean_is_exclusive(v_b_2424_);
if (v_isSharedCheck_2445_ == 0)
{
lean_object* v_unused_2446_; 
v_unused_2446_ = lean_ctor_get(v_b_2424_, 0);
lean_dec(v_unused_2446_);
v___x_2429_ = v_b_2424_;
v_isShared_2430_ = v_isSharedCheck_2445_;
goto v_resetjp_2428_;
}
else
{
lean_inc(v_snd_2427_);
lean_dec(v_b_2424_);
v___x_2429_ = lean_box(0);
v_isShared_2430_ = v_isSharedCheck_2445_;
goto v_resetjp_2428_;
}
v_resetjp_2428_:
{
lean_object* v_a_2431_; lean_object* v_msg_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; uint8_t v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2440_; 
v_a_2431_ = lean_array_uget_borrowed(v_as_2421_, v_i_2423_);
v_msg_2432_ = lean_ctor_get(v_a_2431_, 1);
v___x_2433_ = lean_box(0);
lean_inc_ref(v___x_2417_);
v___x_2434_ = l_Lean_FileMap_toPosition(v___x_2417_, v___x_2418_);
v___x_2435_ = 0;
v___x_2436_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_2432_);
lean_inc_ref(v___x_2419_);
v___x_2437_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2437_, 0, v___x_2419_);
lean_ctor_set(v___x_2437_, 1, v___x_2434_);
lean_ctor_set(v___x_2437_, 2, v___x_2433_);
lean_ctor_set(v___x_2437_, 3, v___x_2436_);
lean_ctor_set(v___x_2437_, 4, v_msg_2432_);
lean_ctor_set_uint8(v___x_2437_, sizeof(void*)*5, v_val_2420_);
lean_ctor_set_uint8(v___x_2437_, sizeof(void*)*5 + 1, v___x_2435_);
lean_ctor_set_uint8(v___x_2437_, sizeof(void*)*5 + 2, v_val_2420_);
v___x_2438_ = l_Lean_MessageLog_add(v___x_2437_, v_snd_2427_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2438_);
lean_ctor_set(v___x_2429_, 0, v___x_2433_);
v___x_2440_ = v___x_2429_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v___x_2433_);
lean_ctor_set(v_reuseFailAlloc_2444_, 1, v___x_2438_);
v___x_2440_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
size_t v___x_2441_; size_t v___x_2442_; lean_object* v___x_2443_; 
v___x_2441_ = ((size_t)1ULL);
v___x_2442_ = lean_usize_add(v_i_2423_, v___x_2441_);
v___x_2443_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7_spec__11(v___x_2417_, v___x_2418_, v___x_2419_, v_val_2420_, v_as_2421_, v_sz_2422_, v___x_2442_, v___x_2440_);
return v___x_2443_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7___boxed(lean_object* v___x_2447_, lean_object* v___x_2448_, lean_object* v___x_2449_, lean_object* v_val_2450_, lean_object* v_as_2451_, lean_object* v_sz_2452_, lean_object* v_i_2453_, lean_object* v_b_2454_, lean_object* v___y_2455_){
_start:
{
uint8_t v_val_68621__boxed_2456_; size_t v_sz_boxed_2457_; size_t v_i_boxed_2458_; lean_object* v_res_2459_; 
v_val_68621__boxed_2456_ = lean_unbox(v_val_2450_);
v_sz_boxed_2457_ = lean_unbox_usize(v_sz_2452_);
lean_dec(v_sz_2452_);
v_i_boxed_2458_ = lean_unbox_usize(v_i_2453_);
lean_dec(v_i_2453_);
v_res_2459_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7(v___x_2447_, v___x_2448_, v___x_2449_, v_val_68621__boxed_2456_, v_as_2451_, v_sz_boxed_2457_, v_i_boxed_2458_, v_b_2454_);
lean_dec_ref(v_as_2451_);
lean_dec(v___x_2448_);
return v_res_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4(lean_object* v_init_2460_, lean_object* v___x_2461_, lean_object* v___x_2462_, lean_object* v___x_2463_, uint8_t v_val_2464_, lean_object* v_n_2465_, lean_object* v_b_2466_){
_start:
{
if (lean_obj_tag(v_n_2465_) == 0)
{
lean_object* v_cs_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; size_t v_sz_2471_; size_t v___x_2472_; lean_object* v___x_2473_; lean_object* v_fst_2474_; 
v_cs_2468_ = lean_ctor_get(v_n_2465_, 0);
v___x_2469_ = lean_box(0);
v___x_2470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2470_, 0, v___x_2469_);
lean_ctor_set(v___x_2470_, 1, v_b_2466_);
v_sz_2471_ = lean_array_size(v_cs_2468_);
v___x_2472_ = ((size_t)0ULL);
v___x_2473_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__6(v_init_2460_, v___x_2461_, v___x_2462_, v___x_2463_, v_val_2464_, v_cs_2468_, v_sz_2471_, v___x_2472_, v___x_2470_);
v_fst_2474_ = lean_ctor_get(v___x_2473_, 0);
if (lean_obj_tag(v_fst_2474_) == 0)
{
lean_object* v_snd_2475_; lean_object* v___x_2476_; 
v_snd_2475_ = lean_ctor_get(v___x_2473_, 1);
lean_inc(v_snd_2475_);
lean_dec_ref(v___x_2473_);
v___x_2476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2476_, 0, v_snd_2475_);
return v___x_2476_;
}
else
{
lean_object* v_val_2477_; 
lean_inc_ref(v_fst_2474_);
lean_dec_ref(v___x_2473_);
v_val_2477_ = lean_ctor_get(v_fst_2474_, 0);
lean_inc(v_val_2477_);
lean_dec_ref_known(v_fst_2474_, 1);
return v_val_2477_;
}
}
else
{
lean_object* v_vs_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; size_t v_sz_2481_; size_t v___x_2482_; lean_object* v___x_2483_; lean_object* v_fst_2484_; 
v_vs_2478_ = lean_ctor_get(v_n_2465_, 0);
v___x_2479_ = lean_box(0);
v___x_2480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2480_, 0, v___x_2479_);
lean_ctor_set(v___x_2480_, 1, v_b_2466_);
v_sz_2481_ = lean_array_size(v_vs_2478_);
v___x_2482_ = ((size_t)0ULL);
v___x_2483_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__7(v___x_2461_, v___x_2462_, v___x_2463_, v_val_2464_, v_vs_2478_, v_sz_2481_, v___x_2482_, v___x_2480_);
v_fst_2484_ = lean_ctor_get(v___x_2483_, 0);
if (lean_obj_tag(v_fst_2484_) == 0)
{
lean_object* v_snd_2485_; lean_object* v___x_2486_; 
v_snd_2485_ = lean_ctor_get(v___x_2483_, 1);
lean_inc(v_snd_2485_);
lean_dec_ref(v___x_2483_);
v___x_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2486_, 0, v_snd_2485_);
return v___x_2486_;
}
else
{
lean_object* v_val_2487_; 
lean_inc_ref(v_fst_2484_);
lean_dec_ref(v___x_2483_);
v_val_2487_ = lean_ctor_get(v_fst_2484_, 0);
lean_inc(v_val_2487_);
lean_dec_ref_known(v_fst_2484_, 1);
return v_val_2487_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__6(lean_object* v_init_2488_, lean_object* v___x_2489_, lean_object* v___x_2490_, lean_object* v___x_2491_, uint8_t v_val_2492_, lean_object* v_as_2493_, size_t v_sz_2494_, size_t v_i_2495_, lean_object* v_b_2496_){
_start:
{
uint8_t v___x_2498_; 
v___x_2498_ = lean_usize_dec_lt(v_i_2495_, v_sz_2494_);
if (v___x_2498_ == 0)
{
lean_dec_ref(v___x_2491_);
lean_dec_ref(v___x_2489_);
return v_b_2496_;
}
else
{
lean_object* v_snd_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2517_; 
v_snd_2499_ = lean_ctor_get(v_b_2496_, 1);
v_isSharedCheck_2517_ = !lean_is_exclusive(v_b_2496_);
if (v_isSharedCheck_2517_ == 0)
{
lean_object* v_unused_2518_; 
v_unused_2518_ = lean_ctor_get(v_b_2496_, 0);
lean_dec(v_unused_2518_);
v___x_2501_ = v_b_2496_;
v_isShared_2502_ = v_isSharedCheck_2517_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_snd_2499_);
lean_dec(v_b_2496_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2517_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
lean_object* v___x_2503_; lean_object* v_a_2504_; lean_object* v___x_2505_; 
v___x_2503_ = lean_box(0);
v_a_2504_ = lean_array_uget_borrowed(v_as_2493_, v_i_2495_);
lean_inc(v_snd_2499_);
lean_inc_ref(v___x_2491_);
lean_inc_ref(v___x_2489_);
v___x_2505_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4(v_init_2488_, v___x_2489_, v___x_2490_, v___x_2491_, v_val_2492_, v_a_2504_, v_snd_2499_);
if (lean_obj_tag(v___x_2505_) == 0)
{
lean_object* v___x_2506_; lean_object* v___x_2508_; 
lean_dec_ref(v___x_2491_);
lean_dec_ref(v___x_2489_);
v___x_2506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2506_, 0, v___x_2505_);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 0, v___x_2506_);
v___x_2508_ = v___x_2501_;
goto v_reusejp_2507_;
}
else
{
lean_object* v_reuseFailAlloc_2509_; 
v_reuseFailAlloc_2509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2509_, 0, v___x_2506_);
lean_ctor_set(v_reuseFailAlloc_2509_, 1, v_snd_2499_);
v___x_2508_ = v_reuseFailAlloc_2509_;
goto v_reusejp_2507_;
}
v_reusejp_2507_:
{
return v___x_2508_;
}
}
else
{
lean_object* v_a_2510_; lean_object* v___x_2512_; 
lean_dec(v_snd_2499_);
v_a_2510_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2510_);
lean_dec_ref_known(v___x_2505_, 1);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 1, v_a_2510_);
lean_ctor_set(v___x_2501_, 0, v___x_2503_);
v___x_2512_ = v___x_2501_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2516_; 
v_reuseFailAlloc_2516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2516_, 0, v___x_2503_);
lean_ctor_set(v_reuseFailAlloc_2516_, 1, v_a_2510_);
v___x_2512_ = v_reuseFailAlloc_2516_;
goto v_reusejp_2511_;
}
v_reusejp_2511_:
{
size_t v___x_2513_; size_t v___x_2514_; 
v___x_2513_ = ((size_t)1ULL);
v___x_2514_ = lean_usize_add(v_i_2495_, v___x_2513_);
v_i_2495_ = v___x_2514_;
v_b_2496_ = v___x_2512_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__6___boxed(lean_object* v_init_2519_, lean_object* v___x_2520_, lean_object* v___x_2521_, lean_object* v___x_2522_, lean_object* v_val_2523_, lean_object* v_as_2524_, lean_object* v_sz_2525_, lean_object* v_i_2526_, lean_object* v_b_2527_, lean_object* v___y_2528_){
_start:
{
uint8_t v_val_68672__boxed_2529_; size_t v_sz_boxed_2530_; size_t v_i_boxed_2531_; lean_object* v_res_2532_; 
v_val_68672__boxed_2529_ = lean_unbox(v_val_2523_);
v_sz_boxed_2530_ = lean_unbox_usize(v_sz_2525_);
lean_dec(v_sz_2525_);
v_i_boxed_2531_ = lean_unbox_usize(v_i_2526_);
lean_dec(v_i_2526_);
v_res_2532_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4_spec__6(v_init_2519_, v___x_2520_, v___x_2521_, v___x_2522_, v_val_68672__boxed_2529_, v_as_2524_, v_sz_boxed_2530_, v_i_boxed_2531_, v_b_2527_);
lean_dec_ref(v_as_2524_);
lean_dec(v___x_2521_);
lean_dec_ref(v_init_2519_);
return v_res_2532_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4___boxed(lean_object* v_init_2533_, lean_object* v___x_2534_, lean_object* v___x_2535_, lean_object* v___x_2536_, lean_object* v_val_2537_, lean_object* v_n_2538_, lean_object* v_b_2539_, lean_object* v___y_2540_){
_start:
{
uint8_t v_val_68688__boxed_2541_; lean_object* v_res_2542_; 
v_val_68688__boxed_2541_ = lean_unbox(v_val_2537_);
v_res_2542_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4(v_init_2533_, v___x_2534_, v___x_2535_, v___x_2536_, v_val_68688__boxed_2541_, v_n_2538_, v_b_2539_);
lean_dec_ref(v_n_2538_);
lean_dec(v___x_2535_);
lean_dec_ref(v_init_2533_);
return v_res_2542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5_spec__9(lean_object* v___x_2543_, lean_object* v___x_2544_, lean_object* v___x_2545_, uint8_t v_val_2546_, lean_object* v_as_2547_, size_t v_sz_2548_, size_t v_i_2549_, lean_object* v_b_2550_){
_start:
{
uint8_t v___x_2552_; 
v___x_2552_ = lean_usize_dec_lt(v_i_2549_, v_sz_2548_);
if (v___x_2552_ == 0)
{
lean_dec_ref(v___x_2545_);
lean_dec_ref(v___x_2543_);
return v_b_2550_;
}
else
{
lean_object* v_snd_2553_; lean_object* v___x_2555_; uint8_t v_isShared_2556_; uint8_t v_isSharedCheck_2571_; 
v_snd_2553_ = lean_ctor_get(v_b_2550_, 1);
v_isSharedCheck_2571_ = !lean_is_exclusive(v_b_2550_);
if (v_isSharedCheck_2571_ == 0)
{
lean_object* v_unused_2572_; 
v_unused_2572_ = lean_ctor_get(v_b_2550_, 0);
lean_dec(v_unused_2572_);
v___x_2555_ = v_b_2550_;
v_isShared_2556_ = v_isSharedCheck_2571_;
goto v_resetjp_2554_;
}
else
{
lean_inc(v_snd_2553_);
lean_dec(v_b_2550_);
v___x_2555_ = lean_box(0);
v_isShared_2556_ = v_isSharedCheck_2571_;
goto v_resetjp_2554_;
}
v_resetjp_2554_:
{
lean_object* v_a_2557_; lean_object* v_msg_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; uint8_t v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2566_; 
v_a_2557_ = lean_array_uget_borrowed(v_as_2547_, v_i_2549_);
v_msg_2558_ = lean_ctor_get(v_a_2557_, 1);
v___x_2559_ = lean_box(0);
lean_inc_ref(v___x_2543_);
v___x_2560_ = l_Lean_FileMap_toPosition(v___x_2543_, v___x_2544_);
v___x_2561_ = 0;
v___x_2562_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_2558_);
lean_inc_ref(v___x_2545_);
v___x_2563_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2563_, 0, v___x_2545_);
lean_ctor_set(v___x_2563_, 1, v___x_2560_);
lean_ctor_set(v___x_2563_, 2, v___x_2559_);
lean_ctor_set(v___x_2563_, 3, v___x_2562_);
lean_ctor_set(v___x_2563_, 4, v_msg_2558_);
lean_ctor_set_uint8(v___x_2563_, sizeof(void*)*5, v_val_2546_);
lean_ctor_set_uint8(v___x_2563_, sizeof(void*)*5 + 1, v___x_2561_);
lean_ctor_set_uint8(v___x_2563_, sizeof(void*)*5 + 2, v_val_2546_);
v___x_2564_ = l_Lean_MessageLog_add(v___x_2563_, v_snd_2553_);
if (v_isShared_2556_ == 0)
{
lean_ctor_set(v___x_2555_, 1, v___x_2564_);
lean_ctor_set(v___x_2555_, 0, v___x_2559_);
v___x_2566_ = v___x_2555_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2570_; 
v_reuseFailAlloc_2570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2570_, 0, v___x_2559_);
lean_ctor_set(v_reuseFailAlloc_2570_, 1, v___x_2564_);
v___x_2566_ = v_reuseFailAlloc_2570_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
size_t v___x_2567_; size_t v___x_2568_; 
v___x_2567_ = ((size_t)1ULL);
v___x_2568_ = lean_usize_add(v_i_2549_, v___x_2567_);
v_i_2549_ = v___x_2568_;
v_b_2550_ = v___x_2566_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5_spec__9___boxed(lean_object* v___x_2573_, lean_object* v___x_2574_, lean_object* v___x_2575_, lean_object* v_val_2576_, lean_object* v_as_2577_, lean_object* v_sz_2578_, lean_object* v_i_2579_, lean_object* v_b_2580_, lean_object* v___y_2581_){
_start:
{
uint8_t v_val_68770__boxed_2582_; size_t v_sz_boxed_2583_; size_t v_i_boxed_2584_; lean_object* v_res_2585_; 
v_val_68770__boxed_2582_ = lean_unbox(v_val_2576_);
v_sz_boxed_2583_ = lean_unbox_usize(v_sz_2578_);
lean_dec(v_sz_2578_);
v_i_boxed_2584_ = lean_unbox_usize(v_i_2579_);
lean_dec(v_i_2579_);
v_res_2585_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5_spec__9(v___x_2573_, v___x_2574_, v___x_2575_, v_val_68770__boxed_2582_, v_as_2577_, v_sz_boxed_2583_, v_i_boxed_2584_, v_b_2580_);
lean_dec_ref(v_as_2577_);
lean_dec(v___x_2574_);
return v_res_2585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5(lean_object* v___x_2586_, lean_object* v___x_2587_, lean_object* v___x_2588_, uint8_t v_val_2589_, lean_object* v_as_2590_, size_t v_sz_2591_, size_t v_i_2592_, lean_object* v_b_2593_){
_start:
{
uint8_t v___x_2595_; 
v___x_2595_ = lean_usize_dec_lt(v_i_2592_, v_sz_2591_);
if (v___x_2595_ == 0)
{
lean_dec_ref(v___x_2588_);
lean_dec_ref(v___x_2586_);
return v_b_2593_;
}
else
{
lean_object* v_snd_2596_; lean_object* v___x_2598_; uint8_t v_isShared_2599_; uint8_t v_isSharedCheck_2614_; 
v_snd_2596_ = lean_ctor_get(v_b_2593_, 1);
v_isSharedCheck_2614_ = !lean_is_exclusive(v_b_2593_);
if (v_isSharedCheck_2614_ == 0)
{
lean_object* v_unused_2615_; 
v_unused_2615_ = lean_ctor_get(v_b_2593_, 0);
lean_dec(v_unused_2615_);
v___x_2598_ = v_b_2593_;
v_isShared_2599_ = v_isSharedCheck_2614_;
goto v_resetjp_2597_;
}
else
{
lean_inc(v_snd_2596_);
lean_dec(v_b_2593_);
v___x_2598_ = lean_box(0);
v_isShared_2599_ = v_isSharedCheck_2614_;
goto v_resetjp_2597_;
}
v_resetjp_2597_:
{
lean_object* v_a_2600_; lean_object* v_msg_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; uint8_t v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2609_; 
v_a_2600_ = lean_array_uget_borrowed(v_as_2590_, v_i_2592_);
v_msg_2601_ = lean_ctor_get(v_a_2600_, 1);
v___x_2602_ = lean_box(0);
lean_inc_ref(v___x_2586_);
v___x_2603_ = l_Lean_FileMap_toPosition(v___x_2586_, v___x_2587_);
v___x_2604_ = 0;
v___x_2605_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
lean_inc_ref(v_msg_2601_);
lean_inc_ref(v___x_2588_);
v___x_2606_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2606_, 0, v___x_2588_);
lean_ctor_set(v___x_2606_, 1, v___x_2603_);
lean_ctor_set(v___x_2606_, 2, v___x_2602_);
lean_ctor_set(v___x_2606_, 3, v___x_2605_);
lean_ctor_set(v___x_2606_, 4, v_msg_2601_);
lean_ctor_set_uint8(v___x_2606_, sizeof(void*)*5, v_val_2589_);
lean_ctor_set_uint8(v___x_2606_, sizeof(void*)*5 + 1, v___x_2604_);
lean_ctor_set_uint8(v___x_2606_, sizeof(void*)*5 + 2, v_val_2589_);
v___x_2607_ = l_Lean_MessageLog_add(v___x_2606_, v_snd_2596_);
if (v_isShared_2599_ == 0)
{
lean_ctor_set(v___x_2598_, 1, v___x_2607_);
lean_ctor_set(v___x_2598_, 0, v___x_2602_);
v___x_2609_ = v___x_2598_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v___x_2602_);
lean_ctor_set(v_reuseFailAlloc_2613_, 1, v___x_2607_);
v___x_2609_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
size_t v___x_2610_; size_t v___x_2611_; lean_object* v___x_2612_; 
v___x_2610_ = ((size_t)1ULL);
v___x_2611_ = lean_usize_add(v_i_2592_, v___x_2610_);
v___x_2612_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5_spec__9(v___x_2586_, v___x_2587_, v___x_2588_, v_val_2589_, v_as_2590_, v_sz_2591_, v___x_2611_, v___x_2609_);
return v___x_2612_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5___boxed(lean_object* v___x_2616_, lean_object* v___x_2617_, lean_object* v___x_2618_, lean_object* v_val_2619_, lean_object* v_as_2620_, lean_object* v_sz_2621_, lean_object* v_i_2622_, lean_object* v_b_2623_, lean_object* v___y_2624_){
_start:
{
uint8_t v_val_68822__boxed_2625_; size_t v_sz_boxed_2626_; size_t v_i_boxed_2627_; lean_object* v_res_2628_; 
v_val_68822__boxed_2625_ = lean_unbox(v_val_2619_);
v_sz_boxed_2626_ = lean_unbox_usize(v_sz_2621_);
lean_dec(v_sz_2621_);
v_i_boxed_2627_ = lean_unbox_usize(v_i_2622_);
lean_dec(v_i_2622_);
v_res_2628_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5(v___x_2616_, v___x_2617_, v___x_2618_, v_val_68822__boxed_2625_, v_as_2620_, v_sz_boxed_2626_, v_i_boxed_2627_, v_b_2623_);
lean_dec_ref(v_as_2620_);
lean_dec(v___x_2617_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4(lean_object* v___x_2629_, lean_object* v___x_2630_, lean_object* v___x_2631_, uint8_t v_val_2632_, lean_object* v_t_2633_, lean_object* v_init_2634_){
_start:
{
lean_object* v_root_2636_; lean_object* v_tail_2637_; lean_object* v___x_2638_; 
v_root_2636_ = lean_ctor_get(v_t_2633_, 0);
v_tail_2637_ = lean_ctor_get(v_t_2633_, 1);
lean_inc_ref(v___x_2631_);
lean_inc_ref(v___x_2629_);
lean_inc_ref(v_init_2634_);
v___x_2638_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__4(v_init_2634_, v___x_2629_, v___x_2630_, v___x_2631_, v_val_2632_, v_root_2636_, v_init_2634_);
lean_dec_ref(v_init_2634_);
if (lean_obj_tag(v___x_2638_) == 0)
{
lean_object* v_a_2639_; 
lean_dec_ref(v___x_2631_);
lean_dec_ref(v___x_2629_);
v_a_2639_ = lean_ctor_get(v___x_2638_, 0);
lean_inc(v_a_2639_);
lean_dec_ref_known(v___x_2638_, 1);
return v_a_2639_;
}
else
{
lean_object* v_a_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; size_t v_sz_2643_; size_t v___x_2644_; lean_object* v___x_2645_; lean_object* v_fst_2646_; 
v_a_2640_ = lean_ctor_get(v___x_2638_, 0);
lean_inc(v_a_2640_);
lean_dec_ref_known(v___x_2638_, 1);
v___x_2641_ = lean_box(0);
v___x_2642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2642_, 0, v___x_2641_);
lean_ctor_set(v___x_2642_, 1, v_a_2640_);
v_sz_2643_ = lean_array_size(v_tail_2637_);
v___x_2644_ = ((size_t)0ULL);
v___x_2645_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4_spec__5(v___x_2629_, v___x_2630_, v___x_2631_, v_val_2632_, v_tail_2637_, v_sz_2643_, v___x_2644_, v___x_2642_);
v_fst_2646_ = lean_ctor_get(v___x_2645_, 0);
if (lean_obj_tag(v_fst_2646_) == 0)
{
lean_object* v_snd_2647_; 
v_snd_2647_ = lean_ctor_get(v___x_2645_, 1);
lean_inc(v_snd_2647_);
lean_dec_ref(v___x_2645_);
return v_snd_2647_;
}
else
{
lean_object* v_val_2648_; 
lean_inc_ref(v_fst_2646_);
lean_dec_ref(v___x_2645_);
v_val_2648_ = lean_ctor_get(v_fst_2646_, 0);
lean_inc(v_val_2648_);
lean_dec_ref_known(v_fst_2646_, 1);
return v_val_2648_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4___boxed(lean_object* v___x_2649_, lean_object* v___x_2650_, lean_object* v___x_2651_, lean_object* v_val_2652_, lean_object* v_t_2653_, lean_object* v_init_2654_, lean_object* v___y_2655_){
_start:
{
uint8_t v_val_68873__boxed_2656_; lean_object* v_res_2657_; 
v_val_68873__boxed_2656_ = lean_unbox(v_val_2652_);
v_res_2657_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4(v___x_2649_, v___x_2650_, v___x_2651_, v_val_68873__boxed_2656_, v_t_2653_, v_init_2654_);
lean_dec_ref(v_t_2653_);
lean_dec(v___x_2650_);
return v_res_2657_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0(void){
_start:
{
lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v___x_2658_ = lean_unsigned_to_nat(1u);
v___x_2659_ = l_Lean_firstFrontendMacroScope;
v___x_2660_ = lean_nat_add(v___x_2659_, v___x_2658_);
return v___x_2660_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4(void){
_start:
{
lean_object* v___x_2667_; lean_object* v___x_2668_; 
v___x_2667_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__0);
v___x_2668_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2668_, 0, v___x_2667_);
return v___x_2668_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__5(void){
_start:
{
lean_object* v___x_2669_; lean_object* v___x_2670_; 
v___x_2669_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4);
v___x_2670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2670_, 0, v___x_2669_);
lean_ctor_set(v___x_2670_, 1, v___x_2669_);
return v___x_2670_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4(lean_object* v_a_2671_, lean_object* v_opts_2672_, lean_object* v___x_2673_, lean_object* v___x_2674_, lean_object* v___x_2675_, size_t v___x_2676_, uint8_t v___x_2677_, lean_object* v_env_2678_, lean_object* v___x_2679_, lean_object* v___x_2680_, lean_object* v_pos_2681_, uint8_t v_val_2682_, lean_object* v___x_2683_, lean_object* v___x_2684_, lean_object* v___x_2685_, lean_object* v___x_2686_, lean_object* v___x_2687_, uint8_t v___x_2688_, lean_object* v_x_2689_){
_start:
{
lean_object* v_toProcessingContext_2691_; lean_object* v_fileName_2692_; lean_object* v_fileMap_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; uint16_t v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v_fileName_2717_; lean_object* v_fileMap_2718_; lean_object* v_currNamespace_2719_; lean_object* v_openDecls_2720_; lean_object* v_initHeartbeats_2721_; lean_object* v_maxHeartbeats_2722_; lean_object* v_quotContext_2723_; lean_object* v_currMacroScope_2724_; lean_object* v_cancelTk_x3f_2725_; lean_object* v_inheritedTraceOptions_2726_; lean_object* v_currRecDepth_2727_; lean_object* v_ref_2728_; uint8_t v_suppressElabErrors_2729_; uint8_t v_isRecordingDeps_2730_; lean_object* v___x_2747_; lean_object* v___x_2748_; uint8_t v___y_2750_; lean_object* v_env_2771_; uint8_t v___x_2772_; uint16_t v___x_2773_; uint16_t v___x_2774_; uint16_t v___x_2775_; uint8_t v___x_2776_; 
v_toProcessingContext_2691_ = lean_ctor_get(v_a_2671_, 0);
v_fileName_2692_ = lean_ctor_get(v_toProcessingContext_2691_, 1);
v_fileMap_2693_ = lean_ctor_get(v_toProcessingContext_2691_, 2);
v___x_2694_ = lean_box(0);
v___x_2695_ = l_Lean_Core_getMaxHeartbeats(v_opts_2672_);
v___x_2696_ = l_Lean_firstFrontendMacroScope;
v___x_2697_ = lean_box(0);
v___x_2698_ = l_Lean_OptionFlags_ofOptions(v_opts_2672_);
v___x_2699_ = lean_unsigned_to_nat(1u);
v___x_2700_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0);
v___x_2701_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__3));
lean_inc(v___x_2673_);
v___x_2702_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2702_, 0, v___x_2673_);
lean_ctor_set(v___x_2702_, 1, v___x_2699_);
lean_ctor_set(v___x_2702_, 2, v___x_2694_);
v___x_2703_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__4);
v___x_2704_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__5, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__5_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__5);
v___x_2705_ = lean_mk_empty_array_with_capacity(v___x_2674_);
v___x_2706_ = l_Lean_Options_empty;
lean_inc_n(v___x_2674_, 5);
lean_inc_ref_n(v___x_2705_, 3);
v___x_2707_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2707_, 0, v___x_2705_);
lean_ctor_set(v___x_2707_, 1, v___x_2706_);
lean_ctor_set(v___x_2707_, 2, v___x_2705_);
lean_ctor_set(v___x_2707_, 3, v___x_2674_);
lean_ctor_set(v___x_2707_, 4, v___x_2674_);
lean_ctor_set(v___x_2707_, 5, v___x_2674_);
v___x_2708_ = lean_mk_empty_array_with_capacity(v___x_2675_);
lean_inc_ref(v___x_2708_);
v___x_2709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2709_, 0, v___x_2708_);
v___x_2710_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2710_, 0, v___x_2709_);
lean_ctor_set(v___x_2710_, 1, v___x_2708_);
lean_ctor_set(v___x_2710_, 2, v___x_2674_);
lean_ctor_set(v___x_2710_, 3, v___x_2674_);
lean_ctor_set_usize(v___x_2710_, 4, v___x_2676_);
v___x_2711_ = l_Lean_NameSet_empty;
lean_inc_ref_n(v___x_2710_, 2);
v___x_2712_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2712_, 0, v___x_2710_);
lean_ctor_set(v___x_2712_, 1, v___x_2710_);
lean_ctor_set(v___x_2712_, 2, v___x_2711_);
v___x_2713_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2713_, 0, v___x_2703_);
lean_ctor_set(v___x_2713_, 1, v___x_2703_);
lean_ctor_set(v___x_2713_, 2, v___x_2710_);
lean_ctor_set_uint8(v___x_2713_, sizeof(void*)*3, v___x_2677_);
lean_inc_ref(v___x_2679_);
v___x_2714_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2714_, 0, v_env_2678_);
lean_ctor_set(v___x_2714_, 1, v___x_2700_);
lean_ctor_set(v___x_2714_, 2, v___x_2701_);
lean_ctor_set(v___x_2714_, 3, v___x_2702_);
lean_ctor_set(v___x_2714_, 4, v___x_2679_);
lean_ctor_set(v___x_2714_, 5, v___x_2704_);
lean_ctor_set(v___x_2714_, 6, v___x_2707_);
lean_ctor_set(v___x_2714_, 7, v___x_2712_);
lean_ctor_set(v___x_2714_, 8, v___x_2713_);
lean_ctor_set(v___x_2714_, 9, v___x_2705_);
v___x_2715_ = lean_st_mk_ref(v___x_2714_);
v___x_2747_ = lean_st_ref_get(v___x_2686_);
v___x_2748_ = lean_st_ref_get(v___x_2715_);
v_env_2771_ = lean_ctor_get(v___x_2748_, 0);
lean_inc_ref(v_env_2771_);
lean_dec(v___x_2748_);
v___x_2772_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_2771_);
lean_dec_ref(v_env_2771_);
v___x_2773_ = 512;
v___x_2774_ = lean_uint16_land(v___x_2698_, v___x_2773_);
v___x_2775_ = 0;
v___x_2776_ = lean_uint16_dec_eq(v___x_2774_, v___x_2775_);
if (v___x_2776_ == 0)
{
if (v___x_2772_ == 0)
{
v___y_2750_ = v___x_2688_;
goto v___jp_2749_;
}
else
{
lean_inc(v___x_2674_);
lean_inc(v___x_2673_);
lean_inc_ref(v_fileMap_2693_);
lean_inc_ref(v_fileName_2692_);
v_fileName_2717_ = v_fileName_2692_;
v_fileMap_2718_ = v_fileMap_2693_;
v_currNamespace_2719_ = v___x_2673_;
v_openDecls_2720_ = v___x_2694_;
v_initHeartbeats_2721_ = v___x_2674_;
v_maxHeartbeats_2722_ = v___x_2695_;
v_quotContext_2723_ = v___x_2673_;
v_currMacroScope_2724_ = v___x_2696_;
v_cancelTk_x3f_2725_ = v___x_2687_;
v_inheritedTraceOptions_2726_ = v___x_2747_;
v_currRecDepth_2727_ = v___x_2674_;
v_ref_2728_ = v___x_2697_;
v_suppressElabErrors_2729_ = v_val_2682_;
v_isRecordingDeps_2730_ = v_val_2682_;
goto v___jp_2716_;
}
}
else
{
if (v___x_2772_ == 0)
{
lean_inc(v___x_2674_);
lean_inc(v___x_2673_);
lean_inc_ref(v_fileMap_2693_);
lean_inc_ref(v_fileName_2692_);
v_fileName_2717_ = v_fileName_2692_;
v_fileMap_2718_ = v_fileMap_2693_;
v_currNamespace_2719_ = v___x_2673_;
v_openDecls_2720_ = v___x_2694_;
v_initHeartbeats_2721_ = v___x_2674_;
v_maxHeartbeats_2722_ = v___x_2695_;
v_quotContext_2723_ = v___x_2673_;
v_currMacroScope_2724_ = v___x_2696_;
v_cancelTk_x3f_2725_ = v___x_2687_;
v_inheritedTraceOptions_2726_ = v___x_2747_;
v_currRecDepth_2727_ = v___x_2674_;
v_ref_2728_ = v___x_2697_;
v_suppressElabErrors_2729_ = v_val_2682_;
v_isRecordingDeps_2730_ = v_val_2682_;
goto v___jp_2716_;
}
else
{
v___y_2750_ = v_val_2682_;
goto v___jp_2749_;
}
}
v___jp_2716_:
{
lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; 
v___x_2731_ = l_Lean_maxRecDepth;
v___x_2732_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__3(v_opts_2672_, v___x_2731_);
lean_inc(v_currMacroScope_2724_);
lean_inc(v_openDecls_2720_);
v___x_2733_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2733_, 0, v_fileName_2717_);
lean_ctor_set(v___x_2733_, 1, v_fileMap_2718_);
lean_ctor_set(v___x_2733_, 2, v_opts_2672_);
lean_ctor_set(v___x_2733_, 3, v___x_2732_);
lean_ctor_set(v___x_2733_, 4, v_currNamespace_2719_);
lean_ctor_set(v___x_2733_, 5, v_openDecls_2720_);
lean_ctor_set(v___x_2733_, 6, v_initHeartbeats_2721_);
lean_ctor_set(v___x_2733_, 7, v_maxHeartbeats_2722_);
lean_ctor_set(v___x_2733_, 8, v_quotContext_2723_);
lean_ctor_set(v___x_2733_, 9, v_currMacroScope_2724_);
lean_ctor_set(v___x_2733_, 10, v_cancelTk_x3f_2725_);
lean_ctor_set(v___x_2733_, 11, v_inheritedTraceOptions_2726_);
lean_inc(v_ref_2728_);
v___x_2734_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_2734_, 0, v___x_2733_);
lean_ctor_set(v___x_2734_, 1, v_currRecDepth_2727_);
lean_ctor_set(v___x_2734_, 2, v_ref_2728_);
lean_ctor_set_uint16(v___x_2734_, sizeof(void*)*3, v___x_2698_);
lean_ctor_set_uint8(v___x_2734_, sizeof(void*)*3 + 2, v_suppressElabErrors_2729_);
lean_ctor_set_uint8(v___x_2734_, sizeof(void*)*3 + 3, v_isRecordingDeps_2730_);
v___x_2735_ = l_Lean_Language_SnapshotTree_trace(v___x_2680_, v___x_2734_, v___x_2715_);
lean_dec_ref_known(v___x_2734_, 3);
if (lean_obj_tag(v___x_2735_) == 0)
{
lean_object* v___x_2736_; lean_object* v_traceState_2737_; lean_object* v_traces_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; 
lean_dec_ref_known(v___x_2735_, 1);
lean_dec_ref(v___x_2685_);
v___x_2736_ = lean_st_ref_get(v___x_2715_);
lean_dec(v___x_2715_);
v_traceState_2737_ = lean_ctor_get(v___x_2736_, 4);
lean_inc_ref(v_traceState_2737_);
lean_dec(v___x_2736_);
v_traces_2738_ = lean_ctor_get(v_traceState_2737_, 0);
lean_inc_ref(v_traces_2738_);
lean_dec_ref(v_traceState_2737_);
v___x_2739_ = l_Lean_MessageLog_empty;
lean_inc_ref(v_fileName_2692_);
lean_inc_ref(v_fileMap_2693_);
v___x_2740_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__4(v_fileMap_2693_, v_pos_2681_, v_fileName_2692_, v_val_2682_, v_traces_2738_, v___x_2739_);
lean_dec_ref(v_traces_2738_);
v___x_2741_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v___x_2740_);
v___x_2742_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2742_, 0, v___x_2683_);
lean_ctor_set(v___x_2742_, 1, v___x_2741_);
lean_ctor_set(v___x_2742_, 2, v___x_2684_);
lean_ctor_set(v___x_2742_, 3, v___x_2679_);
lean_ctor_set_uint8(v___x_2742_, sizeof(void*)*4, v_val_2682_);
v___x_2743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2743_, 0, v___x_2742_);
lean_ctor_set(v___x_2743_, 1, v___x_2705_);
v___x_2744_ = lean_task_pure(v___x_2743_);
return v___x_2744_;
}
else
{
lean_object* v___x_2745_; lean_object* v___x_2746_; 
lean_dec_ref_known(v___x_2735_, 1);
lean_dec(v___x_2715_);
lean_dec(v___x_2684_);
lean_dec_ref(v___x_2683_);
lean_dec_ref(v___x_2679_);
v___x_2745_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2685_);
lean_ctor_set(v___x_2745_, 1, v___x_2705_);
v___x_2746_ = lean_task_pure(v___x_2745_);
return v___x_2746_;
}
}
v___jp_2749_:
{
lean_object* v___x_2751_; lean_object* v_env_2752_; lean_object* v_nextMacroScope_2753_; lean_object* v_ngen_2754_; lean_object* v_auxDeclNGen_2755_; lean_object* v_traceState_2756_; lean_object* v_recordedDeps_2757_; lean_object* v_messages_2758_; lean_object* v_infoState_2759_; lean_object* v_snapshotTasks_2760_; lean_object* v___x_2762_; uint8_t v_isShared_2763_; uint8_t v_isSharedCheck_2769_; 
v___x_2751_ = lean_st_ref_take(v___x_2715_);
v_env_2752_ = lean_ctor_get(v___x_2751_, 0);
v_nextMacroScope_2753_ = lean_ctor_get(v___x_2751_, 1);
v_ngen_2754_ = lean_ctor_get(v___x_2751_, 2);
v_auxDeclNGen_2755_ = lean_ctor_get(v___x_2751_, 3);
v_traceState_2756_ = lean_ctor_get(v___x_2751_, 4);
v_recordedDeps_2757_ = lean_ctor_get(v___x_2751_, 6);
v_messages_2758_ = lean_ctor_get(v___x_2751_, 7);
v_infoState_2759_ = lean_ctor_get(v___x_2751_, 8);
v_snapshotTasks_2760_ = lean_ctor_get(v___x_2751_, 9);
v_isSharedCheck_2769_ = !lean_is_exclusive(v___x_2751_);
if (v_isSharedCheck_2769_ == 0)
{
lean_object* v_unused_2770_; 
v_unused_2770_ = lean_ctor_get(v___x_2751_, 5);
lean_dec(v_unused_2770_);
v___x_2762_ = v___x_2751_;
v_isShared_2763_ = v_isSharedCheck_2769_;
goto v_resetjp_2761_;
}
else
{
lean_inc(v_snapshotTasks_2760_);
lean_inc(v_infoState_2759_);
lean_inc(v_messages_2758_);
lean_inc(v_recordedDeps_2757_);
lean_inc(v_traceState_2756_);
lean_inc(v_auxDeclNGen_2755_);
lean_inc(v_ngen_2754_);
lean_inc(v_nextMacroScope_2753_);
lean_inc(v_env_2752_);
lean_dec(v___x_2751_);
v___x_2762_ = lean_box(0);
v_isShared_2763_ = v_isSharedCheck_2769_;
goto v_resetjp_2761_;
}
v_resetjp_2761_:
{
lean_object* v___x_2764_; lean_object* v___x_2766_; 
v___x_2764_ = l_Lean_Kernel_enableDiag(v_env_2752_, v___y_2750_);
if (v_isShared_2763_ == 0)
{
lean_ctor_set(v___x_2762_, 5, v___x_2704_);
lean_ctor_set(v___x_2762_, 0, v___x_2764_);
v___x_2766_ = v___x_2762_;
goto v_reusejp_2765_;
}
else
{
lean_object* v_reuseFailAlloc_2768_; 
v_reuseFailAlloc_2768_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2768_, 0, v___x_2764_);
lean_ctor_set(v_reuseFailAlloc_2768_, 1, v_nextMacroScope_2753_);
lean_ctor_set(v_reuseFailAlloc_2768_, 2, v_ngen_2754_);
lean_ctor_set(v_reuseFailAlloc_2768_, 3, v_auxDeclNGen_2755_);
lean_ctor_set(v_reuseFailAlloc_2768_, 4, v_traceState_2756_);
lean_ctor_set(v_reuseFailAlloc_2768_, 5, v___x_2704_);
lean_ctor_set(v_reuseFailAlloc_2768_, 6, v_recordedDeps_2757_);
lean_ctor_set(v_reuseFailAlloc_2768_, 7, v_messages_2758_);
lean_ctor_set(v_reuseFailAlloc_2768_, 8, v_infoState_2759_);
lean_ctor_set(v_reuseFailAlloc_2768_, 9, v_snapshotTasks_2760_);
v___x_2766_ = v_reuseFailAlloc_2768_;
goto v_reusejp_2765_;
}
v_reusejp_2765_:
{
lean_object* v___x_2767_; 
v___x_2767_ = lean_st_ref_put(v___x_2715_, v___x_2766_);
lean_inc(v___x_2674_);
lean_inc(v___x_2673_);
lean_inc_ref(v_fileMap_2693_);
lean_inc_ref(v_fileName_2692_);
v_fileName_2717_ = v_fileName_2692_;
v_fileMap_2718_ = v_fileMap_2693_;
v_currNamespace_2719_ = v___x_2673_;
v_openDecls_2720_ = v___x_2694_;
v_initHeartbeats_2721_ = v___x_2674_;
v_maxHeartbeats_2722_ = v___x_2695_;
v_quotContext_2723_ = v___x_2673_;
v_currMacroScope_2724_ = v___x_2696_;
v_cancelTk_x3f_2725_ = v___x_2687_;
v_inheritedTraceOptions_2726_ = v___x_2747_;
v_currRecDepth_2727_ = v___x_2674_;
v_ref_2728_ = v___x_2697_;
v_suppressElabErrors_2729_ = v_val_2682_;
v_isRecordingDeps_2730_ = v_val_2682_;
goto v___jp_2716_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed(lean_object** _args){
lean_object* v_a_2777_ = _args[0];
lean_object* v_opts_2778_ = _args[1];
lean_object* v___x_2779_ = _args[2];
lean_object* v___x_2780_ = _args[3];
lean_object* v___x_2781_ = _args[4];
lean_object* v___x_2782_ = _args[5];
lean_object* v___x_2783_ = _args[6];
lean_object* v_env_2784_ = _args[7];
lean_object* v___x_2785_ = _args[8];
lean_object* v___x_2786_ = _args[9];
lean_object* v_pos_2787_ = _args[10];
lean_object* v_val_2788_ = _args[11];
lean_object* v___x_2789_ = _args[12];
lean_object* v___x_2790_ = _args[13];
lean_object* v___x_2791_ = _args[14];
lean_object* v___x_2792_ = _args[15];
lean_object* v___x_2793_ = _args[16];
lean_object* v___x_2794_ = _args[17];
lean_object* v_x_2795_ = _args[18];
lean_object* v___y_2796_ = _args[19];
_start:
{
size_t v___x_68933__boxed_2797_; uint8_t v___x_68934__boxed_2798_; uint8_t v_val_68937__boxed_2799_; uint8_t v___x_68943__boxed_2800_; lean_object* v_res_2801_; 
v___x_68933__boxed_2797_ = lean_unbox_usize(v___x_2782_);
lean_dec(v___x_2782_);
v___x_68934__boxed_2798_ = lean_unbox(v___x_2783_);
v_val_68937__boxed_2799_ = lean_unbox(v_val_2788_);
v___x_68943__boxed_2800_ = lean_unbox(v___x_2794_);
v_res_2801_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4(v_a_2777_, v_opts_2778_, v___x_2779_, v___x_2780_, v___x_2781_, v___x_68933__boxed_2797_, v___x_68934__boxed_2798_, v_env_2784_, v___x_2785_, v___x_2786_, v_pos_2787_, v_val_68937__boxed_2799_, v___x_2789_, v___x_2790_, v___x_2791_, v___x_2792_, v___x_2793_, v___x_68943__boxed_2800_, v_x_2795_);
lean_dec(v___x_2792_);
lean_dec(v_pos_2787_);
lean_dec(v___x_2781_);
lean_dec_ref(v_a_2777_);
return v_res_2801_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3(void){
_start:
{
lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; 
v___x_2807_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2));
v___x_2808_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_2809_ = l_Lean_Name_append(v___x_2808_, v___x_2807_);
return v___x_2809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5(lean_object* v___x_2810_, lean_object* v___x_2811_, uint8_t v_val_2812_, lean_object* v_val_2813_, lean_object* v_val_2814_, lean_object* v___x_2815_, lean_object* v___x_2816_, uint8_t v___x_2817_, lean_object* v_a_2818_, lean_object* v_pos_2819_, lean_object* v___x_2820_, lean_object* v_infoSt_2821_){
_start:
{
lean_object* v___y_2824_; lean_object* v_msgLog_2825_; lean_object* v___y_2831_; lean_object* v_trees_2863_; lean_object* v_size_2864_; uint8_t v___x_2865_; 
v_trees_2863_ = lean_ctor_get(v_infoSt_2821_, 2);
v_size_2864_ = lean_ctor_get(v_trees_2863_, 2);
v___x_2865_ = lean_nat_dec_lt(v___x_2816_, v_size_2864_);
if (v___x_2865_ == 0)
{
lean_object* v___x_2866_; 
v___x_2866_ = l_outOfBounds___redArg(v___x_2820_);
v___y_2831_ = v___x_2866_;
goto v___jp_2830_;
}
else
{
lean_object* v___x_2867_; 
v___x_2867_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2820_, v_trees_2863_, v___x_2816_);
v___y_2831_ = v___x_2867_;
goto v___jp_2830_;
}
v___jp_2823_:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; 
v___x_2826_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_msgLog_2825_);
v___x_2827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2827_, 0, v___y_2824_);
v___x_2828_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2828_, 0, v___x_2810_);
lean_ctor_set(v___x_2828_, 1, v___x_2826_);
lean_ctor_set(v___x_2828_, 2, v___x_2827_);
lean_ctor_set(v___x_2828_, 3, v___x_2811_);
lean_ctor_set_uint8(v___x_2828_, sizeof(void*)*4, v_val_2812_);
v___x_2829_ = lean_io_promise_resolve(v___x_2828_, v_val_2813_);
return v___x_2829_;
}
v___jp_2830_:
{
lean_object* v_scopes_2832_; lean_object* v___x_2833_; lean_object* v_opts_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; uint8_t v_hasTrace_2838_; 
v_scopes_2832_ = lean_ctor_get(v_val_2814_, 2);
v___x_2833_ = l_List_head_x21___redArg(v___x_2815_, v_scopes_2832_);
v_opts_2834_ = lean_ctor_get(v___x_2833_, 1);
lean_inc_ref(v_opts_2834_);
lean_dec(v___x_2833_);
v___x_2835_ = l_Lean_MessageLog_empty;
v___x_2836_ = l_Lean_inheritedTraceOptions;
v___x_2837_ = lean_st_ref_get(v___x_2836_);
v_hasTrace_2838_ = lean_ctor_get_uint8(v_opts_2834_, sizeof(void*)*1);
if (v_hasTrace_2838_ == 0)
{
lean_dec(v___x_2837_);
lean_dec_ref(v_opts_2834_);
lean_dec(v___x_2816_);
v___y_2824_ = v___y_2831_;
v_msgLog_2825_ = v___x_2835_;
goto v___jp_2823_;
}
else
{
lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; uint8_t v___x_2842_; 
v___x_2839_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__2));
v___x_2840_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_2841_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___closed__3);
v___x_2842_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___x_2837_, v_opts_2834_, v___x_2841_);
lean_dec_ref(v_opts_2834_);
lean_dec(v___x_2837_);
if (v___x_2842_ == 0)
{
lean_dec(v___x_2816_);
v___y_2824_ = v___y_2831_;
v_msgLog_2825_ = v___x_2835_;
goto v___jp_2823_;
}
else
{
lean_object* v___x_2843_; lean_object* v___x_2844_; 
v___x_2843_ = lean_box(0);
lean_inc_ref(v___y_2831_);
v___x_2844_ = l_Lean_Elab_InfoTree_format(v___y_2831_, v___x_2843_);
if (lean_obj_tag(v___x_2844_) == 0)
{
lean_object* v_a_2845_; double v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v_toProcessingContext_2849_; lean_object* v_fileName_2850_; lean_object* v_fileMap_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; uint8_t v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; 
v_a_2845_ = lean_ctor_get(v___x_2844_, 0);
lean_inc(v_a_2845_);
lean_dec_ref_known(v___x_2844_, 1);
v___x_2846_ = lean_float_of_nat(v___x_2816_);
v___x_2847_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_2848_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2848_, 0, v___x_2839_);
lean_ctor_set(v___x_2848_, 1, v___x_2843_);
lean_ctor_set(v___x_2848_, 2, v___x_2847_);
lean_ctor_set_float(v___x_2848_, sizeof(void*)*3, v___x_2846_);
lean_ctor_set_float(v___x_2848_, sizeof(void*)*3 + 8, v___x_2846_);
lean_ctor_set_uint8(v___x_2848_, sizeof(void*)*3 + 16, v___x_2817_);
v_toProcessingContext_2849_ = lean_ctor_get(v_a_2818_, 0);
v_fileName_2850_ = lean_ctor_get(v_toProcessingContext_2849_, 1);
v_fileMap_2851_ = lean_ctor_get(v_toProcessingContext_2849_, 2);
v___x_2852_ = l_Lean_MessageData_nil;
v___x_2853_ = l_Lean_MessageData_ofFormat(v_a_2845_);
v___x_2854_ = lean_unsigned_to_nat(1u);
v___x_2855_ = lean_mk_empty_array_with_capacity(v___x_2854_);
v___x_2856_ = lean_array_push(v___x_2855_, v___x_2853_);
v___x_2857_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2857_, 0, v___x_2848_);
lean_ctor_set(v___x_2857_, 1, v___x_2852_);
lean_ctor_set(v___x_2857_, 2, v___x_2856_);
v___x_2858_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_2858_, 0, v___x_2840_);
lean_ctor_set(v___x_2858_, 1, v___x_2857_);
lean_inc_ref(v_fileMap_2851_);
v___x_2859_ = l_Lean_FileMap_toPosition(v_fileMap_2851_, v_pos_2819_);
v___x_2860_ = 0;
lean_inc_ref(v_fileName_2850_);
v___x_2861_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2861_, 0, v_fileName_2850_);
lean_ctor_set(v___x_2861_, 1, v___x_2859_);
lean_ctor_set(v___x_2861_, 2, v___x_2843_);
lean_ctor_set(v___x_2861_, 3, v___x_2847_);
lean_ctor_set(v___x_2861_, 4, v___x_2858_);
lean_ctor_set_uint8(v___x_2861_, sizeof(void*)*5, v_val_2812_);
lean_ctor_set_uint8(v___x_2861_, sizeof(void*)*5 + 1, v___x_2860_);
lean_ctor_set_uint8(v___x_2861_, sizeof(void*)*5 + 2, v_val_2812_);
v___x_2862_ = l_Lean_MessageLog_add(v___x_2861_, v___x_2835_);
v___y_2824_ = v___y_2831_;
v_msgLog_2825_ = v___x_2862_;
goto v___jp_2823_;
}
else
{
lean_dec_ref_known(v___x_2844_, 1);
lean_dec(v___x_2816_);
v___y_2824_ = v___y_2831_;
v_msgLog_2825_ = v___x_2835_;
goto v___jp_2823_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed(lean_object* v___x_2868_, lean_object* v___x_2869_, lean_object* v_val_2870_, lean_object* v_val_2871_, lean_object* v_val_2872_, lean_object* v___x_2873_, lean_object* v___x_2874_, lean_object* v___x_2875_, lean_object* v_a_2876_, lean_object* v_pos_2877_, lean_object* v___x_2878_, lean_object* v_infoSt_2879_, lean_object* v___y_2880_){
_start:
{
uint8_t v_val_69129__boxed_2881_; uint8_t v___x_69134__boxed_2882_; lean_object* v_res_2883_; 
v_val_69129__boxed_2881_ = lean_unbox(v_val_2870_);
v___x_69134__boxed_2882_ = lean_unbox(v___x_2875_);
v_res_2883_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5(v___x_2868_, v___x_2869_, v_val_69129__boxed_2881_, v_val_2871_, v_val_2872_, v___x_2873_, v___x_2874_, v___x_69134__boxed_2882_, v_a_2876_, v_pos_2877_, v___x_2878_, v_infoSt_2879_);
lean_dec_ref(v_infoSt_2879_);
lean_dec_ref(v___x_2878_);
lean_dec(v_pos_2877_);
lean_dec_ref(v_a_2876_);
lean_dec_ref(v___x_2873_);
lean_dec_ref(v_val_2872_);
lean_dec(v_val_2871_);
return v_res_2883_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg(lean_object* v_as_2884_, size_t v_i_2885_, size_t v_stop_2886_, lean_object* v_b_2887_){
_start:
{
uint8_t v___x_2889_; 
v___x_2889_ = lean_usize_dec_eq(v_i_2885_, v_stop_2886_);
if (v___x_2889_ == 0)
{
lean_object* v___f_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; size_t v___x_2893_; size_t v___x_2894_; 
v___f_2890_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved_spec__0_spec__3___closed__0));
v___x_2891_ = lean_array_uget_borrowed(v_as_2884_, v_i_2885_);
lean_inc(v___x_2891_);
v___x_2892_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___f_2890_, v___x_2891_);
v___x_2893_ = ((size_t)1ULL);
v___x_2894_ = lean_usize_add(v_i_2885_, v___x_2893_);
v_i_2885_ = v___x_2894_;
v_b_2887_ = v___x_2892_;
goto _start;
}
else
{
return v_b_2887_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg___boxed(lean_object* v_as_2896_, lean_object* v_i_2897_, lean_object* v_stop_2898_, lean_object* v_b_2899_, lean_object* v___y_2900_){
_start:
{
size_t v_i_boxed_2901_; size_t v_stop_boxed_2902_; lean_object* v_res_2903_; 
v_i_boxed_2901_ = lean_unbox_usize(v_i_2897_);
lean_dec(v_i_2897_);
v_stop_boxed_2902_ = lean_unbox_usize(v_stop_2898_);
lean_dec(v_stop_2898_);
v_res_2903_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg(v_as_2896_, v_i_boxed_2901_, v_stop_boxed_2902_, v_b_2899_);
lean_dec_ref(v_as_2896_);
return v_res_2903_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2___boxed(lean_object* v_oldResult_2904_, lean_object* v_stx_2905_, lean_object* v_revCmds_2906_, lean_object* v_newParserState_2907_, lean_object* v_val_2908_, lean_object* v_sync_2909_, lean_object* v_val_2910_, lean_object* v_a_2911_, lean_object* v_oldNext_2912_, lean_object* v___y_2913_){
_start:
{
uint8_t v_sync_boxed_2914_; lean_object* v_res_2915_; 
v_sync_boxed_2914_ = lean_unbox(v_sync_2909_);
v_res_2915_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2(v_oldResult_2904_, v_stx_2905_, v_revCmds_2906_, v_newParserState_2907_, v_val_2908_, v_sync_boxed_2914_, v_val_2910_, v_a_2911_, v_oldNext_2912_);
lean_dec_ref(v_a_2911_);
return v_res_2915_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3(lean_object* v_val_2916_, lean_object* v_stx_2917_, lean_object* v_revCmds_2918_, lean_object* v_newParserState_2919_, lean_object* v_val_2920_, uint8_t v_sync_2921_, lean_object* v_val_2922_, lean_object* v_a_2923_, lean_object* v_oldResult_2924_){
_start:
{
lean_object* v_task_2926_; lean_object* v___x_2927_; lean_object* v___f_2928_; lean_object* v___x_2929_; uint8_t v___x_2930_; lean_object* v___x_2931_; 
v_task_2926_ = lean_ctor_get(v_val_2916_, 3);
lean_inc_ref(v_task_2926_);
lean_dec_ref(v_val_2916_);
v___x_2927_ = lean_box(v_sync_2921_);
lean_inc_ref(v_a_2923_);
v___f_2928_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2___boxed), 10, 8);
lean_closure_set(v___f_2928_, 0, v_oldResult_2924_);
lean_closure_set(v___f_2928_, 1, v_stx_2917_);
lean_closure_set(v___f_2928_, 2, v_revCmds_2918_);
lean_closure_set(v___f_2928_, 3, v_newParserState_2919_);
lean_closure_set(v___f_2928_, 4, v_val_2920_);
lean_closure_set(v___f_2928_, 5, v___x_2927_);
lean_closure_set(v___f_2928_, 6, v_val_2922_);
lean_closure_set(v___f_2928_, 7, v_a_2923_);
v___x_2929_ = lean_unsigned_to_nat(0u);
v___x_2930_ = 1;
v___x_2931_ = l_BaseIO_chainTask___redArg(v_task_2926_, v___f_2928_, v___x_2929_, v___x_2930_);
return v___x_2931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3___boxed(lean_object* v_val_2932_, lean_object* v_stx_2933_, lean_object* v_revCmds_2934_, lean_object* v_newParserState_2935_, lean_object* v_val_2936_, lean_object* v_sync_2937_, lean_object* v_val_2938_, lean_object* v_a_2939_, lean_object* v_oldResult_2940_, lean_object* v___y_2941_){
_start:
{
uint8_t v_sync_boxed_2942_; lean_object* v_res_2943_; 
v_sync_boxed_2942_ = lean_unbox(v_sync_2937_);
v_res_2943_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3(v_val_2932_, v_stx_2933_, v_revCmds_2934_, v_newParserState_2935_, v_val_2936_, v_sync_boxed_2942_, v_val_2938_, v_a_2939_, v_oldResult_2940_);
lean_dec_ref(v_a_2939_);
return v_res_2943_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2(void){
_start:
{
lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; 
v___x_2951_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__1));
v___x_2952_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Language_Lean_setOption_spec__0___closed__1));
v___x_2953_ = l_Lean_Name_append(v___x_2952_, v___x_2951_);
return v___x_2953_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(lean_object* v___x_2955_, lean_object* v_val_2956_, lean_object* v_fst_2957_, lean_object* v_revCmds_2958_, lean_object* v_fst_2959_, uint8_t v_val_2960_, lean_object* v_a_2961_, lean_object* v_snd_2962_, lean_object* v___x_2963_, uint8_t v___x_2964_, lean_object* v_fst_2965_, lean_object* v_val_2966_, lean_object* v_val_2967_, lean_object* v___x_2968_, lean_object* v___f_2969_, lean_object* v___f_2970_, lean_object* v___f_2971_, lean_object* v_pos_2972_, lean_object* v_cmdState_2973_, lean_object* v_val_2974_, lean_object* v___x_2975_, lean_object* v_opts_2976_, lean_object* v___x_2977_, lean_object* v_snd_2978_, lean_object* v_prom_2979_, lean_object* v_old_x3f_2980_, lean_object* v___f_2981_, lean_object* v_parseCancelTk_2982_, lean_object* v_next_x3f_2983_){
_start:
{
lean_object* v___y_2986_; lean_object* v_snapshotTasks_2987_; lean_object* v___y_2988_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v_traceTask_2992_; lean_object* v___y_3003_; lean_object* v___y_3004_; lean_object* v___y_3005_; lean_object* v___y_3006_; lean_object* v___y_3007_; lean_object* v___y_3008_; lean_object* v___y_3014_; lean_object* v___y_3015_; size_t v___y_3016_; lean_object* v___y_3017_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3022_; lean_object* v___y_3023_; lean_object* v___y_3024_; lean_object* v___y_3025_; lean_object* v___y_3026_; lean_object* v___y_3027_; lean_object* v___y_3028_; lean_object* v_env_3029_; lean_object* v_messages_3030_; lean_object* v_scopes_3031_; lean_object* v_infoState_3032_; lean_object* v_traceState_3033_; lean_object* v_snapshotTasks_3034_; lean_object* v_codeQualityEntryTasks_3035_; lean_object* v___y_3036_; lean_object* v___y_3037_; lean_object* v___y_3038_; lean_object* v___y_3039_; lean_object* v___y_3040_; lean_object* v___y_3041_; lean_object* v___y_3042_; lean_object* v_reportedCmdState_3043_; lean_object* v___y_3078_; lean_object* v___y_3079_; size_t v___y_3080_; lean_object* v___y_3081_; lean_object* v___y_3082_; lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3086_; lean_object* v___y_3087_; lean_object* v___y_3088_; lean_object* v___y_3089_; lean_object* v___y_3090_; lean_object* v___y_3091_; lean_object* v___y_3092_; lean_object* v___y_3093_; lean_object* v___y_3094_; lean_object* v___y_3095_; lean_object* v___y_3096_; lean_object* v___y_3097_; lean_object* v___y_3098_; lean_object* v___y_3099_; lean_object* v_reportedCmdState_3100_; lean_object* v___y_3109_; lean_object* v___y_3110_; size_t v___y_3111_; lean_object* v___y_3112_; lean_object* v___y_3113_; lean_object* v___y_3114_; lean_object* v___y_3115_; lean_object* v___y_3116_; lean_object* v___y_3117_; lean_object* v___y_3118_; size_t v___y_3119_; lean_object* v___y_3120_; lean_object* v___y_3121_; lean_object* v___y_3122_; lean_object* v___y_3123_; lean_object* v___y_3124_; lean_object* v___y_3125_; lean_object* v___y_3126_; lean_object* v___y_3127_; lean_object* v___y_3128_; lean_object* v___y_3129_; lean_object* v___y_3130_; lean_object* v___y_3131_; lean_object* v___y_3132_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; size_t v___y_3170_; lean_object* v___y_3171_; lean_object* v___y_3172_; lean_object* v___y_3173_; lean_object* v___y_3174_; lean_object* v___y_3175_; lean_object* v___y_3176_; lean_object* v___y_3177_; lean_object* v___y_3178_; lean_object* v___y_3179_; lean_object* v___y_3180_; lean_object* v___y_3181_; lean_object* v___y_3184_; 
if (lean_obj_tag(v_next_x3f_2983_) == 0)
{
lean_object* v___x_3239_; 
lean_dec_ref(v_parseCancelTk_2982_);
v___x_3239_ = lean_box(0);
v___y_3184_ = v___x_3239_;
goto v___jp_3183_;
}
else
{
lean_object* v_toProcessingContext_3240_; lean_object* v_val_3241_; lean_object* v_pos_3242_; lean_object* v_endPos_3243_; lean_object* v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; 
v_toProcessingContext_3240_ = lean_ctor_get(v_a_2961_, 0);
v_val_3241_ = lean_ctor_get(v_next_x3f_2983_, 0);
v_pos_3242_ = lean_ctor_get(v_fst_2959_, 0);
v_endPos_3243_ = lean_ctor_get(v_toProcessingContext_3240_, 3);
v___x_3244_ = lean_box(0);
lean_inc(v_endPos_3243_);
lean_inc(v_pos_3242_);
v___x_3245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3245_, 0, v_pos_3242_);
lean_ctor_set(v___x_3245_, 1, v_endPos_3243_);
v___x_3246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3246_, 0, v___x_3245_);
v___x_3247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3247_, 0, v_parseCancelTk_2982_);
v___x_3248_ = l_IO_Promise_result_x21___redArg(v_val_3241_);
v___x_3249_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3249_, 0, v___x_3244_);
lean_ctor_set(v___x_3249_, 1, v___x_3246_);
lean_ctor_set(v___x_3249_, 2, v___x_3247_);
lean_ctor_set(v___x_3249_, 3, v___x_3248_);
v___x_3250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3250_, 0, v___x_3249_);
v___y_3184_ = v___x_3250_;
goto v___jp_3183_;
}
v___jp_2985_:
{
lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2996_; 
lean_inc(v___y_2989_);
lean_inc(v___y_2988_);
v___x_2993_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2993_, 0, v___y_2988_);
lean_ctor_set(v___x_2993_, 1, v___x_2955_);
lean_ctor_set(v___x_2993_, 2, v___y_2989_);
lean_ctor_set(v___x_2993_, 3, v_traceTask_2992_);
v___x_2994_ = lean_array_push(v_snapshotTasks_2987_, v___x_2993_);
v___x_2995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2995_, 0, v___y_2990_);
lean_ctor_set(v___x_2995_, 1, v___x_2994_);
v___x_2996_ = lean_io_promise_resolve(v___x_2995_, v_val_2956_);
if (lean_obj_tag(v_next_x3f_2983_) == 1)
{
lean_object* v_val_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; 
v_val_2997_ = lean_ctor_get(v_next_x3f_2983_, 0);
lean_inc(v_val_2997_);
lean_dec_ref_known(v_next_x3f_2983_, 1);
v___x_2998_ = lean_box(0);
v___x_2999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2999_, 0, v_fst_2957_);
lean_ctor_set(v___x_2999_, 1, v_revCmds_2958_);
v___x_3000_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_2998_, v_fst_2959_, v___y_2986_, v_val_2997_, v_val_2960_, v___y_2991_, v___x_2999_, v_a_2961_);
return v___x_3000_;
}
else
{
lean_object* v___x_3001_; 
lean_dec_ref(v___y_2991_);
lean_dec_ref(v___y_2986_);
lean_dec(v_next_x3f_2983_);
lean_dec_ref(v_fst_2959_);
lean_dec(v_revCmds_2958_);
lean_dec(v_fst_2957_);
v___x_3001_ = lean_box(0);
return v___x_3001_;
}
}
v___jp_3002_:
{
lean_object* v_snapshotTasks_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; 
v_snapshotTasks_3009_ = lean_ctor_get(v___y_3003_, 10);
lean_inc_ref(v_snapshotTasks_3009_);
v___x_3010_ = lean_mk_empty_array_with_capacity(v___y_3006_);
lean_dec(v___y_3006_);
lean_inc_ref(v___y_3007_);
v___x_3011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3011_, 0, v___y_3007_);
lean_ctor_set(v___x_3011_, 1, v___x_3010_);
v___x_3012_ = lean_task_pure(v___x_3011_);
v___y_2986_ = v___y_3003_;
v_snapshotTasks_2987_ = v_snapshotTasks_3009_;
v___y_2988_ = v___y_3004_;
v___y_2989_ = v___y_3005_;
v___y_2990_ = v___y_3007_;
v___y_2991_ = v___y_3008_;
v_traceTask_2992_ = v___x_3012_;
goto v___jp_2985_;
}
v___jp_3013_:
{
lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v_opts_3053_; uint8_t v_hasTrace_3054_; 
v___x_3044_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_messages_3030_);
lean_inc(v___y_3036_);
v___x_3045_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3045_, 0, v___y_3024_);
lean_ctor_set(v___x_3045_, 1, v___x_3044_);
lean_ctor_set(v___x_3045_, 2, v___y_3036_);
lean_ctor_set(v___x_3045_, 3, v_traceState_3033_);
lean_ctor_set_uint8(v___x_3045_, sizeof(void*)*4, v_val_2960_);
v___x_3046_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3046_, 0, v___x_3045_);
lean_ctor_set(v___x_3046_, 1, v_reportedCmdState_3043_);
lean_ctor_set(v___x_3046_, 2, v_codeQualityEntryTasks_3035_);
v___x_3047_ = lean_io_promise_resolve(v___x_3046_, v_val_2967_);
v___x_3048_ = l_Lean_Elab_InfoState_substituteLazy(v_infoState_3032_);
lean_inc(v___y_3039_);
v___x_3049_ = l_BaseIO_chainTask___redArg(v___x_3048_, v___y_3038_, v___y_3039_, v___x_2964_);
v___x_3050_ = l_Lean_inheritedTraceOptions;
v___x_3051_ = lean_st_ref_get(v___x_3050_);
v___x_3052_ = l_List_head_x21___redArg(v___x_2968_, v_scopes_3031_);
lean_dec(v_scopes_3031_);
lean_dec_ref(v___x_2968_);
v_opts_3053_ = lean_ctor_get(v___x_3052_, 1);
lean_inc_ref(v_opts_3053_);
lean_dec(v___x_3052_);
v_hasTrace_3054_ = lean_ctor_get_uint8(v_opts_3053_, sizeof(void*)*1);
if (v_hasTrace_3054_ == 0)
{
lean_dec_ref(v_opts_3053_);
lean_dec(v___x_3051_);
lean_dec(v___y_3041_);
lean_dec_ref(v___y_3040_);
lean_dec_ref(v___y_3037_);
lean_dec_ref(v_snapshotTasks_3034_);
lean_dec_ref(v_env_3029_);
lean_dec(v___y_3027_);
lean_dec_ref(v___y_3025_);
lean_dec_ref(v___y_3021_);
lean_dec_ref(v___y_3020_);
lean_dec(v___y_3019_);
lean_dec(v___y_3018_);
lean_dec(v_pos_2972_);
lean_dec_ref(v___f_2971_);
lean_dec_ref(v___f_2970_);
lean_dec_ref(v___f_2969_);
lean_dec(v___x_2963_);
v___y_3003_ = v___y_3028_;
v___y_3004_ = v___y_3022_;
v___y_3005_ = v___y_3023_;
v___y_3006_ = v___y_3039_;
v___y_3007_ = v___y_3042_;
v___y_3008_ = v___y_3026_;
goto v___jp_3002_;
}
else
{
lean_object* v___x_3055_; uint8_t v___x_3056_; 
v___x_3055_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2);
v___x_3056_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___x_3051_, v_opts_3053_, v___x_3055_);
lean_dec(v___x_3051_);
if (v___x_3056_ == 0)
{
lean_dec_ref(v_opts_3053_);
lean_dec(v___y_3041_);
lean_dec_ref(v___y_3040_);
lean_dec_ref(v___y_3037_);
lean_dec_ref(v_snapshotTasks_3034_);
lean_dec_ref(v_env_3029_);
lean_dec(v___y_3027_);
lean_dec_ref(v___y_3025_);
lean_dec_ref(v___y_3021_);
lean_dec_ref(v___y_3020_);
lean_dec(v___y_3019_);
lean_dec(v___y_3018_);
lean_dec(v_pos_2972_);
lean_dec_ref(v___f_2971_);
lean_dec_ref(v___f_2970_);
lean_dec_ref(v___f_2969_);
lean_dec(v___x_2963_);
v___y_3003_ = v___y_3028_;
v___y_3004_ = v___y_3022_;
v___y_3005_ = v___y_3023_;
v___y_3006_ = v___y_3039_;
v___y_3007_ = v___y_3042_;
v___y_3008_ = v___y_3026_;
goto v___jp_3002_;
}
else
{
lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___f_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; 
lean_inc_n(v___y_3039_, 3);
v___x_3057_ = lean_task_map(v___f_2969_, v___y_3025_, v___y_3039_, v___x_2964_);
lean_inc_n(v___y_3023_, 3);
lean_inc_n(v___y_3041_, 2);
lean_inc_n(v___y_3027_, 2);
v___x_3058_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3058_, 0, v___y_3027_);
lean_ctor_set(v___x_3058_, 1, v___y_3041_);
lean_ctor_set(v___x_3058_, 2, v___y_3023_);
lean_ctor_set(v___x_3058_, 3, v___x_3057_);
v___x_3059_ = lean_task_map(v___f_2970_, v___y_3037_, v___y_3039_, v___x_2964_);
v___x_3060_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3060_, 0, v___y_3027_);
lean_ctor_set(v___x_3060_, 1, v___y_3041_);
lean_ctor_set(v___x_3060_, 2, v___y_3023_);
lean_ctor_set(v___x_3060_, 3, v___x_3059_);
v___x_3061_ = lean_task_map(v___f_2971_, v___y_3040_, v___y_3039_, v___x_2964_);
v___x_3062_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3062_, 0, v___y_3027_);
lean_ctor_set(v___x_3062_, 1, v___y_3041_);
lean_ctor_set(v___x_3062_, 2, v___y_3023_);
lean_ctor_set(v___x_3062_, 3, v___x_3061_);
v___x_3063_ = lean_unsigned_to_nat(3u);
v___x_3064_ = lean_mk_empty_array_with_capacity(v___x_3063_);
v___x_3065_ = lean_array_push(v___x_3064_, v___x_3058_);
v___x_3066_ = lean_array_push(v___x_3065_, v___x_3060_);
v___x_3067_ = lean_array_push(v___x_3066_, v___x_3062_);
v___x_3068_ = l_Array_append___redArg(v___x_3067_, v_snapshotTasks_3034_);
lean_inc_ref(v___y_3042_);
v___x_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3069_, 0, v___y_3042_);
lean_ctor_set(v___x_3069_, 1, v___x_3068_);
v___x_3070_ = lean_box_usize(v___y_3016_);
v___x_3071_ = lean_box(v___x_2964_);
v___x_3072_ = lean_box(v_val_2960_);
v___x_3073_ = lean_box(v___x_3056_);
lean_inc(v___y_3017_);
lean_inc(v___y_3014_);
lean_inc_ref(v___x_3069_);
lean_inc_ref(v___y_3015_);
lean_inc_ref(v_a_2961_);
v___f_3074_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed), 20, 18);
lean_closure_set(v___f_3074_, 0, v_a_2961_);
lean_closure_set(v___f_3074_, 1, v_opts_3053_);
lean_closure_set(v___f_3074_, 2, v___x_2963_);
lean_closure_set(v___f_3074_, 3, v___y_3019_);
lean_closure_set(v___f_3074_, 4, v___y_3018_);
lean_closure_set(v___f_3074_, 5, v___x_3070_);
lean_closure_set(v___f_3074_, 6, v___x_3071_);
lean_closure_set(v___f_3074_, 7, v_env_3029_);
lean_closure_set(v___f_3074_, 8, v___y_3015_);
lean_closure_set(v___f_3074_, 9, v___x_3069_);
lean_closure_set(v___f_3074_, 10, v_pos_2972_);
lean_closure_set(v___f_3074_, 11, v___x_3072_);
lean_closure_set(v___f_3074_, 12, v___y_3021_);
lean_closure_set(v___f_3074_, 13, v___y_3014_);
lean_closure_set(v___f_3074_, 14, v___y_3020_);
lean_closure_set(v___f_3074_, 15, v___x_3050_);
lean_closure_set(v___f_3074_, 16, v___y_3017_);
lean_closure_set(v___f_3074_, 17, v___x_3073_);
v___x_3075_ = l_Lean_Language_SnapshotTree_waitAll(v___x_3069_);
v___x_3076_ = lean_io_bind_task(v___x_3075_, v___f_3074_, v___y_3039_, v_val_2960_);
v___y_2986_ = v___y_3028_;
v_snapshotTasks_2987_ = v_snapshotTasks_3034_;
v___y_2988_ = v___y_3022_;
v___y_2989_ = v___y_3023_;
v___y_2990_ = v___y_3042_;
v___y_2991_ = v___y_3026_;
v_traceTask_2992_ = v___x_3076_;
goto v___jp_2985_;
}
}
}
v___jp_3077_:
{
lean_object* v_env_3101_; lean_object* v_messages_3102_; lean_object* v_scopes_3103_; lean_object* v_infoState_3104_; lean_object* v_traceState_3105_; lean_object* v_snapshotTasks_3106_; lean_object* v_codeQualityEntryTasks_3107_; 
v_env_3101_ = lean_ctor_get(v___y_3092_, 0);
lean_inc_ref(v_env_3101_);
v_messages_3102_ = lean_ctor_get(v___y_3092_, 1);
lean_inc_ref(v_messages_3102_);
v_scopes_3103_ = lean_ctor_get(v___y_3092_, 2);
lean_inc(v_scopes_3103_);
v_infoState_3104_ = lean_ctor_get(v___y_3092_, 8);
lean_inc_ref(v_infoState_3104_);
v_traceState_3105_ = lean_ctor_get(v___y_3092_, 9);
lean_inc_ref(v_traceState_3105_);
v_snapshotTasks_3106_ = lean_ctor_get(v___y_3092_, 10);
lean_inc_ref(v_snapshotTasks_3106_);
v_codeQualityEntryTasks_3107_ = lean_ctor_get(v___y_3092_, 12);
lean_inc_ref(v_codeQualityEntryTasks_3107_);
v___y_3014_ = v___y_3078_;
v___y_3015_ = v___y_3079_;
v___y_3016_ = v___y_3080_;
v___y_3017_ = v___y_3081_;
v___y_3018_ = v___y_3082_;
v___y_3019_ = v___y_3083_;
v___y_3020_ = v___y_3084_;
v___y_3021_ = v___y_3085_;
v___y_3022_ = v___y_3086_;
v___y_3023_ = v___y_3087_;
v___y_3024_ = v___y_3088_;
v___y_3025_ = v___y_3089_;
v___y_3026_ = v___y_3090_;
v___y_3027_ = v___y_3091_;
v___y_3028_ = v___y_3092_;
v_env_3029_ = v_env_3101_;
v_messages_3030_ = v_messages_3102_;
v_scopes_3031_ = v_scopes_3103_;
v_infoState_3032_ = v_infoState_3104_;
v_traceState_3033_ = v_traceState_3105_;
v_snapshotTasks_3034_ = v_snapshotTasks_3106_;
v_codeQualityEntryTasks_3035_ = v_codeQualityEntryTasks_3107_;
v___y_3036_ = v___y_3093_;
v___y_3037_ = v___y_3094_;
v___y_3038_ = v___y_3095_;
v___y_3039_ = v___y_3096_;
v___y_3040_ = v___y_3097_;
v___y_3041_ = v___y_3098_;
v___y_3042_ = v___y_3099_;
v_reportedCmdState_3043_ = v_reportedCmdState_3100_;
goto v___jp_3013_;
}
v___jp_3108_:
{
lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___f_3137_; uint8_t v___x_3138_; 
v___x_3133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3133_, 0, v___y_3132_);
lean_ctor_set(v___x_3133_, 1, v_val_2966_);
lean_inc_ref(v___y_3122_);
lean_inc_n(v_pos_2972_, 2);
lean_inc(v_revCmds_2958_);
lean_inc(v_fst_2957_);
v___x_3134_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(v_fst_2957_, v_revCmds_2958_, v_cmdState_2973_, v_pos_2972_, v___x_3133_, v___y_3122_, v_a_2961_);
v___x_3135_ = lean_box(v_val_2960_);
v___x_3136_ = lean_box(v___x_2964_);
lean_inc_ref(v_a_2961_);
lean_inc(v___y_3114_);
lean_inc_ref(v___x_2968_);
lean_inc_ref(v___x_3134_);
lean_inc_ref(v___y_3110_);
lean_inc_ref(v___y_3116_);
v___f_3137_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed), 13, 11);
lean_closure_set(v___f_3137_, 0, v___y_3116_);
lean_closure_set(v___f_3137_, 1, v___y_3110_);
lean_closure_set(v___f_3137_, 2, v___x_3135_);
lean_closure_set(v___f_3137_, 3, v_val_2974_);
lean_closure_set(v___f_3137_, 4, v___x_3134_);
lean_closure_set(v___f_3137_, 5, v___x_2968_);
lean_closure_set(v___f_3137_, 6, v___y_3114_);
lean_closure_set(v___f_3137_, 7, v___x_3136_);
lean_closure_set(v___f_3137_, 8, v_a_2961_);
lean_closure_set(v___f_3137_, 9, v_pos_2972_);
lean_closure_set(v___f_3137_, 10, v___x_2975_);
v___x_3138_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_2976_, v___x_2977_);
if (v___x_3138_ == 0)
{
lean_dec(v___y_3129_);
lean_inc_ref(v___x_3134_);
v___y_3078_ = v___y_3109_;
v___y_3079_ = v___y_3110_;
v___y_3080_ = v___y_3111_;
v___y_3081_ = v___y_3112_;
v___y_3082_ = v___y_3113_;
v___y_3083_ = v___y_3114_;
v___y_3084_ = v___y_3115_;
v___y_3085_ = v___y_3116_;
v___y_3086_ = v___y_3117_;
v___y_3087_ = v___y_3118_;
v___y_3088_ = v___y_3120_;
v___y_3089_ = v___y_3121_;
v___y_3090_ = v___y_3122_;
v___y_3091_ = v___y_3124_;
v___y_3092_ = v___x_3134_;
v___y_3093_ = v___y_3125_;
v___y_3094_ = v___y_3126_;
v___y_3095_ = v___f_3137_;
v___y_3096_ = v___y_3127_;
v___y_3097_ = v___y_3128_;
v___y_3098_ = v___y_3130_;
v___y_3099_ = v___y_3131_;
v_reportedCmdState_3100_ = v___x_3134_;
goto v___jp_3077_;
}
else
{
uint8_t v___x_3139_; 
lean_inc(v_fst_2957_);
v___x_3139_ = l_Lean_Parser_isTerminalCommand(v_fst_2957_);
if (v___x_3139_ == 0)
{
lean_object* v_env_3140_; lean_object* v_messages_3141_; lean_object* v_scopes_3142_; lean_object* v_infoState_3143_; lean_object* v_traceState_3144_; lean_object* v_snapshotTasks_3145_; lean_object* v_codeQualityEntryTasks_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; 
v_env_3140_ = lean_ctor_get(v___x_3134_, 0);
lean_inc_ref_n(v_env_3140_, 2);
v_messages_3141_ = lean_ctor_get(v___x_3134_, 1);
lean_inc_ref(v_messages_3141_);
v_scopes_3142_ = lean_ctor_get(v___x_3134_, 2);
lean_inc(v_scopes_3142_);
v_infoState_3143_ = lean_ctor_get(v___x_3134_, 8);
lean_inc_ref(v_infoState_3143_);
v_traceState_3144_ = lean_ctor_get(v___x_3134_, 9);
lean_inc_ref(v_traceState_3144_);
v_snapshotTasks_3145_ = lean_ctor_get(v___x_3134_, 10);
lean_inc_ref(v_snapshotTasks_3145_);
v_codeQualityEntryTasks_3146_ = lean_ctor_get(v___x_3134_, 12);
lean_inc_ref(v_codeQualityEntryTasks_3146_);
v___x_3147_ = lean_mk_empty_array_with_capacity(v___y_3129_);
lean_dec(v___y_3129_);
lean_inc_ref(v___x_3147_);
v___x_3148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3148_, 0, v___x_3147_);
lean_inc_n(v___y_3127_, 3);
v___x_3149_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3149_, 0, v___x_3148_);
lean_ctor_set(v___x_3149_, 1, v___x_3147_);
lean_ctor_set(v___x_3149_, 2, v___y_3127_);
lean_ctor_set(v___x_3149_, 3, v___y_3127_);
lean_ctor_set_usize(v___x_3149_, 4, v___y_3119_);
v___x_3150_ = l_Lean_NameSet_empty;
lean_inc_ref_n(v___x_3149_, 2);
v___x_3151_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3151_, 0, v___x_3149_);
lean_ctor_set(v___x_3151_, 1, v___x_3149_);
lean_ctor_set(v___x_3151_, 2, v___x_3150_);
v___x_3152_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_3153_ = l_Lean_Options_empty;
v___x_3154_ = lean_box(0);
v___x_3155_ = lean_mk_empty_array_with_capacity(v___y_3127_);
lean_inc_ref_n(v___x_3155_, 3);
lean_inc_n(v___x_2963_, 2);
v___x_3156_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v___x_3156_, 0, v___x_3152_);
lean_ctor_set(v___x_3156_, 1, v___x_3153_);
lean_ctor_set(v___x_3156_, 2, v___x_2963_);
lean_ctor_set(v___x_3156_, 3, v___x_3154_);
lean_ctor_set(v___x_3156_, 4, v___x_3154_);
lean_ctor_set(v___x_3156_, 5, v___x_3155_);
lean_ctor_set(v___x_3156_, 6, v___x_3155_);
lean_ctor_set(v___x_3156_, 7, v___x_3154_);
lean_ctor_set(v___x_3156_, 8, v___x_3154_);
lean_ctor_set(v___x_3156_, 9, v___x_3154_);
lean_ctor_set_uint8(v___x_3156_, sizeof(void*)*10, v_val_2960_);
lean_ctor_set_uint8(v___x_3156_, sizeof(void*)*10 + 1, v_val_2960_);
lean_ctor_set_uint8(v___x_3156_, sizeof(void*)*10 + 2, v_val_2960_);
v___x_3157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3157_, 0, v___x_3156_);
lean_ctor_set(v___x_3157_, 1, v___x_3154_);
v___x_3158_ = l_Lean_Elab_Command_UsedQuotCtxts_empty;
v___x_3159_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0);
v___x_3160_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__3));
v___x_3161_ = l_Lean_DeclNameGenerator_ofPrefix(v___x_2963_);
v___x_3162_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1);
v___x_3163_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3163_, 0, v___x_3162_);
lean_ctor_set(v___x_3163_, 1, v___x_3162_);
lean_ctor_set(v___x_3163_, 2, v___x_3149_);
lean_ctor_set_uint8(v___x_3163_, sizeof(void*)*3, v___x_2964_);
v___x_3164_ = lean_box(0);
lean_inc_ref(v___y_3123_);
v___x_3165_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_3165_, 0, v_env_3140_);
lean_ctor_set(v___x_3165_, 1, v___x_3151_);
lean_ctor_set(v___x_3165_, 2, v___x_3157_);
lean_ctor_set(v___x_3165_, 3, v___x_3158_);
lean_ctor_set(v___x_3165_, 4, v___x_3159_);
lean_ctor_set(v___x_3165_, 5, v___y_3127_);
lean_ctor_set(v___x_3165_, 6, v___x_3160_);
lean_ctor_set(v___x_3165_, 7, v___x_3161_);
lean_ctor_set(v___x_3165_, 8, v___x_3163_);
lean_ctor_set(v___x_3165_, 9, v___y_3123_);
lean_ctor_set(v___x_3165_, 10, v___x_3155_);
lean_ctor_set(v___x_3165_, 11, v___x_3164_);
lean_ctor_set(v___x_3165_, 12, v___x_3155_);
v___y_3014_ = v___y_3109_;
v___y_3015_ = v___y_3110_;
v___y_3016_ = v___y_3111_;
v___y_3017_ = v___y_3112_;
v___y_3018_ = v___y_3113_;
v___y_3019_ = v___y_3114_;
v___y_3020_ = v___y_3115_;
v___y_3021_ = v___y_3116_;
v___y_3022_ = v___y_3117_;
v___y_3023_ = v___y_3118_;
v___y_3024_ = v___y_3120_;
v___y_3025_ = v___y_3121_;
v___y_3026_ = v___y_3122_;
v___y_3027_ = v___y_3124_;
v___y_3028_ = v___x_3134_;
v_env_3029_ = v_env_3140_;
v_messages_3030_ = v_messages_3141_;
v_scopes_3031_ = v_scopes_3142_;
v_infoState_3032_ = v_infoState_3143_;
v_traceState_3033_ = v_traceState_3144_;
v_snapshotTasks_3034_ = v_snapshotTasks_3145_;
v_codeQualityEntryTasks_3035_ = v_codeQualityEntryTasks_3146_;
v___y_3036_ = v___y_3125_;
v___y_3037_ = v___y_3126_;
v___y_3038_ = v___f_3137_;
v___y_3039_ = v___y_3127_;
v___y_3040_ = v___y_3128_;
v___y_3041_ = v___y_3130_;
v___y_3042_ = v___y_3131_;
v_reportedCmdState_3043_ = v___x_3165_;
goto v___jp_3013_;
}
else
{
lean_dec(v___y_3129_);
lean_inc_ref(v___x_3134_);
v___y_3078_ = v___y_3109_;
v___y_3079_ = v___y_3110_;
v___y_3080_ = v___y_3111_;
v___y_3081_ = v___y_3112_;
v___y_3082_ = v___y_3113_;
v___y_3083_ = v___y_3114_;
v___y_3084_ = v___y_3115_;
v___y_3085_ = v___y_3116_;
v___y_3086_ = v___y_3117_;
v___y_3087_ = v___y_3118_;
v___y_3088_ = v___y_3120_;
v___y_3089_ = v___y_3121_;
v___y_3090_ = v___y_3122_;
v___y_3091_ = v___y_3124_;
v___y_3092_ = v___x_3134_;
v___y_3093_ = v___y_3125_;
v___y_3094_ = v___y_3126_;
v___y_3095_ = v___f_3137_;
v___y_3096_ = v___y_3127_;
v___y_3097_ = v___y_3128_;
v___y_3098_ = v___y_3130_;
v___y_3099_ = v___y_3131_;
v_reportedCmdState_3100_ = v___x_3134_;
goto v___jp_3077_;
}
}
}
v___jp_3166_:
{
lean_object* v___x_3182_; 
v___x_3182_ = lean_box(0);
lean_inc_ref(v___y_3178_);
lean_inc_ref(v___y_3175_);
lean_inc(v___y_3174_);
lean_inc(v___y_3173_);
v___y_3109_ = v___y_3167_;
v___y_3110_ = v___y_3169_;
v___y_3111_ = v___y_3170_;
v___y_3112_ = v___y_3171_;
v___y_3113_ = v___y_3173_;
v___y_3114_ = v___y_3174_;
v___y_3115_ = v___y_3175_;
v___y_3116_ = v___y_3178_;
v___y_3117_ = v___y_3179_;
v___y_3118_ = v___y_3171_;
v___y_3119_ = v___y_3170_;
v___y_3120_ = v___y_3178_;
v___y_3121_ = v___y_3176_;
v___y_3122_ = v___y_3177_;
v___y_3123_ = v___y_3169_;
v___y_3124_ = v___y_3168_;
v___y_3125_ = v___y_3167_;
v___y_3126_ = v___y_3180_;
v___y_3127_ = v___y_3174_;
v___y_3128_ = v___y_3181_;
v___y_3129_ = v___y_3173_;
v___y_3130_ = v___y_3172_;
v___y_3131_ = v___y_3175_;
v___y_3132_ = v___x_3182_;
goto v___jp_3108_;
}
v___jp_3183_:
{
lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; size_t v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; 
v___x_3185_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_2962_);
v___x_3186_ = l_IO_CancelToken_new();
v___x_3187_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0));
lean_inc(v___x_2963_);
v___x_3188_ = l_Lean_Name_str___override(v___x_2963_, v___x_3187_);
v___x_3189_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_3190_ = l_Lean_Name_str___override(v___x_3188_, v___x_3189_);
v___x_3191_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_3192_ = l_Lean_Name_str___override(v___x_3190_, v___x_3191_);
v___x_3193_ = l_Lean_Name_str___override(v___x_3192_, v___x_3189_);
v___x_3194_ = lean_unsigned_to_nat(0u);
v___x_3195_ = l_Lean_Name_num___override(v___x_3193_, v___x_3194_);
v___x_3196_ = l_Lean_Name_str___override(v___x_3195_, v___x_3189_);
v___x_3197_ = l_Lean_Name_str___override(v___x_3196_, v___x_3191_);
v___x_3198_ = l_Lean_Name_str___override(v___x_3197_, v___x_3189_);
v___x_3199_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0));
v___x_3200_ = l_Lean_Name_str___override(v___x_3198_, v___x_3199_);
v___x_3201_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__3));
v___x_3202_ = l_Lean_Name_str___override(v___x_3200_, v___x_3201_);
v___x_3203_ = l_Lean_Name_toString(v___x_3202_, v___x_2964_);
v___x_3204_ = lean_box(0);
v___x_3205_ = lean_unsigned_to_nat(32u);
v___x_3206_ = ((size_t)5ULL);
v___x_3207_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
lean_inc_ref_n(v___x_3203_, 2);
v___x_3208_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3208_, 0, v___x_3203_);
lean_ctor_set(v___x_3208_, 1, v___x_3185_);
lean_ctor_set(v___x_3208_, 2, v___x_3204_);
lean_ctor_set(v___x_3208_, 3, v___x_3207_);
lean_ctor_set_uint8(v___x_3208_, sizeof(void*)*4, v_val_2960_);
v___x_3209_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3210_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3210_, 0, v___x_3203_);
lean_ctor_set(v___x_3210_, 1, v___x_3209_);
lean_ctor_set(v___x_3210_, 2, v___x_3204_);
lean_ctor_set(v___x_3210_, 3, v___x_3207_);
lean_ctor_set_uint8(v___x_3210_, sizeof(void*)*4, v_val_2960_);
lean_inc(v_fst_2965_);
v___x_3211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3211_, 0, v_fst_2965_);
v___x_3212_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_3211_);
lean_inc_ref(v___x_3186_);
v___x_3213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3213_, 0, v___x_3186_);
v___x_3214_ = l_IO_Promise_result_x21___redArg(v_val_2966_);
lean_inc_ref(v___x_3214_);
lean_inc(v___x_3212_);
lean_inc_ref_n(v___x_3211_, 3);
v___x_3215_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3215_, 0, v___x_3211_);
lean_ctor_set(v___x_3215_, 1, v___x_3212_);
lean_ctor_set(v___x_3215_, 2, v___x_3213_);
lean_ctor_set(v___x_3215_, 3, v___x_3214_);
v___x_3216_ = l_IO_Promise_result_x21___redArg(v_val_2967_);
lean_inc_ref(v___x_3216_);
lean_inc_n(v___x_2955_, 3);
v___x_3217_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3217_, 0, v___x_3211_);
lean_ctor_set(v___x_3217_, 1, v___x_2955_);
lean_ctor_set(v___x_3217_, 2, v___x_3204_);
lean_ctor_set(v___x_3217_, 3, v___x_3216_);
v___x_3218_ = l_IO_Promise_result_x21___redArg(v_val_2974_);
lean_inc_ref(v___x_3218_);
v___x_3219_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3219_, 0, v___x_3211_);
lean_ctor_set(v___x_3219_, 1, v___x_2955_);
lean_ctor_set(v___x_3219_, 2, v___x_3204_);
lean_ctor_set(v___x_3219_, 3, v___x_3218_);
v___x_3220_ = l_IO_Promise_result_x21___redArg(v_val_2956_);
v___x_3221_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3221_, 0, v___x_3204_);
lean_ctor_set(v___x_3221_, 1, v___x_2955_);
lean_ctor_set(v___x_3221_, 2, v___x_3204_);
lean_ctor_set(v___x_3221_, 3, v___x_3220_);
lean_inc_ref(v___x_3210_);
v___x_3222_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3222_, 0, v___x_3210_);
lean_ctor_set(v___x_3222_, 1, v___x_3215_);
lean_ctor_set(v___x_3222_, 2, v___x_3217_);
lean_ctor_set(v___x_3222_, 3, v___x_3219_);
lean_ctor_set(v___x_3222_, 4, v___x_3221_);
v___x_3223_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3223_, 0, v___x_3208_);
lean_ctor_set(v___x_3223_, 1, v_fst_2965_);
lean_ctor_set(v___x_3223_, 2, v_snd_2978_);
lean_ctor_set(v___x_3223_, 3, v___x_3222_);
lean_ctor_set(v___x_3223_, 4, v___y_3184_);
lean_ctor_set(v___x_3223_, 5, v___x_3204_);
v___x_3224_ = lean_io_promise_resolve(v___x_3223_, v_prom_2979_);
if (lean_obj_tag(v_old_x3f_2980_) == 0)
{
lean_dec_ref(v___f_2981_);
v___y_3167_ = v___x_3204_;
v___y_3168_ = v___x_3211_;
v___y_3169_ = v___x_3207_;
v___y_3170_ = v___x_3206_;
v___y_3171_ = v___x_3204_;
v___y_3172_ = v___x_3212_;
v___y_3173_ = v___x_3205_;
v___y_3174_ = v___x_3194_;
v___y_3175_ = v___x_3210_;
v___y_3176_ = v___x_3214_;
v___y_3177_ = v___x_3186_;
v___y_3178_ = v___x_3203_;
v___y_3179_ = v___x_3204_;
v___y_3180_ = v___x_3216_;
v___y_3181_ = v___x_3218_;
goto v___jp_3166_;
}
else
{
lean_object* v_val_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3238_; 
v_val_3225_ = lean_ctor_get(v_old_x3f_2980_, 0);
v_isSharedCheck_3238_ = !lean_is_exclusive(v_old_x3f_2980_);
if (v_isSharedCheck_3238_ == 0)
{
v___x_3227_ = v_old_x3f_2980_;
v_isShared_3228_ = v_isSharedCheck_3238_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_val_3225_);
lean_dec(v_old_x3f_2980_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3238_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___x_3229_; uint8_t v___x_3230_; 
lean_inc(v_val_3225_);
v___x_3229_ = lean_apply_1(v___f_2981_, v_val_3225_);
v___x_3230_ = lean_unbox(v___x_3229_);
if (v___x_3230_ == 0)
{
lean_del_object(v___x_3227_);
lean_dec(v_val_3225_);
v___y_3167_ = v___x_3204_;
v___y_3168_ = v___x_3211_;
v___y_3169_ = v___x_3207_;
v___y_3170_ = v___x_3206_;
v___y_3171_ = v___x_3204_;
v___y_3172_ = v___x_3212_;
v___y_3173_ = v___x_3205_;
v___y_3174_ = v___x_3194_;
v___y_3175_ = v___x_3210_;
v___y_3176_ = v___x_3214_;
v___y_3177_ = v___x_3186_;
v___y_3178_ = v___x_3203_;
v___y_3179_ = v___x_3204_;
v___y_3180_ = v___x_3216_;
v___y_3181_ = v___x_3218_;
goto v___jp_3166_;
}
else
{
lean_object* v_elabSnap_3231_; lean_object* v_stx_3232_; lean_object* v_elabSnap_3233_; lean_object* v___x_3234_; lean_object* v___x_3236_; 
v_elabSnap_3231_ = lean_ctor_get(v_val_3225_, 3);
lean_inc_ref(v_elabSnap_3231_);
v_stx_3232_ = lean_ctor_get(v_val_3225_, 1);
lean_inc(v_stx_3232_);
lean_dec(v_val_3225_);
v_elabSnap_3233_ = lean_ctor_get(v_elabSnap_3231_, 1);
lean_inc_ref(v_elabSnap_3233_);
lean_dec_ref(v_elabSnap_3231_);
v___x_3234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3234_, 0, v_stx_3232_);
lean_ctor_set(v___x_3234_, 1, v_elabSnap_3233_);
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 0, v___x_3234_);
v___x_3236_ = v___x_3227_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3237_; 
v_reuseFailAlloc_3237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3237_, 0, v___x_3234_);
v___x_3236_ = v_reuseFailAlloc_3237_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
lean_inc_ref(v___x_3203_);
lean_inc_ref(v___x_3210_);
v___y_3109_ = v___x_3204_;
v___y_3110_ = v___x_3207_;
v___y_3111_ = v___x_3206_;
v___y_3112_ = v___x_3204_;
v___y_3113_ = v___x_3205_;
v___y_3114_ = v___x_3194_;
v___y_3115_ = v___x_3210_;
v___y_3116_ = v___x_3203_;
v___y_3117_ = v___x_3204_;
v___y_3118_ = v___x_3204_;
v___y_3119_ = v___x_3206_;
v___y_3120_ = v___x_3203_;
v___y_3121_ = v___x_3214_;
v___y_3122_ = v___x_3186_;
v___y_3123_ = v___x_3207_;
v___y_3124_ = v___x_3211_;
v___y_3125_ = v___x_3204_;
v___y_3126_ = v___x_3216_;
v___y_3127_ = v___x_3194_;
v___y_3128_ = v___x_3218_;
v___y_3129_ = v___x_3205_;
v___y_3130_ = v___x_3212_;
v___y_3131_ = v___x_3210_;
v___y_3132_ = v___x_3236_;
goto v___jp_3108_;
}
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4(void){
_start:
{
lean_object* v___x_3252_; lean_object* v___x_3253_; 
v___x_3252_ = l_Lean_Language_instInhabitedDynamicSnapshot;
v___x_3253_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_3252_);
return v___x_3253_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6(void){
_start:
{
lean_object* v___x_3256_; lean_object* v___x_3257_; 
v___x_3256_ = l_Lean_Language_instInhabitedSnapshotTree_default;
v___x_3257_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_3256_);
return v___x_3257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__9(lean_object* v_fst_3258_, lean_object* v_revCmds_3259_, lean_object* v_fst_3260_, uint8_t v_val_3261_, lean_object* v_a_3262_, lean_object* v_snd_3263_, lean_object* v___x_3264_, uint8_t v___x_3265_, lean_object* v___x_3266_, lean_object* v___f_3267_, lean_object* v___f_3268_, lean_object* v___f_3269_, lean_object* v_pos_3270_, lean_object* v_cmdState_3271_, lean_object* v___x_3272_, lean_object* v_opts_3273_, lean_object* v_prom_3274_, lean_object* v_old_x3f_3275_, lean_object* v___f_3276_, lean_object* v_parseCancelTk_3277_){
_start:
{
lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; lean_object* v___y_3284_; lean_object* v___y_3285_; lean_object* v___y_3286_; lean_object* v___y_3287_; lean_object* v_snapshotTasks_3288_; lean_object* v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3291_; lean_object* v_traceTask_3292_; lean_object* v___y_3303_; lean_object* v___y_3304_; lean_object* v___y_3305_; lean_object* v___y_3306_; lean_object* v___y_3307_; lean_object* v___y_3308_; lean_object* v___y_3309_; lean_object* v___y_3310_; lean_object* v___y_3316_; lean_object* v___y_3317_; lean_object* v___y_3318_; lean_object* v___y_3319_; size_t v___y_3320_; lean_object* v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v_env_3328_; lean_object* v_messages_3329_; lean_object* v_scopes_3330_; lean_object* v_infoState_3331_; lean_object* v_traceState_3332_; lean_object* v_snapshotTasks_3333_; lean_object* v_codeQualityEntryTasks_3334_; lean_object* v___y_3335_; lean_object* v___y_3336_; lean_object* v___y_3337_; lean_object* v___y_3338_; lean_object* v___y_3339_; lean_object* v___y_3340_; lean_object* v___y_3341_; lean_object* v___y_3342_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; lean_object* v___y_3346_; lean_object* v_reportedCmdState_3347_; lean_object* v___y_3382_; lean_object* v___y_3383_; lean_object* v___y_3384_; lean_object* v___y_3385_; size_t v___y_3386_; lean_object* v___y_3387_; lean_object* v___y_3388_; lean_object* v___y_3389_; lean_object* v___y_3390_; lean_object* v___y_3391_; lean_object* v___y_3392_; lean_object* v___y_3393_; lean_object* v___y_3394_; lean_object* v___y_3395_; lean_object* v___y_3396_; lean_object* v___y_3397_; lean_object* v___y_3398_; lean_object* v___y_3399_; lean_object* v___y_3400_; lean_object* v___y_3401_; lean_object* v___y_3402_; lean_object* v___y_3403_; lean_object* v___y_3404_; lean_object* v___y_3405_; lean_object* v_reportedCmdState_3406_; lean_object* v___x_3414_; lean_object* v___y_3416_; lean_object* v___y_3417_; lean_object* v___y_3418_; lean_object* v___y_3419_; size_t v___y_3420_; lean_object* v___y_3421_; lean_object* v___y_3422_; lean_object* v___y_3423_; lean_object* v___y_3424_; lean_object* v___y_3425_; lean_object* v___y_3426_; size_t v___y_3427_; lean_object* v___y_3428_; lean_object* v___y_3429_; lean_object* v___y_3430_; lean_object* v___y_3431_; lean_object* v___y_3432_; lean_object* v___y_3433_; lean_object* v___y_3434_; lean_object* v___y_3435_; lean_object* v___y_3436_; lean_object* v___y_3437_; lean_object* v___y_3438_; lean_object* v___y_3439_; lean_object* v___y_3440_; lean_object* v___y_3441_; lean_object* v___y_3476_; lean_object* v___y_3477_; lean_object* v___y_3478_; lean_object* v___y_3479_; lean_object* v___y_3480_; size_t v___y_3481_; lean_object* v___y_3482_; lean_object* v___y_3483_; lean_object* v___y_3484_; lean_object* v___y_3485_; lean_object* v___y_3486_; lean_object* v___y_3487_; lean_object* v___y_3488_; lean_object* v___y_3489_; lean_object* v___y_3490_; lean_object* v___y_3491_; lean_object* v___y_3492_; lean_object* v___y_3495_; lean_object* v___y_3496_; lean_object* v___y_3497_; lean_object* v___y_3498_; lean_object* v___y_3499_; lean_object* v___y_3556_; lean_object* v___y_3557_; lean_object* v___y_3558_; lean_object* v_fst_3575_; lean_object* v_snd_3576_; uint8_t v___x_3588_; 
v___x_3279_ = lean_io_promise_new();
v___x_3280_ = lean_io_promise_new();
v___x_3281_ = lean_io_promise_new();
v___x_3282_ = lean_io_promise_new();
v___x_3414_ = l_Lean_internal_cmdlineSnapshots;
v___x_3588_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_3273_, v___x_3414_);
if (v___x_3588_ == 0)
{
lean_inc_ref(v_fst_3260_);
lean_inc(v_fst_3258_);
v_fst_3575_ = v_fst_3258_;
v_snd_3576_ = v_fst_3260_;
goto v___jp_3574_;
}
else
{
uint8_t v___x_3589_; 
lean_inc(v_fst_3258_);
v___x_3589_ = l_Lean_Parser_isTerminalCommand(v_fst_3258_);
if (v___x_3589_ == 0)
{
lean_object* v___x_3590_; lean_object* v___x_3591_; 
v___x_3590_ = lean_box(0);
v___x_3591_ = l_Lean_Parser_instInhabitedModuleParserState_default;
v_fst_3575_ = v___x_3590_;
v_snd_3576_ = v___x_3591_;
goto v___jp_3574_;
}
else
{
lean_inc_ref(v_fst_3260_);
lean_inc(v_fst_3258_);
v_fst_3575_ = v_fst_3258_;
v_snd_3576_ = v_fst_3260_;
goto v___jp_3574_;
}
}
v___jp_3283_:
{
lean_object* v___x_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; 
lean_inc(v___y_3286_);
lean_inc(v___y_3285_);
v___x_3293_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3293_, 0, v___y_3285_);
lean_ctor_set(v___x_3293_, 1, v___y_3291_);
lean_ctor_set(v___x_3293_, 2, v___y_3286_);
lean_ctor_set(v___x_3293_, 3, v_traceTask_3292_);
v___x_3294_ = lean_array_push(v_snapshotTasks_3288_, v___x_3293_);
v___x_3295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3295_, 0, v___y_3284_);
lean_ctor_set(v___x_3295_, 1, v___x_3294_);
v___x_3296_ = lean_io_promise_resolve(v___x_3295_, v___x_3282_);
lean_dec(v___x_3282_);
if (lean_obj_tag(v___y_3290_) == 1)
{
lean_object* v_val_3297_; lean_object* v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; 
v_val_3297_ = lean_ctor_get(v___y_3290_, 0);
lean_inc(v_val_3297_);
lean_dec_ref_known(v___y_3290_, 1);
v___x_3298_ = lean_box(0);
v___x_3299_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3299_, 0, v_fst_3258_);
lean_ctor_set(v___x_3299_, 1, v_revCmds_3259_);
v___x_3300_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_3298_, v_fst_3260_, v___y_3287_, v_val_3297_, v_val_3261_, v___y_3289_, v___x_3299_, v_a_3262_);
return v___x_3300_;
}
else
{
lean_object* v___x_3301_; 
lean_dec(v___y_3290_);
lean_dec_ref(v___y_3289_);
lean_dec_ref(v___y_3287_);
lean_dec_ref(v_fst_3260_);
lean_dec(v_revCmds_3259_);
lean_dec(v_fst_3258_);
v___x_3301_ = lean_box(0);
return v___x_3301_;
}
}
v___jp_3302_:
{
lean_object* v_snapshotTasks_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; 
v_snapshotTasks_3311_ = lean_ctor_get(v___y_3306_, 10);
lean_inc_ref(v_snapshotTasks_3311_);
v___x_3312_ = lean_mk_empty_array_with_capacity(v___y_3305_);
lean_dec(v___y_3305_);
lean_inc_ref(v___y_3304_);
v___x_3313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3313_, 0, v___y_3304_);
lean_ctor_set(v___x_3313_, 1, v___x_3312_);
v___x_3314_ = lean_task_pure(v___x_3313_);
v___y_3284_ = v___y_3304_;
v___y_3285_ = v___y_3303_;
v___y_3286_ = v___y_3307_;
v___y_3287_ = v___y_3306_;
v_snapshotTasks_3288_ = v_snapshotTasks_3311_;
v___y_3289_ = v___y_3308_;
v___y_3290_ = v___y_3310_;
v___y_3291_ = v___y_3309_;
v_traceTask_3292_ = v___x_3314_;
goto v___jp_3283_;
}
v___jp_3315_:
{
lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v_opts_3357_; uint8_t v_hasTrace_3358_; 
v___x_3348_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_messages_3329_);
lean_inc(v___y_3342_);
v___x_3349_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3349_, 0, v___y_3324_);
lean_ctor_set(v___x_3349_, 1, v___x_3348_);
lean_ctor_set(v___x_3349_, 2, v___y_3342_);
lean_ctor_set(v___x_3349_, 3, v_traceState_3332_);
lean_ctor_set_uint8(v___x_3349_, sizeof(void*)*4, v_val_3261_);
v___x_3350_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3350_, 0, v___x_3349_);
lean_ctor_set(v___x_3350_, 1, v_reportedCmdState_3347_);
lean_ctor_set(v___x_3350_, 2, v_codeQualityEntryTasks_3334_);
v___x_3351_ = lean_io_promise_resolve(v___x_3350_, v___x_3280_);
lean_dec(v___x_3280_);
v___x_3352_ = l_Lean_Elab_InfoState_substituteLazy(v_infoState_3331_);
lean_inc(v___y_3326_);
v___x_3353_ = l_BaseIO_chainTask___redArg(v___x_3352_, v___y_3336_, v___y_3326_, v___x_3265_);
v___x_3354_ = l_Lean_inheritedTraceOptions;
v___x_3355_ = lean_st_ref_get(v___x_3354_);
v___x_3356_ = l_List_head_x21___redArg(v___x_3266_, v_scopes_3330_);
lean_dec(v_scopes_3330_);
lean_dec_ref(v___x_3266_);
v_opts_3357_ = lean_ctor_get(v___x_3356_, 1);
lean_inc_ref(v_opts_3357_);
lean_dec(v___x_3356_);
v_hasTrace_3358_ = lean_ctor_get_uint8(v_opts_3357_, sizeof(void*)*1);
if (v_hasTrace_3358_ == 0)
{
lean_dec_ref(v_opts_3357_);
lean_dec(v___x_3355_);
lean_dec(v___y_3346_);
lean_dec(v___y_3343_);
lean_dec_ref(v___y_3341_);
lean_dec_ref(v___y_3340_);
lean_dec_ref(v_snapshotTasks_3333_);
lean_dec_ref(v_env_3328_);
lean_dec_ref(v___y_3325_);
lean_dec(v___y_3321_);
lean_dec_ref(v___y_3319_);
lean_dec(v___y_3318_);
lean_dec_ref(v___y_3316_);
lean_dec(v_pos_3270_);
lean_dec_ref(v___f_3269_);
lean_dec_ref(v___f_3268_);
lean_dec_ref(v___f_3267_);
lean_dec(v___x_3264_);
v___y_3303_ = v___y_3338_;
v___y_3304_ = v___y_3339_;
v___y_3305_ = v___y_3326_;
v___y_3306_ = v___y_3327_;
v___y_3307_ = v___y_3335_;
v___y_3308_ = v___y_3344_;
v___y_3309_ = v___y_3337_;
v___y_3310_ = v___y_3345_;
goto v___jp_3302_;
}
else
{
lean_object* v___x_3359_; uint8_t v___x_3360_; 
v___x_3359_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__2);
v___x_3360_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v___x_3355_, v_opts_3357_, v___x_3359_);
lean_dec(v___x_3355_);
if (v___x_3360_ == 0)
{
lean_dec_ref(v_opts_3357_);
lean_dec(v___y_3346_);
lean_dec(v___y_3343_);
lean_dec_ref(v___y_3341_);
lean_dec_ref(v___y_3340_);
lean_dec_ref(v_snapshotTasks_3333_);
lean_dec_ref(v_env_3328_);
lean_dec_ref(v___y_3325_);
lean_dec(v___y_3321_);
lean_dec_ref(v___y_3319_);
lean_dec(v___y_3318_);
lean_dec_ref(v___y_3316_);
lean_dec(v_pos_3270_);
lean_dec_ref(v___f_3269_);
lean_dec_ref(v___f_3268_);
lean_dec_ref(v___f_3267_);
lean_dec(v___x_3264_);
v___y_3303_ = v___y_3338_;
v___y_3304_ = v___y_3339_;
v___y_3305_ = v___y_3326_;
v___y_3306_ = v___y_3327_;
v___y_3307_ = v___y_3335_;
v___y_3308_ = v___y_3344_;
v___y_3309_ = v___y_3337_;
v___y_3310_ = v___y_3345_;
goto v___jp_3302_;
}
else
{
lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___f_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; 
lean_inc_n(v___y_3326_, 3);
v___x_3361_ = lean_task_map(v___f_3267_, v___y_3325_, v___y_3326_, v___x_3265_);
lean_inc_n(v___y_3335_, 3);
lean_inc_n(v___y_3346_, 2);
lean_inc_n(v___y_3343_, 2);
v___x_3362_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3362_, 0, v___y_3343_);
lean_ctor_set(v___x_3362_, 1, v___y_3346_);
lean_ctor_set(v___x_3362_, 2, v___y_3335_);
lean_ctor_set(v___x_3362_, 3, v___x_3361_);
v___x_3363_ = lean_task_map(v___f_3268_, v___y_3341_, v___y_3326_, v___x_3265_);
v___x_3364_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3364_, 0, v___y_3343_);
lean_ctor_set(v___x_3364_, 1, v___y_3346_);
lean_ctor_set(v___x_3364_, 2, v___y_3335_);
lean_ctor_set(v___x_3364_, 3, v___x_3363_);
v___x_3365_ = lean_task_map(v___f_3269_, v___y_3340_, v___y_3326_, v___x_3265_);
v___x_3366_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3366_, 0, v___y_3343_);
lean_ctor_set(v___x_3366_, 1, v___y_3346_);
lean_ctor_set(v___x_3366_, 2, v___y_3335_);
lean_ctor_set(v___x_3366_, 3, v___x_3365_);
v___x_3367_ = lean_unsigned_to_nat(3u);
v___x_3368_ = lean_mk_empty_array_with_capacity(v___x_3367_);
v___x_3369_ = lean_array_push(v___x_3368_, v___x_3362_);
v___x_3370_ = lean_array_push(v___x_3369_, v___x_3364_);
v___x_3371_ = lean_array_push(v___x_3370_, v___x_3366_);
v___x_3372_ = l_Array_append___redArg(v___x_3371_, v_snapshotTasks_3333_);
lean_inc_ref(v___y_3339_);
v___x_3373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3373_, 0, v___y_3339_);
lean_ctor_set(v___x_3373_, 1, v___x_3372_);
v___x_3374_ = lean_box_usize(v___y_3320_);
v___x_3375_ = lean_box(v___x_3265_);
v___x_3376_ = lean_box(v_val_3261_);
v___x_3377_ = lean_box(v___x_3360_);
lean_inc(v___y_3317_);
lean_inc(v___y_3322_);
lean_inc_ref(v___x_3373_);
lean_inc_ref(v___y_3323_);
lean_inc_ref(v_a_3262_);
v___f_3378_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___boxed), 20, 18);
lean_closure_set(v___f_3378_, 0, v_a_3262_);
lean_closure_set(v___f_3378_, 1, v_opts_3357_);
lean_closure_set(v___f_3378_, 2, v___x_3264_);
lean_closure_set(v___f_3378_, 3, v___y_3318_);
lean_closure_set(v___f_3378_, 4, v___y_3321_);
lean_closure_set(v___f_3378_, 5, v___x_3374_);
lean_closure_set(v___f_3378_, 6, v___x_3375_);
lean_closure_set(v___f_3378_, 7, v_env_3328_);
lean_closure_set(v___f_3378_, 8, v___y_3323_);
lean_closure_set(v___f_3378_, 9, v___x_3373_);
lean_closure_set(v___f_3378_, 10, v_pos_3270_);
lean_closure_set(v___f_3378_, 11, v___x_3376_);
lean_closure_set(v___f_3378_, 12, v___y_3316_);
lean_closure_set(v___f_3378_, 13, v___y_3322_);
lean_closure_set(v___f_3378_, 14, v___y_3319_);
lean_closure_set(v___f_3378_, 15, v___x_3354_);
lean_closure_set(v___f_3378_, 16, v___y_3317_);
lean_closure_set(v___f_3378_, 17, v___x_3377_);
v___x_3379_ = l_Lean_Language_SnapshotTree_waitAll(v___x_3373_);
v___x_3380_ = lean_io_bind_task(v___x_3379_, v___f_3378_, v___y_3326_, v_val_3261_);
v___y_3284_ = v___y_3339_;
v___y_3285_ = v___y_3338_;
v___y_3286_ = v___y_3335_;
v___y_3287_ = v___y_3327_;
v_snapshotTasks_3288_ = v_snapshotTasks_3333_;
v___y_3289_ = v___y_3344_;
v___y_3290_ = v___y_3345_;
v___y_3291_ = v___y_3337_;
v_traceTask_3292_ = v___x_3380_;
goto v___jp_3283_;
}
}
}
v___jp_3381_:
{
lean_object* v_env_3407_; lean_object* v_messages_3408_; lean_object* v_scopes_3409_; lean_object* v_infoState_3410_; lean_object* v_traceState_3411_; lean_object* v_snapshotTasks_3412_; lean_object* v_codeQualityEntryTasks_3413_; 
v_env_3407_ = lean_ctor_get(v___y_3393_, 0);
lean_inc_ref(v_env_3407_);
v_messages_3408_ = lean_ctor_get(v___y_3393_, 1);
lean_inc_ref(v_messages_3408_);
v_scopes_3409_ = lean_ctor_get(v___y_3393_, 2);
lean_inc(v_scopes_3409_);
v_infoState_3410_ = lean_ctor_get(v___y_3393_, 8);
lean_inc_ref(v_infoState_3410_);
v_traceState_3411_ = lean_ctor_get(v___y_3393_, 9);
lean_inc_ref(v_traceState_3411_);
v_snapshotTasks_3412_ = lean_ctor_get(v___y_3393_, 10);
lean_inc_ref(v_snapshotTasks_3412_);
v_codeQualityEntryTasks_3413_ = lean_ctor_get(v___y_3393_, 12);
lean_inc_ref(v_codeQualityEntryTasks_3413_);
v___y_3316_ = v___y_3382_;
v___y_3317_ = v___y_3383_;
v___y_3318_ = v___y_3384_;
v___y_3319_ = v___y_3387_;
v___y_3320_ = v___y_3386_;
v___y_3321_ = v___y_3385_;
v___y_3322_ = v___y_3388_;
v___y_3323_ = v___y_3389_;
v___y_3324_ = v___y_3390_;
v___y_3325_ = v___y_3391_;
v___y_3326_ = v___y_3392_;
v___y_3327_ = v___y_3393_;
v_env_3328_ = v_env_3407_;
v_messages_3329_ = v_messages_3408_;
v_scopes_3330_ = v_scopes_3409_;
v_infoState_3331_ = v_infoState_3410_;
v_traceState_3332_ = v_traceState_3411_;
v_snapshotTasks_3333_ = v_snapshotTasks_3412_;
v_codeQualityEntryTasks_3334_ = v_codeQualityEntryTasks_3413_;
v___y_3335_ = v___y_3394_;
v___y_3336_ = v___y_3395_;
v___y_3337_ = v___y_3396_;
v___y_3338_ = v___y_3397_;
v___y_3339_ = v___y_3398_;
v___y_3340_ = v___y_3399_;
v___y_3341_ = v___y_3400_;
v___y_3342_ = v___y_3401_;
v___y_3343_ = v___y_3402_;
v___y_3344_ = v___y_3403_;
v___y_3345_ = v___y_3404_;
v___y_3346_ = v___y_3405_;
v_reportedCmdState_3347_ = v_reportedCmdState_3406_;
goto v___jp_3315_;
}
v___jp_3415_:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___f_3446_; uint8_t v___x_3447_; 
v___x_3442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3442_, 0, v___y_3441_);
lean_ctor_set(v___x_3442_, 1, v___x_3279_);
lean_inc_ref(v___y_3438_);
lean_inc_n(v_pos_3270_, 2);
lean_inc(v_revCmds_3259_);
lean_inc(v_fst_3258_);
v___x_3443_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab(v_fst_3258_, v_revCmds_3259_, v_cmdState_3271_, v_pos_3270_, v___x_3442_, v___y_3438_, v_a_3262_);
v___x_3444_ = lean_box(v_val_3261_);
v___x_3445_ = lean_box(v___x_3265_);
lean_inc_ref(v_a_3262_);
lean_inc(v___y_3418_);
lean_inc_ref(v___x_3266_);
lean_inc_ref(v___x_3443_);
lean_inc_ref(v___y_3423_);
lean_inc_ref(v___y_3416_);
v___f_3446_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__5___boxed), 13, 11);
lean_closure_set(v___f_3446_, 0, v___y_3416_);
lean_closure_set(v___f_3446_, 1, v___y_3423_);
lean_closure_set(v___f_3446_, 2, v___x_3444_);
lean_closure_set(v___f_3446_, 3, v___x_3281_);
lean_closure_set(v___f_3446_, 4, v___x_3443_);
lean_closure_set(v___f_3446_, 5, v___x_3266_);
lean_closure_set(v___f_3446_, 6, v___y_3418_);
lean_closure_set(v___f_3446_, 7, v___x_3445_);
lean_closure_set(v___f_3446_, 8, v_a_3262_);
lean_closure_set(v___f_3446_, 9, v_pos_3270_);
lean_closure_set(v___f_3446_, 10, v___x_3272_);
v___x_3447_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_3273_, v___x_3414_);
if (v___x_3447_ == 0)
{
lean_dec(v___y_3437_);
lean_inc_ref(v___x_3443_);
v___y_3382_ = v___y_3416_;
v___y_3383_ = v___y_3417_;
v___y_3384_ = v___y_3418_;
v___y_3385_ = v___y_3421_;
v___y_3386_ = v___y_3420_;
v___y_3387_ = v___y_3419_;
v___y_3388_ = v___y_3422_;
v___y_3389_ = v___y_3423_;
v___y_3390_ = v___y_3424_;
v___y_3391_ = v___y_3425_;
v___y_3392_ = v___y_3426_;
v___y_3393_ = v___x_3443_;
v___y_3394_ = v___y_3428_;
v___y_3395_ = v___f_3446_;
v___y_3396_ = v___y_3429_;
v___y_3397_ = v___y_3431_;
v___y_3398_ = v___y_3430_;
v___y_3399_ = v___y_3433_;
v___y_3400_ = v___y_3434_;
v___y_3401_ = v___y_3435_;
v___y_3402_ = v___y_3436_;
v___y_3403_ = v___y_3438_;
v___y_3404_ = v___y_3439_;
v___y_3405_ = v___y_3440_;
v_reportedCmdState_3406_ = v___x_3443_;
goto v___jp_3381_;
}
else
{
uint8_t v___x_3448_; 
lean_inc(v_fst_3258_);
v___x_3448_ = l_Lean_Parser_isTerminalCommand(v_fst_3258_);
if (v___x_3448_ == 0)
{
lean_object* v_env_3449_; lean_object* v_messages_3450_; lean_object* v_scopes_3451_; lean_object* v_infoState_3452_; lean_object* v_traceState_3453_; lean_object* v_snapshotTasks_3454_; lean_object* v_codeQualityEntryTasks_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; 
v_env_3449_ = lean_ctor_get(v___x_3443_, 0);
lean_inc_ref_n(v_env_3449_, 2);
v_messages_3450_ = lean_ctor_get(v___x_3443_, 1);
lean_inc_ref(v_messages_3450_);
v_scopes_3451_ = lean_ctor_get(v___x_3443_, 2);
lean_inc(v_scopes_3451_);
v_infoState_3452_ = lean_ctor_get(v___x_3443_, 8);
lean_inc_ref(v_infoState_3452_);
v_traceState_3453_ = lean_ctor_get(v___x_3443_, 9);
lean_inc_ref(v_traceState_3453_);
v_snapshotTasks_3454_ = lean_ctor_get(v___x_3443_, 10);
lean_inc_ref(v_snapshotTasks_3454_);
v_codeQualityEntryTasks_3455_ = lean_ctor_get(v___x_3443_, 12);
lean_inc_ref(v_codeQualityEntryTasks_3455_);
v___x_3456_ = lean_mk_empty_array_with_capacity(v___y_3437_);
lean_dec(v___y_3437_);
lean_inc_ref(v___x_3456_);
v___x_3457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3457_, 0, v___x_3456_);
lean_inc_n(v___y_3426_, 3);
v___x_3458_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3458_, 0, v___x_3457_);
lean_ctor_set(v___x_3458_, 1, v___x_3456_);
lean_ctor_set(v___x_3458_, 2, v___y_3426_);
lean_ctor_set(v___x_3458_, 3, v___y_3426_);
lean_ctor_set_usize(v___x_3458_, 4, v___y_3427_);
v___x_3459_ = l_Lean_NameSet_empty;
lean_inc_ref_n(v___x_3458_, 2);
v___x_3460_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3460_, 0, v___x_3458_);
lean_ctor_set(v___x_3460_, 1, v___x_3458_);
lean_ctor_set(v___x_3460_, 2, v___x_3459_);
v___x_3461_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_3462_ = l_Lean_Options_empty;
v___x_3463_ = lean_box(0);
v___x_3464_ = lean_mk_empty_array_with_capacity(v___y_3426_);
lean_inc_ref_n(v___x_3464_, 3);
lean_inc_n(v___x_3264_, 2);
v___x_3465_ = lean_alloc_ctor(0, 10, 3);
lean_ctor_set(v___x_3465_, 0, v___x_3461_);
lean_ctor_set(v___x_3465_, 1, v___x_3462_);
lean_ctor_set(v___x_3465_, 2, v___x_3264_);
lean_ctor_set(v___x_3465_, 3, v___x_3463_);
lean_ctor_set(v___x_3465_, 4, v___x_3463_);
lean_ctor_set(v___x_3465_, 5, v___x_3464_);
lean_ctor_set(v___x_3465_, 6, v___x_3464_);
lean_ctor_set(v___x_3465_, 7, v___x_3463_);
lean_ctor_set(v___x_3465_, 8, v___x_3463_);
lean_ctor_set(v___x_3465_, 9, v___x_3463_);
lean_ctor_set_uint8(v___x_3465_, sizeof(void*)*10, v_val_3261_);
lean_ctor_set_uint8(v___x_3465_, sizeof(void*)*10 + 1, v_val_3261_);
lean_ctor_set_uint8(v___x_3465_, sizeof(void*)*10 + 2, v_val_3261_);
v___x_3466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3466_, 0, v___x_3465_);
lean_ctor_set(v___x_3466_, 1, v___x_3463_);
v___x_3467_ = l_Lean_Elab_Command_UsedQuotCtxts_empty;
v___x_3468_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__0);
v___x_3469_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__4___closed__3));
v___x_3470_ = l_Lean_DeclNameGenerator_ofPrefix(v___x_3264_);
v___x_3471_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1);
v___x_3472_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3472_, 0, v___x_3471_);
lean_ctor_set(v___x_3472_, 1, v___x_3471_);
lean_ctor_set(v___x_3472_, 2, v___x_3458_);
lean_ctor_set_uint8(v___x_3472_, sizeof(void*)*3, v___x_3265_);
v___x_3473_ = lean_box(0);
lean_inc_ref(v___y_3432_);
v___x_3474_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v___x_3474_, 0, v_env_3449_);
lean_ctor_set(v___x_3474_, 1, v___x_3460_);
lean_ctor_set(v___x_3474_, 2, v___x_3466_);
lean_ctor_set(v___x_3474_, 3, v___x_3467_);
lean_ctor_set(v___x_3474_, 4, v___x_3468_);
lean_ctor_set(v___x_3474_, 5, v___y_3426_);
lean_ctor_set(v___x_3474_, 6, v___x_3469_);
lean_ctor_set(v___x_3474_, 7, v___x_3470_);
lean_ctor_set(v___x_3474_, 8, v___x_3472_);
lean_ctor_set(v___x_3474_, 9, v___y_3432_);
lean_ctor_set(v___x_3474_, 10, v___x_3464_);
lean_ctor_set(v___x_3474_, 11, v___x_3473_);
lean_ctor_set(v___x_3474_, 12, v___x_3464_);
v___y_3316_ = v___y_3416_;
v___y_3317_ = v___y_3417_;
v___y_3318_ = v___y_3418_;
v___y_3319_ = v___y_3419_;
v___y_3320_ = v___y_3420_;
v___y_3321_ = v___y_3421_;
v___y_3322_ = v___y_3422_;
v___y_3323_ = v___y_3423_;
v___y_3324_ = v___y_3424_;
v___y_3325_ = v___y_3425_;
v___y_3326_ = v___y_3426_;
v___y_3327_ = v___x_3443_;
v_env_3328_ = v_env_3449_;
v_messages_3329_ = v_messages_3450_;
v_scopes_3330_ = v_scopes_3451_;
v_infoState_3331_ = v_infoState_3452_;
v_traceState_3332_ = v_traceState_3453_;
v_snapshotTasks_3333_ = v_snapshotTasks_3454_;
v_codeQualityEntryTasks_3334_ = v_codeQualityEntryTasks_3455_;
v___y_3335_ = v___y_3428_;
v___y_3336_ = v___f_3446_;
v___y_3337_ = v___y_3429_;
v___y_3338_ = v___y_3431_;
v___y_3339_ = v___y_3430_;
v___y_3340_ = v___y_3433_;
v___y_3341_ = v___y_3434_;
v___y_3342_ = v___y_3435_;
v___y_3343_ = v___y_3436_;
v___y_3344_ = v___y_3438_;
v___y_3345_ = v___y_3439_;
v___y_3346_ = v___y_3440_;
v_reportedCmdState_3347_ = v___x_3474_;
goto v___jp_3315_;
}
else
{
lean_dec(v___y_3437_);
lean_inc_ref(v___x_3443_);
v___y_3382_ = v___y_3416_;
v___y_3383_ = v___y_3417_;
v___y_3384_ = v___y_3418_;
v___y_3385_ = v___y_3421_;
v___y_3386_ = v___y_3420_;
v___y_3387_ = v___y_3419_;
v___y_3388_ = v___y_3422_;
v___y_3389_ = v___y_3423_;
v___y_3390_ = v___y_3424_;
v___y_3391_ = v___y_3425_;
v___y_3392_ = v___y_3426_;
v___y_3393_ = v___x_3443_;
v___y_3394_ = v___y_3428_;
v___y_3395_ = v___f_3446_;
v___y_3396_ = v___y_3429_;
v___y_3397_ = v___y_3431_;
v___y_3398_ = v___y_3430_;
v___y_3399_ = v___y_3433_;
v___y_3400_ = v___y_3434_;
v___y_3401_ = v___y_3435_;
v___y_3402_ = v___y_3436_;
v___y_3403_ = v___y_3438_;
v___y_3404_ = v___y_3439_;
v___y_3405_ = v___y_3440_;
v_reportedCmdState_3406_ = v___x_3443_;
goto v___jp_3381_;
}
}
}
v___jp_3475_:
{
lean_object* v___x_3493_; 
v___x_3493_ = lean_box(0);
lean_inc(v___y_3479_);
lean_inc_ref(v___y_3480_);
lean_inc(v___y_3478_);
lean_inc_ref(v___y_3476_);
v___y_3416_ = v___y_3476_;
v___y_3417_ = v___y_3477_;
v___y_3418_ = v___y_3478_;
v___y_3419_ = v___y_3480_;
v___y_3420_ = v___y_3481_;
v___y_3421_ = v___y_3479_;
v___y_3422_ = v___y_3483_;
v___y_3423_ = v___y_3484_;
v___y_3424_ = v___y_3476_;
v___y_3425_ = v___y_3485_;
v___y_3426_ = v___y_3478_;
v___y_3427_ = v___y_3481_;
v___y_3428_ = v___y_3477_;
v___y_3429_ = v___y_3488_;
v___y_3430_ = v___y_3480_;
v___y_3431_ = v___y_3489_;
v___y_3432_ = v___y_3484_;
v___y_3433_ = v___y_3490_;
v___y_3434_ = v___y_3491_;
v___y_3435_ = v___y_3483_;
v___y_3436_ = v___y_3482_;
v___y_3437_ = v___y_3479_;
v___y_3438_ = v___y_3486_;
v___y_3439_ = v___y_3492_;
v___y_3440_ = v___y_3487_;
v___y_3441_ = v___x_3493_;
goto v___jp_3415_;
}
v___jp_3494_:
{
lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; size_t v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; 
v___x_3500_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_3263_);
v___x_3501_ = l_IO_CancelToken_new();
v___x_3502_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0));
lean_inc(v___x_3264_);
v___x_3503_ = l_Lean_Name_str___override(v___x_3264_, v___x_3502_);
v___x_3504_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_3505_ = l_Lean_Name_str___override(v___x_3503_, v___x_3504_);
v___x_3506_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_3507_ = l_Lean_Name_str___override(v___x_3505_, v___x_3506_);
v___x_3508_ = l_Lean_Name_str___override(v___x_3507_, v___x_3504_);
v___x_3509_ = lean_unsigned_to_nat(0u);
v___x_3510_ = l_Lean_Name_num___override(v___x_3508_, v___x_3509_);
v___x_3511_ = l_Lean_Name_str___override(v___x_3510_, v___x_3504_);
v___x_3512_ = l_Lean_Name_str___override(v___x_3511_, v___x_3506_);
v___x_3513_ = l_Lean_Name_str___override(v___x_3512_, v___x_3504_);
v___x_3514_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0));
v___x_3515_ = l_Lean_Name_str___override(v___x_3513_, v___x_3514_);
v___x_3516_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__3));
v___x_3517_ = l_Lean_Name_str___override(v___x_3515_, v___x_3516_);
v___x_3518_ = l_Lean_Name_toString(v___x_3517_, v___x_3265_);
v___x_3519_ = lean_box(0);
v___x_3520_ = lean_unsigned_to_nat(32u);
v___x_3521_ = lean_mk_empty_array_with_capacity(v___x_3520_);
lean_dec_ref(v___x_3521_);
v___x_3522_ = ((size_t)5ULL);
v___x_3523_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
lean_inc_ref_n(v___x_3518_, 2);
v___x_3524_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3524_, 0, v___x_3518_);
lean_ctor_set(v___x_3524_, 1, v___x_3500_);
lean_ctor_set(v___x_3524_, 2, v___x_3519_);
lean_ctor_set(v___x_3524_, 3, v___x_3523_);
lean_ctor_set_uint8(v___x_3524_, sizeof(void*)*4, v_val_3261_);
v___x_3525_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3526_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3526_, 0, v___x_3518_);
lean_ctor_set(v___x_3526_, 1, v___x_3525_);
lean_ctor_set(v___x_3526_, 2, v___x_3519_);
lean_ctor_set(v___x_3526_, 3, v___x_3523_);
lean_ctor_set_uint8(v___x_3526_, sizeof(void*)*4, v_val_3261_);
lean_inc(v___y_3495_);
v___x_3527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3527_, 0, v___y_3495_);
v___x_3528_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_3527_);
lean_inc_ref(v___x_3501_);
v___x_3529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3529_, 0, v___x_3501_);
v___x_3530_ = l_IO_Promise_result_x21___redArg(v___x_3279_);
lean_inc_ref(v___x_3530_);
lean_inc(v___x_3528_);
lean_inc_ref_n(v___x_3527_, 3);
v___x_3531_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3531_, 0, v___x_3527_);
lean_ctor_set(v___x_3531_, 1, v___x_3528_);
lean_ctor_set(v___x_3531_, 2, v___x_3529_);
lean_ctor_set(v___x_3531_, 3, v___x_3530_);
v___x_3532_ = l_IO_Promise_result_x21___redArg(v___x_3280_);
lean_inc_ref(v___x_3532_);
lean_inc_n(v___y_3498_, 3);
v___x_3533_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3533_, 0, v___x_3527_);
lean_ctor_set(v___x_3533_, 1, v___y_3498_);
lean_ctor_set(v___x_3533_, 2, v___x_3519_);
lean_ctor_set(v___x_3533_, 3, v___x_3532_);
v___x_3534_ = l_IO_Promise_result_x21___redArg(v___x_3281_);
lean_inc_ref(v___x_3534_);
v___x_3535_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3535_, 0, v___x_3527_);
lean_ctor_set(v___x_3535_, 1, v___y_3498_);
lean_ctor_set(v___x_3535_, 2, v___x_3519_);
lean_ctor_set(v___x_3535_, 3, v___x_3534_);
v___x_3536_ = l_IO_Promise_result_x21___redArg(v___x_3282_);
v___x_3537_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3537_, 0, v___x_3519_);
lean_ctor_set(v___x_3537_, 1, v___y_3498_);
lean_ctor_set(v___x_3537_, 2, v___x_3519_);
lean_ctor_set(v___x_3537_, 3, v___x_3536_);
lean_inc_ref(v___x_3526_);
v___x_3538_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3538_, 0, v___x_3526_);
lean_ctor_set(v___x_3538_, 1, v___x_3531_);
lean_ctor_set(v___x_3538_, 2, v___x_3533_);
lean_ctor_set(v___x_3538_, 3, v___x_3535_);
lean_ctor_set(v___x_3538_, 4, v___x_3537_);
v___x_3539_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3539_, 0, v___x_3524_);
lean_ctor_set(v___x_3539_, 1, v___y_3495_);
lean_ctor_set(v___x_3539_, 2, v___y_3497_);
lean_ctor_set(v___x_3539_, 3, v___x_3538_);
lean_ctor_set(v___x_3539_, 4, v___y_3499_);
lean_ctor_set(v___x_3539_, 5, v___x_3519_);
v___x_3540_ = lean_io_promise_resolve(v___x_3539_, v_prom_3274_);
if (lean_obj_tag(v_old_x3f_3275_) == 0)
{
lean_dec_ref(v___f_3276_);
v___y_3476_ = v___x_3518_;
v___y_3477_ = v___x_3519_;
v___y_3478_ = v___x_3509_;
v___y_3479_ = v___x_3520_;
v___y_3480_ = v___x_3526_;
v___y_3481_ = v___x_3522_;
v___y_3482_ = v___x_3527_;
v___y_3483_ = v___x_3519_;
v___y_3484_ = v___x_3523_;
v___y_3485_ = v___x_3530_;
v___y_3486_ = v___x_3501_;
v___y_3487_ = v___x_3528_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v___x_3519_;
v___y_3490_ = v___x_3534_;
v___y_3491_ = v___x_3532_;
v___y_3492_ = v___y_3496_;
goto v___jp_3475_;
}
else
{
lean_object* v_val_3541_; lean_object* v___x_3543_; uint8_t v_isShared_3544_; uint8_t v_isSharedCheck_3554_; 
v_val_3541_ = lean_ctor_get(v_old_x3f_3275_, 0);
v_isSharedCheck_3554_ = !lean_is_exclusive(v_old_x3f_3275_);
if (v_isSharedCheck_3554_ == 0)
{
v___x_3543_ = v_old_x3f_3275_;
v_isShared_3544_ = v_isSharedCheck_3554_;
goto v_resetjp_3542_;
}
else
{
lean_inc(v_val_3541_);
lean_dec(v_old_x3f_3275_);
v___x_3543_ = lean_box(0);
v_isShared_3544_ = v_isSharedCheck_3554_;
goto v_resetjp_3542_;
}
v_resetjp_3542_:
{
lean_object* v___x_3545_; uint8_t v___x_3546_; 
lean_inc(v_val_3541_);
v___x_3545_ = lean_apply_1(v___f_3276_, v_val_3541_);
v___x_3546_ = lean_unbox(v___x_3545_);
if (v___x_3546_ == 0)
{
lean_del_object(v___x_3543_);
lean_dec(v_val_3541_);
v___y_3476_ = v___x_3518_;
v___y_3477_ = v___x_3519_;
v___y_3478_ = v___x_3509_;
v___y_3479_ = v___x_3520_;
v___y_3480_ = v___x_3526_;
v___y_3481_ = v___x_3522_;
v___y_3482_ = v___x_3527_;
v___y_3483_ = v___x_3519_;
v___y_3484_ = v___x_3523_;
v___y_3485_ = v___x_3530_;
v___y_3486_ = v___x_3501_;
v___y_3487_ = v___x_3528_;
v___y_3488_ = v___y_3498_;
v___y_3489_ = v___x_3519_;
v___y_3490_ = v___x_3534_;
v___y_3491_ = v___x_3532_;
v___y_3492_ = v___y_3496_;
goto v___jp_3475_;
}
else
{
lean_object* v_elabSnap_3547_; lean_object* v_stx_3548_; lean_object* v_elabSnap_3549_; lean_object* v___x_3550_; lean_object* v___x_3552_; 
v_elabSnap_3547_ = lean_ctor_get(v_val_3541_, 3);
lean_inc_ref(v_elabSnap_3547_);
v_stx_3548_ = lean_ctor_get(v_val_3541_, 1);
lean_inc(v_stx_3548_);
lean_dec(v_val_3541_);
v_elabSnap_3549_ = lean_ctor_get(v_elabSnap_3547_, 1);
lean_inc_ref(v_elabSnap_3549_);
lean_dec_ref(v_elabSnap_3547_);
v___x_3550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3550_, 0, v_stx_3548_);
lean_ctor_set(v___x_3550_, 1, v_elabSnap_3549_);
if (v_isShared_3544_ == 0)
{
lean_ctor_set(v___x_3543_, 0, v___x_3550_);
v___x_3552_ = v___x_3543_;
goto v_reusejp_3551_;
}
else
{
lean_object* v_reuseFailAlloc_3553_; 
v_reuseFailAlloc_3553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3553_, 0, v___x_3550_);
v___x_3552_ = v_reuseFailAlloc_3553_;
goto v_reusejp_3551_;
}
v_reusejp_3551_:
{
lean_inc_ref(v___x_3526_);
lean_inc_ref(v___x_3518_);
v___y_3416_ = v___x_3518_;
v___y_3417_ = v___x_3519_;
v___y_3418_ = v___x_3509_;
v___y_3419_ = v___x_3526_;
v___y_3420_ = v___x_3522_;
v___y_3421_ = v___x_3520_;
v___y_3422_ = v___x_3519_;
v___y_3423_ = v___x_3523_;
v___y_3424_ = v___x_3518_;
v___y_3425_ = v___x_3530_;
v___y_3426_ = v___x_3509_;
v___y_3427_ = v___x_3522_;
v___y_3428_ = v___x_3519_;
v___y_3429_ = v___y_3498_;
v___y_3430_ = v___x_3526_;
v___y_3431_ = v___x_3519_;
v___y_3432_ = v___x_3523_;
v___y_3433_ = v___x_3534_;
v___y_3434_ = v___x_3532_;
v___y_3435_ = v___x_3519_;
v___y_3436_ = v___x_3527_;
v___y_3437_ = v___x_3520_;
v___y_3438_ = v___x_3501_;
v___y_3439_ = v___y_3496_;
v___y_3440_ = v___x_3528_;
v___y_3441_ = v___x_3552_;
goto v___jp_3415_;
}
}
}
}
}
v___jp_3555_:
{
lean_object* v___x_3559_; uint8_t v___x_3560_; 
v___x_3559_ = l_Lean_Language_SnapshotTask_ReportingRange_ofOptionInheriting(v___y_3558_);
lean_inc(v_fst_3258_);
v___x_3560_ = l_Lean_Parser_isTerminalCommand(v_fst_3258_);
if (v___x_3560_ == 0)
{
lean_object* v___x_3561_; lean_object* v_toProcessingContext_3562_; lean_object* v_pos_3563_; lean_object* v_endPos_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; 
v___x_3561_ = lean_io_promise_new();
v_toProcessingContext_3562_ = lean_ctor_get(v_a_3262_, 0);
v_pos_3563_ = lean_ctor_get(v_fst_3260_, 0);
v_endPos_3564_ = lean_ctor_get(v_toProcessingContext_3562_, 3);
lean_inc(v___x_3561_);
v___x_3565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3565_, 0, v___x_3561_);
v___x_3566_ = lean_box(0);
lean_inc(v_endPos_3564_);
lean_inc(v_pos_3563_);
v___x_3567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3567_, 0, v_pos_3563_);
lean_ctor_set(v___x_3567_, 1, v_endPos_3564_);
v___x_3568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3568_, 0, v___x_3567_);
v___x_3569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3569_, 0, v_parseCancelTk_3277_);
v___x_3570_ = l_IO_Promise_result_x21___redArg(v___x_3561_);
lean_dec(v___x_3561_);
v___x_3571_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3571_, 0, v___x_3566_);
lean_ctor_set(v___x_3571_, 1, v___x_3568_);
lean_ctor_set(v___x_3571_, 2, v___x_3569_);
lean_ctor_set(v___x_3571_, 3, v___x_3570_);
v___x_3572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3572_, 0, v___x_3571_);
v___y_3495_ = v___y_3556_;
v___y_3496_ = v___x_3565_;
v___y_3497_ = v___y_3557_;
v___y_3498_ = v___x_3559_;
v___y_3499_ = v___x_3572_;
goto v___jp_3494_;
}
else
{
lean_object* v___x_3573_; 
lean_dec_ref(v_parseCancelTk_3277_);
v___x_3573_ = lean_box(0);
v___y_3495_ = v___y_3556_;
v___y_3496_ = v___x_3573_;
v___y_3497_ = v___y_3557_;
v___y_3498_ = v___x_3559_;
v___y_3499_ = v___x_3573_;
goto v___jp_3494_;
}
}
v___jp_3574_:
{
lean_object* v___x_3577_; 
lean_inc(v_fst_3258_);
v___x_3577_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(v_fst_3258_);
if (lean_obj_tag(v___x_3577_) == 0)
{
lean_object* v___x_3578_; 
v___x_3578_ = lean_box(0);
v___y_3556_ = v_fst_3575_;
v___y_3557_ = v_snd_3576_;
v___y_3558_ = v___x_3578_;
goto v___jp_3555_;
}
else
{
lean_object* v_val_3579_; lean_object* v___x_3581_; uint8_t v_isShared_3582_; uint8_t v_isSharedCheck_3587_; 
v_val_3579_ = lean_ctor_get(v___x_3577_, 0);
v_isSharedCheck_3587_ = !lean_is_exclusive(v___x_3577_);
if (v_isSharedCheck_3587_ == 0)
{
v___x_3581_ = v___x_3577_;
v_isShared_3582_ = v_isSharedCheck_3587_;
goto v_resetjp_3580_;
}
else
{
lean_inc(v_val_3579_);
lean_dec(v___x_3577_);
v___x_3581_ = lean_box(0);
v_isShared_3582_ = v_isSharedCheck_3587_;
goto v_resetjp_3580_;
}
v_resetjp_3580_:
{
lean_object* v___x_3583_; lean_object* v___x_3585_; 
lean_inc(v_val_3579_);
v___x_3583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3583_, 0, v_val_3579_);
lean_ctor_set(v___x_3583_, 1, v_val_3579_);
if (v_isShared_3582_ == 0)
{
lean_ctor_set(v___x_3581_, 0, v___x_3583_);
v___x_3585_ = v___x_3581_;
goto v_reusejp_3584_;
}
else
{
lean_object* v_reuseFailAlloc_3586_; 
v_reuseFailAlloc_3586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3586_, 0, v___x_3583_);
v___x_3585_ = v_reuseFailAlloc_3586_;
goto v_reusejp_3584_;
}
v_reusejp_3584_:
{
v___y_3556_ = v_fst_3575_;
v___y_3557_ = v_snd_3576_;
v___y_3558_ = v___x_3585_;
goto v___jp_3555_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__9___boxed(lean_object** _args){
lean_object* v_fst_3592_ = _args[0];
lean_object* v_revCmds_3593_ = _args[1];
lean_object* v_fst_3594_ = _args[2];
lean_object* v_val_3595_ = _args[3];
lean_object* v_a_3596_ = _args[4];
lean_object* v_snd_3597_ = _args[5];
lean_object* v___x_3598_ = _args[6];
lean_object* v___x_3599_ = _args[7];
lean_object* v___x_3600_ = _args[8];
lean_object* v___f_3601_ = _args[9];
lean_object* v___f_3602_ = _args[10];
lean_object* v___f_3603_ = _args[11];
lean_object* v_pos_3604_ = _args[12];
lean_object* v_cmdState_3605_ = _args[13];
lean_object* v___x_3606_ = _args[14];
lean_object* v_opts_3607_ = _args[15];
lean_object* v_prom_3608_ = _args[16];
lean_object* v_old_x3f_3609_ = _args[17];
lean_object* v___f_3610_ = _args[18];
lean_object* v_parseCancelTk_3611_ = _args[19];
lean_object* v___y_3612_ = _args[20];
_start:
{
uint8_t v_val_69794__boxed_3613_; uint8_t v___x_69797__boxed_3614_; lean_object* v_res_3615_; 
v_val_69794__boxed_3613_ = lean_unbox(v_val_3595_);
v___x_69797__boxed_3614_ = lean_unbox(v___x_3599_);
v_res_3615_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__9(v_fst_3592_, v_revCmds_3593_, v_fst_3594_, v_val_69794__boxed_3613_, v_a_3596_, v_snd_3597_, v___x_3598_, v___x_69797__boxed_3614_, v___x_3600_, v___f_3601_, v___f_3602_, v___f_3603_, v_pos_3604_, v_cmdState_3605_, v___x_3606_, v_opts_3607_, v_prom_3608_, v_old_x3f_3609_, v___f_3610_, v_parseCancelTk_3611_);
lean_dec(v_prom_3608_);
lean_dec_ref(v_opts_3607_);
lean_dec_ref(v_a_3596_);
return v_res_3615_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__8(void){
_start:
{
lean_object* v___x_3617_; lean_object* v___x_3618_; lean_object* v___x_3619_; 
v___x_3617_ = lean_box(0);
v___x_3618_ = lean_unsigned_to_nat(16u);
v___x_3619_ = lean_mk_array(v___x_3618_, v___x_3617_);
return v___x_3619_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9(void){
_start:
{
lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; 
v___x_3620_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__8, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__8_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__8);
v___x_3621_ = lean_unsigned_to_nat(0u);
v___x_3622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3622_, 0, v___x_3621_);
lean_ctor_set(v___x_3622_, 1, v___x_3620_);
return v___x_3622_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(lean_object* v_old_x3f_3632_, lean_object* v_parserState_3633_, lean_object* v_cmdState_3634_, lean_object* v_prom_3635_, uint8_t v_sync_3636_, lean_object* v_parseCancelTk_3637_, lean_object* v_revCmds_3638_, lean_object* v_a_3639_){
_start:
{
lean_object* v_toSnapshot_3642_; lean_object* v_stx_3643_; lean_object* v_parserState_3644_; lean_object* v_elabSnap_3645_; lean_object* v_val_3646_; lean_object* v_elabSource_x3f_3647_; lean_object* v_newParserState_3648_; lean_object* v___y_3682_; lean_object* v___f_3683_; lean_object* v___f_3684_; lean_object* v___f_3685_; lean_object* v___f_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___y_3690_; lean_object* v___y_3691_; uint8_t v___y_3692_; lean_object* v___y_3693_; lean_object* v___y_3694_; lean_object* v___y_3695_; lean_object* v___y_3696_; lean_object* v___y_3697_; lean_object* v___y_3698_; lean_object* v___y_3699_; lean_object* v___y_3700_; lean_object* v___y_3701_; lean_object* v___y_3702_; uint8_t v___y_3703_; lean_object* v___y_3704_; lean_object* v___y_3705_; lean_object* v___y_3706_; lean_object* v___y_3715_; lean_object* v___y_3716_; uint8_t v___y_3717_; lean_object* v___y_3718_; lean_object* v___y_3719_; lean_object* v___y_3720_; lean_object* v___y_3721_; lean_object* v___y_3722_; lean_object* v___y_3723_; lean_object* v___y_3724_; lean_object* v___y_3725_; lean_object* v___y_3726_; uint8_t v___y_3727_; lean_object* v___y_3728_; lean_object* v_fst_3729_; lean_object* v_snd_3730_; lean_object* v___f_3742_; uint8_t v___y_3744_; lean_object* v___y_3745_; lean_object* v___y_3746_; lean_object* v___y_3781_; lean_object* v___y_3782_; lean_object* v___y_3783_; lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v___y_3786_; lean_object* v___y_3787_; lean_object* v___y_3788_; lean_object* v___y_3789_; lean_object* v___y_3790_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___y_3823_; lean_object* v___y_3824_; lean_object* v___y_3825_; lean_object* v___y_3826_; lean_object* v___y_3827_; lean_object* v___y_3828_; lean_object* v___x_3833_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v___y_3837_; lean_object* v___y_3838_; lean_object* v___y_3839_; lean_object* v___y_3840_; lean_object* v___y_3841_; lean_object* v___y_3842_; lean_object* v___y_3843_; lean_object* v___y_3844_; lean_object* v___y_3845_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3859_; lean_object* v___y_3860_; lean_object* v___y_3861_; lean_object* v___y_3862_; lean_object* v___y_3863_; lean_object* v___y_3902_; lean_object* v___y_3903_; lean_object* v___y_3904_; lean_object* v___y_3905_; lean_object* v___y_3906_; lean_object* v___y_3907_; lean_object* v___y_3908_; lean_object* v___y_3909_; lean_object* v___y_3910_; lean_object* v___y_3911_; lean_object* v___y_3925_; lean_object* v___y_3926_; lean_object* v___y_3927_; uint64_t v___y_3928_; lean_object* v___y_3929_; lean_object* v___y_3930_; lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v___y_3943_; lean_object* v___y_3944_; uint64_t v_val_3945_; lean_object* v___y_3953_; 
lean_inc_ref(v_a_3639_);
v___f_3683_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3683_, 0, v_a_3639_);
v___f_3684_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__0));
v___f_3685_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__1));
v___f_3686_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__2));
v___x_3687_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_3688_ = l_Lean_Elab_instInhabitedInfoTree_default;
v___f_3742_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__3));
v___x_3833_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__7));
if (lean_obj_tag(v_old_x3f_3632_) == 1)
{
lean_object* v_val_3966_; uint8_t v___x_3967_; 
v_val_3966_ = lean_ctor_get(v_old_x3f_3632_, 0);
v___x_3967_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(v_a_3639_, v_val_3966_);
if (v___x_3967_ == 0)
{
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
else
{
lean_object* v_nextCmdSnap_x3f_3968_; 
v_nextCmdSnap_x3f_3968_ = lean_ctor_get(v_val_3966_, 4);
if (lean_obj_tag(v_nextCmdSnap_x3f_3968_) == 0)
{
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
else
{
lean_object* v_toSnapshot_3969_; lean_object* v_stx_3970_; lean_object* v_parserState_3971_; lean_object* v_elabSnap_3972_; lean_object* v_elabSource_x3f_3973_; lean_object* v_val_3974_; lean_object* v___x_3975_; 
v_toSnapshot_3969_ = lean_ctor_get(v_val_3966_, 0);
v_stx_3970_ = lean_ctor_get(v_val_3966_, 1);
v_parserState_3971_ = lean_ctor_get(v_val_3966_, 2);
v_elabSnap_3972_ = lean_ctor_get(v_val_3966_, 3);
v_elabSource_x3f_3973_ = lean_ctor_get(v_val_3966_, 5);
v_val_3974_ = lean_ctor_get(v_nextCmdSnap_x3f_3968_, 0);
lean_inc(v_val_3974_);
v___x_3975_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_3974_);
if (lean_obj_tag(v___x_3975_) == 1)
{
lean_object* v_val_3976_; lean_object* v_nextCmdSnap_x3f_3977_; 
v_val_3976_ = lean_ctor_get(v___x_3975_, 0);
lean_inc(v_val_3976_);
lean_dec_ref_known(v___x_3975_, 1);
v_nextCmdSnap_x3f_3977_ = lean_ctor_get(v_val_3976_, 4);
lean_inc(v_nextCmdSnap_x3f_3977_);
lean_dec(v_val_3976_);
if (lean_obj_tag(v_nextCmdSnap_x3f_3977_) == 0)
{
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
else
{
lean_object* v_val_3978_; lean_object* v___x_3979_; 
v_val_3978_ = lean_ctor_get(v_nextCmdSnap_x3f_3977_, 0);
lean_inc(v_val_3978_);
lean_dec_ref_known(v_nextCmdSnap_x3f_3977_, 1);
v___x_3979_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_3978_);
if (lean_obj_tag(v___x_3979_) == 1)
{
lean_object* v_val_3980_; lean_object* v_parserState_3981_; lean_object* v_pos_3982_; uint8_t v___x_3983_; 
v_val_3980_ = lean_ctor_get(v___x_3979_, 0);
lean_inc(v_val_3980_);
lean_dec_ref_known(v___x_3979_, 1);
v_parserState_3981_ = lean_ctor_get(v_val_3980_, 2);
lean_inc_ref(v_parserState_3981_);
lean_dec(v_val_3980_);
v_pos_3982_ = lean_ctor_get(v_parserState_3981_, 0);
lean_inc(v_pos_3982_);
lean_dec_ref(v_parserState_3981_);
v___x_3983_ = l_Lean_Language_Lean_isBeforeEditPos(v_pos_3982_, v_a_3639_);
lean_dec(v_pos_3982_);
if (v___x_3983_ == 0)
{
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
else
{
lean_inc(v_val_3974_);
lean_inc(v_elabSource_x3f_3973_);
lean_inc_ref(v_elabSnap_3972_);
lean_inc_ref_n(v_parserState_3971_, 2);
lean_inc(v_stx_3970_);
lean_inc_ref(v_toSnapshot_3969_);
lean_dec_ref_known(v_old_x3f_3632_, 1);
lean_dec_ref(v___f_3683_);
lean_dec_ref(v_parseCancelTk_3637_);
lean_dec_ref(v_cmdState_3634_);
lean_dec_ref(v_parserState_3633_);
v_toSnapshot_3642_ = v_toSnapshot_3969_;
v_stx_3643_ = v_stx_3970_;
v_parserState_3644_ = v_parserState_3971_;
v_elabSnap_3645_ = v_elabSnap_3972_;
v_val_3646_ = v_val_3974_;
v_elabSource_x3f_3647_ = v_elabSource_x3f_3973_;
v_newParserState_3648_ = v_parserState_3971_;
goto v___jp_3641_;
}
}
else
{
lean_dec(v___x_3979_);
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
}
}
else
{
lean_dec(v___x_3975_);
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
}
}
}
else
{
v___y_3953_ = v_a_3639_;
goto v___jp_3952_;
}
v___jp_3641_:
{
lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v_resultSnap_3651_; lean_object* v_task_3652_; lean_object* v___x_3654_; uint8_t v_isShared_3655_; uint8_t v_isSharedCheck_3675_; 
v___x_3649_ = lean_io_promise_new();
v___x_3650_ = l_IO_CancelToken_new();
v_resultSnap_3651_ = lean_ctor_get(v_elabSnap_3645_, 2);
lean_inc_ref(v_resultSnap_3651_);
v_task_3652_ = lean_ctor_get(v_resultSnap_3651_, 3);
v_isSharedCheck_3675_ = !lean_is_exclusive(v_resultSnap_3651_);
if (v_isSharedCheck_3675_ == 0)
{
lean_object* v_unused_3676_; lean_object* v_unused_3677_; lean_object* v_unused_3678_; 
v_unused_3676_ = lean_ctor_get(v_resultSnap_3651_, 2);
lean_dec(v_unused_3676_);
v_unused_3677_ = lean_ctor_get(v_resultSnap_3651_, 1);
lean_dec(v_unused_3677_);
v_unused_3678_ = lean_ctor_get(v_resultSnap_3651_, 0);
lean_dec(v_unused_3678_);
v___x_3654_ = v_resultSnap_3651_;
v_isShared_3655_ = v_isSharedCheck_3675_;
goto v_resetjp_3653_;
}
else
{
lean_inc(v_task_3652_);
lean_dec(v_resultSnap_3651_);
v___x_3654_ = lean_box(0);
v_isShared_3655_ = v_isSharedCheck_3675_;
goto v_resetjp_3653_;
}
v_resetjp_3653_:
{
lean_object* v___x_3656_; lean_object* v___f_3657_; lean_object* v___x_3658_; uint8_t v___x_3659_; lean_object* v___x_3660_; lean_object* v_toProcessingContext_3661_; lean_object* v_pos_3662_; lean_object* v_endPos_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3670_; 
v___x_3656_ = lean_box(v_sync_3636_);
lean_inc_ref(v_a_3639_);
lean_inc_ref(v___x_3650_);
lean_inc(v___x_3649_);
lean_inc_ref(v_newParserState_3648_);
lean_inc(v_stx_3643_);
v___f_3657_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__3___boxed), 10, 8);
lean_closure_set(v___f_3657_, 0, v_val_3646_);
lean_closure_set(v___f_3657_, 1, v_stx_3643_);
lean_closure_set(v___f_3657_, 2, v_revCmds_3638_);
lean_closure_set(v___f_3657_, 3, v_newParserState_3648_);
lean_closure_set(v___f_3657_, 4, v___x_3649_);
lean_closure_set(v___f_3657_, 5, v___x_3656_);
lean_closure_set(v___f_3657_, 6, v___x_3650_);
lean_closure_set(v___f_3657_, 7, v_a_3639_);
v___x_3658_ = lean_unsigned_to_nat(0u);
v___x_3659_ = 1;
v___x_3660_ = l_BaseIO_chainTask___redArg(v_task_3652_, v___f_3657_, v___x_3658_, v___x_3659_);
v_toProcessingContext_3661_ = lean_ctor_get(v_a_3639_, 0);
v_pos_3662_ = lean_ctor_get(v_newParserState_3648_, 0);
lean_inc(v_pos_3662_);
lean_dec_ref(v_newParserState_3648_);
v_endPos_3663_ = lean_ctor_get(v_toProcessingContext_3661_, 3);
v___x_3664_ = lean_box(0);
lean_inc(v_endPos_3663_);
v___x_3665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3665_, 0, v_pos_3662_);
lean_ctor_set(v___x_3665_, 1, v_endPos_3663_);
v___x_3666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3666_, 0, v___x_3665_);
v___x_3667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3667_, 0, v___x_3650_);
v___x_3668_ = l_IO_Promise_result_x21___redArg(v___x_3649_);
lean_dec(v___x_3649_);
if (v_isShared_3655_ == 0)
{
lean_ctor_set(v___x_3654_, 3, v___x_3668_);
lean_ctor_set(v___x_3654_, 2, v___x_3667_);
lean_ctor_set(v___x_3654_, 1, v___x_3666_);
lean_ctor_set(v___x_3654_, 0, v___x_3664_);
v___x_3670_ = v___x_3654_;
goto v_reusejp_3669_;
}
else
{
lean_object* v_reuseFailAlloc_3674_; 
v_reuseFailAlloc_3674_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3674_, 0, v___x_3664_);
lean_ctor_set(v_reuseFailAlloc_3674_, 1, v___x_3666_);
lean_ctor_set(v_reuseFailAlloc_3674_, 2, v___x_3667_);
lean_ctor_set(v_reuseFailAlloc_3674_, 3, v___x_3668_);
v___x_3670_ = v_reuseFailAlloc_3674_;
goto v_reusejp_3669_;
}
v_reusejp_3669_:
{
lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; 
v___x_3671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3671_, 0, v___x_3670_);
v___x_3672_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3672_, 0, v_toSnapshot_3642_);
lean_ctor_set(v___x_3672_, 1, v_stx_3643_);
lean_ctor_set(v___x_3672_, 2, v_parserState_3644_);
lean_ctor_set(v___x_3672_, 3, v_elabSnap_3645_);
lean_ctor_set(v___x_3672_, 4, v___x_3671_);
lean_ctor_set(v___x_3672_, 5, v_elabSource_x3f_3647_);
v___x_3673_ = lean_io_promise_resolve(v___x_3672_, v_prom_3635_);
lean_dec(v_prom_3635_);
return v___x_3673_;
}
}
}
v___jp_3679_:
{
lean_object* v___x_3680_; 
v___x_3680_ = lean_box(0);
return v___x_3680_;
}
v___jp_3681_:
{
goto v___jp_3679_;
}
v___jp_3689_:
{
lean_object* v___x_3707_; uint8_t v___x_3708_; 
v___x_3707_ = l_Lean_Language_SnapshotTask_ReportingRange_ofOptionInheriting(v___y_3706_);
v___x_3708_ = l_Lean_Parser_isTerminalCommand(v___y_3704_);
if (v___x_3708_ == 0)
{
lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; 
v___x_3709_ = lean_io_promise_new();
v___x_3710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3710_, 0, v___x_3709_);
v___x_3711_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(v___x_3707_, v___y_3697_, v___y_3701_, v_revCmds_3638_, v___y_3698_, v___y_3703_, v_a_3639_, v___y_3695_, v___y_3702_, v___y_3692_, v___y_3705_, v___y_3699_, v___y_3693_, v___x_3687_, v___f_3684_, v___f_3685_, v___f_3686_, v___y_3694_, v_cmdState_3634_, v___y_3690_, v___x_3688_, v___y_3700_, v___y_3691_, v___y_3696_, v_prom_3635_, v_old_x3f_3632_, v___f_3683_, v_parseCancelTk_3637_, v___x_3710_);
lean_dec(v_prom_3635_);
lean_dec_ref(v___y_3700_);
lean_dec(v___y_3693_);
lean_dec(v___y_3697_);
v___y_3682_ = v___x_3711_;
goto v___jp_3681_;
}
else
{
lean_object* v___x_3712_; lean_object* v___x_3713_; 
v___x_3712_ = lean_box(0);
v___x_3713_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(v___x_3707_, v___y_3697_, v___y_3701_, v_revCmds_3638_, v___y_3698_, v___y_3703_, v_a_3639_, v___y_3695_, v___y_3702_, v___y_3692_, v___y_3705_, v___y_3699_, v___y_3693_, v___x_3687_, v___f_3684_, v___f_3685_, v___f_3686_, v___y_3694_, v_cmdState_3634_, v___y_3690_, v___x_3688_, v___y_3700_, v___y_3691_, v___y_3696_, v_prom_3635_, v_old_x3f_3632_, v___f_3683_, v_parseCancelTk_3637_, v___x_3712_);
lean_dec(v_prom_3635_);
lean_dec_ref(v___y_3700_);
lean_dec(v___y_3693_);
lean_dec(v___y_3697_);
v___y_3682_ = v___x_3713_;
goto v___jp_3681_;
}
}
v___jp_3714_:
{
lean_object* v___x_3731_; 
lean_inc(v___y_3728_);
v___x_3731_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_getNiceCommandStartPos_x3f(v___y_3728_);
if (lean_obj_tag(v___x_3731_) == 0)
{
lean_object* v___x_3732_; 
v___x_3732_ = lean_box(0);
v___y_3690_ = v___y_3715_;
v___y_3691_ = v___y_3716_;
v___y_3692_ = v___y_3717_;
v___y_3693_ = v___y_3718_;
v___y_3694_ = v___y_3719_;
v___y_3695_ = v___y_3720_;
v___y_3696_ = v_snd_3730_;
v___y_3697_ = v___y_3721_;
v___y_3698_ = v___y_3722_;
v___y_3699_ = v___y_3723_;
v___y_3700_ = v___y_3724_;
v___y_3701_ = v___y_3725_;
v___y_3702_ = v___y_3726_;
v___y_3703_ = v___y_3727_;
v___y_3704_ = v___y_3728_;
v___y_3705_ = v_fst_3729_;
v___y_3706_ = v___x_3732_;
goto v___jp_3689_;
}
else
{
lean_object* v_val_3733_; lean_object* v___x_3735_; uint8_t v_isShared_3736_; uint8_t v_isSharedCheck_3741_; 
v_val_3733_ = lean_ctor_get(v___x_3731_, 0);
v_isSharedCheck_3741_ = !lean_is_exclusive(v___x_3731_);
if (v_isSharedCheck_3741_ == 0)
{
v___x_3735_ = v___x_3731_;
v_isShared_3736_ = v_isSharedCheck_3741_;
goto v_resetjp_3734_;
}
else
{
lean_inc(v_val_3733_);
lean_dec(v___x_3731_);
v___x_3735_ = lean_box(0);
v_isShared_3736_ = v_isSharedCheck_3741_;
goto v_resetjp_3734_;
}
v_resetjp_3734_:
{
lean_object* v___x_3737_; lean_object* v___x_3739_; 
lean_inc(v_val_3733_);
v___x_3737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3737_, 0, v_val_3733_);
lean_ctor_set(v___x_3737_, 1, v_val_3733_);
if (v_isShared_3736_ == 0)
{
lean_ctor_set(v___x_3735_, 0, v___x_3737_);
v___x_3739_ = v___x_3735_;
goto v_reusejp_3738_;
}
else
{
lean_object* v_reuseFailAlloc_3740_; 
v_reuseFailAlloc_3740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3740_, 0, v___x_3737_);
v___x_3739_ = v_reuseFailAlloc_3740_;
goto v_reusejp_3738_;
}
v_reusejp_3738_:
{
v___y_3690_ = v___y_3715_;
v___y_3691_ = v___y_3716_;
v___y_3692_ = v___y_3717_;
v___y_3693_ = v___y_3718_;
v___y_3694_ = v___y_3719_;
v___y_3695_ = v___y_3720_;
v___y_3696_ = v_snd_3730_;
v___y_3697_ = v___y_3721_;
v___y_3698_ = v___y_3722_;
v___y_3699_ = v___y_3723_;
v___y_3700_ = v___y_3724_;
v___y_3701_ = v___y_3725_;
v___y_3702_ = v___y_3726_;
v___y_3703_ = v___y_3727_;
v___y_3704_ = v___y_3728_;
v___y_3705_ = v_fst_3729_;
v___y_3706_ = v___x_3739_;
goto v___jp_3689_;
}
}
}
}
v___jp_3743_:
{
lean_object* v___x_3747_; lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; uint8_t v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; 
v___x_3747_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__0));
v___x_3748_ = l_Lean_Name_str___override(v___y_3745_, v___x_3747_);
v___x_3749_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_3750_ = l_Lean_Name_str___override(v___x_3748_, v___x_3749_);
v___x_3751_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_3752_ = l_Lean_Name_str___override(v___x_3750_, v___x_3751_);
v___x_3753_ = l_Lean_Name_str___override(v___x_3752_, v___x_3749_);
v___x_3754_ = lean_unsigned_to_nat(0u);
v___x_3755_ = l_Lean_Name_num___override(v___x_3753_, v___x_3754_);
v___x_3756_ = l_Lean_Name_str___override(v___x_3755_, v___x_3749_);
v___x_3757_ = l_Lean_Name_str___override(v___x_3756_, v___x_3751_);
v___x_3758_ = l_Lean_Name_str___override(v___x_3757_, v___x_3749_);
v___x_3759_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0));
v___x_3760_ = l_Lean_Name_str___override(v___x_3758_, v___x_3759_);
v___x_3761_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___closed__3));
v___x_3762_ = l_Lean_Name_str___override(v___x_3760_, v___x_3761_);
v___x_3763_ = l_Lean_Name_toString(v___x_3762_, v___y_3744_);
v___x_3764_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_3765_ = lean_box(0);
v___x_3766_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_3767_ = 0;
v___x_3768_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3768_, 0, v___x_3763_);
lean_ctor_set(v___x_3768_, 1, v___x_3764_);
lean_ctor_set(v___x_3768_, 2, v___x_3765_);
lean_ctor_set(v___x_3768_, 3, v___x_3766_);
lean_ctor_set_uint8(v___x_3768_, sizeof(void*)*4, v___x_3767_);
v___x_3769_ = lean_box(0);
v___x_3770_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4);
v___x_3771_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5));
lean_inc_ref_n(v___x_3768_, 3);
v___x_3772_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3772_, 0, v___x_3768_);
lean_ctor_set(v___x_3772_, 1, v_cmdState_3634_);
lean_ctor_set(v___x_3772_, 2, v___x_3771_);
v___x_3773_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3765_, v___x_3772_);
v___x_3774_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_3765_, v___x_3768_);
v___x_3775_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6);
v___x_3776_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3776_, 0, v___x_3768_);
lean_ctor_set(v___x_3776_, 1, v___x_3770_);
lean_ctor_set(v___x_3776_, 2, v___x_3773_);
lean_ctor_set(v___x_3776_, 3, v___x_3774_);
lean_ctor_set(v___x_3776_, 4, v___x_3775_);
v___x_3777_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3777_, 0, v___x_3768_);
lean_ctor_set(v___x_3777_, 1, v___x_3769_);
lean_ctor_set(v___x_3777_, 2, v___y_3746_);
lean_ctor_set(v___x_3777_, 3, v___x_3776_);
lean_ctor_set(v___x_3777_, 4, v___x_3765_);
lean_ctor_set(v___x_3777_, 5, v___x_3765_);
v___x_3778_ = lean_io_promise_resolve(v___x_3777_, v_prom_3635_);
lean_dec(v_prom_3635_);
v___x_3779_ = lean_box(0);
return v___x_3779_;
}
v___jp_3780_:
{
uint8_t v___x_3791_; uint8_t v___x_3792_; 
v___x_3791_ = l_IO_CancelToken_isSet(v_parseCancelTk_3637_);
v___x_3792_ = 1;
if (v___x_3791_ == 0)
{
lean_dec(v___y_3789_);
if (v_sync_3636_ == 0)
{
lean_object* v___x_3793_; lean_object* v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; uint8_t v___x_3798_; 
v___x_3793_ = lean_io_promise_new();
v___x_3794_ = lean_io_promise_new();
v___x_3795_ = lean_io_promise_new();
v___x_3796_ = lean_io_promise_new();
v___x_3797_ = l_Lean_internal_cmdlineSnapshots;
v___x_3798_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v___y_3787_, v___x_3797_);
lean_dec_ref(v___y_3787_);
if (v___x_3798_ == 0)
{
lean_inc(v___y_3788_);
v___y_3715_ = v___x_3795_;
v___y_3716_ = v___x_3797_;
v___y_3717_ = v___x_3792_;
v___y_3718_ = v___x_3794_;
v___y_3719_ = v___y_3784_;
v___y_3720_ = v___y_3785_;
v___y_3721_ = v___x_3796_;
v___y_3722_ = v___y_3786_;
v___y_3723_ = v___x_3793_;
v___y_3724_ = v___y_3781_;
v___y_3725_ = v___y_3782_;
v___y_3726_ = v___y_3783_;
v___y_3727_ = v___x_3791_;
v___y_3728_ = v___y_3788_;
v_fst_3729_ = v___y_3788_;
v_snd_3730_ = v___y_3790_;
goto v___jp_3714_;
}
else
{
uint8_t v___x_3799_; 
lean_inc(v___y_3788_);
v___x_3799_ = l_Lean_Parser_isTerminalCommand(v___y_3788_);
if (v___x_3799_ == 0)
{
lean_object* v___x_3800_; lean_object* v___x_3801_; 
lean_dec_ref(v___y_3790_);
v___x_3800_ = lean_box(0);
v___x_3801_ = l_Lean_Parser_instInhabitedModuleParserState_default;
v___y_3715_ = v___x_3795_;
v___y_3716_ = v___x_3797_;
v___y_3717_ = v___x_3792_;
v___y_3718_ = v___x_3794_;
v___y_3719_ = v___y_3784_;
v___y_3720_ = v___y_3785_;
v___y_3721_ = v___x_3796_;
v___y_3722_ = v___y_3786_;
v___y_3723_ = v___x_3793_;
v___y_3724_ = v___y_3781_;
v___y_3725_ = v___y_3782_;
v___y_3726_ = v___y_3783_;
v___y_3727_ = v___x_3791_;
v___y_3728_ = v___y_3788_;
v_fst_3729_ = v___x_3800_;
v_snd_3730_ = v___x_3801_;
goto v___jp_3714_;
}
else
{
lean_inc(v___y_3788_);
v___y_3715_ = v___x_3795_;
v___y_3716_ = v___x_3797_;
v___y_3717_ = v___x_3792_;
v___y_3718_ = v___x_3794_;
v___y_3719_ = v___y_3784_;
v___y_3720_ = v___y_3785_;
v___y_3721_ = v___x_3796_;
v___y_3722_ = v___y_3786_;
v___y_3723_ = v___x_3793_;
v___y_3724_ = v___y_3781_;
v___y_3725_ = v___y_3782_;
v___y_3726_ = v___y_3783_;
v___y_3727_ = v___x_3791_;
v___y_3728_ = v___y_3788_;
v_fst_3729_ = v___y_3788_;
v_snd_3730_ = v___y_3790_;
goto v___jp_3714_;
}
}
}
else
{
lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___f_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; 
lean_dec_ref(v___y_3790_);
lean_dec(v___y_3788_);
lean_dec_ref(v___y_3787_);
v___x_3802_ = lean_box(v___x_3791_);
v___x_3803_ = lean_box(v___x_3792_);
lean_inc_ref(v_a_3639_);
v___f_3804_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__9___boxed), 21, 20);
lean_closure_set(v___f_3804_, 0, v___y_3782_);
lean_closure_set(v___f_3804_, 1, v_revCmds_3638_);
lean_closure_set(v___f_3804_, 2, v___y_3786_);
lean_closure_set(v___f_3804_, 3, v___x_3802_);
lean_closure_set(v___f_3804_, 4, v_a_3639_);
lean_closure_set(v___f_3804_, 5, v___y_3785_);
lean_closure_set(v___f_3804_, 6, v___y_3783_);
lean_closure_set(v___f_3804_, 7, v___x_3803_);
lean_closure_set(v___f_3804_, 8, v___x_3687_);
lean_closure_set(v___f_3804_, 9, v___f_3684_);
lean_closure_set(v___f_3804_, 10, v___f_3685_);
lean_closure_set(v___f_3804_, 11, v___f_3686_);
lean_closure_set(v___f_3804_, 12, v___y_3784_);
lean_closure_set(v___f_3804_, 13, v_cmdState_3634_);
lean_closure_set(v___f_3804_, 14, v___x_3688_);
lean_closure_set(v___f_3804_, 15, v___y_3781_);
lean_closure_set(v___f_3804_, 16, v_prom_3635_);
lean_closure_set(v___f_3804_, 17, v_old_x3f_3632_);
lean_closure_set(v___f_3804_, 18, v___f_3683_);
lean_closure_set(v___f_3804_, 19, v_parseCancelTk_3637_);
v___x_3805_ = lean_unsigned_to_nat(0u);
v___x_3806_ = lean_io_as_task(v___f_3804_, v___x_3805_);
lean_dec_ref(v___x_3806_);
goto v___jp_3679_;
}
}
else
{
lean_dec(v___y_3788_);
lean_dec_ref(v___y_3787_);
lean_dec_ref(v___y_3786_);
lean_dec_ref(v___y_3785_);
lean_dec(v___y_3784_);
lean_dec(v___y_3783_);
lean_dec(v___y_3782_);
lean_dec_ref(v___y_3781_);
lean_dec_ref(v___f_3683_);
lean_dec(v_revCmds_3638_);
lean_dec_ref(v_parseCancelTk_3637_);
if (lean_obj_tag(v_old_x3f_3632_) == 1)
{
lean_object* v_val_3807_; lean_object* v___x_3808_; lean_object* v_children_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; uint8_t v___x_3812_; 
v_val_3807_ = lean_ctor_get(v_old_x3f_3632_, 0);
lean_inc(v_val_3807_);
lean_dec_ref_known(v_old_x3f_3632_, 1);
v___x_3808_ = l_Lean_Language_toSnapshotTree___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__5(v_val_3807_);
v_children_3809_ = lean_ctor_get(v___x_3808_, 1);
lean_inc_ref(v_children_3809_);
lean_dec_ref(v___x_3808_);
v___x_3810_ = lean_unsigned_to_nat(0u);
v___x_3811_ = lean_array_get_size(v_children_3809_);
v___x_3812_ = lean_nat_dec_lt(v___x_3810_, v___x_3811_);
if (v___x_3812_ == 0)
{
lean_dec_ref(v_children_3809_);
v___y_3744_ = v___x_3792_;
v___y_3745_ = v___y_3789_;
v___y_3746_ = v___y_3790_;
goto v___jp_3743_;
}
else
{
lean_object* v___x_3813_; size_t v___x_3814_; size_t v___x_3815_; lean_object* v___x_3816_; 
v___x_3813_ = lean_box(0);
v___x_3814_ = ((size_t)0ULL);
v___x_3815_ = lean_usize_of_nat(v___x_3811_);
v___x_3816_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg(v_children_3809_, v___x_3814_, v___x_3815_, v___x_3813_);
lean_dec_ref(v_children_3809_);
v___y_3744_ = v___x_3792_;
v___y_3745_ = v___y_3789_;
v___y_3746_ = v___y_3790_;
goto v___jp_3743_;
}
}
else
{
lean_dec(v_old_x3f_3632_);
v___y_3744_ = v___x_3792_;
v___y_3745_ = v___y_3789_;
v___y_3746_ = v___y_3790_;
goto v___jp_3743_;
}
}
}
v___jp_3817_:
{
uint8_t v___x_3829_; 
v___x_3829_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(v_a_3639_, v___y_3828_);
if (v___x_3829_ == 0)
{
lean_object* v_elabSnap_3830_; lean_object* v_elabSnap_3831_; lean_object* v___x_3832_; 
v_elabSnap_3830_ = lean_ctor_get(v___y_3828_, 3);
lean_inc_ref(v_elabSnap_3830_);
lean_dec_ref(v___y_3828_);
v_elabSnap_3831_ = lean_ctor_get(v_elabSnap_3830_, 1);
lean_inc_ref(v_elabSnap_3831_);
lean_dec_ref(v_elabSnap_3830_);
v___x_3832_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___f_3742_, v_elabSnap_3831_);
v___y_3781_ = v___y_3818_;
v___y_3782_ = v___y_3819_;
v___y_3783_ = v___y_3821_;
v___y_3784_ = v___y_3820_;
v___y_3785_ = v___y_3822_;
v___y_3786_ = v___y_3823_;
v___y_3787_ = v___y_3824_;
v___y_3788_ = v___y_3825_;
v___y_3789_ = v___y_3826_;
v___y_3790_ = v___y_3827_;
goto v___jp_3780_;
}
else
{
lean_dec_ref(v___y_3828_);
v___y_3781_ = v___y_3818_;
v___y_3782_ = v___y_3819_;
v___y_3783_ = v___y_3821_;
v___y_3784_ = v___y_3820_;
v___y_3785_ = v___y_3822_;
v___y_3786_ = v___y_3823_;
v___y_3787_ = v___y_3824_;
v___y_3788_ = v___y_3825_;
v___y_3789_ = v___y_3826_;
v___y_3790_ = v___y_3827_;
goto v___jp_3780_;
}
}
v___jp_3834_:
{
lean_object* v_nextCmdSnap_x3f_3846_; 
v_nextCmdSnap_x3f_3846_ = lean_ctor_get(v___y_3845_, 4);
if (lean_obj_tag(v_nextCmdSnap_x3f_3846_) == 0)
{
v___y_3818_ = v___y_3835_;
v___y_3819_ = v___y_3836_;
v___y_3820_ = v___y_3838_;
v___y_3821_ = v___y_3837_;
v___y_3822_ = v___y_3839_;
v___y_3823_ = v___y_3840_;
v___y_3824_ = v___y_3841_;
v___y_3825_ = v___y_3842_;
v___y_3826_ = v___y_3843_;
v___y_3827_ = v___y_3844_;
v___y_3828_ = v___y_3845_;
goto v___jp_3817_;
}
else
{
lean_object* v_val_3847_; lean_object* v___x_3848_; 
v_val_3847_ = lean_ctor_get(v_nextCmdSnap_x3f_3846_, 0);
lean_inc(v_val_3847_);
v___x_3848_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___x_3833_, v_val_3847_);
v___y_3818_ = v___y_3835_;
v___y_3819_ = v___y_3836_;
v___y_3820_ = v___y_3838_;
v___y_3821_ = v___y_3837_;
v___y_3822_ = v___y_3839_;
v___y_3823_ = v___y_3840_;
v___y_3824_ = v___y_3841_;
v___y_3825_ = v___y_3842_;
v___y_3826_ = v___y_3843_;
v___y_3827_ = v___y_3844_;
v___y_3828_ = v___y_3845_;
goto v___jp_3817_;
}
}
v___jp_3849_:
{
lean_object* v_shift_x3f_3864_; 
v_shift_x3f_3864_ = lean_ctor_get(v_a_3639_, 3);
if (lean_obj_tag(v_shift_x3f_3864_) == 1)
{
lean_object* v_toProcessingContext_3865_; lean_object* v_val_3866_; lean_object* v___x_3867_; uint8_t v___x_3868_; 
v_toProcessingContext_3865_ = lean_ctor_get(v_a_3639_, 0);
v_val_3866_ = lean_ctor_get(v_shift_x3f_3864_, 0);
v___x_3867_ = l_Lean_Language_Lean_server_reuseMovedPositions;
v___x_3868_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v___y_3856_, v___x_3867_);
if (v___x_3868_ == 0)
{
lean_dec_ref(v___y_3860_);
lean_dec(v___y_3858_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
else
{
lean_object* v___x_3869_; uint8_t v___x_3870_; 
v___x_3869_ = lean_thunk_get_own(v_val_3866_);
lean_inc(v___y_3857_);
v___x_3870_ = l_Lean_Language_Lean_PosShift_syntaxMoved(v___x_3869_, v___y_3858_, v___y_3857_);
if (v___x_3870_ == 0)
{
lean_dec(v___x_3869_);
lean_dec_ref(v___y_3860_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
else
{
lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; 
v___x_3871_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9);
v___x_3872_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__10));
lean_inc_ref(v___y_3861_);
lean_inc(v___y_3857_);
lean_inc_ref(v___y_3862_);
lean_inc_ref_n(v_cmdState_3634_, 2);
lean_inc(v___x_3869_);
v___x_3873_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved(v___x_3869_, v_cmdState_3634_, v_cmdState_3634_, v___y_3862_, v___y_3857_, v___y_3861_, v___y_3860_, v___x_3871_, v___x_3872_, v___y_3863_);
if (lean_obj_tag(v___x_3873_) == 0)
{
lean_object* v_a_3874_; lean_object* v_fst_3875_; lean_object* v_snd_3876_; lean_object* v_map_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; 
lean_dec(v___x_3869_);
v_a_3874_ = lean_ctor_get(v___x_3873_, 0);
lean_inc(v_a_3874_);
lean_dec_ref_known(v___x_3873_, 1);
v_fst_3875_ = lean_ctor_get(v_a_3874_, 0);
lean_inc(v_fst_3875_);
v_snd_3876_ = lean_ctor_get(v_a_3874_, 1);
lean_inc(v_snd_3876_);
lean_dec(v_a_3874_);
v_map_3877_ = lean_ctor_get(v___y_3856_, 0);
v___x_3878_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__12));
v___x_3879_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3877_, v___x_3878_);
if (lean_obj_tag(v___x_3879_) == 0)
{
lean_dec(v_snd_3876_);
lean_dec(v_fst_3875_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
else
{
lean_object* v_val_3880_; 
v_val_3880_ = lean_ctor_get(v___x_3879_, 0);
lean_inc(v_val_3880_);
lean_dec_ref_known(v___x_3879_, 1);
if (lean_obj_tag(v_val_3880_) == 1)
{
uint8_t v_v_3881_; 
v_v_3881_ = lean_ctor_get_uint8(v_val_3880_, 0);
lean_dec_ref_known(v_val_3880_, 0);
if (v_v_3881_ == 0)
{
lean_dec(v_snd_3876_);
lean_dec(v_fst_3875_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
else
{
lean_object* v_fileName_3882_; lean_object* v_fileMap_3883_; lean_object* v___x_3884_; lean_object* v_line_3885_; lean_object* v_column_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; 
v_fileName_3882_ = lean_ctor_get(v_toProcessingContext_3865_, 1);
v_fileMap_3883_ = lean_ctor_get(v_toProcessingContext_3865_, 2);
lean_inc_ref(v_fileMap_3883_);
v___x_3884_ = l_Lean_FileMap_toPosition(v_fileMap_3883_, v_snd_3876_);
lean_dec(v_snd_3876_);
v_line_3885_ = lean_ctor_get(v___x_3884_, 0);
lean_inc(v_line_3885_);
v_column_3886_ = lean_ctor_get(v___x_3884_, 1);
lean_inc(v_column_3886_);
lean_dec_ref(v___x_3884_);
v___x_3887_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__13));
lean_inc_ref(v_fileName_3882_);
v___x_3888_ = lean_string_append(v_fileName_3882_, v___x_3887_);
v___x_3889_ = l_Nat_reprFast(v_line_3885_);
v___x_3890_ = lean_string_append(v___x_3888_, v___x_3889_);
lean_dec_ref(v___x_3889_);
v___x_3891_ = lean_string_append(v___x_3890_, v___x_3887_);
v___x_3892_ = l_Nat_reprFast(v_column_3886_);
v___x_3893_ = lean_string_append(v___x_3891_, v___x_3892_);
lean_dec_ref(v___x_3892_);
v___x_3894_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__14));
v___x_3895_ = lean_string_append(v___x_3893_, v___x_3894_);
v___x_3896_ = lean_string_append(v___x_3895_, v_fst_3875_);
lean_dec(v_fst_3875_);
v___x_3897_ = l_IO_eprintln___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__7(v___x_3896_);
lean_dec_ref(v___x_3897_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
}
else
{
lean_dec(v_val_3880_);
lean_dec(v_snd_3876_);
lean_dec(v_fst_3875_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
}
}
else
{
lean_object* v_a_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; 
lean_dec_ref(v___y_3862_);
lean_dec_ref(v___y_3861_);
lean_dec(v___y_3859_);
lean_dec(v___y_3857_);
lean_dec_ref(v___y_3856_);
lean_dec_ref(v___y_3855_);
lean_dec_ref(v___y_3854_);
lean_dec(v___y_3853_);
lean_dec(v___y_3852_);
lean_dec(v___y_3851_);
lean_dec_ref(v___y_3850_);
lean_dec_ref(v___f_3683_);
lean_dec(v_revCmds_3638_);
lean_dec_ref(v_parseCancelTk_3637_);
lean_dec_ref(v_cmdState_3634_);
lean_dec(v_old_x3f_3632_);
v_a_3898_ = lean_ctor_get(v___x_3873_, 0);
lean_inc(v_a_3898_);
lean_dec_ref_known(v___x_3873_, 1);
v___x_3899_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved(v___x_3869_, v_a_3898_, v_prom_3635_, v___y_3863_);
lean_dec(v_prom_3635_);
v___x_3900_ = lean_box(0);
return v___x_3900_;
}
}
}
}
else
{
lean_dec_ref(v___y_3860_);
lean_dec(v___y_3858_);
v___y_3835_ = v___y_3850_;
v___y_3836_ = v___y_3851_;
v___y_3837_ = v___y_3853_;
v___y_3838_ = v___y_3852_;
v___y_3839_ = v___y_3854_;
v___y_3840_ = v___y_3855_;
v___y_3841_ = v___y_3856_;
v___y_3842_ = v___y_3857_;
v___y_3843_ = v___y_3859_;
v___y_3844_ = v___y_3861_;
v___y_3845_ = v___y_3862_;
goto v___jp_3834_;
}
}
v___jp_3901_:
{
if (lean_obj_tag(v_old_x3f_3632_) == 1)
{
lean_object* v_val_3912_; lean_object* v_toSnapshot_3913_; lean_object* v_stx_3914_; lean_object* v_parserState_3915_; lean_object* v_elabSnap_3916_; lean_object* v_nextCmdSnap_x3f_3917_; lean_object* v_elabSource_x3f_3918_; uint8_t v___x_3919_; 
v_val_3912_ = lean_ctor_get(v_old_x3f_3632_, 0);
v_toSnapshot_3913_ = lean_ctor_get(v_val_3912_, 0);
v_stx_3914_ = lean_ctor_get(v_val_3912_, 1);
v_parserState_3915_ = lean_ctor_get(v_val_3912_, 2);
v_elabSnap_3916_ = lean_ctor_get(v_val_3912_, 3);
v_nextCmdSnap_x3f_3917_ = lean_ctor_get(v_val_3912_, 4);
v_elabSource_x3f_3918_ = lean_ctor_get(v_val_3912_, 5);
lean_inc(v_stx_3914_);
lean_inc(v___y_3909_);
v___x_3919_ = l_Lean_Syntax_eqWithInfo(v___y_3909_, v_stx_3914_);
if (v___x_3919_ == 0)
{
lean_inc(v_val_3912_);
lean_inc(v_stx_3914_);
lean_inc_ref(v___y_3907_);
lean_inc_ref(v___y_3906_);
v___y_3850_ = v___y_3902_;
v___y_3851_ = v___y_3903_;
v___y_3852_ = v___y_3905_;
v___y_3853_ = v___y_3904_;
v___y_3854_ = v___y_3906_;
v___y_3855_ = v___y_3907_;
v___y_3856_ = v___y_3908_;
v___y_3857_ = v___y_3909_;
v___y_3858_ = v_stx_3914_;
v___y_3859_ = v___y_3910_;
v___y_3860_ = v___y_3906_;
v___y_3861_ = v___y_3907_;
v___y_3862_ = v_val_3912_;
v___y_3863_ = v___y_3911_;
goto v___jp_3849_;
}
else
{
uint8_t v___x_3920_; 
v___x_3920_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__1(v_a_3639_, v_val_3912_);
if (v___x_3920_ == 0)
{
lean_inc(v_val_3912_);
lean_inc(v_stx_3914_);
lean_inc_ref(v___y_3907_);
lean_inc_ref(v___y_3906_);
v___y_3850_ = v___y_3902_;
v___y_3851_ = v___y_3903_;
v___y_3852_ = v___y_3905_;
v___y_3853_ = v___y_3904_;
v___y_3854_ = v___y_3906_;
v___y_3855_ = v___y_3907_;
v___y_3856_ = v___y_3908_;
v___y_3857_ = v___y_3909_;
v___y_3858_ = v_stx_3914_;
v___y_3859_ = v___y_3910_;
v___y_3860_ = v___y_3906_;
v___y_3861_ = v___y_3907_;
v___y_3862_ = v_val_3912_;
v___y_3863_ = v___y_3911_;
goto v___jp_3849_;
}
else
{
uint8_t v___x_3921_; 
v___x_3921_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__0(v_a_3639_, v_val_3912_);
if (v___x_3921_ == 0)
{
lean_inc(v_val_3912_);
lean_inc(v_stx_3914_);
lean_inc_ref(v___y_3907_);
lean_inc_ref(v___y_3906_);
v___y_3850_ = v___y_3902_;
v___y_3851_ = v___y_3903_;
v___y_3852_ = v___y_3905_;
v___y_3853_ = v___y_3904_;
v___y_3854_ = v___y_3906_;
v___y_3855_ = v___y_3907_;
v___y_3856_ = v___y_3908_;
v___y_3857_ = v___y_3909_;
v___y_3858_ = v_stx_3914_;
v___y_3859_ = v___y_3910_;
v___y_3860_ = v___y_3906_;
v___y_3861_ = v___y_3907_;
v___y_3862_ = v_val_3912_;
v___y_3863_ = v___y_3911_;
goto v___jp_3849_;
}
else
{
lean_inc(v_val_3912_);
lean_dec_ref_known(v_old_x3f_3632_, 1);
lean_dec(v___y_3910_);
lean_dec(v___y_3909_);
lean_dec_ref(v___y_3908_);
lean_dec_ref(v___y_3906_);
lean_dec(v___y_3905_);
lean_dec(v___y_3904_);
lean_dec(v___y_3903_);
lean_dec_ref(v___y_3902_);
lean_dec_ref(v___f_3683_);
lean_dec_ref(v_parseCancelTk_3637_);
lean_dec_ref(v_cmdState_3634_);
if (lean_obj_tag(v_nextCmdSnap_x3f_3917_) == 1)
{
lean_object* v_val_3922_; 
lean_inc_ref(v_nextCmdSnap_x3f_3917_);
lean_inc(v_elabSource_x3f_3918_);
lean_inc_ref(v_elabSnap_3916_);
lean_inc_ref(v_parserState_3915_);
lean_inc(v_stx_3914_);
lean_inc_ref(v_toSnapshot_3913_);
lean_dec(v_val_3912_);
v_val_3922_ = lean_ctor_get(v_nextCmdSnap_x3f_3917_, 0);
lean_inc(v_val_3922_);
lean_dec_ref_known(v_nextCmdSnap_x3f_3917_, 1);
v_toSnapshot_3642_ = v_toSnapshot_3913_;
v_stx_3643_ = v_stx_3914_;
v_parserState_3644_ = v_parserState_3915_;
v_elabSnap_3645_ = v_elabSnap_3916_;
v_val_3646_ = v_val_3922_;
v_elabSource_x3f_3647_ = v_elabSource_x3f_3918_;
v_newParserState_3648_ = v___y_3907_;
goto v___jp_3641_;
}
else
{
lean_object* v___x_3923_; 
lean_dec_ref(v___y_3907_);
lean_dec(v_revCmds_3638_);
v___x_3923_ = lean_io_promise_resolve(v_val_3912_, v_prom_3635_);
lean_dec(v_prom_3635_);
return v___x_3923_;
}
}
}
}
}
else
{
lean_inc_ref(v___y_3907_);
v___y_3781_ = v___y_3902_;
v___y_3782_ = v___y_3903_;
v___y_3783_ = v___y_3904_;
v___y_3784_ = v___y_3905_;
v___y_3785_ = v___y_3906_;
v___y_3786_ = v___y_3907_;
v___y_3787_ = v___y_3908_;
v___y_3788_ = v___y_3909_;
v___y_3789_ = v___y_3910_;
v___y_3790_ = v___y_3907_;
goto v___jp_3780_;
}
}
v___jp_3924_:
{
lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v_snd_3934_; lean_object* v_fst_3935_; lean_object* v_fst_3936_; lean_object* v_snd_3937_; uint8_t v___x_3938_; 
v___x_3931_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___closed__4));
v___x_3932_ = lean_box(0);
v___x_3933_ = lean_profileit(v___x_3931_, v___y_3927_, v___y_3929_, v___x_3932_);
v_snd_3934_ = lean_ctor_get(v___x_3933_, 1);
lean_inc(v_snd_3934_);
v_fst_3935_ = lean_ctor_get(v___x_3933_, 0);
lean_inc(v_fst_3935_);
lean_dec(v___x_3933_);
v_fst_3936_ = lean_ctor_get(v_snd_3934_, 0);
lean_inc(v_fst_3936_);
v_snd_3937_ = lean_ctor_get(v_snd_3934_, 1);
lean_inc(v_snd_3937_);
lean_dec(v_snd_3934_);
v___x_3938_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_3938_ == 0)
{
lean_object* v___x_3939_; 
v___x_3939_ = lean_usage_set_command(v___y_3928_);
lean_inc(v_fst_3935_);
v___y_3902_ = v___y_3925_;
v___y_3903_ = v_fst_3935_;
v___y_3904_ = v___x_3932_;
v___y_3905_ = v___y_3926_;
v___y_3906_ = v_snd_3937_;
v___y_3907_ = v_fst_3936_;
v___y_3908_ = v___y_3927_;
v___y_3909_ = v_fst_3935_;
v___y_3910_ = v___x_3932_;
v___y_3911_ = v___y_3930_;
goto v___jp_3901_;
}
else
{
lean_inc(v_fst_3935_);
v___y_3902_ = v___y_3925_;
v___y_3903_ = v_fst_3935_;
v___y_3904_ = v___x_3932_;
v___y_3905_ = v___y_3926_;
v___y_3906_ = v_snd_3937_;
v___y_3907_ = v_fst_3936_;
v___y_3908_ = v___y_3927_;
v___y_3909_ = v_fst_3935_;
v___y_3910_ = v___x_3932_;
v___y_3911_ = v___y_3930_;
goto v___jp_3901_;
}
}
v___jp_3940_:
{
uint8_t v___x_3946_; 
v___x_3946_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_3946_ == 0)
{
lean_object* v___x_3947_; uint64_t v___x_3948_; uint64_t v___x_3949_; uint64_t v___x_3950_; lean_object* v___x_3951_; 
v___x_3947_ = l_List_lengthTR___redArg(v_revCmds_3638_);
v___x_3948_ = lean_uint64_of_nat(v___x_3947_);
lean_dec(v___x_3947_);
v___x_3949_ = 2ULL;
v___x_3950_ = lean_uint64_add(v___x_3948_, v___x_3949_);
v___x_3951_ = lean_usage_set_command(v___x_3950_);
lean_inc_ref(v___y_3941_);
v___y_3925_ = v___y_3941_;
v___y_3926_ = v___y_3942_;
v___y_3927_ = v___y_3941_;
v___y_3928_ = v_val_3945_;
v___y_3929_ = v___y_3943_;
v___y_3930_ = v___y_3944_;
goto v___jp_3924_;
}
else
{
lean_inc_ref(v___y_3941_);
v___y_3925_ = v___y_3941_;
v___y_3926_ = v___y_3942_;
v___y_3927_ = v___y_3941_;
v___y_3928_ = v_val_3945_;
v___y_3929_ = v___y_3943_;
v___y_3930_ = v___y_3944_;
goto v___jp_3924_;
}
}
v___jp_3952_:
{
lean_object* v_pos_3954_; lean_object* v_env_3955_; lean_object* v_scopes_3956_; lean_object* v___x_3957_; lean_object* v_opts_3958_; lean_object* v_currNamespace_3959_; lean_object* v_openDecls_3960_; lean_object* v___x_3961_; lean_object* v___f_3962_; uint8_t v___x_3963_; 
v_pos_3954_ = lean_ctor_get(v_parserState_3633_, 0);
lean_inc(v_pos_3954_);
v_env_3955_ = lean_ctor_get(v_cmdState_3634_, 0);
v_scopes_3956_ = lean_ctor_get(v_cmdState_3634_, 2);
v___x_3957_ = l_List_head_x21___redArg(v___x_3687_, v_scopes_3956_);
v_opts_3958_ = lean_ctor_get(v___x_3957_, 1);
lean_inc_ref_n(v_opts_3958_, 2);
v_currNamespace_3959_ = lean_ctor_get(v___x_3957_, 2);
lean_inc(v_currNamespace_3959_);
v_openDecls_3960_ = lean_ctor_get(v___x_3957_, 3);
lean_inc(v_openDecls_3960_);
lean_dec(v___x_3957_);
lean_inc_ref(v_env_3955_);
v___x_3961_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3961_, 0, v_env_3955_);
lean_ctor_set(v___x_3961_, 1, v_opts_3958_);
lean_ctor_set(v___x_3961_, 2, v_currNamespace_3959_);
lean_ctor_set(v___x_3961_, 3, v_openDecls_3960_);
lean_inc_ref(v_a_3639_);
v___f_3962_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_collectMoved___lam__1___boxed), 4, 3);
lean_closure_set(v___f_3962_, 0, v_a_3639_);
lean_closure_set(v___f_3962_, 1, v___x_3961_);
lean_closure_set(v___f_3962_, 2, v_parserState_3633_);
v___x_3963_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_3963_ == 0)
{
uint64_t v___x_3964_; 
v___x_3964_ = lean_usage_command();
v___y_3941_ = v_opts_3958_;
v___y_3942_ = v_pos_3954_;
v___y_3943_ = v___f_3962_;
v___y_3944_ = v___y_3953_;
v_val_3945_ = v___x_3964_;
goto v___jp_3940_;
}
else
{
uint64_t v___x_3965_; 
v___x_3965_ = 0ULL;
v___y_3941_ = v_opts_3958_;
v___y_3942_ = v_pos_3954_;
v___y_3943_ = v___f_3962_;
v___y_3944_ = v___y_3953_;
v_val_3945_ = v___x_3965_;
goto v___jp_3940_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__2(lean_object* v_oldResult_3984_, lean_object* v_stx_3985_, lean_object* v_revCmds_3986_, lean_object* v_newParserState_3987_, lean_object* v_val_3988_, uint8_t v_sync_3989_, lean_object* v_val_3990_, lean_object* v_a_3991_, lean_object* v_oldNext_3992_){
_start:
{
lean_object* v_cmdState_3994_; lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; 
v_cmdState_3994_ = lean_ctor_get(v_oldResult_3984_, 1);
lean_inc_ref(v_cmdState_3994_);
lean_dec_ref(v_oldResult_3984_);
v___x_3995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3995_, 0, v_oldNext_3992_);
v___x_3996_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3996_, 0, v_stx_3985_);
lean_ctor_set(v___x_3996_, 1, v_revCmds_3986_);
v___x_3997_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_3995_, v_newParserState_3987_, v_cmdState_3994_, v_val_3988_, v_sync_3989_, v_val_3990_, v___x_3996_, v_a_3991_);
return v___x_3997_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6___boxed(lean_object** _args){
lean_object* v___x_3998_ = _args[0];
lean_object* v_val_3999_ = _args[1];
lean_object* v_fst_4000_ = _args[2];
lean_object* v_revCmds_4001_ = _args[3];
lean_object* v_fst_4002_ = _args[4];
lean_object* v_val_4003_ = _args[5];
lean_object* v_a_4004_ = _args[6];
lean_object* v_snd_4005_ = _args[7];
lean_object* v___x_4006_ = _args[8];
lean_object* v___x_4007_ = _args[9];
lean_object* v_fst_4008_ = _args[10];
lean_object* v_val_4009_ = _args[11];
lean_object* v_val_4010_ = _args[12];
lean_object* v___x_4011_ = _args[13];
lean_object* v___f_4012_ = _args[14];
lean_object* v___f_4013_ = _args[15];
lean_object* v___f_4014_ = _args[16];
lean_object* v_pos_4015_ = _args[17];
lean_object* v_cmdState_4016_ = _args[18];
lean_object* v_val_4017_ = _args[19];
lean_object* v___x_4018_ = _args[20];
lean_object* v_opts_4019_ = _args[21];
lean_object* v___x_4020_ = _args[22];
lean_object* v_snd_4021_ = _args[23];
lean_object* v_prom_4022_ = _args[24];
lean_object* v_old_x3f_4023_ = _args[25];
lean_object* v___f_4024_ = _args[26];
lean_object* v_parseCancelTk_4025_ = _args[27];
lean_object* v_next_x3f_4026_ = _args[28];
lean_object* v___y_4027_ = _args[29];
_start:
{
uint8_t v_val_69556__boxed_4028_; uint8_t v___x_69559__boxed_4029_; lean_object* v_res_4030_; 
v_val_69556__boxed_4028_ = lean_unbox(v_val_4003_);
v___x_69559__boxed_4029_ = lean_unbox(v___x_4007_);
v_res_4030_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___lam__6(v___x_3998_, v_val_3999_, v_fst_4000_, v_revCmds_4001_, v_fst_4002_, v_val_69556__boxed_4028_, v_a_4004_, v_snd_4005_, v___x_4006_, v___x_69559__boxed_4029_, v_fst_4008_, v_val_4009_, v_val_4010_, v___x_4011_, v___f_4012_, v___f_4013_, v___f_4014_, v_pos_4015_, v_cmdState_4016_, v_val_4017_, v___x_4018_, v_opts_4019_, v___x_4020_, v_snd_4021_, v_prom_4022_, v_old_x3f_4023_, v___f_4024_, v_parseCancelTk_4025_, v_next_x3f_4026_);
lean_dec(v_prom_4022_);
lean_dec_ref(v___x_4020_);
lean_dec_ref(v_opts_4019_);
lean_dec(v_val_4010_);
lean_dec_ref(v_a_4004_);
lean_dec(v_val_3999_);
return v_res_4030_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___boxed(lean_object* v_old_x3f_4031_, lean_object* v_parserState_4032_, lean_object* v_cmdState_4033_, lean_object* v_prom_4034_, lean_object* v_sync_4035_, lean_object* v_parseCancelTk_4036_, lean_object* v_revCmds_4037_, lean_object* v_a_4038_, lean_object* v_a_4039_){
_start:
{
uint8_t v_sync_boxed_4040_; lean_object* v_res_4041_; 
v_sync_boxed_4040_ = lean_unbox(v_sync_4035_);
v_res_4041_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v_old_x3f_4031_, v_parserState_4032_, v_cmdState_4033_, v_prom_4034_, v_sync_boxed_4040_, v_parseCancelTk_4036_, v_revCmds_4037_, v_a_4038_);
lean_dec_ref(v_a_4038_);
return v_res_4041_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6(lean_object* v_as_4042_, size_t v_i_4043_, size_t v_stop_4044_, lean_object* v_b_4045_, lean_object* v___y_4046_){
_start:
{
lean_object* v___x_4048_; 
v___x_4048_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___redArg(v_as_4042_, v_i_4043_, v_stop_4044_, v_b_4045_);
return v___x_4048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6___boxed(lean_object* v_as_4049_, lean_object* v_i_4050_, lean_object* v_stop_4051_, lean_object* v_b_4052_, lean_object* v___y_4053_, lean_object* v___y_4054_){
_start:
{
size_t v_i_boxed_4055_; size_t v_stop_boxed_4056_; lean_object* v_res_4057_; 
v_i_boxed_4055_ = lean_unbox_usize(v_i_4050_);
lean_dec(v_i_4050_);
v_stop_boxed_4056_ = lean_unbox_usize(v_stop_4051_);
lean_dec(v_stop_4051_);
v_res_4057_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd_spec__6(v_as_4049_, v_i_boxed_4055_, v_stop_boxed_4056_, v_b_4052_, v___y_4053_);
lean_dec_ref(v___y_4053_);
lean_dec_ref(v_as_4049_);
return v_res_4057_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2(void){
_start:
{
uint8_t v___x_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; 
v___x_4062_ = 1;
v___x_4063_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__1));
v___x_4064_ = l_Lean_Name_toString(v___x_4063_, v___x_4062_);
return v___x_4064_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3(void){
_start:
{
lean_object* v___x_4065_; lean_object* v___x_4066_; 
v___x_4065_ = lean_box(0);
v___x_4066_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_4065_);
return v___x_4066_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__4(void){
_start:
{
uint8_t v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; 
v___x_4067_ = 0;
v___x_4068_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_4069_ = lean_box(0);
v___x_4070_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4071_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2);
v___x_4072_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4072_, 0, v___x_4071_);
lean_ctor_set(v___x_4072_, 1, v___x_4070_);
lean_ctor_set(v___x_4072_, 2, v___x_4069_);
lean_ctor_set(v___x_4072_, 3, v___x_4068_);
lean_ctor_set_uint8(v___x_4072_, sizeof(void*)*4, v___x_4067_);
return v___x_4072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0(lean_object* v_oldProcSuccess_4073_, lean_object* v_parserState_4074_, lean_object* v_a_4075_, lean_object* v_stx_4076_, lean_object* v_metaSnap_4077_, lean_object* v_oldCmd_4078_){
_start:
{
lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v_cmdState_4082_; lean_object* v___x_4084_; uint8_t v_isShared_4085_; uint8_t v_isSharedCheck_4104_; 
v___x_4080_ = lean_io_promise_new();
v___x_4081_ = l_IO_CancelToken_new();
v_cmdState_4082_ = lean_ctor_get(v_oldProcSuccess_4073_, 0);
v_isSharedCheck_4104_ = !lean_is_exclusive(v_oldProcSuccess_4073_);
if (v_isSharedCheck_4104_ == 0)
{
lean_object* v_unused_4105_; 
v_unused_4105_ = lean_ctor_get(v_oldProcSuccess_4073_, 1);
lean_dec(v_unused_4105_);
v___x_4084_ = v_oldProcSuccess_4073_;
v_isShared_4085_ = v_isSharedCheck_4104_;
goto v_resetjp_4083_;
}
else
{
lean_inc(v_cmdState_4082_);
lean_dec(v_oldProcSuccess_4073_);
v___x_4084_ = lean_box(0);
v_isShared_4085_ = v_isSharedCheck_4104_;
goto v_resetjp_4083_;
}
v_resetjp_4083_:
{
lean_object* v___x_4086_; uint8_t v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4096_; 
v___x_4086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4086_, 0, v_oldCmd_4078_);
v___x_4087_ = 1;
v___x_4088_ = lean_box(0);
lean_inc_ref(v___x_4081_);
lean_inc(v___x_4080_);
lean_inc_ref(v_cmdState_4082_);
v___x_4089_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_4086_, v_parserState_4074_, v_cmdState_4082_, v___x_4080_, v___x_4087_, v___x_4081_, v___x_4088_, v_a_4075_);
v___x_4090_ = lean_box(0);
v___x_4091_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3);
v___x_4092_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4092_, 0, v___x_4081_);
v___x_4093_ = l_IO_Promise_result_x21___redArg(v___x_4080_);
lean_dec(v___x_4080_);
v___x_4094_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4094_, 0, v___x_4090_);
lean_ctor_set(v___x_4094_, 1, v___x_4091_);
lean_ctor_set(v___x_4094_, 2, v___x_4092_);
lean_ctor_set(v___x_4094_, 3, v___x_4093_);
if (v_isShared_4085_ == 0)
{
lean_ctor_set(v___x_4084_, 1, v___x_4094_);
v___x_4096_ = v___x_4084_;
goto v_reusejp_4095_;
}
else
{
lean_object* v_reuseFailAlloc_4103_; 
v_reuseFailAlloc_4103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4103_, 0, v_cmdState_4082_);
lean_ctor_set(v_reuseFailAlloc_4103_, 1, v___x_4094_);
v___x_4096_ = v_reuseFailAlloc_4103_;
goto v_reusejp_4095_;
}
v_reusejp_4095_:
{
lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; 
v___x_4097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4097_, 0, v___x_4096_);
v___x_4098_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__4);
v___x_4099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4099_, 0, v_stx_4076_);
v___x_4100_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4099_, v_metaSnap_4077_);
v___x_4101_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4101_, 0, v___x_4098_);
lean_ctor_set(v___x_4101_, 1, v___x_4100_);
lean_ctor_set(v___x_4101_, 2, v___x_4097_);
v___x_4102_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4090_, v___x_4101_);
return v___x_4102_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___boxed(lean_object* v_oldProcSuccess_4106_, lean_object* v_parserState_4107_, lean_object* v_a_4108_, lean_object* v_stx_4109_, lean_object* v_metaSnap_4110_, lean_object* v_oldCmd_4111_, lean_object* v___y_4112_){
_start:
{
lean_object* v_res_4113_; 
v_res_4113_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0(v_oldProcSuccess_4106_, v_parserState_4107_, v_a_4108_, v_stx_4109_, v_metaSnap_4110_, v_oldCmd_4111_);
lean_dec_ref(v_a_4108_);
return v_res_4113_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___closed__0(void){
_start:
{
uint8_t v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; 
v___x_4114_ = 0;
v___x_4115_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_4116_ = lean_box(0);
v___x_4117_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4118_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2);
v___x_4119_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4119_, 0, v___x_4118_);
lean_ctor_set(v___x_4119_, 1, v___x_4117_);
lean_ctor_set(v___x_4119_, 2, v___x_4116_);
lean_ctor_set(v___x_4119_, 3, v___x_4115_);
lean_ctor_set_uint8(v___x_4119_, sizeof(void*)*4, v___x_4114_);
return v___x_4119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved(lean_object* v_oldProcSuccess_4120_, lean_object* v_metaSnap_4121_, lean_object* v_stx_4122_, lean_object* v_parserState_4123_, lean_object* v_msgLog_4124_, lean_object* v_a_4125_){
_start:
{
lean_object* v_toProcessingContext_4127_; lean_object* v_pos_4128_; lean_object* v_endPos_4129_; lean_object* v___f_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; lean_object* v___x_4133_; lean_object* v_firstCmdSnap_4134_; lean_object* v___x_4136_; uint8_t v_isShared_4137_; uint8_t v_isSharedCheck_4154_; 
v_toProcessingContext_4127_ = lean_ctor_get(v_a_4125_, 0);
v_pos_4128_ = lean_ctor_get(v_parserState_4123_, 0);
v_endPos_4129_ = lean_ctor_get(v_toProcessingContext_4127_, 3);
lean_inc(v_stx_4122_);
lean_inc_ref(v_a_4125_);
lean_inc_ref(v_parserState_4123_);
lean_inc_ref(v_oldProcSuccess_4120_);
v___f_4130_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___boxed), 7, 5);
lean_closure_set(v___f_4130_, 0, v_oldProcSuccess_4120_);
lean_closure_set(v___f_4130_, 1, v_parserState_4123_);
lean_closure_set(v___f_4130_, 2, v_a_4125_);
lean_closure_set(v___f_4130_, 3, v_stx_4122_);
lean_closure_set(v___f_4130_, 4, v_metaSnap_4121_);
lean_inc(v_endPos_4129_);
lean_inc(v_pos_4128_);
v___x_4131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4131_, 0, v_pos_4128_);
lean_ctor_set(v___x_4131_, 1, v_endPos_4129_);
v___x_4132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4132_, 0, v___x_4131_);
v___x_4133_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_msgLog_4124_);
v_firstCmdSnap_4134_ = lean_ctor_get(v_oldProcSuccess_4120_, 1);
v_isSharedCheck_4154_ = !lean_is_exclusive(v_oldProcSuccess_4120_);
if (v_isSharedCheck_4154_ == 0)
{
lean_object* v_unused_4155_; 
v_unused_4155_ = lean_ctor_get(v_oldProcSuccess_4120_, 0);
lean_dec(v_unused_4155_);
v___x_4136_ = v_oldProcSuccess_4120_;
v_isShared_4137_ = v_isSharedCheck_4154_;
goto v_resetjp_4135_;
}
else
{
lean_inc(v_firstCmdSnap_4134_);
lean_dec(v_oldProcSuccess_4120_);
v___x_4136_ = lean_box(0);
v_isShared_4137_ = v_isSharedCheck_4154_;
goto v_resetjp_4135_;
}
v_resetjp_4135_:
{
lean_object* v_stx_x3f_4138_; lean_object* v___x_4139_; uint8_t v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v___x_4143_; lean_object* v___x_4145_; 
v_stx_x3f_4138_ = lean_ctor_get(v_firstCmdSnap_4134_, 0);
lean_inc(v_stx_x3f_4138_);
v___x_4139_ = lean_box(0);
v___x_4140_ = 1;
v___x_4141_ = l_Lean_Language_SnapshotTask_bindIO___redArg(v_firstCmdSnap_4134_, v___f_4130_, v_stx_x3f_4138_, v___x_4132_, v___x_4139_, v___x_4140_);
v___x_4142_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__2);
v___x_4143_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
if (v_isShared_4137_ == 0)
{
lean_ctor_set(v___x_4136_, 1, v___x_4141_);
lean_ctor_set(v___x_4136_, 0, v_parserState_4123_);
v___x_4145_ = v___x_4136_;
goto v_reusejp_4144_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v_parserState_4123_);
lean_ctor_set(v_reuseFailAlloc_4153_, 1, v___x_4141_);
v___x_4145_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4144_;
}
v_reusejp_4144_:
{
lean_object* v___x_4146_; uint8_t v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; 
v___x_4146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4146_, 0, v___x_4145_);
v___x_4147_ = 0;
v___x_4148_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___closed__0);
lean_inc(v_stx_4122_);
v___x_4149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4149_, 0, v_stx_4122_);
v___x_4150_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4150_, 0, v___x_4142_);
lean_ctor_set(v___x_4150_, 1, v___x_4133_);
lean_ctor_set(v___x_4150_, 2, v___x_4139_);
lean_ctor_set(v___x_4150_, 3, v___x_4143_);
lean_ctor_set_uint8(v___x_4150_, sizeof(void*)*4, v___x_4147_);
v___x_4151_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4149_, v___x_4150_);
lean_inc_ref(v_toProcessingContext_4127_);
v___x_4152_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4152_, 0, v___x_4148_);
lean_ctor_set(v___x_4152_, 1, v___x_4151_);
lean_ctor_set(v___x_4152_, 2, v_toProcessingContext_4127_);
lean_ctor_set(v___x_4152_, 3, v_stx_4122_);
lean_ctor_set(v___x_4152_, 4, v___x_4146_);
return v___x_4152_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___boxed(lean_object* v_oldProcSuccess_4156_, lean_object* v_metaSnap_4157_, lean_object* v_stx_4158_, lean_object* v_parserState_4159_, lean_object* v_msgLog_4160_, lean_object* v_a_4161_, lean_object* v_a_4162_){
_start:
{
lean_object* v_res_4163_; 
v_res_4163_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved(v_oldProcSuccess_4156_, v_metaSnap_4157_, v_stx_4158_, v_parserState_4159_, v_msgLog_4160_, v_a_4161_);
lean_dec_ref(v_a_4161_);
return v_res_4163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(lean_object* v_opts_4164_, lean_object* v_opt_4165_){
_start:
{
lean_object* v_name_4166_; lean_object* v_map_4167_; lean_object* v___x_4168_; 
v_name_4166_ = lean_ctor_get(v_opt_4165_, 0);
v_map_4167_ = lean_ctor_get(v_opts_4164_, 0);
v___x_4168_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_4167_, v_name_4166_);
if (lean_obj_tag(v___x_4168_) == 0)
{
lean_object* v___x_4169_; 
v___x_4169_ = lean_box(0);
return v___x_4169_;
}
else
{
lean_object* v_val_4170_; lean_object* v___x_4172_; uint8_t v_isShared_4173_; uint8_t v_isSharedCheck_4179_; 
v_val_4170_ = lean_ctor_get(v___x_4168_, 0);
v_isSharedCheck_4179_ = !lean_is_exclusive(v___x_4168_);
if (v_isSharedCheck_4179_ == 0)
{
v___x_4172_ = v___x_4168_;
v_isShared_4173_ = v_isSharedCheck_4179_;
goto v_resetjp_4171_;
}
else
{
lean_inc(v_val_4170_);
lean_dec(v___x_4168_);
v___x_4172_ = lean_box(0);
v_isShared_4173_ = v_isSharedCheck_4179_;
goto v_resetjp_4171_;
}
v_resetjp_4171_:
{
if (lean_obj_tag(v_val_4170_) == 0)
{
lean_object* v_v_4174_; lean_object* v___x_4176_; 
v_v_4174_ = lean_ctor_get(v_val_4170_, 0);
lean_inc_ref(v_v_4174_);
lean_dec_ref_known(v_val_4170_, 1);
if (v_isShared_4173_ == 0)
{
lean_ctor_set(v___x_4172_, 0, v_v_4174_);
v___x_4176_ = v___x_4172_;
goto v_reusejp_4175_;
}
else
{
lean_object* v_reuseFailAlloc_4177_; 
v_reuseFailAlloc_4177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4177_, 0, v_v_4174_);
v___x_4176_ = v_reuseFailAlloc_4177_;
goto v_reusejp_4175_;
}
v_reusejp_4175_:
{
return v___x_4176_;
}
}
else
{
lean_object* v___x_4178_; 
lean_del_object(v___x_4172_);
lean_dec(v_val_4170_);
v___x_4178_ = lean_box(0);
return v___x_4178_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1___boxed(lean_object* v_opts_4180_, lean_object* v_opt_4181_){
_start:
{
lean_object* v_res_4182_; 
v_res_4182_ = l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(v_opts_4180_, v_opt_4181_);
lean_dec_ref(v_opt_4181_);
lean_dec_ref(v_opts_4180_);
return v_res_4182_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__0(lean_object* v___x_4183_, lean_object* v_x_4184_){
_start:
{
lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; 
v___x_4185_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_4183_);
v___x_4186_ = lean_box(0);
v___x_4187_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4187_, 0, v_x_4184_);
lean_ctor_set(v___x_4187_, 1, v___x_4185_);
lean_ctor_set(v___x_4187_, 2, v___x_4186_);
return v___x_4187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1(uint64_t v_val_4188_, lean_object* v_a_x3f_4189_){
_start:
{
lean_object* v___x_4191_; uint8_t v___x_4192_; 
v___x_4191_ = lean_box(0);
v___x_4192_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_4192_ == 0)
{
lean_object* v___x_4193_; lean_object* v___x_4194_; 
v___x_4193_ = lean_usage_set_command(v_val_4188_);
v___x_4194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4194_, 0, v___x_4193_);
return v___x_4194_;
}
else
{
lean_object* v___x_4195_; 
v___x_4195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4195_, 0, v___x_4191_);
return v___x_4195_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___boxed(lean_object* v_val_4196_, lean_object* v_a_x3f_4197_, lean_object* v___y_4198_){
_start:
{
uint64_t v_val_16355__boxed_4199_; lean_object* v_res_4200_; 
v_val_16355__boxed_4199_ = lean_unbox_uint64(v_val_4196_);
lean_dec_ref(v_val_4196_);
v_res_4200_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1(v_val_16355__boxed_4199_, v_a_x3f_4197_);
lean_dec(v_a_x3f_4197_);
return v_res_4200_;
}
}
static lean_object* _init_l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3(void){
_start:
{
lean_object* v___x_4206_; lean_object* v___x_4207_; 
v___x_4206_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__2));
v___x_4207_ = l_Lean_Array_toPArray_x27___redArg(v___x_4206_);
return v___x_4207_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0(lean_object* v_a_4208_, lean_object* v_a_4209_){
_start:
{
if (lean_obj_tag(v_a_4208_) == 0)
{
lean_object* v___x_4210_; 
v___x_4210_ = l_List_reverse___redArg(v_a_4209_);
return v___x_4210_;
}
else
{
lean_object* v_head_4211_; lean_object* v_tail_4212_; lean_object* v___x_4214_; uint8_t v_isShared_4215_; uint8_t v_isSharedCheck_4225_; 
v_head_4211_ = lean_ctor_get(v_a_4208_, 0);
v_tail_4212_ = lean_ctor_get(v_a_4208_, 1);
v_isSharedCheck_4225_ = !lean_is_exclusive(v_a_4208_);
if (v_isSharedCheck_4225_ == 0)
{
v___x_4214_ = v_a_4208_;
v_isShared_4215_ = v_isSharedCheck_4225_;
goto v_resetjp_4213_;
}
else
{
lean_inc(v_tail_4212_);
lean_inc(v_head_4211_);
lean_dec(v_a_4208_);
v___x_4214_ = lean_box(0);
v_isShared_4215_ = v_isSharedCheck_4225_;
goto v_resetjp_4213_;
}
v_resetjp_4213_:
{
lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4218_; lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4222_; 
v___x_4216_ = ((lean_object*)(l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__1));
v___x_4217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4217_, 0, v___x_4216_);
lean_ctor_set(v___x_4217_, 1, v_head_4211_);
v___x_4218_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4218_, 0, v___x_4217_);
v___x_4219_ = lean_obj_once(&l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3, &l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3_once, _init_l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0___closed__3);
v___x_4220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4220_, 0, v___x_4218_);
lean_ctor_set(v___x_4220_, 1, v___x_4219_);
if (v_isShared_4215_ == 0)
{
lean_ctor_set(v___x_4214_, 1, v_a_4209_);
lean_ctor_set(v___x_4214_, 0, v___x_4220_);
v___x_4222_ = v___x_4214_;
goto v_reusejp_4221_;
}
else
{
lean_object* v_reuseFailAlloc_4224_; 
v_reuseFailAlloc_4224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4224_, 0, v___x_4220_);
lean_ctor_set(v_reuseFailAlloc_4224_, 1, v_a_4209_);
v___x_4222_ = v_reuseFailAlloc_4224_;
goto v_reusejp_4221_;
}
v_reusejp_4221_:
{
v_a_4208_ = v_tail_4212_;
v_a_4209_ = v___x_4222_;
goto _start;
}
}
}
}
}
static double _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__0(void){
_start:
{
lean_object* v___x_4226_; double v___x_4227_; 
v___x_4226_ = lean_unsigned_to_nat(1000000000u);
v___x_4227_ = lean_float_of_nat(v___x_4226_);
return v___x_4227_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__11(void){
_start:
{
lean_object* v___x_4244_; lean_object* v___x_4245_; 
v___x_4244_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__10));
v___x_4245_ = l_Lean_MessageData_ofFormat(v___x_4244_);
return v___x_4245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2(lean_object* v_setupImports_4246_, lean_object* v_stx_4247_, lean_object* v___x_4248_, lean_object* v_fileMap_4249_, lean_object* v_parserState_4250_, lean_object* v_a_4251_, lean_object* v___x_4252_, lean_object* v___x_4253_, lean_object* v_origStx_4254_, lean_object* v_toProcessingContext_4255_, lean_object* v___x_4256_, lean_object* v___y_4257_){
_start:
{
lean_object* v___y_4260_; lean_object* v___y_4261_; lean_object* v___y_4262_; lean_object* v___y_4263_; lean_object* v___y_4264_; uint8_t v___y_4265_; lean_object* v___y_4266_; lean_object* v___y_4267_; lean_object* v_toProcessingContext_4273_; lean_object* v___x_4274_; 
v_toProcessingContext_4273_ = lean_ctor_get(v___y_4257_, 0);
lean_inc_ref(v_toProcessingContext_4273_);
lean_inc(v_stx_4247_);
v___x_4274_ = lean_apply_3(v_setupImports_4246_, v_stx_4247_, v_toProcessingContext_4273_, lean_box(0));
if (lean_obj_tag(v___x_4274_) == 0)
{
lean_object* v_a_4275_; lean_object* v___x_4277_; uint8_t v_isShared_4278_; uint8_t v_isSharedCheck_4519_; 
v_a_4275_ = lean_ctor_get(v___x_4274_, 0);
v_isSharedCheck_4519_ = !lean_is_exclusive(v___x_4274_);
if (v_isSharedCheck_4519_ == 0)
{
v___x_4277_ = v___x_4274_;
v_isShared_4278_ = v_isSharedCheck_4519_;
goto v_resetjp_4276_;
}
else
{
lean_inc(v_a_4275_);
lean_dec(v___x_4274_);
v___x_4277_ = lean_box(0);
v_isShared_4278_ = v_isSharedCheck_4519_;
goto v_resetjp_4276_;
}
v_resetjp_4276_:
{
if (lean_obj_tag(v_a_4275_) == 0)
{
lean_object* v_a_4279_; lean_object* v___x_4281_; 
lean_dec_ref(v___x_4256_);
lean_dec_ref(v_toProcessingContext_4255_);
lean_dec(v_origStx_4254_);
lean_dec(v___x_4252_);
lean_dec_ref(v_parserState_4250_);
lean_dec_ref(v_fileMap_4249_);
lean_dec(v___x_4248_);
lean_dec(v_stx_4247_);
v_a_4279_ = lean_ctor_get(v_a_4275_, 0);
lean_inc(v_a_4279_);
lean_dec_ref_known(v_a_4275_, 1);
if (v_isShared_4278_ == 0)
{
lean_ctor_set(v___x_4277_, 0, v_a_4279_);
v___x_4281_ = v___x_4277_;
goto v_reusejp_4280_;
}
else
{
lean_object* v_reuseFailAlloc_4282_; 
v_reuseFailAlloc_4282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4282_, 0, v_a_4279_);
v___x_4281_ = v_reuseFailAlloc_4282_;
goto v_reusejp_4280_;
}
v_reusejp_4280_:
{
return v___x_4281_;
}
}
else
{
lean_object* v_a_4283_; lean_object* v___x_4285_; uint8_t v_isShared_4286_; uint8_t v_isSharedCheck_4518_; 
lean_del_object(v___x_4277_);
v_a_4283_ = lean_ctor_get(v_a_4275_, 0);
v_isSharedCheck_4518_ = !lean_is_exclusive(v_a_4275_);
if (v_isSharedCheck_4518_ == 0)
{
v___x_4285_ = v_a_4275_;
v_isShared_4286_ = v_isSharedCheck_4518_;
goto v_resetjp_4284_;
}
else
{
lean_inc(v_a_4283_);
lean_dec(v_a_4275_);
v___x_4285_ = lean_box(0);
v_isShared_4286_ = v_isSharedCheck_4518_;
goto v_resetjp_4284_;
}
v_resetjp_4284_:
{
lean_object* v___x_4287_; lean_object* v_mainModuleName_4288_; lean_object* v_package_x3f_4289_; uint8_t v_isModule_4290_; lean_object* v_imports_4291_; lean_object* v_opts_4292_; uint32_t v_trustLevel_4293_; lean_object* v_importArts_4294_; uint8_t v_importArtsComplete_4295_; lean_object* v_toolchainLibDir_x3f_4296_; lean_object* v_plugins_4297_; double v___x_4298_; double v___x_4299_; double v___x_4300_; lean_object* v___x_4301_; uint64_t v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; uint8_t v___x_4305_; lean_object* v___y_4307_; lean_object* v___y_4308_; uint8_t v___y_4309_; lean_object* v___y_4310_; lean_object* v_traceState_4311_; lean_object* v___y_4406_; lean_object* v___y_4407_; uint8_t v___y_4408_; double v___y_4409_; lean_object* v___y_4410_; lean_object* v___x_4425_; lean_object* v___x_4426_; lean_object* v___y_4428_; uint64_t v_val_4510_; uint8_t v___x_4515_; 
v___x_4287_ = lean_io_mono_nanos_now_unobserved();
v_mainModuleName_4288_ = lean_ctor_get(v_a_4283_, 0);
lean_inc(v_mainModuleName_4288_);
v_package_x3f_4289_ = lean_ctor_get(v_a_4283_, 1);
lean_inc(v_package_x3f_4289_);
v_isModule_4290_ = lean_ctor_get_uint8(v_a_4283_, sizeof(void*)*7 + 4);
v_imports_4291_ = lean_ctor_get(v_a_4283_, 2);
lean_inc_ref(v_imports_4291_);
v_opts_4292_ = lean_ctor_get(v_a_4283_, 3);
lean_inc_ref(v_opts_4292_);
v_trustLevel_4293_ = lean_ctor_get_uint32(v_a_4283_, sizeof(void*)*7);
v_importArts_4294_ = lean_ctor_get(v_a_4283_, 4);
lean_inc(v_importArts_4294_);
v_importArtsComplete_4295_ = lean_ctor_get_uint8(v_a_4283_, sizeof(void*)*7 + 5);
v_toolchainLibDir_x3f_4296_ = lean_ctor_get(v_a_4283_, 5);
lean_inc(v_toolchainLibDir_x3f_4296_);
v_plugins_4297_ = lean_ctor_get(v_a_4283_, 6);
lean_inc_ref(v_plugins_4297_);
lean_dec(v_a_4283_);
v___x_4298_ = lean_float_of_nat(v___x_4287_);
v___x_4299_ = lean_float_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__0);
v___x_4300_ = lean_float_div(v___x_4298_, v___x_4299_);
v___x_4301_ = lean_unsigned_to_nat(1u);
v___x_4302_ = 1ULL;
v___x_4303_ = l_Lean_Elab_HeaderSyntax_startPos(v_stx_4247_);
v___x_4304_ = l_Lean_MessageLog_empty;
v___x_4305_ = 1;
lean_inc(v_stx_4247_);
v___x_4425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4425_, 0, v_stx_4247_);
v___x_4426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4426_, 0, v_origStx_4254_);
v___x_4515_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_4515_ == 0)
{
uint64_t v___x_4516_; 
v___x_4516_ = lean_usage_command();
v_val_4510_ = v___x_4516_;
goto v___jp_4509_;
}
else
{
uint64_t v___x_4517_; 
v___x_4517_ = 0ULL;
v_val_4510_ = v___x_4517_;
goto v___jp_4509_;
}
v___jp_4306_:
{
lean_object* v___x_4312_; 
v___x_4312_ = l_Lean_Language_Lean_reparseOptions(v_opts_4292_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_object* v_a_4313_; lean_object* v___x_4314_; lean_object* v_env_4315_; lean_object* v_messages_4316_; lean_object* v_scopes_4317_; lean_object* v_usedQuotCtxts_4318_; lean_object* v_nextMacroScope_4319_; lean_object* v_maxRecDepth_4320_; lean_object* v_ngen_4321_; lean_object* v_auxDeclNGen_4322_; lean_object* v_snapshotTasks_4323_; lean_object* v_prevLinterStates_4324_; lean_object* v_codeQualityEntryTasks_4325_; lean_object* v___x_4327_; uint8_t v_isShared_4328_; uint8_t v_isSharedCheck_4394_; 
v_a_4313_ = lean_ctor_get(v___x_4312_, 0);
lean_inc(v_a_4313_);
lean_dec_ref_known(v___x_4312_, 1);
lean_inc_ref(v___y_4307_);
v___x_4314_ = l_Lean_Elab_Command_mkState(v___y_4307_, v___y_4310_, v_a_4313_);
v_env_4315_ = lean_ctor_get(v___x_4314_, 0);
v_messages_4316_ = lean_ctor_get(v___x_4314_, 1);
v_scopes_4317_ = lean_ctor_get(v___x_4314_, 2);
v_usedQuotCtxts_4318_ = lean_ctor_get(v___x_4314_, 3);
v_nextMacroScope_4319_ = lean_ctor_get(v___x_4314_, 4);
v_maxRecDepth_4320_ = lean_ctor_get(v___x_4314_, 5);
v_ngen_4321_ = lean_ctor_get(v___x_4314_, 6);
v_auxDeclNGen_4322_ = lean_ctor_get(v___x_4314_, 7);
v_snapshotTasks_4323_ = lean_ctor_get(v___x_4314_, 10);
v_prevLinterStates_4324_ = lean_ctor_get(v___x_4314_, 11);
v_codeQualityEntryTasks_4325_ = lean_ctor_get(v___x_4314_, 12);
v_isSharedCheck_4394_ = !lean_is_exclusive(v___x_4314_);
if (v_isSharedCheck_4394_ == 0)
{
lean_object* v_unused_4395_; lean_object* v_unused_4396_; 
v_unused_4395_ = lean_ctor_get(v___x_4314_, 9);
lean_dec(v_unused_4395_);
v_unused_4396_ = lean_ctor_get(v___x_4314_, 8);
lean_dec(v_unused_4396_);
v___x_4327_ = v___x_4314_;
v_isShared_4328_ = v_isSharedCheck_4394_;
goto v_resetjp_4326_;
}
else
{
lean_inc(v_codeQualityEntryTasks_4325_);
lean_inc(v_prevLinterStates_4324_);
lean_inc(v_snapshotTasks_4323_);
lean_inc(v_auxDeclNGen_4322_);
lean_inc(v_ngen_4321_);
lean_inc(v_maxRecDepth_4320_);
lean_inc(v_nextMacroScope_4319_);
lean_inc(v_usedQuotCtxts_4318_);
lean_inc(v_scopes_4317_);
lean_inc(v_messages_4316_);
lean_inc(v_env_4315_);
lean_dec(v___x_4314_);
v___x_4327_ = lean_box(0);
v_isShared_4328_ = v_isSharedCheck_4394_;
goto v_resetjp_4326_;
}
v_resetjp_4326_:
{
lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4339_; 
v___x_4329_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_stripLogs___closed__1);
v___x_4330_ = lean_box(0);
v___x_4331_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
lean_inc_n(v___x_4248_, 4);
v___x_4332_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4332_, 0, v___x_4248_);
lean_ctor_set(v___x_4332_, 1, v___x_4248_);
lean_ctor_set(v___x_4332_, 2, v___x_4248_);
lean_ctor_set(v___x_4332_, 3, v___x_4248_);
lean_ctor_set(v___x_4332_, 4, v___x_4329_);
lean_ctor_set(v___x_4332_, 5, v___x_4329_);
lean_ctor_set(v___x_4332_, 6, v___x_4329_);
lean_ctor_set(v___x_4332_, 7, v___x_4329_);
lean_ctor_set(v___x_4332_, 8, v___x_4329_);
lean_ctor_set(v___x_4332_, 9, v___x_4329_);
lean_ctor_set(v___x_4332_, 10, v___x_4329_);
lean_ctor_set(v___x_4332_, 11, v___x_4331_);
v___x_4333_ = l_Lean_Options_empty;
v___x_4334_ = lean_box(0);
v___x_4335_ = lean_box(0);
v___x_4336_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__3));
v___x_4337_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_4337_, 0, v___y_4307_);
lean_ctor_set(v___x_4337_, 1, v___x_4330_);
lean_ctor_set(v___x_4337_, 2, v_fileMap_4249_);
lean_ctor_set(v___x_4337_, 3, v___x_4332_);
lean_ctor_set(v___x_4337_, 4, v___x_4333_);
lean_ctor_set(v___x_4337_, 5, v___x_4334_);
lean_ctor_set(v___x_4337_, 6, v___x_4335_);
lean_ctor_set(v___x_4337_, 7, v___x_4336_);
if (v_isShared_4286_ == 0)
{
lean_ctor_set_tag(v___x_4285_, 0);
lean_ctor_set(v___x_4285_, 0, v___x_4337_);
v___x_4339_ = v___x_4285_;
goto v_reusejp_4338_;
}
else
{
lean_object* v_reuseFailAlloc_4393_; 
v_reuseFailAlloc_4393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4393_, 0, v___x_4337_);
v___x_4339_ = v_reuseFailAlloc_4393_;
goto v_reusejp_4338_;
}
v_reusejp_4338_:
{
lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4356_; 
v___x_4340_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__5));
lean_inc(v_stx_4247_);
v___x_4341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4341_, 0, v___x_4340_);
lean_ctor_set(v___x_4341_, 1, v_stx_4247_);
v___x_4342_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4342_, 0, v___x_4341_);
v___x_4343_ = lean_unsigned_to_nat(2u);
v___x_4344_ = l_Lean_Syntax_getArg(v_stx_4247_, v___x_4343_);
v___x_4345_ = l_Lean_Syntax_getArgs(v___x_4344_);
lean_dec(v___x_4344_);
v___x_4346_ = lean_array_to_list(v___x_4345_);
v___x_4347_ = l_List_mapTR_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__0(v___x_4346_, v___x_4335_);
v___x_4348_ = l_Lean_List_toPArray_x27___redArg(v___x_4347_);
v___x_4349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4349_, 0, v___x_4342_);
lean_ctor_set(v___x_4349_, 1, v___x_4348_);
v___x_4350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4350_, 0, v___x_4339_);
lean_ctor_set(v___x_4350_, 1, v___x_4349_);
v___x_4351_ = lean_mk_empty_array_with_capacity(v___x_4301_);
v___x_4352_ = lean_array_push(v___x_4351_, v___x_4350_);
v___x_4353_ = l_Lean_Array_toPArray_x27___redArg(v___x_4352_);
lean_dec_ref(v___x_4352_);
lean_inc_ref(v___x_4353_);
v___x_4354_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_4354_, 0, v___x_4329_);
lean_ctor_set(v___x_4354_, 1, v___x_4329_);
lean_ctor_set(v___x_4354_, 2, v___x_4353_);
lean_ctor_set_uint8(v___x_4354_, sizeof(void*)*3, v___x_4305_);
if (v_isShared_4328_ == 0)
{
lean_ctor_set(v___x_4327_, 9, v_traceState_4311_);
lean_ctor_set(v___x_4327_, 8, v___x_4354_);
v___x_4356_ = v___x_4327_;
goto v_reusejp_4355_;
}
else
{
lean_object* v_reuseFailAlloc_4392_; 
v_reuseFailAlloc_4392_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_4392_, 0, v_env_4315_);
lean_ctor_set(v_reuseFailAlloc_4392_, 1, v_messages_4316_);
lean_ctor_set(v_reuseFailAlloc_4392_, 2, v_scopes_4317_);
lean_ctor_set(v_reuseFailAlloc_4392_, 3, v_usedQuotCtxts_4318_);
lean_ctor_set(v_reuseFailAlloc_4392_, 4, v_nextMacroScope_4319_);
lean_ctor_set(v_reuseFailAlloc_4392_, 5, v_maxRecDepth_4320_);
lean_ctor_set(v_reuseFailAlloc_4392_, 6, v_ngen_4321_);
lean_ctor_set(v_reuseFailAlloc_4392_, 7, v_auxDeclNGen_4322_);
lean_ctor_set(v_reuseFailAlloc_4392_, 8, v___x_4354_);
lean_ctor_set(v_reuseFailAlloc_4392_, 9, v_traceState_4311_);
lean_ctor_set(v_reuseFailAlloc_4392_, 10, v_snapshotTasks_4323_);
lean_ctor_set(v_reuseFailAlloc_4392_, 11, v_prevLinterStates_4324_);
lean_ctor_set(v_reuseFailAlloc_4392_, 12, v_codeQualityEntryTasks_4325_);
v___x_4356_ = v_reuseFailAlloc_4392_;
goto v_reusejp_4355_;
}
v_reusejp_4355_:
{
lean_object* v___x_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; lean_object* v___x_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; size_t v___x_4367_; lean_object* v___x_4368_; lean_object* v_size_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; lean_object* v___x_4374_; lean_object* v___x_4375_; lean_object* v___x_4376_; lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4379_; uint64_t v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; lean_object* v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; uint8_t v___x_4389_; 
v___x_4357_ = lean_io_promise_new();
v___x_4358_ = l_IO_CancelToken_new();
lean_inc_ref(v___x_4358_);
lean_inc(v___x_4357_);
lean_inc_ref(v___x_4356_);
v___x_4359_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_4330_, v_parserState_4250_, v___x_4356_, v___x_4357_, v___x_4305_, v___x_4358_, v___x_4335_, v_a_4251_);
v___x_4360_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_4361_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_4362_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6));
lean_inc_n(v___x_4248_, 3);
v___x_4363_ = l_Lean_Name_num___override(v___x_4362_, v___x_4248_);
v___x_4364_ = lean_unsigned_to_nat(32u);
v___x_4365_ = lean_mk_empty_array_with_capacity(v___x_4364_);
v___x_4366_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14);
v___x_4367_ = ((size_t)5ULL);
v___x_4368_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4368_, 0, v___x_4366_);
lean_ctor_set(v___x_4368_, 1, v___x_4365_);
lean_ctor_set(v___x_4368_, 2, v___x_4248_);
lean_ctor_set(v___x_4368_, 3, v___x_4248_);
lean_ctor_set_usize(v___x_4368_, 4, v___x_4367_);
v_size_4369_ = lean_ctor_get(v___x_4353_, 2);
v___x_4370_ = l_Lean_Name_str___override(v___x_4363_, v___x_4360_);
v___x_4371_ = l_Lean_Language_SnapshotTask_defaultReportingRange(v___x_4252_);
v___x_4372_ = l_Lean_Name_str___override(v___x_4370_, v___x_4361_);
v___x_4373_ = l_Lean_Name_str___override(v___x_4372_, v___x_4360_);
v___x_4374_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0));
v___x_4375_ = l_Lean_Name_str___override(v___x_4373_, v___x_4374_);
v___x_4376_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__6));
v___x_4377_ = l_Lean_Name_str___override(v___x_4375_, v___x_4376_);
v___x_4378_ = l_Lean_Name_toString(v___x_4377_, v___x_4305_);
v___x_4379_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4380_ = 0ULL;
v___x_4381_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4381_, 0, v___x_4368_);
lean_ctor_set_uint64(v___x_4381_, sizeof(void*)*1, v___x_4380_);
v___x_4382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4382_, 0, v___x_4358_);
v___x_4383_ = l_IO_Promise_result_x21___redArg(v___x_4357_);
lean_dec(v___x_4357_);
v___x_4384_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4384_, 0, v___x_4252_);
lean_ctor_set(v___x_4384_, 1, v___x_4371_);
lean_ctor_set(v___x_4384_, 2, v___x_4382_);
lean_ctor_set(v___x_4384_, 3, v___x_4383_);
v___x_4385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4385_, 0, v___x_4356_);
lean_ctor_set(v___x_4385_, 1, v___x_4384_);
v___x_4386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4386_, 0, v___x_4385_);
lean_inc_ref(v___x_4381_);
lean_inc_ref(v___x_4378_);
v___x_4387_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4387_, 0, v___x_4378_);
lean_ctor_set(v___x_4387_, 1, v___x_4379_);
lean_ctor_set(v___x_4387_, 2, v___x_4330_);
lean_ctor_set(v___x_4387_, 3, v___x_4381_);
lean_ctor_set_uint8(v___x_4387_, sizeof(void*)*4, v___y_4309_);
v___x_4388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4388_, 0, v_stx_4247_);
v___x_4389_ = lean_nat_dec_lt(v___x_4248_, v_size_4369_);
if (v___x_4389_ == 0)
{
lean_object* v___x_4390_; 
lean_dec_ref(v___x_4353_);
lean_dec(v___x_4248_);
v___x_4390_ = l_outOfBounds___redArg(v___x_4253_);
v___y_4260_ = v___x_4386_;
v___y_4261_ = v___y_4308_;
v___y_4262_ = v___x_4378_;
v___y_4263_ = v___x_4387_;
v___y_4264_ = v___x_4381_;
v___y_4265_ = v___y_4309_;
v___y_4266_ = v___x_4388_;
v___y_4267_ = v___x_4390_;
goto v___jp_4259_;
}
else
{
lean_object* v___x_4391_; 
v___x_4391_ = l_Lean_PersistentArray_get_x21___redArg(v___x_4253_, v___x_4353_, v___x_4248_);
lean_dec(v___x_4248_);
lean_dec_ref(v___x_4353_);
v___y_4260_ = v___x_4386_;
v___y_4261_ = v___y_4308_;
v___y_4262_ = v___x_4378_;
v___y_4263_ = v___x_4387_;
v___y_4264_ = v___x_4381_;
v___y_4265_ = v___y_4309_;
v___y_4266_ = v___x_4388_;
v___y_4267_ = v___x_4391_;
goto v___jp_4259_;
}
}
}
}
}
else
{
lean_object* v_a_4397_; lean_object* v___x_4399_; uint8_t v_isShared_4400_; uint8_t v_isSharedCheck_4404_; 
lean_dec_ref(v_traceState_4311_);
lean_dec_ref(v___y_4310_);
lean_dec_ref(v___y_4308_);
lean_dec_ref(v___y_4307_);
lean_del_object(v___x_4285_);
lean_dec(v___x_4252_);
lean_dec_ref(v_parserState_4250_);
lean_dec_ref(v_fileMap_4249_);
lean_dec(v___x_4248_);
lean_dec(v_stx_4247_);
v_a_4397_ = lean_ctor_get(v___x_4312_, 0);
v_isSharedCheck_4404_ = !lean_is_exclusive(v___x_4312_);
if (v_isSharedCheck_4404_ == 0)
{
v___x_4399_ = v___x_4312_;
v_isShared_4400_ = v_isSharedCheck_4404_;
goto v_resetjp_4398_;
}
else
{
lean_inc(v_a_4397_);
lean_dec(v___x_4312_);
v___x_4399_ = lean_box(0);
v_isShared_4400_ = v_isSharedCheck_4404_;
goto v_resetjp_4398_;
}
v_resetjp_4398_:
{
lean_object* v___x_4402_; 
if (v_isShared_4400_ == 0)
{
v___x_4402_ = v___x_4399_;
goto v_reusejp_4401_;
}
else
{
lean_object* v_reuseFailAlloc_4403_; 
v_reuseFailAlloc_4403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4403_, 0, v_a_4397_);
v___x_4402_ = v_reuseFailAlloc_4403_;
goto v_reusejp_4401_;
}
v_reusejp_4401_:
{
return v___x_4402_;
}
}
}
}
v___jp_4405_:
{
uint64_t v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; lean_object* v___x_4422_; lean_object* v___x_4423_; lean_object* v___x_4424_; 
v___x_4411_ = 0ULL;
v___x_4412_ = lean_box(0);
v___x_4413_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__8));
v___x_4414_ = lean_box(0);
v___x_4415_ = ((lean_object*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_logException___at___00Lean_Elab_withLogging___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__2_spec__2_spec__4_spec__10___closed__0));
v___x_4416_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_4416_, 0, v___x_4413_);
lean_ctor_set(v___x_4416_, 1, v___x_4414_);
lean_ctor_set(v___x_4416_, 2, v___x_4415_);
lean_ctor_set_float(v___x_4416_, sizeof(void*)*3, v___x_4300_);
lean_ctor_set_float(v___x_4416_, sizeof(void*)*3 + 8, v___y_4409_);
lean_ctor_set_uint8(v___x_4416_, sizeof(void*)*3 + 16, v___x_4305_);
v___x_4417_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__11, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__11_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__11);
v___x_4418_ = lean_mk_empty_array_with_capacity(v___x_4248_);
v___x_4419_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_4419_, 0, v___x_4416_);
lean_ctor_set(v___x_4419_, 1, v___x_4417_);
lean_ctor_set(v___x_4419_, 2, v___x_4418_);
v___x_4420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4420_, 0, v___x_4412_);
lean_ctor_set(v___x_4420_, 1, v___x_4419_);
v___x_4421_ = lean_mk_empty_array_with_capacity(v___x_4301_);
v___x_4422_ = lean_array_push(v___x_4421_, v___x_4420_);
v___x_4423_ = l_Lean_Array_toPArray_x27___redArg(v___x_4422_);
lean_dec_ref(v___x_4422_);
v___x_4424_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4424_, 0, v___x_4423_);
lean_ctor_set_uint64(v___x_4424_, sizeof(void*)*1, v___x_4411_);
v___y_4307_ = v___y_4406_;
v___y_4308_ = v___y_4407_;
v___y_4309_ = v___y_4408_;
v___y_4310_ = v___y_4410_;
v_traceState_4311_ = v___x_4424_;
goto v___jp_4306_;
}
v___jp_4427_:
{
lean_object* v___x_4429_; 
lean_inc_ref(v_opts_4292_);
v___x_4429_ = l_Lean_Elab_processHeaderCore(v___x_4303_, v_imports_4291_, v_isModule_4290_, v_opts_4292_, v___x_4304_, v_toProcessingContext_4255_, v_trustLevel_4293_, v_plugins_4297_, v___x_4305_, v_mainModuleName_4288_, v_package_x3f_4289_, v_importArts_4294_, v_importArtsComplete_4295_, v_toolchainLibDir_x3f_4296_, v___x_4425_, v___x_4426_);
if (lean_obj_tag(v___x_4429_) == 0)
{
lean_object* v_a_4430_; lean_object* v___x_4432_; uint8_t v_isShared_4433_; uint8_t v_isSharedCheck_4489_; 
v_a_4430_ = lean_ctor_get(v___x_4429_, 0);
v_isSharedCheck_4489_ = !lean_is_exclusive(v___x_4429_);
if (v_isSharedCheck_4489_ == 0)
{
v___x_4432_ = v___x_4429_;
v_isShared_4433_ = v_isSharedCheck_4489_;
goto v_resetjp_4431_;
}
else
{
lean_inc(v_a_4430_);
lean_dec(v___x_4429_);
v___x_4432_ = lean_box(0);
v_isShared_4433_ = v_isSharedCheck_4489_;
goto v_resetjp_4431_;
}
v_resetjp_4431_:
{
lean_object* v___x_4435_; 
lean_inc(v_a_4430_);
if (v_isShared_4433_ == 0)
{
lean_ctor_set_tag(v___x_4432_, 1);
v___x_4435_ = v___x_4432_;
goto v_reusejp_4434_;
}
else
{
lean_object* v_reuseFailAlloc_4488_; 
v_reuseFailAlloc_4488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4488_, 0, v_a_4430_);
v___x_4435_ = v_reuseFailAlloc_4488_;
goto v_reusejp_4434_;
}
v_reusejp_4434_:
{
lean_object* v___x_4436_; 
v___x_4436_ = lean_apply_2(v___y_4428_, v___x_4435_, lean_box(0));
if (lean_obj_tag(v___x_4436_) == 0)
{
lean_object* v___x_4438_; uint8_t v_isShared_4439_; uint8_t v_isSharedCheck_4478_; 
v_isSharedCheck_4478_ = !lean_is_exclusive(v___x_4436_);
if (v_isSharedCheck_4478_ == 0)
{
lean_object* v_unused_4479_; 
v_unused_4479_ = lean_ctor_get(v___x_4436_, 0);
lean_dec(v_unused_4479_);
v___x_4438_ = v___x_4436_;
v_isShared_4439_ = v_isSharedCheck_4478_;
goto v_resetjp_4437_;
}
else
{
lean_dec(v___x_4436_);
v___x_4438_ = lean_box(0);
v_isShared_4439_ = v_isSharedCheck_4478_;
goto v_resetjp_4437_;
}
v_resetjp_4437_:
{
lean_object* v_fst_4440_; lean_object* v_snd_4441_; lean_object* v___x_4442_; double v___x_4443_; double v___x_4444_; lean_object* v___x_4445_; uint8_t v___x_4446_; 
v_fst_4440_ = lean_ctor_get(v_a_4430_, 0);
lean_inc(v_fst_4440_);
v_snd_4441_ = lean_ctor_get(v_a_4430_, 1);
lean_inc_n(v_snd_4441_, 2);
lean_dec(v_a_4430_);
v___x_4442_ = lean_io_mono_nanos_now_unobserved();
v___x_4443_ = lean_float_of_nat(v___x_4442_);
v___x_4444_ = lean_float_div(v___x_4443_, v___x_4299_);
v___x_4445_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_4441_);
v___x_4446_ = l_Lean_MessageLog_hasErrors(v_snd_4441_);
if (v___x_4446_ == 0)
{
lean_object* v___x_4447_; lean_object* v___x_4448_; 
lean_del_object(v___x_4438_);
lean_dec_ref(v___x_4256_);
v___x_4447_ = l_Lean_trace_profiler_output;
v___x_4448_ = l_Lean_Option_get_x3f___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader_spec__1(v_opts_4292_, v___x_4447_);
if (lean_obj_tag(v___x_4448_) == 0)
{
lean_object* v___x_4449_; uint8_t v___x_4450_; 
v___x_4449_ = l_Lean_trace_profiler_serve;
v___x_4450_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_4292_, v___x_4449_);
if (v___x_4450_ == 0)
{
lean_object* v___x_4451_; 
v___x_4451_ = l_Lean_instInhabitedTraceState_default;
v___y_4307_ = v_fst_4440_;
v___y_4308_ = v___x_4445_;
v___y_4309_ = v___x_4446_;
v___y_4310_ = v_snd_4441_;
v_traceState_4311_ = v___x_4451_;
goto v___jp_4306_;
}
else
{
v___y_4406_ = v_fst_4440_;
v___y_4407_ = v___x_4445_;
v___y_4408_ = v___x_4446_;
v___y_4409_ = v___x_4444_;
v___y_4410_ = v_snd_4441_;
goto v___jp_4405_;
}
}
else
{
lean_dec_ref_known(v___x_4448_, 1);
v___y_4406_ = v_fst_4440_;
v___y_4407_ = v___x_4445_;
v___y_4408_ = v___x_4446_;
v___y_4409_ = v___x_4444_;
v___y_4410_ = v_snd_4441_;
goto v___jp_4405_;
}
}
else
{
lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; uint64_t v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4468_; size_t v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4476_; 
lean_dec(v_snd_4441_);
lean_dec(v_fst_4440_);
lean_dec_ref(v_opts_4292_);
lean_del_object(v___x_4285_);
lean_dec(v___x_4252_);
lean_dec_ref(v_parserState_4250_);
lean_dec_ref(v_fileMap_4249_);
lean_dec(v_stx_4247_);
v___x_4452_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__2));
v___x_4453_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__4));
v___x_4454_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__6));
lean_inc_n(v___x_4248_, 2);
v___x_4455_ = l_Lean_Name_num___override(v___x_4454_, v___x_4248_);
v___x_4456_ = l_Lean_Name_str___override(v___x_4455_, v___x_4452_);
v___x_4457_ = l_Lean_Name_str___override(v___x_4456_, v___x_4453_);
v___x_4458_ = l_Lean_Name_str___override(v___x_4457_, v___x_4452_);
v___x_4459_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_resolveMoved_spec__1___redArg___closed__0));
v___x_4460_ = l_Lean_Name_str___override(v___x_4458_, v___x_4459_);
v___x_4461_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___closed__6));
v___x_4462_ = l_Lean_Name_str___override(v___x_4460_, v___x_4461_);
v___x_4463_ = l_Lean_Name_toString(v___x_4462_, v___x_4305_);
v___x_4464_ = lean_box(0);
v___x_4465_ = 0ULL;
v___x_4466_ = lean_unsigned_to_nat(32u);
v___x_4467_ = lean_mk_empty_array_with_capacity(v___x_4466_);
v___x_4468_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__14);
v___x_4469_ = ((size_t)5ULL);
v___x_4470_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4470_, 0, v___x_4468_);
lean_ctor_set(v___x_4470_, 1, v___x_4467_);
lean_ctor_set(v___x_4470_, 2, v___x_4248_);
lean_ctor_set(v___x_4470_, 3, v___x_4248_);
lean_ctor_set_usize(v___x_4470_, 4, v___x_4469_);
v___x_4471_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4471_, 0, v___x_4470_);
lean_ctor_set_uint64(v___x_4471_, sizeof(void*)*1, v___x_4465_);
v___x_4472_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4472_, 0, v___x_4463_);
lean_ctor_set(v___x_4472_, 1, v___x_4445_);
lean_ctor_set(v___x_4472_, 2, v___x_4464_);
lean_ctor_set(v___x_4472_, 3, v___x_4471_);
lean_ctor_set_uint8(v___x_4472_, sizeof(void*)*4, v___x_4446_);
v___x_4473_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_4256_);
v___x_4474_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4474_, 0, v___x_4472_);
lean_ctor_set(v___x_4474_, 1, v___x_4473_);
lean_ctor_set(v___x_4474_, 2, v___x_4464_);
if (v_isShared_4439_ == 0)
{
lean_ctor_set(v___x_4438_, 0, v___x_4474_);
v___x_4476_ = v___x_4438_;
goto v_reusejp_4475_;
}
else
{
lean_object* v_reuseFailAlloc_4477_; 
v_reuseFailAlloc_4477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4477_, 0, v___x_4474_);
v___x_4476_ = v_reuseFailAlloc_4477_;
goto v_reusejp_4475_;
}
v_reusejp_4475_:
{
return v___x_4476_;
}
}
}
}
else
{
lean_object* v_a_4480_; lean_object* v___x_4482_; uint8_t v_isShared_4483_; uint8_t v_isSharedCheck_4487_; 
lean_dec(v_a_4430_);
lean_dec_ref(v_opts_4292_);
lean_del_object(v___x_4285_);
lean_dec_ref(v___x_4256_);
lean_dec(v___x_4252_);
lean_dec_ref(v_parserState_4250_);
lean_dec_ref(v_fileMap_4249_);
lean_dec(v___x_4248_);
lean_dec(v_stx_4247_);
v_a_4480_ = lean_ctor_get(v___x_4436_, 0);
v_isSharedCheck_4487_ = !lean_is_exclusive(v___x_4436_);
if (v_isSharedCheck_4487_ == 0)
{
v___x_4482_ = v___x_4436_;
v_isShared_4483_ = v_isSharedCheck_4487_;
goto v_resetjp_4481_;
}
else
{
lean_inc(v_a_4480_);
lean_dec(v___x_4436_);
v___x_4482_ = lean_box(0);
v_isShared_4483_ = v_isSharedCheck_4487_;
goto v_resetjp_4481_;
}
v_resetjp_4481_:
{
lean_object* v___x_4485_; 
if (v_isShared_4483_ == 0)
{
v___x_4485_ = v___x_4482_;
goto v_reusejp_4484_;
}
else
{
lean_object* v_reuseFailAlloc_4486_; 
v_reuseFailAlloc_4486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4486_, 0, v_a_4480_);
v___x_4485_ = v_reuseFailAlloc_4486_;
goto v_reusejp_4484_;
}
v_reusejp_4484_:
{
return v___x_4485_;
}
}
}
}
}
}
else
{
lean_object* v_a_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; 
lean_dec_ref(v_opts_4292_);
lean_del_object(v___x_4285_);
lean_dec_ref(v___x_4256_);
lean_dec(v___x_4252_);
lean_dec_ref(v_parserState_4250_);
lean_dec_ref(v_fileMap_4249_);
lean_dec(v___x_4248_);
lean_dec(v_stx_4247_);
v_a_4490_ = lean_ctor_get(v___x_4429_, 0);
lean_inc(v_a_4490_);
lean_dec_ref_known(v___x_4429_, 1);
v___x_4491_ = lean_box(0);
v___x_4492_ = lean_apply_2(v___y_4428_, v___x_4491_, lean_box(0));
if (lean_obj_tag(v___x_4492_) == 0)
{
lean_object* v___x_4494_; uint8_t v_isShared_4495_; uint8_t v_isSharedCheck_4499_; 
v_isSharedCheck_4499_ = !lean_is_exclusive(v___x_4492_);
if (v_isSharedCheck_4499_ == 0)
{
lean_object* v_unused_4500_; 
v_unused_4500_ = lean_ctor_get(v___x_4492_, 0);
lean_dec(v_unused_4500_);
v___x_4494_ = v___x_4492_;
v_isShared_4495_ = v_isSharedCheck_4499_;
goto v_resetjp_4493_;
}
else
{
lean_dec(v___x_4492_);
v___x_4494_ = lean_box(0);
v_isShared_4495_ = v_isSharedCheck_4499_;
goto v_resetjp_4493_;
}
v_resetjp_4493_:
{
lean_object* v___x_4497_; 
if (v_isShared_4495_ == 0)
{
lean_ctor_set_tag(v___x_4494_, 1);
lean_ctor_set(v___x_4494_, 0, v_a_4490_);
v___x_4497_ = v___x_4494_;
goto v_reusejp_4496_;
}
else
{
lean_object* v_reuseFailAlloc_4498_; 
v_reuseFailAlloc_4498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4498_, 0, v_a_4490_);
v___x_4497_ = v_reuseFailAlloc_4498_;
goto v_reusejp_4496_;
}
v_reusejp_4496_:
{
return v___x_4497_;
}
}
}
else
{
lean_object* v_a_4501_; lean_object* v___x_4503_; uint8_t v_isShared_4504_; uint8_t v_isSharedCheck_4508_; 
lean_dec(v_a_4490_);
v_a_4501_ = lean_ctor_get(v___x_4492_, 0);
v_isSharedCheck_4508_ = !lean_is_exclusive(v___x_4492_);
if (v_isSharedCheck_4508_ == 0)
{
v___x_4503_ = v___x_4492_;
v_isShared_4504_ = v_isSharedCheck_4508_;
goto v_resetjp_4502_;
}
else
{
lean_inc(v_a_4501_);
lean_dec(v___x_4492_);
v___x_4503_ = lean_box(0);
v_isShared_4504_ = v_isSharedCheck_4508_;
goto v_resetjp_4502_;
}
v_resetjp_4502_:
{
lean_object* v___x_4506_; 
if (v_isShared_4504_ == 0)
{
v___x_4506_ = v___x_4503_;
goto v_reusejp_4505_;
}
else
{
lean_object* v_reuseFailAlloc_4507_; 
v_reuseFailAlloc_4507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4507_, 0, v_a_4501_);
v___x_4506_ = v_reuseFailAlloc_4507_;
goto v_reusejp_4505_;
}
v_reusejp_4505_:
{
return v___x_4506_;
}
}
}
}
}
v___jp_4509_:
{
lean_object* v___x_4511_; lean_object* v___f_4512_; uint8_t v___x_4513_; 
v___x_4511_ = lean_box_uint64(v_val_4510_);
v___f_4512_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__1___boxed), 3, 1);
lean_closure_set(v___f_4512_, 0, v___x_4511_);
v___x_4513_ = lean_uint8_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab___closed__0);
if (v___x_4513_ == 0)
{
lean_object* v___x_4514_; 
v___x_4514_ = lean_usage_set_command(v___x_4302_);
v___y_4428_ = v___f_4512_;
goto v___jp_4427_;
}
else
{
v___y_4428_ = v___f_4512_;
goto v___jp_4427_;
}
}
}
}
}
}
else
{
lean_object* v_a_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4527_; 
lean_dec_ref(v___x_4256_);
lean_dec_ref(v_toProcessingContext_4255_);
lean_dec(v_origStx_4254_);
lean_dec(v___x_4252_);
lean_dec_ref(v_parserState_4250_);
lean_dec_ref(v_fileMap_4249_);
lean_dec(v___x_4248_);
lean_dec(v_stx_4247_);
v_a_4520_ = lean_ctor_get(v___x_4274_, 0);
v_isSharedCheck_4527_ = !lean_is_exclusive(v___x_4274_);
if (v_isSharedCheck_4527_ == 0)
{
v___x_4522_ = v___x_4274_;
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_a_4520_);
lean_dec(v___x_4274_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v___x_4525_; 
if (v_isShared_4523_ == 0)
{
v___x_4525_ = v___x_4522_;
goto v_reusejp_4524_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v_a_4520_);
v___x_4525_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4524_;
}
v_reusejp_4524_:
{
return v___x_4525_;
}
}
}
v___jp_4259_:
{
lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; 
v___x_4268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4268_, 0, v___y_4267_);
v___x_4269_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4269_, 0, v___y_4262_);
lean_ctor_set(v___x_4269_, 1, v___y_4261_);
lean_ctor_set(v___x_4269_, 2, v___x_4268_);
lean_ctor_set(v___x_4269_, 3, v___y_4264_);
lean_ctor_set_uint8(v___x_4269_, sizeof(void*)*4, v___y_4265_);
v___x_4270_ = l_Lean_Language_SnapshotTask_finished___redArg(v___y_4266_, v___x_4269_);
v___x_4271_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4271_, 0, v___y_4263_);
lean_ctor_set(v___x_4271_, 1, v___x_4270_);
lean_ctor_set(v___x_4271_, 2, v___y_4260_);
v___x_4272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4272_, 0, v___x_4271_);
return v___x_4272_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___boxed(lean_object* v_setupImports_4528_, lean_object* v_stx_4529_, lean_object* v___x_4530_, lean_object* v_fileMap_4531_, lean_object* v_parserState_4532_, lean_object* v_a_4533_, lean_object* v___x_4534_, lean_object* v___x_4535_, lean_object* v_origStx_4536_, lean_object* v_toProcessingContext_4537_, lean_object* v___x_4538_, lean_object* v___y_4539_, lean_object* v___y_4540_){
_start:
{
lean_object* v_res_4541_; 
v_res_4541_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2(v_setupImports_4528_, v_stx_4529_, v___x_4530_, v_fileMap_4531_, v_parserState_4532_, v_a_4533_, v___x_4534_, v___x_4535_, v_origStx_4536_, v_toProcessingContext_4537_, v___x_4538_, v___y_4539_);
lean_dec_ref(v___y_4539_);
lean_dec_ref(v___x_4535_);
lean_dec_ref(v_a_4533_);
return v_res_4541_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0(void){
_start:
{
lean_object* v___x_4542_; lean_object* v___f_4543_; 
v___x_4542_ = l_Lean_Language_instInhabitedSnapshotLeaf;
v___f_4543_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__0), 2, 1);
lean_closure_set(v___f_4543_, 0, v___x_4542_);
return v___f_4543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(lean_object* v_setupImports_4544_, lean_object* v_stx_4545_, lean_object* v_origStx_4546_, lean_object* v_parserState_4547_, lean_object* v_a_4548_){
_start:
{
lean_object* v_toProcessingContext_4550_; lean_object* v_fileMap_4551_; lean_object* v_endPos_4552_; lean_object* v___x_4553_; lean_object* v___f_4554_; lean_object* v___x_4555_; lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___f_4558_; lean_object* v___x_4559_; lean_object* v___x_4560_; lean_object* v___x_4561_; lean_object* v___x_4562_; 
v_toProcessingContext_4550_ = lean_ctor_get(v_a_4548_, 0);
v_fileMap_4551_ = lean_ctor_get(v_toProcessingContext_4550_, 2);
v_endPos_4552_ = lean_ctor_get(v_toProcessingContext_4550_, 3);
v___x_4553_ = l_Lean_Language_instInhabitedSnapshotLeaf;
v___f_4554_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___closed__0);
v___x_4555_ = l_Lean_Elab_instInhabitedInfoTree_default;
v___x_4556_ = lean_box(0);
v___x_4557_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_toProcessingContext_4550_);
lean_inc_ref_n(v_a_4548_, 2);
lean_inc_ref(v_fileMap_4551_);
v___f_4558_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___lam__2___boxed), 13, 11);
lean_closure_set(v___f_4558_, 0, v_setupImports_4544_);
lean_closure_set(v___f_4558_, 1, v_stx_4545_);
lean_closure_set(v___f_4558_, 2, v___x_4557_);
lean_closure_set(v___f_4558_, 3, v_fileMap_4551_);
lean_closure_set(v___f_4558_, 4, v_parserState_4547_);
lean_closure_set(v___f_4558_, 5, v_a_4548_);
lean_closure_set(v___f_4558_, 6, v___x_4556_);
lean_closure_set(v___f_4558_, 7, v___x_4555_);
lean_closure_set(v___f_4558_, 8, v_origStx_4546_);
lean_closure_set(v___f_4558_, 9, v_toProcessingContext_4550_);
lean_closure_set(v___f_4558_, 10, v___x_4553_);
lean_inc(v_endPos_4552_);
v___x_4559_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4559_, 0, v___x_4557_);
lean_ctor_set(v___x_4559_, 1, v_endPos_4552_);
v___x_4560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4560_, 0, v___x_4559_);
v___x_4561_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___boxed), 5, 4);
lean_closure_set(v___x_4561_, 0, lean_box(0));
lean_closure_set(v___x_4561_, 1, v___f_4554_);
lean_closure_set(v___x_4561_, 2, v___f_4558_);
lean_closure_set(v___x_4561_, 3, v_a_4548_);
v___x_4562_ = l_Lean_Language_SnapshotTask_ofIO___redArg(v___x_4556_, v___x_4556_, v___x_4560_, v___x_4561_);
return v___x_4562_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader___boxed(lean_object* v_setupImports_4563_, lean_object* v_stx_4564_, lean_object* v_origStx_4565_, lean_object* v_parserState_4566_, lean_object* v_a_4567_, lean_object* v_a_4568_){
_start:
{
lean_object* v_res_4569_; 
v_res_4569_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(v_setupImports_4563_, v_stx_4564_, v_origStx_4565_, v_parserState_4566_, v_a_4567_);
lean_dec_ref(v_a_4567_);
return v_res_4569_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1(uint8_t v___x_4570_, lean_object* v_x_4571_, lean_object* v_x_4572_){
_start:
{
if (lean_obj_tag(v_x_4571_) == 0)
{
if (lean_obj_tag(v_x_4572_) == 0)
{
uint8_t v___x_4573_; 
v___x_4573_ = 1;
return v___x_4573_;
}
else
{
uint8_t v___x_4574_; 
v___x_4574_ = 0;
return v___x_4574_;
}
}
else
{
if (lean_obj_tag(v_x_4572_) == 0)
{
uint8_t v___x_4575_; 
v___x_4575_ = 0;
return v___x_4575_;
}
else
{
lean_object* v_val_4576_; uint8_t v___x_4577_; 
v_val_4576_ = lean_ctor_get(v_x_4572_, 0);
v___x_4577_ = lean_unbox(v_val_4576_);
if (v___x_4577_ == 0)
{
lean_object* v_val_4578_; uint8_t v___x_4579_; 
v_val_4578_ = lean_ctor_get(v_x_4571_, 0);
v___x_4579_ = lean_unbox(v_val_4578_);
if (v___x_4579_ == 0)
{
return v___x_4570_;
}
else
{
uint8_t v___x_4580_; 
v___x_4580_ = lean_unbox(v_val_4576_);
return v___x_4580_;
}
}
else
{
lean_object* v_val_4581_; uint8_t v___x_4582_; 
v_val_4581_ = lean_ctor_get(v_x_4571_, 0);
v___x_4582_ = lean_unbox(v_val_4581_);
return v___x_4582_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1___boxed(lean_object* v___x_4583_, lean_object* v_x_4584_, lean_object* v_x_4585_){
_start:
{
uint8_t v___x_10874__boxed_4586_; uint8_t v_res_4587_; lean_object* v_r_4588_; 
v___x_10874__boxed_4586_ = lean_unbox(v___x_4583_);
v_res_4587_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1(v___x_10874__boxed_4586_, v_x_4584_, v_x_4585_);
lean_dec(v_x_4585_);
lean_dec(v_x_4584_);
v_r_4588_ = lean_box(v_res_4587_);
return v_r_4588_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__2(void){
_start:
{
lean_object* v___x_4594_; lean_object* v___x_4595_; 
v___x_4594_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__1));
v___x_4595_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_4594_);
return v___x_4595_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__3(void){
_start:
{
lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; 
v___x_4596_ = lean_unsigned_to_nat(0u);
v___x_4597_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__2, &l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__2);
v___x_4598_ = ((lean_object*)(l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__1));
v___x_4599_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_4599_, 0, v___x_4598_);
lean_ctor_set(v___x_4599_, 1, v___x_4597_);
lean_ctor_set(v___x_4599_, 2, v___x_4596_);
lean_ctor_set(v___x_4599_, 3, v___x_4596_);
return v___x_4599_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0(lean_object* v_s_4600_){
_start:
{
lean_object* v___x_4601_; uint8_t v___x_4602_; uint8_t v___x_4603_; 
v___x_4601_ = lean_obj_once(&l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__3, &l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___closed__3);
v___x_4602_ = 0;
v___x_4603_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective_spec__1_spec__1___redArg(v_s_4600_, v___x_4601_, v___x_4602_);
return v___x_4603_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0___boxed(lean_object* v_s_4604_){
_start:
{
uint8_t v_res_4605_; lean_object* v_r_4606_; 
v_res_4605_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0(v_s_4604_);
lean_dec_ref(v_s_4604_);
v_r_4606_ = lean_box(v_res_4605_);
return v_r_4606_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0(lean_object* v_x_4607_){
_start:
{
lean_object* v_str_4608_; lean_object* v_startPos_4609_; lean_object* v_stopPos_4610_; lean_object* v___x_4612_; uint8_t v_isShared_4613_; uint8_t v_isSharedCheck_4621_; 
v_str_4608_ = lean_ctor_get(v_x_4607_, 0);
v_startPos_4609_ = lean_ctor_get(v_x_4607_, 1);
v_stopPos_4610_ = lean_ctor_get(v_x_4607_, 2);
v_isSharedCheck_4621_ = !lean_is_exclusive(v_x_4607_);
if (v_isSharedCheck_4621_ == 0)
{
v___x_4612_ = v_x_4607_;
v_isShared_4613_ = v_isSharedCheck_4621_;
goto v_resetjp_4611_;
}
else
{
lean_inc(v_stopPos_4610_);
lean_inc(v_startPos_4609_);
lean_inc(v_str_4608_);
lean_dec(v_x_4607_);
v___x_4612_ = lean_box(0);
v_isShared_4613_ = v_isSharedCheck_4621_;
goto v_resetjp_4611_;
}
v_resetjp_4611_:
{
lean_object* v___x_4614_; lean_object* v___x_4615_; lean_object* v___x_4616_; lean_object* v___x_4618_; 
v___x_4614_ = lean_string_utf8_extract(v_str_4608_, v_startPos_4609_, v_stopPos_4610_);
lean_dec(v_stopPos_4610_);
lean_dec(v_startPos_4609_);
lean_dec_ref(v_str_4608_);
v___x_4615_ = lean_unsigned_to_nat(0u);
v___x_4616_ = lean_string_utf8_byte_size(v___x_4614_);
if (v_isShared_4613_ == 0)
{
lean_ctor_set(v___x_4612_, 2, v___x_4616_);
lean_ctor_set(v___x_4612_, 1, v___x_4615_);
lean_ctor_set(v___x_4612_, 0, v___x_4614_);
v___x_4618_ = v___x_4612_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4620_; 
v_reuseFailAlloc_4620_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4620_, 0, v___x_4614_);
lean_ctor_set(v_reuseFailAlloc_4620_, 1, v___x_4615_);
lean_ctor_set(v_reuseFailAlloc_4620_, 2, v___x_4616_);
v___x_4618_ = v_reuseFailAlloc_4620_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
uint8_t v___x_4619_; 
v___x_4619_ = l_String_Slice_contains___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__0(v___x_4618_);
lean_dec_ref(v___x_4618_);
return v___x_4619_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0___boxed(lean_object* v_x_4622_){
_start:
{
uint8_t v_res_4623_; lean_object* v_r_4624_; 
v_res_4623_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__0(v_x_4622_);
v_r_4624_ = lean_box(v_res_4623_);
return v_r_4624_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2(void){
_start:
{
uint8_t v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; 
v___x_4629_ = 1;
v___x_4630_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__1));
v___x_4631_ = l_Lean_Name_toString(v___x_4630_, v___x_4629_);
return v___x_4631_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__3(void){
_start:
{
uint8_t v___x_4632_; lean_object* v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; 
v___x_4632_ = 0;
v___x_4633_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_4634_ = lean_box(0);
v___x_4635_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4636_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2);
v___x_4637_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4637_, 0, v___x_4636_);
lean_ctor_set(v___x_4637_, 1, v___x_4635_);
lean_ctor_set(v___x_4637_, 2, v___x_4634_);
lean_ctor_set(v___x_4637_, 3, v___x_4633_);
lean_ctor_set_uint8(v___x_4637_, sizeof(void*)*4, v___x_4632_);
return v___x_4637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1(lean_object* v_newParserState_4638_, lean_object* v_cmdState_4639_, lean_object* v_a_4640_, lean_object* v_newStx_4641_, lean_object* v_metaSnap_4642_, lean_object* v_oldCmd_4643_){
_start:
{
lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4647_; uint8_t v___x_4648_; lean_object* v___x_4649_; lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v___x_4663_; 
v___x_4645_ = lean_io_promise_new();
v___x_4646_ = l_IO_CancelToken_new();
v___x_4647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4647_, 0, v_oldCmd_4643_);
v___x_4648_ = 1;
v___x_4649_ = lean_box(0);
lean_inc_ref(v___x_4646_);
lean_inc(v___x_4645_);
lean_inc_ref(v_cmdState_4639_);
v___x_4650_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd(v___x_4647_, v_newParserState_4638_, v_cmdState_4639_, v___x_4645_, v___x_4648_, v___x_4646_, v___x_4649_, v_a_4640_);
v___x_4651_ = lean_box(0);
v___x_4652_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved___lam__0___closed__3);
v___x_4653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4653_, 0, v___x_4646_);
v___x_4654_ = l_IO_Promise_result_x21___redArg(v___x_4645_);
lean_dec(v___x_4645_);
v___x_4655_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4655_, 0, v___x_4651_);
lean_ctor_set(v___x_4655_, 1, v___x_4652_);
lean_ctor_set(v___x_4655_, 2, v___x_4653_);
lean_ctor_set(v___x_4655_, 3, v___x_4654_);
v___x_4656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4656_, 0, v_cmdState_4639_);
lean_ctor_set(v___x_4656_, 1, v___x_4655_);
v___x_4657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4657_, 0, v___x_4656_);
v___x_4658_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__3, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__3_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__3);
v___x_4659_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4659_, 0, v_newStx_4641_);
v___x_4660_ = l_Lean_Language_SnapshotTask_get___redArg(v_metaSnap_4642_);
v___x_4661_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4659_, v___x_4660_);
v___x_4662_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4662_, 0, v___x_4658_);
lean_ctor_set(v___x_4662_, 1, v___x_4661_);
lean_ctor_set(v___x_4662_, 2, v___x_4657_);
v___x_4663_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4651_, v___x_4662_);
return v___x_4663_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___boxed(lean_object* v_newParserState_4664_, lean_object* v_cmdState_4665_, lean_object* v_a_4666_, lean_object* v_newStx_4667_, lean_object* v_metaSnap_4668_, lean_object* v_oldCmd_4669_, lean_object* v___y_4670_){
_start:
{
lean_object* v_res_4671_; 
v_res_4671_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1(v_newParserState_4664_, v_cmdState_4665_, v_a_4666_, v_newStx_4667_, v_metaSnap_4668_, v_oldCmd_4669_);
lean_dec_ref(v_a_4666_);
return v_res_4671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(lean_object* v_newParserState_4672_, lean_object* v_a_4673_, lean_object* v_newStx_4674_, lean_object* v___x_4675_, lean_object* v_oldProcessed_4676_){
_start:
{
lean_object* v_result_x3f_4678_; 
v_result_x3f_4678_ = lean_ctor_get(v_oldProcessed_4676_, 2);
if (lean_obj_tag(v_result_x3f_4678_) == 1)
{
lean_object* v_val_4679_; lean_object* v_firstCmdSnap_4680_; lean_object* v_metaSnap_4681_; lean_object* v_cmdState_4682_; lean_object* v_stx_x3f_4683_; lean_object* v___f_4684_; lean_object* v___x_4685_; uint8_t v___x_4686_; lean_object* v___x_4687_; 
v_val_4679_ = lean_ctor_get(v_result_x3f_4678_, 0);
lean_inc(v_val_4679_);
v_firstCmdSnap_4680_ = lean_ctor_get(v_val_4679_, 1);
lean_inc_ref(v_firstCmdSnap_4680_);
v_metaSnap_4681_ = lean_ctor_get(v_oldProcessed_4676_, 1);
lean_inc_ref(v_metaSnap_4681_);
lean_dec_ref(v_oldProcessed_4676_);
v_cmdState_4682_ = lean_ctor_get(v_val_4679_, 0);
lean_inc_ref(v_cmdState_4682_);
lean_dec(v_val_4679_);
v_stx_x3f_4683_ = lean_ctor_get(v_firstCmdSnap_4680_, 0);
lean_inc(v_stx_x3f_4683_);
lean_inc_ref(v_a_4673_);
v___f_4684_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___boxed), 7, 5);
lean_closure_set(v___f_4684_, 0, v_newParserState_4672_);
lean_closure_set(v___f_4684_, 1, v_cmdState_4682_);
lean_closure_set(v___f_4684_, 2, v_a_4673_);
lean_closure_set(v___f_4684_, 3, v_newStx_4674_);
lean_closure_set(v___f_4684_, 4, v_metaSnap_4681_);
v___x_4685_ = lean_box(0);
v___x_4686_ = 1;
v___x_4687_ = l_Lean_Language_SnapshotTask_bindIO___redArg(v_firstCmdSnap_4680_, v___f_4684_, v_stx_x3f_4683_, v___x_4675_, v___x_4685_, v___x_4686_);
return v___x_4687_;
}
else
{
lean_object* v___x_4688_; lean_object* v___x_4689_; 
lean_dec(v___x_4675_);
lean_dec_ref(v_newParserState_4672_);
v___x_4688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4688_, 0, v_newStx_4674_);
v___x_4689_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4688_, v_oldProcessed_4676_);
return v___x_4689_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___boxed(lean_object* v_newParserState_4690_, lean_object* v_a_4691_, lean_object* v_newStx_4692_, lean_object* v___x_4693_, lean_object* v_oldProcessed_4694_, lean_object* v___y_4695_){
_start:
{
lean_object* v_res_4696_; 
v_res_4696_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2(v_newParserState_4690_, v_a_4691_, v_newStx_4692_, v___x_4693_, v_oldProcessed_4694_);
lean_dec_ref(v_a_4691_);
return v_res_4696_;
}
}
static lean_object* _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___closed__0(void){
_start:
{
uint8_t v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; lean_object* v___x_4700_; lean_object* v___x_4701_; lean_object* v___x_4702_; 
v___x_4697_ = 0;
v___x_4698_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_4699_ = lean_box(0);
v___x_4700_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4701_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2);
v___x_4702_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4702_, 0, v___x_4701_);
lean_ctor_set(v___x_4702_, 1, v___x_4700_);
lean_ctor_set(v___x_4702_, 2, v___x_4699_);
lean_ctor_set(v___x_4702_, 3, v___x_4698_);
lean_ctor_set_uint8(v___x_4702_, sizeof(void*)*4, v___x_4697_);
return v___x_4702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(lean_object* v_toProcessingContext_4703_, lean_object* v_a_4704_, lean_object* v_old_4705_, lean_object* v_newStx_4706_, lean_object* v_newParserState_4707_, lean_object* v___y_4708_){
_start:
{
lean_object* v_result_x3f_4710_; 
v_result_x3f_4710_ = lean_ctor_get(v_old_4705_, 4);
lean_inc(v_result_x3f_4710_);
if (lean_obj_tag(v_result_x3f_4710_) == 1)
{
lean_object* v_val_4711_; lean_object* v___x_4713_; uint8_t v_isShared_4714_; uint8_t v_isSharedCheck_4752_; 
v_val_4711_ = lean_ctor_get(v_result_x3f_4710_, 0);
v_isSharedCheck_4752_ = !lean_is_exclusive(v_result_x3f_4710_);
if (v_isSharedCheck_4752_ == 0)
{
v___x_4713_ = v_result_x3f_4710_;
v_isShared_4714_ = v_isSharedCheck_4752_;
goto v_resetjp_4712_;
}
else
{
lean_inc(v_val_4711_);
lean_dec(v_result_x3f_4710_);
v___x_4713_ = lean_box(0);
v_isShared_4714_ = v_isSharedCheck_4752_;
goto v_resetjp_4712_;
}
v_resetjp_4712_:
{
lean_object* v_processedSnap_4715_; lean_object* v___x_4717_; uint8_t v_isShared_4718_; uint8_t v_isSharedCheck_4750_; 
v_processedSnap_4715_ = lean_ctor_get(v_val_4711_, 1);
v_isSharedCheck_4750_ = !lean_is_exclusive(v_val_4711_);
if (v_isSharedCheck_4750_ == 0)
{
lean_object* v_unused_4751_; 
v_unused_4751_ = lean_ctor_get(v_val_4711_, 0);
lean_dec(v_unused_4751_);
v___x_4717_ = v_val_4711_;
v_isShared_4718_ = v_isSharedCheck_4750_;
goto v_resetjp_4716_;
}
else
{
lean_inc(v_processedSnap_4715_);
lean_dec(v_val_4711_);
v___x_4717_ = lean_box(0);
v_isShared_4718_ = v_isSharedCheck_4750_;
goto v_resetjp_4716_;
}
v_resetjp_4716_:
{
lean_object* v_metaSnap_4719_; lean_object* v___x_4721_; uint8_t v_isShared_4722_; uint8_t v_isSharedCheck_4745_; 
v_metaSnap_4719_ = lean_ctor_get(v_old_4705_, 1);
v_isSharedCheck_4745_ = !lean_is_exclusive(v_old_4705_);
if (v_isSharedCheck_4745_ == 0)
{
lean_object* v_unused_4746_; lean_object* v_unused_4747_; lean_object* v_unused_4748_; lean_object* v_unused_4749_; 
v_unused_4746_ = lean_ctor_get(v_old_4705_, 4);
lean_dec(v_unused_4746_);
v_unused_4747_ = lean_ctor_get(v_old_4705_, 3);
lean_dec(v_unused_4747_);
v_unused_4748_ = lean_ctor_get(v_old_4705_, 2);
lean_dec(v_unused_4748_);
v_unused_4749_ = lean_ctor_get(v_old_4705_, 0);
lean_dec(v_unused_4749_);
v___x_4721_ = v_old_4705_;
v_isShared_4722_ = v_isSharedCheck_4745_;
goto v_resetjp_4720_;
}
else
{
lean_inc(v_metaSnap_4719_);
lean_dec(v_old_4705_);
v___x_4721_ = lean_box(0);
v_isShared_4722_ = v_isSharedCheck_4745_;
goto v_resetjp_4720_;
}
v_resetjp_4720_:
{
lean_object* v_pos_4723_; lean_object* v_endPos_4724_; lean_object* v_stx_x3f_4725_; lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___f_4728_; lean_object* v___x_4729_; uint8_t v___x_4730_; lean_object* v___x_4731_; lean_object* v___x_4733_; 
v_pos_4723_ = lean_ctor_get(v_newParserState_4707_, 0);
v_endPos_4724_ = lean_ctor_get(v_toProcessingContext_4703_, 3);
v_stx_x3f_4725_ = lean_ctor_get(v_processedSnap_4715_, 0);
lean_inc(v_stx_x3f_4725_);
lean_inc(v_endPos_4724_);
lean_inc(v_pos_4723_);
v___x_4726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4726_, 0, v_pos_4723_);
lean_ctor_set(v___x_4726_, 1, v_endPos_4724_);
v___x_4727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4727_, 0, v___x_4726_);
lean_inc_ref(v___x_4727_);
lean_inc(v_newStx_4706_);
lean_inc_ref(v_a_4704_);
lean_inc_ref(v_newParserState_4707_);
v___f_4728_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__2___boxed), 6, 4);
lean_closure_set(v___f_4728_, 0, v_newParserState_4707_);
lean_closure_set(v___f_4728_, 1, v_a_4704_);
lean_closure_set(v___f_4728_, 2, v_newStx_4706_);
lean_closure_set(v___f_4728_, 3, v___x_4727_);
v___x_4729_ = lean_box(0);
v___x_4730_ = 1;
v___x_4731_ = l_Lean_Language_SnapshotTask_bindIO___redArg(v_processedSnap_4715_, v___f_4728_, v_stx_x3f_4725_, v___x_4727_, v___x_4729_, v___x_4730_);
if (v_isShared_4718_ == 0)
{
lean_ctor_set(v___x_4717_, 1, v___x_4731_);
lean_ctor_set(v___x_4717_, 0, v_newParserState_4707_);
v___x_4733_ = v___x_4717_;
goto v_reusejp_4732_;
}
else
{
lean_object* v_reuseFailAlloc_4744_; 
v_reuseFailAlloc_4744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4744_, 0, v_newParserState_4707_);
lean_ctor_set(v_reuseFailAlloc_4744_, 1, v___x_4731_);
v___x_4733_ = v_reuseFailAlloc_4744_;
goto v_reusejp_4732_;
}
v_reusejp_4732_:
{
lean_object* v___x_4735_; 
if (v_isShared_4714_ == 0)
{
lean_ctor_set(v___x_4713_, 0, v___x_4733_);
v___x_4735_ = v___x_4713_;
goto v_reusejp_4734_;
}
else
{
lean_object* v_reuseFailAlloc_4743_; 
v_reuseFailAlloc_4743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4743_, 0, v___x_4733_);
v___x_4735_ = v_reuseFailAlloc_4743_;
goto v_reusejp_4734_;
}
v_reusejp_4734_:
{
lean_object* v___x_4736_; lean_object* v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4741_; 
v___x_4736_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___closed__0, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___closed__0_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___closed__0);
lean_inc(v_newStx_4706_);
v___x_4737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4737_, 0, v_newStx_4706_);
v___x_4738_ = l_Lean_Language_SnapshotTask_get___redArg(v_metaSnap_4719_);
v___x_4739_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4737_, v___x_4738_);
if (v_isShared_4722_ == 0)
{
lean_ctor_set(v___x_4721_, 4, v___x_4735_);
lean_ctor_set(v___x_4721_, 3, v_newStx_4706_);
lean_ctor_set(v___x_4721_, 2, v_toProcessingContext_4703_);
lean_ctor_set(v___x_4721_, 1, v___x_4739_);
lean_ctor_set(v___x_4721_, 0, v___x_4736_);
v___x_4741_ = v___x_4721_;
goto v_reusejp_4740_;
}
else
{
lean_object* v_reuseFailAlloc_4742_; 
v_reuseFailAlloc_4742_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4742_, 0, v___x_4736_);
lean_ctor_set(v_reuseFailAlloc_4742_, 1, v___x_4739_);
lean_ctor_set(v_reuseFailAlloc_4742_, 2, v_toProcessingContext_4703_);
lean_ctor_set(v_reuseFailAlloc_4742_, 3, v_newStx_4706_);
lean_ctor_set(v_reuseFailAlloc_4742_, 4, v___x_4735_);
v___x_4741_ = v_reuseFailAlloc_4742_;
goto v_reusejp_4740_;
}
v_reusejp_4740_:
{
return v___x_4741_;
}
}
}
}
}
}
}
else
{
lean_dec(v_result_x3f_4710_);
lean_dec_ref(v_newParserState_4707_);
lean_dec(v_newStx_4706_);
lean_dec_ref(v_toProcessingContext_4703_);
return v_old_4705_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___boxed(lean_object* v_toProcessingContext_4753_, lean_object* v_a_4754_, lean_object* v_old_4755_, lean_object* v_newStx_4756_, lean_object* v_newParserState_4757_, lean_object* v___y_4758_, lean_object* v___y_4759_){
_start:
{
lean_object* v_res_4760_; 
v_res_4760_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(v_toProcessingContext_4753_, v_a_4754_, v_old_4755_, v_newStx_4756_, v_newParserState_4757_, v___y_4758_);
lean_dec_ref(v___y_4758_);
lean_dec_ref(v_a_4754_);
return v_res_4760_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4(lean_object* v_toProcessingContext_4761_, lean_object* v_setupImports_4762_, lean_object* v_old_x3f_4763_, lean_object* v___x_4764_, lean_object* v_shift_x3f_4765_, lean_object* v___x_4766_, lean_object* v___f_4767_, lean_object* v___f_4768_, lean_object* v___y_4769_){
_start:
{
lean_object* v___x_4771_; 
lean_inc_ref(v_toProcessingContext_4761_);
v___x_4771_ = l_Lean_Parser_parseHeader(v_toProcessingContext_4761_);
if (lean_obj_tag(v___x_4771_) == 0)
{
lean_object* v_a_4772_; lean_object* v___x_4774_; uint8_t v_isShared_4775_; uint8_t v_isSharedCheck_4913_; 
v_a_4772_ = lean_ctor_get(v___x_4771_, 0);
v_isSharedCheck_4913_ = !lean_is_exclusive(v___x_4771_);
if (v_isSharedCheck_4913_ == 0)
{
v___x_4774_ = v___x_4771_;
v_isShared_4775_ = v_isSharedCheck_4913_;
goto v_resetjp_4773_;
}
else
{
lean_inc(v_a_4772_);
lean_dec(v___x_4771_);
v___x_4774_ = lean_box(0);
v_isShared_4775_ = v_isSharedCheck_4913_;
goto v_resetjp_4773_;
}
v_resetjp_4773_:
{
lean_object* v_snd_4776_; lean_object* v_fst_4777_; lean_object* v_fst_4778_; lean_object* v_snd_4779_; lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4912_; 
v_snd_4776_ = lean_ctor_get(v_a_4772_, 1);
lean_inc(v_snd_4776_);
v_fst_4777_ = lean_ctor_get(v_a_4772_, 0);
lean_inc(v_fst_4777_);
lean_dec(v_a_4772_);
v_fst_4778_ = lean_ctor_get(v_snd_4776_, 0);
v_snd_4779_ = lean_ctor_get(v_snd_4776_, 1);
v_isSharedCheck_4912_ = !lean_is_exclusive(v_snd_4776_);
if (v_isSharedCheck_4912_ == 0)
{
v___x_4781_ = v_snd_4776_;
v_isShared_4782_ = v_isSharedCheck_4912_;
goto v_resetjp_4780_;
}
else
{
lean_inc(v_snd_4779_);
lean_inc(v_fst_4778_);
lean_dec(v_snd_4776_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4912_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
uint8_t v___x_4783_; 
v___x_4783_ = l_Lean_MessageLog_hasErrors(v_snd_4779_);
if (v___x_4783_ == 0)
{
lean_object* v___x_4784_; lean_object* v___y_4786_; 
lean_inc(v_fst_4777_);
v___x_4784_ = l_Lean_Syntax_unsetTrailing(v_fst_4777_);
if (lean_obj_tag(v_old_x3f_4763_) == 1)
{
lean_object* v_val_4807_; lean_object* v___x_4809_; uint8_t v_isShared_4810_; uint8_t v_isSharedCheck_4895_; 
v_val_4807_ = lean_ctor_get(v_old_x3f_4763_, 0);
v_isSharedCheck_4895_ = !lean_is_exclusive(v_old_x3f_4763_);
if (v_isSharedCheck_4895_ == 0)
{
v___x_4809_ = v_old_x3f_4763_;
v_isShared_4810_ = v_isSharedCheck_4895_;
goto v_resetjp_4808_;
}
else
{
lean_inc(v_val_4807_);
lean_dec(v_old_x3f_4763_);
v___x_4809_ = lean_box(0);
v_isShared_4810_ = v_isSharedCheck_4895_;
goto v_resetjp_4808_;
}
v_resetjp_4808_:
{
lean_object* v_stx_4811_; lean_object* v_result_x3f_4812_; lean_object* v___y_4814_; lean_object* v___y_4819_; lean_object* v___y_4820_; lean_object* v___y_4821_; lean_object* v___y_4839_; uint8_t v___y_4840_; lean_object* v___y_4841_; lean_object* v___y_4842_; uint8_t v___y_4845_; uint8_t v___y_4862_; lean_object* v___x_4867_; uint8_t v___x_4868_; lean_object* v___y_4870_; 
v_stx_4811_ = lean_ctor_get(v_val_4807_, 3);
v_result_x3f_4812_ = lean_ctor_get(v_val_4807_, 4);
lean_inc(v_stx_4811_);
v___x_4867_ = l_Lean_Syntax_unsetTrailing(v_stx_4811_);
lean_inc(v___x_4784_);
v___x_4868_ = l_Lean_Syntax_eqWithInfo(v___x_4784_, v___x_4867_);
if (v___x_4868_ == 0)
{
lean_inc(v_result_x3f_4812_);
lean_inc(v_stx_4811_);
lean_del_object(v___x_4809_);
lean_dec(v_val_4807_);
lean_dec_ref(v___f_4768_);
lean_dec_ref(v___f_4767_);
v___y_4845_ = v___x_4783_;
goto v___jp_4844_;
}
else
{
lean_object* v___x_4884_; 
v___x_4884_ = l_Lean_Syntax_getTrailing_x3f(v_fst_4777_);
if (lean_obj_tag(v___x_4884_) == 0)
{
lean_object* v___x_4885_; 
v___x_4885_ = lean_box(0);
v___y_4870_ = v___x_4885_;
goto v___jp_4869_;
}
else
{
lean_object* v_val_4886_; lean_object* v___x_4888_; uint8_t v_isShared_4889_; uint8_t v_isSharedCheck_4894_; 
v_val_4886_ = lean_ctor_get(v___x_4884_, 0);
v_isSharedCheck_4894_ = !lean_is_exclusive(v___x_4884_);
if (v_isSharedCheck_4894_ == 0)
{
v___x_4888_ = v___x_4884_;
v_isShared_4889_ = v_isSharedCheck_4894_;
goto v_resetjp_4887_;
}
else
{
lean_inc(v_val_4886_);
lean_dec(v___x_4884_);
v___x_4888_ = lean_box(0);
v_isShared_4889_ = v_isSharedCheck_4894_;
goto v_resetjp_4887_;
}
v_resetjp_4887_:
{
lean_object* v___x_4890_; lean_object* v___x_4892_; 
lean_inc_ref(v___f_4768_);
v___x_4890_ = lean_apply_1(v___f_4768_, v_val_4886_);
if (v_isShared_4889_ == 0)
{
lean_ctor_set(v___x_4888_, 0, v___x_4890_);
v___x_4892_ = v___x_4888_;
goto v_reusejp_4891_;
}
else
{
lean_object* v_reuseFailAlloc_4893_; 
v_reuseFailAlloc_4893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4893_, 0, v___x_4890_);
v___x_4892_ = v_reuseFailAlloc_4893_;
goto v_reusejp_4891_;
}
v_reusejp_4891_:
{
v___y_4870_ = v___x_4892_;
goto v___jp_4869_;
}
}
}
}
v___jp_4813_:
{
if (lean_obj_tag(v_result_x3f_4812_) == 0)
{
lean_dec_ref(v___x_4764_);
v___y_4786_ = v___y_4814_;
goto v___jp_4785_;
}
else
{
lean_object* v_val_4815_; lean_object* v_processedSnap_4816_; lean_object* v___x_4817_; 
v_val_4815_ = lean_ctor_get(v_result_x3f_4812_, 0);
lean_inc(v_val_4815_);
lean_dec_ref_known(v_result_x3f_4812_, 1);
v_processedSnap_4816_ = lean_ctor_get(v_val_4815_, 1);
lean_inc_ref(v_processedSnap_4816_);
lean_dec(v_val_4815_);
v___x_4817_ = l_Lean_Language_SnapshotTask_cancelRec___redArg(v___x_4764_, v_processedSnap_4816_);
v___y_4786_ = v___y_4814_;
goto v___jp_4785_;
}
}
v___jp_4818_:
{
lean_object* v___x_4822_; uint8_t v___x_4823_; 
v___x_4822_ = lean_thunk_get_own(v___y_4819_);
lean_inc(v_fst_4777_);
lean_inc(v_stx_4811_);
v___x_4823_ = l_Lean_Language_Lean_PosShift_syntaxMoved(v___x_4822_, v_stx_4811_, v_fst_4777_);
if (v___x_4823_ == 0)
{
lean_dec(v___x_4822_);
lean_dec_ref(v___y_4821_);
lean_dec_ref(v___y_4820_);
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
else
{
lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; lean_object* v___x_4827_; 
lean_inc(v___x_4822_);
v___x_4824_ = l_Lean_Language_Lean_PosShift_moveScope(v___x_4822_, v_stx_4811_);
lean_dec(v_stx_4811_);
v___x_4825_ = l_Lean_Language_SnapshotTask_get___redArg(v___y_4821_);
v___x_4826_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__9);
v___x_4827_ = l_Lean_Language_Lean_PosShift_mapSnapshot_x3f(v___x_4822_, v___x_4824_, v___x_4825_, v___x_4826_);
lean_dec_ref(v___x_4824_);
if (lean_obj_tag(v___x_4827_) == 0)
{
lean_dec_ref_known(v___x_4827_, 1);
lean_dec_ref(v___y_4820_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
else
{
lean_object* v_a_4828_; lean_object* v___x_4830_; uint8_t v_isShared_4831_; uint8_t v_isSharedCheck_4837_; 
lean_dec(v_result_x3f_4812_);
lean_dec(v___x_4784_);
lean_del_object(v___x_4781_);
lean_del_object(v___x_4774_);
lean_dec_ref(v___x_4764_);
lean_dec_ref(v_setupImports_4762_);
lean_dec_ref(v_toProcessingContext_4761_);
v_a_4828_ = lean_ctor_get(v___x_4827_, 0);
v_isSharedCheck_4837_ = !lean_is_exclusive(v___x_4827_);
if (v_isSharedCheck_4837_ == 0)
{
v___x_4830_ = v___x_4827_;
v_isShared_4831_ = v_isSharedCheck_4837_;
goto v_resetjp_4829_;
}
else
{
lean_inc(v_a_4828_);
lean_dec(v___x_4827_);
v___x_4830_ = lean_box(0);
v_isShared_4831_ = v_isSharedCheck_4837_;
goto v_resetjp_4829_;
}
v_resetjp_4829_:
{
lean_object* v_fst_4832_; lean_object* v___x_4833_; lean_object* v___x_4835_; 
v_fst_4832_ = lean_ctor_get(v_a_4828_, 0);
lean_inc(v_fst_4832_);
lean_dec(v_a_4828_);
v___x_4833_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_unchangedMoved(v___y_4820_, v_fst_4832_, v_fst_4777_, v_fst_4778_, v_snd_4779_, v___y_4769_);
if (v_isShared_4831_ == 0)
{
lean_ctor_set_tag(v___x_4830_, 0);
lean_ctor_set(v___x_4830_, 0, v___x_4833_);
v___x_4835_ = v___x_4830_;
goto v_reusejp_4834_;
}
else
{
lean_object* v_reuseFailAlloc_4836_; 
v_reuseFailAlloc_4836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4836_, 0, v___x_4833_);
v___x_4835_ = v_reuseFailAlloc_4836_;
goto v_reusejp_4834_;
}
v_reusejp_4834_:
{
return v___x_4835_;
}
}
}
}
}
v___jp_4838_:
{
uint8_t v___x_4843_; 
lean_inc(v_fst_4777_);
v___x_4843_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective(v_fst_4777_);
if (v___x_4843_ == 0)
{
v___y_4819_ = v___y_4839_;
v___y_4820_ = v___y_4842_;
v___y_4821_ = v___y_4841_;
goto v___jp_4818_;
}
else
{
if (v___y_4840_ == 0)
{
lean_dec_ref(v___y_4842_);
lean_dec_ref(v___y_4841_);
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
else
{
v___y_4819_ = v___y_4839_;
v___y_4820_ = v___y_4842_;
v___y_4821_ = v___y_4841_;
goto v___jp_4818_;
}
}
}
v___jp_4844_:
{
if (lean_obj_tag(v_shift_x3f_4765_) == 1)
{
if (lean_obj_tag(v_result_x3f_4812_) == 1)
{
lean_object* v_val_4846_; lean_object* v_val_4847_; lean_object* v_processedSnap_4848_; lean_object* v___x_4849_; 
v_val_4846_ = lean_ctor_get(v_result_x3f_4812_, 0);
v_val_4847_ = lean_ctor_get(v_shift_x3f_4765_, 0);
v_processedSnap_4848_ = lean_ctor_get(v_val_4846_, 1);
lean_inc_ref(v_processedSnap_4848_);
v___x_4849_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_processedSnap_4848_);
if (lean_obj_tag(v___x_4849_) == 1)
{
lean_object* v_val_4850_; lean_object* v_result_x3f_4851_; 
v_val_4850_ = lean_ctor_get(v___x_4849_, 0);
lean_inc(v_val_4850_);
lean_dec_ref_known(v___x_4849_, 1);
v_result_x3f_4851_ = lean_ctor_get(v_val_4850_, 2);
if (lean_obj_tag(v_result_x3f_4851_) == 1)
{
lean_object* v_val_4852_; lean_object* v_cmdState_4853_; lean_object* v_metaSnap_4854_; lean_object* v_scopes_4855_; lean_object* v___x_4856_; lean_object* v_opts_4857_; lean_object* v___x_4858_; uint8_t v___x_4859_; 
v_val_4852_ = lean_ctor_get(v_result_x3f_4851_, 0);
lean_inc(v_val_4852_);
v_cmdState_4853_ = lean_ctor_get(v_val_4852_, 0);
v_metaSnap_4854_ = lean_ctor_get(v_val_4850_, 1);
lean_inc_ref(v_metaSnap_4854_);
lean_dec(v_val_4850_);
v_scopes_4855_ = lean_ctor_get(v_cmdState_4853_, 2);
v___x_4856_ = l_List_head_x21___redArg(v___x_4766_, v_scopes_4855_);
v_opts_4857_ = lean_ctor_get(v___x_4856_, 1);
lean_inc_ref(v_opts_4857_);
lean_dec(v___x_4856_);
v___x_4858_ = l_Lean_Language_Lean_server_reuseMovedPositions;
v___x_4859_ = l_Lean_Option_get___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_doElab_spec__1(v_opts_4857_, v___x_4858_);
lean_dec_ref(v_opts_4857_);
if (v___x_4859_ == 0)
{
lean_dec_ref(v_metaSnap_4854_);
lean_dec(v_val_4852_);
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
else
{
uint8_t v___x_4860_; 
lean_inc(v_stx_4811_);
v___x_4860_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_mentionsHeaderDirective(v_stx_4811_);
if (v___x_4860_ == 0)
{
v___y_4839_ = v_val_4847_;
v___y_4840_ = v___y_4845_;
v___y_4841_ = v_metaSnap_4854_;
v___y_4842_ = v_val_4852_;
goto v___jp_4838_;
}
else
{
if (v___y_4845_ == 0)
{
lean_dec_ref(v_metaSnap_4854_);
lean_dec(v_val_4852_);
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
else
{
v___y_4839_ = v_val_4847_;
v___y_4840_ = v___y_4845_;
v___y_4841_ = v_metaSnap_4854_;
v___y_4842_ = v_val_4852_;
goto v___jp_4838_;
}
}
}
}
else
{
lean_dec(v_val_4850_);
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
}
else
{
lean_dec(v___x_4849_);
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
}
else
{
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
}
else
{
lean_dec(v_stx_4811_);
v___y_4814_ = v___y_4769_;
goto v___jp_4813_;
}
}
v___jp_4861_:
{
if (v___y_4862_ == 0)
{
lean_inc(v_result_x3f_4812_);
lean_inc(v_stx_4811_);
lean_del_object(v___x_4809_);
lean_dec(v_val_4807_);
lean_dec_ref(v___f_4767_);
v___y_4845_ = v___y_4862_;
goto v___jp_4844_;
}
else
{
lean_object* v___x_4863_; lean_object* v___x_4865_; 
lean_dec(v___x_4784_);
lean_del_object(v___x_4781_);
lean_dec(v_snd_4779_);
lean_del_object(v___x_4774_);
lean_dec_ref(v___x_4764_);
lean_dec_ref(v_setupImports_4762_);
lean_dec_ref(v_toProcessingContext_4761_);
lean_inc_ref(v___y_4769_);
v___x_4863_ = lean_apply_5(v___f_4767_, v_val_4807_, v_fst_4777_, v_fst_4778_, v___y_4769_, lean_box(0));
if (v_isShared_4810_ == 0)
{
lean_ctor_set_tag(v___x_4809_, 0);
lean_ctor_set(v___x_4809_, 0, v___x_4863_);
v___x_4865_ = v___x_4809_;
goto v_reusejp_4864_;
}
else
{
lean_object* v_reuseFailAlloc_4866_; 
v_reuseFailAlloc_4866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4866_, 0, v___x_4863_);
v___x_4865_ = v_reuseFailAlloc_4866_;
goto v_reusejp_4864_;
}
v_reusejp_4864_:
{
return v___x_4865_;
}
}
}
v___jp_4869_:
{
lean_object* v___x_4871_; 
v___x_4871_ = l_Lean_Syntax_getTrailing_x3f(v_stx_4811_);
if (lean_obj_tag(v___x_4871_) == 0)
{
lean_object* v___x_4872_; uint8_t v___x_4873_; 
lean_dec_ref(v___f_4768_);
v___x_4872_ = lean_box(0);
v___x_4873_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1(v___x_4868_, v___y_4870_, v___x_4872_);
lean_dec(v___y_4870_);
v___y_4862_ = v___x_4873_;
goto v___jp_4861_;
}
else
{
lean_object* v_val_4874_; lean_object* v___x_4876_; uint8_t v_isShared_4877_; uint8_t v_isSharedCheck_4883_; 
v_val_4874_ = lean_ctor_get(v___x_4871_, 0);
v_isSharedCheck_4883_ = !lean_is_exclusive(v___x_4871_);
if (v_isSharedCheck_4883_ == 0)
{
v___x_4876_ = v___x_4871_;
v_isShared_4877_ = v_isSharedCheck_4883_;
goto v_resetjp_4875_;
}
else
{
lean_inc(v_val_4874_);
lean_dec(v___x_4871_);
v___x_4876_ = lean_box(0);
v_isShared_4877_ = v_isSharedCheck_4883_;
goto v_resetjp_4875_;
}
v_resetjp_4875_:
{
lean_object* v___x_4878_; lean_object* v___x_4880_; 
v___x_4878_ = lean_apply_1(v___f_4768_, v_val_4874_);
if (v_isShared_4877_ == 0)
{
lean_ctor_set(v___x_4876_, 0, v___x_4878_);
v___x_4880_ = v___x_4876_;
goto v_reusejp_4879_;
}
else
{
lean_object* v_reuseFailAlloc_4882_; 
v_reuseFailAlloc_4882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4882_, 0, v___x_4878_);
v___x_4880_ = v_reuseFailAlloc_4882_;
goto v_reusejp_4879_;
}
v_reusejp_4879_:
{
uint8_t v___x_4881_; 
v___x_4881_ = l_instBEqOption_beq___at___00__private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader_spec__1(v___x_4868_, v___y_4870_, v___x_4880_);
lean_dec_ref(v___x_4880_);
lean_dec(v___y_4870_);
v___y_4862_ = v___x_4881_;
goto v___jp_4861_;
}
}
}
}
}
}
else
{
lean_dec_ref(v___f_4768_);
lean_dec_ref(v___f_4767_);
lean_dec_ref(v___x_4764_);
lean_dec(v_old_x3f_4763_);
v___y_4786_ = v___y_4769_;
goto v___jp_4785_;
}
v___jp_4785_:
{
lean_object* v___x_4787_; lean_object* v___x_4788_; lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4796_; 
v___x_4787_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_4779_);
lean_inc(v_fst_4778_);
lean_inc(v_fst_4777_);
v___x_4788_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_processHeader(v_setupImports_4762_, v___x_4784_, v_fst_4777_, v_fst_4778_, v___y_4786_);
v___x_4789_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2);
v___x_4790_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4791_ = lean_box(0);
v___x_4792_ = lean_unsigned_to_nat(32u);
v___x_4793_ = lean_mk_empty_array_with_capacity(v___x_4792_);
lean_dec_ref(v___x_4793_);
v___x_4794_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
if (v_isShared_4782_ == 0)
{
lean_ctor_set(v___x_4781_, 1, v___x_4788_);
v___x_4796_ = v___x_4781_;
goto v_reusejp_4795_;
}
else
{
lean_object* v_reuseFailAlloc_4806_; 
v_reuseFailAlloc_4806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4806_, 0, v_fst_4778_);
lean_ctor_set(v_reuseFailAlloc_4806_, 1, v___x_4788_);
v___x_4796_ = v_reuseFailAlloc_4806_;
goto v_reusejp_4795_;
}
v_reusejp_4795_:
{
lean_object* v___x_4797_; lean_object* v___x_4798_; lean_object* v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4801_; lean_object* v___x_4802_; lean_object* v___x_4804_; 
v___x_4797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4797_, 0, v___x_4796_);
v___x_4798_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4798_, 0, v___x_4789_);
lean_ctor_set(v___x_4798_, 1, v___x_4790_);
lean_ctor_set(v___x_4798_, 2, v___x_4791_);
lean_ctor_set(v___x_4798_, 3, v___x_4794_);
lean_ctor_set_uint8(v___x_4798_, sizeof(void*)*4, v___x_4783_);
lean_inc(v_fst_4777_);
v___x_4799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4799_, 0, v_fst_4777_);
v___x_4800_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4800_, 0, v___x_4789_);
lean_ctor_set(v___x_4800_, 1, v___x_4787_);
lean_ctor_set(v___x_4800_, 2, v___x_4791_);
lean_ctor_set(v___x_4800_, 3, v___x_4794_);
lean_ctor_set_uint8(v___x_4800_, sizeof(void*)*4, v___x_4783_);
v___x_4801_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4799_, v___x_4800_);
v___x_4802_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4802_, 0, v___x_4798_);
lean_ctor_set(v___x_4802_, 1, v___x_4801_);
lean_ctor_set(v___x_4802_, 2, v_toProcessingContext_4761_);
lean_ctor_set(v___x_4802_, 3, v_fst_4777_);
lean_ctor_set(v___x_4802_, 4, v___x_4797_);
if (v_isShared_4775_ == 0)
{
lean_ctor_set(v___x_4774_, 0, v___x_4802_);
v___x_4804_ = v___x_4774_;
goto v_reusejp_4803_;
}
else
{
lean_object* v_reuseFailAlloc_4805_; 
v_reuseFailAlloc_4805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4805_, 0, v___x_4802_);
v___x_4804_ = v_reuseFailAlloc_4805_;
goto v_reusejp_4803_;
}
v_reusejp_4803_:
{
return v___x_4804_;
}
}
}
}
else
{
lean_object* v___x_4896_; lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; lean_object* v___x_4900_; lean_object* v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; lean_object* v___x_4904_; uint8_t v___x_4905_; lean_object* v___x_4906_; lean_object* v___x_4907_; lean_object* v___x_4908_; lean_object* v___x_4910_; 
lean_del_object(v___x_4781_);
lean_dec(v_fst_4778_);
lean_dec_ref(v___f_4768_);
lean_dec_ref(v___f_4767_);
lean_dec_ref(v___x_4764_);
lean_dec(v_old_x3f_4763_);
lean_dec_ref(v_setupImports_4762_);
v___x_4896_ = l_Lean_Language_Snapshot_Diagnostics_ofMessageLog(v_snd_4779_);
v___x_4897_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__1___closed__2);
v___x_4898_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_4899_ = lean_box(0);
v___x_4900_ = lean_unsigned_to_nat(32u);
v___x_4901_ = lean_mk_empty_array_with_capacity(v___x_4900_);
lean_dec_ref(v___x_4901_);
v___x_4902_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_4903_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4903_, 0, v___x_4897_);
lean_ctor_set(v___x_4903_, 1, v___x_4898_);
lean_ctor_set(v___x_4903_, 2, v___x_4899_);
lean_ctor_set(v___x_4903_, 3, v___x_4902_);
lean_ctor_set_uint8(v___x_4903_, sizeof(void*)*4, v___x_4783_);
lean_inc(v_fst_4777_);
v___x_4904_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4904_, 0, v_fst_4777_);
v___x_4905_ = 0;
v___x_4906_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_4906_, 0, v___x_4897_);
lean_ctor_set(v___x_4906_, 1, v___x_4896_);
lean_ctor_set(v___x_4906_, 2, v___x_4899_);
lean_ctor_set(v___x_4906_, 3, v___x_4902_);
lean_ctor_set_uint8(v___x_4906_, sizeof(void*)*4, v___x_4905_);
v___x_4907_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_4904_, v___x_4906_);
v___x_4908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4908_, 0, v___x_4903_);
lean_ctor_set(v___x_4908_, 1, v___x_4907_);
lean_ctor_set(v___x_4908_, 2, v_toProcessingContext_4761_);
lean_ctor_set(v___x_4908_, 3, v_fst_4777_);
lean_ctor_set(v___x_4908_, 4, v___x_4899_);
if (v_isShared_4775_ == 0)
{
lean_ctor_set(v___x_4774_, 0, v___x_4908_);
v___x_4910_ = v___x_4774_;
goto v_reusejp_4909_;
}
else
{
lean_object* v_reuseFailAlloc_4911_; 
v_reuseFailAlloc_4911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4911_, 0, v___x_4908_);
v___x_4910_ = v_reuseFailAlloc_4911_;
goto v_reusejp_4909_;
}
v_reusejp_4909_:
{
return v___x_4910_;
}
}
}
}
}
else
{
lean_object* v_a_4914_; lean_object* v___x_4916_; uint8_t v_isShared_4917_; uint8_t v_isSharedCheck_4921_; 
lean_dec_ref(v___f_4768_);
lean_dec_ref(v___f_4767_);
lean_dec_ref(v___x_4764_);
lean_dec(v_old_x3f_4763_);
lean_dec_ref(v_setupImports_4762_);
lean_dec_ref(v_toProcessingContext_4761_);
v_a_4914_ = lean_ctor_get(v___x_4771_, 0);
v_isSharedCheck_4921_ = !lean_is_exclusive(v___x_4771_);
if (v_isSharedCheck_4921_ == 0)
{
v___x_4916_ = v___x_4771_;
v_isShared_4917_ = v_isSharedCheck_4921_;
goto v_resetjp_4915_;
}
else
{
lean_inc(v_a_4914_);
lean_dec(v___x_4771_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4___boxed(lean_object* v_toProcessingContext_4922_, lean_object* v_setupImports_4923_, lean_object* v_old_x3f_4924_, lean_object* v___x_4925_, lean_object* v_shift_x3f_4926_, lean_object* v___x_4927_, lean_object* v___f_4928_, lean_object* v___f_4929_, lean_object* v___y_4930_, lean_object* v___y_4931_){
_start:
{
lean_object* v_res_4932_; 
v_res_4932_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4(v_toProcessingContext_4922_, v_setupImports_4923_, v_old_x3f_4924_, v___x_4925_, v_shift_x3f_4926_, v___x_4927_, v___f_4928_, v___f_4929_, v___y_4930_);
lean_dec_ref(v___y_4930_);
lean_dec_ref(v___x_4927_);
lean_dec(v_shift_x3f_4926_);
return v_res_4932_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__5(lean_object* v___x_4933_, lean_object* v_toProcessingContext_4934_, lean_object* v_x_4935_){
_start:
{
lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; 
v___x_4936_ = l_Lean_Language_instInhabitedSnapshotTask_default___redArg(v___x_4933_);
v___x_4937_ = lean_box(0);
v___x_4938_ = lean_box(0);
v___x_4939_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4939_, 0, v_x_4935_);
lean_ctor_set(v___x_4939_, 1, v___x_4936_);
lean_ctor_set(v___x_4939_, 2, v_toProcessingContext_4934_);
lean_ctor_set(v___x_4939_, 3, v___x_4937_);
lean_ctor_set(v___x_4939_, 4, v___x_4938_);
return v___x_4939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader(lean_object* v_setupImports_4941_, lean_object* v_old_x3f_4942_, lean_object* v_a_4943_){
_start:
{
lean_object* v_toProcessingContext_4945_; lean_object* v_shift_x3f_4946_; lean_object* v___f_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___f_4951_; lean_object* v___f_4952_; lean_object* v___f_4953_; 
v_toProcessingContext_4945_ = lean_ctor_get(v_a_4943_, 0);
v_shift_x3f_4946_ = lean_ctor_get(v_a_4943_, 3);
v___f_4947_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___closed__0));
v___x_4948_ = l_Lean_Language_instInhabitedSnapshotLeaf;
v___x_4949_ = l_Lean_Language_Lean_instToSnapshotTreeHeaderProcessedSnapshot;
v___x_4950_ = l_Lean_Elab_Command_instInhabitedScope_default;
lean_inc_ref(v_a_4943_);
lean_inc_ref_n(v_toProcessingContext_4945_, 3);
v___f_4951_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3___boxed), 7, 2);
lean_closure_set(v___f_4951_, 0, v_toProcessingContext_4945_);
lean_closure_set(v___f_4951_, 1, v_a_4943_);
lean_inc(v_shift_x3f_4946_);
lean_inc(v_old_x3f_4942_);
v___f_4952_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__4___boxed), 10, 8);
lean_closure_set(v___f_4952_, 0, v_toProcessingContext_4945_);
lean_closure_set(v___f_4952_, 1, v_setupImports_4941_);
lean_closure_set(v___f_4952_, 2, v_old_x3f_4942_);
lean_closure_set(v___f_4952_, 3, v___x_4949_);
lean_closure_set(v___f_4952_, 4, v_shift_x3f_4946_);
lean_closure_set(v___f_4952_, 5, v___x_4950_);
lean_closure_set(v___f_4952_, 6, v___f_4951_);
lean_closure_set(v___f_4952_, 7, v___f_4947_);
v___f_4953_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__5), 3, 2);
lean_closure_set(v___f_4953_, 0, v___x_4948_);
lean_closure_set(v___f_4953_, 1, v_toProcessingContext_4945_);
if (lean_obj_tag(v_old_x3f_4942_) == 1)
{
lean_object* v_val_4954_; lean_object* v_result_x3f_4955_; 
v_val_4954_ = lean_ctor_get(v_old_x3f_4942_, 0);
lean_inc(v_val_4954_);
lean_dec_ref_known(v_old_x3f_4942_, 1);
v_result_x3f_4955_ = lean_ctor_get(v_val_4954_, 4);
if (lean_obj_tag(v_result_x3f_4955_) == 1)
{
lean_object* v_stx_4956_; lean_object* v_val_4957_; lean_object* v___x_4958_; lean_object* v___x_4959_; 
v_stx_4956_ = lean_ctor_get(v_val_4954_, 3);
lean_inc(v_stx_4956_);
v_val_4957_ = lean_ctor_get(v_result_x3f_4955_, 0);
lean_inc(v_val_4954_);
v___x_4958_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v_val_4954_);
v___x_4959_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v___x_4958_);
if (lean_obj_tag(v___x_4959_) == 1)
{
lean_object* v_val_4960_; 
v_val_4960_ = lean_ctor_get(v___x_4959_, 0);
lean_inc(v_val_4960_);
lean_dec_ref_known(v___x_4959_, 1);
if (lean_obj_tag(v_val_4960_) == 1)
{
lean_object* v_val_4961_; lean_object* v_firstCmdSnap_4962_; lean_object* v___x_4963_; 
v_val_4961_ = lean_ctor_get(v_val_4960_, 0);
lean_inc(v_val_4961_);
lean_dec_ref_known(v_val_4960_, 1);
v_firstCmdSnap_4962_ = lean_ctor_get(v_val_4961_, 1);
lean_inc_ref(v_firstCmdSnap_4962_);
lean_dec(v_val_4961_);
v___x_4963_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_firstCmdSnap_4962_);
if (lean_obj_tag(v___x_4963_) == 1)
{
lean_object* v_val_4964_; lean_object* v_nextCmdSnap_x3f_4965_; 
v_val_4964_ = lean_ctor_get(v___x_4963_, 0);
lean_inc(v_val_4964_);
lean_dec_ref_known(v___x_4963_, 1);
v_nextCmdSnap_x3f_4965_ = lean_ctor_get(v_val_4964_, 4);
lean_inc(v_nextCmdSnap_x3f_4965_);
lean_dec(v_val_4964_);
if (lean_obj_tag(v_nextCmdSnap_x3f_4965_) == 0)
{
lean_object* v___x_4966_; 
lean_dec(v_stx_4956_);
lean_dec(v_val_4954_);
v___x_4966_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4966_;
}
else
{
lean_object* v_val_4967_; lean_object* v___x_4968_; 
v_val_4967_ = lean_ctor_get(v_nextCmdSnap_x3f_4965_, 0);
lean_inc(v_val_4967_);
lean_dec_ref_known(v_nextCmdSnap_x3f_4965_, 1);
v___x_4968_ = l_Lean_Language_SnapshotTask_get_x3f___redArg(v_val_4967_);
if (lean_obj_tag(v___x_4968_) == 1)
{
lean_object* v_val_4969_; lean_object* v_parserState_4970_; lean_object* v_pos_4971_; uint8_t v___x_4972_; 
v_val_4969_ = lean_ctor_get(v___x_4968_, 0);
lean_inc(v_val_4969_);
lean_dec_ref_known(v___x_4968_, 1);
v_parserState_4970_ = lean_ctor_get(v_val_4969_, 2);
lean_inc_ref(v_parserState_4970_);
lean_dec(v_val_4969_);
v_pos_4971_ = lean_ctor_get(v_parserState_4970_, 0);
lean_inc(v_pos_4971_);
lean_dec_ref(v_parserState_4970_);
v___x_4972_ = l_Lean_Language_Lean_isBeforeEditPos(v_pos_4971_, v_a_4943_);
lean_dec(v_pos_4971_);
if (v___x_4972_ == 0)
{
lean_object* v___x_4973_; 
lean_dec(v_stx_4956_);
lean_dec(v_val_4954_);
v___x_4973_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4973_;
}
else
{
lean_object* v_parserState_4974_; lean_object* v___x_4975_; 
lean_dec_ref(v___f_4953_);
lean_dec_ref(v___f_4952_);
v_parserState_4974_ = lean_ctor_get(v_val_4957_, 0);
lean_inc_ref(v_parserState_4974_);
lean_inc_ref(v_toProcessingContext_4945_);
v___x_4975_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___lam__3(v_toProcessingContext_4945_, v_a_4943_, v_val_4954_, v_stx_4956_, v_parserState_4974_, v_a_4943_);
return v___x_4975_;
}
}
else
{
lean_object* v___x_4976_; 
lean_dec(v___x_4968_);
lean_dec(v_stx_4956_);
lean_dec(v_val_4954_);
v___x_4976_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4976_;
}
}
}
else
{
lean_object* v___x_4977_; 
lean_dec(v___x_4963_);
lean_dec(v_stx_4956_);
lean_dec(v_val_4954_);
v___x_4977_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4977_;
}
}
else
{
lean_object* v___x_4978_; 
lean_dec(v_val_4960_);
lean_dec(v_stx_4956_);
lean_dec(v_val_4954_);
v___x_4978_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4978_;
}
}
else
{
lean_object* v___x_4979_; 
lean_dec(v___x_4959_);
lean_dec(v_stx_4956_);
lean_dec(v_val_4954_);
v___x_4979_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4979_;
}
}
else
{
lean_object* v___x_4980_; 
lean_dec(v_val_4954_);
v___x_4980_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4980_;
}
}
else
{
lean_object* v___x_4981_; 
lean_dec(v_old_x3f_4942_);
v___x_4981_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg(v___f_4953_, v___f_4952_, v_a_4943_);
return v___x_4981_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___boxed(lean_object* v_setupImports_4982_, lean_object* v_old_x3f_4983_, lean_object* v_a_4984_, lean_object* v_a_4985_){
_start:
{
lean_object* v_res_4986_; 
v_res_4986_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader(v_setupImports_4982_, v_old_x3f_4983_, v_a_4984_);
lean_dec_ref(v_a_4984_);
return v_res_4986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process(lean_object* v_setupImports_4987_, lean_object* v_old_x3f_4988_, lean_object* v_a_4989_){
_start:
{
lean_object* v___x_4991_; 
lean_inc(v_old_x3f_4988_);
v___x_4991_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseHeader___boxed), 4, 2);
lean_closure_set(v___x_4991_, 0, v_setupImports_4987_);
lean_closure_set(v___x_4991_, 1, v_old_x3f_4988_);
if (lean_obj_tag(v_old_x3f_4988_) == 0)
{
lean_object* v___x_4992_; lean_object* v___x_4993_; 
v___x_4992_ = lean_box(0);
v___x_4993_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v___x_4991_, v___x_4992_, v_a_4989_);
return v___x_4993_;
}
else
{
lean_object* v_val_4994_; lean_object* v___x_4996_; uint8_t v_isShared_4997_; uint8_t v_isSharedCheck_5003_; 
v_val_4994_ = lean_ctor_get(v_old_x3f_4988_, 0);
v_isSharedCheck_5003_ = !lean_is_exclusive(v_old_x3f_4988_);
if (v_isSharedCheck_5003_ == 0)
{
v___x_4996_ = v_old_x3f_4988_;
v_isShared_4997_ = v_isSharedCheck_5003_;
goto v_resetjp_4995_;
}
else
{
lean_inc(v_val_4994_);
lean_dec(v_old_x3f_4988_);
v___x_4996_ = lean_box(0);
v_isShared_4997_ = v_isSharedCheck_5003_;
goto v_resetjp_4995_;
}
v_resetjp_4995_:
{
lean_object* v_ictx_4998_; lean_object* v___x_5000_; 
v_ictx_4998_ = lean_ctor_get(v_val_4994_, 2);
lean_inc_ref(v_ictx_4998_);
lean_dec(v_val_4994_);
if (v_isShared_4997_ == 0)
{
lean_ctor_set(v___x_4996_, 0, v_ictx_4998_);
v___x_5000_ = v___x_4996_;
goto v_reusejp_4999_;
}
else
{
lean_object* v_reuseFailAlloc_5002_; 
v_reuseFailAlloc_5002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5002_, 0, v_ictx_4998_);
v___x_5000_ = v_reuseFailAlloc_5002_;
goto v_reusejp_4999_;
}
v_reusejp_4999_:
{
lean_object* v___x_5001_; 
v___x_5001_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v___x_4991_, v___x_5000_, v_a_4989_);
return v___x_5001_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_process___boxed(lean_object* v_setupImports_5004_, lean_object* v_old_x3f_5005_, lean_object* v_a_5006_, lean_object* v_a_5007_){
_start:
{
lean_object* v_res_5008_; 
v_res_5008_ = l_Lean_Language_Lean_process(v_setupImports_5004_, v_old_x3f_5005_, v_a_5006_);
lean_dec_ref(v_a_5006_);
return v_res_5008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands(lean_object* v_inputCtx_5009_, lean_object* v_parserState_5010_, lean_object* v_commandState_5011_, lean_object* v_old_x3f_5012_){
_start:
{
lean_object* v___x_5014_; lean_object* v___x_5015_; lean_object* v___y_5017_; lean_object* v___y_5018_; lean_object* v___y_5022_; 
v___x_5014_ = lean_io_promise_new();
v___x_5015_ = l_IO_CancelToken_new();
if (lean_obj_tag(v_old_x3f_5012_) == 0)
{
lean_object* v___x_5037_; 
v___x_5037_ = lean_box(0);
v___y_5022_ = v___x_5037_;
goto v___jp_5021_;
}
else
{
lean_object* v_val_5038_; lean_object* v_snd_5039_; lean_object* v___x_5040_; 
v_val_5038_ = lean_ctor_get(v_old_x3f_5012_, 0);
v_snd_5039_ = lean_ctor_get(v_val_5038_, 1);
lean_inc(v_snd_5039_);
v___x_5040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5040_, 0, v_snd_5039_);
v___y_5022_ = v___x_5040_;
goto v___jp_5021_;
}
v___jp_5016_:
{
lean_object* v___x_5019_; lean_object* v___x_5020_; 
v___x_5019_ = l_Lean_Language_Lean_LeanProcessingM_run___redArg(v___y_5017_, v___y_5018_, v_inputCtx_5009_);
lean_dec(v___x_5019_);
v___x_5020_ = l_IO_Promise_result_x21___redArg(v___x_5014_);
lean_dec(v___x_5014_);
return v___x_5020_;
}
v___jp_5021_:
{
uint8_t v___x_5023_; lean_object* v___x_5024_; lean_object* v___x_5025_; lean_object* v___x_5026_; 
v___x_5023_ = 1;
v___x_5024_ = lean_box(0);
v___x_5025_ = lean_box(v___x_5023_);
lean_inc(v___x_5014_);
v___x_5026_ = lean_alloc_closure((void*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___boxed), 9, 7);
lean_closure_set(v___x_5026_, 0, v___y_5022_);
lean_closure_set(v___x_5026_, 1, v_parserState_5010_);
lean_closure_set(v___x_5026_, 2, v_commandState_5011_);
lean_closure_set(v___x_5026_, 3, v___x_5014_);
lean_closure_set(v___x_5026_, 4, v___x_5025_);
lean_closure_set(v___x_5026_, 5, v___x_5015_);
lean_closure_set(v___x_5026_, 6, v___x_5024_);
if (lean_obj_tag(v_old_x3f_5012_) == 0)
{
lean_object* v___x_5027_; 
v___x_5027_ = lean_box(0);
v___y_5017_ = v___x_5026_;
v___y_5018_ = v___x_5027_;
goto v___jp_5016_;
}
else
{
lean_object* v_val_5028_; lean_object* v___x_5030_; uint8_t v_isShared_5031_; uint8_t v_isSharedCheck_5036_; 
v_val_5028_ = lean_ctor_get(v_old_x3f_5012_, 0);
v_isSharedCheck_5036_ = !lean_is_exclusive(v_old_x3f_5012_);
if (v_isSharedCheck_5036_ == 0)
{
v___x_5030_ = v_old_x3f_5012_;
v_isShared_5031_ = v_isSharedCheck_5036_;
goto v_resetjp_5029_;
}
else
{
lean_inc(v_val_5028_);
lean_dec(v_old_x3f_5012_);
v___x_5030_ = lean_box(0);
v_isShared_5031_ = v_isSharedCheck_5036_;
goto v_resetjp_5029_;
}
v_resetjp_5029_:
{
lean_object* v_fst_5032_; lean_object* v___x_5034_; 
v_fst_5032_ = lean_ctor_get(v_val_5028_, 0);
lean_inc(v_fst_5032_);
lean_dec(v_val_5028_);
if (v_isShared_5031_ == 0)
{
lean_ctor_set(v___x_5030_, 0, v_fst_5032_);
v___x_5034_ = v___x_5030_;
goto v_reusejp_5033_;
}
else
{
lean_object* v_reuseFailAlloc_5035_; 
v_reuseFailAlloc_5035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5035_, 0, v_fst_5032_);
v___x_5034_ = v_reuseFailAlloc_5035_;
goto v_reusejp_5033_;
}
v_reusejp_5033_:
{
v___y_5017_ = v___x_5026_;
v___y_5018_ = v___x_5034_;
goto v___jp_5016_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_processCommands___boxed(lean_object* v_inputCtx_5041_, lean_object* v_parserState_5042_, lean_object* v_commandState_5043_, lean_object* v_old_x3f_5044_, lean_object* v_a_5045_){
_start:
{
lean_object* v_res_5046_; 
v_res_5046_ = l_Lean_Language_Lean_processCommands(v_inputCtx_5041_, v_parserState_5042_, v_commandState_5043_, v_old_x3f_5044_);
lean_dec_ref(v_inputCtx_5041_);
return v_res_5046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_waitForFinalCmdState_x3f_goCmd(lean_object* v_snap_5047_){
_start:
{
lean_object* v_nextCmdSnap_x3f_5048_; 
v_nextCmdSnap_x3f_5048_ = lean_ctor_get(v_snap_5047_, 4);
if (lean_obj_tag(v_nextCmdSnap_x3f_5048_) == 1)
{
lean_object* v_val_5049_; lean_object* v___x_5050_; 
lean_inc_ref(v_nextCmdSnap_x3f_5048_);
lean_dec_ref(v_snap_5047_);
v_val_5049_ = lean_ctor_get(v_nextCmdSnap_x3f_5048_, 0);
lean_inc(v_val_5049_);
lean_dec_ref_known(v_nextCmdSnap_x3f_5048_, 1);
v___x_5050_ = l_Lean_Language_SnapshotTask_get___redArg(v_val_5049_);
v_snap_5047_ = v___x_5050_;
goto _start;
}
else
{
lean_object* v_elabSnap_5052_; lean_object* v_resultSnap_5053_; lean_object* v___x_5054_; lean_object* v_cmdState_5055_; lean_object* v___x_5056_; 
v_elabSnap_5052_ = lean_ctor_get(v_snap_5047_, 3);
lean_inc_ref(v_elabSnap_5052_);
lean_dec_ref(v_snap_5047_);
v_resultSnap_5053_ = lean_ctor_get(v_elabSnap_5052_, 2);
lean_inc_ref(v_resultSnap_5053_);
lean_dec_ref(v_elabSnap_5052_);
v___x_5054_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_5053_);
v_cmdState_5055_ = lean_ctor_get(v___x_5054_, 1);
lean_inc_ref(v_cmdState_5055_);
lean_dec(v___x_5054_);
v___x_5056_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5056_, 0, v_cmdState_5055_);
return v___x_5056_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object* v_snap_5057_){
_start:
{
lean_object* v_result_x3f_5058_; 
v_result_x3f_5058_ = lean_ctor_get(v_snap_5057_, 4);
lean_inc(v_result_x3f_5058_);
lean_dec_ref(v_snap_5057_);
if (lean_obj_tag(v_result_x3f_5058_) == 0)
{
lean_object* v___x_5059_; 
v___x_5059_ = lean_box(0);
return v___x_5059_;
}
else
{
lean_object* v_val_5060_; lean_object* v_processedSnap_5061_; lean_object* v___x_5062_; lean_object* v_result_x3f_5063_; 
v_val_5060_ = lean_ctor_get(v_result_x3f_5058_, 0);
lean_inc(v_val_5060_);
lean_dec_ref_known(v_result_x3f_5058_, 1);
v_processedSnap_5061_ = lean_ctor_get(v_val_5060_, 1);
lean_inc_ref(v_processedSnap_5061_);
lean_dec(v_val_5060_);
v___x_5062_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_5061_);
v_result_x3f_5063_ = lean_ctor_get(v___x_5062_, 2);
lean_inc(v_result_x3f_5063_);
lean_dec(v___x_5062_);
if (lean_obj_tag(v_result_x3f_5063_) == 0)
{
lean_object* v___x_5064_; 
v___x_5064_ = lean_box(0);
return v___x_5064_;
}
else
{
lean_object* v_val_5065_; lean_object* v_firstCmdSnap_5066_; lean_object* v___x_5067_; lean_object* v___x_5068_; 
v_val_5065_ = lean_ctor_get(v_result_x3f_5063_, 0);
lean_inc(v_val_5065_);
lean_dec_ref_known(v_result_x3f_5063_, 1);
v_firstCmdSnap_5066_ = lean_ctor_get(v_val_5065_, 1);
lean_inc_ref(v_firstCmdSnap_5066_);
lean_dec(v_val_5065_);
v___x_5067_ = l_Lean_Language_SnapshotTask_get___redArg(v_firstCmdSnap_5066_);
v___x_5068_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_waitForFinalCmdState_x3f_goCmd(v___x_5067_);
return v___x_5068_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_foldCmdSnaps_x3f_go___redArg(lean_object* v_f_5069_, lean_object* v_snap_5070_, lean_object* v_acc_5071_){
_start:
{
lean_object* v_nextCmdSnap_x3f_5072_; lean_object* v_acc_5073_; 
v_nextCmdSnap_x3f_5072_ = lean_ctor_get(v_snap_5070_, 4);
lean_inc(v_nextCmdSnap_x3f_5072_);
lean_inc(v_f_5069_);
v_acc_5073_ = lean_apply_2(v_f_5069_, v_acc_5071_, v_snap_5070_);
if (lean_obj_tag(v_nextCmdSnap_x3f_5072_) == 1)
{
lean_object* v_val_5074_; lean_object* v___x_5075_; 
v_val_5074_ = lean_ctor_get(v_nextCmdSnap_x3f_5072_, 0);
lean_inc(v_val_5074_);
lean_dec_ref_known(v_nextCmdSnap_x3f_5072_, 1);
v___x_5075_ = l_Lean_Language_SnapshotTask_get___redArg(v_val_5074_);
v_snap_5070_ = v___x_5075_;
v_acc_5071_ = v_acc_5073_;
goto _start;
}
else
{
lean_dec(v_nextCmdSnap_x3f_5072_);
lean_dec(v_f_5069_);
return v_acc_5073_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Language_Lean_0__Lean_Language_Lean_foldCmdSnaps_x3f_go(lean_object* v_00_u03b1_5077_, lean_object* v_f_5078_, lean_object* v_snap_5079_, lean_object* v_acc_5080_){
_start:
{
lean_object* v___x_5081_; 
v___x_5081_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_foldCmdSnaps_x3f_go___redArg(v_f_5078_, v_snap_5079_, v_acc_5080_);
return v___x_5081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(lean_object* v_snap_5082_, lean_object* v_init_5083_, lean_object* v_f_5084_){
_start:
{
lean_object* v_result_x3f_5085_; 
v_result_x3f_5085_ = lean_ctor_get(v_snap_5082_, 4);
lean_inc(v_result_x3f_5085_);
lean_dec_ref(v_snap_5082_);
if (lean_obj_tag(v_result_x3f_5085_) == 0)
{
lean_object* v___x_5086_; 
lean_dec(v_f_5084_);
lean_dec(v_init_5083_);
v___x_5086_ = lean_box(0);
return v___x_5086_;
}
else
{
lean_object* v_val_5087_; lean_object* v_processedSnap_5088_; lean_object* v___x_5089_; lean_object* v_result_x3f_5090_; 
v_val_5087_ = lean_ctor_get(v_result_x3f_5085_, 0);
lean_inc(v_val_5087_);
lean_dec_ref_known(v_result_x3f_5085_, 1);
v_processedSnap_5088_ = lean_ctor_get(v_val_5087_, 1);
lean_inc_ref(v_processedSnap_5088_);
lean_dec(v_val_5087_);
v___x_5089_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_5088_);
v_result_x3f_5090_ = lean_ctor_get(v___x_5089_, 2);
lean_inc(v_result_x3f_5090_);
lean_dec(v___x_5089_);
if (lean_obj_tag(v_result_x3f_5090_) == 0)
{
lean_object* v___x_5091_; 
lean_dec(v_f_5084_);
lean_dec(v_init_5083_);
v___x_5091_ = lean_box(0);
return v___x_5091_;
}
else
{
lean_object* v_val_5092_; lean_object* v___x_5094_; uint8_t v_isShared_5095_; uint8_t v_isSharedCheck_5102_; 
v_val_5092_ = lean_ctor_get(v_result_x3f_5090_, 0);
v_isSharedCheck_5102_ = !lean_is_exclusive(v_result_x3f_5090_);
if (v_isSharedCheck_5102_ == 0)
{
v___x_5094_ = v_result_x3f_5090_;
v_isShared_5095_ = v_isSharedCheck_5102_;
goto v_resetjp_5093_;
}
else
{
lean_inc(v_val_5092_);
lean_dec(v_result_x3f_5090_);
v___x_5094_ = lean_box(0);
v_isShared_5095_ = v_isSharedCheck_5102_;
goto v_resetjp_5093_;
}
v_resetjp_5093_:
{
lean_object* v_firstCmdSnap_5096_; lean_object* v___x_5097_; lean_object* v___x_5098_; lean_object* v___x_5100_; 
v_firstCmdSnap_5096_ = lean_ctor_get(v_val_5092_, 1);
lean_inc_ref(v_firstCmdSnap_5096_);
lean_dec(v_val_5092_);
v___x_5097_ = l_Lean_Language_SnapshotTask_get___redArg(v_firstCmdSnap_5096_);
v___x_5098_ = l___private_Lean_Language_Lean_0__Lean_Language_Lean_foldCmdSnaps_x3f_go___redArg(v_f_5084_, v___x_5097_, v_init_5083_);
if (v_isShared_5095_ == 0)
{
lean_ctor_set(v___x_5094_, 0, v___x_5098_);
v___x_5100_ = v___x_5094_;
goto v_reusejp_5099_;
}
else
{
lean_object* v_reuseFailAlloc_5101_; 
v_reuseFailAlloc_5101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5101_, 0, v___x_5098_);
v___x_5100_ = v_reuseFailAlloc_5101_;
goto v_reusejp_5099_;
}
v_reusejp_5099_:
{
return v___x_5100_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_foldCmdSnaps_x3f(lean_object* v_00_u03b1_5103_, lean_object* v_snap_5104_, lean_object* v_init_5105_, lean_object* v_f_5106_){
_start:
{
lean_object* v___x_5107_; 
v___x_5107_ = l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(v_snap_5104_, v_init_5105_, v_f_5106_);
return v___x_5107_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1(lean_object* v_env_5108_, size_t v_sz_5109_, size_t v_i_5110_, lean_object* v_bs_5111_){
_start:
{
uint8_t v___x_5112_; 
v___x_5112_ = lean_usize_dec_lt(v_i_5110_, v_sz_5109_);
if (v___x_5112_ == 0)
{
lean_dec_ref(v_env_5108_);
return v_bs_5111_;
}
else
{
lean_object* v_v_5113_; lean_object* v___x_5114_; lean_object* v_bs_x27_5115_; lean_object* v___y_5117_; 
v_v_5113_ = lean_array_uget(v_bs_5111_, v_i_5110_);
v___x_5114_ = lean_unsigned_to_nat(0u);
v_bs_x27_5115_ = lean_array_uset(v_bs_5111_, v_i_5110_, v___x_5114_);
if (lean_obj_tag(v_v_5113_) == 0)
{
lean_object* v_i_5122_; 
v_i_5122_ = lean_ctor_get(v_v_5113_, 0);
lean_inc_ref(v_i_5122_);
if (lean_obj_tag(v_i_5122_) == 0)
{
lean_object* v_info_5123_; lean_object* v___x_5125_; uint8_t v_isShared_5126_; uint8_t v_isSharedCheck_5154_; 
v_info_5123_ = lean_ctor_get(v_i_5122_, 0);
v_isSharedCheck_5154_ = !lean_is_exclusive(v_i_5122_);
if (v_isSharedCheck_5154_ == 0)
{
v___x_5125_ = v_i_5122_;
v_isShared_5126_ = v_isSharedCheck_5154_;
goto v_resetjp_5124_;
}
else
{
lean_inc(v_info_5123_);
lean_dec(v_i_5122_);
v___x_5125_ = lean_box(0);
v_isShared_5126_ = v_isSharedCheck_5154_;
goto v_resetjp_5124_;
}
v_resetjp_5124_:
{
lean_object* v_t_5127_; lean_object* v___x_5129_; uint8_t v_isShared_5130_; uint8_t v_isSharedCheck_5152_; 
v_t_5127_ = lean_ctor_get(v_v_5113_, 1);
v_isSharedCheck_5152_ = !lean_is_exclusive(v_v_5113_);
if (v_isSharedCheck_5152_ == 0)
{
lean_object* v_unused_5153_; 
v_unused_5153_ = lean_ctor_get(v_v_5113_, 0);
lean_dec(v_unused_5153_);
v___x_5129_ = v_v_5113_;
v_isShared_5130_ = v_isSharedCheck_5152_;
goto v_resetjp_5128_;
}
else
{
lean_inc(v_t_5127_);
lean_dec(v_v_5113_);
v___x_5129_ = lean_box(0);
v_isShared_5130_ = v_isSharedCheck_5152_;
goto v_resetjp_5128_;
}
v_resetjp_5128_:
{
lean_object* v_cmdEnv_x3f_5131_; lean_object* v_fileMap_5132_; lean_object* v_mctx_5133_; lean_object* v_options_5134_; lean_object* v_currNamespace_5135_; lean_object* v_openDecls_5136_; lean_object* v_ngen_5137_; lean_object* v___x_5139_; uint8_t v_isShared_5140_; uint8_t v_isSharedCheck_5150_; 
v_cmdEnv_x3f_5131_ = lean_ctor_get(v_info_5123_, 1);
v_fileMap_5132_ = lean_ctor_get(v_info_5123_, 2);
v_mctx_5133_ = lean_ctor_get(v_info_5123_, 3);
v_options_5134_ = lean_ctor_get(v_info_5123_, 4);
v_currNamespace_5135_ = lean_ctor_get(v_info_5123_, 5);
v_openDecls_5136_ = lean_ctor_get(v_info_5123_, 6);
v_ngen_5137_ = lean_ctor_get(v_info_5123_, 7);
v_isSharedCheck_5150_ = !lean_is_exclusive(v_info_5123_);
if (v_isSharedCheck_5150_ == 0)
{
lean_object* v_unused_5151_; 
v_unused_5151_ = lean_ctor_get(v_info_5123_, 0);
lean_dec(v_unused_5151_);
v___x_5139_ = v_info_5123_;
v_isShared_5140_ = v_isSharedCheck_5150_;
goto v_resetjp_5138_;
}
else
{
lean_inc(v_ngen_5137_);
lean_inc(v_openDecls_5136_);
lean_inc(v_currNamespace_5135_);
lean_inc(v_options_5134_);
lean_inc(v_mctx_5133_);
lean_inc(v_fileMap_5132_);
lean_inc(v_cmdEnv_x3f_5131_);
lean_dec(v_info_5123_);
v___x_5139_ = lean_box(0);
v_isShared_5140_ = v_isSharedCheck_5150_;
goto v_resetjp_5138_;
}
v_resetjp_5138_:
{
lean_object* v___x_5142_; 
lean_inc_ref(v_env_5108_);
if (v_isShared_5140_ == 0)
{
lean_ctor_set(v___x_5139_, 0, v_env_5108_);
v___x_5142_ = v___x_5139_;
goto v_reusejp_5141_;
}
else
{
lean_object* v_reuseFailAlloc_5149_; 
v_reuseFailAlloc_5149_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_5149_, 0, v_env_5108_);
lean_ctor_set(v_reuseFailAlloc_5149_, 1, v_cmdEnv_x3f_5131_);
lean_ctor_set(v_reuseFailAlloc_5149_, 2, v_fileMap_5132_);
lean_ctor_set(v_reuseFailAlloc_5149_, 3, v_mctx_5133_);
lean_ctor_set(v_reuseFailAlloc_5149_, 4, v_options_5134_);
lean_ctor_set(v_reuseFailAlloc_5149_, 5, v_currNamespace_5135_);
lean_ctor_set(v_reuseFailAlloc_5149_, 6, v_openDecls_5136_);
lean_ctor_set(v_reuseFailAlloc_5149_, 7, v_ngen_5137_);
v___x_5142_ = v_reuseFailAlloc_5149_;
goto v_reusejp_5141_;
}
v_reusejp_5141_:
{
lean_object* v___x_5144_; 
if (v_isShared_5126_ == 0)
{
lean_ctor_set(v___x_5125_, 0, v___x_5142_);
v___x_5144_ = v___x_5125_;
goto v_reusejp_5143_;
}
else
{
lean_object* v_reuseFailAlloc_5148_; 
v_reuseFailAlloc_5148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5148_, 0, v___x_5142_);
v___x_5144_ = v_reuseFailAlloc_5148_;
goto v_reusejp_5143_;
}
v_reusejp_5143_:
{
lean_object* v___x_5146_; 
if (v_isShared_5130_ == 0)
{
lean_ctor_set(v___x_5129_, 0, v___x_5144_);
v___x_5146_ = v___x_5129_;
goto v_reusejp_5145_;
}
else
{
lean_object* v_reuseFailAlloc_5147_; 
v_reuseFailAlloc_5147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5147_, 0, v___x_5144_);
lean_ctor_set(v_reuseFailAlloc_5147_, 1, v_t_5127_);
v___x_5146_ = v_reuseFailAlloc_5147_;
goto v_reusejp_5145_;
}
v_reusejp_5145_:
{
v___y_5117_ = v___x_5146_;
goto v___jp_5116_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v_i_5122_);
v___y_5117_ = v_v_5113_;
goto v___jp_5116_;
}
}
else
{
v___y_5117_ = v_v_5113_;
goto v___jp_5116_;
}
v___jp_5116_:
{
size_t v___x_5118_; size_t v___x_5119_; lean_object* v___x_5120_; 
v___x_5118_ = ((size_t)1ULL);
v___x_5119_ = lean_usize_add(v_i_5110_, v___x_5118_);
v___x_5120_ = lean_array_uset(v_bs_x27_5115_, v_i_5110_, v___y_5117_);
v_i_5110_ = v___x_5119_;
v_bs_5111_ = v___x_5120_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1___boxed(lean_object* v_env_5155_, lean_object* v_sz_5156_, lean_object* v_i_5157_, lean_object* v_bs_5158_){
_start:
{
size_t v_sz_boxed_5159_; size_t v_i_boxed_5160_; lean_object* v_res_5161_; 
v_sz_boxed_5159_ = lean_unbox_usize(v_sz_5156_);
lean_dec(v_sz_5156_);
v_i_boxed_5160_ = lean_unbox_usize(v_i_5157_);
lean_dec(v_i_5157_);
v_res_5161_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1(v_env_5155_, v_sz_boxed_5159_, v_i_boxed_5160_, v_bs_5158_);
return v_res_5161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0_spec__1(lean_object* v_env_5162_, size_t v_sz_5163_, size_t v_i_5164_, lean_object* v_bs_5165_){
_start:
{
uint8_t v___x_5166_; 
v___x_5166_ = lean_usize_dec_lt(v_i_5164_, v_sz_5163_);
if (v___x_5166_ == 0)
{
lean_dec_ref(v_env_5162_);
return v_bs_5165_;
}
else
{
lean_object* v_v_5167_; lean_object* v___x_5168_; lean_object* v_bs_x27_5169_; lean_object* v___x_5170_; size_t v___x_5171_; size_t v___x_5172_; lean_object* v___x_5173_; 
v_v_5167_ = lean_array_uget(v_bs_5165_, v_i_5164_);
v___x_5168_ = lean_unsigned_to_nat(0u);
v_bs_x27_5169_ = lean_array_uset(v_bs_5165_, v_i_5164_, v___x_5168_);
lean_inc_ref(v_env_5162_);
v___x_5170_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0(v_env_5162_, v_v_5167_);
v___x_5171_ = ((size_t)1ULL);
v___x_5172_ = lean_usize_add(v_i_5164_, v___x_5171_);
v___x_5173_ = lean_array_uset(v_bs_x27_5169_, v_i_5164_, v___x_5170_);
v_i_5164_ = v___x_5172_;
v_bs_5165_ = v___x_5173_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0(lean_object* v_env_5175_, lean_object* v_x_5176_){
_start:
{
if (lean_obj_tag(v_x_5176_) == 0)
{
lean_object* v_cs_5177_; lean_object* v___x_5179_; uint8_t v_isShared_5180_; uint8_t v_isSharedCheck_5187_; 
v_cs_5177_ = lean_ctor_get(v_x_5176_, 0);
v_isSharedCheck_5187_ = !lean_is_exclusive(v_x_5176_);
if (v_isSharedCheck_5187_ == 0)
{
v___x_5179_ = v_x_5176_;
v_isShared_5180_ = v_isSharedCheck_5187_;
goto v_resetjp_5178_;
}
else
{
lean_inc(v_cs_5177_);
lean_dec(v_x_5176_);
v___x_5179_ = lean_box(0);
v_isShared_5180_ = v_isSharedCheck_5187_;
goto v_resetjp_5178_;
}
v_resetjp_5178_:
{
size_t v_sz_5181_; size_t v___x_5182_; lean_object* v___x_5183_; lean_object* v___x_5185_; 
v_sz_5181_ = lean_array_size(v_cs_5177_);
v___x_5182_ = ((size_t)0ULL);
v___x_5183_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0_spec__1(v_env_5175_, v_sz_5181_, v___x_5182_, v_cs_5177_);
if (v_isShared_5180_ == 0)
{
lean_ctor_set(v___x_5179_, 0, v___x_5183_);
v___x_5185_ = v___x_5179_;
goto v_reusejp_5184_;
}
else
{
lean_object* v_reuseFailAlloc_5186_; 
v_reuseFailAlloc_5186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5186_, 0, v___x_5183_);
v___x_5185_ = v_reuseFailAlloc_5186_;
goto v_reusejp_5184_;
}
v_reusejp_5184_:
{
return v___x_5185_;
}
}
}
else
{
lean_object* v_vs_5188_; lean_object* v___x_5190_; uint8_t v_isShared_5191_; uint8_t v_isSharedCheck_5198_; 
v_vs_5188_ = lean_ctor_get(v_x_5176_, 0);
v_isSharedCheck_5198_ = !lean_is_exclusive(v_x_5176_);
if (v_isSharedCheck_5198_ == 0)
{
v___x_5190_ = v_x_5176_;
v_isShared_5191_ = v_isSharedCheck_5198_;
goto v_resetjp_5189_;
}
else
{
lean_inc(v_vs_5188_);
lean_dec(v_x_5176_);
v___x_5190_ = lean_box(0);
v_isShared_5191_ = v_isSharedCheck_5198_;
goto v_resetjp_5189_;
}
v_resetjp_5189_:
{
size_t v_sz_5192_; size_t v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5196_; 
v_sz_5192_ = lean_array_size(v_vs_5188_);
v___x_5193_ = ((size_t)0ULL);
v___x_5194_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1(v_env_5175_, v_sz_5192_, v___x_5193_, v_vs_5188_);
if (v_isShared_5191_ == 0)
{
lean_ctor_set(v___x_5190_, 0, v___x_5194_);
v___x_5196_ = v___x_5190_;
goto v_reusejp_5195_;
}
else
{
lean_object* v_reuseFailAlloc_5197_; 
v_reuseFailAlloc_5197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5197_, 0, v___x_5194_);
v___x_5196_ = v_reuseFailAlloc_5197_;
goto v_reusejp_5195_;
}
v_reusejp_5195_:
{
return v___x_5196_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0_spec__1___boxed(lean_object* v_env_5199_, lean_object* v_sz_5200_, lean_object* v_i_5201_, lean_object* v_bs_5202_){
_start:
{
size_t v_sz_boxed_5203_; size_t v_i_boxed_5204_; lean_object* v_res_5205_; 
v_sz_boxed_5203_ = lean_unbox_usize(v_sz_5200_);
lean_dec(v_sz_5200_);
v_i_boxed_5204_ = lean_unbox_usize(v_i_5201_);
lean_dec(v_i_5201_);
v_res_5205_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0_spec__1(v_env_5199_, v_sz_boxed_5203_, v_i_boxed_5204_, v_bs_5202_);
return v_res_5205_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0(lean_object* v_env_5206_, lean_object* v_t_5207_){
_start:
{
lean_object* v_root_5208_; lean_object* v_tail_5209_; lean_object* v_size_5210_; size_t v_shift_5211_; lean_object* v_tailOff_5212_; lean_object* v___x_5214_; uint8_t v_isShared_5215_; uint8_t v_isSharedCheck_5223_; 
v_root_5208_ = lean_ctor_get(v_t_5207_, 0);
v_tail_5209_ = lean_ctor_get(v_t_5207_, 1);
v_size_5210_ = lean_ctor_get(v_t_5207_, 2);
v_shift_5211_ = lean_ctor_get_usize(v_t_5207_, 4);
v_tailOff_5212_ = lean_ctor_get(v_t_5207_, 3);
v_isSharedCheck_5223_ = !lean_is_exclusive(v_t_5207_);
if (v_isSharedCheck_5223_ == 0)
{
v___x_5214_ = v_t_5207_;
v_isShared_5215_ = v_isSharedCheck_5223_;
goto v_resetjp_5213_;
}
else
{
lean_inc(v_tailOff_5212_);
lean_inc(v_size_5210_);
lean_inc(v_tail_5209_);
lean_inc(v_root_5208_);
lean_dec(v_t_5207_);
v___x_5214_ = lean_box(0);
v_isShared_5215_ = v_isSharedCheck_5223_;
goto v_resetjp_5213_;
}
v_resetjp_5213_:
{
lean_object* v___x_5216_; size_t v_sz_5217_; size_t v___x_5218_; lean_object* v___x_5219_; lean_object* v___x_5221_; 
lean_inc_ref(v_env_5206_);
v___x_5216_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__0(v_env_5206_, v_root_5208_);
v_sz_5217_ = lean_array_size(v_tail_5209_);
v___x_5218_ = ((size_t)0ULL);
v___x_5219_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0_spec__1(v_env_5206_, v_sz_5217_, v___x_5218_, v_tail_5209_);
if (v_isShared_5215_ == 0)
{
lean_ctor_set(v___x_5214_, 1, v___x_5219_);
lean_ctor_set(v___x_5214_, 0, v___x_5216_);
v___x_5221_ = v___x_5214_;
goto v_reusejp_5220_;
}
else
{
lean_object* v_reuseFailAlloc_5222_; 
v_reuseFailAlloc_5222_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_5222_, 0, v___x_5216_);
lean_ctor_set(v_reuseFailAlloc_5222_, 1, v___x_5219_);
lean_ctor_set(v_reuseFailAlloc_5222_, 2, v_size_5210_);
lean_ctor_set(v_reuseFailAlloc_5222_, 3, v_tailOff_5212_);
lean_ctor_set_usize(v_reuseFailAlloc_5222_, 4, v_shift_5211_);
v___x_5221_ = v_reuseFailAlloc_5222_;
goto v_reusejp_5220_;
}
v_reusejp_5220_:
{
return v___x_5221_;
}
}
}
}
static lean_object* _init_l_Lean_Language_Lean_truncateToHeader___closed__2(void){
_start:
{
uint8_t v___x_5229_; lean_object* v___x_5230_; lean_object* v___x_5231_; 
v___x_5229_ = 1;
v___x_5230_ = ((lean_object*)(l_Lean_Language_Lean_truncateToHeader___closed__1));
v___x_5231_ = l_Lean_Name_toString(v___x_5230_, v___x_5229_);
return v___x_5231_;
}
}
static lean_object* _init_l_Lean_Language_Lean_truncateToHeader___closed__3(void){
_start:
{
uint8_t v___x_5232_; lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; lean_object* v___x_5237_; 
v___x_5232_ = 0;
v___x_5233_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_withHeaderExceptions___redArg___closed__16);
v___x_5234_ = lean_box(0);
v___x_5235_ = l_Lean_Language_Snapshot_Diagnostics_empty;
v___x_5236_ = lean_obj_once(&l_Lean_Language_Lean_truncateToHeader___closed__2, &l_Lean_Language_Lean_truncateToHeader___closed__2_once, _init_l_Lean_Language_Lean_truncateToHeader___closed__2);
v___x_5237_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_5237_, 0, v___x_5236_);
lean_ctor_set(v___x_5237_, 1, v___x_5235_);
lean_ctor_set(v___x_5237_, 2, v___x_5234_);
lean_ctor_set(v___x_5237_, 3, v___x_5233_);
lean_ctor_set_uint8(v___x_5237_, sizeof(void*)*4, v___x_5232_);
return v___x_5237_;
}
}
static lean_object* _init_l_Lean_Language_Lean_truncateToHeader___closed__4(void){
_start:
{
lean_object* v___x_5238_; lean_object* v___x_5239_; lean_object* v___x_5240_; 
v___x_5238_ = lean_obj_once(&l_Lean_Language_Lean_truncateToHeader___closed__3, &l_Lean_Language_Lean_truncateToHeader___closed__3_once, _init_l_Lean_Language_Lean_truncateToHeader___closed__3);
v___x_5239_ = lean_box(0);
v___x_5240_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5239_, v___x_5238_);
return v___x_5240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_Lean_truncateToHeader(lean_object* v_snap_5241_){
_start:
{
lean_object* v_result_x3f_5242_; 
v_result_x3f_5242_ = lean_ctor_get(v_snap_5241_, 4);
lean_inc(v_result_x3f_5242_);
if (lean_obj_tag(v_result_x3f_5242_) == 1)
{
lean_object* v_val_5243_; lean_object* v___x_5245_; uint8_t v_isShared_5246_; uint8_t v_isSharedCheck_5378_; 
v_val_5243_ = lean_ctor_get(v_result_x3f_5242_, 0);
v_isSharedCheck_5378_ = !lean_is_exclusive(v_result_x3f_5242_);
if (v_isSharedCheck_5378_ == 0)
{
v___x_5245_ = v_result_x3f_5242_;
v_isShared_5246_ = v_isSharedCheck_5378_;
goto v_resetjp_5244_;
}
else
{
lean_inc(v_val_5243_);
lean_dec(v_result_x3f_5242_);
v___x_5245_ = lean_box(0);
v_isShared_5246_ = v_isSharedCheck_5378_;
goto v_resetjp_5244_;
}
v_resetjp_5244_:
{
lean_object* v_toSnapshot_5247_; lean_object* v_metaSnap_5248_; lean_object* v_ictx_5249_; lean_object* v_stx_5250_; lean_object* v_parserState_5251_; lean_object* v_processedSnap_5252_; lean_object* v___x_5254_; uint8_t v_isShared_5255_; uint8_t v_isSharedCheck_5377_; 
v_toSnapshot_5247_ = lean_ctor_get(v_snap_5241_, 0);
v_metaSnap_5248_ = lean_ctor_get(v_snap_5241_, 1);
v_ictx_5249_ = lean_ctor_get(v_snap_5241_, 2);
v_stx_5250_ = lean_ctor_get(v_snap_5241_, 3);
v_parserState_5251_ = lean_ctor_get(v_val_5243_, 0);
v_processedSnap_5252_ = lean_ctor_get(v_val_5243_, 1);
v_isSharedCheck_5377_ = !lean_is_exclusive(v_val_5243_);
if (v_isSharedCheck_5377_ == 0)
{
v___x_5254_ = v_val_5243_;
v_isShared_5255_ = v_isSharedCheck_5377_;
goto v_resetjp_5253_;
}
else
{
lean_inc(v_processedSnap_5252_);
lean_inc(v_parserState_5251_);
lean_dec(v_val_5243_);
v___x_5254_ = lean_box(0);
v_isShared_5255_ = v_isSharedCheck_5377_;
goto v_resetjp_5253_;
}
v_resetjp_5253_:
{
lean_object* v_processed_5256_; lean_object* v_result_x3f_5257_; 
v_processed_5256_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_5252_);
v_result_x3f_5257_ = lean_ctor_get(v_processed_5256_, 2);
lean_inc(v_result_x3f_5257_);
if (lean_obj_tag(v_result_x3f_5257_) == 1)
{
lean_object* v___x_5259_; uint8_t v_isShared_5260_; uint8_t v_isSharedCheck_5371_; 
lean_inc(v_stx_5250_);
lean_inc_ref(v_ictx_5249_);
lean_inc_ref(v_metaSnap_5248_);
lean_inc_ref(v_toSnapshot_5247_);
v_isSharedCheck_5371_ = !lean_is_exclusive(v_snap_5241_);
if (v_isSharedCheck_5371_ == 0)
{
lean_object* v_unused_5372_; lean_object* v_unused_5373_; lean_object* v_unused_5374_; lean_object* v_unused_5375_; lean_object* v_unused_5376_; 
v_unused_5372_ = lean_ctor_get(v_snap_5241_, 4);
lean_dec(v_unused_5372_);
v_unused_5373_ = lean_ctor_get(v_snap_5241_, 3);
lean_dec(v_unused_5373_);
v_unused_5374_ = lean_ctor_get(v_snap_5241_, 2);
lean_dec(v_unused_5374_);
v_unused_5375_ = lean_ctor_get(v_snap_5241_, 1);
lean_dec(v_unused_5375_);
v_unused_5376_ = lean_ctor_get(v_snap_5241_, 0);
lean_dec(v_unused_5376_);
v___x_5259_ = v_snap_5241_;
v_isShared_5260_ = v_isSharedCheck_5371_;
goto v_resetjp_5258_;
}
else
{
lean_dec(v_snap_5241_);
v___x_5259_ = lean_box(0);
v_isShared_5260_ = v_isSharedCheck_5371_;
goto v_resetjp_5258_;
}
v_resetjp_5258_:
{
lean_object* v_val_5261_; lean_object* v___x_5263_; uint8_t v_isShared_5264_; uint8_t v_isSharedCheck_5370_; 
v_val_5261_ = lean_ctor_get(v_result_x3f_5257_, 0);
v_isSharedCheck_5370_ = !lean_is_exclusive(v_result_x3f_5257_);
if (v_isSharedCheck_5370_ == 0)
{
v___x_5263_ = v_result_x3f_5257_;
v_isShared_5264_ = v_isSharedCheck_5370_;
goto v_resetjp_5262_;
}
else
{
lean_inc(v_val_5261_);
lean_dec(v_result_x3f_5257_);
v___x_5263_ = lean_box(0);
v_isShared_5264_ = v_isSharedCheck_5370_;
goto v_resetjp_5262_;
}
v_resetjp_5262_:
{
lean_object* v_cmdState_5265_; lean_object* v___x_5267_; uint8_t v_isShared_5268_; uint8_t v_isSharedCheck_5368_; 
v_cmdState_5265_ = lean_ctor_get(v_val_5261_, 0);
v_isSharedCheck_5368_ = !lean_is_exclusive(v_val_5261_);
if (v_isSharedCheck_5368_ == 0)
{
lean_object* v_unused_5369_; 
v_unused_5369_ = lean_ctor_get(v_val_5261_, 1);
lean_dec(v_unused_5369_);
v___x_5267_ = v_val_5261_;
v_isShared_5268_ = v_isSharedCheck_5368_;
goto v_resetjp_5266_;
}
else
{
lean_inc(v_cmdState_5265_);
lean_dec(v_val_5261_);
v___x_5267_ = lean_box(0);
v_isShared_5268_ = v_isSharedCheck_5368_;
goto v_resetjp_5266_;
}
v_resetjp_5266_:
{
lean_object* v_infoState_5269_; lean_object* v_toSnapshot_5270_; lean_object* v_metaSnap_5271_; lean_object* v___x_5273_; uint8_t v_isShared_5274_; uint8_t v_isSharedCheck_5366_; 
v_infoState_5269_ = lean_ctor_get(v_cmdState_5265_, 8);
lean_inc_ref(v_infoState_5269_);
v_toSnapshot_5270_ = lean_ctor_get(v_processed_5256_, 0);
v_metaSnap_5271_ = lean_ctor_get(v_processed_5256_, 1);
v_isSharedCheck_5366_ = !lean_is_exclusive(v_processed_5256_);
if (v_isSharedCheck_5366_ == 0)
{
lean_object* v_unused_5367_; 
v_unused_5367_ = lean_ctor_get(v_processed_5256_, 2);
lean_dec(v_unused_5367_);
v___x_5273_ = v_processed_5256_;
v_isShared_5274_ = v_isSharedCheck_5366_;
goto v_resetjp_5272_;
}
else
{
lean_inc(v_metaSnap_5271_);
lean_inc(v_toSnapshot_5270_);
lean_dec(v_processed_5256_);
v___x_5273_ = lean_box(0);
v_isShared_5274_ = v_isSharedCheck_5366_;
goto v_resetjp_5272_;
}
v_resetjp_5272_:
{
lean_object* v_env_5275_; lean_object* v_messages_5276_; lean_object* v_scopes_5277_; lean_object* v_usedQuotCtxts_5278_; lean_object* v_nextMacroScope_5279_; lean_object* v_maxRecDepth_5280_; lean_object* v_ngen_5281_; lean_object* v_auxDeclNGen_5282_; lean_object* v_traceState_5283_; lean_object* v_snapshotTasks_5284_; lean_object* v_prevLinterStates_5285_; lean_object* v_codeQualityEntryTasks_5286_; lean_object* v___x_5288_; uint8_t v_isShared_5289_; uint8_t v_isSharedCheck_5364_; 
v_env_5275_ = lean_ctor_get(v_cmdState_5265_, 0);
v_messages_5276_ = lean_ctor_get(v_cmdState_5265_, 1);
v_scopes_5277_ = lean_ctor_get(v_cmdState_5265_, 2);
v_usedQuotCtxts_5278_ = lean_ctor_get(v_cmdState_5265_, 3);
v_nextMacroScope_5279_ = lean_ctor_get(v_cmdState_5265_, 4);
v_maxRecDepth_5280_ = lean_ctor_get(v_cmdState_5265_, 5);
v_ngen_5281_ = lean_ctor_get(v_cmdState_5265_, 6);
v_auxDeclNGen_5282_ = lean_ctor_get(v_cmdState_5265_, 7);
v_traceState_5283_ = lean_ctor_get(v_cmdState_5265_, 9);
v_snapshotTasks_5284_ = lean_ctor_get(v_cmdState_5265_, 10);
v_prevLinterStates_5285_ = lean_ctor_get(v_cmdState_5265_, 11);
v_codeQualityEntryTasks_5286_ = lean_ctor_get(v_cmdState_5265_, 12);
v_isSharedCheck_5364_ = !lean_is_exclusive(v_cmdState_5265_);
if (v_isSharedCheck_5364_ == 0)
{
lean_object* v_unused_5365_; 
v_unused_5365_ = lean_ctor_get(v_cmdState_5265_, 8);
lean_dec(v_unused_5365_);
v___x_5288_ = v_cmdState_5265_;
v_isShared_5289_ = v_isSharedCheck_5364_;
goto v_resetjp_5287_;
}
else
{
lean_inc(v_codeQualityEntryTasks_5286_);
lean_inc(v_prevLinterStates_5285_);
lean_inc(v_snapshotTasks_5284_);
lean_inc(v_traceState_5283_);
lean_inc(v_auxDeclNGen_5282_);
lean_inc(v_ngen_5281_);
lean_inc(v_maxRecDepth_5280_);
lean_inc(v_nextMacroScope_5279_);
lean_inc(v_usedQuotCtxts_5278_);
lean_inc(v_scopes_5277_);
lean_inc(v_messages_5276_);
lean_inc(v_env_5275_);
lean_dec(v_cmdState_5265_);
v___x_5288_ = lean_box(0);
v_isShared_5289_ = v_isSharedCheck_5364_;
goto v_resetjp_5287_;
}
v_resetjp_5287_:
{
uint8_t v_enabled_5290_; lean_object* v_assignment_5291_; lean_object* v_lazyAssignment_5292_; lean_object* v_trees_5293_; lean_object* v___x_5295_; uint8_t v_isShared_5296_; uint8_t v_isSharedCheck_5363_; 
v_enabled_5290_ = lean_ctor_get_uint8(v_infoState_5269_, sizeof(void*)*3);
v_assignment_5291_ = lean_ctor_get(v_infoState_5269_, 0);
v_lazyAssignment_5292_ = lean_ctor_get(v_infoState_5269_, 1);
v_trees_5293_ = lean_ctor_get(v_infoState_5269_, 2);
v_isSharedCheck_5363_ = !lean_is_exclusive(v_infoState_5269_);
if (v_isSharedCheck_5363_ == 0)
{
v___x_5295_ = v_infoState_5269_;
v_isShared_5296_ = v_isSharedCheck_5363_;
goto v_resetjp_5294_;
}
else
{
lean_inc(v_trees_5293_);
lean_inc(v_lazyAssignment_5292_);
lean_inc(v_assignment_5291_);
lean_dec(v_infoState_5269_);
v___x_5295_ = lean_box(0);
v_isShared_5296_ = v_isSharedCheck_5363_;
goto v_resetjp_5294_;
}
v_resetjp_5294_:
{
lean_object* v_env_5297_; lean_object* v_trees_5298_; lean_object* v___x_5300_; 
v_env_5297_ = l_Lean_Environment_forceLazyImportedViews(v_env_5275_);
lean_inc_ref(v_env_5297_);
v_trees_5298_ = l_Lean_PersistentArray_mapM___at___00Lean_Language_Lean_truncateToHeader_spec__0(v_env_5297_, v_trees_5293_);
lean_inc_ref(v_trees_5298_);
if (v_isShared_5296_ == 0)
{
lean_ctor_set(v___x_5295_, 2, v_trees_5298_);
v___x_5300_ = v___x_5295_;
goto v_reusejp_5299_;
}
else
{
lean_object* v_reuseFailAlloc_5362_; 
v_reuseFailAlloc_5362_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5362_, 0, v_assignment_5291_);
lean_ctor_set(v_reuseFailAlloc_5362_, 1, v_lazyAssignment_5292_);
lean_ctor_set(v_reuseFailAlloc_5362_, 2, v_trees_5298_);
lean_ctor_set_uint8(v_reuseFailAlloc_5362_, sizeof(void*)*3, v_enabled_5290_);
v___x_5300_ = v_reuseFailAlloc_5362_;
goto v_reusejp_5299_;
}
v_reusejp_5299_:
{
lean_object* v_cmdState_5302_; 
if (v_isShared_5289_ == 0)
{
lean_ctor_set(v___x_5288_, 8, v___x_5300_);
lean_ctor_set(v___x_5288_, 0, v_env_5297_);
v_cmdState_5302_ = v___x_5288_;
goto v_reusejp_5301_;
}
else
{
lean_object* v_reuseFailAlloc_5361_; 
v_reuseFailAlloc_5361_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_5361_, 0, v_env_5297_);
lean_ctor_set(v_reuseFailAlloc_5361_, 1, v_messages_5276_);
lean_ctor_set(v_reuseFailAlloc_5361_, 2, v_scopes_5277_);
lean_ctor_set(v_reuseFailAlloc_5361_, 3, v_usedQuotCtxts_5278_);
lean_ctor_set(v_reuseFailAlloc_5361_, 4, v_nextMacroScope_5279_);
lean_ctor_set(v_reuseFailAlloc_5361_, 5, v_maxRecDepth_5280_);
lean_ctor_set(v_reuseFailAlloc_5361_, 6, v_ngen_5281_);
lean_ctor_set(v_reuseFailAlloc_5361_, 7, v_auxDeclNGen_5282_);
lean_ctor_set(v_reuseFailAlloc_5361_, 8, v___x_5300_);
lean_ctor_set(v_reuseFailAlloc_5361_, 9, v_traceState_5283_);
lean_ctor_set(v_reuseFailAlloc_5361_, 10, v_snapshotTasks_5284_);
lean_ctor_set(v_reuseFailAlloc_5361_, 11, v_prevLinterStates_5285_);
lean_ctor_set(v_reuseFailAlloc_5361_, 12, v_codeQualityEntryTasks_5286_);
v_cmdState_5302_ = v_reuseFailAlloc_5361_;
goto v_reusejp_5301_;
}
v_reusejp_5301_:
{
lean_object* v___x_5303_; lean_object* v___x_5304_; lean_object* v___x_5305_; lean_object* v___x_5306_; lean_object* v_resultSnap_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v_stx_x3f_5310_; lean_object* v_reportingRange_5311_; lean_object* v_cancelTk_x3f_5312_; lean_object* v___x_5313_; lean_object* v_desc_5314_; lean_object* v_diagnostics_5315_; lean_object* v_traces_5316_; uint8_t v_isFatal_5317_; lean_object* v___x_5319_; uint8_t v_isShared_5320_; uint8_t v_isSharedCheck_5359_; 
v___x_5303_ = lean_box(0);
v___x_5304_ = lean_unsigned_to_nat(0u);
v___x_5305_ = lean_obj_once(&l_Lean_Language_Lean_truncateToHeader___closed__3, &l_Lean_Language_Lean_truncateToHeader___closed__3_once, _init_l_Lean_Language_Lean_truncateToHeader___closed__3);
v___x_5306_ = ((lean_object*)(l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__5));
lean_inc_ref(v_cmdState_5302_);
v_resultSnap_5307_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_resultSnap_5307_, 0, v___x_5305_);
lean_ctor_set(v_resultSnap_5307_, 1, v_cmdState_5302_);
lean_ctor_set(v_resultSnap_5307_, 2, v___x_5306_);
v___x_5308_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5303_, v_resultSnap_5307_);
v___x_5309_ = lean_obj_once(&l_Lean_Language_Lean_truncateToHeader___closed__4, &l_Lean_Language_Lean_truncateToHeader___closed__4_once, _init_l_Lean_Language_Lean_truncateToHeader___closed__4);
v_stx_x3f_5310_ = lean_ctor_get(v_metaSnap_5271_, 0);
lean_inc(v_stx_x3f_5310_);
v_reportingRange_5311_ = lean_ctor_get(v_metaSnap_5271_, 1);
lean_inc(v_reportingRange_5311_);
v_cancelTk_x3f_5312_ = lean_ctor_get(v_metaSnap_5271_, 2);
lean_inc(v_cancelTk_x3f_5312_);
v___x_5313_ = l_Lean_Language_SnapshotTask_get___redArg(v_metaSnap_5271_);
v_desc_5314_ = lean_ctor_get(v___x_5313_, 0);
v_diagnostics_5315_ = lean_ctor_get(v___x_5313_, 1);
v_traces_5316_ = lean_ctor_get(v___x_5313_, 3);
v_isFatal_5317_ = lean_ctor_get_uint8(v___x_5313_, sizeof(void*)*4);
v_isSharedCheck_5359_ = !lean_is_exclusive(v___x_5313_);
if (v_isSharedCheck_5359_ == 0)
{
lean_object* v_unused_5360_; 
v_unused_5360_ = lean_ctor_get(v___x_5313_, 2);
lean_dec(v_unused_5360_);
v___x_5319_ = v___x_5313_;
v_isShared_5320_ = v_isSharedCheck_5359_;
goto v_resetjp_5318_;
}
else
{
lean_inc(v_traces_5316_);
lean_inc(v_diagnostics_5315_);
lean_inc(v_desc_5314_);
lean_dec(v___x_5313_);
v___x_5319_ = lean_box(0);
v_isShared_5320_ = v_isSharedCheck_5359_;
goto v_resetjp_5318_;
}
v_resetjp_5318_:
{
lean_object* v_size_5321_; lean_object* v___x_5322_; lean_object* v___x_5323_; lean_object* v_elabSnap_5324_; lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v_termCmd_5327_; lean_object* v___y_5329_; uint8_t v___x_5355_; 
v_size_5321_ = lean_ctor_get(v_trees_5298_, 2);
v___x_5322_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__4);
v___x_5323_ = lean_obj_once(&l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6, &l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6_once, _init_l___private_Lean_Language_Lean_0__Lean_Language_Lean_process_parseCmd___closed__6);
v_elabSnap_5324_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_elabSnap_5324_, 0, v___x_5305_);
lean_ctor_set(v_elabSnap_5324_, 1, v___x_5322_);
lean_ctor_set(v_elabSnap_5324_, 2, v___x_5308_);
lean_ctor_set(v_elabSnap_5324_, 3, v___x_5309_);
lean_ctor_set(v_elabSnap_5324_, 4, v___x_5323_);
v___x_5325_ = lean_box(0);
v___x_5326_ = l_Lean_Parser_instInhabitedModuleParserState_default;
v_termCmd_5327_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_termCmd_5327_, 0, v___x_5305_);
lean_ctor_set(v_termCmd_5327_, 1, v___x_5325_);
lean_ctor_set(v_termCmd_5327_, 2, v___x_5326_);
lean_ctor_set(v_termCmd_5327_, 3, v_elabSnap_5324_);
lean_ctor_set(v_termCmd_5327_, 4, v___x_5303_);
lean_ctor_set(v_termCmd_5327_, 5, v___x_5303_);
v___x_5355_ = lean_nat_dec_lt(v___x_5304_, v_size_5321_);
if (v___x_5355_ == 0)
{
lean_dec_ref(v_trees_5298_);
v___y_5329_ = v___x_5303_;
goto v___jp_5328_;
}
else
{
lean_object* v___x_5356_; lean_object* v___x_5357_; lean_object* v___x_5358_; 
v___x_5356_ = l_Lean_Elab_instInhabitedInfoTree_default;
v___x_5357_ = l_Lean_PersistentArray_get_x21___redArg(v___x_5356_, v_trees_5298_, v___x_5304_);
lean_dec_ref(v_trees_5298_);
v___x_5358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5358_, 0, v___x_5357_);
v___y_5329_ = v___x_5358_;
goto v___jp_5328_;
}
v___jp_5328_:
{
lean_object* v___x_5331_; 
if (v_isShared_5320_ == 0)
{
lean_ctor_set(v___x_5319_, 2, v___y_5329_);
v___x_5331_ = v___x_5319_;
goto v_reusejp_5330_;
}
else
{
lean_object* v_reuseFailAlloc_5354_; 
v_reuseFailAlloc_5354_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_5354_, 0, v_desc_5314_);
lean_ctor_set(v_reuseFailAlloc_5354_, 1, v_diagnostics_5315_);
lean_ctor_set(v_reuseFailAlloc_5354_, 2, v___y_5329_);
lean_ctor_set(v_reuseFailAlloc_5354_, 3, v_traces_5316_);
lean_ctor_set_uint8(v_reuseFailAlloc_5354_, sizeof(void*)*4, v_isFatal_5317_);
v___x_5331_ = v_reuseFailAlloc_5354_;
goto v_reusejp_5330_;
}
v_reusejp_5330_:
{
lean_object* v___x_5332_; lean_object* v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5336_; 
v___x_5332_ = lean_task_pure(v___x_5331_);
v___x_5333_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5333_, 0, v_stx_x3f_5310_);
lean_ctor_set(v___x_5333_, 1, v_reportingRange_5311_);
lean_ctor_set(v___x_5333_, 2, v_cancelTk_x3f_5312_);
lean_ctor_set(v___x_5333_, 3, v___x_5332_);
v___x_5334_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5303_, v_termCmd_5327_);
if (v_isShared_5268_ == 0)
{
lean_ctor_set(v___x_5267_, 1, v___x_5334_);
lean_ctor_set(v___x_5267_, 0, v_cmdState_5302_);
v___x_5336_ = v___x_5267_;
goto v_reusejp_5335_;
}
else
{
lean_object* v_reuseFailAlloc_5353_; 
v_reuseFailAlloc_5353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5353_, 0, v_cmdState_5302_);
lean_ctor_set(v_reuseFailAlloc_5353_, 1, v___x_5334_);
v___x_5336_ = v_reuseFailAlloc_5353_;
goto v_reusejp_5335_;
}
v_reusejp_5335_:
{
lean_object* v___x_5338_; 
if (v_isShared_5264_ == 0)
{
lean_ctor_set(v___x_5263_, 0, v___x_5336_);
v___x_5338_ = v___x_5263_;
goto v_reusejp_5337_;
}
else
{
lean_object* v_reuseFailAlloc_5352_; 
v_reuseFailAlloc_5352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5352_, 0, v___x_5336_);
v___x_5338_ = v_reuseFailAlloc_5352_;
goto v_reusejp_5337_;
}
v_reusejp_5337_:
{
lean_object* v_newProcessed_5340_; 
if (v_isShared_5274_ == 0)
{
lean_ctor_set(v___x_5273_, 2, v___x_5338_);
lean_ctor_set(v___x_5273_, 1, v___x_5333_);
v_newProcessed_5340_ = v___x_5273_;
goto v_reusejp_5339_;
}
else
{
lean_object* v_reuseFailAlloc_5351_; 
v_reuseFailAlloc_5351_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5351_, 0, v_toSnapshot_5270_);
lean_ctor_set(v_reuseFailAlloc_5351_, 1, v___x_5333_);
lean_ctor_set(v_reuseFailAlloc_5351_, 2, v___x_5338_);
v_newProcessed_5340_ = v_reuseFailAlloc_5351_;
goto v_reusejp_5339_;
}
v_reusejp_5339_:
{
lean_object* v___x_5341_; lean_object* v___x_5343_; 
v___x_5341_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_5303_, v_newProcessed_5340_);
if (v_isShared_5255_ == 0)
{
lean_ctor_set(v___x_5254_, 1, v___x_5341_);
v___x_5343_ = v___x_5254_;
goto v_reusejp_5342_;
}
else
{
lean_object* v_reuseFailAlloc_5350_; 
v_reuseFailAlloc_5350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5350_, 0, v_parserState_5251_);
lean_ctor_set(v_reuseFailAlloc_5350_, 1, v___x_5341_);
v___x_5343_ = v_reuseFailAlloc_5350_;
goto v_reusejp_5342_;
}
v_reusejp_5342_:
{
lean_object* v___x_5345_; 
if (v_isShared_5246_ == 0)
{
lean_ctor_set(v___x_5245_, 0, v___x_5343_);
v___x_5345_ = v___x_5245_;
goto v_reusejp_5344_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v___x_5343_);
v___x_5345_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5344_;
}
v_reusejp_5344_:
{
lean_object* v___x_5347_; 
if (v_isShared_5260_ == 0)
{
lean_ctor_set(v___x_5259_, 4, v___x_5345_);
v___x_5347_ = v___x_5259_;
goto v_reusejp_5346_;
}
else
{
lean_object* v_reuseFailAlloc_5348_; 
v_reuseFailAlloc_5348_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5348_, 0, v_toSnapshot_5247_);
lean_ctor_set(v_reuseFailAlloc_5348_, 1, v_metaSnap_5248_);
lean_ctor_set(v_reuseFailAlloc_5348_, 2, v_ictx_5249_);
lean_ctor_set(v_reuseFailAlloc_5348_, 3, v_stx_5250_);
lean_ctor_set(v_reuseFailAlloc_5348_, 4, v___x_5345_);
v___x_5347_ = v_reuseFailAlloc_5348_;
goto v_reusejp_5346_;
}
v_reusejp_5346_:
{
return v___x_5347_;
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
}
}
}
}
}
}
}
else
{
lean_dec(v_result_x3f_5257_);
lean_dec(v_processed_5256_);
lean_del_object(v___x_5254_);
lean_dec_ref(v_parserState_5251_);
lean_del_object(v___x_5245_);
return v_snap_5241_;
}
}
}
}
else
{
lean_dec(v_result_x3f_5242_);
return v_snap_5241_;
}
}
}
lean_object* runtime_initialize_Lean_Language_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean_PosShift(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Import(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_UsedByChecks(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Language_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean_PosShift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_1653375640____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Language_Lean_usageCommandRecords = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Language_Lean_usageCommandRecords);
lean_dec_ref(res);
res = l___private_Lean_Language_Lean_0__Lean_Language_Lean_initFn_00___x40_Lean_Language_Lean_3734918084____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Language_Lean_experimental_module = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Language_Lean_experimental_module);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Language_Lean(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Language_Util(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean_Types(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean_PosShift(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean_Util(uint8_t builtin);
lean_object* initialize_Lean_Elab_Import(uint8_t builtin);
lean_object* initialize_Lean_Util_UsedByChecks(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Language_Lean(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Language_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean_PosShift(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_UsedByChecks(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Language_Lean(builtin);
}
#ifdef __cplusplus
}
#endif
