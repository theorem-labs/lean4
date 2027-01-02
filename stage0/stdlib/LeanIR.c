// Lean compiler output
// Module: LeanIR
// Imports: public import Init public meta import Init import Lean.CoreM import Lean.Util.ForEachExpr import all Lean.Util.Path import all Lean.Environment import Lean.Compiler.Options import Lean.Compiler.IR.CompilerM import Lean.Compiler.ModPkgExt import all Lean.Compiler.CSimpAttr import Lean.Compiler.LCNF.EmitC import Lean.Language.Lean import Lean.Compiler.LCNF.PhaseExt import Lean.Compiler.LCNF.Main import Lean.Meta.ExprDefEq import Lean.Meta.LevelDefEq import Lean.Meta.Match.MatchEqs import Lean.Elab.PreDefinition.Structural.Eqns import Lean.Parser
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Message_toString(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_importModulesCore(lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_2717989910____hygCtx___hyg_2__spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_finalizeImport(lean_object*, lean_object*, lean_object*, uint32_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint64_t l_String_instHashableRaw_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* lean_thunk_pure(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_String_Slice_toName(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_isConstantReplacement_x3f_spec__0_spec__0_spec__1_spec__6_spec__10_spec__14_spec__16(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Elab_mkMessageCore(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_ir_export_entries(lean_object*);
lean_object* l_Lean_mkModuleData(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_get_ir_extra_const_names(lean_object*, uint8_t, uint8_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_ByteArray_empty;
uint8_t l_Lean_instOrdOLeanLevel_ord(uint8_t, uint8_t);
lean_object* l_Lean_instInhabitedPersistentEnvExtensionState___redArg(lean_object*);
lean_object* l_IO_println___at___00__private_Lean_Environment_0__Lean_Environment_displayStats_spec__1(lean_object*);
lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
extern lean_object* l_Lean_instInhabitedClassState_default;
extern lean_object* l_Lean_Meta_Match_Extension_instInhabitedState;
lean_object* l_Array_instInhabited___redArg();
lean_object* l_Lean_getBuildDir();
lean_object* l_Lean_getLibDir(lean_object*);
lean_object* l_Lean_ModuleSetup_load(lean_object*);
lean_object* l_Lean_ModuleSetup_resolveToolchainArts(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_inLeanIR;
lean_object* l_Lean_Option_set___at___00Lean_Environment_realizeConst_spec__0(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_maxHeartbeats;
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_saveModuleDataParts(lean_object*, lean_object*, uint8_t);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* lean_io_get_num_heartbeats_unobserved();
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Compiler_LCNF_emitC(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_display_cumulative_profiling_times();
lean_object* l___private_Lean_Environment_0__Lean_Environment_displayStats(lean_object*);
lean_object* l_Lean_Compiler_LCNF_resumeCompilation(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler_output;
extern lean_object* l_Lean_trace_profiler_serve;
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Core_getAndEmptyMessageLog___redArg(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_init_search_path();
lean_object* l_Lean_EnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_EnvironmentHeader_moduleData(lean_object*);
extern lean_object* l_Lean_Compiler_LCNF_postponedCompileDeclsExt;
lean_object* l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedFileMap_default;
extern lean_object* l_Lean_firstFrontendMacroScope;
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_NameSet_empty;
extern lean_object* l_Lean_IR_declMapExt;
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateRawUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_Decl_name(lean_object*);
uint8_t l_Lean_isExtern(lean_object*, lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_2717989910____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_setDeclPublic(lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_LCNF_impureSigExt;
lean_object* l_Lean_PersistentEnvExtension_addEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedImportState_default;
lean_object* l_Lean_withImporting___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_CSimp_ext;
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
extern lean_object* l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
lean_object* l_Lean_PersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_importCallbackInput___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_instanceExtension;
extern lean_object* l_Lean_classExtension;
extern lean_object* l_Lean_Meta_Match_Extension_extension;
lean_object* l_Lean_Environment_getModuleHandle_x3f(lean_object*, lean_object*);
uint8_t l_Lean_ModuleSetup_toolchainByName(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_LeanIR_0__mkIRData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_LeanIR_0__mkIRData___closed__0 = (const lean_object*)&l___private_LeanIR_0__mkIRData___closed__0_value;
static const lean_array_object l___private_LeanIR_0__mkIRData___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_LeanIR_0__mkIRData___closed__1 = (const lean_object*)&l___private_LeanIR_0__mkIRData___closed__1_value;
static lean_once_cell_t l___private_LeanIR_0__mkIRData___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanIR_0__mkIRData___closed__2;
static const lean_array_object l___private_LeanIR_0__mkIRData___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_LeanIR_0__mkIRData___closed__3 = (const lean_object*)&l___private_LeanIR_0__mkIRData___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unknown option '"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__0 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__0_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__1 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__1_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid -D parameter, argument must contain '='"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__2 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__2_value;
static const lean_ctor_object l___private_LeanIR_0__setConfigOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanIR_0__setConfigOption___closed__2_value)}};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__3 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__3_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid trailing argument `"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__4 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__4_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "`, expected argument of the form `-Dopt=val`"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__5 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00main_spec__6___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00main_spec__6___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00main_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00main_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_main___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_main___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l_main___lam__1___closed__0 = (const lean_object*)&l_main___lam__1___closed__0_value;
static const lean_string_object l_main___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l_main___lam__1___closed__1 = (const lean_object*)&l_main___lam__1___closed__1_value;
static const lean_string_object l_main___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l_main___lam__1___closed__2 = (const lean_object*)&l_main___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l_main___lam__1(lean_object*, lean_object*, uint16_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_main___lam__1___boxed(lean_object**);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00main_spec__4(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--stat"};
static const lean_object* l_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_boxed"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__7_spec__9(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__7_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__7___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__13(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__38(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__38___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__12(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__23(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__23___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__24(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__15(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__15___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36_spec__45___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__40(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__40___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__6_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__0;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTraceAsMessages___at___00main_spec__10___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___at___00main_spec__10___closed__0;
static lean_once_cell_t l_Lean_addTraceAsMessages___at___00main_spec__10___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___at___00main_spec__10___closed__1;
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__10(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__11(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__13(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__19(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 74, .m_capacity = 74, .m_length = 73, .m_data = "usage: leanir <setup.json> <output.ir> <output.c> [--stat] <-Dopt=val>..."};
static const lean_object* l_main___closed__0 = (const lean_object*)&l_main___closed__0_value;
static lean_once_cell_t l_main___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__1;
static lean_once_cell_t l_main___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__2;
static lean_once_cell_t l_main___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__3;
static lean_once_cell_t l_main___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__4;
static lean_once_cell_t l_main___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__5;
static lean_once_cell_t l_main___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__6;
static lean_once_cell_t l_main___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__7;
static lean_once_cell_t l_main___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__8;
static lean_once_cell_t l_main___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__9;
static lean_once_cell_t l_main___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__10;
static lean_once_cell_t l_main___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__11;
static lean_once_cell_t l_main___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__12;
static const lean_string_object l_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sig"};
static const lean_object* l_main___closed__13 = (const lean_object*)&l_main___closed__13_value;
static const lean_string_object l_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_main___closed__14 = (const lean_object*)&l_main___closed__14_value;
static const lean_ctor_object l_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_main___closed__14_value),LEAN_SCALAR_PTR_LITERAL(157, 0, 67, 166, 172, 92, 38, 85)}};
static const lean_object* l_main___closed__15 = (const lean_object*)&l_main___closed__15_value;
static const lean_string_object l_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "C code generation"};
static const lean_object* l_main___closed__16 = (const lean_object*)&l_main___closed__16_value;
static const lean_string_object l_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "failed to create '"};
static const lean_object* l_main___closed__17 = (const lean_object*)&l_main___closed__17_value;
static const lean_string_object l_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "LeanIR"};
static const lean_object* l_main___closed__18 = (const lean_object*)&l_main___closed__18_value;
static const lean_string_object l_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "main"};
static const lean_object* l_main___closed__19 = (const lean_object*)&l_main___closed__19_value;
static const lean_string_object l_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_main___closed__20 = (const lean_object*)&l_main___closed__20_value;
static lean_once_cell_t l_main___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__21;
static const lean_string_object l_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l_main___closed__22 = (const lean_object*)&l_main___closed__22_value;
static lean_once_cell_t l_main___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__23;
static lean_once_cell_t l_main___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__24;
static const lean_string_object l_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l_main___closed__25 = (const lean_object*)&l_main___closed__25_value;
static const lean_ctor_object l_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_main___closed__25_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l_main___closed__26 = (const lean_object*)&l_main___closed__26_value;
static const lean_ctor_object l_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_main___closed__26_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_main___closed__27 = (const lean_object*)&l_main___closed__27_value;
static lean_once_cell_t l_main___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__28;
static lean_once_cell_t l_main___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__29;
static lean_once_cell_t l_main___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__30;
static lean_once_cell_t l_main___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__31;
static const lean_array_object l_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_main___closed__32 = (const lean_object*)&l_main___closed__32_value;
static lean_once_cell_t l_main___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__33;
static lean_once_cell_t l_main___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__34;
static lean_once_cell_t l_main___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__35;
static const lean_array_object l_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_main___closed__36 = (const lean_object*)&l_main___closed__36_value;
static const lean_string_object l_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "module '"};
static const lean_object* l_main___closed__37 = (const lean_object*)&l_main___closed__37_value;
static const lean_string_object l_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "' not found"};
static const lean_object* l_main___closed__38 = (const lean_object*)&l_main___closed__38_value;
static lean_once_cell_t l_main___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_main___closed__39;
LEAN_EXPORT lean_object* l_main___boxed__const__1;
LEAN_EXPORT lean_object* l_main___boxed__const__2;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* l_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36_spec__45(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData(lean_object* v_env_1_){
_start:
{
uint8_t v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = 0;
v___x_4_ = lean_box(0);
lean_inc_ref(v_env_1_);
v___x_5_ = l_Lean_mkModuleData(v_env_1_, v___x_3_, v___x_4_);
if (lean_obj_tag(v___x_5_) == 0)
{
lean_object* v_a_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_30_; 
v_a_6_ = lean_ctor_get(v___x_5_, 0);
v_isSharedCheck_30_ = !lean_is_exclusive(v___x_5_);
if (v_isSharedCheck_30_ == 0)
{
v___x_8_ = v___x_5_;
v_isShared_9_ = v_isSharedCheck_30_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_a_6_);
lean_dec(v___x_5_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_30_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
uint8_t v_isModule_10_; lean_object* v_imports_11_; lean_object* v_constNames_12_; lean_object* v_constants_13_; lean_object* v_entriesSealed_14_; lean_object* v_constTrie_15_; lean_object* v_extraConstTrie_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_28_; 
v_isModule_10_ = lean_ctor_get_uint8(v_a_6_, sizeof(void*)*7);
v_imports_11_ = lean_ctor_get(v_a_6_, 0);
v_constNames_12_ = lean_ctor_get(v_a_6_, 1);
v_constants_13_ = lean_ctor_get(v_a_6_, 2);
v_entriesSealed_14_ = lean_ctor_get(v_a_6_, 4);
v_constTrie_15_ = lean_ctor_get(v_a_6_, 5);
v_extraConstTrie_16_ = lean_ctor_get(v_a_6_, 6);
v_isSharedCheck_28_ = !lean_is_exclusive(v_a_6_);
if (v_isSharedCheck_28_ == 0)
{
lean_object* v_unused_29_; 
v_unused_29_ = lean_ctor_get(v_a_6_, 3);
lean_dec(v_unused_29_);
v___x_18_ = v_a_6_;
v_isShared_19_ = v_isSharedCheck_28_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_extraConstTrie_16_);
lean_inc(v_constTrie_15_);
lean_inc(v_entriesSealed_14_);
lean_inc(v_constants_13_);
lean_inc(v_constNames_12_);
lean_inc(v_imports_11_);
lean_dec(v_a_6_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_28_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
uint8_t v___x_20_; lean_object* v___x_21_; lean_object* v___x_23_; 
v___x_20_ = 0;
v___x_21_ = lean_get_ir_extra_const_names(v_env_1_, v___x_3_, v___x_20_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 3, v___x_21_);
v___x_23_ = v___x_18_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_imports_11_);
lean_ctor_set(v_reuseFailAlloc_27_, 1, v_constNames_12_);
lean_ctor_set(v_reuseFailAlloc_27_, 2, v_constants_13_);
lean_ctor_set(v_reuseFailAlloc_27_, 3, v___x_21_);
lean_ctor_set(v_reuseFailAlloc_27_, 4, v_entriesSealed_14_);
lean_ctor_set(v_reuseFailAlloc_27_, 5, v_constTrie_15_);
lean_ctor_set(v_reuseFailAlloc_27_, 6, v_extraConstTrie_16_);
lean_ctor_set_uint8(v_reuseFailAlloc_27_, sizeof(void*)*7, v_isModule_10_);
v___x_23_ = v_reuseFailAlloc_27_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
lean_object* v___x_25_; 
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 0, v___x_23_);
v___x_25_ = v___x_8_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v___x_23_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
}
else
{
lean_dec_ref(v_env_1_);
return v___x_5_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData___boxed(lean_object* v_env_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l___private_LeanIR_0__mkIRSigData(v_env_31_);
return v_res_33_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(lean_object* v_a_34_, lean_object* v_as_35_, size_t v_i_36_, size_t v_stop_37_){
_start:
{
uint8_t v___x_38_; 
v___x_38_ = lean_usize_dec_eq(v_i_36_, v_stop_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_39_ = lean_array_uget_borrowed(v_as_35_, v_i_36_);
v___x_40_ = lean_name_eq(v_a_34_, v___x_39_);
if (v___x_40_ == 0)
{
size_t v___x_41_; size_t v___x_42_; 
v___x_41_ = ((size_t)1ULL);
v___x_42_ = lean_usize_add(v_i_36_, v___x_41_);
v_i_36_ = v___x_42_;
goto _start;
}
else
{
return v___x_40_;
}
}
else
{
uint8_t v___x_44_; 
v___x_44_ = 0;
return v___x_44_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1___boxed(lean_object* v_a_45_, lean_object* v_as_46_, lean_object* v_i_47_, lean_object* v_stop_48_){
_start:
{
size_t v_i_boxed_49_; size_t v_stop_boxed_50_; uint8_t v_res_51_; lean_object* v_r_52_; 
v_i_boxed_49_ = lean_unbox_usize(v_i_47_);
lean_dec(v_i_47_);
v_stop_boxed_50_ = lean_unbox_usize(v_stop_48_);
lean_dec(v_stop_48_);
v_res_51_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(v_a_45_, v_as_46_, v_i_boxed_49_, v_stop_boxed_50_);
lean_dec_ref(v_as_46_);
lean_dec(v_a_45_);
v_r_52_ = lean_box(v_res_51_);
return v_r_52_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(lean_object* v_as_53_, lean_object* v_a_54_){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; uint8_t v___x_57_; 
v___x_55_ = lean_unsigned_to_nat(0u);
v___x_56_ = lean_array_get_size(v_as_53_);
v___x_57_ = lean_nat_dec_lt(v___x_55_, v___x_56_);
if (v___x_57_ == 0)
{
return v___x_57_;
}
else
{
size_t v___x_58_; size_t v___x_59_; uint8_t v___x_60_; 
v___x_58_ = ((size_t)0ULL);
v___x_59_ = lean_usize_of_nat(v___x_56_);
v___x_60_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(v_a_54_, v_as_53_, v___x_58_, v___x_59_);
return v___x_60_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1___boxed(lean_object* v_as_61_, lean_object* v_a_62_){
_start:
{
uint8_t v_res_63_; lean_object* v_r_64_; 
v_res_63_ = l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(v_as_61_, v_a_62_);
lean_dec(v_a_62_);
lean_dec_ref(v_as_61_);
v_r_64_ = lean_box(v_res_63_);
return v_r_64_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(lean_object* v_irExtNames_65_, lean_object* v_as_66_, size_t v_i_67_, size_t v_stop_68_, lean_object* v_b_69_){
_start:
{
lean_object* v___y_71_; uint8_t v___x_75_; 
v___x_75_ = lean_usize_dec_eq(v_i_67_, v_stop_68_);
if (v___x_75_ == 0)
{
lean_object* v___x_76_; lean_object* v_fst_77_; uint8_t v___x_78_; 
v___x_76_ = lean_array_uget_borrowed(v_as_66_, v_i_67_);
v_fst_77_ = lean_ctor_get(v___x_76_, 0);
v___x_78_ = l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(v_irExtNames_65_, v_fst_77_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
lean_inc(v___x_76_);
v___x_79_ = lean_array_push(v_b_69_, v___x_76_);
v___y_71_ = v___x_79_;
goto v___jp_70_;
}
else
{
v___y_71_ = v_b_69_;
goto v___jp_70_;
}
}
else
{
return v_b_69_;
}
v___jp_70_:
{
size_t v___x_72_; size_t v___x_73_; 
v___x_72_ = ((size_t)1ULL);
v___x_73_ = lean_usize_add(v_i_67_, v___x_72_);
v_i_67_ = v___x_73_;
v_b_69_ = v___y_71_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2___boxed(lean_object* v_irExtNames_80_, lean_object* v_as_81_, lean_object* v_i_82_, lean_object* v_stop_83_, lean_object* v_b_84_){
_start:
{
size_t v_i_boxed_85_; size_t v_stop_boxed_86_; lean_object* v_res_87_; 
v_i_boxed_85_ = lean_unbox_usize(v_i_82_);
lean_dec(v_i_82_);
v_stop_boxed_86_ = lean_unbox_usize(v_stop_83_);
lean_dec(v_stop_83_);
v_res_87_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(v_irExtNames_80_, v_as_81_, v_i_boxed_85_, v_stop_boxed_86_, v_b_84_);
lean_dec_ref(v_as_81_);
lean_dec_ref(v_irExtNames_80_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(size_t v_sz_88_, size_t v_i_89_, lean_object* v_bs_90_){
_start:
{
uint8_t v___x_91_; 
v___x_91_ = lean_usize_dec_lt(v_i_89_, v_sz_88_);
if (v___x_91_ == 0)
{
return v_bs_90_;
}
else
{
lean_object* v_v_92_; lean_object* v_fst_93_; lean_object* v___x_94_; lean_object* v_bs_x27_95_; size_t v___x_96_; size_t v___x_97_; lean_object* v___x_98_; 
v_v_92_ = lean_array_uget_borrowed(v_bs_90_, v_i_89_);
v_fst_93_ = lean_ctor_get(v_v_92_, 0);
lean_inc(v_fst_93_);
v___x_94_ = lean_unsigned_to_nat(0u);
v_bs_x27_95_ = lean_array_uset(v_bs_90_, v_i_89_, v___x_94_);
v___x_96_ = ((size_t)1ULL);
v___x_97_ = lean_usize_add(v_i_89_, v___x_96_);
v___x_98_ = lean_array_uset(v_bs_x27_95_, v_i_89_, v_fst_93_);
v_i_89_ = v___x_97_;
v_bs_90_ = v___x_98_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0___boxed(lean_object* v_sz_100_, lean_object* v_i_101_, lean_object* v_bs_102_){
_start:
{
size_t v_sz_boxed_103_; size_t v_i_boxed_104_; lean_object* v_res_105_; 
v_sz_boxed_103_ = lean_unbox_usize(v_sz_100_);
lean_dec(v_sz_100_);
v_i_boxed_104_ = lean_unbox_usize(v_i_101_);
lean_dec(v_i_101_);
v_res_105_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(v_sz_boxed_103_, v_i_boxed_104_, v_bs_102_);
return v_res_105_;
}
}
static lean_object* _init_l___private_LeanIR_0__mkIRData___closed__2(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_110_ = l_ByteArray_empty;
v___x_111_ = ((lean_object*)(l___private_LeanIR_0__mkIRData___closed__1));
v___x_112_ = lean_box(0);
v___x_113_ = lean_box(0);
v___x_114_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_114_, 0, v___x_113_);
lean_ctor_set(v___x_114_, 1, v___x_112_);
lean_ctor_set(v___x_114_, 2, v___x_111_);
lean_ctor_set(v___x_114_, 3, v___x_110_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData(lean_object* v_env_117_){
_start:
{
lean_object* v_irEntries_119_; size_t v_sz_120_; size_t v___x_121_; lean_object* v_irExtNames_122_; uint8_t v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
lean_inc_ref_n(v_env_117_, 2);
v_irEntries_119_ = lean_ir_export_entries(v_env_117_);
v_sz_120_ = lean_array_size(v_irEntries_119_);
v___x_121_ = ((size_t)0ULL);
lean_inc_ref(v_irEntries_119_);
v_irExtNames_122_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(v_sz_120_, v___x_121_, v_irEntries_119_);
v___x_123_ = 2;
v___x_124_ = lean_box(0);
v___x_125_ = l_Lean_mkModuleData(v_env_117_, v___x_123_, v___x_124_);
if (lean_obj_tag(v___x_125_) == 0)
{
lean_object* v_a_126_; lean_object* v___x_128_; uint8_t v_isShared_129_; uint8_t v_isSharedCheck_151_; 
v_a_126_ = lean_ctor_get(v___x_125_, 0);
v_isSharedCheck_151_ = !lean_is_exclusive(v___x_125_);
if (v_isSharedCheck_151_ == 0)
{
v___x_128_ = v___x_125_;
v_isShared_129_ = v_isSharedCheck_151_;
goto v_resetjp_127_;
}
else
{
lean_inc(v_a_126_);
lean_dec(v___x_125_);
v___x_128_ = lean_box(0);
v_isShared_129_ = v_isSharedCheck_151_;
goto v_resetjp_127_;
}
v_resetjp_127_:
{
lean_object* v___y_131_; lean_object* v_entriesSealed_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v_entriesSealed_144_ = lean_ctor_get(v_a_126_, 4);
lean_inc(v_entriesSealed_144_);
lean_dec(v_a_126_);
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = lean_array_get_size(v_entriesSealed_144_);
v___x_147_ = ((lean_object*)(l___private_LeanIR_0__mkIRData___closed__3));
v___x_148_ = lean_nat_dec_lt(v___x_145_, v___x_146_);
if (v___x_148_ == 0)
{
lean_dec(v_entriesSealed_144_);
lean_dec_ref(v_irExtNames_122_);
v___y_131_ = v___x_147_;
goto v___jp_130_;
}
else
{
size_t v___x_149_; lean_object* v___x_150_; 
v___x_149_ = lean_usize_of_nat(v___x_146_);
v___x_150_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(v_irExtNames_122_, v_entriesSealed_144_, v___x_121_, v___x_149_, v___x_147_);
lean_dec(v_entriesSealed_144_);
lean_dec_ref(v_irExtNames_122_);
v___y_131_ = v___x_150_;
goto v___jp_130_;
}
v___jp_130_:
{
lean_object* v___x_132_; uint8_t v_isModule_133_; lean_object* v_imports_134_; lean_object* v___x_135_; uint8_t v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_142_; 
v___x_132_ = l_Lean_Environment_header(v_env_117_);
v_isModule_133_ = lean_ctor_get_uint8(v___x_132_, sizeof(void*)*8 + 4);
v_imports_134_ = lean_ctor_get(v___x_132_, 1);
lean_inc_ref(v_imports_134_);
lean_dec_ref(v___x_132_);
v___x_135_ = ((lean_object*)(l___private_LeanIR_0__mkIRData___closed__0));
v___x_136_ = 1;
v___x_137_ = lean_get_ir_extra_const_names(v_env_117_, v___x_123_, v___x_136_);
v___x_138_ = l_Array_append___redArg(v_irEntries_119_, v___y_131_);
lean_dec_ref(v___y_131_);
v___x_139_ = lean_obj_once(&l___private_LeanIR_0__mkIRData___closed__2, &l___private_LeanIR_0__mkIRData___closed__2_once, _init_l___private_LeanIR_0__mkIRData___closed__2);
v___x_140_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_140_, 0, v_imports_134_);
lean_ctor_set(v___x_140_, 1, v___x_135_);
lean_ctor_set(v___x_140_, 2, v___x_135_);
lean_ctor_set(v___x_140_, 3, v___x_137_);
lean_ctor_set(v___x_140_, 4, v___x_138_);
lean_ctor_set(v___x_140_, 5, v___x_139_);
lean_ctor_set(v___x_140_, 6, v___x_139_);
lean_ctor_set_uint8(v___x_140_, sizeof(void*)*7, v_isModule_133_);
if (v_isShared_129_ == 0)
{
lean_ctor_set(v___x_128_, 0, v___x_140_);
v___x_142_ = v___x_128_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v___x_140_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
}
}
else
{
lean_dec_ref(v_irExtNames_122_);
lean_dec_ref(v_irEntries_119_);
lean_dec_ref(v_env_117_);
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData___boxed(lean_object* v_env_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l___private_LeanIR_0__mkIRData(v_env_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(lean_object* v_s_156_){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_157_ = lean_string_utf8_byte_size(v_s_156_);
v___x_158_ = lean_unsigned_to_nat(2u);
v___x_159_ = lean_nat_dec_le(v___x_158_, v___x_157_);
if (v___x_159_ == 0)
{
lean_object* v___x_160_; 
lean_dec_ref(v_s_156_);
v___x_160_ = lean_box(0);
return v___x_160_;
}
else
{
lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_161_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0));
v___x_162_ = lean_unsigned_to_nat(0u);
v___x_163_ = lean_string_memcmp(v_s_156_, v___x_161_, v___x_162_, v___x_162_, v___x_158_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; 
lean_dec_ref(v_s_156_);
v___x_164_ = lean_box(0);
return v___x_164_;
}
else
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
lean_inc_ref(v_s_156_);
v___x_165_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_165_, 0, v_s_156_);
lean_ctor_set(v___x_165_, 1, v___x_162_);
lean_ctor_set(v___x_165_, 2, v___x_157_);
v___x_166_ = l_String_Slice_pos_x21(v___x_165_, v___x_158_);
lean_dec_ref_known(v___x_165_, 3);
v___x_167_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_167_, 0, v_s_156_);
lean_ctor_set(v___x_167_, 1, v___x_166_);
lean_ctor_set(v___x_167_, 2, v___x_157_);
v___x_168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_168_, 0, v___x_167_);
return v___x_168_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0(lean_object* v_s_169_, lean_object* v_pat_170_){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(v_s_169_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___boxed(lean_object* v_s_172_, lean_object* v_pat_173_){
_start:
{
lean_object* v_res_174_; 
v_res_174_ = l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0(v_s_172_, v_pat_173_);
lean_dec_ref(v_pat_173_);
return v_res_174_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg(lean_object* v_val_175_, lean_object* v_a_176_, lean_object* v_b_177_){
_start:
{
lean_object* v_str_178_; lean_object* v_startInclusive_179_; lean_object* v_endExclusive_180_; lean_object* v___x_181_; uint8_t v_decide_182_; 
v_str_178_ = lean_ctor_get(v_val_175_, 0);
v_startInclusive_179_ = lean_ctor_get(v_val_175_, 1);
v_endExclusive_180_ = lean_ctor_get(v_val_175_, 2);
v___x_181_ = lean_nat_sub(v_endExclusive_180_, v_startInclusive_179_);
v_decide_182_ = lean_nat_dec_eq(v_a_176_, v___x_181_);
lean_dec(v___x_181_);
if (v_decide_182_ == 0)
{
lean_object* v___x_183_; uint32_t v___x_184_; uint32_t v___x_185_; uint8_t v___x_186_; 
v___x_183_ = lean_nat_add(v_startInclusive_179_, v_a_176_);
v___x_184_ = lean_string_utf8_get_fast(v_str_178_, v___x_183_);
v___x_185_ = 61;
v___x_186_ = lean_uint32_dec_eq(v___x_184_, v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
lean_dec(v_a_176_);
v___x_187_ = lean_box(0);
v___x_188_ = lean_string_utf8_next_fast(v_str_178_, v___x_183_);
lean_dec(v___x_183_);
v___x_189_ = lean_nat_sub(v___x_188_, v_startInclusive_179_);
v_a_176_ = v___x_189_;
v_b_177_ = v___x_187_;
goto _start;
}
else
{
lean_object* v___x_191_; 
lean_dec(v___x_183_);
v___x_191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_191_, 0, v_a_176_);
return v___x_191_;
}
}
else
{
lean_dec(v_a_176_);
lean_inc(v_b_177_);
return v_b_177_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg___boxed(lean_object* v_val_192_, lean_object* v_a_193_, lean_object* v_b_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg(v_val_192_, v_a_193_, v_b_194_);
lean_dec(v_b_194_);
lean_dec_ref(v_val_192_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption(lean_object* v_opts_203_, lean_object* v_arg_204_){
_start:
{
lean_object* v___x_206_; 
lean_inc_ref(v_arg_204_);
v___x_206_ = l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(v_arg_204_);
if (lean_obj_tag(v___x_206_) == 1)
{
lean_object* v_val_207_; lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_271_; 
lean_dec_ref(v_arg_204_);
v_val_207_ = lean_ctor_get(v___x_206_, 0);
v_isSharedCheck_271_ = !lean_is_exclusive(v___x_206_);
if (v_isSharedCheck_271_ == 0)
{
v___x_209_ = v___x_206_;
v_isShared_210_ = v_isSharedCheck_271_;
goto v_resetjp_208_;
}
else
{
lean_inc(v_val_207_);
lean_dec(v___x_206_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_271_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
lean_object* v___y_212_; lean_object* v_searcher_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v_searcher_264_ = lean_unsigned_to_nat(0u);
v___x_265_ = lean_box(0);
v___x_266_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg(v_val_207_, v_searcher_264_, v___x_265_);
if (lean_obj_tag(v___x_266_) == 0)
{
lean_object* v_startInclusive_267_; lean_object* v_endExclusive_268_; lean_object* v___x_269_; 
v_startInclusive_267_ = lean_ctor_get(v_val_207_, 1);
v_endExclusive_268_ = lean_ctor_get(v_val_207_, 2);
v___x_269_ = lean_nat_sub(v_endExclusive_268_, v_startInclusive_267_);
v___y_212_ = v___x_269_;
goto v___jp_211_;
}
else
{
lean_object* v_val_270_; 
v_val_270_ = lean_ctor_get(v___x_266_, 0);
lean_inc(v_val_270_);
lean_dec_ref_known(v___x_266_, 1);
v___y_212_ = v_val_270_;
goto v___jp_211_;
}
v___jp_211_:
{
lean_object* v_str_213_; lean_object* v_startInclusive_214_; lean_object* v_endExclusive_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_263_; 
v_str_213_ = lean_ctor_get(v_val_207_, 0);
v_startInclusive_214_ = lean_ctor_get(v_val_207_, 1);
v_endExclusive_215_ = lean_ctor_get(v_val_207_, 2);
v_isSharedCheck_263_ = !lean_is_exclusive(v_val_207_);
if (v_isSharedCheck_263_ == 0)
{
v___x_217_ = v_val_207_;
v_isShared_218_ = v_isSharedCheck_263_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_endExclusive_215_);
lean_inc(v_startInclusive_214_);
lean_inc(v_str_213_);
lean_dec(v_val_207_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_263_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___x_219_; uint8_t v_decide_220_; 
v___x_219_ = lean_nat_sub(v_endExclusive_215_, v_startInclusive_214_);
v_decide_220_ = lean_nat_dec_eq(v___y_212_, v___x_219_);
lean_dec(v___x_219_);
if (v_decide_220_ == 0)
{
lean_object* v___x_221_; lean_object* v___x_223_; 
v___x_221_ = lean_nat_add(v_startInclusive_214_, v___y_212_);
lean_dec(v___y_212_);
lean_inc(v___x_221_);
lean_inc(v_startInclusive_214_);
lean_inc_ref(v_str_213_);
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 2, v___x_221_);
v___x_223_ = v___x_217_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_258_; 
v_reuseFailAlloc_258_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_258_, 0, v_str_213_);
lean_ctor_set(v_reuseFailAlloc_258_, 1, v_startInclusive_214_);
lean_ctor_set(v_reuseFailAlloc_258_, 2, v___x_221_);
v___x_223_ = v_reuseFailAlloc_258_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
lean_object* v_name_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v_val_228_; lean_object* v___x_229_; 
v_name_224_ = l_String_Slice_toName(v___x_223_);
lean_dec_ref(v___x_223_);
v___x_225_ = lean_string_utf8_next_fast(v_str_213_, v___x_221_);
lean_dec(v___x_221_);
v___x_226_ = lean_nat_sub(v___x_225_, v_startInclusive_214_);
v___x_227_ = lean_nat_add(v_startInclusive_214_, v___x_226_);
lean_dec(v___x_226_);
lean_dec(v_startInclusive_214_);
v_val_228_ = lean_string_utf8_extract_fast(v_str_213_, v___x_227_, v_endExclusive_215_);
lean_dec(v_endExclusive_215_);
lean_dec(v___x_227_);
lean_dec_ref(v_str_213_);
v___x_229_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_229_) == 0)
{
lean_object* v_a_230_; lean_object* v___x_232_; uint8_t v_isShared_233_; uint8_t v_isSharedCheck_249_; 
v_a_230_ = lean_ctor_get(v___x_229_, 0);
v_isSharedCheck_249_ = !lean_is_exclusive(v___x_229_);
if (v_isSharedCheck_249_ == 0)
{
v___x_232_ = v___x_229_;
v_isShared_233_ = v_isSharedCheck_249_;
goto v_resetjp_231_;
}
else
{
lean_inc(v_a_230_);
lean_dec(v___x_229_);
v___x_232_ = lean_box(0);
v_isShared_233_ = v_isSharedCheck_249_;
goto v_resetjp_231_;
}
v_resetjp_231_:
{
lean_object* v___x_234_; 
v___x_234_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_230_, v_name_224_);
lean_dec(v_a_230_);
if (lean_obj_tag(v___x_234_) == 1)
{
lean_object* v_val_235_; lean_object* v___x_236_; 
lean_del_object(v___x_232_);
lean_del_object(v___x_209_);
v_val_235_ = lean_ctor_get(v___x_234_, 0);
lean_inc(v_val_235_);
lean_dec_ref_known(v___x_234_, 1);
v___x_236_ = l_Lean_Language_Lean_setOption(v_opts_203_, v_val_235_, v_name_224_, v_val_228_);
return v___x_236_;
}
else
{
lean_object* v___x_237_; uint8_t v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_244_; 
lean_dec(v___x_234_);
lean_dec_ref(v_val_228_);
lean_dec_ref(v_opts_203_);
v___x_237_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__0));
v___x_238_ = 1;
v___x_239_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_224_, v___x_238_);
v___x_240_ = lean_string_append(v___x_237_, v___x_239_);
lean_dec_ref(v___x_239_);
v___x_241_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__1));
v___x_242_ = lean_string_append(v___x_240_, v___x_241_);
if (v_isShared_210_ == 0)
{
lean_ctor_set_tag(v___x_209_, 18);
lean_ctor_set(v___x_209_, 0, v___x_242_);
v___x_244_ = v___x_209_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v___x_242_);
v___x_244_ = v_reuseFailAlloc_248_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
lean_object* v___x_246_; 
if (v_isShared_233_ == 0)
{
lean_ctor_set_tag(v___x_232_, 1);
lean_ctor_set(v___x_232_, 0, v___x_244_);
v___x_246_ = v___x_232_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_247_; 
v_reuseFailAlloc_247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_247_, 0, v___x_244_);
v___x_246_ = v_reuseFailAlloc_247_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
return v___x_246_;
}
}
}
}
}
else
{
lean_object* v_a_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_257_; 
lean_dec_ref(v_val_228_);
lean_dec(v_name_224_);
lean_del_object(v___x_209_);
lean_dec_ref(v_opts_203_);
v_a_250_ = lean_ctor_get(v___x_229_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_229_);
if (v_isSharedCheck_257_ == 0)
{
v___x_252_ = v___x_229_;
v_isShared_253_ = v_isSharedCheck_257_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_a_250_);
lean_dec(v___x_229_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_257_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_255_; 
if (v_isShared_253_ == 0)
{
v___x_255_ = v___x_252_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_a_250_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
}
}
}
else
{
lean_object* v___x_259_; lean_object* v___x_261_; 
lean_del_object(v___x_217_);
lean_dec(v_endExclusive_215_);
lean_dec(v_startInclusive_214_);
lean_dec_ref(v_str_213_);
lean_dec(v___y_212_);
lean_dec_ref(v_opts_203_);
v___x_259_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__3));
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 0, v___x_259_);
v___x_261_ = v___x_209_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v___x_259_);
v___x_261_ = v_reuseFailAlloc_262_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
return v___x_261_;
}
}
}
}
}
}
else
{
lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
lean_dec(v___x_206_);
lean_dec_ref(v_opts_203_);
v___x_272_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__4));
v___x_273_ = lean_string_append(v___x_272_, v_arg_204_);
lean_dec_ref(v_arg_204_);
v___x_274_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__5));
v___x_275_ = lean_string_append(v___x_273_, v___x_274_);
v___x_276_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_276_, 0, v___x_275_);
v___x_277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_277_, 0, v___x_276_);
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption___boxed(lean_object* v_opts_278_, lean_object* v_arg_279_, lean_object* v_a_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_LeanIR_0__setConfigOption(v_opts_278_, v_arg_279_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1(lean_object* v_val_282_, lean_object* v_inst_283_, lean_object* v_R_284_, lean_object* v_a_285_, lean_object* v_b_286_, lean_object* v_c_287_){
_start:
{
lean_object* v___x_288_; 
v___x_288_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___redArg(v_val_282_, v_a_285_, v_b_286_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___boxed(lean_object* v_val_289_, lean_object* v_inst_290_, lean_object* v_R_291_, lean_object* v_a_292_, lean_object* v_b_293_, lean_object* v_c_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1(v_val_289_, v_inst_290_, v_R_291_, v_a_292_, v_b_293_, v_c_294_);
lean_dec(v_b_293_);
lean_dec_ref(v_val_289_);
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0___redArg(lean_object* v___x_296_, uint8_t v___x_297_, lean_object* v_inst_298_, lean_object* v_ext_299_, lean_object* v_env_300_){
_start:
{
lean_object* v_toEnvExtension_302_; lean_object* v_addImportedFn_303_; lean_object* v_asyncMode_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v_importedEntriesRaw_307_; lean_object* v___x_309_; uint8_t v_isShared_310_; uint8_t v_isSharedCheck_337_; 
v_toEnvExtension_302_ = lean_ctor_get(v_ext_299_, 0);
lean_inc_ref(v_toEnvExtension_302_);
v_addImportedFn_303_ = lean_ctor_get(v_ext_299_, 2);
lean_inc_ref(v_addImportedFn_303_);
v_asyncMode_304_ = lean_ctor_get(v_toEnvExtension_302_, 2);
v___x_305_ = l_Lean_instInhabitedPersistentEnvExtensionState___redArg(v_inst_298_);
lean_inc_ref(v_env_300_);
v___x_306_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateRawUnsafe___redArg(v___x_305_, v_toEnvExtension_302_, v_env_300_, v_asyncMode_304_, v___x_296_, v___x_297_);
lean_dec_ref(v___x_305_);
v_importedEntriesRaw_307_ = lean_ctor_get(v___x_306_, 0);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_306_);
if (v_isSharedCheck_337_ == 0)
{
lean_object* v_unused_338_; 
v_unused_338_ = lean_ctor_get(v___x_306_, 1);
lean_dec(v_unused_338_);
v___x_309_ = v___x_306_;
v_isShared_310_ = v_isSharedCheck_337_;
goto v_resetjp_308_;
}
else
{
lean_inc(v_importedEntriesRaw_307_);
lean_dec(v___x_306_);
v___x_309_ = lean_box(0);
v_isShared_310_ = v_isSharedCheck_337_;
goto v_resetjp_308_;
}
v_resetjp_308_:
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_311_ = l_Lean_PersistentEnvExtension_importCallbackInput___redArg(v_ext_299_, v_importedEntriesRaw_307_);
v___x_312_ = l_Lean_Options_empty;
lean_inc_ref(v_env_300_);
v___x_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_313_, 0, v_env_300_);
lean_ctor_set(v___x_313_, 1, v___x_312_);
v___x_314_ = lean_apply_3(v_addImportedFn_303_, v___x_311_, v___x_313_, lean_box(0));
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v_a_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_328_; 
v_a_315_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_328_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_328_ == 0)
{
v___x_317_ = v___x_314_;
v_isShared_318_ = v_isSharedCheck_328_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_a_315_);
lean_dec(v___x_314_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_328_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
lean_object* v___x_320_; 
if (v_isShared_310_ == 0)
{
lean_ctor_set(v___x_309_, 1, v_a_315_);
v___x_320_ = v___x_309_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v_importedEntriesRaw_307_);
lean_ctor_set(v_reuseFailAlloc_327_, 1, v_a_315_);
v___x_320_ = v_reuseFailAlloc_327_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_325_; 
v___x_321_ = lean_box(0);
v___x_322_ = lean_box(2);
v___x_323_ = l_Lean_EnvExtension_setState___redArg(v_toEnvExtension_302_, v_env_300_, v___x_320_, v___x_321_, v___x_322_);
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 0, v___x_323_);
v___x_325_ = v___x_317_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_326_; 
v_reuseFailAlloc_326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_326_, 0, v___x_323_);
v___x_325_ = v_reuseFailAlloc_326_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
return v___x_325_;
}
}
}
}
else
{
lean_object* v_a_329_; lean_object* v___x_331_; uint8_t v_isShared_332_; uint8_t v_isSharedCheck_336_; 
lean_del_object(v___x_309_);
lean_dec_ref(v_importedEntriesRaw_307_);
lean_dec_ref(v_toEnvExtension_302_);
lean_dec_ref(v_env_300_);
v_a_329_ = lean_ctor_get(v___x_314_, 0);
v_isSharedCheck_336_ = !lean_is_exclusive(v___x_314_);
if (v_isSharedCheck_336_ == 0)
{
v___x_331_ = v___x_314_;
v_isShared_332_ = v_isSharedCheck_336_;
goto v_resetjp_330_;
}
else
{
lean_inc(v_a_329_);
lean_dec(v___x_314_);
v___x_331_ = lean_box(0);
v_isShared_332_ = v_isSharedCheck_336_;
goto v_resetjp_330_;
}
v_resetjp_330_:
{
lean_object* v___x_334_; 
if (v_isShared_332_ == 0)
{
v___x_334_ = v___x_331_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_a_329_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___elam__0___redArg___boxed(lean_object* v___x_339_, lean_object* v___x_340_, lean_object* v_inst_341_, lean_object* v_ext_342_, lean_object* v_env_343_, lean_object* v___y_344_){
_start:
{
uint8_t v___x_39458__boxed_345_; lean_object* v_res_346_; 
v___x_39458__boxed_345_ = lean_unbox(v___x_340_);
v_res_346_ = l_main___elam__0___redArg(v___x_339_, v___x_39458__boxed_345_, v_inst_341_, v_ext_342_, v_env_343_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0(lean_object* v___x_347_, uint8_t v___x_348_, lean_object* v_00_u03b1_349_, lean_object* v_00_u03b2_350_, lean_object* v_00_u03c3_351_, lean_object* v_inst_352_, lean_object* v_ext_353_, lean_object* v_env_354_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_main___elam__0___redArg(v___x_347_, v___x_348_, v_inst_352_, v_ext_353_, v_env_354_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0___boxed(lean_object* v___x_357_, lean_object* v___x_358_, lean_object* v_00_u03b1_359_, lean_object* v_00_u03b2_360_, lean_object* v_00_u03c3_361_, lean_object* v_inst_362_, lean_object* v_ext_363_, lean_object* v_env_364_, lean_object* v___y_365_){
_start:
{
uint8_t v___x_39536__boxed_366_; lean_object* v_res_367_; 
v___x_39536__boxed_366_ = lean_unbox(v___x_358_);
v_res_367_ = l_main___elam__0(v___x_357_, v___x_39536__boxed_366_, v_00_u03b1_359_, v_00_u03b2_360_, v_00_u03c3_361_, v_inst_362_, v_ext_363_, v_env_364_);
return v_res_367_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1___redArg(lean_object* v_e_368_){
_start:
{
if (lean_obj_tag(v_e_368_) == 0)
{
lean_object* v_a_370_; lean_object* v___x_372_; uint8_t v_isShared_373_; uint8_t v_isSharedCheck_378_; 
v_a_370_ = lean_ctor_get(v_e_368_, 0);
v_isSharedCheck_378_ = !lean_is_exclusive(v_e_368_);
if (v_isSharedCheck_378_ == 0)
{
v___x_372_ = v_e_368_;
v_isShared_373_ = v_isSharedCheck_378_;
goto v_resetjp_371_;
}
else
{
lean_inc(v_a_370_);
lean_dec(v_e_368_);
v___x_372_ = lean_box(0);
v_isShared_373_ = v_isSharedCheck_378_;
goto v_resetjp_371_;
}
v_resetjp_371_:
{
lean_object* v___x_374_; lean_object* v___x_376_; 
v___x_374_ = lean_mk_io_user_error(v_a_370_);
if (v_isShared_373_ == 0)
{
lean_ctor_set_tag(v___x_372_, 1);
lean_ctor_set(v___x_372_, 0, v___x_374_);
v___x_376_ = v___x_372_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v___x_374_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
}
else
{
lean_object* v_a_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_386_; 
v_a_379_ = lean_ctor_get(v_e_368_, 0);
v_isSharedCheck_386_ = !lean_is_exclusive(v_e_368_);
if (v_isSharedCheck_386_ == 0)
{
v___x_381_ = v_e_368_;
v_isShared_382_ = v_isSharedCheck_386_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_a_379_);
lean_dec(v_e_368_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_386_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
lean_object* v___x_384_; 
if (v_isShared_382_ == 0)
{
lean_ctor_set_tag(v___x_381_, 0);
v___x_384_ = v___x_381_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v_a_379_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1___redArg___boxed(lean_object* v_e_387_, lean_object* v_a_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_IO_ofExcept___at___00main_spec__1___redArg(v_e_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1(lean_object* v_00_u03b1_390_, lean_object* v_e_391_){
_start:
{
lean_object* v___x_393_; 
v___x_393_ = l_IO_ofExcept___at___00main_spec__1___redArg(v_e_391_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00main_spec__1___boxed(lean_object* v_00_u03b1_394_, lean_object* v_e_395_, lean_object* v_a_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_IO_ofExcept___at___00main_spec__1(v_00_u03b1_394_, v_e_395_);
return v_res_397_;
}
}
static lean_object* _init_l_panic___at___00main_spec__6___closed__0(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_398_ = l_instInhabitedError;
v___x_399_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_399_, 0, lean_box(0));
lean_closure_set(v___x_399_, 1, lean_box(0));
lean_closure_set(v___x_399_, 2, v___x_398_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00main_spec__6(lean_object* v_msg_400_){
_start:
{
lean_object* v___x_402_; lean_object* v___x_22523__overap_403_; lean_object* v___x_404_; 
v___x_402_ = lean_obj_once(&l_panic___at___00main_spec__6___closed__0, &l_panic___at___00main_spec__6___closed__0_once, _init_l_panic___at___00main_spec__6___closed__0);
v___x_22523__overap_403_ = lean_panic_fn_borrowed(v___x_402_, v_msg_400_);
v___x_404_ = lean_apply_1(v___x_22523__overap_403_, lean_box(0));
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00main_spec__6___boxed(lean_object* v_msg_405_, lean_object* v___y_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l_panic___at___00main_spec__6(v_msg_405_);
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__9(lean_object* v_opts_408_, lean_object* v_opt_409_){
_start:
{
lean_object* v_name_410_; lean_object* v_defValue_411_; lean_object* v_map_412_; lean_object* v___x_413_; 
v_name_410_ = lean_ctor_get(v_opt_409_, 0);
v_defValue_411_ = lean_ctor_get(v_opt_409_, 1);
v_map_412_ = lean_ctor_get(v_opts_408_, 0);
v___x_413_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_412_, v_name_410_);
if (lean_obj_tag(v___x_413_) == 0)
{
lean_inc(v_defValue_411_);
return v_defValue_411_;
}
else
{
lean_object* v_val_414_; 
v_val_414_ = lean_ctor_get(v___x_413_, 0);
lean_inc(v_val_414_);
lean_dec_ref_known(v___x_413_, 1);
if (lean_obj_tag(v_val_414_) == 3)
{
lean_object* v_v_415_; 
v_v_415_ = lean_ctor_get(v_val_414_, 0);
lean_inc(v_v_415_);
lean_dec_ref_known(v_val_414_, 1);
return v_v_415_;
}
else
{
lean_dec(v_val_414_);
lean_inc(v_defValue_411_);
return v_defValue_411_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__9___boxed(lean_object* v_opts_416_, lean_object* v_opt_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l_Lean_Option_get___at___00main_spec__9(v_opts_416_, v_opt_417_);
lean_dec_ref(v_opt_417_);
lean_dec_ref(v_opts_416_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5_spec__6(lean_object* v_a_419_, lean_object* v_x_420_){
_start:
{
if (lean_obj_tag(v_x_420_) == 0)
{
lean_dec(v_a_419_);
return v_x_420_;
}
else
{
lean_object* v_key_421_; lean_object* v_value_422_; lean_object* v_tail_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_457_; 
v_key_421_ = lean_ctor_get(v_x_420_, 0);
v_value_422_ = lean_ctor_get(v_x_420_, 1);
v_tail_423_ = lean_ctor_get(v_x_420_, 2);
v_isSharedCheck_457_ = !lean_is_exclusive(v_x_420_);
if (v_isSharedCheck_457_ == 0)
{
v___x_425_ = v_x_420_;
v_isShared_426_ = v_isSharedCheck_457_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_tail_423_);
lean_inc(v_value_422_);
lean_inc(v_key_421_);
lean_dec(v_x_420_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_457_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
uint8_t v___x_427_; 
v___x_427_ = lean_name_eq(v_key_421_, v_a_419_);
if (v___x_427_ == 0)
{
lean_object* v___x_428_; lean_object* v___x_430_; 
v___x_428_ = l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5_spec__6(v_a_419_, v_tail_423_);
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 2, v___x_428_);
v___x_430_ = v___x_425_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_key_421_);
lean_ctor_set(v_reuseFailAlloc_431_, 1, v_value_422_);
lean_ctor_set(v_reuseFailAlloc_431_, 2, v___x_428_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
else
{
lean_object* v_toEffectiveImport_432_; lean_object* v_parts_433_; lean_object* v_irParts_434_; uint8_t v_needsIRTrans_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_456_; 
lean_dec(v_key_421_);
v_toEffectiveImport_432_ = lean_ctor_get(v_value_422_, 0);
v_parts_433_ = lean_ctor_get(v_value_422_, 1);
v_irParts_434_ = lean_ctor_get(v_value_422_, 2);
v_needsIRTrans_435_ = lean_ctor_get_uint8(v_value_422_, sizeof(void*)*3);
v_isSharedCheck_456_ = !lean_is_exclusive(v_value_422_);
if (v_isSharedCheck_456_ == 0)
{
v___x_437_ = v_value_422_;
v_isShared_438_ = v_isSharedCheck_456_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_irParts_434_);
lean_inc(v_parts_433_);
lean_inc(v_toEffectiveImport_432_);
lean_dec(v_value_422_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_456_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v_toImport_439_; uint8_t v_hasData_440_; uint8_t v_hasIR_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_455_; 
v_toImport_439_ = lean_ctor_get(v_toEffectiveImport_432_, 0);
v_hasData_440_ = lean_ctor_get_uint8(v_toEffectiveImport_432_, sizeof(void*)*1 + 1);
v_hasIR_441_ = lean_ctor_get_uint8(v_toEffectiveImport_432_, sizeof(void*)*1 + 2);
v_isSharedCheck_455_ = !lean_is_exclusive(v_toEffectiveImport_432_);
if (v_isSharedCheck_455_ == 0)
{
v___x_443_ = v_toEffectiveImport_432_;
v_isShared_444_ = v_isSharedCheck_455_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_toImport_439_);
lean_dec(v_toEffectiveImport_432_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_455_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
uint8_t v___x_445_; lean_object* v___x_447_; 
v___x_445_ = 0;
if (v_isShared_444_ == 0)
{
v___x_447_ = v___x_443_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_toImport_439_);
lean_ctor_set_uint8(v_reuseFailAlloc_454_, sizeof(void*)*1 + 1, v_hasData_440_);
lean_ctor_set_uint8(v_reuseFailAlloc_454_, sizeof(void*)*1 + 2, v_hasIR_441_);
v___x_447_ = v_reuseFailAlloc_454_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
lean_object* v___x_449_; 
lean_ctor_set_uint8(v___x_447_, sizeof(void*)*1, v___x_445_);
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 0, v___x_447_);
v___x_449_ = v___x_437_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_447_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_parts_433_);
lean_ctor_set(v_reuseFailAlloc_453_, 2, v_irParts_434_);
lean_ctor_set_uint8(v_reuseFailAlloc_453_, sizeof(void*)*3, v_needsIRTrans_435_);
v___x_449_ = v_reuseFailAlloc_453_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_451_; 
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 1, v___x_449_);
lean_ctor_set(v___x_425_, 0, v_a_419_);
v___x_451_ = v___x_425_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v_a_419_);
lean_ctor_set(v_reuseFailAlloc_452_, 1, v___x_449_);
lean_ctor_set(v_reuseFailAlloc_452_, 2, v_tail_423_);
v___x_451_ = v_reuseFailAlloc_452_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
return v___x_451_;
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
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5(lean_object* v_m_458_, lean_object* v_a_459_){
_start:
{
lean_object* v_size_460_; lean_object* v_buckets_461_; lean_object* v___x_462_; uint64_t v___y_464_; 
v_size_460_ = lean_ctor_get(v_m_458_, 0);
v_buckets_461_ = lean_ctor_get(v_m_458_, 1);
v___x_462_ = lean_array_get_size(v_buckets_461_);
if (lean_obj_tag(v_a_459_) == 0)
{
uint64_t v___x_491_; 
v___x_491_ = 1723ULL;
v___y_464_ = v___x_491_;
goto v___jp_463_;
}
else
{
uint64_t v_hash_492_; 
v_hash_492_ = lean_ctor_get_uint64(v_a_459_, sizeof(void*)*2);
v___y_464_ = v_hash_492_;
goto v___jp_463_;
}
v___jp_463_:
{
uint64_t v___x_465_; uint64_t v___x_466_; uint64_t v_fold_467_; uint64_t v___x_468_; uint64_t v___x_469_; uint64_t v___x_470_; size_t v___x_471_; size_t v___x_472_; size_t v___x_473_; size_t v___x_474_; size_t v___x_475_; lean_object* v_bucket_476_; uint8_t v___x_477_; 
v___x_465_ = 32ULL;
v___x_466_ = lean_uint64_shift_right(v___y_464_, v___x_465_);
v_fold_467_ = lean_uint64_xor(v___y_464_, v___x_466_);
v___x_468_ = 16ULL;
v___x_469_ = lean_uint64_shift_right(v_fold_467_, v___x_468_);
v___x_470_ = lean_uint64_xor(v_fold_467_, v___x_469_);
v___x_471_ = lean_uint64_to_usize(v___x_470_);
v___x_472_ = lean_usize_of_nat(v___x_462_);
v___x_473_ = ((size_t)1ULL);
v___x_474_ = lean_usize_sub(v___x_472_, v___x_473_);
v___x_475_ = lean_usize_land(v___x_471_, v___x_474_);
v_bucket_476_ = lean_array_uget_borrowed(v_buckets_461_, v___x_475_);
v___x_477_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_2717989910____hygCtx___hyg_2__spec__0_spec__1_spec__3___redArg(v_a_459_, v_bucket_476_);
if (v___x_477_ == 0)
{
lean_dec(v_a_459_);
return v_m_458_;
}
else
{
lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_488_; 
lean_inc(v_bucket_476_);
lean_inc_ref(v_buckets_461_);
lean_inc(v_size_460_);
v_isSharedCheck_488_ = !lean_is_exclusive(v_m_458_);
if (v_isSharedCheck_488_ == 0)
{
lean_object* v_unused_489_; lean_object* v_unused_490_; 
v_unused_489_ = lean_ctor_get(v_m_458_, 1);
lean_dec(v_unused_489_);
v_unused_490_ = lean_ctor_get(v_m_458_, 0);
lean_dec(v_unused_490_);
v___x_479_ = v_m_458_;
v_isShared_480_ = v_isSharedCheck_488_;
goto v_resetjp_478_;
}
else
{
lean_dec(v_m_458_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_488_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_481_; lean_object* v_buckets_482_; lean_object* v_bucket_483_; lean_object* v___x_484_; lean_object* v___x_486_; 
v___x_481_ = lean_box(0);
v_buckets_482_ = lean_array_uset(v_buckets_461_, v___x_475_, v___x_481_);
v_bucket_483_ = l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5_spec__6(v_a_459_, v_bucket_476_);
v___x_484_ = lean_array_uset(v_buckets_482_, v___x_475_, v_bucket_483_);
if (v_isShared_480_ == 0)
{
lean_ctor_set(v___x_479_, 1, v___x_484_);
v___x_486_ = v___x_479_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_487_; 
v_reuseFailAlloc_487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_487_, 0, v_size_460_);
lean_ctor_set(v_reuseFailAlloc_487_, 1, v___x_484_);
v___x_486_ = v_reuseFailAlloc_487_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
return v___x_486_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___lam__0(lean_object* v___x_493_, lean_object* v___x_494_, uint8_t v___x_495_, lean_object* v_importArts_496_, uint8_t v___y_497_, uint8_t v___x_498_, uint8_t v_importArtsComplete_499_, lean_object* v___y_500_, lean_object* v_name_501_, lean_object* v___x_502_, uint8_t v___x_503_){
_start:
{
lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_505_ = lean_st_mk_ref(v___x_493_);
v___x_506_ = l_Lean_importModulesCore(v___x_494_, v___x_495_, v_importArts_496_, v___y_497_, v___x_498_, v_importArtsComplete_499_, v___y_500_, v___x_505_);
if (lean_obj_tag(v___x_506_) == 0)
{
lean_object* v___x_507_; lean_object* v_moduleNameMap_508_; lean_object* v_moduleNames_509_; lean_object* v_searchLoads_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_520_; 
lean_dec_ref_known(v___x_506_, 1);
v___x_507_ = lean_st_ref_get(v___x_505_);
lean_dec(v___x_505_);
v_moduleNameMap_508_ = lean_ctor_get(v___x_507_, 0);
v_moduleNames_509_ = lean_ctor_get(v___x_507_, 1);
v_searchLoads_510_ = lean_ctor_get(v___x_507_, 2);
v_isSharedCheck_520_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_520_ == 0)
{
v___x_512_ = v___x_507_;
v_isShared_513_ = v_isSharedCheck_520_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_searchLoads_510_);
lean_inc(v_moduleNames_509_);
lean_inc(v_moduleNameMap_508_);
lean_dec(v___x_507_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_520_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
lean_object* v___x_514_; lean_object* v___x_516_; 
v___x_514_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__5(v_moduleNameMap_508_, v_name_501_);
if (v_isShared_513_ == 0)
{
lean_ctor_set(v___x_512_, 0, v___x_514_);
v___x_516_ = v___x_512_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_514_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_moduleNames_509_);
lean_ctor_set(v_reuseFailAlloc_519_, 2, v_searchLoads_510_);
v___x_516_ = v_reuseFailAlloc_519_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
uint32_t v___x_517_; lean_object* v___x_518_; 
v___x_517_ = 0;
v___x_518_ = l_Lean_finalizeImport(v___x_516_, v___x_494_, v___x_502_, v___x_517_, v___x_498_, v___x_503_, v___x_495_, v___x_498_, v___x_498_);
return v___x_518_;
}
}
}
else
{
lean_object* v_a_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_528_; 
lean_dec(v___x_505_);
lean_dec_ref(v___x_502_);
lean_dec(v_name_501_);
lean_dec_ref(v___x_494_);
v_a_521_ = lean_ctor_get(v___x_506_, 0);
v_isSharedCheck_528_ = !lean_is_exclusive(v___x_506_);
if (v_isSharedCheck_528_ == 0)
{
v___x_523_ = v___x_506_;
v_isShared_524_ = v_isSharedCheck_528_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_a_521_);
lean_dec(v___x_506_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_528_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_526_; 
if (v_isShared_524_ == 0)
{
v___x_526_ = v___x_523_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v_a_521_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___lam__0___boxed(lean_object* v___x_529_, lean_object* v___x_530_, lean_object* v___x_531_, lean_object* v_importArts_532_, lean_object* v___y_533_, lean_object* v___x_534_, lean_object* v_importArtsComplete_535_, lean_object* v___y_536_, lean_object* v_name_537_, lean_object* v___x_538_, lean_object* v___x_539_, lean_object* v___y_540_){
_start:
{
uint8_t v___x_39730__boxed_541_; uint8_t v___y_39731__boxed_542_; uint8_t v___x_39732__boxed_543_; uint8_t v_importArtsComplete_boxed_544_; uint8_t v___x_39735__boxed_545_; lean_object* v_res_546_; 
v___x_39730__boxed_541_ = lean_unbox(v___x_531_);
v___y_39731__boxed_542_ = lean_unbox(v___y_533_);
v___x_39732__boxed_543_ = lean_unbox(v___x_534_);
v_importArtsComplete_boxed_544_ = lean_unbox(v_importArtsComplete_535_);
v___x_39735__boxed_545_ = lean_unbox(v___x_539_);
v_res_546_ = l_main___lam__0(v___x_529_, v___x_530_, v___x_39730__boxed_541_, v_importArts_532_, v___y_39731__boxed_542_, v___x_39732__boxed_543_, v_importArtsComplete_boxed_544_, v___y_536_, v_name_537_, v___x_538_, v___x_39735__boxed_545_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_main___lam__1(lean_object* v___x_550_, lean_object* v___x_551_, uint16_t v___x_552_, lean_object* v_name_553_, lean_object* v_a_554_, uint8_t v___x_555_, lean_object* v___x_556_, lean_object* v_head_557_, lean_object* v___x_558_, lean_object* v___x_559_, lean_object* v___x_560_, lean_object* v___x_561_, lean_object* v___x_562_, lean_object* v___x_563_, lean_object* v___x_564_, lean_object* v___x_565_, uint8_t v___x_566_, uint8_t v___x_567_){
_start:
{
lean_object* v_a_570_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v_fileName_576_; lean_object* v_fileMap_577_; lean_object* v_currNamespace_578_; lean_object* v_openDecls_579_; lean_object* v_initHeartbeats_580_; lean_object* v_maxHeartbeats_581_; lean_object* v_quotContext_582_; lean_object* v_currMacroScope_583_; lean_object* v_cancelTk_x3f_584_; lean_object* v_inheritedTraceOptions_585_; lean_object* v_currRecDepth_586_; lean_object* v_ref_587_; uint8_t v_suppressElabErrors_588_; uint8_t v_isRecordingDeps_589_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___y_625_; lean_object* v_env_646_; uint8_t v___x_647_; uint16_t v___x_648_; uint16_t v___x_649_; uint16_t v___x_650_; uint8_t v___x_651_; 
v___x_573_ = lean_io_get_num_heartbeats_unobserved();
v___x_574_ = lean_st_mk_ref(v___x_550_);
v___x_621_ = l_Lean_inheritedTraceOptions;
v___x_622_ = lean_st_ref_get(v___x_621_);
v___x_623_ = lean_st_ref_get(v___x_574_);
v_env_646_ = lean_ctor_get(v___x_623_, 0);
lean_inc_ref(v_env_646_);
lean_dec(v___x_623_);
v___x_647_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_646_);
lean_dec_ref(v_env_646_);
v___x_648_ = 512;
v___x_649_ = lean_uint16_land(v___x_552_, v___x_648_);
v___x_650_ = 0;
v___x_651_ = lean_uint16_dec_eq(v___x_649_, v___x_650_);
if (v___x_651_ == 0)
{
if (v___x_647_ == 0)
{
v___y_625_ = v___x_555_;
goto v___jp_624_;
}
else
{
lean_dec_ref(v___x_556_);
lean_inc(v___x_559_);
v_fileName_576_ = v_head_557_;
v_fileMap_577_ = v___x_558_;
v_currNamespace_578_ = v___x_559_;
v_openDecls_579_ = v___x_560_;
v_initHeartbeats_580_ = v___x_573_;
v_maxHeartbeats_581_ = v___x_561_;
v_quotContext_582_ = v___x_559_;
v_currMacroScope_583_ = v___x_562_;
v_cancelTk_x3f_584_ = v___x_563_;
v_inheritedTraceOptions_585_ = v___x_622_;
v_currRecDepth_586_ = v___x_564_;
v_ref_587_ = v___x_565_;
v_suppressElabErrors_588_ = v___x_566_;
v_isRecordingDeps_589_ = v___x_566_;
goto v___jp_575_;
}
}
else
{
if (v___x_647_ == 0)
{
lean_dec_ref(v___x_556_);
lean_inc(v___x_559_);
v_fileName_576_ = v_head_557_;
v_fileMap_577_ = v___x_558_;
v_currNamespace_578_ = v___x_559_;
v_openDecls_579_ = v___x_560_;
v_initHeartbeats_580_ = v___x_573_;
v_maxHeartbeats_581_ = v___x_561_;
v_quotContext_582_ = v___x_559_;
v_currMacroScope_583_ = v___x_562_;
v_cancelTk_x3f_584_ = v___x_563_;
v_inheritedTraceOptions_585_ = v___x_622_;
v_currRecDepth_586_ = v___x_564_;
v_ref_587_ = v___x_565_;
v_suppressElabErrors_588_ = v___x_566_;
v_isRecordingDeps_589_ = v___x_566_;
goto v___jp_575_;
}
else
{
v___y_625_ = v___x_567_;
goto v___jp_624_;
}
}
v___jp_569_:
{
lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_571_ = lean_mk_io_user_error(v_a_570_);
v___x_572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_572_, 0, v___x_571_);
return v___x_572_;
}
v___jp_575_:
{
lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_590_ = l_Lean_maxRecDepth;
v___x_591_ = l_Lean_Option_get___at___00main_spec__9(v___x_551_, v___x_590_);
v___x_592_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_592_, 0, v_fileName_576_);
lean_ctor_set(v___x_592_, 1, v_fileMap_577_);
lean_ctor_set(v___x_592_, 2, v___x_551_);
lean_ctor_set(v___x_592_, 3, v___x_591_);
lean_ctor_set(v___x_592_, 4, v_currNamespace_578_);
lean_ctor_set(v___x_592_, 5, v_openDecls_579_);
lean_ctor_set(v___x_592_, 6, v_initHeartbeats_580_);
lean_ctor_set(v___x_592_, 7, v_maxHeartbeats_581_);
lean_ctor_set(v___x_592_, 8, v_quotContext_582_);
lean_ctor_set(v___x_592_, 9, v_currMacroScope_583_);
lean_ctor_set(v___x_592_, 10, v_cancelTk_x3f_584_);
lean_ctor_set(v___x_592_, 11, v_inheritedTraceOptions_585_);
v___x_593_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_593_, 0, v___x_592_);
lean_ctor_set(v___x_593_, 1, v_currRecDepth_586_);
lean_ctor_set(v___x_593_, 2, v_ref_587_);
lean_ctor_set_uint16(v___x_593_, sizeof(void*)*3, v___x_552_);
lean_ctor_set_uint8(v___x_593_, sizeof(void*)*3 + 2, v_suppressElabErrors_588_);
lean_ctor_set_uint8(v___x_593_, sizeof(void*)*3 + 3, v_isRecordingDeps_589_);
v___x_594_ = l_Lean_Compiler_LCNF_emitC(v_name_553_, v___x_593_, v___x_574_);
lean_dec_ref_known(v___x_593_, 3);
if (lean_obj_tag(v___x_594_) == 0)
{
lean_object* v_a_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v_a_595_ = lean_ctor_get(v___x_594_, 0);
lean_inc(v_a_595_);
lean_dec_ref_known(v___x_594_, 1);
v___x_596_ = lean_st_ref_get(v___x_574_);
lean_dec(v___x_574_);
lean_dec(v___x_596_);
v___x_597_ = lean_string_to_utf8(v_a_595_);
v___x_598_ = lean_io_prim_handle_write(v_a_554_, v___x_597_);
lean_dec_ref(v___x_597_);
return v___x_598_;
}
else
{
lean_object* v_a_599_; lean_object* v___x_601_; uint8_t v_isShared_602_; uint8_t v_isSharedCheck_620_; 
lean_dec(v___x_574_);
v_a_599_ = lean_ctor_get(v___x_594_, 0);
v_isSharedCheck_620_ = !lean_is_exclusive(v___x_594_);
if (v_isSharedCheck_620_ == 0)
{
v___x_601_ = v___x_594_;
v_isShared_602_ = v_isSharedCheck_620_;
goto v_resetjp_600_;
}
else
{
lean_inc(v_a_599_);
lean_dec(v___x_594_);
v___x_601_ = lean_box(0);
v_isShared_602_ = v_isSharedCheck_620_;
goto v_resetjp_600_;
}
v_resetjp_600_:
{
if (lean_obj_tag(v_a_599_) == 0)
{
lean_object* v_msg_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_607_; 
v_msg_603_ = lean_ctor_get(v_a_599_, 1);
lean_inc_ref(v_msg_603_);
lean_dec_ref_known(v_a_599_, 2);
v___x_604_ = l_Lean_MessageData_toString(v_msg_603_);
v___x_605_ = lean_mk_io_user_error(v___x_604_);
if (v_isShared_602_ == 0)
{
lean_ctor_set(v___x_601_, 0, v___x_605_);
v___x_607_ = v___x_601_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v___x_605_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
}
}
else
{
lean_object* v_id_609_; lean_object* v___x_610_; 
lean_del_object(v___x_601_);
v_id_609_ = lean_ctor_get(v_a_599_, 0);
lean_inc(v_id_609_);
lean_dec_ref_known(v_a_599_, 2);
v___x_610_ = l_Lean_InternalExceptionId_getName(v_id_609_);
if (lean_obj_tag(v___x_610_) == 0)
{
lean_object* v_a_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
lean_dec(v_id_609_);
v_a_611_ = lean_ctor_get(v___x_610_, 0);
lean_inc(v_a_611_);
lean_dec_ref_known(v___x_610_, 1);
v___x_612_ = ((lean_object*)(l_main___lam__1___closed__0));
v___x_613_ = l_Lean_Name_toString(v_a_611_, v___x_555_);
v___x_614_ = lean_string_append(v___x_612_, v___x_613_);
lean_dec_ref(v___x_613_);
v_a_570_ = v___x_614_;
goto v___jp_569_;
}
else
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
lean_dec_ref_known(v___x_610_, 1);
v___x_615_ = ((lean_object*)(l_main___lam__1___closed__1));
v___x_616_ = l_Nat_reprFast(v_id_609_);
v___x_617_ = lean_string_append(v___x_615_, v___x_616_);
lean_dec_ref(v___x_616_);
v___x_618_ = ((lean_object*)(l_main___lam__1___closed__2));
v___x_619_ = lean_string_append(v___x_617_, v___x_618_);
v_a_570_ = v___x_619_;
goto v___jp_569_;
}
}
}
}
}
v___jp_624_:
{
lean_object* v___x_626_; lean_object* v_env_627_; lean_object* v_nextMacroScope_628_; lean_object* v_ngen_629_; lean_object* v_auxDeclNGen_630_; lean_object* v_traceState_631_; lean_object* v_recordedDeps_632_; lean_object* v_messages_633_; lean_object* v_infoState_634_; lean_object* v_snapshotTasks_635_; lean_object* v___x_637_; uint8_t v_isShared_638_; uint8_t v_isSharedCheck_644_; 
v___x_626_ = lean_st_ref_take(v___x_574_);
v_env_627_ = lean_ctor_get(v___x_626_, 0);
v_nextMacroScope_628_ = lean_ctor_get(v___x_626_, 1);
v_ngen_629_ = lean_ctor_get(v___x_626_, 2);
v_auxDeclNGen_630_ = lean_ctor_get(v___x_626_, 3);
v_traceState_631_ = lean_ctor_get(v___x_626_, 4);
v_recordedDeps_632_ = lean_ctor_get(v___x_626_, 6);
v_messages_633_ = lean_ctor_get(v___x_626_, 7);
v_infoState_634_ = lean_ctor_get(v___x_626_, 8);
v_snapshotTasks_635_ = lean_ctor_get(v___x_626_, 9);
v_isSharedCheck_644_ = !lean_is_exclusive(v___x_626_);
if (v_isSharedCheck_644_ == 0)
{
lean_object* v_unused_645_; 
v_unused_645_ = lean_ctor_get(v___x_626_, 5);
lean_dec(v_unused_645_);
v___x_637_ = v___x_626_;
v_isShared_638_ = v_isSharedCheck_644_;
goto v_resetjp_636_;
}
else
{
lean_inc(v_snapshotTasks_635_);
lean_inc(v_infoState_634_);
lean_inc(v_messages_633_);
lean_inc(v_recordedDeps_632_);
lean_inc(v_traceState_631_);
lean_inc(v_auxDeclNGen_630_);
lean_inc(v_ngen_629_);
lean_inc(v_nextMacroScope_628_);
lean_inc(v_env_627_);
lean_dec(v___x_626_);
v___x_637_ = lean_box(0);
v_isShared_638_ = v_isSharedCheck_644_;
goto v_resetjp_636_;
}
v_resetjp_636_:
{
lean_object* v___x_639_; lean_object* v___x_641_; 
v___x_639_ = l_Lean_Kernel_enableDiag(v_env_627_, v___y_625_);
if (v_isShared_638_ == 0)
{
lean_ctor_set(v___x_637_, 5, v___x_556_);
lean_ctor_set(v___x_637_, 0, v___x_639_);
v___x_641_ = v___x_637_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v___x_639_);
lean_ctor_set(v_reuseFailAlloc_643_, 1, v_nextMacroScope_628_);
lean_ctor_set(v_reuseFailAlloc_643_, 2, v_ngen_629_);
lean_ctor_set(v_reuseFailAlloc_643_, 3, v_auxDeclNGen_630_);
lean_ctor_set(v_reuseFailAlloc_643_, 4, v_traceState_631_);
lean_ctor_set(v_reuseFailAlloc_643_, 5, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_643_, 6, v_recordedDeps_632_);
lean_ctor_set(v_reuseFailAlloc_643_, 7, v_messages_633_);
lean_ctor_set(v_reuseFailAlloc_643_, 8, v_infoState_634_);
lean_ctor_set(v_reuseFailAlloc_643_, 9, v_snapshotTasks_635_);
v___x_641_ = v_reuseFailAlloc_643_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
lean_object* v___x_642_; 
v___x_642_ = lean_st_ref_put(v___x_574_, v___x_641_);
lean_inc(v___x_559_);
v_fileName_576_ = v_head_557_;
v_fileMap_577_ = v___x_558_;
v_currNamespace_578_ = v___x_559_;
v_openDecls_579_ = v___x_560_;
v_initHeartbeats_580_ = v___x_573_;
v_maxHeartbeats_581_ = v___x_561_;
v_quotContext_582_ = v___x_559_;
v_currMacroScope_583_ = v___x_562_;
v_cancelTk_x3f_584_ = v___x_563_;
v_inheritedTraceOptions_585_ = v___x_622_;
v_currRecDepth_586_ = v___x_564_;
v_ref_587_ = v___x_565_;
v_suppressElabErrors_588_ = v___x_566_;
v_isRecordingDeps_589_ = v___x_566_;
goto v___jp_575_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___lam__1___boxed(lean_object** _args){
lean_object* v___x_652_ = _args[0];
lean_object* v___x_653_ = _args[1];
lean_object* v___x_654_ = _args[2];
lean_object* v_name_655_ = _args[3];
lean_object* v_a_656_ = _args[4];
lean_object* v___x_657_ = _args[5];
lean_object* v___x_658_ = _args[6];
lean_object* v_head_659_ = _args[7];
lean_object* v___x_660_ = _args[8];
lean_object* v___x_661_ = _args[9];
lean_object* v___x_662_ = _args[10];
lean_object* v___x_663_ = _args[11];
lean_object* v___x_664_ = _args[12];
lean_object* v___x_665_ = _args[13];
lean_object* v___x_666_ = _args[14];
lean_object* v___x_667_ = _args[15];
lean_object* v___x_668_ = _args[16];
lean_object* v___x_669_ = _args[17];
lean_object* v___y_670_ = _args[18];
_start:
{
uint16_t v___x_39806__boxed_671_; uint8_t v___x_39808__boxed_672_; uint8_t v___x_39819__boxed_673_; uint8_t v___x_39820__boxed_674_; lean_object* v_res_675_; 
v___x_39806__boxed_671_ = lean_unbox(v___x_654_);
v___x_39808__boxed_672_ = lean_unbox(v___x_657_);
v___x_39819__boxed_673_ = lean_unbox(v___x_668_);
v___x_39820__boxed_674_ = lean_unbox(v___x_669_);
v_res_675_ = l_main___lam__1(v___x_652_, v___x_653_, v___x_39806__boxed_671_, v_name_655_, v_a_656_, v___x_39808__boxed_672_, v___x_658_, v_head_659_, v___x_660_, v___x_661_, v___x_662_, v___x_663_, v___x_664_, v___x_665_, v___x_666_, v___x_667_, v___x_39819__boxed_673_, v___x_39820__boxed_674_);
lean_dec(v_a_656_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4(lean_object* v_o_679_, lean_object* v_k_680_, lean_object* v_v_681_){
_start:
{
lean_object* v_map_682_; uint8_t v_hasTrace_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_697_; 
v_map_682_ = lean_ctor_get(v_o_679_, 0);
v_hasTrace_683_ = lean_ctor_get_uint8(v_o_679_, sizeof(void*)*1);
v_isSharedCheck_697_ = !lean_is_exclusive(v_o_679_);
if (v_isSharedCheck_697_ == 0)
{
v___x_685_ = v_o_679_;
v_isShared_686_ = v_isSharedCheck_697_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_map_682_);
lean_dec(v_o_679_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_697_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v___x_687_; lean_object* v___x_688_; 
v___x_687_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_687_, 0, v_v_681_);
lean_inc(v_k_680_);
v___x_688_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_680_, v___x_687_, v_map_682_);
if (v_hasTrace_683_ == 0)
{
lean_object* v___x_689_; uint8_t v___x_690_; lean_object* v___x_692_; 
v___x_689_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__1));
v___x_690_ = l_Lean_Name_isPrefixOf(v___x_689_, v_k_680_);
lean_dec(v_k_680_);
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 0, v___x_688_);
v___x_692_ = v___x_685_;
goto v_reusejp_691_;
}
else
{
lean_object* v_reuseFailAlloc_693_; 
v_reuseFailAlloc_693_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_693_, 0, v___x_688_);
v___x_692_ = v_reuseFailAlloc_693_;
goto v_reusejp_691_;
}
v_reusejp_691_:
{
lean_ctor_set_uint8(v___x_692_, sizeof(void*)*1, v___x_690_);
return v___x_692_;
}
}
else
{
lean_object* v___x_695_; 
lean_dec(v_k_680_);
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 0, v___x_688_);
v___x_695_ = v___x_685_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v___x_688_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*1, v_hasTrace_683_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00main_spec__4(lean_object* v_opts_698_, lean_object* v_opt_699_, lean_object* v_val_700_){
_start:
{
lean_object* v_name_701_; lean_object* v___x_702_; 
v_name_701_ = lean_ctor_get(v_opt_699_, 0);
lean_inc(v_name_701_);
lean_dec_ref(v_opt_699_);
v___x_702_ = l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4(v_opts_698_, v_name_701_, v_val_700_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2___redArg(lean_object* v_as_x27_704_, lean_object* v_b_705_){
_start:
{
if (lean_obj_tag(v_as_x27_704_) == 0)
{
lean_object* v___x_707_; 
v___x_707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_707_, 0, v_b_705_);
return v___x_707_;
}
else
{
lean_object* v_head_708_; lean_object* v_tail_709_; lean_object* v_fst_710_; lean_object* v_snd_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_736_; 
v_head_708_ = lean_ctor_get(v_as_x27_704_, 0);
v_tail_709_ = lean_ctor_get(v_as_x27_704_, 1);
v_fst_710_ = lean_ctor_get(v_b_705_, 0);
v_snd_711_ = lean_ctor_get(v_b_705_, 1);
v_isSharedCheck_736_ = !lean_is_exclusive(v_b_705_);
if (v_isSharedCheck_736_ == 0)
{
v___x_713_ = v_b_705_;
v_isShared_714_ = v_isSharedCheck_736_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_snd_711_);
lean_inc(v_fst_710_);
lean_dec(v_b_705_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_736_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_715_ = ((lean_object*)(l_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0));
v___x_716_ = lean_string_dec_eq(v_head_708_, v___x_715_);
if (v___x_716_ == 0)
{
lean_object* v___x_717_; 
lean_inc(v_head_708_);
v___x_717_ = l___private_LeanIR_0__setConfigOption(v_snd_711_, v_head_708_);
if (lean_obj_tag(v___x_717_) == 0)
{
lean_object* v_a_718_; lean_object* v___x_720_; 
v_a_718_ = lean_ctor_get(v___x_717_, 0);
lean_inc(v_a_718_);
lean_dec_ref_known(v___x_717_, 1);
if (v_isShared_714_ == 0)
{
lean_ctor_set(v___x_713_, 1, v_a_718_);
v___x_720_ = v___x_713_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_fst_710_);
lean_ctor_set(v_reuseFailAlloc_722_, 1, v_a_718_);
v___x_720_ = v_reuseFailAlloc_722_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
v_as_x27_704_ = v_tail_709_;
v_b_705_ = v___x_720_;
goto _start;
}
}
else
{
lean_object* v_a_723_; lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_730_; 
lean_del_object(v___x_713_);
lean_dec(v_fst_710_);
v_a_723_ = lean_ctor_get(v___x_717_, 0);
v_isSharedCheck_730_ = !lean_is_exclusive(v___x_717_);
if (v_isSharedCheck_730_ == 0)
{
v___x_725_ = v___x_717_;
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
else
{
lean_inc(v_a_723_);
lean_dec(v___x_717_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_730_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_728_; 
if (v_isShared_726_ == 0)
{
v___x_728_ = v___x_725_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_a_723_);
v___x_728_ = v_reuseFailAlloc_729_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
return v___x_728_;
}
}
}
}
else
{
lean_object* v___x_731_; lean_object* v___x_733_; 
lean_dec(v_fst_710_);
v___x_731_ = lean_box(v___x_716_);
if (v_isShared_714_ == 0)
{
lean_ctor_set(v___x_713_, 0, v___x_731_);
v___x_733_ = v___x_713_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v___x_731_);
lean_ctor_set(v_reuseFailAlloc_735_, 1, v_snd_711_);
v___x_733_ = v_reuseFailAlloc_735_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
v_as_x27_704_ = v_tail_709_;
v_b_705_ = v___x_733_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2___redArg___boxed(lean_object* v_as_x27_737_, lean_object* v_b_738_, lean_object* v___y_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_List_forIn_x27_loop___at___00main_spec__2___redArg(v_as_x27_737_, v_b_738_);
lean_dec(v_as_x27_737_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(lean_object* v___y_742_, lean_object* v_as_743_, size_t v_i_744_, size_t v_stop_745_, lean_object* v_b_746_){
_start:
{
lean_object* v___y_748_; uint8_t v___x_752_; 
v___x_752_ = lean_usize_dec_eq(v_i_744_, v_stop_745_);
if (v___x_752_ == 0)
{
lean_object* v_fst_753_; lean_object* v_snd_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___y_758_; 
v_fst_753_ = lean_ctor_get(v_b_746_, 0);
v_snd_754_ = lean_ctor_get(v_b_746_, 1);
v___x_755_ = lean_array_uget_borrowed(v_as_743_, v_i_744_);
v___x_756_ = l_Lean_IR_Decl_name(v___x_755_);
if (lean_obj_tag(v___x_756_) == 1)
{
lean_object* v_pre_773_; lean_object* v_str_774_; lean_object* v___x_775_; uint8_t v___x_776_; 
v_pre_773_ = lean_ctor_get(v___x_756_, 0);
v_str_774_ = lean_ctor_get(v___x_756_, 1);
v___x_775_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___closed__0));
v___x_776_ = lean_string_dec_eq(v_str_774_, v___x_775_);
if (v___x_776_ == 0)
{
lean_inc_ref(v___x_756_);
v___y_758_ = v___x_756_;
goto v___jp_757_;
}
else
{
lean_inc(v_pre_773_);
v___y_758_ = v_pre_773_;
goto v___jp_757_;
}
}
else
{
lean_inc(v___x_756_);
v___y_758_ = v___x_756_;
goto v___jp_757_;
}
v___jp_757_:
{
uint8_t v___x_759_; 
lean_inc_ref(v___y_742_);
v___x_759_ = l_Lean_isExtern(v___y_742_, v___y_758_);
if (v___x_759_ == 0)
{
lean_dec(v___x_756_);
v___y_748_ = v_b_746_;
goto v___jp_747_;
}
else
{
lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_770_; 
lean_inc(v_snd_754_);
lean_inc(v_fst_753_);
v_isSharedCheck_770_ = !lean_is_exclusive(v_b_746_);
if (v_isSharedCheck_770_ == 0)
{
lean_object* v_unused_771_; lean_object* v_unused_772_; 
v_unused_771_ = lean_ctor_get(v_b_746_, 1);
lean_dec(v_unused_771_);
v_unused_772_ = lean_ctor_get(v_b_746_, 0);
lean_dec(v_unused_772_);
v___x_761_ = v_b_746_;
v_isShared_762_ = v_isSharedCheck_770_;
goto v_resetjp_760_;
}
else
{
lean_dec(v_b_746_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_770_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_768_; 
lean_inc_n(v___x_755_, 2);
v___x_763_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_763_, 0, v___x_755_);
lean_ctor_set(v___x_763_, 1, v_fst_753_);
v___x_764_ = lean_thunk_get_own(v_snd_754_);
lean_dec(v_snd_754_);
v___x_765_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_2717989910____hygCtx___hyg_2__spec__0_spec__0___redArg(v___x_764_, v___x_756_, v___x_755_);
v___x_766_ = lean_thunk_pure(v___x_765_);
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 1, v___x_766_);
lean_ctor_set(v___x_761_, 0, v___x_763_);
v___x_768_ = v___x_761_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_763_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v___x_766_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
v___y_748_ = v___x_768_;
goto v___jp_747_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_742_);
return v_b_746_;
}
v___jp_747_:
{
size_t v___x_749_; size_t v___x_750_; 
v___x_749_ = ((size_t)1ULL);
v___x_750_ = lean_usize_add(v_i_744_, v___x_749_);
v_i_744_ = v___x_750_;
v_b_746_ = v___y_748_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___boxed(lean_object* v___y_777_, lean_object* v_as_778_, lean_object* v_i_779_, lean_object* v_stop_780_, lean_object* v_b_781_){
_start:
{
size_t v_i_boxed_782_; size_t v_stop_boxed_783_; lean_object* v_res_784_; 
v_i_boxed_782_ = lean_unbox_usize(v_i_779_);
lean_dec(v_i_779_);
v_stop_boxed_783_ = lean_unbox_usize(v_stop_780_);
lean_dec(v_stop_780_);
v_res_784_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(v___y_777_, v_as_778_, v_i_boxed_782_, v_stop_boxed_783_, v_b_781_);
lean_dec_ref(v_as_778_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__7_spec__9(lean_object* v_s_785_){
_start:
{
lean_object* v___x_787_; lean_object* v_putStr_788_; lean_object* v___x_789_; 
v___x_787_ = lean_get_stderr();
v_putStr_788_ = lean_ctor_get(v___x_787_, 4);
lean_inc_ref(v_putStr_788_);
lean_dec_ref(v___x_787_);
v___x_789_ = lean_apply_2(v_putStr_788_, v_s_785_, lean_box(0));
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__7_spec__9___boxed(lean_object* v_s_790_, lean_object* v_a_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_IO_eprint___at___00IO_eprintln___at___00main_spec__7_spec__9(v_s_790_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__7(lean_object* v_s_793_){
_start:
{
uint32_t v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_795_ = 10;
v___x_796_ = lean_string_push(v_s_793_, v___x_795_);
v___x_797_ = l_IO_eprint___at___00IO_eprintln___at___00main_spec__7_spec__9(v___x_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__7___boxed(lean_object* v_s_798_, lean_object* v_a_799_){
_start:
{
lean_object* v_res_800_; 
v_res_800_ = l_IO_eprintln___at___00main_spec__7(v_s_798_);
return v_res_800_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16(lean_object* v_as_804_, size_t v_sz_805_, size_t v_i_806_, lean_object* v_b_807_){
_start:
{
uint8_t v___x_809_; 
v___x_809_ = lean_usize_dec_lt(v_i_806_, v_sz_805_);
if (v___x_809_ == 0)
{
lean_object* v___x_810_; 
v___x_810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_810_, 0, v_b_807_);
return v___x_810_;
}
else
{
uint8_t v___x_811_; lean_object* v_a_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
lean_dec_ref(v_b_807_);
v___x_811_ = 0;
v_a_812_ = lean_array_uget_borrowed(v_as_804_, v_i_806_);
lean_inc(v_a_812_);
v___x_813_ = l_Lean_Message_toString(v_a_812_, v___x_811_);
v___x_814_ = l_IO_eprintln___at___00main_spec__7(v___x_813_);
if (lean_obj_tag(v___x_814_) == 0)
{
lean_object* v___x_815_; size_t v___x_816_; size_t v___x_817_; 
lean_dec_ref_known(v___x_814_, 1);
v___x_815_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0));
v___x_816_ = ((size_t)1ULL);
v___x_817_ = lean_usize_add(v_i_806_, v___x_816_);
v_i_806_ = v___x_817_;
v_b_807_ = v___x_815_;
goto _start;
}
else
{
lean_object* v_a_819_; lean_object* v___x_821_; uint8_t v_isShared_822_; uint8_t v_isSharedCheck_826_; 
v_a_819_ = lean_ctor_get(v___x_814_, 0);
v_isSharedCheck_826_ = !lean_is_exclusive(v___x_814_);
if (v_isSharedCheck_826_ == 0)
{
v___x_821_ = v___x_814_;
v_isShared_822_ = v_isSharedCheck_826_;
goto v_resetjp_820_;
}
else
{
lean_inc(v_a_819_);
lean_dec(v___x_814_);
v___x_821_ = lean_box(0);
v_isShared_822_ = v_isSharedCheck_826_;
goto v_resetjp_820_;
}
v_resetjp_820_:
{
lean_object* v___x_824_; 
if (v_isShared_822_ == 0)
{
v___x_824_ = v___x_821_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v_a_819_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___boxed(lean_object* v_as_827_, lean_object* v_sz_828_, lean_object* v_i_829_, lean_object* v_b_830_, lean_object* v___y_831_){
_start:
{
size_t v_sz_boxed_832_; size_t v_i_boxed_833_; lean_object* v_res_834_; 
v_sz_boxed_832_ = lean_unbox_usize(v_sz_828_);
lean_dec(v_sz_828_);
v_i_boxed_833_ = lean_unbox_usize(v_i_829_);
lean_dec(v_i_829_);
v_res_834_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16(v_as_827_, v_sz_boxed_832_, v_i_boxed_833_, v_b_830_);
lean_dec_ref(v_as_827_);
return v_res_834_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12(lean_object* v_as_835_, size_t v_sz_836_, size_t v_i_837_, lean_object* v_b_838_){
_start:
{
uint8_t v___x_840_; 
v___x_840_ = lean_usize_dec_lt(v_i_837_, v_sz_836_);
if (v___x_840_ == 0)
{
lean_object* v___x_841_; 
v___x_841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_841_, 0, v_b_838_);
return v___x_841_;
}
else
{
uint8_t v___x_842_; lean_object* v_a_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
lean_dec_ref(v_b_838_);
v___x_842_ = 0;
v_a_843_ = lean_array_uget_borrowed(v_as_835_, v_i_837_);
lean_inc(v_a_843_);
v___x_844_ = l_Lean_Message_toString(v_a_843_, v___x_842_);
v___x_845_ = l_IO_eprintln___at___00main_spec__7(v___x_844_);
if (lean_obj_tag(v___x_845_) == 0)
{
lean_object* v___x_846_; size_t v___x_847_; size_t v___x_848_; lean_object* v___x_849_; 
lean_dec_ref_known(v___x_845_, 1);
v___x_846_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0));
v___x_847_ = ((size_t)1ULL);
v___x_848_ = lean_usize_add(v_i_837_, v___x_847_);
v___x_849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16(v_as_835_, v_sz_836_, v___x_848_, v___x_846_);
return v___x_849_;
}
else
{
lean_object* v_a_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_857_; 
v_a_850_ = lean_ctor_get(v___x_845_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_845_);
if (v_isSharedCheck_857_ == 0)
{
v___x_852_ = v___x_845_;
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_a_850_);
lean_dec(v___x_845_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_857_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
lean_object* v___x_855_; 
if (v_isShared_853_ == 0)
{
v___x_855_ = v___x_852_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_a_850_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12___boxed(lean_object* v_as_858_, lean_object* v_sz_859_, lean_object* v_i_860_, lean_object* v_b_861_, lean_object* v___y_862_){
_start:
{
size_t v_sz_boxed_863_; size_t v_i_boxed_864_; lean_object* v_res_865_; 
v_sz_boxed_863_ = lean_unbox_usize(v_sz_859_);
lean_dec(v_sz_859_);
v_i_boxed_864_ = lean_unbox_usize(v_i_860_);
lean_dec(v_i_860_);
v_res_865_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12(v_as_858_, v_sz_boxed_863_, v_i_boxed_864_, v_b_861_);
lean_dec_ref(v_as_858_);
return v_res_865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28(lean_object* v_as_869_, size_t v_sz_870_, size_t v_i_871_, lean_object* v_b_872_){
_start:
{
uint8_t v___x_874_; 
v___x_874_ = lean_usize_dec_lt(v_i_871_, v_sz_870_);
if (v___x_874_ == 0)
{
lean_object* v___x_875_; 
v___x_875_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_875_, 0, v_b_872_);
return v___x_875_;
}
else
{
uint8_t v___x_876_; lean_object* v_a_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
lean_dec_ref(v_b_872_);
v___x_876_ = 0;
v_a_877_ = lean_array_uget_borrowed(v_as_869_, v_i_871_);
lean_inc(v_a_877_);
v___x_878_ = l_Lean_Message_toString(v_a_877_, v___x_876_);
v___x_879_ = l_IO_eprintln___at___00main_spec__7(v___x_878_);
if (lean_obj_tag(v___x_879_) == 0)
{
lean_object* v___x_880_; size_t v___x_881_; size_t v___x_882_; 
lean_dec_ref_known(v___x_879_, 1);
v___x_880_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0));
v___x_881_ = ((size_t)1ULL);
v___x_882_ = lean_usize_add(v_i_871_, v___x_881_);
v_i_871_ = v___x_882_;
v_b_872_ = v___x_880_;
goto _start;
}
else
{
lean_object* v_a_884_; lean_object* v___x_886_; uint8_t v_isShared_887_; uint8_t v_isSharedCheck_891_; 
v_a_884_ = lean_ctor_get(v___x_879_, 0);
v_isSharedCheck_891_ = !lean_is_exclusive(v___x_879_);
if (v_isSharedCheck_891_ == 0)
{
v___x_886_ = v___x_879_;
v_isShared_887_ = v_isSharedCheck_891_;
goto v_resetjp_885_;
}
else
{
lean_inc(v_a_884_);
lean_dec(v___x_879_);
v___x_886_ = lean_box(0);
v_isShared_887_ = v_isSharedCheck_891_;
goto v_resetjp_885_;
}
v_resetjp_885_:
{
lean_object* v___x_889_; 
if (v_isShared_887_ == 0)
{
v___x_889_ = v___x_886_;
goto v_reusejp_888_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v_a_884_);
v___x_889_ = v_reuseFailAlloc_890_;
goto v_reusejp_888_;
}
v_reusejp_888_:
{
return v___x_889_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___boxed(lean_object* v_as_892_, lean_object* v_sz_893_, lean_object* v_i_894_, lean_object* v_b_895_, lean_object* v___y_896_){
_start:
{
size_t v_sz_boxed_897_; size_t v_i_boxed_898_; lean_object* v_res_899_; 
v_sz_boxed_897_ = lean_unbox_usize(v_sz_893_);
lean_dec(v_sz_893_);
v_i_boxed_898_ = lean_unbox_usize(v_i_894_);
lean_dec(v_i_894_);
v_res_899_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28(v_as_892_, v_sz_boxed_897_, v_i_boxed_898_, v_b_895_);
lean_dec_ref(v_as_892_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14(lean_object* v_as_900_, size_t v_sz_901_, size_t v_i_902_, lean_object* v_b_903_){
_start:
{
uint8_t v___x_905_; 
v___x_905_ = lean_usize_dec_lt(v_i_902_, v_sz_901_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; 
v___x_906_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_906_, 0, v_b_903_);
return v___x_906_;
}
else
{
uint8_t v___x_907_; lean_object* v_a_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
lean_dec_ref(v_b_903_);
v___x_907_ = 0;
v_a_908_ = lean_array_uget_borrowed(v_as_900_, v_i_902_);
lean_inc(v_a_908_);
v___x_909_ = l_Lean_Message_toString(v_a_908_, v___x_907_);
v___x_910_ = l_IO_eprintln___at___00main_spec__7(v___x_909_);
if (lean_obj_tag(v___x_910_) == 0)
{
lean_object* v___x_911_; size_t v___x_912_; size_t v___x_913_; lean_object* v___x_914_; 
lean_dec_ref_known(v___x_910_, 1);
v___x_911_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0));
v___x_912_ = ((size_t)1ULL);
v___x_913_ = lean_usize_add(v_i_902_, v___x_912_);
v___x_914_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28(v_as_900_, v_sz_901_, v___x_913_, v___x_911_);
return v___x_914_;
}
else
{
lean_object* v_a_915_; lean_object* v___x_917_; uint8_t v_isShared_918_; uint8_t v_isSharedCheck_922_; 
v_a_915_ = lean_ctor_get(v___x_910_, 0);
v_isSharedCheck_922_ = !lean_is_exclusive(v___x_910_);
if (v_isSharedCheck_922_ == 0)
{
v___x_917_ = v___x_910_;
v_isShared_918_ = v_isSharedCheck_922_;
goto v_resetjp_916_;
}
else
{
lean_inc(v_a_915_);
lean_dec(v___x_910_);
v___x_917_ = lean_box(0);
v_isShared_918_ = v_isSharedCheck_922_;
goto v_resetjp_916_;
}
v_resetjp_916_:
{
lean_object* v___x_920_; 
if (v_isShared_918_ == 0)
{
v___x_920_ = v___x_917_;
goto v_reusejp_919_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v_a_915_);
v___x_920_ = v_reuseFailAlloc_921_;
goto v_reusejp_919_;
}
v_reusejp_919_:
{
return v___x_920_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14___boxed(lean_object* v_as_923_, lean_object* v_sz_924_, lean_object* v_i_925_, lean_object* v_b_926_, lean_object* v___y_927_){
_start:
{
size_t v_sz_boxed_928_; size_t v_i_boxed_929_; lean_object* v_res_930_; 
v_sz_boxed_928_ = lean_unbox_usize(v_sz_924_);
lean_dec(v_sz_924_);
v_i_boxed_929_ = lean_unbox_usize(v_i_925_);
lean_dec(v_i_925_);
v_res_930_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14(v_as_923_, v_sz_boxed_928_, v_i_boxed_929_, v_b_926_);
lean_dec_ref(v_as_923_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11(lean_object* v_init_931_, lean_object* v_n_932_, lean_object* v_b_933_){
_start:
{
if (lean_obj_tag(v_n_932_) == 0)
{
lean_object* v_cs_935_; lean_object* v___x_936_; lean_object* v___x_937_; size_t v_sz_938_; size_t v___x_939_; lean_object* v___x_940_; 
v_cs_935_ = lean_ctor_get(v_n_932_, 0);
v___x_936_ = lean_box(0);
v___x_937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_936_);
lean_ctor_set(v___x_937_, 1, v_b_933_);
v_sz_938_ = lean_array_size(v_cs_935_);
v___x_939_ = ((size_t)0ULL);
v___x_940_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__13(v_init_931_, v_cs_935_, v_sz_938_, v___x_939_, v___x_937_);
if (lean_obj_tag(v___x_940_) == 0)
{
lean_object* v_a_941_; lean_object* v___x_943_; uint8_t v_isShared_944_; uint8_t v_isSharedCheck_955_; 
v_a_941_ = lean_ctor_get(v___x_940_, 0);
v_isSharedCheck_955_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_955_ == 0)
{
v___x_943_ = v___x_940_;
v_isShared_944_ = v_isSharedCheck_955_;
goto v_resetjp_942_;
}
else
{
lean_inc(v_a_941_);
lean_dec(v___x_940_);
v___x_943_ = lean_box(0);
v_isShared_944_ = v_isSharedCheck_955_;
goto v_resetjp_942_;
}
v_resetjp_942_:
{
lean_object* v_fst_945_; 
v_fst_945_ = lean_ctor_get(v_a_941_, 0);
if (lean_obj_tag(v_fst_945_) == 0)
{
lean_object* v_snd_946_; lean_object* v___x_947_; lean_object* v___x_949_; 
v_snd_946_ = lean_ctor_get(v_a_941_, 1);
lean_inc(v_snd_946_);
lean_dec(v_a_941_);
v___x_947_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_947_, 0, v_snd_946_);
if (v_isShared_944_ == 0)
{
lean_ctor_set(v___x_943_, 0, v___x_947_);
v___x_949_ = v___x_943_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_947_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
else
{
lean_object* v_val_951_; lean_object* v___x_953_; 
lean_inc_ref(v_fst_945_);
lean_dec(v_a_941_);
v_val_951_ = lean_ctor_get(v_fst_945_, 0);
lean_inc(v_val_951_);
lean_dec_ref_known(v_fst_945_, 1);
if (v_isShared_944_ == 0)
{
lean_ctor_set(v___x_943_, 0, v_val_951_);
v___x_953_ = v___x_943_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_val_951_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
}
}
else
{
lean_object* v_a_956_; lean_object* v___x_958_; uint8_t v_isShared_959_; uint8_t v_isSharedCheck_963_; 
v_a_956_ = lean_ctor_get(v___x_940_, 0);
v_isSharedCheck_963_ = !lean_is_exclusive(v___x_940_);
if (v_isSharedCheck_963_ == 0)
{
v___x_958_ = v___x_940_;
v_isShared_959_ = v_isSharedCheck_963_;
goto v_resetjp_957_;
}
else
{
lean_inc(v_a_956_);
lean_dec(v___x_940_);
v___x_958_ = lean_box(0);
v_isShared_959_ = v_isSharedCheck_963_;
goto v_resetjp_957_;
}
v_resetjp_957_:
{
lean_object* v___x_961_; 
if (v_isShared_959_ == 0)
{
v___x_961_ = v___x_958_;
goto v_reusejp_960_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v_a_956_);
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
else
{
lean_object* v_vs_964_; lean_object* v___x_965_; lean_object* v___x_966_; size_t v_sz_967_; size_t v___x_968_; lean_object* v___x_969_; 
v_vs_964_ = lean_ctor_get(v_n_932_, 0);
v___x_965_ = lean_box(0);
v___x_966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_966_, 0, v___x_965_);
lean_ctor_set(v___x_966_, 1, v_b_933_);
v_sz_967_ = lean_array_size(v_vs_964_);
v___x_968_ = ((size_t)0ULL);
v___x_969_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14(v_vs_964_, v_sz_967_, v___x_968_, v___x_966_);
if (lean_obj_tag(v___x_969_) == 0)
{
lean_object* v_a_970_; lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_984_; 
v_a_970_ = lean_ctor_get(v___x_969_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v___x_969_);
if (v_isSharedCheck_984_ == 0)
{
v___x_972_ = v___x_969_;
v_isShared_973_ = v_isSharedCheck_984_;
goto v_resetjp_971_;
}
else
{
lean_inc(v_a_970_);
lean_dec(v___x_969_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_984_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
lean_object* v_fst_974_; 
v_fst_974_ = lean_ctor_get(v_a_970_, 0);
if (lean_obj_tag(v_fst_974_) == 0)
{
lean_object* v_snd_975_; lean_object* v___x_976_; lean_object* v___x_978_; 
v_snd_975_ = lean_ctor_get(v_a_970_, 1);
lean_inc(v_snd_975_);
lean_dec(v_a_970_);
v___x_976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_976_, 0, v_snd_975_);
if (v_isShared_973_ == 0)
{
lean_ctor_set(v___x_972_, 0, v___x_976_);
v___x_978_ = v___x_972_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v___x_976_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
}
}
else
{
lean_object* v_val_980_; lean_object* v___x_982_; 
lean_inc_ref(v_fst_974_);
lean_dec(v_a_970_);
v_val_980_ = lean_ctor_get(v_fst_974_, 0);
lean_inc(v_val_980_);
lean_dec_ref_known(v_fst_974_, 1);
if (v_isShared_973_ == 0)
{
lean_ctor_set(v___x_972_, 0, v_val_980_);
v___x_982_ = v___x_972_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v_val_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
}
else
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_992_; 
v_a_985_ = lean_ctor_get(v___x_969_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_969_);
if (v_isSharedCheck_992_ == 0)
{
v___x_987_ = v___x_969_;
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v___x_969_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_990_; 
if (v_isShared_988_ == 0)
{
v___x_990_ = v___x_987_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_a_985_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__13(lean_object* v_init_993_, lean_object* v_as_994_, size_t v_sz_995_, size_t v_i_996_, lean_object* v_b_997_){
_start:
{
uint8_t v___x_999_; 
v___x_999_ = lean_usize_dec_lt(v_i_996_, v_sz_995_);
if (v___x_999_ == 0)
{
lean_object* v___x_1000_; 
v___x_1000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1000_, 0, v_b_997_);
return v___x_1000_;
}
else
{
lean_object* v_snd_1001_; lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1035_; 
v_snd_1001_ = lean_ctor_get(v_b_997_, 1);
v_isSharedCheck_1035_ = !lean_is_exclusive(v_b_997_);
if (v_isSharedCheck_1035_ == 0)
{
lean_object* v_unused_1036_; 
v_unused_1036_ = lean_ctor_get(v_b_997_, 0);
lean_dec(v_unused_1036_);
v___x_1003_ = v_b_997_;
v_isShared_1004_ = v_isSharedCheck_1035_;
goto v_resetjp_1002_;
}
else
{
lean_inc(v_snd_1001_);
lean_dec(v_b_997_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1035_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1005_; lean_object* v_a_1006_; lean_object* v___x_1007_; 
v___x_1005_ = lean_box(0);
v_a_1006_ = lean_array_uget_borrowed(v_as_994_, v_i_996_);
lean_inc(v_snd_1001_);
v___x_1007_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11(v_init_993_, v_a_1006_, v_snd_1001_);
if (lean_obj_tag(v___x_1007_) == 0)
{
lean_object* v_a_1008_; lean_object* v___x_1010_; uint8_t v_isShared_1011_; uint8_t v_isSharedCheck_1026_; 
v_a_1008_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1010_ = v___x_1007_;
v_isShared_1011_ = v_isSharedCheck_1026_;
goto v_resetjp_1009_;
}
else
{
lean_inc(v_a_1008_);
lean_dec(v___x_1007_);
v___x_1010_ = lean_box(0);
v_isShared_1011_ = v_isSharedCheck_1026_;
goto v_resetjp_1009_;
}
v_resetjp_1009_:
{
if (lean_obj_tag(v_a_1008_) == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1014_; 
v___x_1012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1012_, 0, v_a_1008_);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 0, v___x_1012_);
v___x_1014_ = v___x_1003_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1012_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v_snd_1001_);
v___x_1014_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
lean_object* v___x_1016_; 
if (v_isShared_1011_ == 0)
{
lean_ctor_set(v___x_1010_, 0, v___x_1014_);
v___x_1016_ = v___x_1010_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v___x_1014_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
return v___x_1016_;
}
}
}
else
{
lean_object* v_a_1019_; lean_object* v___x_1021_; 
lean_del_object(v___x_1010_);
lean_dec(v_snd_1001_);
v_a_1019_ = lean_ctor_get(v_a_1008_, 0);
lean_inc(v_a_1019_);
lean_dec_ref_known(v_a_1008_, 1);
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 1, v_a_1019_);
lean_ctor_set(v___x_1003_, 0, v___x_1005_);
v___x_1021_ = v___x_1003_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1025_, 1, v_a_1019_);
v___x_1021_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
size_t v___x_1022_; size_t v___x_1023_; 
v___x_1022_ = ((size_t)1ULL);
v___x_1023_ = lean_usize_add(v_i_996_, v___x_1022_);
v_i_996_ = v___x_1023_;
v_b_997_ = v___x_1021_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1034_; 
lean_del_object(v___x_1003_);
lean_dec(v_snd_1001_);
v_a_1027_ = lean_ctor_get(v___x_1007_, 0);
v_isSharedCheck_1034_ = !lean_is_exclusive(v___x_1007_);
if (v_isSharedCheck_1034_ == 0)
{
v___x_1029_ = v___x_1007_;
v_isShared_1030_ = v_isSharedCheck_1034_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_a_1027_);
lean_dec(v___x_1007_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1034_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1032_; 
if (v_isShared_1030_ == 0)
{
v___x_1032_ = v___x_1029_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v_a_1027_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__13___boxed(lean_object* v_init_1037_, lean_object* v_as_1038_, lean_object* v_sz_1039_, lean_object* v_i_1040_, lean_object* v_b_1041_, lean_object* v___y_1042_){
_start:
{
size_t v_sz_boxed_1043_; size_t v_i_boxed_1044_; lean_object* v_res_1045_; 
v_sz_boxed_1043_ = lean_unbox_usize(v_sz_1039_);
lean_dec(v_sz_1039_);
v_i_boxed_1044_ = lean_unbox_usize(v_i_1040_);
lean_dec(v_i_1040_);
v_res_1045_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__13(v_init_1037_, v_as_1038_, v_sz_boxed_1043_, v_i_boxed_1044_, v_b_1041_);
lean_dec_ref(v_as_1038_);
return v_res_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11___boxed(lean_object* v_init_1046_, lean_object* v_n_1047_, lean_object* v_b_1048_, lean_object* v___y_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11(v_init_1046_, v_n_1047_, v_b_1048_);
lean_dec_ref(v_n_1047_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__8(lean_object* v_t_1051_, lean_object* v_init_1052_){
_start:
{
lean_object* v_root_1054_; lean_object* v_tail_1055_; lean_object* v___x_1056_; 
v_root_1054_ = lean_ctor_get(v_t_1051_, 0);
v_tail_1055_ = lean_ctor_get(v_t_1051_, 1);
v___x_1056_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11(v_init_1052_, v_root_1054_, v_init_1052_);
if (lean_obj_tag(v___x_1056_) == 0)
{
lean_object* v_a_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1093_; 
v_a_1057_ = lean_ctor_get(v___x_1056_, 0);
v_isSharedCheck_1093_ = !lean_is_exclusive(v___x_1056_);
if (v_isSharedCheck_1093_ == 0)
{
v___x_1059_ = v___x_1056_;
v_isShared_1060_ = v_isSharedCheck_1093_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_a_1057_);
lean_dec(v___x_1056_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1093_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
if (lean_obj_tag(v_a_1057_) == 0)
{
lean_object* v_a_1061_; lean_object* v___x_1063_; 
v_a_1061_ = lean_ctor_get(v_a_1057_, 0);
lean_inc(v_a_1061_);
lean_dec_ref_known(v_a_1057_, 1);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 0, v_a_1061_);
v___x_1063_ = v___x_1059_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_a_1061_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
else
{
lean_object* v_a_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; size_t v_sz_1068_; size_t v___x_1069_; lean_object* v___x_1070_; 
lean_del_object(v___x_1059_);
v_a_1065_ = lean_ctor_get(v_a_1057_, 0);
lean_inc(v_a_1065_);
lean_dec_ref_known(v_a_1057_, 1);
v___x_1066_ = lean_box(0);
v___x_1067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1067_, 0, v___x_1066_);
lean_ctor_set(v___x_1067_, 1, v_a_1065_);
v_sz_1068_ = lean_array_size(v_tail_1055_);
v___x_1069_ = ((size_t)0ULL);
v___x_1070_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12(v_tail_1055_, v_sz_1068_, v___x_1069_, v___x_1067_);
if (lean_obj_tag(v___x_1070_) == 0)
{
lean_object* v_a_1071_; lean_object* v___x_1073_; uint8_t v_isShared_1074_; uint8_t v_isSharedCheck_1084_; 
v_a_1071_ = lean_ctor_get(v___x_1070_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1070_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1073_ = v___x_1070_;
v_isShared_1074_ = v_isSharedCheck_1084_;
goto v_resetjp_1072_;
}
else
{
lean_inc(v_a_1071_);
lean_dec(v___x_1070_);
v___x_1073_ = lean_box(0);
v_isShared_1074_ = v_isSharedCheck_1084_;
goto v_resetjp_1072_;
}
v_resetjp_1072_:
{
lean_object* v_fst_1075_; 
v_fst_1075_ = lean_ctor_get(v_a_1071_, 0);
if (lean_obj_tag(v_fst_1075_) == 0)
{
lean_object* v_snd_1076_; lean_object* v___x_1078_; 
v_snd_1076_ = lean_ctor_get(v_a_1071_, 1);
lean_inc(v_snd_1076_);
lean_dec(v_a_1071_);
if (v_isShared_1074_ == 0)
{
lean_ctor_set(v___x_1073_, 0, v_snd_1076_);
v___x_1078_ = v___x_1073_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v_snd_1076_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
else
{
lean_object* v_val_1080_; lean_object* v___x_1082_; 
lean_inc_ref(v_fst_1075_);
lean_dec(v_a_1071_);
v_val_1080_ = lean_ctor_get(v_fst_1075_, 0);
lean_inc(v_val_1080_);
lean_dec_ref_known(v_fst_1075_, 1);
if (v_isShared_1074_ == 0)
{
lean_ctor_set(v___x_1073_, 0, v_val_1080_);
v___x_1082_ = v___x_1073_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_val_1080_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
else
{
lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1092_; 
v_a_1085_ = lean_ctor_get(v___x_1070_, 0);
v_isSharedCheck_1092_ = !lean_is_exclusive(v___x_1070_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1087_ = v___x_1070_;
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_dec(v___x_1070_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1092_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1090_; 
if (v_isShared_1088_ == 0)
{
v___x_1090_ = v___x_1087_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v_a_1085_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
}
}
}
else
{
lean_object* v_a_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1101_; 
v_a_1094_ = lean_ctor_get(v___x_1056_, 0);
v_isSharedCheck_1101_ = !lean_is_exclusive(v___x_1056_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1096_ = v___x_1056_;
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_a_1094_);
lean_dec(v___x_1056_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1101_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___x_1099_; 
if (v_isShared_1097_ == 0)
{
v___x_1099_ = v___x_1096_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_a_1094_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__8___boxed(lean_object* v_t_1102_, lean_object* v_init_1103_, lean_object* v___y_1104_){
_start:
{
lean_object* v_res_1105_; 
v_res_1105_ = l_Lean_PersistentArray_forIn___at___00main_spec__8(v_t_1102_, v_init_1103_);
lean_dec_ref(v_t_1102_);
return v_res_1105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(lean_object* v_as_1106_, size_t v_i_1107_, size_t v_stop_1108_, lean_object* v_b_1109_){
_start:
{
uint8_t v___x_1110_; 
v___x_1110_ = lean_usize_dec_eq(v_i_1107_, v_stop_1108_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1111_; lean_object* v_toEnvExtension_1112_; lean_object* v_asyncMode_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; size_t v___x_1118_; size_t v___x_1119_; 
v___x_1111_ = l_Lean_Compiler_LCNF_impureSigExt;
v_toEnvExtension_1112_ = lean_ctor_get(v___x_1111_, 0);
v_asyncMode_1113_ = lean_ctor_get(v_toEnvExtension_1112_, 2);
v___x_1114_ = lean_box(0);
v___x_1115_ = lean_array_uget_borrowed(v_as_1106_, v_i_1107_);
v___x_1116_ = lean_box(0);
lean_inc(v___x_1115_);
v___x_1117_ = l_Lean_PersistentEnvExtension_addEntry___redArg(v___x_1111_, v_b_1109_, v___x_1115_, v_asyncMode_1113_, v___x_1114_, v___x_1116_);
v___x_1118_ = ((size_t)1ULL);
v___x_1119_ = lean_usize_add(v_i_1107_, v___x_1118_);
v_i_1107_ = v___x_1119_;
v_b_1109_ = v___x_1117_;
goto _start;
}
else
{
return v_b_1109_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18___boxed(lean_object* v_as_1121_, lean_object* v_i_1122_, lean_object* v_stop_1123_, lean_object* v_b_1124_){
_start:
{
size_t v_i_boxed_1125_; size_t v_stop_boxed_1126_; lean_object* v_res_1127_; 
v_i_boxed_1125_ = lean_unbox_usize(v_i_1122_);
lean_dec(v_i_1122_);
v_stop_boxed_1126_ = lean_unbox_usize(v_stop_1123_);
lean_dec(v_stop_1123_);
v_res_1127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(v_as_1121_, v_i_boxed_1125_, v_stop_boxed_1126_, v_b_1124_);
lean_dec_ref(v_as_1121_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg(lean_object* v_as_1128_, size_t v_sz_1129_, size_t v_i_1130_, lean_object* v_b_1131_, lean_object* v___y_1132_){
_start:
{
uint8_t v___x_1134_; 
v___x_1134_ = lean_usize_dec_lt(v_i_1130_, v_sz_1129_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; 
v___x_1135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1135_, 0, v_b_1131_);
return v___x_1135_;
}
else
{
uint8_t v___x_1136_; lean_object* v_a_1137_; lean_object* v___x_1138_; lean_object* v_ref_1139_; lean_object* v___x_1140_; 
lean_dec_ref(v_b_1131_);
v___x_1136_ = 0;
v_a_1137_ = lean_array_uget_borrowed(v_as_1128_, v_i_1130_);
lean_inc(v_a_1137_);
v___x_1138_ = l_Lean_Message_toString(v_a_1137_, v___x_1136_);
v_ref_1139_ = lean_ctor_get(v___y_1132_, 2);
v___x_1140_ = l_IO_eprintln___at___00main_spec__7(v___x_1138_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v___x_1141_; size_t v___x_1142_; size_t v___x_1143_; 
lean_dec_ref_known(v___x_1140_, 1);
v___x_1141_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0));
v___x_1142_ = ((size_t)1ULL);
v___x_1143_ = lean_usize_add(v_i_1130_, v___x_1142_);
v_i_1130_ = v___x_1143_;
v_b_1131_ = v___x_1141_;
goto _start;
}
else
{
lean_object* v_a_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1156_; 
v_a_1145_ = lean_ctor_get(v___x_1140_, 0);
v_isSharedCheck_1156_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1156_ == 0)
{
v___x_1147_ = v___x_1140_;
v_isShared_1148_ = v_isSharedCheck_1156_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_a_1145_);
lean_dec(v___x_1140_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1156_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1154_; 
v___x_1149_ = lean_io_error_to_string(v_a_1145_);
v___x_1150_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1150_, 0, v___x_1149_);
v___x_1151_ = l_Lean_MessageData_ofFormat(v___x_1150_);
lean_inc(v_ref_1139_);
v___x_1152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1152_, 0, v_ref_1139_);
lean_ctor_set(v___x_1152_, 1, v___x_1151_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 0, v___x_1152_);
v___x_1154_ = v___x_1147_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v___x_1152_);
v___x_1154_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
return v___x_1154_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg___boxed(lean_object* v_as_1157_, lean_object* v_sz_1158_, lean_object* v_i_1159_, lean_object* v_b_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_){
_start:
{
size_t v_sz_boxed_1163_; size_t v_i_boxed_1164_; lean_object* v_res_1165_; 
v_sz_boxed_1163_ = lean_unbox_usize(v_sz_1158_);
lean_dec(v_sz_1158_);
v_i_boxed_1164_ = lean_unbox_usize(v_i_1159_);
lean_dec(v_i_1159_);
v_res_1165_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg(v_as_1157_, v_sz_boxed_1163_, v_i_boxed_1164_, v_b_1160_, v___y_1161_);
lean_dec_ref(v___y_1161_);
lean_dec_ref(v_as_1157_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39(lean_object* v_as_1166_, size_t v_sz_1167_, size_t v_i_1168_, lean_object* v_b_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_){
_start:
{
uint8_t v___x_1173_; 
v___x_1173_ = lean_usize_dec_lt(v_i_1168_, v_sz_1167_);
if (v___x_1173_ == 0)
{
lean_object* v___x_1174_; 
v___x_1174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1174_, 0, v_b_1169_);
return v___x_1174_;
}
else
{
uint8_t v___x_1175_; lean_object* v_a_1176_; lean_object* v___x_1177_; lean_object* v_ref_1178_; lean_object* v___x_1179_; 
lean_dec_ref(v_b_1169_);
v___x_1175_ = 0;
v_a_1176_ = lean_array_uget_borrowed(v_as_1166_, v_i_1168_);
lean_inc(v_a_1176_);
v___x_1177_ = l_Lean_Message_toString(v_a_1176_, v___x_1175_);
v_ref_1178_ = lean_ctor_get(v___y_1170_, 2);
v___x_1179_ = l_IO_eprintln___at___00main_spec__7(v___x_1177_);
if (lean_obj_tag(v___x_1179_) == 0)
{
lean_object* v___x_1180_; size_t v___x_1181_; size_t v___x_1182_; lean_object* v___x_1183_; 
lean_dec_ref_known(v___x_1179_, 1);
v___x_1180_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__11_spec__14_spec__28___closed__0));
v___x_1181_ = ((size_t)1ULL);
v___x_1182_ = lean_usize_add(v_i_1168_, v___x_1181_);
v___x_1183_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg(v_as_1166_, v_sz_1167_, v___x_1182_, v___x_1180_, v___y_1170_);
return v___x_1183_;
}
else
{
lean_object* v_a_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1195_; 
v_a_1184_ = lean_ctor_get(v___x_1179_, 0);
v_isSharedCheck_1195_ = !lean_is_exclusive(v___x_1179_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1186_ = v___x_1179_;
v_isShared_1187_ = v_isSharedCheck_1195_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_a_1184_);
lean_dec(v___x_1179_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1195_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1193_; 
v___x_1188_ = lean_io_error_to_string(v_a_1184_);
v___x_1189_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1188_);
v___x_1190_ = l_Lean_MessageData_ofFormat(v___x_1189_);
lean_inc(v_ref_1178_);
v___x_1191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1191_, 0, v_ref_1178_);
lean_ctor_set(v___x_1191_, 1, v___x_1190_);
if (v_isShared_1187_ == 0)
{
lean_ctor_set(v___x_1186_, 0, v___x_1191_);
v___x_1193_ = v___x_1186_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v___x_1191_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
return v___x_1193_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39___boxed(lean_object* v_as_1196_, lean_object* v_sz_1197_, lean_object* v_i_1198_, lean_object* v_b_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_){
_start:
{
size_t v_sz_boxed_1203_; size_t v_i_boxed_1204_; lean_object* v_res_1205_; 
v_sz_boxed_1203_ = lean_unbox_usize(v_sz_1197_);
lean_dec(v_sz_1197_);
v_i_boxed_1204_ = lean_unbox_usize(v_i_1198_);
lean_dec(v_i_1198_);
v_res_1205_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39(v_as_1196_, v_sz_boxed_1203_, v_i_boxed_1204_, v_b_1199_, v___y_1200_, v___y_1201_);
lean_dec(v___y_1201_);
lean_dec_ref(v___y_1200_);
lean_dec_ref(v_as_1196_);
return v_res_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27(lean_object* v_init_1206_, lean_object* v_n_1207_, lean_object* v_b_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_){
_start:
{
if (lean_obj_tag(v_n_1207_) == 0)
{
lean_object* v_cs_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; size_t v_sz_1215_; size_t v___x_1216_; lean_object* v___x_1217_; 
v_cs_1212_ = lean_ctor_get(v_n_1207_, 0);
v___x_1213_ = lean_box(0);
v___x_1214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1214_, 0, v___x_1213_);
lean_ctor_set(v___x_1214_, 1, v_b_1208_);
v_sz_1215_ = lean_array_size(v_cs_1212_);
v___x_1216_ = ((size_t)0ULL);
v___x_1217_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__38(v_init_1206_, v_cs_1212_, v_sz_1215_, v___x_1216_, v___x_1214_, v___y_1209_, v___y_1210_);
if (lean_obj_tag(v___x_1217_) == 0)
{
lean_object* v_a_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1232_; 
v_a_1218_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1232_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_1220_ = v___x_1217_;
v_isShared_1221_ = v_isSharedCheck_1232_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_a_1218_);
lean_dec(v___x_1217_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1232_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v_fst_1222_; 
v_fst_1222_ = lean_ctor_get(v_a_1218_, 0);
if (lean_obj_tag(v_fst_1222_) == 0)
{
lean_object* v_snd_1223_; lean_object* v___x_1224_; lean_object* v___x_1226_; 
v_snd_1223_ = lean_ctor_get(v_a_1218_, 1);
lean_inc(v_snd_1223_);
lean_dec(v_a_1218_);
v___x_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1224_, 0, v_snd_1223_);
if (v_isShared_1221_ == 0)
{
lean_ctor_set(v___x_1220_, 0, v___x_1224_);
v___x_1226_ = v___x_1220_;
goto v_reusejp_1225_;
}
else
{
lean_object* v_reuseFailAlloc_1227_; 
v_reuseFailAlloc_1227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1227_, 0, v___x_1224_);
v___x_1226_ = v_reuseFailAlloc_1227_;
goto v_reusejp_1225_;
}
v_reusejp_1225_:
{
return v___x_1226_;
}
}
else
{
lean_object* v_val_1228_; lean_object* v___x_1230_; 
lean_inc_ref(v_fst_1222_);
lean_dec(v_a_1218_);
v_val_1228_ = lean_ctor_get(v_fst_1222_, 0);
lean_inc(v_val_1228_);
lean_dec_ref_known(v_fst_1222_, 1);
if (v_isShared_1221_ == 0)
{
lean_ctor_set(v___x_1220_, 0, v_val_1228_);
v___x_1230_ = v___x_1220_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v_val_1228_);
v___x_1230_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
return v___x_1230_;
}
}
}
}
else
{
lean_object* v_a_1233_; lean_object* v___x_1235_; uint8_t v_isShared_1236_; uint8_t v_isSharedCheck_1240_; 
v_a_1233_ = lean_ctor_get(v___x_1217_, 0);
v_isSharedCheck_1240_ = !lean_is_exclusive(v___x_1217_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1235_ = v___x_1217_;
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
else
{
lean_inc(v_a_1233_);
lean_dec(v___x_1217_);
v___x_1235_ = lean_box(0);
v_isShared_1236_ = v_isSharedCheck_1240_;
goto v_resetjp_1234_;
}
v_resetjp_1234_:
{
lean_object* v___x_1238_; 
if (v_isShared_1236_ == 0)
{
v___x_1238_ = v___x_1235_;
goto v_reusejp_1237_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v_a_1233_);
v___x_1238_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1237_;
}
v_reusejp_1237_:
{
return v___x_1238_;
}
}
}
}
else
{
lean_object* v_vs_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; size_t v_sz_1244_; size_t v___x_1245_; lean_object* v___x_1246_; 
v_vs_1241_ = lean_ctor_get(v_n_1207_, 0);
v___x_1242_ = lean_box(0);
v___x_1243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1242_);
lean_ctor_set(v___x_1243_, 1, v_b_1208_);
v_sz_1244_ = lean_array_size(v_vs_1241_);
v___x_1245_ = ((size_t)0ULL);
v___x_1246_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39(v_vs_1241_, v_sz_1244_, v___x_1245_, v___x_1243_, v___y_1209_, v___y_1210_);
if (lean_obj_tag(v___x_1246_) == 0)
{
lean_object* v_a_1247_; lean_object* v___x_1249_; uint8_t v_isShared_1250_; uint8_t v_isSharedCheck_1261_; 
v_a_1247_ = lean_ctor_get(v___x_1246_, 0);
v_isSharedCheck_1261_ = !lean_is_exclusive(v___x_1246_);
if (v_isSharedCheck_1261_ == 0)
{
v___x_1249_ = v___x_1246_;
v_isShared_1250_ = v_isSharedCheck_1261_;
goto v_resetjp_1248_;
}
else
{
lean_inc(v_a_1247_);
lean_dec(v___x_1246_);
v___x_1249_ = lean_box(0);
v_isShared_1250_ = v_isSharedCheck_1261_;
goto v_resetjp_1248_;
}
v_resetjp_1248_:
{
lean_object* v_fst_1251_; 
v_fst_1251_ = lean_ctor_get(v_a_1247_, 0);
if (lean_obj_tag(v_fst_1251_) == 0)
{
lean_object* v_snd_1252_; lean_object* v___x_1253_; lean_object* v___x_1255_; 
v_snd_1252_ = lean_ctor_get(v_a_1247_, 1);
lean_inc(v_snd_1252_);
lean_dec(v_a_1247_);
v___x_1253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1253_, 0, v_snd_1252_);
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 0, v___x_1253_);
v___x_1255_ = v___x_1249_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1256_; 
v_reuseFailAlloc_1256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1256_, 0, v___x_1253_);
v___x_1255_ = v_reuseFailAlloc_1256_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
return v___x_1255_;
}
}
else
{
lean_object* v_val_1257_; lean_object* v___x_1259_; 
lean_inc_ref(v_fst_1251_);
lean_dec(v_a_1247_);
v_val_1257_ = lean_ctor_get(v_fst_1251_, 0);
lean_inc(v_val_1257_);
lean_dec_ref_known(v_fst_1251_, 1);
if (v_isShared_1250_ == 0)
{
lean_ctor_set(v___x_1249_, 0, v_val_1257_);
v___x_1259_ = v___x_1249_;
goto v_reusejp_1258_;
}
else
{
lean_object* v_reuseFailAlloc_1260_; 
v_reuseFailAlloc_1260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1260_, 0, v_val_1257_);
v___x_1259_ = v_reuseFailAlloc_1260_;
goto v_reusejp_1258_;
}
v_reusejp_1258_:
{
return v___x_1259_;
}
}
}
}
else
{
lean_object* v_a_1262_; lean_object* v___x_1264_; uint8_t v_isShared_1265_; uint8_t v_isSharedCheck_1269_; 
v_a_1262_ = lean_ctor_get(v___x_1246_, 0);
v_isSharedCheck_1269_ = !lean_is_exclusive(v___x_1246_);
if (v_isSharedCheck_1269_ == 0)
{
v___x_1264_ = v___x_1246_;
v_isShared_1265_ = v_isSharedCheck_1269_;
goto v_resetjp_1263_;
}
else
{
lean_inc(v_a_1262_);
lean_dec(v___x_1246_);
v___x_1264_ = lean_box(0);
v_isShared_1265_ = v_isSharedCheck_1269_;
goto v_resetjp_1263_;
}
v_resetjp_1263_:
{
lean_object* v___x_1267_; 
if (v_isShared_1265_ == 0)
{
v___x_1267_ = v___x_1264_;
goto v_reusejp_1266_;
}
else
{
lean_object* v_reuseFailAlloc_1268_; 
v_reuseFailAlloc_1268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1268_, 0, v_a_1262_);
v___x_1267_ = v_reuseFailAlloc_1268_;
goto v_reusejp_1266_;
}
v_reusejp_1266_:
{
return v___x_1267_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__38(lean_object* v_init_1270_, lean_object* v_as_1271_, size_t v_sz_1272_, size_t v_i_1273_, lean_object* v_b_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_){
_start:
{
uint8_t v___x_1278_; 
v___x_1278_ = lean_usize_dec_lt(v_i_1273_, v_sz_1272_);
if (v___x_1278_ == 0)
{
lean_object* v___x_1279_; 
v___x_1279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1279_, 0, v_b_1274_);
return v___x_1279_;
}
else
{
lean_object* v_snd_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1314_; 
v_snd_1280_ = lean_ctor_get(v_b_1274_, 1);
v_isSharedCheck_1314_ = !lean_is_exclusive(v_b_1274_);
if (v_isSharedCheck_1314_ == 0)
{
lean_object* v_unused_1315_; 
v_unused_1315_ = lean_ctor_get(v_b_1274_, 0);
lean_dec(v_unused_1315_);
v___x_1282_ = v_b_1274_;
v_isShared_1283_ = v_isSharedCheck_1314_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_snd_1280_);
lean_dec(v_b_1274_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1314_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v___x_1284_; lean_object* v_a_1285_; lean_object* v___x_1286_; 
v___x_1284_ = lean_box(0);
v_a_1285_ = lean_array_uget_borrowed(v_as_1271_, v_i_1273_);
lean_inc(v_snd_1280_);
v___x_1286_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27(v_init_1270_, v_a_1285_, v_snd_1280_, v___y_1275_, v___y_1276_);
if (lean_obj_tag(v___x_1286_) == 0)
{
lean_object* v_a_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1305_; 
v_a_1287_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1305_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1305_ == 0)
{
v___x_1289_ = v___x_1286_;
v_isShared_1290_ = v_isSharedCheck_1305_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_a_1287_);
lean_dec(v___x_1286_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1305_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
if (lean_obj_tag(v_a_1287_) == 0)
{
lean_object* v___x_1291_; lean_object* v___x_1293_; 
v___x_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1291_, 0, v_a_1287_);
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 0, v___x_1291_);
v___x_1293_ = v___x_1282_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1291_);
lean_ctor_set(v_reuseFailAlloc_1297_, 1, v_snd_1280_);
v___x_1293_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1295_; 
if (v_isShared_1290_ == 0)
{
lean_ctor_set(v___x_1289_, 0, v___x_1293_);
v___x_1295_ = v___x_1289_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
else
{
lean_object* v_a_1298_; lean_object* v___x_1300_; 
lean_del_object(v___x_1289_);
lean_dec(v_snd_1280_);
v_a_1298_ = lean_ctor_get(v_a_1287_, 0);
lean_inc(v_a_1298_);
lean_dec_ref_known(v_a_1287_, 1);
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 1, v_a_1298_);
lean_ctor_set(v___x_1282_, 0, v___x_1284_);
v___x_1300_ = v___x_1282_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1304_; 
v_reuseFailAlloc_1304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1304_, 0, v___x_1284_);
lean_ctor_set(v_reuseFailAlloc_1304_, 1, v_a_1298_);
v___x_1300_ = v_reuseFailAlloc_1304_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
size_t v___x_1301_; size_t v___x_1302_; 
v___x_1301_ = ((size_t)1ULL);
v___x_1302_ = lean_usize_add(v_i_1273_, v___x_1301_);
v_i_1273_ = v___x_1302_;
v_b_1274_ = v___x_1300_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1306_; lean_object* v___x_1308_; uint8_t v_isShared_1309_; uint8_t v_isSharedCheck_1313_; 
lean_del_object(v___x_1282_);
lean_dec(v_snd_1280_);
v_a_1306_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1313_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1313_ == 0)
{
v___x_1308_ = v___x_1286_;
v_isShared_1309_ = v_isSharedCheck_1313_;
goto v_resetjp_1307_;
}
else
{
lean_inc(v_a_1306_);
lean_dec(v___x_1286_);
v___x_1308_ = lean_box(0);
v_isShared_1309_ = v_isSharedCheck_1313_;
goto v_resetjp_1307_;
}
v_resetjp_1307_:
{
lean_object* v___x_1311_; 
if (v_isShared_1309_ == 0)
{
v___x_1311_ = v___x_1308_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v_a_1306_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
return v___x_1311_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__38___boxed(lean_object* v_init_1316_, lean_object* v_as_1317_, lean_object* v_sz_1318_, lean_object* v_i_1319_, lean_object* v_b_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_){
_start:
{
size_t v_sz_boxed_1324_; size_t v_i_boxed_1325_; lean_object* v_res_1326_; 
v_sz_boxed_1324_ = lean_unbox_usize(v_sz_1318_);
lean_dec(v_sz_1318_);
v_i_boxed_1325_ = lean_unbox_usize(v_i_1319_);
lean_dec(v_i_1319_);
v_res_1326_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__38(v_init_1316_, v_as_1317_, v_sz_boxed_1324_, v_i_boxed_1325_, v_b_1320_, v___y_1321_, v___y_1322_);
lean_dec(v___y_1322_);
lean_dec_ref(v___y_1321_);
lean_dec_ref(v_as_1317_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27___boxed(lean_object* v_init_1327_, lean_object* v_n_1328_, lean_object* v_b_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_){
_start:
{
lean_object* v_res_1333_; 
v_res_1333_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27(v_init_1327_, v_n_1328_, v_b_1329_, v___y_1330_, v___y_1331_);
lean_dec(v___y_1331_);
lean_dec_ref(v___y_1330_);
lean_dec_ref(v_n_1328_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg(lean_object* v_as_1334_, size_t v_sz_1335_, size_t v_i_1336_, lean_object* v_b_1337_, lean_object* v___y_1338_){
_start:
{
uint8_t v___x_1340_; 
v___x_1340_ = lean_usize_dec_lt(v_i_1336_, v_sz_1335_);
if (v___x_1340_ == 0)
{
lean_object* v___x_1341_; 
v___x_1341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1341_, 0, v_b_1337_);
return v___x_1341_;
}
else
{
uint8_t v___x_1342_; lean_object* v_a_1343_; lean_object* v___x_1344_; lean_object* v_ref_1345_; lean_object* v___x_1346_; 
lean_dec_ref(v_b_1337_);
v___x_1342_ = 0;
v_a_1343_ = lean_array_uget_borrowed(v_as_1334_, v_i_1336_);
lean_inc(v_a_1343_);
v___x_1344_ = l_Lean_Message_toString(v_a_1343_, v___x_1342_);
v_ref_1345_ = lean_ctor_get(v___y_1338_, 2);
v___x_1346_ = l_IO_eprintln___at___00main_spec__7(v___x_1344_);
if (lean_obj_tag(v___x_1346_) == 0)
{
lean_object* v___x_1347_; size_t v___x_1348_; size_t v___x_1349_; 
lean_dec_ref_known(v___x_1346_, 1);
v___x_1347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0));
v___x_1348_ = ((size_t)1ULL);
v___x_1349_ = lean_usize_add(v_i_1336_, v___x_1348_);
v_i_1336_ = v___x_1349_;
v_b_1337_ = v___x_1347_;
goto _start;
}
else
{
lean_object* v_a_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1362_; 
v_a_1351_ = lean_ctor_get(v___x_1346_, 0);
v_isSharedCheck_1362_ = !lean_is_exclusive(v___x_1346_);
if (v_isSharedCheck_1362_ == 0)
{
v___x_1353_ = v___x_1346_;
v_isShared_1354_ = v_isSharedCheck_1362_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_a_1351_);
lean_dec(v___x_1346_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1362_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1360_; 
v___x_1355_ = lean_io_error_to_string(v_a_1351_);
v___x_1356_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1356_, 0, v___x_1355_);
v___x_1357_ = l_Lean_MessageData_ofFormat(v___x_1356_);
lean_inc(v_ref_1345_);
v___x_1358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1358_, 0, v_ref_1345_);
lean_ctor_set(v___x_1358_, 1, v___x_1357_);
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 0, v___x_1358_);
v___x_1360_ = v___x_1353_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v___x_1358_);
v___x_1360_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
return v___x_1360_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg___boxed(lean_object* v_as_1363_, lean_object* v_sz_1364_, lean_object* v_i_1365_, lean_object* v_b_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
size_t v_sz_boxed_1369_; size_t v_i_boxed_1370_; lean_object* v_res_1371_; 
v_sz_boxed_1369_ = lean_unbox_usize(v_sz_1364_);
lean_dec(v_sz_1364_);
v_i_boxed_1370_ = lean_unbox_usize(v_i_1365_);
lean_dec(v_i_1365_);
v_res_1371_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg(v_as_1363_, v_sz_boxed_1369_, v_i_boxed_1370_, v_b_1366_, v___y_1367_);
lean_dec_ref(v___y_1367_);
lean_dec_ref(v_as_1363_);
return v_res_1371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28(lean_object* v_as_1372_, size_t v_sz_1373_, size_t v_i_1374_, lean_object* v_b_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_){
_start:
{
uint8_t v___x_1379_; 
v___x_1379_ = lean_usize_dec_lt(v_i_1374_, v_sz_1373_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; 
v___x_1380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1380_, 0, v_b_1375_);
return v___x_1380_;
}
else
{
uint8_t v___x_1381_; lean_object* v_a_1382_; lean_object* v___x_1383_; lean_object* v_ref_1384_; lean_object* v___x_1385_; 
lean_dec_ref(v_b_1375_);
v___x_1381_ = 0;
v_a_1382_ = lean_array_uget_borrowed(v_as_1372_, v_i_1374_);
lean_inc(v_a_1382_);
v___x_1383_ = l_Lean_Message_toString(v_a_1382_, v___x_1381_);
v_ref_1384_ = lean_ctor_get(v___y_1376_, 2);
v___x_1385_ = l_IO_eprintln___at___00main_spec__7(v___x_1383_);
if (lean_obj_tag(v___x_1385_) == 0)
{
lean_object* v___x_1386_; size_t v___x_1387_; size_t v___x_1388_; lean_object* v___x_1389_; 
lean_dec_ref_known(v___x_1385_, 1);
v___x_1386_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__8_spec__12_spec__16___closed__0));
v___x_1387_ = ((size_t)1ULL);
v___x_1388_ = lean_usize_add(v_i_1374_, v___x_1387_);
v___x_1389_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg(v_as_1372_, v_sz_1373_, v___x_1388_, v___x_1386_, v___y_1376_);
return v___x_1389_;
}
else
{
lean_object* v_a_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1401_; 
v_a_1390_ = lean_ctor_get(v___x_1385_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1385_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1392_ = v___x_1385_;
v_isShared_1393_ = v_isSharedCheck_1401_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_a_1390_);
lean_dec(v___x_1385_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1401_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1399_; 
v___x_1394_ = lean_io_error_to_string(v_a_1390_);
v___x_1395_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1394_);
v___x_1396_ = l_Lean_MessageData_ofFormat(v___x_1395_);
lean_inc(v_ref_1384_);
v___x_1397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1397_, 0, v_ref_1384_);
lean_ctor_set(v___x_1397_, 1, v___x_1396_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 0, v___x_1397_);
v___x_1399_ = v___x_1392_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1397_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28___boxed(lean_object* v_as_1402_, lean_object* v_sz_1403_, lean_object* v_i_1404_, lean_object* v_b_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_){
_start:
{
size_t v_sz_boxed_1409_; size_t v_i_boxed_1410_; lean_object* v_res_1411_; 
v_sz_boxed_1409_ = lean_unbox_usize(v_sz_1403_);
lean_dec(v_sz_1403_);
v_i_boxed_1410_ = lean_unbox_usize(v_i_1404_);
lean_dec(v_i_1404_);
v_res_1411_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28(v_as_1402_, v_sz_boxed_1409_, v_i_boxed_1410_, v_b_1405_, v___y_1406_, v___y_1407_);
lean_dec(v___y_1407_);
lean_dec_ref(v___y_1406_);
lean_dec_ref(v_as_1402_);
return v_res_1411_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__12(lean_object* v_t_1412_, lean_object* v_init_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_){
_start:
{
lean_object* v_root_1417_; lean_object* v_tail_1418_; lean_object* v___x_1419_; 
v_root_1417_ = lean_ctor_get(v_t_1412_, 0);
v_tail_1418_ = lean_ctor_get(v_t_1412_, 1);
v___x_1419_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27(v_init_1413_, v_root_1417_, v_init_1413_, v___y_1414_, v___y_1415_);
if (lean_obj_tag(v___x_1419_) == 0)
{
lean_object* v_a_1420_; lean_object* v___x_1422_; uint8_t v_isShared_1423_; uint8_t v_isSharedCheck_1456_; 
v_a_1420_ = lean_ctor_get(v___x_1419_, 0);
v_isSharedCheck_1456_ = !lean_is_exclusive(v___x_1419_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1422_ = v___x_1419_;
v_isShared_1423_ = v_isSharedCheck_1456_;
goto v_resetjp_1421_;
}
else
{
lean_inc(v_a_1420_);
lean_dec(v___x_1419_);
v___x_1422_ = lean_box(0);
v_isShared_1423_ = v_isSharedCheck_1456_;
goto v_resetjp_1421_;
}
v_resetjp_1421_:
{
if (lean_obj_tag(v_a_1420_) == 0)
{
lean_object* v_a_1424_; lean_object* v___x_1426_; 
v_a_1424_ = lean_ctor_get(v_a_1420_, 0);
lean_inc(v_a_1424_);
lean_dec_ref_known(v_a_1420_, 1);
if (v_isShared_1423_ == 0)
{
lean_ctor_set(v___x_1422_, 0, v_a_1424_);
v___x_1426_ = v___x_1422_;
goto v_reusejp_1425_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v_a_1424_);
v___x_1426_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1425_;
}
v_reusejp_1425_:
{
return v___x_1426_;
}
}
else
{
lean_object* v_a_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; size_t v_sz_1431_; size_t v___x_1432_; lean_object* v___x_1433_; 
lean_del_object(v___x_1422_);
v_a_1428_ = lean_ctor_get(v_a_1420_, 0);
lean_inc(v_a_1428_);
lean_dec_ref_known(v_a_1420_, 1);
v___x_1429_ = lean_box(0);
v___x_1430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1430_, 0, v___x_1429_);
lean_ctor_set(v___x_1430_, 1, v_a_1428_);
v_sz_1431_ = lean_array_size(v_tail_1418_);
v___x_1432_ = ((size_t)0ULL);
v___x_1433_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28(v_tail_1418_, v_sz_1431_, v___x_1432_, v___x_1430_, v___y_1414_, v___y_1415_);
if (lean_obj_tag(v___x_1433_) == 0)
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1447_; 
v_a_1434_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1447_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1447_ == 0)
{
v___x_1436_ = v___x_1433_;
v_isShared_1437_ = v_isSharedCheck_1447_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1433_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1447_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v_fst_1438_; 
v_fst_1438_ = lean_ctor_get(v_a_1434_, 0);
if (lean_obj_tag(v_fst_1438_) == 0)
{
lean_object* v_snd_1439_; lean_object* v___x_1441_; 
v_snd_1439_ = lean_ctor_get(v_a_1434_, 1);
lean_inc(v_snd_1439_);
lean_dec(v_a_1434_);
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 0, v_snd_1439_);
v___x_1441_ = v___x_1436_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_snd_1439_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
else
{
lean_object* v_val_1443_; lean_object* v___x_1445_; 
lean_inc_ref(v_fst_1438_);
lean_dec(v_a_1434_);
v_val_1443_ = lean_ctor_get(v_fst_1438_, 0);
lean_inc(v_val_1443_);
lean_dec_ref_known(v_fst_1438_, 1);
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 0, v_val_1443_);
v___x_1445_ = v___x_1436_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v_val_1443_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
}
else
{
lean_object* v_a_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1455_; 
v_a_1448_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1455_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1455_ == 0)
{
v___x_1450_ = v___x_1433_;
v_isShared_1451_ = v_isSharedCheck_1455_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_a_1448_);
lean_dec(v___x_1433_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1455_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1453_; 
if (v_isShared_1451_ == 0)
{
v___x_1453_ = v___x_1450_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1454_; 
v_reuseFailAlloc_1454_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1454_, 0, v_a_1448_);
v___x_1453_ = v_reuseFailAlloc_1454_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
return v___x_1453_;
}
}
}
}
}
}
else
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1464_; 
v_a_1457_ = lean_ctor_get(v___x_1419_, 0);
v_isSharedCheck_1464_ = !lean_is_exclusive(v___x_1419_);
if (v_isSharedCheck_1464_ == 0)
{
v___x_1459_ = v___x_1419_;
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v___x_1419_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1462_; 
if (v_isShared_1460_ == 0)
{
v___x_1462_ = v___x_1459_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v_a_1457_);
v___x_1462_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
return v___x_1462_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__12___boxed(lean_object* v_t_1465_, lean_object* v_init_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_, lean_object* v___y_1469_){
_start:
{
lean_object* v_res_1470_; 
v_res_1470_ = l_Lean_PersistentArray_forIn___at___00main_spec__12(v_t_1465_, v_init_1466_, v___y_1467_, v___y_1468_);
lean_dec(v___y_1468_);
lean_dec_ref(v___y_1467_);
lean_dec_ref(v_t_1465_);
return v_res_1470_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__23(lean_object* v_x_1471_, lean_object* v_x_1472_){
_start:
{
if (lean_obj_tag(v_x_1472_) == 0)
{
return v_x_1471_;
}
else
{
lean_object* v_key_1473_; lean_object* v_value_1474_; lean_object* v_tail_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; 
v_key_1473_ = lean_ctor_get(v_x_1472_, 0);
v_value_1474_ = lean_ctor_get(v_x_1472_, 1);
v_tail_1475_ = lean_ctor_get(v_x_1472_, 2);
lean_inc(v_value_1474_);
lean_inc(v_key_1473_);
v___x_1476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1476_, 0, v_key_1473_);
lean_ctor_set(v___x_1476_, 1, v_value_1474_);
v___x_1477_ = lean_array_push(v_x_1471_, v___x_1476_);
v_x_1471_ = v___x_1477_;
v_x_1472_ = v_tail_1475_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__23___boxed(lean_object* v_x_1479_, lean_object* v_x_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__23(v_x_1479_, v_x_1480_);
lean_dec(v_x_1480_);
return v_res_1481_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__24(lean_object* v_as_1482_, size_t v_i_1483_, size_t v_stop_1484_, lean_object* v_b_1485_){
_start:
{
uint8_t v___x_1486_; 
v___x_1486_ = lean_usize_dec_eq(v_i_1483_, v_stop_1484_);
if (v___x_1486_ == 0)
{
lean_object* v___x_1487_; lean_object* v___x_1488_; size_t v___x_1489_; size_t v___x_1490_; 
v___x_1487_ = lean_array_uget_borrowed(v_as_1482_, v_i_1483_);
v___x_1488_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__23(v_b_1485_, v___x_1487_);
v___x_1489_ = ((size_t)1ULL);
v___x_1490_ = lean_usize_add(v_i_1483_, v___x_1489_);
v_i_1483_ = v___x_1490_;
v_b_1485_ = v___x_1488_;
goto _start;
}
else
{
return v_b_1485_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__24___boxed(lean_object* v_as_1492_, lean_object* v_i_1493_, lean_object* v_stop_1494_, lean_object* v_b_1495_){
_start:
{
size_t v_i_boxed_1496_; size_t v_stop_boxed_1497_; lean_object* v_res_1498_; 
v_i_boxed_1496_ = lean_unbox_usize(v_i_1493_);
lean_dec(v_i_1493_);
v_stop_boxed_1497_ = lean_unbox_usize(v_stop_1494_);
lean_dec(v_stop_1494_);
v_res_1498_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__24(v_as_1492_, v_i_boxed_1496_, v_stop_boxed_1497_, v_b_1495_);
lean_dec_ref(v_as_1492_);
return v_res_1498_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0(lean_object* v_x_1499_, lean_object* v_x_1500_){
_start:
{
lean_object* v_fst_1501_; lean_object* v_fst_1502_; lean_object* v_fst_1503_; lean_object* v_fst_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; uint8_t v___x_1507_; 
v_fst_1501_ = lean_ctor_get(v_x_1499_, 0);
v_fst_1502_ = lean_ctor_get(v_x_1500_, 0);
v_fst_1503_ = lean_ctor_get(v_fst_1501_, 0);
v_fst_1504_ = lean_ctor_get(v_fst_1502_, 0);
v___x_1505_ = lean_unsigned_to_nat(1u);
v___x_1506_ = lean_nat_add(v_fst_1503_, v___x_1505_);
v___x_1507_ = lean_nat_dec_le(v___x_1506_, v_fst_1504_);
lean_dec(v___x_1506_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0___boxed(lean_object* v_x_1508_, lean_object* v_x_1509_){
_start:
{
uint8_t v_res_1510_; lean_object* v_r_1511_; 
v_res_1510_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0(v_x_1508_, v_x_1509_);
lean_dec_ref(v_x_1509_);
lean_dec_ref(v_x_1508_);
v_r_1511_ = lean_box(v_res_1510_);
return v_r_1511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg(lean_object* v_hi_1512_, lean_object* v_pivot_1513_, lean_object* v_as_1514_, lean_object* v_i_1515_, lean_object* v_k_1516_){
_start:
{
uint8_t v___x_1517_; 
v___x_1517_ = lean_nat_dec_lt(v_k_1516_, v_hi_1512_);
if (v___x_1517_ == 0)
{
lean_object* v___x_1518_; lean_object* v___x_1519_; 
lean_dec(v_k_1516_);
v___x_1518_ = lean_array_fswap(v_as_1514_, v_i_1515_, v_hi_1512_);
v___x_1519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1519_, 0, v_i_1515_);
lean_ctor_set(v___x_1519_, 1, v___x_1518_);
return v___x_1519_;
}
else
{
lean_object* v___x_1520_; lean_object* v_fst_1521_; lean_object* v_fst_1522_; lean_object* v_fst_1523_; lean_object* v_fst_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; uint8_t v___x_1527_; 
v___x_1520_ = lean_array_fget_borrowed(v_as_1514_, v_k_1516_);
v_fst_1521_ = lean_ctor_get(v___x_1520_, 0);
v_fst_1522_ = lean_ctor_get(v_pivot_1513_, 0);
v_fst_1523_ = lean_ctor_get(v_fst_1521_, 0);
v_fst_1524_ = lean_ctor_get(v_fst_1522_, 0);
v___x_1525_ = lean_unsigned_to_nat(1u);
v___x_1526_ = lean_nat_add(v_fst_1523_, v___x_1525_);
v___x_1527_ = lean_nat_dec_le(v___x_1526_, v_fst_1524_);
lean_dec(v___x_1526_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_nat_add(v_k_1516_, v___x_1525_);
lean_dec(v_k_1516_);
v_k_1516_ = v___x_1528_;
goto _start;
}
else
{
lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; 
v___x_1530_ = lean_array_fswap(v_as_1514_, v_i_1515_, v_k_1516_);
v___x_1531_ = lean_nat_add(v_i_1515_, v___x_1525_);
lean_dec(v_i_1515_);
v___x_1532_ = lean_nat_add(v_k_1516_, v___x_1525_);
lean_dec(v_k_1516_);
v_as_1514_ = v___x_1530_;
v_i_1515_ = v___x_1531_;
v_k_1516_ = v___x_1532_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg___boxed(lean_object* v_hi_1534_, lean_object* v_pivot_1535_, lean_object* v_as_1536_, lean_object* v_i_1537_, lean_object* v_k_1538_){
_start:
{
lean_object* v_res_1539_; 
v_res_1539_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg(v_hi_1534_, v_pivot_1535_, v_as_1536_, v_i_1537_, v_k_1538_);
lean_dec_ref(v_pivot_1535_);
lean_dec(v_hi_1534_);
return v_res_1539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg(lean_object* v_n_1540_, lean_object* v_as_1541_, lean_object* v_lo_1542_, lean_object* v_hi_1543_){
_start:
{
lean_object* v___y_1545_; uint8_t v___x_1555_; 
v___x_1555_ = lean_nat_dec_lt(v_lo_1542_, v_hi_1543_);
if (v___x_1555_ == 0)
{
lean_dec(v_lo_1542_);
return v_as_1541_;
}
else
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v_mid_1558_; lean_object* v___y_1560_; lean_object* v___y_1566_; lean_object* v___x_1571_; lean_object* v___x_1572_; uint8_t v___x_1573_; 
v___x_1556_ = lean_nat_add(v_lo_1542_, v_hi_1543_);
v___x_1557_ = lean_unsigned_to_nat(1u);
v_mid_1558_ = lean_nat_shiftr(v___x_1556_, v___x_1557_);
lean_dec(v___x_1556_);
v___x_1571_ = lean_array_fget_borrowed(v_as_1541_, v_mid_1558_);
v___x_1572_ = lean_array_fget_borrowed(v_as_1541_, v_lo_1542_);
v___x_1573_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0(v___x_1571_, v___x_1572_);
if (v___x_1573_ == 0)
{
v___y_1566_ = v_as_1541_;
goto v___jp_1565_;
}
else
{
lean_object* v___x_1574_; 
v___x_1574_ = lean_array_fswap(v_as_1541_, v_lo_1542_, v_mid_1558_);
v___y_1566_ = v___x_1574_;
goto v___jp_1565_;
}
v___jp_1559_:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; uint8_t v___x_1563_; 
v___x_1561_ = lean_array_fget_borrowed(v___y_1560_, v_mid_1558_);
v___x_1562_ = lean_array_fget_borrowed(v___y_1560_, v_hi_1543_);
v___x_1563_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0(v___x_1561_, v___x_1562_);
if (v___x_1563_ == 0)
{
lean_dec(v_mid_1558_);
v___y_1545_ = v___y_1560_;
goto v___jp_1544_;
}
else
{
lean_object* v___x_1564_; 
v___x_1564_ = lean_array_fswap(v___y_1560_, v_mid_1558_, v_hi_1543_);
lean_dec(v_mid_1558_);
v___y_1545_ = v___x_1564_;
goto v___jp_1544_;
}
}
v___jp_1565_:
{
lean_object* v___x_1567_; lean_object* v___x_1568_; uint8_t v___x_1569_; 
v___x_1567_ = lean_array_fget_borrowed(v___y_1566_, v_hi_1543_);
v___x_1568_ = lean_array_fget_borrowed(v___y_1566_, v_lo_1542_);
v___x_1569_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___lam__0(v___x_1567_, v___x_1568_);
if (v___x_1569_ == 0)
{
v___y_1560_ = v___y_1566_;
goto v___jp_1559_;
}
else
{
lean_object* v___x_1570_; 
v___x_1570_ = lean_array_fswap(v___y_1566_, v_lo_1542_, v_hi_1543_);
v___y_1560_ = v___x_1570_;
goto v___jp_1559_;
}
}
}
v___jp_1544_:
{
lean_object* v_pivot_1546_; lean_object* v___x_1547_; lean_object* v_fst_1548_; lean_object* v_snd_1549_; uint8_t v___x_1550_; 
v_pivot_1546_ = lean_array_fget(v___y_1545_, v_hi_1543_);
lean_inc_n(v_lo_1542_, 2);
v___x_1547_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg(v_hi_1543_, v_pivot_1546_, v___y_1545_, v_lo_1542_, v_lo_1542_);
lean_dec(v_pivot_1546_);
v_fst_1548_ = lean_ctor_get(v___x_1547_, 0);
lean_inc(v_fst_1548_);
v_snd_1549_ = lean_ctor_get(v___x_1547_, 1);
lean_inc(v_snd_1549_);
lean_dec_ref(v___x_1547_);
v___x_1550_ = lean_nat_dec_le(v_hi_1543_, v_fst_1548_);
if (v___x_1550_ == 0)
{
lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1551_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg(v_n_1540_, v_snd_1549_, v_lo_1542_, v_fst_1548_);
v___x_1552_ = lean_unsigned_to_nat(1u);
v___x_1553_ = lean_nat_add(v_fst_1548_, v___x_1552_);
lean_dec(v_fst_1548_);
v_as_1541_ = v___x_1551_;
v_lo_1542_ = v___x_1553_;
goto _start;
}
else
{
lean_dec(v_fst_1548_);
lean_dec(v_lo_1542_);
return v_snd_1549_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg___boxed(lean_object* v_n_1575_, lean_object* v_as_1576_, lean_object* v_lo_1577_, lean_object* v_hi_1578_){
_start:
{
lean_object* v_res_1579_; 
v_res_1579_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg(v_n_1575_, v_as_1576_, v_lo_1577_, v_hi_1578_);
lean_dec(v_hi_1578_);
lean_dec(v_n_1575_);
return v_res_1579_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__0(void){
_start:
{
lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1580_ = lean_unsigned_to_nat(32u);
v___x_1581_ = lean_mk_empty_array_with_capacity(v___x_1580_);
v___x_1582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
return v___x_1582_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1(void){
_start:
{
size_t v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1583_ = ((size_t)5ULL);
v___x_1584_ = lean_unsigned_to_nat(0u);
v___x_1585_ = lean_unsigned_to_nat(32u);
v___x_1586_ = lean_mk_empty_array_with_capacity(v___x_1585_);
v___x_1587_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__0);
v___x_1588_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1588_, 0, v___x_1587_);
lean_ctor_set(v___x_1588_, 1, v___x_1586_);
lean_ctor_set(v___x_1588_, 2, v___x_1584_);
lean_ctor_set(v___x_1588_, 3, v___x_1584_);
lean_ctor_set_usize(v___x_1588_, 4, v___x_1583_);
return v___x_1588_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg(lean_object* v___y_1589_){
_start:
{
lean_object* v___x_1591_; lean_object* v_traceState_1592_; lean_object* v_traces_1593_; lean_object* v___x_1594_; lean_object* v_traceState_1595_; lean_object* v_env_1596_; lean_object* v_nextMacroScope_1597_; lean_object* v_ngen_1598_; lean_object* v_auxDeclNGen_1599_; lean_object* v_cache_1600_; lean_object* v_recordedDeps_1601_; lean_object* v_messages_1602_; lean_object* v_infoState_1603_; lean_object* v_snapshotTasks_1604_; lean_object* v___x_1606_; uint8_t v_isShared_1607_; uint8_t v_isSharedCheck_1623_; 
v___x_1591_ = lean_st_ref_get(v___y_1589_);
v_traceState_1592_ = lean_ctor_get(v___x_1591_, 4);
lean_inc_ref(v_traceState_1592_);
lean_dec(v___x_1591_);
v_traces_1593_ = lean_ctor_get(v_traceState_1592_, 0);
lean_inc_ref(v_traces_1593_);
lean_dec_ref(v_traceState_1592_);
v___x_1594_ = lean_st_ref_take(v___y_1589_);
v_traceState_1595_ = lean_ctor_get(v___x_1594_, 4);
v_env_1596_ = lean_ctor_get(v___x_1594_, 0);
v_nextMacroScope_1597_ = lean_ctor_get(v___x_1594_, 1);
v_ngen_1598_ = lean_ctor_get(v___x_1594_, 2);
v_auxDeclNGen_1599_ = lean_ctor_get(v___x_1594_, 3);
v_cache_1600_ = lean_ctor_get(v___x_1594_, 5);
v_recordedDeps_1601_ = lean_ctor_get(v___x_1594_, 6);
v_messages_1602_ = lean_ctor_get(v___x_1594_, 7);
v_infoState_1603_ = lean_ctor_get(v___x_1594_, 8);
v_snapshotTasks_1604_ = lean_ctor_get(v___x_1594_, 9);
v_isSharedCheck_1623_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1606_ = v___x_1594_;
v_isShared_1607_ = v_isSharedCheck_1623_;
goto v_resetjp_1605_;
}
else
{
lean_inc(v_snapshotTasks_1604_);
lean_inc(v_infoState_1603_);
lean_inc(v_messages_1602_);
lean_inc(v_recordedDeps_1601_);
lean_inc(v_cache_1600_);
lean_inc(v_traceState_1595_);
lean_inc(v_auxDeclNGen_1599_);
lean_inc(v_ngen_1598_);
lean_inc(v_nextMacroScope_1597_);
lean_inc(v_env_1596_);
lean_dec(v___x_1594_);
v___x_1606_ = lean_box(0);
v_isShared_1607_ = v_isSharedCheck_1623_;
goto v_resetjp_1605_;
}
v_resetjp_1605_:
{
uint64_t v_tid_1608_; lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1621_; 
v_tid_1608_ = lean_ctor_get_uint64(v_traceState_1595_, sizeof(void*)*1);
v_isSharedCheck_1621_ = !lean_is_exclusive(v_traceState_1595_);
if (v_isSharedCheck_1621_ == 0)
{
lean_object* v_unused_1622_; 
v_unused_1622_ = lean_ctor_get(v_traceState_1595_, 0);
lean_dec(v_unused_1622_);
v___x_1610_ = v_traceState_1595_;
v_isShared_1611_ = v_isSharedCheck_1621_;
goto v_resetjp_1609_;
}
else
{
lean_dec(v_traceState_1595_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1621_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
lean_object* v___x_1612_; lean_object* v___x_1614_; 
v___x_1612_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1);
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 0, v___x_1612_);
v___x_1614_ = v___x_1610_;
goto v_reusejp_1613_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v___x_1612_);
lean_ctor_set_uint64(v_reuseFailAlloc_1620_, sizeof(void*)*1, v_tid_1608_);
v___x_1614_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1613_;
}
v_reusejp_1613_:
{
lean_object* v___x_1616_; 
if (v_isShared_1607_ == 0)
{
lean_ctor_set(v___x_1606_, 4, v___x_1614_);
v___x_1616_ = v___x_1606_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v_env_1596_);
lean_ctor_set(v_reuseFailAlloc_1619_, 1, v_nextMacroScope_1597_);
lean_ctor_set(v_reuseFailAlloc_1619_, 2, v_ngen_1598_);
lean_ctor_set(v_reuseFailAlloc_1619_, 3, v_auxDeclNGen_1599_);
lean_ctor_set(v_reuseFailAlloc_1619_, 4, v___x_1614_);
lean_ctor_set(v_reuseFailAlloc_1619_, 5, v_cache_1600_);
lean_ctor_set(v_reuseFailAlloc_1619_, 6, v_recordedDeps_1601_);
lean_ctor_set(v_reuseFailAlloc_1619_, 7, v_messages_1602_);
lean_ctor_set(v_reuseFailAlloc_1619_, 8, v_infoState_1603_);
lean_ctor_set(v_reuseFailAlloc_1619_, 9, v_snapshotTasks_1604_);
v___x_1616_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
lean_object* v___x_1617_; lean_object* v___x_1618_; 
v___x_1617_ = lean_st_ref_put(v___y_1589_, v___x_1616_);
v___x_1618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1618_, 0, v_traces_1593_);
return v___x_1618_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___boxed(lean_object* v___y_1624_, lean_object* v___y_1625_){
_start:
{
lean_object* v_res_1626_; 
v_res_1626_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg(v___y_1624_);
lean_dec(v___y_1624_);
return v_res_1626_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__15(lean_object* v_opts_1627_, lean_object* v_opt_1628_){
_start:
{
lean_object* v_name_1629_; lean_object* v_map_1630_; lean_object* v___x_1631_; 
v_name_1629_ = lean_ctor_get(v_opt_1628_, 0);
v_map_1630_ = lean_ctor_get(v_opts_1627_, 0);
v___x_1631_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1630_, v_name_1629_);
if (lean_obj_tag(v___x_1631_) == 0)
{
lean_object* v___x_1632_; 
v___x_1632_ = lean_box(0);
return v___x_1632_;
}
else
{
lean_object* v_val_1633_; lean_object* v___x_1635_; uint8_t v_isShared_1636_; uint8_t v_isSharedCheck_1642_; 
v_val_1633_ = lean_ctor_get(v___x_1631_, 0);
v_isSharedCheck_1642_ = !lean_is_exclusive(v___x_1631_);
if (v_isSharedCheck_1642_ == 0)
{
v___x_1635_ = v___x_1631_;
v_isShared_1636_ = v_isSharedCheck_1642_;
goto v_resetjp_1634_;
}
else
{
lean_inc(v_val_1633_);
lean_dec(v___x_1631_);
v___x_1635_ = lean_box(0);
v_isShared_1636_ = v_isSharedCheck_1642_;
goto v_resetjp_1634_;
}
v_resetjp_1634_:
{
if (lean_obj_tag(v_val_1633_) == 0)
{
lean_object* v_v_1637_; lean_object* v___x_1639_; 
v_v_1637_ = lean_ctor_get(v_val_1633_, 0);
lean_inc_ref(v_v_1637_);
lean_dec_ref_known(v_val_1633_, 1);
if (v_isShared_1636_ == 0)
{
lean_ctor_set(v___x_1635_, 0, v_v_1637_);
v___x_1639_ = v___x_1635_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v_v_1637_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
else
{
lean_object* v___x_1641_; 
lean_del_object(v___x_1635_);
lean_dec(v_val_1633_);
v___x_1641_ = lean_box(0);
return v___x_1641_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__15___boxed(lean_object* v_opts_1643_, lean_object* v_opt_1644_){
_start:
{
lean_object* v_res_1645_; 
v_res_1645_ = l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__15(v_opts_1643_, v_opt_1644_);
lean_dec_ref(v_opt_1644_);
lean_dec_ref(v_opts_1643_);
return v_res_1645_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16(lean_object* v_opts_1646_, lean_object* v_opt_1647_){
_start:
{
lean_object* v_name_1648_; lean_object* v_defValue_1649_; lean_object* v_map_1650_; lean_object* v___x_1651_; 
v_name_1648_ = lean_ctor_get(v_opt_1647_, 0);
v_defValue_1649_ = lean_ctor_get(v_opt_1647_, 1);
v_map_1650_ = lean_ctor_get(v_opts_1646_, 0);
v___x_1651_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1650_, v_name_1648_);
if (lean_obj_tag(v___x_1651_) == 0)
{
uint8_t v___x_1652_; 
v___x_1652_ = lean_unbox(v_defValue_1649_);
return v___x_1652_;
}
else
{
lean_object* v_val_1653_; 
v_val_1653_ = lean_ctor_get(v___x_1651_, 0);
lean_inc(v_val_1653_);
lean_dec_ref_known(v___x_1651_, 1);
if (lean_obj_tag(v_val_1653_) == 1)
{
uint8_t v_v_1654_; 
v_v_1654_ = lean_ctor_get_uint8(v_val_1653_, 0);
lean_dec_ref_known(v_val_1653_, 0);
return v_v_1654_;
}
else
{
uint8_t v___x_1655_; 
lean_dec(v_val_1653_);
v___x_1655_ = lean_unbox(v_defValue_1649_);
return v___x_1655_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16___boxed(lean_object* v_opts_1656_, lean_object* v_opt_1657_){
_start:
{
uint8_t v_res_1658_; lean_object* v_r_1659_; 
v_res_1658_ = l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16(v_opts_1656_, v_opt_1657_);
lean_dec_ref(v_opt_1657_);
lean_dec_ref(v_opts_1656_);
v_r_1659_ = lean_box(v_res_1658_);
return v_r_1659_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg(lean_object* v_a_1660_, lean_object* v_fallback_1661_, lean_object* v_x_1662_){
_start:
{
if (lean_obj_tag(v_x_1662_) == 0)
{
lean_inc(v_fallback_1661_);
return v_fallback_1661_;
}
else
{
lean_object* v_key_1663_; lean_object* v_value_1664_; lean_object* v_tail_1665_; lean_object* v_fst_1666_; lean_object* v_snd_1667_; lean_object* v_fst_1668_; lean_object* v_snd_1669_; uint8_t v_decide_1670_; 
v_key_1663_ = lean_ctor_get(v_x_1662_, 0);
v_value_1664_ = lean_ctor_get(v_x_1662_, 1);
v_tail_1665_ = lean_ctor_get(v_x_1662_, 2);
v_fst_1666_ = lean_ctor_get(v_key_1663_, 0);
v_snd_1667_ = lean_ctor_get(v_key_1663_, 1);
v_fst_1668_ = lean_ctor_get(v_a_1660_, 0);
v_snd_1669_ = lean_ctor_get(v_a_1660_, 1);
v_decide_1670_ = lean_nat_dec_eq(v_fst_1666_, v_fst_1668_);
if (v_decide_1670_ == 0)
{
v_x_1662_ = v_tail_1665_;
goto _start;
}
else
{
uint8_t v_decide_1672_; 
v_decide_1672_ = lean_nat_dec_eq(v_snd_1667_, v_snd_1669_);
if (v_decide_1672_ == 0)
{
v_x_1662_ = v_tail_1665_;
goto _start;
}
else
{
lean_inc(v_value_1664_);
return v_value_1664_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg___boxed(lean_object* v_a_1674_, lean_object* v_fallback_1675_, lean_object* v_x_1676_){
_start:
{
lean_object* v_res_1677_; 
v_res_1677_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg(v_a_1674_, v_fallback_1675_, v_x_1676_);
lean_dec(v_x_1676_);
lean_dec(v_fallback_1675_);
lean_dec_ref(v_a_1674_);
return v_res_1677_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(lean_object* v_m_1678_, lean_object* v_a_1679_, lean_object* v_fallback_1680_){
_start:
{
lean_object* v_buckets_1681_; lean_object* v_fst_1682_; lean_object* v_snd_1683_; lean_object* v___x_1684_; uint64_t v___x_1685_; uint64_t v___x_1686_; uint64_t v___x_1687_; uint64_t v___x_1688_; uint64_t v___x_1689_; uint64_t v_fold_1690_; uint64_t v___x_1691_; uint64_t v___x_1692_; uint64_t v___x_1693_; size_t v___x_1694_; size_t v___x_1695_; size_t v___x_1696_; size_t v___x_1697_; size_t v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v_buckets_1681_ = lean_ctor_get(v_m_1678_, 1);
v_fst_1682_ = lean_ctor_get(v_a_1679_, 0);
v_snd_1683_ = lean_ctor_get(v_a_1679_, 1);
v___x_1684_ = lean_array_get_size(v_buckets_1681_);
v___x_1685_ = l_String_instHashableRaw_hash(v_fst_1682_);
v___x_1686_ = l_String_instHashableRaw_hash(v_snd_1683_);
v___x_1687_ = lean_uint64_mix_hash(v___x_1685_, v___x_1686_);
v___x_1688_ = 32ULL;
v___x_1689_ = lean_uint64_shift_right(v___x_1687_, v___x_1688_);
v_fold_1690_ = lean_uint64_xor(v___x_1687_, v___x_1689_);
v___x_1691_ = 16ULL;
v___x_1692_ = lean_uint64_shift_right(v_fold_1690_, v___x_1691_);
v___x_1693_ = lean_uint64_xor(v_fold_1690_, v___x_1692_);
v___x_1694_ = lean_uint64_to_usize(v___x_1693_);
v___x_1695_ = lean_usize_of_nat(v___x_1684_);
v___x_1696_ = ((size_t)1ULL);
v___x_1697_ = lean_usize_sub(v___x_1695_, v___x_1696_);
v___x_1698_ = lean_usize_land(v___x_1694_, v___x_1697_);
v___x_1699_ = lean_array_uget_borrowed(v_buckets_1681_, v___x_1698_);
v___x_1700_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg(v_a_1679_, v_fallback_1680_, v___x_1699_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg___boxed(lean_object* v_m_1701_, lean_object* v_a_1702_, lean_object* v_fallback_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(v_m_1701_, v_a_1702_, v_fallback_1703_);
lean_dec(v_fallback_1703_);
lean_dec_ref(v_a_1702_);
lean_dec_ref(v_m_1701_);
return v_res_1704_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg(lean_object* v_a_1705_, lean_object* v_x_1706_){
_start:
{
if (lean_obj_tag(v_x_1706_) == 0)
{
uint8_t v___x_1707_; 
v___x_1707_ = 0;
return v___x_1707_;
}
else
{
lean_object* v_key_1708_; lean_object* v_tail_1709_; lean_object* v_fst_1710_; lean_object* v_snd_1711_; lean_object* v_fst_1712_; lean_object* v_snd_1713_; uint8_t v_decide_1714_; 
v_key_1708_ = lean_ctor_get(v_x_1706_, 0);
v_tail_1709_ = lean_ctor_get(v_x_1706_, 2);
v_fst_1710_ = lean_ctor_get(v_key_1708_, 0);
v_snd_1711_ = lean_ctor_get(v_key_1708_, 1);
v_fst_1712_ = lean_ctor_get(v_a_1705_, 0);
v_snd_1713_ = lean_ctor_get(v_a_1705_, 1);
v_decide_1714_ = lean_nat_dec_eq(v_fst_1710_, v_fst_1712_);
if (v_decide_1714_ == 0)
{
v_x_1706_ = v_tail_1709_;
goto _start;
}
else
{
uint8_t v_decide_1716_; 
v_decide_1716_ = lean_nat_dec_eq(v_snd_1711_, v_snd_1713_);
if (v_decide_1716_ == 0)
{
v_x_1706_ = v_tail_1709_;
goto _start;
}
else
{
return v_decide_1716_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg___boxed(lean_object* v_a_1718_, lean_object* v_x_1719_){
_start:
{
uint8_t v_res_1720_; lean_object* v_r_1721_; 
v_res_1720_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg(v_a_1718_, v_x_1719_);
lean_dec(v_x_1719_);
lean_dec_ref(v_a_1718_);
v_r_1721_ = lean_box(v_res_1720_);
return v_r_1721_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26___redArg(lean_object* v_a_1722_, lean_object* v_b_1723_, lean_object* v_x_1724_){
_start:
{
if (lean_obj_tag(v_x_1724_) == 0)
{
lean_dec(v_b_1723_);
lean_dec_ref(v_a_1722_);
return v_x_1724_;
}
else
{
lean_object* v_key_1725_; lean_object* v_value_1726_; lean_object* v_tail_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1743_; 
v_key_1725_ = lean_ctor_get(v_x_1724_, 0);
v_value_1726_ = lean_ctor_get(v_x_1724_, 1);
v_tail_1727_ = lean_ctor_get(v_x_1724_, 2);
v_isSharedCheck_1743_ = !lean_is_exclusive(v_x_1724_);
if (v_isSharedCheck_1743_ == 0)
{
v___x_1729_ = v_x_1724_;
v_isShared_1730_ = v_isSharedCheck_1743_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_tail_1727_);
lean_inc(v_value_1726_);
lean_inc(v_key_1725_);
lean_dec(v_x_1724_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1743_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v_fst_1736_; lean_object* v_snd_1737_; lean_object* v_fst_1738_; lean_object* v_snd_1739_; uint8_t v_decide_1740_; 
v_fst_1736_ = lean_ctor_get(v_key_1725_, 0);
v_snd_1737_ = lean_ctor_get(v_key_1725_, 1);
v_fst_1738_ = lean_ctor_get(v_a_1722_, 0);
v_snd_1739_ = lean_ctor_get(v_a_1722_, 1);
v_decide_1740_ = lean_nat_dec_eq(v_fst_1736_, v_fst_1738_);
if (v_decide_1740_ == 0)
{
goto v___jp_1731_;
}
else
{
uint8_t v_decide_1741_; 
v_decide_1741_ = lean_nat_dec_eq(v_snd_1737_, v_snd_1739_);
if (v_decide_1741_ == 0)
{
goto v___jp_1731_;
}
else
{
lean_object* v___x_1742_; 
lean_del_object(v___x_1729_);
lean_dec(v_value_1726_);
lean_dec(v_key_1725_);
v___x_1742_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1742_, 0, v_a_1722_);
lean_ctor_set(v___x_1742_, 1, v_b_1723_);
lean_ctor_set(v___x_1742_, 2, v_tail_1727_);
return v___x_1742_;
}
}
v___jp_1731_:
{
lean_object* v___x_1732_; lean_object* v___x_1734_; 
v___x_1732_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26___redArg(v_a_1722_, v_b_1723_, v_tail_1727_);
if (v_isShared_1730_ == 0)
{
lean_ctor_set(v___x_1729_, 2, v___x_1732_);
v___x_1734_ = v___x_1729_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v_key_1725_);
lean_ctor_set(v_reuseFailAlloc_1735_, 1, v_value_1726_);
lean_ctor_set(v_reuseFailAlloc_1735_, 2, v___x_1732_);
v___x_1734_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
return v___x_1734_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36_spec__45___redArg(lean_object* v_x_1744_, lean_object* v_x_1745_){
_start:
{
if (lean_obj_tag(v_x_1745_) == 0)
{
return v_x_1744_;
}
else
{
lean_object* v_key_1746_; lean_object* v_value_1747_; lean_object* v_tail_1748_; lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1775_; 
v_key_1746_ = lean_ctor_get(v_x_1745_, 0);
v_value_1747_ = lean_ctor_get(v_x_1745_, 1);
v_tail_1748_ = lean_ctor_get(v_x_1745_, 2);
v_isSharedCheck_1775_ = !lean_is_exclusive(v_x_1745_);
if (v_isSharedCheck_1775_ == 0)
{
v___x_1750_ = v_x_1745_;
v_isShared_1751_ = v_isSharedCheck_1775_;
goto v_resetjp_1749_;
}
else
{
lean_inc(v_tail_1748_);
lean_inc(v_value_1747_);
lean_inc(v_key_1746_);
lean_dec(v_x_1745_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1775_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v_fst_1752_; lean_object* v_snd_1753_; lean_object* v___x_1754_; uint64_t v___x_1755_; uint64_t v___x_1756_; uint64_t v___x_1757_; uint64_t v___x_1758_; uint64_t v___x_1759_; uint64_t v_fold_1760_; uint64_t v___x_1761_; uint64_t v___x_1762_; uint64_t v___x_1763_; size_t v___x_1764_; size_t v___x_1765_; size_t v___x_1766_; size_t v___x_1767_; size_t v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1771_; 
v_fst_1752_ = lean_ctor_get(v_key_1746_, 0);
v_snd_1753_ = lean_ctor_get(v_key_1746_, 1);
v___x_1754_ = lean_array_get_size(v_x_1744_);
v___x_1755_ = l_String_instHashableRaw_hash(v_fst_1752_);
v___x_1756_ = l_String_instHashableRaw_hash(v_snd_1753_);
v___x_1757_ = lean_uint64_mix_hash(v___x_1755_, v___x_1756_);
v___x_1758_ = 32ULL;
v___x_1759_ = lean_uint64_shift_right(v___x_1757_, v___x_1758_);
v_fold_1760_ = lean_uint64_xor(v___x_1757_, v___x_1759_);
v___x_1761_ = 16ULL;
v___x_1762_ = lean_uint64_shift_right(v_fold_1760_, v___x_1761_);
v___x_1763_ = lean_uint64_xor(v_fold_1760_, v___x_1762_);
v___x_1764_ = lean_uint64_to_usize(v___x_1763_);
v___x_1765_ = lean_usize_of_nat(v___x_1754_);
v___x_1766_ = ((size_t)1ULL);
v___x_1767_ = lean_usize_sub(v___x_1765_, v___x_1766_);
v___x_1768_ = lean_usize_land(v___x_1764_, v___x_1767_);
v___x_1769_ = lean_array_uget_borrowed(v_x_1744_, v___x_1768_);
lean_inc(v___x_1769_);
if (v_isShared_1751_ == 0)
{
lean_ctor_set(v___x_1750_, 2, v___x_1769_);
v___x_1771_ = v___x_1750_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v_key_1746_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v_value_1747_);
lean_ctor_set(v_reuseFailAlloc_1774_, 2, v___x_1769_);
v___x_1771_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
lean_object* v___x_1772_; 
v___x_1772_ = lean_array_uset(v_x_1744_, v___x_1768_, v___x_1771_);
v_x_1744_ = v___x_1772_;
v_x_1745_ = v_tail_1748_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36___redArg(lean_object* v_i_1776_, lean_object* v_source_1777_, lean_object* v_target_1778_){
_start:
{
lean_object* v___x_1779_; uint8_t v___x_1780_; 
v___x_1779_ = lean_array_get_size(v_source_1777_);
v___x_1780_ = lean_nat_dec_lt(v_i_1776_, v___x_1779_);
if (v___x_1780_ == 0)
{
lean_dec_ref(v_source_1777_);
lean_dec(v_i_1776_);
return v_target_1778_;
}
else
{
lean_object* v_es_1781_; lean_object* v___x_1782_; lean_object* v_source_1783_; lean_object* v_target_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v_es_1781_ = lean_array_fget(v_source_1777_, v_i_1776_);
v___x_1782_ = lean_box(0);
v_source_1783_ = lean_array_fset(v_source_1777_, v_i_1776_, v___x_1782_);
v_target_1784_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36_spec__45___redArg(v_target_1778_, v_es_1781_);
v___x_1785_ = lean_unsigned_to_nat(1u);
v___x_1786_ = lean_nat_add(v_i_1776_, v___x_1785_);
lean_dec(v_i_1776_);
v_i_1776_ = v___x_1786_;
v_source_1777_ = v_source_1783_;
v_target_1778_ = v_target_1784_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25___redArg(lean_object* v_data_1788_){
_start:
{
lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v_nbuckets_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1789_ = lean_array_get_size(v_data_1788_);
v___x_1790_ = lean_unsigned_to_nat(2u);
v_nbuckets_1791_ = lean_nat_mul(v___x_1789_, v___x_1790_);
v___x_1792_ = lean_unsigned_to_nat(0u);
v___x_1793_ = lean_box(0);
v___x_1794_ = lean_mk_array(v_nbuckets_1791_, v___x_1793_);
v___x_1795_ = lean_array_propagate_mark(v_data_1788_, v___x_1794_);
v___x_1796_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36___redArg(v___x_1792_, v_data_1788_, v___x_1795_);
return v___x_1796_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(lean_object* v_m_1797_, lean_object* v_a_1798_, lean_object* v_b_1799_){
_start:
{
lean_object* v_size_1800_; lean_object* v_buckets_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1848_; 
v_size_1800_ = lean_ctor_get(v_m_1797_, 0);
v_buckets_1801_ = lean_ctor_get(v_m_1797_, 1);
v_isSharedCheck_1848_ = !lean_is_exclusive(v_m_1797_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1803_ = v_m_1797_;
v_isShared_1804_ = v_isSharedCheck_1848_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_buckets_1801_);
lean_inc(v_size_1800_);
lean_dec(v_m_1797_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1848_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v_fst_1805_; lean_object* v_snd_1806_; lean_object* v___x_1807_; uint64_t v___x_1808_; uint64_t v___x_1809_; uint64_t v___x_1810_; uint64_t v___x_1811_; uint64_t v___x_1812_; uint64_t v_fold_1813_; uint64_t v___x_1814_; uint64_t v___x_1815_; uint64_t v___x_1816_; size_t v___x_1817_; size_t v___x_1818_; size_t v___x_1819_; size_t v___x_1820_; size_t v___x_1821_; lean_object* v_bkt_1822_; uint8_t v___x_1823_; 
v_fst_1805_ = lean_ctor_get(v_a_1798_, 0);
v_snd_1806_ = lean_ctor_get(v_a_1798_, 1);
v___x_1807_ = lean_array_get_size(v_buckets_1801_);
v___x_1808_ = l_String_instHashableRaw_hash(v_fst_1805_);
v___x_1809_ = l_String_instHashableRaw_hash(v_snd_1806_);
v___x_1810_ = lean_uint64_mix_hash(v___x_1808_, v___x_1809_);
v___x_1811_ = 32ULL;
v___x_1812_ = lean_uint64_shift_right(v___x_1810_, v___x_1811_);
v_fold_1813_ = lean_uint64_xor(v___x_1810_, v___x_1812_);
v___x_1814_ = 16ULL;
v___x_1815_ = lean_uint64_shift_right(v_fold_1813_, v___x_1814_);
v___x_1816_ = lean_uint64_xor(v_fold_1813_, v___x_1815_);
v___x_1817_ = lean_uint64_to_usize(v___x_1816_);
v___x_1818_ = lean_usize_of_nat(v___x_1807_);
v___x_1819_ = ((size_t)1ULL);
v___x_1820_ = lean_usize_sub(v___x_1818_, v___x_1819_);
v___x_1821_ = lean_usize_land(v___x_1817_, v___x_1820_);
v_bkt_1822_ = lean_array_uget_borrowed(v_buckets_1801_, v___x_1821_);
v___x_1823_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg(v_a_1798_, v_bkt_1822_);
if (v___x_1823_ == 0)
{
lean_object* v___x_1824_; lean_object* v_size_x27_1825_; lean_object* v___x_1826_; lean_object* v_buckets_x27_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; uint8_t v___x_1833_; 
v___x_1824_ = lean_unsigned_to_nat(1u);
v_size_x27_1825_ = lean_nat_add(v_size_1800_, v___x_1824_);
lean_dec(v_size_1800_);
lean_inc(v_bkt_1822_);
v___x_1826_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1826_, 0, v_a_1798_);
lean_ctor_set(v___x_1826_, 1, v_b_1799_);
lean_ctor_set(v___x_1826_, 2, v_bkt_1822_);
v_buckets_x27_1827_ = lean_array_uset(v_buckets_1801_, v___x_1821_, v___x_1826_);
v___x_1828_ = lean_unsigned_to_nat(4u);
v___x_1829_ = lean_nat_mul(v_size_x27_1825_, v___x_1828_);
v___x_1830_ = lean_unsigned_to_nat(3u);
v___x_1831_ = lean_nat_div(v___x_1829_, v___x_1830_);
lean_dec(v___x_1829_);
v___x_1832_ = lean_array_get_size(v_buckets_x27_1827_);
v___x_1833_ = lean_nat_dec_le(v___x_1831_, v___x_1832_);
lean_dec(v___x_1831_);
if (v___x_1833_ == 0)
{
lean_object* v_val_1834_; lean_object* v___x_1836_; 
v_val_1834_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25___redArg(v_buckets_x27_1827_);
if (v_isShared_1804_ == 0)
{
lean_ctor_set(v___x_1803_, 1, v_val_1834_);
lean_ctor_set(v___x_1803_, 0, v_size_x27_1825_);
v___x_1836_ = v___x_1803_;
goto v_reusejp_1835_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v_size_x27_1825_);
lean_ctor_set(v_reuseFailAlloc_1837_, 1, v_val_1834_);
v___x_1836_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1835_;
}
v_reusejp_1835_:
{
return v___x_1836_;
}
}
else
{
lean_object* v___x_1839_; 
if (v_isShared_1804_ == 0)
{
lean_ctor_set(v___x_1803_, 1, v_buckets_x27_1827_);
lean_ctor_set(v___x_1803_, 0, v_size_x27_1825_);
v___x_1839_ = v___x_1803_;
goto v_reusejp_1838_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v_size_x27_1825_);
lean_ctor_set(v_reuseFailAlloc_1840_, 1, v_buckets_x27_1827_);
v___x_1839_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1838_;
}
v_reusejp_1838_:
{
return v___x_1839_;
}
}
}
else
{
lean_object* v___x_1841_; lean_object* v_buckets_x27_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1846_; 
lean_inc(v_bkt_1822_);
v___x_1841_ = lean_box(0);
v_buckets_x27_1842_ = lean_array_uset(v_buckets_1801_, v___x_1821_, v___x_1841_);
v___x_1843_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26___redArg(v_a_1798_, v_b_1799_, v_bkt_1822_);
v___x_1844_ = lean_array_uset(v_buckets_x27_1842_, v___x_1821_, v___x_1843_);
if (v_isShared_1804_ == 0)
{
lean_ctor_set(v___x_1803_, 1, v___x_1844_);
v___x_1846_ = v___x_1803_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v_size_1800_);
lean_ctor_set(v_reuseFailAlloc_1847_, 1, v___x_1844_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg(uint8_t v___x_1851_, lean_object* v_as_1852_, size_t v_sz_1853_, size_t v_i_1854_, lean_object* v_b_1855_, lean_object* v___y_1856_){
_start:
{
uint8_t v___x_1858_; 
v___x_1858_ = lean_usize_dec_lt(v_i_1854_, v_sz_1853_);
if (v___x_1858_ == 0)
{
lean_object* v___x_1859_; 
v___x_1859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1859_, 0, v_b_1855_);
return v___x_1859_;
}
else
{
lean_object* v_snd_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1897_; 
v_snd_1860_ = lean_ctor_get(v_b_1855_, 1);
v_isSharedCheck_1897_ = !lean_is_exclusive(v_b_1855_);
if (v_isSharedCheck_1897_ == 0)
{
lean_object* v_unused_1898_; 
v_unused_1898_ = lean_ctor_get(v_b_1855_, 0);
lean_dec(v_unused_1898_);
v___x_1862_ = v_b_1855_;
v_isShared_1863_ = v_isSharedCheck_1897_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_snd_1860_);
lean_dec(v_b_1855_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1897_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
lean_object* v_ref_1864_; lean_object* v_a_1865_; lean_object* v_ref_1866_; lean_object* v_msg_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1896_; 
v_ref_1864_ = lean_ctor_get(v___y_1856_, 2);
v_a_1865_ = lean_array_uget(v_as_1852_, v_i_1854_);
v_ref_1866_ = lean_ctor_get(v_a_1865_, 0);
v_msg_1867_ = lean_ctor_get(v_a_1865_, 1);
v_isSharedCheck_1896_ = !lean_is_exclusive(v_a_1865_);
if (v_isSharedCheck_1896_ == 0)
{
v___x_1869_ = v_a_1865_;
v_isShared_1870_ = v_isSharedCheck_1896_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_msg_1867_);
lean_inc(v_ref_1866_);
lean_dec(v_a_1865_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1896_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1871_; lean_object* v___y_1873_; lean_object* v___y_1874_; lean_object* v_ref_1888_; lean_object* v___y_1890_; lean_object* v___x_1893_; 
v___x_1871_ = lean_box(0);
v_ref_1888_ = l_Lean_replaceRef(v_ref_1866_, v_ref_1864_);
lean_dec(v_ref_1866_);
v___x_1893_ = l_Lean_Syntax_getPos_x3f(v_ref_1888_, v___x_1851_);
if (lean_obj_tag(v___x_1893_) == 0)
{
lean_object* v___x_1894_; 
v___x_1894_ = lean_unsigned_to_nat(0u);
v___y_1890_ = v___x_1894_;
goto v___jp_1889_;
}
else
{
lean_object* v_val_1895_; 
v_val_1895_ = lean_ctor_get(v___x_1893_, 0);
lean_inc(v_val_1895_);
lean_dec_ref_known(v___x_1893_, 1);
v___y_1890_ = v_val_1895_;
goto v___jp_1889_;
}
v___jp_1872_:
{
lean_object* v___x_1876_; 
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 1, v___y_1874_);
lean_ctor_set(v___x_1862_, 0, v___y_1873_);
v___x_1876_ = v___x_1862_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1887_; 
v_reuseFailAlloc_1887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1887_, 0, v___y_1873_);
lean_ctor_set(v_reuseFailAlloc_1887_, 1, v___y_1874_);
v___x_1876_ = v_reuseFailAlloc_1887_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v_pos2traces_1880_; lean_object* v___x_1882_; 
v___x_1877_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0));
v___x_1878_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(v_snd_1860_, v___x_1876_, v___x_1877_);
v___x_1879_ = lean_array_push(v___x_1878_, v_msg_1867_);
v_pos2traces_1880_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(v_snd_1860_, v___x_1876_, v___x_1879_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 1, v_pos2traces_1880_);
lean_ctor_set(v___x_1869_, 0, v___x_1871_);
v___x_1882_ = v___x_1869_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1871_);
lean_ctor_set(v_reuseFailAlloc_1886_, 1, v_pos2traces_1880_);
v___x_1882_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
size_t v___x_1883_; size_t v___x_1884_; 
v___x_1883_ = ((size_t)1ULL);
v___x_1884_ = lean_usize_add(v_i_1854_, v___x_1883_);
v_i_1854_ = v___x_1884_;
v_b_1855_ = v___x_1882_;
goto _start;
}
}
}
v___jp_1889_:
{
lean_object* v___x_1891_; 
v___x_1891_ = l_Lean_Syntax_getTailPos_x3f(v_ref_1888_, v___x_1851_);
lean_dec(v_ref_1888_);
if (lean_obj_tag(v___x_1891_) == 0)
{
lean_inc(v___y_1890_);
v___y_1873_ = v___y_1890_;
v___y_1874_ = v___y_1890_;
goto v___jp_1872_;
}
else
{
lean_object* v_val_1892_; 
v_val_1892_ = lean_ctor_get(v___x_1891_, 0);
lean_inc(v_val_1892_);
lean_dec_ref_known(v___x_1891_, 1);
v___y_1873_ = v___y_1890_;
v___y_1874_ = v_val_1892_;
goto v___jp_1872_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___boxed(lean_object* v___x_1899_, lean_object* v_as_1900_, lean_object* v_sz_1901_, lean_object* v_i_1902_, lean_object* v_b_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_){
_start:
{
uint8_t v___x_41708__boxed_1906_; size_t v_sz_boxed_1907_; size_t v_i_boxed_1908_; lean_object* v_res_1909_; 
v___x_41708__boxed_1906_ = lean_unbox(v___x_1899_);
v_sz_boxed_1907_ = lean_unbox_usize(v_sz_1901_);
lean_dec(v_sz_1901_);
v_i_boxed_1908_ = lean_unbox_usize(v_i_1902_);
lean_dec(v_i_1902_);
v_res_1909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg(v___x_41708__boxed_1906_, v_as_1900_, v_sz_boxed_1907_, v_i_boxed_1908_, v_b_1903_, v___y_1904_);
lean_dec_ref(v___y_1904_);
lean_dec_ref(v_as_1900_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41(uint8_t v___x_1910_, lean_object* v_as_1911_, size_t v_sz_1912_, size_t v_i_1913_, lean_object* v_b_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_){
_start:
{
uint8_t v___x_1918_; 
v___x_1918_ = lean_usize_dec_lt(v_i_1913_, v_sz_1912_);
if (v___x_1918_ == 0)
{
lean_object* v___x_1919_; 
v___x_1919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1919_, 0, v_b_1914_);
return v___x_1919_;
}
else
{
lean_object* v_snd_1920_; lean_object* v___x_1922_; uint8_t v_isShared_1923_; uint8_t v_isSharedCheck_1957_; 
v_snd_1920_ = lean_ctor_get(v_b_1914_, 1);
v_isSharedCheck_1957_ = !lean_is_exclusive(v_b_1914_);
if (v_isSharedCheck_1957_ == 0)
{
lean_object* v_unused_1958_; 
v_unused_1958_ = lean_ctor_get(v_b_1914_, 0);
lean_dec(v_unused_1958_);
v___x_1922_ = v_b_1914_;
v_isShared_1923_ = v_isSharedCheck_1957_;
goto v_resetjp_1921_;
}
else
{
lean_inc(v_snd_1920_);
lean_dec(v_b_1914_);
v___x_1922_ = lean_box(0);
v_isShared_1923_ = v_isSharedCheck_1957_;
goto v_resetjp_1921_;
}
v_resetjp_1921_:
{
lean_object* v_ref_1924_; lean_object* v_a_1925_; lean_object* v_ref_1926_; lean_object* v_msg_1927_; lean_object* v___x_1929_; uint8_t v_isShared_1930_; uint8_t v_isSharedCheck_1956_; 
v_ref_1924_ = lean_ctor_get(v___y_1915_, 2);
v_a_1925_ = lean_array_uget(v_as_1911_, v_i_1913_);
v_ref_1926_ = lean_ctor_get(v_a_1925_, 0);
v_msg_1927_ = lean_ctor_get(v_a_1925_, 1);
v_isSharedCheck_1956_ = !lean_is_exclusive(v_a_1925_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1929_ = v_a_1925_;
v_isShared_1930_ = v_isSharedCheck_1956_;
goto v_resetjp_1928_;
}
else
{
lean_inc(v_msg_1927_);
lean_inc(v_ref_1926_);
lean_dec(v_a_1925_);
v___x_1929_ = lean_box(0);
v_isShared_1930_ = v_isSharedCheck_1956_;
goto v_resetjp_1928_;
}
v_resetjp_1928_:
{
lean_object* v___x_1931_; lean_object* v___y_1933_; lean_object* v___y_1934_; lean_object* v_ref_1948_; lean_object* v___y_1950_; lean_object* v___x_1953_; 
v___x_1931_ = lean_box(0);
v_ref_1948_ = l_Lean_replaceRef(v_ref_1926_, v_ref_1924_);
lean_dec(v_ref_1926_);
v___x_1953_ = l_Lean_Syntax_getPos_x3f(v_ref_1948_, v___x_1910_);
if (lean_obj_tag(v___x_1953_) == 0)
{
lean_object* v___x_1954_; 
v___x_1954_ = lean_unsigned_to_nat(0u);
v___y_1950_ = v___x_1954_;
goto v___jp_1949_;
}
else
{
lean_object* v_val_1955_; 
v_val_1955_ = lean_ctor_get(v___x_1953_, 0);
lean_inc(v_val_1955_);
lean_dec_ref_known(v___x_1953_, 1);
v___y_1950_ = v_val_1955_;
goto v___jp_1949_;
}
v___jp_1932_:
{
lean_object* v___x_1936_; 
if (v_isShared_1923_ == 0)
{
lean_ctor_set(v___x_1922_, 1, v___y_1934_);
lean_ctor_set(v___x_1922_, 0, v___y_1933_);
v___x_1936_ = v___x_1922_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1947_, 0, v___y_1933_);
lean_ctor_set(v_reuseFailAlloc_1947_, 1, v___y_1934_);
v___x_1936_ = v_reuseFailAlloc_1947_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v_pos2traces_1940_; lean_object* v___x_1942_; 
v___x_1937_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0));
v___x_1938_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(v_snd_1920_, v___x_1936_, v___x_1937_);
v___x_1939_ = lean_array_push(v___x_1938_, v_msg_1927_);
v_pos2traces_1940_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(v_snd_1920_, v___x_1936_, v___x_1939_);
if (v_isShared_1930_ == 0)
{
lean_ctor_set(v___x_1929_, 1, v_pos2traces_1940_);
lean_ctor_set(v___x_1929_, 0, v___x_1931_);
v___x_1942_ = v___x_1929_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v___x_1931_);
lean_ctor_set(v_reuseFailAlloc_1946_, 1, v_pos2traces_1940_);
v___x_1942_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
size_t v___x_1943_; size_t v___x_1944_; lean_object* v___x_1945_; 
v___x_1943_ = ((size_t)1ULL);
v___x_1944_ = lean_usize_add(v_i_1913_, v___x_1943_);
v___x_1945_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg(v___x_1910_, v_as_1911_, v_sz_1912_, v___x_1944_, v___x_1942_, v___y_1915_);
return v___x_1945_;
}
}
}
v___jp_1949_:
{
lean_object* v___x_1951_; 
v___x_1951_ = l_Lean_Syntax_getTailPos_x3f(v_ref_1948_, v___x_1910_);
lean_dec(v_ref_1948_);
if (lean_obj_tag(v___x_1951_) == 0)
{
lean_inc(v___y_1950_);
v___y_1933_ = v___y_1950_;
v___y_1934_ = v___y_1950_;
goto v___jp_1932_;
}
else
{
lean_object* v_val_1952_; 
v_val_1952_ = lean_ctor_get(v___x_1951_, 0);
lean_inc(v_val_1952_);
lean_dec_ref_known(v___x_1951_, 1);
v___y_1933_ = v___y_1950_;
v___y_1934_ = v_val_1952_;
goto v___jp_1932_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41___boxed(lean_object* v___x_1959_, lean_object* v_as_1960_, lean_object* v_sz_1961_, lean_object* v_i_1962_, lean_object* v_b_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_, lean_object* v___y_1966_){
_start:
{
uint8_t v___x_41789__boxed_1967_; size_t v_sz_boxed_1968_; size_t v_i_boxed_1969_; lean_object* v_res_1970_; 
v___x_41789__boxed_1967_ = lean_unbox(v___x_1959_);
v_sz_boxed_1968_ = lean_unbox_usize(v_sz_1961_);
lean_dec(v_sz_1961_);
v_i_boxed_1969_ = lean_unbox_usize(v_i_1962_);
lean_dec(v_i_1962_);
v_res_1970_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41(v___x_41789__boxed_1967_, v_as_1960_, v_sz_boxed_1968_, v_i_boxed_1969_, v_b_1963_, v___y_1964_, v___y_1965_);
lean_dec(v___y_1965_);
lean_dec_ref(v___y_1964_);
lean_dec_ref(v_as_1960_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28(lean_object* v_init_1971_, uint8_t v___x_1972_, lean_object* v_n_1973_, lean_object* v_b_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_){
_start:
{
if (lean_obj_tag(v_n_1973_) == 0)
{
lean_object* v_cs_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; size_t v_sz_1981_; size_t v___x_1982_; lean_object* v___x_1983_; 
v_cs_1978_ = lean_ctor_get(v_n_1973_, 0);
v___x_1979_ = lean_box(0);
v___x_1980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1980_, 0, v___x_1979_);
lean_ctor_set(v___x_1980_, 1, v_b_1974_);
v_sz_1981_ = lean_array_size(v_cs_1978_);
v___x_1982_ = ((size_t)0ULL);
v___x_1983_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__40(v_init_1971_, v___x_1972_, v_cs_1978_, v_sz_1981_, v___x_1982_, v___x_1980_, v___y_1975_, v___y_1976_);
if (lean_obj_tag(v___x_1983_) == 0)
{
lean_object* v_a_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_1998_; 
v_a_1984_ = lean_ctor_get(v___x_1983_, 0);
v_isSharedCheck_1998_ = !lean_is_exclusive(v___x_1983_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1986_ = v___x_1983_;
v_isShared_1987_ = v_isSharedCheck_1998_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_a_1984_);
lean_dec(v___x_1983_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_1998_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v_fst_1988_; 
v_fst_1988_ = lean_ctor_get(v_a_1984_, 0);
if (lean_obj_tag(v_fst_1988_) == 0)
{
lean_object* v_snd_1989_; lean_object* v___x_1990_; lean_object* v___x_1992_; 
v_snd_1989_ = lean_ctor_get(v_a_1984_, 1);
lean_inc(v_snd_1989_);
lean_dec(v_a_1984_);
v___x_1990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1990_, 0, v_snd_1989_);
if (v_isShared_1987_ == 0)
{
lean_ctor_set(v___x_1986_, 0, v___x_1990_);
v___x_1992_ = v___x_1986_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v___x_1990_);
v___x_1992_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
return v___x_1992_;
}
}
else
{
lean_object* v_val_1994_; lean_object* v___x_1996_; 
lean_inc_ref(v_fst_1988_);
lean_dec(v_a_1984_);
v_val_1994_ = lean_ctor_get(v_fst_1988_, 0);
lean_inc(v_val_1994_);
lean_dec_ref_known(v_fst_1988_, 1);
if (v_isShared_1987_ == 0)
{
lean_ctor_set(v___x_1986_, 0, v_val_1994_);
v___x_1996_ = v___x_1986_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v_val_1994_);
v___x_1996_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
return v___x_1996_;
}
}
}
}
else
{
lean_object* v_a_1999_; lean_object* v___x_2001_; uint8_t v_isShared_2002_; uint8_t v_isSharedCheck_2006_; 
v_a_1999_ = lean_ctor_get(v___x_1983_, 0);
v_isSharedCheck_2006_ = !lean_is_exclusive(v___x_1983_);
if (v_isSharedCheck_2006_ == 0)
{
v___x_2001_ = v___x_1983_;
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
else
{
lean_inc(v_a_1999_);
lean_dec(v___x_1983_);
v___x_2001_ = lean_box(0);
v_isShared_2002_ = v_isSharedCheck_2006_;
goto v_resetjp_2000_;
}
v_resetjp_2000_:
{
lean_object* v___x_2004_; 
if (v_isShared_2002_ == 0)
{
v___x_2004_ = v___x_2001_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v_a_1999_);
v___x_2004_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
return v___x_2004_;
}
}
}
}
else
{
lean_object* v_vs_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; size_t v_sz_2010_; size_t v___x_2011_; lean_object* v___x_2012_; 
v_vs_2007_ = lean_ctor_get(v_n_1973_, 0);
v___x_2008_ = lean_box(0);
v___x_2009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2009_, 0, v___x_2008_);
lean_ctor_set(v___x_2009_, 1, v_b_1974_);
v_sz_2010_ = lean_array_size(v_vs_2007_);
v___x_2011_ = ((size_t)0ULL);
v___x_2012_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41(v___x_1972_, v_vs_2007_, v_sz_2010_, v___x_2011_, v___x_2009_, v___y_1975_, v___y_1976_);
if (lean_obj_tag(v___x_2012_) == 0)
{
lean_object* v_a_2013_; lean_object* v___x_2015_; uint8_t v_isShared_2016_; uint8_t v_isSharedCheck_2027_; 
v_a_2013_ = lean_ctor_get(v___x_2012_, 0);
v_isSharedCheck_2027_ = !lean_is_exclusive(v___x_2012_);
if (v_isSharedCheck_2027_ == 0)
{
v___x_2015_ = v___x_2012_;
v_isShared_2016_ = v_isSharedCheck_2027_;
goto v_resetjp_2014_;
}
else
{
lean_inc(v_a_2013_);
lean_dec(v___x_2012_);
v___x_2015_ = lean_box(0);
v_isShared_2016_ = v_isSharedCheck_2027_;
goto v_resetjp_2014_;
}
v_resetjp_2014_:
{
lean_object* v_fst_2017_; 
v_fst_2017_ = lean_ctor_get(v_a_2013_, 0);
if (lean_obj_tag(v_fst_2017_) == 0)
{
lean_object* v_snd_2018_; lean_object* v___x_2019_; lean_object* v___x_2021_; 
v_snd_2018_ = lean_ctor_get(v_a_2013_, 1);
lean_inc(v_snd_2018_);
lean_dec(v_a_2013_);
v___x_2019_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2019_, 0, v_snd_2018_);
if (v_isShared_2016_ == 0)
{
lean_ctor_set(v___x_2015_, 0, v___x_2019_);
v___x_2021_ = v___x_2015_;
goto v_reusejp_2020_;
}
else
{
lean_object* v_reuseFailAlloc_2022_; 
v_reuseFailAlloc_2022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2022_, 0, v___x_2019_);
v___x_2021_ = v_reuseFailAlloc_2022_;
goto v_reusejp_2020_;
}
v_reusejp_2020_:
{
return v___x_2021_;
}
}
else
{
lean_object* v_val_2023_; lean_object* v___x_2025_; 
lean_inc_ref(v_fst_2017_);
lean_dec(v_a_2013_);
v_val_2023_ = lean_ctor_get(v_fst_2017_, 0);
lean_inc(v_val_2023_);
lean_dec_ref_known(v_fst_2017_, 1);
if (v_isShared_2016_ == 0)
{
lean_ctor_set(v___x_2015_, 0, v_val_2023_);
v___x_2025_ = v___x_2015_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_val_2023_);
v___x_2025_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
return v___x_2025_;
}
}
}
}
else
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2035_; 
v_a_2028_ = lean_ctor_get(v___x_2012_, 0);
v_isSharedCheck_2035_ = !lean_is_exclusive(v___x_2012_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2030_ = v___x_2012_;
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_2012_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_a_2028_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__40(lean_object* v_init_2036_, uint8_t v___x_2037_, lean_object* v_as_2038_, size_t v_sz_2039_, size_t v_i_2040_, lean_object* v_b_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_){
_start:
{
uint8_t v___x_2045_; 
v___x_2045_ = lean_usize_dec_lt(v_i_2040_, v_sz_2039_);
if (v___x_2045_ == 0)
{
lean_object* v___x_2046_; 
v___x_2046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2046_, 0, v_b_2041_);
return v___x_2046_;
}
else
{
lean_object* v_snd_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2081_; 
v_snd_2047_ = lean_ctor_get(v_b_2041_, 1);
v_isSharedCheck_2081_ = !lean_is_exclusive(v_b_2041_);
if (v_isSharedCheck_2081_ == 0)
{
lean_object* v_unused_2082_; 
v_unused_2082_ = lean_ctor_get(v_b_2041_, 0);
lean_dec(v_unused_2082_);
v___x_2049_ = v_b_2041_;
v_isShared_2050_ = v_isSharedCheck_2081_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_snd_2047_);
lean_dec(v_b_2041_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2081_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2051_; lean_object* v_a_2052_; lean_object* v___x_2053_; 
v___x_2051_ = lean_box(0);
v_a_2052_ = lean_array_uget_borrowed(v_as_2038_, v_i_2040_);
lean_inc(v_snd_2047_);
v___x_2053_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28(v_init_2036_, v___x_2037_, v_a_2052_, v_snd_2047_, v___y_2042_, v___y_2043_);
if (lean_obj_tag(v___x_2053_) == 0)
{
lean_object* v_a_2054_; lean_object* v___x_2056_; uint8_t v_isShared_2057_; uint8_t v_isSharedCheck_2072_; 
v_a_2054_ = lean_ctor_get(v___x_2053_, 0);
v_isSharedCheck_2072_ = !lean_is_exclusive(v___x_2053_);
if (v_isSharedCheck_2072_ == 0)
{
v___x_2056_ = v___x_2053_;
v_isShared_2057_ = v_isSharedCheck_2072_;
goto v_resetjp_2055_;
}
else
{
lean_inc(v_a_2054_);
lean_dec(v___x_2053_);
v___x_2056_ = lean_box(0);
v_isShared_2057_ = v_isSharedCheck_2072_;
goto v_resetjp_2055_;
}
v_resetjp_2055_:
{
if (lean_obj_tag(v_a_2054_) == 0)
{
lean_object* v___x_2058_; lean_object* v___x_2060_; 
v___x_2058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2058_, 0, v_a_2054_);
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 0, v___x_2058_);
v___x_2060_ = v___x_2049_;
goto v_reusejp_2059_;
}
else
{
lean_object* v_reuseFailAlloc_2064_; 
v_reuseFailAlloc_2064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2064_, 0, v___x_2058_);
lean_ctor_set(v_reuseFailAlloc_2064_, 1, v_snd_2047_);
v___x_2060_ = v_reuseFailAlloc_2064_;
goto v_reusejp_2059_;
}
v_reusejp_2059_:
{
lean_object* v___x_2062_; 
if (v_isShared_2057_ == 0)
{
lean_ctor_set(v___x_2056_, 0, v___x_2060_);
v___x_2062_ = v___x_2056_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v___x_2060_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
}
}
}
else
{
lean_object* v_a_2065_; lean_object* v___x_2067_; 
lean_del_object(v___x_2056_);
lean_dec(v_snd_2047_);
v_a_2065_ = lean_ctor_get(v_a_2054_, 0);
lean_inc(v_a_2065_);
lean_dec_ref_known(v_a_2054_, 1);
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 1, v_a_2065_);
lean_ctor_set(v___x_2049_, 0, v___x_2051_);
v___x_2067_ = v___x_2049_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2051_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v_a_2065_);
v___x_2067_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
size_t v___x_2068_; size_t v___x_2069_; 
v___x_2068_ = ((size_t)1ULL);
v___x_2069_ = lean_usize_add(v_i_2040_, v___x_2068_);
v_i_2040_ = v___x_2069_;
v_b_2041_ = v___x_2067_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_2073_; lean_object* v___x_2075_; uint8_t v_isShared_2076_; uint8_t v_isSharedCheck_2080_; 
lean_del_object(v___x_2049_);
lean_dec(v_snd_2047_);
v_a_2073_ = lean_ctor_get(v___x_2053_, 0);
v_isSharedCheck_2080_ = !lean_is_exclusive(v___x_2053_);
if (v_isSharedCheck_2080_ == 0)
{
v___x_2075_ = v___x_2053_;
v_isShared_2076_ = v_isSharedCheck_2080_;
goto v_resetjp_2074_;
}
else
{
lean_inc(v_a_2073_);
lean_dec(v___x_2053_);
v___x_2075_ = lean_box(0);
v_isShared_2076_ = v_isSharedCheck_2080_;
goto v_resetjp_2074_;
}
v_resetjp_2074_:
{
lean_object* v___x_2078_; 
if (v_isShared_2076_ == 0)
{
v___x_2078_ = v___x_2075_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v_a_2073_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__40___boxed(lean_object* v_init_2083_, lean_object* v___x_2084_, lean_object* v_as_2085_, lean_object* v_sz_2086_, lean_object* v_i_2087_, lean_object* v_b_2088_, lean_object* v___y_2089_, lean_object* v___y_2090_, lean_object* v___y_2091_){
_start:
{
uint8_t v___x_41870__boxed_2092_; size_t v_sz_boxed_2093_; size_t v_i_boxed_2094_; lean_object* v_res_2095_; 
v___x_41870__boxed_2092_ = lean_unbox(v___x_2084_);
v_sz_boxed_2093_ = lean_unbox_usize(v_sz_2086_);
lean_dec(v_sz_2086_);
v_i_boxed_2094_ = lean_unbox_usize(v_i_2087_);
lean_dec(v_i_2087_);
v_res_2095_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__40(v_init_2083_, v___x_41870__boxed_2092_, v_as_2085_, v_sz_boxed_2093_, v_i_boxed_2094_, v_b_2088_, v___y_2089_, v___y_2090_);
lean_dec(v___y_2090_);
lean_dec_ref(v___y_2089_);
lean_dec_ref(v_as_2085_);
lean_dec_ref(v_init_2083_);
return v_res_2095_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28___boxed(lean_object* v_init_2096_, lean_object* v___x_2097_, lean_object* v_n_2098_, lean_object* v_b_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_){
_start:
{
uint8_t v___x_41890__boxed_2103_; lean_object* v_res_2104_; 
v___x_41890__boxed_2103_ = lean_unbox(v___x_2097_);
v_res_2104_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28(v_init_2096_, v___x_41890__boxed_2103_, v_n_2098_, v_b_2099_, v___y_2100_, v___y_2101_);
lean_dec(v___y_2101_);
lean_dec_ref(v___y_2100_);
lean_dec_ref(v_n_2098_);
lean_dec_ref(v_init_2096_);
return v_res_2104_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg(uint8_t v___x_2105_, lean_object* v_as_2106_, size_t v_sz_2107_, size_t v_i_2108_, lean_object* v_b_2109_, lean_object* v___y_2110_){
_start:
{
uint8_t v___x_2112_; 
v___x_2112_ = lean_usize_dec_lt(v_i_2108_, v_sz_2107_);
if (v___x_2112_ == 0)
{
lean_object* v___x_2113_; 
v___x_2113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2113_, 0, v_b_2109_);
return v___x_2113_;
}
else
{
lean_object* v_snd_2114_; lean_object* v___x_2116_; uint8_t v_isShared_2117_; uint8_t v_isSharedCheck_2151_; 
v_snd_2114_ = lean_ctor_get(v_b_2109_, 1);
v_isSharedCheck_2151_ = !lean_is_exclusive(v_b_2109_);
if (v_isSharedCheck_2151_ == 0)
{
lean_object* v_unused_2152_; 
v_unused_2152_ = lean_ctor_get(v_b_2109_, 0);
lean_dec(v_unused_2152_);
v___x_2116_ = v_b_2109_;
v_isShared_2117_ = v_isSharedCheck_2151_;
goto v_resetjp_2115_;
}
else
{
lean_inc(v_snd_2114_);
lean_dec(v_b_2109_);
v___x_2116_ = lean_box(0);
v_isShared_2117_ = v_isSharedCheck_2151_;
goto v_resetjp_2115_;
}
v_resetjp_2115_:
{
lean_object* v_ref_2118_; lean_object* v_a_2119_; lean_object* v_ref_2120_; lean_object* v_msg_2121_; lean_object* v___x_2123_; uint8_t v_isShared_2124_; uint8_t v_isSharedCheck_2150_; 
v_ref_2118_ = lean_ctor_get(v___y_2110_, 2);
v_a_2119_ = lean_array_uget(v_as_2106_, v_i_2108_);
v_ref_2120_ = lean_ctor_get(v_a_2119_, 0);
v_msg_2121_ = lean_ctor_get(v_a_2119_, 1);
v_isSharedCheck_2150_ = !lean_is_exclusive(v_a_2119_);
if (v_isSharedCheck_2150_ == 0)
{
v___x_2123_ = v_a_2119_;
v_isShared_2124_ = v_isSharedCheck_2150_;
goto v_resetjp_2122_;
}
else
{
lean_inc(v_msg_2121_);
lean_inc(v_ref_2120_);
lean_dec(v_a_2119_);
v___x_2123_ = lean_box(0);
v_isShared_2124_ = v_isSharedCheck_2150_;
goto v_resetjp_2122_;
}
v_resetjp_2122_:
{
lean_object* v___x_2125_; lean_object* v___y_2127_; lean_object* v___y_2128_; lean_object* v_ref_2142_; lean_object* v___y_2144_; lean_object* v___x_2147_; 
v___x_2125_ = lean_box(0);
v_ref_2142_ = l_Lean_replaceRef(v_ref_2120_, v_ref_2118_);
lean_dec(v_ref_2120_);
v___x_2147_ = l_Lean_Syntax_getPos_x3f(v_ref_2142_, v___x_2105_);
if (lean_obj_tag(v___x_2147_) == 0)
{
lean_object* v___x_2148_; 
v___x_2148_ = lean_unsigned_to_nat(0u);
v___y_2144_ = v___x_2148_;
goto v___jp_2143_;
}
else
{
lean_object* v_val_2149_; 
v_val_2149_ = lean_ctor_get(v___x_2147_, 0);
lean_inc(v_val_2149_);
lean_dec_ref_known(v___x_2147_, 1);
v___y_2144_ = v_val_2149_;
goto v___jp_2143_;
}
v___jp_2126_:
{
lean_object* v___x_2130_; 
if (v_isShared_2117_ == 0)
{
lean_ctor_set(v___x_2116_, 1, v___y_2128_);
lean_ctor_set(v___x_2116_, 0, v___y_2127_);
v___x_2130_ = v___x_2116_;
goto v_reusejp_2129_;
}
else
{
lean_object* v_reuseFailAlloc_2141_; 
v_reuseFailAlloc_2141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2141_, 0, v___y_2127_);
lean_ctor_set(v_reuseFailAlloc_2141_, 1, v___y_2128_);
v___x_2130_ = v_reuseFailAlloc_2141_;
goto v_reusejp_2129_;
}
v_reusejp_2129_:
{
lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v_pos2traces_2134_; lean_object* v___x_2136_; 
v___x_2131_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0));
v___x_2132_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(v_snd_2114_, v___x_2130_, v___x_2131_);
v___x_2133_ = lean_array_push(v___x_2132_, v_msg_2121_);
v_pos2traces_2134_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(v_snd_2114_, v___x_2130_, v___x_2133_);
if (v_isShared_2124_ == 0)
{
lean_ctor_set(v___x_2123_, 1, v_pos2traces_2134_);
lean_ctor_set(v___x_2123_, 0, v___x_2125_);
v___x_2136_ = v___x_2123_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2140_; 
v_reuseFailAlloc_2140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2140_, 0, v___x_2125_);
lean_ctor_set(v_reuseFailAlloc_2140_, 1, v_pos2traces_2134_);
v___x_2136_ = v_reuseFailAlloc_2140_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
size_t v___x_2137_; size_t v___x_2138_; 
v___x_2137_ = ((size_t)1ULL);
v___x_2138_ = lean_usize_add(v_i_2108_, v___x_2137_);
v_i_2108_ = v___x_2138_;
v_b_2109_ = v___x_2136_;
goto _start;
}
}
}
v___jp_2143_:
{
lean_object* v___x_2145_; 
v___x_2145_ = l_Lean_Syntax_getTailPos_x3f(v_ref_2142_, v___x_2105_);
lean_dec(v_ref_2142_);
if (lean_obj_tag(v___x_2145_) == 0)
{
lean_inc(v___y_2144_);
v___y_2127_ = v___y_2144_;
v___y_2128_ = v___y_2144_;
goto v___jp_2126_;
}
else
{
lean_object* v_val_2146_; 
v_val_2146_ = lean_ctor_get(v___x_2145_, 0);
lean_inc(v_val_2146_);
lean_dec_ref_known(v___x_2145_, 1);
v___y_2127_ = v___y_2144_;
v___y_2128_ = v_val_2146_;
goto v___jp_2126_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg___boxed(lean_object* v___x_2153_, lean_object* v_as_2154_, lean_object* v_sz_2155_, lean_object* v_i_2156_, lean_object* v_b_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_){
_start:
{
uint8_t v___x_42073__boxed_2160_; size_t v_sz_boxed_2161_; size_t v_i_boxed_2162_; lean_object* v_res_2163_; 
v___x_42073__boxed_2160_ = lean_unbox(v___x_2153_);
v_sz_boxed_2161_ = lean_unbox_usize(v_sz_2155_);
lean_dec(v_sz_2155_);
v_i_boxed_2162_ = lean_unbox_usize(v_i_2156_);
lean_dec(v_i_2156_);
v_res_2163_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg(v___x_42073__boxed_2160_, v_as_2154_, v_sz_boxed_2161_, v_i_boxed_2162_, v_b_2157_, v___y_2158_);
lean_dec_ref(v___y_2158_);
lean_dec_ref(v_as_2154_);
return v_res_2163_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29(uint8_t v___x_2164_, lean_object* v_as_2165_, size_t v_sz_2166_, size_t v_i_2167_, lean_object* v_b_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_){
_start:
{
uint8_t v___x_2172_; 
v___x_2172_ = lean_usize_dec_lt(v_i_2167_, v_sz_2166_);
if (v___x_2172_ == 0)
{
lean_object* v___x_2173_; 
v___x_2173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2173_, 0, v_b_2168_);
return v___x_2173_;
}
else
{
lean_object* v_snd_2174_; lean_object* v___x_2176_; uint8_t v_isShared_2177_; uint8_t v_isSharedCheck_2211_; 
v_snd_2174_ = lean_ctor_get(v_b_2168_, 1);
v_isSharedCheck_2211_ = !lean_is_exclusive(v_b_2168_);
if (v_isSharedCheck_2211_ == 0)
{
lean_object* v_unused_2212_; 
v_unused_2212_ = lean_ctor_get(v_b_2168_, 0);
lean_dec(v_unused_2212_);
v___x_2176_ = v_b_2168_;
v_isShared_2177_ = v_isSharedCheck_2211_;
goto v_resetjp_2175_;
}
else
{
lean_inc(v_snd_2174_);
lean_dec(v_b_2168_);
v___x_2176_ = lean_box(0);
v_isShared_2177_ = v_isSharedCheck_2211_;
goto v_resetjp_2175_;
}
v_resetjp_2175_:
{
lean_object* v_ref_2178_; lean_object* v_a_2179_; lean_object* v_ref_2180_; lean_object* v_msg_2181_; lean_object* v___x_2183_; uint8_t v_isShared_2184_; uint8_t v_isSharedCheck_2210_; 
v_ref_2178_ = lean_ctor_get(v___y_2169_, 2);
v_a_2179_ = lean_array_uget(v_as_2165_, v_i_2167_);
v_ref_2180_ = lean_ctor_get(v_a_2179_, 0);
v_msg_2181_ = lean_ctor_get(v_a_2179_, 1);
v_isSharedCheck_2210_ = !lean_is_exclusive(v_a_2179_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2183_ = v_a_2179_;
v_isShared_2184_ = v_isSharedCheck_2210_;
goto v_resetjp_2182_;
}
else
{
lean_inc(v_msg_2181_);
lean_inc(v_ref_2180_);
lean_dec(v_a_2179_);
v___x_2183_ = lean_box(0);
v_isShared_2184_ = v_isSharedCheck_2210_;
goto v_resetjp_2182_;
}
v_resetjp_2182_:
{
lean_object* v___x_2185_; lean_object* v___y_2187_; lean_object* v___y_2188_; lean_object* v_ref_2202_; lean_object* v___y_2204_; lean_object* v___x_2207_; 
v___x_2185_ = lean_box(0);
v_ref_2202_ = l_Lean_replaceRef(v_ref_2180_, v_ref_2178_);
lean_dec(v_ref_2180_);
v___x_2207_ = l_Lean_Syntax_getPos_x3f(v_ref_2202_, v___x_2164_);
if (lean_obj_tag(v___x_2207_) == 0)
{
lean_object* v___x_2208_; 
v___x_2208_ = lean_unsigned_to_nat(0u);
v___y_2204_ = v___x_2208_;
goto v___jp_2203_;
}
else
{
lean_object* v_val_2209_; 
v_val_2209_ = lean_ctor_get(v___x_2207_, 0);
lean_inc(v_val_2209_);
lean_dec_ref_known(v___x_2207_, 1);
v___y_2204_ = v_val_2209_;
goto v___jp_2203_;
}
v___jp_2186_:
{
lean_object* v___x_2190_; 
if (v_isShared_2177_ == 0)
{
lean_ctor_set(v___x_2176_, 1, v___y_2188_);
lean_ctor_set(v___x_2176_, 0, v___y_2187_);
v___x_2190_ = v___x_2176_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v___y_2187_);
lean_ctor_set(v_reuseFailAlloc_2201_, 1, v___y_2188_);
v___x_2190_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v_pos2traces_2194_; lean_object* v___x_2196_; 
v___x_2191_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg___closed__0));
v___x_2192_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(v_snd_2174_, v___x_2190_, v___x_2191_);
v___x_2193_ = lean_array_push(v___x_2192_, v_msg_2181_);
v_pos2traces_2194_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(v_snd_2174_, v___x_2190_, v___x_2193_);
if (v_isShared_2184_ == 0)
{
lean_ctor_set(v___x_2183_, 1, v_pos2traces_2194_);
lean_ctor_set(v___x_2183_, 0, v___x_2185_);
v___x_2196_ = v___x_2183_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v___x_2185_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v_pos2traces_2194_);
v___x_2196_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2195_;
}
v_reusejp_2195_:
{
size_t v___x_2197_; size_t v___x_2198_; lean_object* v___x_2199_; 
v___x_2197_ = ((size_t)1ULL);
v___x_2198_ = lean_usize_add(v_i_2167_, v___x_2197_);
v___x_2199_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg(v___x_2164_, v_as_2165_, v_sz_2166_, v___x_2198_, v___x_2196_, v___y_2169_);
return v___x_2199_;
}
}
}
v___jp_2203_:
{
lean_object* v___x_2205_; 
v___x_2205_ = l_Lean_Syntax_getTailPos_x3f(v_ref_2202_, v___x_2164_);
lean_dec(v_ref_2202_);
if (lean_obj_tag(v___x_2205_) == 0)
{
lean_inc(v___y_2204_);
v___y_2187_ = v___y_2204_;
v___y_2188_ = v___y_2204_;
goto v___jp_2186_;
}
else
{
lean_object* v_val_2206_; 
v_val_2206_ = lean_ctor_get(v___x_2205_, 0);
lean_inc(v_val_2206_);
lean_dec_ref_known(v___x_2205_, 1);
v___y_2187_ = v___y_2204_;
v___y_2188_ = v_val_2206_;
goto v___jp_2186_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29___boxed(lean_object* v___x_2213_, lean_object* v_as_2214_, lean_object* v_sz_2215_, lean_object* v_i_2216_, lean_object* v_b_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_){
_start:
{
uint8_t v___x_42153__boxed_2221_; size_t v_sz_boxed_2222_; size_t v_i_boxed_2223_; lean_object* v_res_2224_; 
v___x_42153__boxed_2221_ = lean_unbox(v___x_2213_);
v_sz_boxed_2222_ = lean_unbox_usize(v_sz_2215_);
lean_dec(v_sz_2215_);
v_i_boxed_2223_ = lean_unbox_usize(v_i_2216_);
lean_dec(v_i_2216_);
v_res_2224_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29(v___x_42153__boxed_2221_, v_as_2214_, v_sz_boxed_2222_, v_i_boxed_2223_, v_b_2217_, v___y_2218_, v___y_2219_);
lean_dec(v___y_2219_);
lean_dec_ref(v___y_2218_);
lean_dec_ref(v_as_2214_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20(uint8_t v___x_2225_, lean_object* v_t_2226_, lean_object* v_init_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_){
_start:
{
lean_object* v_root_2231_; lean_object* v_tail_2232_; lean_object* v___x_2233_; 
v_root_2231_ = lean_ctor_get(v_t_2226_, 0);
v_tail_2232_ = lean_ctor_get(v_t_2226_, 1);
lean_inc_ref(v_init_2227_);
v___x_2233_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28(v_init_2227_, v___x_2225_, v_root_2231_, v_init_2227_, v___y_2228_, v___y_2229_);
lean_dec_ref(v_init_2227_);
if (lean_obj_tag(v___x_2233_) == 0)
{
lean_object* v_a_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2270_; 
v_a_2234_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2270_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2270_ == 0)
{
v___x_2236_ = v___x_2233_;
v_isShared_2237_ = v_isSharedCheck_2270_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_a_2234_);
lean_dec(v___x_2233_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2270_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
if (lean_obj_tag(v_a_2234_) == 0)
{
lean_object* v_a_2238_; lean_object* v___x_2240_; 
v_a_2238_ = lean_ctor_get(v_a_2234_, 0);
lean_inc(v_a_2238_);
lean_dec_ref_known(v_a_2234_, 1);
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 0, v_a_2238_);
v___x_2240_ = v___x_2236_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2238_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
else
{
lean_object* v_a_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; size_t v_sz_2245_; size_t v___x_2246_; lean_object* v___x_2247_; 
lean_del_object(v___x_2236_);
v_a_2242_ = lean_ctor_get(v_a_2234_, 0);
lean_inc(v_a_2242_);
lean_dec_ref_known(v_a_2234_, 1);
v___x_2243_ = lean_box(0);
v___x_2244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2244_, 0, v___x_2243_);
lean_ctor_set(v___x_2244_, 1, v_a_2242_);
v_sz_2245_ = lean_array_size(v_tail_2232_);
v___x_2246_ = ((size_t)0ULL);
v___x_2247_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29(v___x_2225_, v_tail_2232_, v_sz_2245_, v___x_2246_, v___x_2244_, v___y_2228_, v___y_2229_);
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v_a_2248_; lean_object* v___x_2250_; uint8_t v_isShared_2251_; uint8_t v_isSharedCheck_2261_; 
v_a_2248_ = lean_ctor_get(v___x_2247_, 0);
v_isSharedCheck_2261_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2261_ == 0)
{
v___x_2250_ = v___x_2247_;
v_isShared_2251_ = v_isSharedCheck_2261_;
goto v_resetjp_2249_;
}
else
{
lean_inc(v_a_2248_);
lean_dec(v___x_2247_);
v___x_2250_ = lean_box(0);
v_isShared_2251_ = v_isSharedCheck_2261_;
goto v_resetjp_2249_;
}
v_resetjp_2249_:
{
lean_object* v_fst_2252_; 
v_fst_2252_ = lean_ctor_get(v_a_2248_, 0);
if (lean_obj_tag(v_fst_2252_) == 0)
{
lean_object* v_snd_2253_; lean_object* v___x_2255_; 
v_snd_2253_ = lean_ctor_get(v_a_2248_, 1);
lean_inc(v_snd_2253_);
lean_dec(v_a_2248_);
if (v_isShared_2251_ == 0)
{
lean_ctor_set(v___x_2250_, 0, v_snd_2253_);
v___x_2255_ = v___x_2250_;
goto v_reusejp_2254_;
}
else
{
lean_object* v_reuseFailAlloc_2256_; 
v_reuseFailAlloc_2256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2256_, 0, v_snd_2253_);
v___x_2255_ = v_reuseFailAlloc_2256_;
goto v_reusejp_2254_;
}
v_reusejp_2254_:
{
return v___x_2255_;
}
}
else
{
lean_object* v_val_2257_; lean_object* v___x_2259_; 
lean_inc_ref(v_fst_2252_);
lean_dec(v_a_2248_);
v_val_2257_ = lean_ctor_get(v_fst_2252_, 0);
lean_inc(v_val_2257_);
lean_dec_ref_known(v_fst_2252_, 1);
if (v_isShared_2251_ == 0)
{
lean_ctor_set(v___x_2250_, 0, v_val_2257_);
v___x_2259_ = v___x_2250_;
goto v_reusejp_2258_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_val_2257_);
v___x_2259_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2258_;
}
v_reusejp_2258_:
{
return v___x_2259_;
}
}
}
}
else
{
lean_object* v_a_2262_; lean_object* v___x_2264_; uint8_t v_isShared_2265_; uint8_t v_isSharedCheck_2269_; 
v_a_2262_ = lean_ctor_get(v___x_2247_, 0);
v_isSharedCheck_2269_ = !lean_is_exclusive(v___x_2247_);
if (v_isSharedCheck_2269_ == 0)
{
v___x_2264_ = v___x_2247_;
v_isShared_2265_ = v_isSharedCheck_2269_;
goto v_resetjp_2263_;
}
else
{
lean_inc(v_a_2262_);
lean_dec(v___x_2247_);
v___x_2264_ = lean_box(0);
v_isShared_2265_ = v_isSharedCheck_2269_;
goto v_resetjp_2263_;
}
v_resetjp_2263_:
{
lean_object* v___x_2267_; 
if (v_isShared_2265_ == 0)
{
v___x_2267_ = v___x_2264_;
goto v_reusejp_2266_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v_a_2262_);
v___x_2267_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2266_;
}
v_reusejp_2266_:
{
return v___x_2267_;
}
}
}
}
}
}
else
{
lean_object* v_a_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2278_; 
v_a_2271_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2278_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2278_ == 0)
{
v___x_2273_ = v___x_2233_;
v_isShared_2274_ = v_isSharedCheck_2278_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_a_2271_);
lean_dec(v___x_2233_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2278_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v___x_2276_; 
if (v_isShared_2274_ == 0)
{
v___x_2276_ = v___x_2273_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v_a_2271_);
v___x_2276_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
return v___x_2276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20___boxed(lean_object* v___x_2279_, lean_object* v_t_2280_, lean_object* v_init_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_, lean_object* v___y_2284_){
_start:
{
uint8_t v___x_42234__boxed_2285_; lean_object* v_res_2286_; 
v___x_42234__boxed_2285_ = lean_unbox(v___x_2279_);
v_res_2286_ = l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20(v___x_42234__boxed_2285_, v_t_2280_, v_init_2281_, v___y_2282_, v___y_2283_);
lean_dec(v___y_2283_);
lean_dec_ref(v___y_2282_);
lean_dec_ref(v_t_2280_);
return v_res_2286_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0(uint8_t v_suppressElabErrors_2294_, uint8_t v___x_2295_, lean_object* v___x_2296_, lean_object* v_x_2297_){
_start:
{
if (lean_obj_tag(v_x_2297_) == 1)
{
lean_object* v_pre_2298_; 
v_pre_2298_ = lean_ctor_get(v_x_2297_, 0);
switch(lean_obj_tag(v_pre_2298_))
{
case 1:
{
lean_object* v_pre_2299_; 
v_pre_2299_ = lean_ctor_get(v_pre_2298_, 0);
switch(lean_obj_tag(v_pre_2299_))
{
case 0:
{
lean_object* v_str_2300_; lean_object* v_str_2301_; lean_object* v___x_2302_; uint8_t v___x_2303_; 
v_str_2300_ = lean_ctor_get(v_x_2297_, 1);
v_str_2301_ = lean_ctor_get(v_pre_2298_, 1);
v___x_2302_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__0));
v___x_2303_ = lean_string_dec_eq(v_str_2301_, v___x_2302_);
if (v___x_2303_ == 0)
{
lean_object* v___x_2304_; uint8_t v___x_2305_; 
v___x_2304_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__1));
v___x_2305_ = lean_string_dec_eq(v_str_2301_, v___x_2304_);
if (v___x_2305_ == 0)
{
return v___x_2305_;
}
else
{
lean_object* v___x_2306_; uint8_t v___x_2307_; 
v___x_2306_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__2));
v___x_2307_ = lean_string_dec_eq(v_str_2300_, v___x_2306_);
if (v___x_2307_ == 0)
{
return v___x_2307_;
}
else
{
return v_suppressElabErrors_2294_;
}
}
}
else
{
lean_object* v___x_2308_; uint8_t v___x_2309_; 
v___x_2308_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__3));
v___x_2309_ = lean_string_dec_eq(v_str_2300_, v___x_2308_);
if (v___x_2309_ == 0)
{
return v___x_2309_;
}
else
{
return v_suppressElabErrors_2294_;
}
}
}
case 1:
{
lean_object* v_pre_2310_; 
v_pre_2310_ = lean_ctor_get(v_pre_2299_, 0);
if (lean_obj_tag(v_pre_2310_) == 0)
{
lean_object* v_str_2311_; lean_object* v_str_2312_; lean_object* v_str_2313_; lean_object* v___x_2314_; uint8_t v___x_2315_; 
v_str_2311_ = lean_ctor_get(v_x_2297_, 1);
v_str_2312_ = lean_ctor_get(v_pre_2298_, 1);
v_str_2313_ = lean_ctor_get(v_pre_2299_, 1);
v___x_2314_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__4));
v___x_2315_ = lean_string_dec_eq(v_str_2313_, v___x_2314_);
if (v___x_2315_ == 0)
{
return v___x_2315_;
}
else
{
lean_object* v___x_2316_; uint8_t v___x_2317_; 
v___x_2316_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__5));
v___x_2317_ = lean_string_dec_eq(v_str_2312_, v___x_2316_);
if (v___x_2317_ == 0)
{
return v___x_2317_;
}
else
{
lean_object* v___x_2318_; uint8_t v___x_2319_; 
v___x_2318_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__6));
v___x_2319_ = lean_string_dec_eq(v_str_2311_, v___x_2318_);
if (v___x_2319_ == 0)
{
return v___x_2319_;
}
else
{
return v_suppressElabErrors_2294_;
}
}
}
}
else
{
return v___x_2295_;
}
}
default: 
{
return v___x_2295_;
}
}
}
case 0:
{
lean_object* v_str_2320_; uint8_t v___x_2321_; 
v_str_2320_ = lean_ctor_get(v_x_2297_, 1);
v___x_2321_ = lean_string_dec_eq(v_str_2320_, v___x_2296_);
if (v___x_2321_ == 0)
{
return v___x_2321_;
}
else
{
return v_suppressElabErrors_2294_;
}
}
default: 
{
return v___x_2295_;
}
}
}
else
{
return v___x_2295_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___boxed(lean_object* v_suppressElabErrors_2322_, lean_object* v___x_2323_, lean_object* v___x_2324_, lean_object* v_x_2325_){
_start:
{
uint8_t v_suppressElabErrors_boxed_2326_; uint8_t v___x_42346__boxed_2327_; uint8_t v_res_2328_; lean_object* v_r_2329_; 
v_suppressElabErrors_boxed_2326_ = lean_unbox(v_suppressElabErrors_2322_);
v___x_42346__boxed_2327_ = lean_unbox(v___x_2323_);
v_res_2328_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0(v_suppressElabErrors_boxed_2326_, v___x_42346__boxed_2327_, v___x_2324_, v_x_2325_);
lean_dec(v_x_2325_);
lean_dec_ref(v___x_2324_);
v_r_2329_ = lean_box(v_res_2328_);
return v_r_2329_;
}
}
static double _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__0(void){
_start:
{
lean_object* v___x_2330_; double v___x_2331_; 
v___x_2330_ = lean_unsigned_to_nat(0u);
v___x_2331_ = lean_float_of_nat(v___x_2330_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21(uint8_t v___x_2333_, lean_object* v_as_2334_, size_t v_sz_2335_, size_t v_i_2336_, lean_object* v_b_2337_, lean_object* v___y_2338_, lean_object* v___y_2339_){
_start:
{
lean_object* v_a_2342_; uint8_t v___x_2346_; 
v___x_2346_ = lean_usize_dec_lt(v_i_2336_, v_sz_2335_);
if (v___x_2346_ == 0)
{
lean_object* v___x_2347_; 
v___x_2347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2347_, 0, v_b_2337_);
return v___x_2347_;
}
else
{
lean_object* v_a_2348_; lean_object* v_fst_2349_; lean_object* v_snd_2350_; lean_object* v___x_2352_; uint8_t v_isShared_2353_; uint8_t v_isSharedCheck_2429_; 
v_a_2348_ = lean_array_uget(v_as_2334_, v_i_2336_);
v_fst_2349_ = lean_ctor_get(v_a_2348_, 0);
v_snd_2350_ = lean_ctor_get(v_a_2348_, 1);
v_isSharedCheck_2429_ = !lean_is_exclusive(v_a_2348_);
if (v_isSharedCheck_2429_ == 0)
{
v___x_2352_ = v_a_2348_;
v_isShared_2353_ = v_isSharedCheck_2429_;
goto v_resetjp_2351_;
}
else
{
lean_inc(v_snd_2350_);
lean_inc(v_fst_2349_);
lean_dec(v_a_2348_);
v___x_2352_ = lean_box(0);
v_isShared_2353_ = v_isSharedCheck_2429_;
goto v_resetjp_2351_;
}
v_resetjp_2351_:
{
lean_object* v_fst_2354_; lean_object* v_snd_2355_; lean_object* v___x_2357_; uint8_t v_isShared_2358_; uint8_t v_isSharedCheck_2428_; 
v_fst_2354_ = lean_ctor_get(v_fst_2349_, 0);
v_snd_2355_ = lean_ctor_get(v_fst_2349_, 1);
v_isSharedCheck_2428_ = !lean_is_exclusive(v_fst_2349_);
if (v_isSharedCheck_2428_ == 0)
{
v___x_2357_ = v_fst_2349_;
v_isShared_2358_ = v_isSharedCheck_2428_;
goto v_resetjp_2356_;
}
else
{
lean_inc(v_snd_2355_);
lean_inc(v_fst_2354_);
lean_dec(v_fst_2349_);
v___x_2357_ = lean_box(0);
v_isShared_2358_ = v_isSharedCheck_2428_;
goto v_resetjp_2356_;
}
v_resetjp_2356_:
{
lean_object* v___x_2359_; lean_object* v___x_2360_; double v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v_toCold_2364_; uint8_t v_suppressElabErrors_2365_; lean_object* v_fileName_2366_; lean_object* v_fileMap_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2374_; 
v___x_2359_ = lean_box(0);
v___x_2360_ = lean_box(0);
v___x_2361_ = lean_float_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__0);
v___x_2362_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__1));
v___x_2363_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2363_, 0, v___x_2359_);
lean_ctor_set(v___x_2363_, 1, v___x_2360_);
lean_ctor_set(v___x_2363_, 2, v___x_2362_);
lean_ctor_set_float(v___x_2363_, sizeof(void*)*3, v___x_2361_);
lean_ctor_set_float(v___x_2363_, sizeof(void*)*3 + 8, v___x_2361_);
lean_ctor_set_uint8(v___x_2363_, sizeof(void*)*3 + 16, v___x_2346_);
v_toCold_2364_ = lean_ctor_get(v___y_2338_, 0);
v_suppressElabErrors_2365_ = lean_ctor_get_uint8(v___y_2338_, sizeof(void*)*3 + 2);
v_fileName_2366_ = lean_ctor_get(v_toCold_2364_, 0);
v_fileMap_2367_ = lean_ctor_get(v_toCold_2364_, 1);
v___x_2368_ = lean_box(0);
v___x_2369_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__0));
v___x_2370_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__1));
v___x_2371_ = l_Lean_MessageData_nil;
v___x_2372_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2372_, 0, v___x_2363_);
lean_ctor_set(v___x_2372_, 1, v___x_2371_);
lean_ctor_set(v___x_2372_, 2, v_snd_2350_);
if (v_isShared_2358_ == 0)
{
lean_ctor_set_tag(v___x_2357_, 8);
lean_ctor_set(v___x_2357_, 1, v___x_2372_);
lean_ctor_set(v___x_2357_, 0, v___x_2370_);
v___x_2374_ = v___x_2357_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2427_; 
v_reuseFailAlloc_2427_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2427_, 0, v___x_2370_);
lean_ctor_set(v_reuseFailAlloc_2427_, 1, v___x_2372_);
v___x_2374_ = v_reuseFailAlloc_2427_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
uint8_t v___x_2375_; lean_object* v___x_2376_; lean_object* v___y_2378_; lean_object* v___y_2379_; 
v___x_2375_ = 0;
lean_inc_ref(v_fileMap_2367_);
lean_inc_ref(v_fileName_2366_);
v___x_2376_ = l_Lean_Elab_mkMessageCore(v_fileName_2366_, v_fileMap_2367_, v___x_2374_, v___x_2375_, v_fst_2354_, v_snd_2355_);
lean_dec(v_snd_2355_);
lean_dec(v_fst_2354_);
if (v_suppressElabErrors_2365_ == 0)
{
v___y_2378_ = v___y_2338_;
v___y_2379_ = v___y_2339_;
goto v___jp_2377_;
}
else
{
lean_object* v_data_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___f_2425_; uint8_t v___x_2426_; 
v_data_2422_ = lean_ctor_get(v___x_2376_, 4);
v___x_2423_ = lean_box(v_suppressElabErrors_2365_);
v___x_2424_ = lean_box(v___x_2333_);
v___f_2425_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2425_, 0, v___x_2423_);
lean_closure_set(v___f_2425_, 1, v___x_2424_);
lean_closure_set(v___f_2425_, 2, v___x_2369_);
lean_inc(v_data_2422_);
v___x_2426_ = l_Lean_MessageData_hasTag(v___f_2425_, v_data_2422_);
if (v___x_2426_ == 0)
{
lean_dec_ref(v___x_2376_);
lean_del_object(v___x_2352_);
v_a_2342_ = v___x_2368_;
goto v___jp_2341_;
}
else
{
v___y_2378_ = v___y_2338_;
v___y_2379_ = v___y_2339_;
goto v___jp_2377_;
}
}
v___jp_2377_:
{
lean_object* v_toCold_2380_; lean_object* v_fileName_2381_; lean_object* v_pos_2382_; lean_object* v_endPos_2383_; uint8_t v_keepFullRange_2384_; uint8_t v_severity_2385_; uint8_t v_isSilent_2386_; lean_object* v_caption_2387_; lean_object* v_data_2388_; lean_object* v___x_2390_; uint8_t v_isShared_2391_; uint8_t v_isSharedCheck_2421_; 
v_toCold_2380_ = lean_ctor_get(v___y_2378_, 0);
v_fileName_2381_ = lean_ctor_get(v___x_2376_, 0);
v_pos_2382_ = lean_ctor_get(v___x_2376_, 1);
v_endPos_2383_ = lean_ctor_get(v___x_2376_, 2);
v_keepFullRange_2384_ = lean_ctor_get_uint8(v___x_2376_, sizeof(void*)*5);
v_severity_2385_ = lean_ctor_get_uint8(v___x_2376_, sizeof(void*)*5 + 1);
v_isSilent_2386_ = lean_ctor_get_uint8(v___x_2376_, sizeof(void*)*5 + 2);
v_caption_2387_ = lean_ctor_get(v___x_2376_, 3);
v_data_2388_ = lean_ctor_get(v___x_2376_, 4);
v_isSharedCheck_2421_ = !lean_is_exclusive(v___x_2376_);
if (v_isSharedCheck_2421_ == 0)
{
v___x_2390_ = v___x_2376_;
v_isShared_2391_ = v_isSharedCheck_2421_;
goto v_resetjp_2389_;
}
else
{
lean_inc(v_data_2388_);
lean_inc(v_caption_2387_);
lean_inc(v_endPos_2383_);
lean_inc(v_pos_2382_);
lean_inc(v_fileName_2381_);
lean_dec(v___x_2376_);
v___x_2390_ = lean_box(0);
v_isShared_2391_ = v_isSharedCheck_2421_;
goto v_resetjp_2389_;
}
v_resetjp_2389_:
{
lean_object* v_currNamespace_2392_; lean_object* v_openDecls_2393_; lean_object* v___x_2395_; 
v_currNamespace_2392_ = lean_ctor_get(v_toCold_2380_, 4);
v_openDecls_2393_ = lean_ctor_get(v_toCold_2380_, 5);
lean_inc(v_openDecls_2393_);
lean_inc(v_currNamespace_2392_);
if (v_isShared_2353_ == 0)
{
lean_ctor_set(v___x_2352_, 1, v_openDecls_2393_);
lean_ctor_set(v___x_2352_, 0, v_currNamespace_2392_);
v___x_2395_ = v___x_2352_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2420_; 
v_reuseFailAlloc_2420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2420_, 0, v_currNamespace_2392_);
lean_ctor_set(v_reuseFailAlloc_2420_, 1, v_openDecls_2393_);
v___x_2395_ = v_reuseFailAlloc_2420_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
lean_object* v___x_2396_; lean_object* v___x_2398_; 
v___x_2396_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2396_, 0, v___x_2395_);
lean_ctor_set(v___x_2396_, 1, v_data_2388_);
if (v_isShared_2391_ == 0)
{
lean_ctor_set(v___x_2390_, 4, v___x_2396_);
v___x_2398_ = v___x_2390_;
goto v_reusejp_2397_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v_fileName_2381_);
lean_ctor_set(v_reuseFailAlloc_2419_, 1, v_pos_2382_);
lean_ctor_set(v_reuseFailAlloc_2419_, 2, v_endPos_2383_);
lean_ctor_set(v_reuseFailAlloc_2419_, 3, v_caption_2387_);
lean_ctor_set(v_reuseFailAlloc_2419_, 4, v___x_2396_);
lean_ctor_set_uint8(v_reuseFailAlloc_2419_, sizeof(void*)*5, v_keepFullRange_2384_);
lean_ctor_set_uint8(v_reuseFailAlloc_2419_, sizeof(void*)*5 + 1, v_severity_2385_);
lean_ctor_set_uint8(v_reuseFailAlloc_2419_, sizeof(void*)*5 + 2, v_isSilent_2386_);
v___x_2398_ = v_reuseFailAlloc_2419_;
goto v_reusejp_2397_;
}
v_reusejp_2397_:
{
lean_object* v___x_2399_; lean_object* v_env_2400_; lean_object* v_nextMacroScope_2401_; lean_object* v_ngen_2402_; lean_object* v_auxDeclNGen_2403_; lean_object* v_traceState_2404_; lean_object* v_cache_2405_; lean_object* v_recordedDeps_2406_; lean_object* v_messages_2407_; lean_object* v_infoState_2408_; lean_object* v_snapshotTasks_2409_; lean_object* v___x_2411_; uint8_t v_isShared_2412_; uint8_t v_isSharedCheck_2418_; 
v___x_2399_ = lean_st_ref_take(v___y_2379_);
v_env_2400_ = lean_ctor_get(v___x_2399_, 0);
v_nextMacroScope_2401_ = lean_ctor_get(v___x_2399_, 1);
v_ngen_2402_ = lean_ctor_get(v___x_2399_, 2);
v_auxDeclNGen_2403_ = lean_ctor_get(v___x_2399_, 3);
v_traceState_2404_ = lean_ctor_get(v___x_2399_, 4);
v_cache_2405_ = lean_ctor_get(v___x_2399_, 5);
v_recordedDeps_2406_ = lean_ctor_get(v___x_2399_, 6);
v_messages_2407_ = lean_ctor_get(v___x_2399_, 7);
v_infoState_2408_ = lean_ctor_get(v___x_2399_, 8);
v_snapshotTasks_2409_ = lean_ctor_get(v___x_2399_, 9);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2399_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2411_ = v___x_2399_;
v_isShared_2412_ = v_isSharedCheck_2418_;
goto v_resetjp_2410_;
}
else
{
lean_inc(v_snapshotTasks_2409_);
lean_inc(v_infoState_2408_);
lean_inc(v_messages_2407_);
lean_inc(v_recordedDeps_2406_);
lean_inc(v_cache_2405_);
lean_inc(v_traceState_2404_);
lean_inc(v_auxDeclNGen_2403_);
lean_inc(v_ngen_2402_);
lean_inc(v_nextMacroScope_2401_);
lean_inc(v_env_2400_);
lean_dec(v___x_2399_);
v___x_2411_ = lean_box(0);
v_isShared_2412_ = v_isSharedCheck_2418_;
goto v_resetjp_2410_;
}
v_resetjp_2410_:
{
lean_object* v___x_2413_; lean_object* v___x_2415_; 
v___x_2413_ = l_Lean_MessageLog_add(v___x_2398_, v_messages_2407_);
if (v_isShared_2412_ == 0)
{
lean_ctor_set(v___x_2411_, 7, v___x_2413_);
v___x_2415_ = v___x_2411_;
goto v_reusejp_2414_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_env_2400_);
lean_ctor_set(v_reuseFailAlloc_2417_, 1, v_nextMacroScope_2401_);
lean_ctor_set(v_reuseFailAlloc_2417_, 2, v_ngen_2402_);
lean_ctor_set(v_reuseFailAlloc_2417_, 3, v_auxDeclNGen_2403_);
lean_ctor_set(v_reuseFailAlloc_2417_, 4, v_traceState_2404_);
lean_ctor_set(v_reuseFailAlloc_2417_, 5, v_cache_2405_);
lean_ctor_set(v_reuseFailAlloc_2417_, 6, v_recordedDeps_2406_);
lean_ctor_set(v_reuseFailAlloc_2417_, 7, v___x_2413_);
lean_ctor_set(v_reuseFailAlloc_2417_, 8, v_infoState_2408_);
lean_ctor_set(v_reuseFailAlloc_2417_, 9, v_snapshotTasks_2409_);
v___x_2415_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2414_;
}
v_reusejp_2414_:
{
lean_object* v___x_2416_; 
v___x_2416_ = lean_st_ref_put(v___y_2379_, v___x_2415_);
v_a_2342_ = v___x_2368_;
goto v___jp_2341_;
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
v___jp_2341_:
{
size_t v___x_2343_; size_t v___x_2344_; 
v___x_2343_ = ((size_t)1ULL);
v___x_2344_ = lean_usize_add(v_i_2336_, v___x_2343_);
v_i_2336_ = v___x_2344_;
v_b_2337_ = v_a_2342_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___boxed(lean_object* v___x_2430_, lean_object* v_as_2431_, lean_object* v_sz_2432_, lean_object* v_i_2433_, lean_object* v_b_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_, lean_object* v___y_2437_){
_start:
{
uint8_t v___x_42419__boxed_2438_; size_t v_sz_boxed_2439_; size_t v_i_boxed_2440_; lean_object* v_res_2441_; 
v___x_42419__boxed_2438_ = lean_unbox(v___x_2430_);
v_sz_boxed_2439_ = lean_unbox_usize(v_sz_2432_);
lean_dec(v_sz_2432_);
v_i_boxed_2440_ = lean_unbox_usize(v_i_2433_);
lean_dec(v_i_2433_);
v_res_2441_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21(v___x_42419__boxed_2438_, v_as_2431_, v_sz_boxed_2439_, v_i_boxed_2440_, v_b_2434_, v___y_2435_, v___y_2436_);
lean_dec(v___y_2436_);
lean_dec_ref(v___y_2435_);
lean_dec_ref(v_as_2431_);
return v_res_2441_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___at___00main_spec__10___closed__0(void){
_start:
{
lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; 
v___x_2442_ = lean_box(0);
v___x_2443_ = lean_unsigned_to_nat(16u);
v___x_2444_ = lean_mk_array(v___x_2443_, v___x_2442_);
return v___x_2444_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___at___00main_spec__10___closed__1(void){
_start:
{
lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v_pos2traces_2447_; 
v___x_2445_ = lean_obj_once(&l_Lean_addTraceAsMessages___at___00main_spec__10___closed__0, &l_Lean_addTraceAsMessages___at___00main_spec__10___closed__0_once, _init_l_Lean_addTraceAsMessages___at___00main_spec__10___closed__0);
v___x_2446_ = lean_unsigned_to_nat(0u);
v_pos2traces_2447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_pos2traces_2447_, 0, v___x_2446_);
lean_ctor_set(v_pos2traces_2447_, 1, v___x_2445_);
return v_pos2traces_2447_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__10(lean_object* v___y_2448_, lean_object* v___y_2449_){
_start:
{
lean_object* v_toCold_2454_; lean_object* v_options_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v_toCold_2454_ = lean_ctor_get(v___y_2448_, 0);
v_options_2455_ = lean_ctor_get(v_toCold_2454_, 2);
v___x_2456_ = l_Lean_trace_profiler_output;
v___x_2457_ = l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__15(v_options_2455_, v___x_2456_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v___x_2458_; uint8_t v___x_2459_; 
v___x_2458_ = l_Lean_trace_profiler_serve;
v___x_2459_ = l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16(v_options_2455_, v___x_2458_);
if (v___x_2459_ == 0)
{
lean_object* v___x_2460_; lean_object* v_a_2461_; lean_object* v___x_2463_; uint8_t v_isShared_2464_; uint8_t v_isSharedCheck_2523_; 
v___x_2460_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg(v___y_2449_);
v_a_2461_ = lean_ctor_get(v___x_2460_, 0);
v_isSharedCheck_2523_ = !lean_is_exclusive(v___x_2460_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2463_ = v___x_2460_;
v_isShared_2464_ = v_isSharedCheck_2523_;
goto v_resetjp_2462_;
}
else
{
lean_inc(v_a_2461_);
lean_dec(v___x_2460_);
v___x_2463_ = lean_box(0);
v_isShared_2464_ = v_isSharedCheck_2523_;
goto v_resetjp_2462_;
}
v_resetjp_2462_:
{
uint8_t v___x_2465_; 
v___x_2465_ = l_Lean_PersistentArray_isEmpty___redArg(v_a_2461_);
if (v___x_2465_ == 0)
{
lean_object* v___x_2466_; lean_object* v_pos2traces_2467_; lean_object* v___x_2468_; 
lean_del_object(v___x_2463_);
v___x_2466_ = lean_unsigned_to_nat(0u);
v_pos2traces_2467_ = lean_obj_once(&l_Lean_addTraceAsMessages___at___00main_spec__10___closed__1, &l_Lean_addTraceAsMessages___at___00main_spec__10___closed__1_once, _init_l_Lean_addTraceAsMessages___at___00main_spec__10___closed__1);
v___x_2468_ = l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20(v___x_2465_, v_a_2461_, v_pos2traces_2467_, v___y_2448_, v___y_2449_);
lean_dec(v_a_2461_);
if (lean_obj_tag(v___x_2468_) == 0)
{
lean_object* v_a_2469_; lean_object* v___y_2471_; lean_object* v___y_2485_; lean_object* v___y_2486_; lean_object* v___y_2487_; lean_object* v___y_2488_; lean_object* v___y_2491_; lean_object* v___y_2492_; lean_object* v___y_2493_; lean_object* v___y_2494_; lean_object* v___y_2497_; lean_object* v_size_2503_; lean_object* v_buckets_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; uint8_t v___x_2507_; 
v_a_2469_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_a_2469_);
lean_dec_ref_known(v___x_2468_, 1);
v_size_2503_ = lean_ctor_get(v_a_2469_, 0);
lean_inc(v_size_2503_);
v_buckets_2504_ = lean_ctor_get(v_a_2469_, 1);
lean_inc_ref(v_buckets_2504_);
lean_dec(v_a_2469_);
v___x_2505_ = lean_mk_empty_array_with_capacity(v_size_2503_);
lean_dec(v_size_2503_);
v___x_2506_ = lean_array_get_size(v_buckets_2504_);
v___x_2507_ = lean_nat_dec_lt(v___x_2466_, v___x_2506_);
if (v___x_2507_ == 0)
{
lean_dec_ref(v_buckets_2504_);
v___y_2497_ = v___x_2505_;
goto v___jp_2496_;
}
else
{
size_t v___x_2508_; size_t v___x_2509_; lean_object* v___x_2510_; 
v___x_2508_ = ((size_t)0ULL);
v___x_2509_ = lean_usize_of_nat(v___x_2506_);
v___x_2510_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__24(v_buckets_2504_, v___x_2508_, v___x_2509_, v___x_2505_);
lean_dec_ref(v_buckets_2504_);
v___y_2497_ = v___x_2510_;
goto v___jp_2496_;
}
v___jp_2470_:
{
lean_object* v___x_2472_; size_t v_sz_2473_; size_t v___x_2474_; lean_object* v___x_2475_; 
v___x_2472_ = lean_box(0);
v_sz_2473_ = lean_array_size(v___y_2471_);
v___x_2474_ = ((size_t)0ULL);
v___x_2475_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21(v___x_2459_, v___y_2471_, v_sz_2473_, v___x_2474_, v___x_2472_, v___y_2448_, v___y_2449_);
lean_dec_ref(v___y_2471_);
if (lean_obj_tag(v___x_2475_) == 0)
{
lean_object* v___x_2477_; uint8_t v_isShared_2478_; uint8_t v_isSharedCheck_2482_; 
v_isSharedCheck_2482_ = !lean_is_exclusive(v___x_2475_);
if (v_isSharedCheck_2482_ == 0)
{
lean_object* v_unused_2483_; 
v_unused_2483_ = lean_ctor_get(v___x_2475_, 0);
lean_dec(v_unused_2483_);
v___x_2477_ = v___x_2475_;
v_isShared_2478_ = v_isSharedCheck_2482_;
goto v_resetjp_2476_;
}
else
{
lean_dec(v___x_2475_);
v___x_2477_ = lean_box(0);
v_isShared_2478_ = v_isSharedCheck_2482_;
goto v_resetjp_2476_;
}
v_resetjp_2476_:
{
lean_object* v___x_2480_; 
if (v_isShared_2478_ == 0)
{
lean_ctor_set(v___x_2477_, 0, v___x_2472_);
v___x_2480_ = v___x_2477_;
goto v_reusejp_2479_;
}
else
{
lean_object* v_reuseFailAlloc_2481_; 
v_reuseFailAlloc_2481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2481_, 0, v___x_2472_);
v___x_2480_ = v_reuseFailAlloc_2481_;
goto v_reusejp_2479_;
}
v_reusejp_2479_:
{
return v___x_2480_;
}
}
}
else
{
return v___x_2475_;
}
}
v___jp_2484_:
{
lean_object* v___x_2489_; 
v___x_2489_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg(v___y_2487_, v___y_2486_, v___y_2485_, v___y_2488_);
lean_dec(v___y_2488_);
lean_dec(v___y_2487_);
v___y_2471_ = v___x_2489_;
goto v___jp_2470_;
}
v___jp_2490_:
{
uint8_t v___x_2495_; 
v___x_2495_ = lean_nat_dec_le(v___y_2494_, v___y_2491_);
if (v___x_2495_ == 0)
{
lean_dec(v___y_2491_);
lean_inc(v___y_2494_);
v___y_2485_ = v___y_2494_;
v___y_2486_ = v___y_2493_;
v___y_2487_ = v___y_2492_;
v___y_2488_ = v___y_2494_;
goto v___jp_2484_;
}
else
{
v___y_2485_ = v___y_2494_;
v___y_2486_ = v___y_2493_;
v___y_2487_ = v___y_2492_;
v___y_2488_ = v___y_2491_;
goto v___jp_2484_;
}
}
v___jp_2496_:
{
lean_object* v___x_2498_; uint8_t v___x_2499_; 
v___x_2498_ = lean_array_get_size(v___y_2497_);
v___x_2499_ = lean_nat_dec_eq(v___x_2498_, v___x_2466_);
if (v___x_2499_ == 0)
{
lean_object* v___x_2500_; lean_object* v___x_2501_; uint8_t v___x_2502_; 
v___x_2500_ = lean_unsigned_to_nat(1u);
v___x_2501_ = lean_nat_sub(v___x_2498_, v___x_2500_);
v___x_2502_ = lean_nat_dec_le(v___x_2466_, v___x_2501_);
if (v___x_2502_ == 0)
{
lean_inc(v___x_2501_);
v___y_2491_ = v___x_2501_;
v___y_2492_ = v___x_2498_;
v___y_2493_ = v___y_2497_;
v___y_2494_ = v___x_2501_;
goto v___jp_2490_;
}
else
{
v___y_2491_ = v___x_2501_;
v___y_2492_ = v___x_2498_;
v___y_2493_ = v___y_2497_;
v___y_2494_ = v___x_2466_;
goto v___jp_2490_;
}
}
else
{
v___y_2471_ = v___y_2497_;
goto v___jp_2470_;
}
}
}
else
{
lean_object* v_a_2511_; lean_object* v___x_2513_; uint8_t v_isShared_2514_; uint8_t v_isSharedCheck_2518_; 
v_a_2511_ = lean_ctor_get(v___x_2468_, 0);
v_isSharedCheck_2518_ = !lean_is_exclusive(v___x_2468_);
if (v_isSharedCheck_2518_ == 0)
{
v___x_2513_ = v___x_2468_;
v_isShared_2514_ = v_isSharedCheck_2518_;
goto v_resetjp_2512_;
}
else
{
lean_inc(v_a_2511_);
lean_dec(v___x_2468_);
v___x_2513_ = lean_box(0);
v_isShared_2514_ = v_isSharedCheck_2518_;
goto v_resetjp_2512_;
}
v_resetjp_2512_:
{
lean_object* v___x_2516_; 
if (v_isShared_2514_ == 0)
{
v___x_2516_ = v___x_2513_;
goto v_reusejp_2515_;
}
else
{
lean_object* v_reuseFailAlloc_2517_; 
v_reuseFailAlloc_2517_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2517_, 0, v_a_2511_);
v___x_2516_ = v_reuseFailAlloc_2517_;
goto v_reusejp_2515_;
}
v_reusejp_2515_:
{
return v___x_2516_;
}
}
}
}
else
{
lean_object* v___x_2519_; lean_object* v___x_2521_; 
lean_dec(v_a_2461_);
v___x_2519_ = lean_box(0);
if (v_isShared_2464_ == 0)
{
lean_ctor_set(v___x_2463_, 0, v___x_2519_);
v___x_2521_ = v___x_2463_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v___x_2519_);
v___x_2521_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2520_;
}
v_reusejp_2520_:
{
return v___x_2521_;
}
}
}
}
else
{
goto v___jp_2451_;
}
}
else
{
lean_dec_ref_known(v___x_2457_, 1);
goto v___jp_2451_;
}
v___jp_2451_:
{
lean_object* v___x_2452_; lean_object* v___x_2453_; 
v___x_2452_ = lean_box(0);
v___x_2453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2453_, 0, v___x_2452_);
return v___x_2453_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__10___boxed(lean_object* v___y_2524_, lean_object* v___y_2525_, lean_object* v___y_2526_){
_start:
{
lean_object* v_res_2527_; 
v_res_2527_ = l_Lean_addTraceAsMessages___at___00main_spec__10(v___y_2524_, v___y_2525_);
lean_dec(v___y_2525_);
lean_dec_ref(v___y_2524_);
return v_res_2527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__11(lean_object* v_as_2528_, size_t v_sz_2529_, size_t v_i_2530_, lean_object* v_b_2531_, lean_object* v___y_2532_, lean_object* v___y_2533_){
_start:
{
uint8_t v___x_2535_; 
v___x_2535_ = lean_usize_dec_lt(v_i_2530_, v_sz_2529_);
if (v___x_2535_ == 0)
{
lean_object* v___x_2536_; 
v___x_2536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2536_, 0, v_b_2531_);
return v___x_2536_;
}
else
{
lean_object* v___x_2537_; lean_object* v_a_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; 
v___x_2537_ = lean_box(0);
v_a_2538_ = lean_array_uget_borrowed(v_as_2528_, v_i_2530_);
v___x_2539_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2532_);
lean_inc(v_a_2538_);
v___x_2540_ = l_Lean_Compiler_LCNF_resumeCompilation(v_a_2538_, v___x_2539_, v___y_2532_, v___y_2533_);
if (lean_obj_tag(v___x_2540_) == 0)
{
lean_object* v___x_2541_; 
lean_dec_ref_known(v___x_2540_, 1);
v___x_2541_ = l_Lean_addTraceAsMessages___at___00main_spec__10(v___y_2532_, v___y_2533_);
if (lean_obj_tag(v___x_2541_) == 0)
{
size_t v___x_2542_; size_t v___x_2543_; 
lean_dec_ref_known(v___x_2541_, 1);
v___x_2542_ = ((size_t)1ULL);
v___x_2543_ = lean_usize_add(v_i_2530_, v___x_2542_);
v_i_2530_ = v___x_2543_;
v_b_2531_ = v___x_2537_;
goto _start;
}
else
{
return v___x_2541_;
}
}
else
{
lean_object* v_a_2545_; lean_object* v___x_2546_; 
v_a_2545_ = lean_ctor_get(v___x_2540_, 0);
lean_inc(v_a_2545_);
lean_dec_ref_known(v___x_2540_, 1);
v___x_2546_ = l_Lean_addTraceAsMessages___at___00main_spec__10(v___y_2532_, v___y_2533_);
if (lean_obj_tag(v___x_2546_) == 0)
{
lean_object* v___x_2548_; uint8_t v_isShared_2549_; uint8_t v_isSharedCheck_2553_; 
v_isSharedCheck_2553_ = !lean_is_exclusive(v___x_2546_);
if (v_isSharedCheck_2553_ == 0)
{
lean_object* v_unused_2554_; 
v_unused_2554_ = lean_ctor_get(v___x_2546_, 0);
lean_dec(v_unused_2554_);
v___x_2548_ = v___x_2546_;
v_isShared_2549_ = v_isSharedCheck_2553_;
goto v_resetjp_2547_;
}
else
{
lean_dec(v___x_2546_);
v___x_2548_ = lean_box(0);
v_isShared_2549_ = v_isSharedCheck_2553_;
goto v_resetjp_2547_;
}
v_resetjp_2547_:
{
lean_object* v___x_2551_; 
if (v_isShared_2549_ == 0)
{
lean_ctor_set_tag(v___x_2548_, 1);
lean_ctor_set(v___x_2548_, 0, v_a_2545_);
v___x_2551_ = v___x_2548_;
goto v_reusejp_2550_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v_a_2545_);
v___x_2551_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2550_;
}
v_reusejp_2550_:
{
return v___x_2551_;
}
}
}
else
{
lean_dec(v_a_2545_);
return v___x_2546_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__11___boxed(lean_object* v_as_2555_, lean_object* v_sz_2556_, lean_object* v_i_2557_, lean_object* v_b_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_, lean_object* v___y_2561_){
_start:
{
size_t v_sz_boxed_2562_; size_t v_i_boxed_2563_; lean_object* v_res_2564_; 
v_sz_boxed_2562_ = lean_unbox_usize(v_sz_2556_);
lean_dec(v_sz_2556_);
v_i_boxed_2563_ = lean_unbox_usize(v_i_2557_);
lean_dec(v_i_2557_);
v_res_2564_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__11(v_as_2555_, v_sz_boxed_2562_, v_i_boxed_2563_, v_b_2558_, v___y_2559_, v___y_2560_);
lean_dec(v___y_2560_);
lean_dec_ref(v___y_2559_);
lean_dec_ref(v_as_2555_);
return v_res_2564_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__13(lean_object* v_as_2565_, size_t v_sz_2566_, size_t v_i_2567_, lean_object* v_b_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_){
_start:
{
uint8_t v___x_2572_; 
v___x_2572_ = lean_usize_dec_lt(v_i_2567_, v_sz_2566_);
if (v___x_2572_ == 0)
{
lean_object* v___x_2573_; 
v___x_2573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2573_, 0, v_b_2568_);
return v___x_2573_;
}
else
{
lean_object* v_a_2574_; lean_object* v_declNames_2575_; lean_object* v___x_2576_; size_t v_sz_2577_; size_t v___x_2578_; lean_object* v___x_2579_; 
v_a_2574_ = lean_array_uget_borrowed(v_as_2565_, v_i_2567_);
v_declNames_2575_ = lean_ctor_get(v_a_2574_, 0);
v___x_2576_ = lean_box(0);
v_sz_2577_ = lean_array_size(v_declNames_2575_);
v___x_2578_ = ((size_t)0ULL);
v___x_2579_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__11(v_declNames_2575_, v_sz_2577_, v___x_2578_, v___x_2576_, v___y_2569_, v___y_2570_);
if (lean_obj_tag(v___x_2579_) == 0)
{
lean_object* v___x_2580_; 
lean_dec_ref_known(v___x_2579_, 1);
v___x_2580_ = l_Lean_Core_getAndEmptyMessageLog___redArg(v___y_2570_);
if (lean_obj_tag(v___x_2580_) == 0)
{
lean_object* v_a_2581_; lean_object* v_unreported_2582_; lean_object* v___x_2583_; 
v_a_2581_ = lean_ctor_get(v___x_2580_, 0);
lean_inc(v_a_2581_);
lean_dec_ref_known(v___x_2580_, 1);
v_unreported_2582_ = lean_ctor_get(v_a_2581_, 1);
lean_inc_ref(v_unreported_2582_);
lean_dec(v_a_2581_);
v___x_2583_ = l_Lean_PersistentArray_forIn___at___00main_spec__12(v_unreported_2582_, v___x_2576_, v___y_2569_, v___y_2570_);
lean_dec_ref(v_unreported_2582_);
if (lean_obj_tag(v___x_2583_) == 0)
{
size_t v___x_2584_; size_t v___x_2585_; 
lean_dec_ref_known(v___x_2583_, 1);
v___x_2584_ = ((size_t)1ULL);
v___x_2585_ = lean_usize_add(v_i_2567_, v___x_2584_);
v_i_2567_ = v___x_2585_;
v_b_2568_ = v___x_2576_;
goto _start;
}
else
{
return v___x_2583_;
}
}
else
{
lean_object* v_a_2587_; lean_object* v___x_2589_; uint8_t v_isShared_2590_; uint8_t v_isSharedCheck_2594_; 
v_a_2587_ = lean_ctor_get(v___x_2580_, 0);
v_isSharedCheck_2594_ = !lean_is_exclusive(v___x_2580_);
if (v_isSharedCheck_2594_ == 0)
{
v___x_2589_ = v___x_2580_;
v_isShared_2590_ = v_isSharedCheck_2594_;
goto v_resetjp_2588_;
}
else
{
lean_inc(v_a_2587_);
lean_dec(v___x_2580_);
v___x_2589_ = lean_box(0);
v_isShared_2590_ = v_isSharedCheck_2594_;
goto v_resetjp_2588_;
}
v_resetjp_2588_:
{
lean_object* v___x_2592_; 
if (v_isShared_2590_ == 0)
{
v___x_2592_ = v___x_2589_;
goto v_reusejp_2591_;
}
else
{
lean_object* v_reuseFailAlloc_2593_; 
v_reuseFailAlloc_2593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2593_, 0, v_a_2587_);
v___x_2592_ = v_reuseFailAlloc_2593_;
goto v_reusejp_2591_;
}
v_reusejp_2591_:
{
return v___x_2592_;
}
}
}
}
else
{
return v___x_2579_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__13___boxed(lean_object* v_as_2595_, lean_object* v_sz_2596_, lean_object* v_i_2597_, lean_object* v_b_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_, lean_object* v___y_2601_){
_start:
{
size_t v_sz_boxed_2602_; size_t v_i_boxed_2603_; lean_object* v_res_2604_; 
v_sz_boxed_2602_ = lean_unbox_usize(v_sz_2596_);
lean_dec(v_sz_2596_);
v_i_boxed_2603_ = lean_unbox_usize(v_i_2597_);
lean_dec(v_i_2597_);
v_res_2604_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__13(v_as_2595_, v_sz_boxed_2602_, v_i_boxed_2603_, v_b_2598_, v___y_2599_, v___y_2600_);
lean_dec(v___y_2600_);
lean_dec_ref(v___y_2599_);
lean_dec_ref(v_as_2595_);
return v_res_2604_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(lean_object* v_as_2605_, size_t v_i_2606_, size_t v_stop_2607_, lean_object* v_b_2608_){
_start:
{
uint8_t v___x_2609_; 
v___x_2609_ = lean_usize_dec_eq(v_i_2606_, v_stop_2607_);
if (v___x_2609_ == 0)
{
lean_object* v___x_2610_; lean_object* v_name_2611_; lean_object* v___x_2612_; size_t v___x_2613_; size_t v___x_2614_; 
v___x_2610_ = lean_array_uget_borrowed(v_as_2605_, v_i_2606_);
v_name_2611_ = lean_ctor_get(v___x_2610_, 0);
lean_inc(v_name_2611_);
v___x_2612_ = l_Lean_Compiler_LCNF_setDeclPublic(v_b_2608_, v_name_2611_);
v___x_2613_ = ((size_t)1ULL);
v___x_2614_ = lean_usize_add(v_i_2606_, v___x_2613_);
v_i_2606_ = v___x_2614_;
v_b_2608_ = v___x_2612_;
goto _start;
}
else
{
return v_b_2608_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___boxed(lean_object* v_as_2616_, lean_object* v_i_2617_, lean_object* v_stop_2618_, lean_object* v_b_2619_){
_start:
{
size_t v_i_boxed_2620_; size_t v_stop_boxed_2621_; lean_object* v_res_2622_; 
v_i_boxed_2620_ = lean_unbox_usize(v_i_2617_);
lean_dec(v_i_2617_);
v_stop_boxed_2621_ = lean_unbox_usize(v_stop_2618_);
lean_dec(v_stop_2618_);
v_res_2622_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(v_as_2616_, v_i_boxed_2620_, v_stop_boxed_2621_, v_b_2619_);
lean_dec_ref(v_as_2616_);
return v_res_2622_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___lam__0(uint8_t v_suppressElabErrors_2623_, lean_object* v_x_2624_){
_start:
{
if (lean_obj_tag(v_x_2624_) == 1)
{
lean_object* v_pre_2625_; 
v_pre_2625_ = lean_ctor_get(v_x_2624_, 0);
switch(lean_obj_tag(v_pre_2625_))
{
case 1:
{
lean_object* v_pre_2626_; 
v_pre_2626_ = lean_ctor_get(v_pre_2625_, 0);
switch(lean_obj_tag(v_pre_2626_))
{
case 0:
{
lean_object* v_str_2627_; lean_object* v_str_2628_; lean_object* v___x_2629_; uint8_t v___x_2630_; 
v_str_2627_ = lean_ctor_get(v_x_2624_, 1);
v_str_2628_ = lean_ctor_get(v_pre_2625_, 1);
v___x_2629_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__0));
v___x_2630_ = lean_string_dec_eq(v_str_2628_, v___x_2629_);
if (v___x_2630_ == 0)
{
lean_object* v___x_2631_; uint8_t v___x_2632_; 
v___x_2631_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__1));
v___x_2632_ = lean_string_dec_eq(v_str_2628_, v___x_2631_);
if (v___x_2632_ == 0)
{
return v___x_2632_;
}
else
{
lean_object* v___x_2633_; uint8_t v___x_2634_; 
v___x_2633_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__2));
v___x_2634_ = lean_string_dec_eq(v_str_2627_, v___x_2633_);
if (v___x_2634_ == 0)
{
return v___x_2634_;
}
else
{
return v_suppressElabErrors_2623_;
}
}
}
else
{
lean_object* v___x_2635_; uint8_t v___x_2636_; 
v___x_2635_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__3));
v___x_2636_ = lean_string_dec_eq(v_str_2627_, v___x_2635_);
if (v___x_2636_ == 0)
{
return v___x_2636_;
}
else
{
return v_suppressElabErrors_2623_;
}
}
}
case 1:
{
lean_object* v_pre_2637_; 
v_pre_2637_ = lean_ctor_get(v_pre_2626_, 0);
if (lean_obj_tag(v_pre_2637_) == 0)
{
lean_object* v_str_2638_; lean_object* v_str_2639_; lean_object* v_str_2640_; lean_object* v___x_2641_; uint8_t v___x_2642_; 
v_str_2638_ = lean_ctor_get(v_x_2624_, 1);
v_str_2639_ = lean_ctor_get(v_pre_2625_, 1);
v_str_2640_ = lean_ctor_get(v_pre_2626_, 1);
v___x_2641_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__4));
v___x_2642_ = lean_string_dec_eq(v_str_2640_, v___x_2641_);
if (v___x_2642_ == 0)
{
return v___x_2642_;
}
else
{
lean_object* v___x_2643_; uint8_t v___x_2644_; 
v___x_2643_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__5));
v___x_2644_ = lean_string_dec_eq(v_str_2639_, v___x_2643_);
if (v___x_2644_ == 0)
{
return v___x_2644_;
}
else
{
lean_object* v___x_2645_; uint8_t v___x_2646_; 
v___x_2645_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___lam__0___closed__6));
v___x_2646_ = lean_string_dec_eq(v_str_2638_, v___x_2645_);
if (v___x_2646_ == 0)
{
return v___x_2646_;
}
else
{
return v_suppressElabErrors_2623_;
}
}
}
}
else
{
uint8_t v___x_2647_; 
v___x_2647_ = 0;
return v___x_2647_;
}
}
default: 
{
uint8_t v___x_2648_; 
v___x_2648_ = 0;
return v___x_2648_;
}
}
}
case 0:
{
lean_object* v_str_2649_; lean_object* v___x_2650_; uint8_t v___x_2651_; 
v_str_2649_ = lean_ctor_get(v_x_2624_, 1);
v___x_2650_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__4_spec__4___closed__0));
v___x_2651_ = lean_string_dec_eq(v_str_2649_, v___x_2650_);
if (v___x_2651_ == 0)
{
return v___x_2651_;
}
else
{
return v_suppressElabErrors_2623_;
}
}
default: 
{
uint8_t v___x_2652_; 
v___x_2652_ = 0;
return v___x_2652_;
}
}
}
else
{
uint8_t v___x_2653_; 
v___x_2653_ = 0;
return v___x_2653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___lam__0___boxed(lean_object* v_suppressElabErrors_2654_, lean_object* v_x_2655_){
_start:
{
uint8_t v_suppressElabErrors_boxed_2656_; uint8_t v_res_2657_; lean_object* v_r_2658_; 
v_suppressElabErrors_boxed_2656_ = lean_unbox(v_suppressElabErrors_2654_);
v_res_2657_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___lam__0(v_suppressElabErrors_boxed_2656_, v_x_2655_);
lean_dec(v_x_2655_);
v_r_2658_ = lean_box(v_res_2657_);
return v_r_2658_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45(lean_object* v_ref_2659_, lean_object* v_msgData_2660_, uint8_t v_severity_2661_, uint8_t v_isSilent_2662_, lean_object* v___y_2663_, lean_object* v___y_2664_){
_start:
{
lean_object* v___y_2667_; lean_object* v___y_2668_; lean_object* v___y_2669_; uint8_t v___y_2670_; uint8_t v___y_2671_; lean_object* v___y_2672_; lean_object* v___y_2673_; lean_object* v_toCold_2674_; lean_object* v___y_2675_; lean_object* v___y_2704_; lean_object* v___y_2705_; lean_object* v___y_2706_; uint8_t v___y_2707_; uint8_t v___y_2708_; lean_object* v___y_2709_; uint8_t v___y_2710_; lean_object* v___y_2711_; lean_object* v___y_2731_; lean_object* v___y_2732_; uint8_t v___y_2733_; lean_object* v___y_2734_; uint8_t v___y_2735_; uint8_t v___y_2736_; lean_object* v___y_2737_; uint8_t v___y_2741_; uint8_t v___y_2742_; uint8_t v___x_2752_; uint8_t v___y_2754_; uint8_t v___x_2760_; 
v___x_2752_ = 2;
v___x_2760_ = l_Lean_instBEqMessageSeverity_beq(v_severity_2661_, v___x_2752_);
if (v___x_2760_ == 0)
{
v___y_2754_ = v___x_2760_;
goto v___jp_2753_;
}
else
{
uint8_t v___x_2761_; 
lean_inc_ref(v_msgData_2660_);
v___x_2761_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_2660_);
if (v___x_2761_ == 0)
{
v___y_2754_ = v___x_2761_;
goto v___jp_2753_;
}
else
{
lean_object* v___x_2762_; lean_object* v___x_2763_; 
lean_dec_ref(v_msgData_2660_);
v___x_2762_ = lean_box(0);
v___x_2763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2763_, 0, v___x_2762_);
return v___x_2763_;
}
}
v___jp_2666_:
{
lean_object* v_currNamespace_2676_; lean_object* v_openDecls_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v_env_2682_; lean_object* v_nextMacroScope_2683_; lean_object* v_ngen_2684_; lean_object* v_auxDeclNGen_2685_; lean_object* v_traceState_2686_; lean_object* v_cache_2687_; lean_object* v_recordedDeps_2688_; lean_object* v_messages_2689_; lean_object* v_infoState_2690_; lean_object* v_snapshotTasks_2691_; lean_object* v___x_2693_; uint8_t v_isShared_2694_; uint8_t v_isSharedCheck_2702_; 
v_currNamespace_2676_ = lean_ctor_get(v_toCold_2674_, 4);
v_openDecls_2677_ = lean_ctor_get(v_toCold_2674_, 5);
lean_inc(v_openDecls_2677_);
lean_inc(v_currNamespace_2676_);
v___x_2678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2678_, 0, v_currNamespace_2676_);
lean_ctor_set(v___x_2678_, 1, v_openDecls_2677_);
v___x_2679_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2679_, 0, v___x_2678_);
lean_ctor_set(v___x_2679_, 1, v___y_2669_);
lean_inc_ref(v___y_2672_);
lean_inc_ref(v___y_2673_);
v___x_2680_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2680_, 0, v___y_2673_);
lean_ctor_set(v___x_2680_, 1, v___y_2667_);
lean_ctor_set(v___x_2680_, 2, v___y_2668_);
lean_ctor_set(v___x_2680_, 3, v___y_2672_);
lean_ctor_set(v___x_2680_, 4, v___x_2679_);
lean_ctor_set_uint8(v___x_2680_, sizeof(void*)*5, v___y_2670_);
lean_ctor_set_uint8(v___x_2680_, sizeof(void*)*5 + 1, v___y_2671_);
lean_ctor_set_uint8(v___x_2680_, sizeof(void*)*5 + 2, v_isSilent_2662_);
v___x_2681_ = lean_st_ref_take(v___y_2675_);
v_env_2682_ = lean_ctor_get(v___x_2681_, 0);
v_nextMacroScope_2683_ = lean_ctor_get(v___x_2681_, 1);
v_ngen_2684_ = lean_ctor_get(v___x_2681_, 2);
v_auxDeclNGen_2685_ = lean_ctor_get(v___x_2681_, 3);
v_traceState_2686_ = lean_ctor_get(v___x_2681_, 4);
v_cache_2687_ = lean_ctor_get(v___x_2681_, 5);
v_recordedDeps_2688_ = lean_ctor_get(v___x_2681_, 6);
v_messages_2689_ = lean_ctor_get(v___x_2681_, 7);
v_infoState_2690_ = lean_ctor_get(v___x_2681_, 8);
v_snapshotTasks_2691_ = lean_ctor_get(v___x_2681_, 9);
v_isSharedCheck_2702_ = !lean_is_exclusive(v___x_2681_);
if (v_isSharedCheck_2702_ == 0)
{
v___x_2693_ = v___x_2681_;
v_isShared_2694_ = v_isSharedCheck_2702_;
goto v_resetjp_2692_;
}
else
{
lean_inc(v_snapshotTasks_2691_);
lean_inc(v_infoState_2690_);
lean_inc(v_messages_2689_);
lean_inc(v_recordedDeps_2688_);
lean_inc(v_cache_2687_);
lean_inc(v_traceState_2686_);
lean_inc(v_auxDeclNGen_2685_);
lean_inc(v_ngen_2684_);
lean_inc(v_nextMacroScope_2683_);
lean_inc(v_env_2682_);
lean_dec(v___x_2681_);
v___x_2693_ = lean_box(0);
v_isShared_2694_ = v_isSharedCheck_2702_;
goto v_resetjp_2692_;
}
v_resetjp_2692_:
{
lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2698_; 
v___x_2695_ = lean_box(0);
v___x_2696_ = l_Lean_MessageLog_add(v___x_2680_, v_messages_2689_);
if (v_isShared_2694_ == 0)
{
lean_ctor_set(v___x_2693_, 7, v___x_2696_);
v___x_2698_ = v___x_2693_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v_env_2682_);
lean_ctor_set(v_reuseFailAlloc_2701_, 1, v_nextMacroScope_2683_);
lean_ctor_set(v_reuseFailAlloc_2701_, 2, v_ngen_2684_);
lean_ctor_set(v_reuseFailAlloc_2701_, 3, v_auxDeclNGen_2685_);
lean_ctor_set(v_reuseFailAlloc_2701_, 4, v_traceState_2686_);
lean_ctor_set(v_reuseFailAlloc_2701_, 5, v_cache_2687_);
lean_ctor_set(v_reuseFailAlloc_2701_, 6, v_recordedDeps_2688_);
lean_ctor_set(v_reuseFailAlloc_2701_, 7, v___x_2696_);
lean_ctor_set(v_reuseFailAlloc_2701_, 8, v_infoState_2690_);
lean_ctor_set(v_reuseFailAlloc_2701_, 9, v_snapshotTasks_2691_);
v___x_2698_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
lean_object* v___x_2699_; lean_object* v___x_2700_; 
v___x_2699_ = lean_st_ref_put(v___y_2675_, v___x_2698_);
v___x_2700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2700_, 0, v___x_2695_);
return v___x_2700_;
}
}
}
v___jp_2703_:
{
lean_object* v_fileName_2712_; lean_object* v_fileMap_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v_a_2716_; lean_object* v___x_2718_; uint8_t v_isShared_2719_; uint8_t v_isSharedCheck_2729_; 
v_fileName_2712_ = lean_ctor_get(v___y_2709_, 0);
v_fileMap_2713_ = lean_ctor_get(v___y_2709_, 1);
v___x_2714_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_2660_);
v___x_2715_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_isConstantReplacement_x3f_spec__0_spec__0_spec__1_spec__6_spec__10_spec__14_spec__16(v___x_2714_, v___y_2663_, v___y_2664_);
v_a_2716_ = lean_ctor_get(v___x_2715_, 0);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2715_);
if (v_isSharedCheck_2729_ == 0)
{
v___x_2718_ = v___x_2715_;
v_isShared_2719_ = v_isSharedCheck_2729_;
goto v_resetjp_2717_;
}
else
{
lean_inc(v_a_2716_);
lean_dec(v___x_2715_);
v___x_2718_ = lean_box(0);
v_isShared_2719_ = v_isSharedCheck_2729_;
goto v_resetjp_2717_;
}
v_resetjp_2717_:
{
lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; 
lean_inc_ref_n(v_fileMap_2713_, 2);
v___x_2720_ = l_Lean_FileMap_toPosition(v_fileMap_2713_, v___y_2706_);
lean_dec(v___y_2706_);
v___x_2721_ = l_Lean_FileMap_toPosition(v_fileMap_2713_, v___y_2711_);
lean_dec(v___y_2711_);
v___x_2722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2722_, 0, v___x_2721_);
v___x_2723_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__21___closed__1));
if (v___y_2710_ == 0)
{
lean_del_object(v___x_2718_);
lean_dec_ref(v___y_2704_);
v___y_2667_ = v___x_2720_;
v___y_2668_ = v___x_2722_;
v___y_2669_ = v_a_2716_;
v___y_2670_ = v___y_2707_;
v___y_2671_ = v___y_2708_;
v___y_2672_ = v___x_2723_;
v___y_2673_ = v_fileName_2712_;
v_toCold_2674_ = v___y_2705_;
v___y_2675_ = v___y_2664_;
goto v___jp_2666_;
}
else
{
uint8_t v___x_2724_; 
lean_inc(v_a_2716_);
v___x_2724_ = l_Lean_MessageData_hasTag(v___y_2704_, v_a_2716_);
if (v___x_2724_ == 0)
{
lean_object* v___x_2725_; lean_object* v___x_2727_; 
lean_dec_ref_known(v___x_2722_, 1);
lean_dec_ref(v___x_2720_);
lean_dec(v_a_2716_);
v___x_2725_ = lean_box(0);
if (v_isShared_2719_ == 0)
{
lean_ctor_set(v___x_2718_, 0, v___x_2725_);
v___x_2727_ = v___x_2718_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v___x_2725_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
else
{
lean_del_object(v___x_2718_);
v___y_2667_ = v___x_2720_;
v___y_2668_ = v___x_2722_;
v___y_2669_ = v_a_2716_;
v___y_2670_ = v___y_2707_;
v___y_2671_ = v___y_2708_;
v___y_2672_ = v___x_2723_;
v___y_2673_ = v_fileName_2712_;
v_toCold_2674_ = v___y_2705_;
v___y_2675_ = v___y_2664_;
goto v___jp_2666_;
}
}
}
}
v___jp_2730_:
{
lean_object* v___x_2738_; 
v___x_2738_ = l_Lean_Syntax_getTailPos_x3f(v___y_2734_, v___y_2735_);
lean_dec(v___y_2734_);
if (lean_obj_tag(v___x_2738_) == 0)
{
lean_inc(v___y_2737_);
v___y_2704_ = v___y_2731_;
v___y_2705_ = v___y_2732_;
v___y_2706_ = v___y_2737_;
v___y_2707_ = v___y_2735_;
v___y_2708_ = v___y_2736_;
v___y_2709_ = v___y_2732_;
v___y_2710_ = v___y_2733_;
v___y_2711_ = v___y_2737_;
goto v___jp_2703_;
}
else
{
lean_object* v_val_2739_; 
v_val_2739_ = lean_ctor_get(v___x_2738_, 0);
lean_inc(v_val_2739_);
lean_dec_ref_known(v___x_2738_, 1);
v___y_2704_ = v___y_2731_;
v___y_2705_ = v___y_2732_;
v___y_2706_ = v___y_2737_;
v___y_2707_ = v___y_2735_;
v___y_2708_ = v___y_2736_;
v___y_2709_ = v___y_2732_;
v___y_2710_ = v___y_2733_;
v___y_2711_ = v_val_2739_;
goto v___jp_2703_;
}
}
v___jp_2740_:
{
lean_object* v_toCold_2743_; lean_object* v_ref_2744_; uint8_t v_suppressElabErrors_2745_; lean_object* v___x_2746_; lean_object* v___f_2747_; lean_object* v_ref_2748_; lean_object* v___x_2749_; 
v_toCold_2743_ = lean_ctor_get(v___y_2663_, 0);
v_ref_2744_ = lean_ctor_get(v___y_2663_, 2);
v_suppressElabErrors_2745_ = lean_ctor_get_uint8(v___y_2663_, sizeof(void*)*3 + 2);
v___x_2746_ = lean_box(v_suppressElabErrors_2745_);
v___f_2747_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2747_, 0, v___x_2746_);
v_ref_2748_ = l_Lean_replaceRef(v_ref_2659_, v_ref_2744_);
v___x_2749_ = l_Lean_Syntax_getPos_x3f(v_ref_2748_, v___y_2741_);
if (lean_obj_tag(v___x_2749_) == 0)
{
lean_object* v___x_2750_; 
v___x_2750_ = lean_unsigned_to_nat(0u);
v___y_2731_ = v___f_2747_;
v___y_2732_ = v_toCold_2743_;
v___y_2733_ = v_suppressElabErrors_2745_;
v___y_2734_ = v_ref_2748_;
v___y_2735_ = v___y_2741_;
v___y_2736_ = v___y_2742_;
v___y_2737_ = v___x_2750_;
goto v___jp_2730_;
}
else
{
lean_object* v_val_2751_; 
v_val_2751_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_val_2751_);
lean_dec_ref_known(v___x_2749_, 1);
v___y_2731_ = v___f_2747_;
v___y_2732_ = v_toCold_2743_;
v___y_2733_ = v_suppressElabErrors_2745_;
v___y_2734_ = v_ref_2748_;
v___y_2735_ = v___y_2741_;
v___y_2736_ = v___y_2742_;
v___y_2737_ = v_val_2751_;
goto v___jp_2730_;
}
}
v___jp_2753_:
{
uint8_t v___x_2755_; uint8_t v___x_2756_; 
v___x_2755_ = 1;
v___x_2756_ = l_Lean_instBEqMessageSeverity_beq(v_severity_2661_, v___x_2755_);
if (v___x_2756_ == 0)
{
v___y_2741_ = v___y_2754_;
v___y_2742_ = v_severity_2661_;
goto v___jp_2740_;
}
else
{
lean_object* v___x_2757_; lean_object* v___x_2758_; uint8_t v___x_2759_; 
v___x_2757_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2663_);
v___x_2758_ = l_Lean_warningAsError;
v___x_2759_ = l_Lean_Option_get___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__16(v___x_2757_, v___x_2758_);
lean_dec_ref(v___x_2757_);
if (v___x_2759_ == 0)
{
v___y_2741_ = v___y_2754_;
v___y_2742_ = v_severity_2661_;
goto v___jp_2740_;
}
else
{
v___y_2741_ = v___y_2754_;
v___y_2742_ = v___x_2752_;
goto v___jp_2740_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45___boxed(lean_object* v_ref_2764_, lean_object* v_msgData_2765_, lean_object* v_severity_2766_, lean_object* v_isSilent_2767_, lean_object* v___y_2768_, lean_object* v___y_2769_, lean_object* v___y_2770_){
_start:
{
uint8_t v_severity_boxed_2771_; uint8_t v_isSilent_boxed_2772_; lean_object* v_res_2773_; 
v_severity_boxed_2771_ = lean_unbox(v_severity_2766_);
v_isSilent_boxed_2772_ = lean_unbox(v_isSilent_2767_);
v_res_2773_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45(v_ref_2764_, v_msgData_2765_, v_severity_boxed_2771_, v_isSilent_boxed_2772_, v___y_2768_, v___y_2769_);
lean_dec(v___y_2769_);
lean_dec_ref(v___y_2768_);
lean_dec(v_ref_2764_);
return v_res_2773_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31(lean_object* v_msgData_2774_, uint8_t v_severity_2775_, uint8_t v_isSilent_2776_, lean_object* v___y_2777_, lean_object* v___y_2778_){
_start:
{
lean_object* v_ref_2780_; lean_object* v___x_2781_; 
v_ref_2780_ = lean_ctor_get(v___y_2777_, 2);
v___x_2781_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31_spec__45(v_ref_2780_, v_msgData_2774_, v_severity_2775_, v_isSilent_2776_, v___y_2777_, v___y_2778_);
return v___x_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31___boxed(lean_object* v_msgData_2782_, lean_object* v_severity_2783_, lean_object* v_isSilent_2784_, lean_object* v___y_2785_, lean_object* v___y_2786_, lean_object* v___y_2787_){
_start:
{
uint8_t v_severity_boxed_2788_; uint8_t v_isSilent_boxed_2789_; lean_object* v_res_2790_; 
v_severity_boxed_2788_ = lean_unbox(v_severity_2783_);
v_isSilent_boxed_2789_ = lean_unbox(v_isSilent_2784_);
v_res_2790_ = l_Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31(v_msgData_2782_, v_severity_boxed_2788_, v_isSilent_boxed_2789_, v___y_2785_, v___y_2786_);
lean_dec(v___y_2786_);
lean_dec_ref(v___y_2785_);
return v_res_2790_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__14(lean_object* v_msgData_2791_, lean_object* v___y_2792_, lean_object* v___y_2793_){
_start:
{
uint8_t v___x_2795_; uint8_t v___x_2796_; lean_object* v___x_2797_; 
v___x_2795_ = 2;
v___x_2796_ = 0;
v___x_2797_ = l_Lean_log___at___00Lean_logError___at___00main_spec__14_spec__31(v_msgData_2791_, v___x_2795_, v___x_2796_, v___y_2792_, v___y_2793_);
return v___x_2797_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__14___boxed(lean_object* v_msgData_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_){
_start:
{
lean_object* v_res_2802_; 
v_res_2802_ = l_Lean_logError___at___00main_spec__14(v_msgData_2798_, v___y_2799_, v___y_2800_);
lean_dec(v___y_2800_);
lean_dec_ref(v___y_2799_);
return v_res_2802_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__3(lean_object* v_x2_2803_, lean_object* v_as_2804_, size_t v_i_2805_, size_t v_stop_2806_, lean_object* v_b_2807_){
_start:
{
uint8_t v___x_2808_; 
v___x_2808_ = lean_usize_dec_eq(v_i_2805_, v_stop_2806_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; lean_object* v___x_2810_; size_t v___x_2811_; size_t v___x_2812_; 
v___x_2809_ = lean_array_uget_borrowed(v_as_2804_, v_i_2805_);
lean_inc_ref(v_x2_2803_);
lean_inc(v___x_2809_);
v___x_2810_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_2809_, v_x2_2803_, v_b_2807_);
v___x_2811_ = ((size_t)1ULL);
v___x_2812_ = lean_usize_add(v_i_2805_, v___x_2811_);
v_i_2805_ = v___x_2812_;
v_b_2807_ = v___x_2810_;
goto _start;
}
else
{
lean_dec_ref(v_x2_2803_);
return v_b_2807_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__3___boxed(lean_object* v_x2_2814_, lean_object* v_as_2815_, lean_object* v_i_2816_, lean_object* v_stop_2817_, lean_object* v_b_2818_){
_start:
{
size_t v_i_boxed_2819_; size_t v_stop_boxed_2820_; lean_object* v_res_2821_; 
v_i_boxed_2819_ = lean_unbox_usize(v_i_2816_);
lean_dec(v_i_2816_);
v_stop_boxed_2820_ = lean_unbox_usize(v_stop_2817_);
lean_dec(v_stop_2817_);
v_res_2821_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__3(v_x2_2814_, v_as_2815_, v_i_boxed_2819_, v_stop_boxed_2820_, v_b_2818_);
lean_dec_ref(v_as_2815_);
return v_res_2821_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(lean_object* v_as_2822_, size_t v_i_2823_, size_t v_stop_2824_, lean_object* v_b_2825_){
_start:
{
lean_object* v___y_2827_; uint8_t v___x_2831_; 
v___x_2831_ = lean_usize_dec_eq(v_i_2823_, v_stop_2824_);
if (v___x_2831_ == 0)
{
lean_object* v___x_2832_; lean_object* v_declNames_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; uint8_t v___x_2836_; 
v___x_2832_ = lean_array_uget_borrowed(v_as_2822_, v_i_2823_);
v_declNames_2833_ = lean_ctor_get(v___x_2832_, 0);
v___x_2834_ = lean_unsigned_to_nat(0u);
v___x_2835_ = lean_array_get_size(v_declNames_2833_);
v___x_2836_ = lean_nat_dec_lt(v___x_2834_, v___x_2835_);
if (v___x_2836_ == 0)
{
v___y_2827_ = v_b_2825_;
goto v___jp_2826_;
}
else
{
size_t v___x_2837_; size_t v___x_2838_; lean_object* v___x_2839_; 
v___x_2837_ = ((size_t)0ULL);
v___x_2838_ = lean_usize_of_nat(v___x_2835_);
lean_inc(v___x_2832_);
v___x_2839_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__3(v___x_2832_, v_declNames_2833_, v___x_2837_, v___x_2838_, v_b_2825_);
v___y_2827_ = v___x_2839_;
goto v___jp_2826_;
}
}
else
{
return v_b_2825_;
}
v___jp_2826_:
{
size_t v___x_2828_; size_t v___x_2829_; 
v___x_2828_ = ((size_t)1ULL);
v___x_2829_ = lean_usize_add(v_i_2823_, v___x_2828_);
v_i_2823_ = v___x_2829_;
v_b_2825_ = v___y_2827_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___boxed(lean_object* v_as_2840_, lean_object* v_i_2841_, lean_object* v_stop_2842_, lean_object* v_b_2843_){
_start:
{
size_t v_i_boxed_2844_; size_t v_stop_boxed_2845_; lean_object* v_res_2846_; 
v_i_boxed_2844_ = lean_unbox_usize(v_i_2841_);
lean_dec(v_i_2841_);
v_stop_boxed_2845_ = lean_unbox_usize(v_stop_2842_);
lean_dec(v_stop_2842_);
v_res_2846_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(v_as_2840_, v_i_boxed_2844_, v_stop_boxed_2845_, v_b_2843_);
lean_dec_ref(v_as_2840_);
return v_res_2846_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__19(lean_object* v_a_2847_, lean_object* v_as_2848_, size_t v_i_2849_, size_t v_stop_2850_, lean_object* v_b_2851_){
_start:
{
lean_object* v___y_2853_; uint8_t v___x_2857_; 
v___x_2857_ = lean_usize_dec_eq(v_i_2849_, v_stop_2850_);
if (v___x_2857_ == 0)
{
lean_object* v___x_2858_; lean_object* v_name_2859_; uint8_t v___x_2860_; 
v___x_2858_ = lean_array_uget_borrowed(v_as_2848_, v_i_2849_);
v_name_2859_ = lean_ctor_get(v___x_2858_, 0);
lean_inc(v_name_2859_);
lean_inc_ref(v_a_2847_);
v___x_2860_ = l_Lean_isExtern(v_a_2847_, v_name_2859_);
if (v___x_2860_ == 0)
{
v___y_2853_ = v_b_2851_;
goto v___jp_2852_;
}
else
{
lean_object* v___x_2861_; 
lean_inc(v___x_2858_);
v___x_2861_ = lean_array_push(v_b_2851_, v___x_2858_);
v___y_2853_ = v___x_2861_;
goto v___jp_2852_;
}
}
else
{
lean_dec_ref(v_a_2847_);
return v_b_2851_;
}
v___jp_2852_:
{
size_t v___x_2854_; size_t v___x_2855_; 
v___x_2854_ = ((size_t)1ULL);
v___x_2855_ = lean_usize_add(v_i_2849_, v___x_2854_);
v_i_2849_ = v___x_2855_;
v_b_2851_ = v___y_2853_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__19___boxed(lean_object* v_a_2862_, lean_object* v_as_2863_, lean_object* v_i_2864_, lean_object* v_stop_2865_, lean_object* v_b_2866_){
_start:
{
size_t v_i_boxed_2867_; size_t v_stop_boxed_2868_; lean_object* v_res_2869_; 
v_i_boxed_2867_ = lean_unbox_usize(v_i_2864_);
lean_dec(v_i_2864_);
v_stop_boxed_2868_ = lean_unbox_usize(v_stop_2865_);
lean_dec(v_stop_2865_);
v_res_2869_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__19(v_a_2862_, v_as_2863_, v_i_boxed_2867_, v_stop_boxed_2868_, v_b_2866_);
lean_dec_ref(v_as_2863_);
return v_res_2869_;
}
}
static lean_object* _init_l_main___closed__1(void){
_start:
{
lean_object* v___x_2871_; 
v___x_2871_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
return v___x_2871_;
}
}
static lean_object* _init_l_main___closed__2(void){
_start:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; 
v___x_2872_ = l_Lean_instInhabitedClassState_default;
v___x_2873_ = lean_thunk_pure(v___x_2872_);
return v___x_2873_;
}
}
static lean_object* _init_l_main___closed__3(void){
_start:
{
lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; 
v___x_2874_ = lean_obj_once(&l_main___closed__2, &l_main___closed__2_once, _init_l_main___closed__2);
v___x_2875_ = lean_box(0);
v___x_2876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2876_, 0, v___x_2875_);
lean_ctor_set(v___x_2876_, 1, v___x_2874_);
return v___x_2876_;
}
}
static lean_object* _init_l_main___closed__4(void){
_start:
{
lean_object* v___x_2877_; lean_object* v___x_2878_; 
v___x_2877_ = l_Lean_Meta_Match_Extension_instInhabitedState;
v___x_2878_ = lean_thunk_pure(v___x_2877_);
return v___x_2878_;
}
}
static lean_object* _init_l_main___closed__5(void){
_start:
{
lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2879_ = lean_obj_once(&l_main___closed__4, &l_main___closed__4_once, _init_l_main___closed__4);
v___x_2880_ = lean_box(0);
v___x_2881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2881_, 0, v___x_2880_);
lean_ctor_set(v___x_2881_, 1, v___x_2879_);
return v___x_2881_;
}
}
static lean_object* _init_l_main___closed__6(void){
_start:
{
lean_object* v___x_2882_; 
v___x_2882_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_2882_;
}
}
static lean_object* _init_l_main___closed__7(void){
_start:
{
lean_object* v___x_2883_; lean_object* v___x_2884_; 
v___x_2883_ = lean_obj_once(&l_main___closed__6, &l_main___closed__6_once, _init_l_main___closed__6);
v___x_2884_ = lean_thunk_pure(v___x_2883_);
return v___x_2884_;
}
}
static lean_object* _init_l_main___closed__8(void){
_start:
{
lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2885_ = lean_obj_once(&l_main___closed__7, &l_main___closed__7_once, _init_l_main___closed__7);
v___x_2886_ = lean_box(0);
v___x_2887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2887_, 0, v___x_2886_);
lean_ctor_set(v___x_2887_, 1, v___x_2885_);
return v___x_2887_;
}
}
static lean_object* _init_l_main___closed__9(void){
_start:
{
lean_object* v___x_2888_; lean_object* v___x_2889_; 
v___x_2888_ = lean_obj_once(&l_main___closed__8, &l_main___closed__8_once, _init_l_main___closed__8);
v___x_2889_ = l_Lean_instInhabitedPersistentEnvExtensionState___redArg(v___x_2888_);
return v___x_2889_;
}
}
static lean_object* _init_l_main___closed__10(void){
_start:
{
lean_object* v___x_2890_; 
v___x_2890_ = l_Array_instInhabited___redArg();
return v___x_2890_;
}
}
static lean_object* _init_l_main___closed__11(void){
_start:
{
lean_object* v___x_2891_; lean_object* v___x_2892_; 
v___x_2891_ = lean_box(1);
v___x_2892_ = lean_thunk_pure(v___x_2891_);
return v___x_2892_;
}
}
static lean_object* _init_l_main___closed__12(void){
_start:
{
lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___x_2893_ = lean_obj_once(&l_main___closed__11, &l_main___closed__11_once, _init_l_main___closed__11);
v___x_2894_ = lean_box(0);
v___x_2895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2895_, 0, v___x_2894_);
lean_ctor_set(v___x_2895_, 1, v___x_2893_);
return v___x_2895_;
}
}
static lean_object* _init_l_main___closed__21(void){
_start:
{
lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; 
v___x_2905_ = ((lean_object*)(l_main___closed__20));
v___x_2906_ = lean_unsigned_to_nat(27u);
v___x_2907_ = lean_unsigned_to_nat(165u);
v___x_2908_ = ((lean_object*)(l_main___closed__19));
v___x_2909_ = ((lean_object*)(l_main___closed__18));
v___x_2910_ = l_mkPanicMessageWithDecl(v___x_2909_, v___x_2908_, v___x_2907_, v___x_2906_, v___x_2905_);
return v___x_2910_;
}
}
static lean_object* _init_l_main___closed__23(void){
_start:
{
lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; 
v___x_2912_ = ((lean_object*)(l_main___closed__20));
v___x_2913_ = lean_unsigned_to_nat(55u);
v___x_2914_ = lean_unsigned_to_nat(138u);
v___x_2915_ = ((lean_object*)(l_main___closed__19));
v___x_2916_ = ((lean_object*)(l_main___closed__18));
v___x_2917_ = l_mkPanicMessageWithDecl(v___x_2916_, v___x_2915_, v___x_2914_, v___x_2913_, v___x_2912_);
return v___x_2917_;
}
}
static lean_object* _init_l_main___closed__24(void){
_start:
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
v___x_2918_ = lean_unsigned_to_nat(1u);
v___x_2919_ = l_Lean_firstFrontendMacroScope;
v___x_2920_ = lean_nat_add(v___x_2919_, v___x_2918_);
return v___x_2920_;
}
}
static lean_object* _init_l_main___closed__28(void){
_start:
{
lean_object* v___x_2927_; uint64_t v___x_2928_; lean_object* v___x_2929_; 
v___x_2927_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1);
v___x_2928_ = 0ULL;
v___x_2929_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2929_, 0, v___x_2927_);
lean_ctor_set_uint64(v___x_2929_, sizeof(void*)*1, v___x_2928_);
return v___x_2929_;
}
}
static lean_object* _init_l_main___closed__29(void){
_start:
{
lean_object* v___x_2930_; 
v___x_2930_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2930_;
}
}
static lean_object* _init_l_main___closed__30(void){
_start:
{
lean_object* v___x_2931_; lean_object* v___x_2932_; 
v___x_2931_ = lean_obj_once(&l_main___closed__29, &l_main___closed__29_once, _init_l_main___closed__29);
v___x_2932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2932_, 0, v___x_2931_);
return v___x_2932_;
}
}
static lean_object* _init_l_main___closed__31(void){
_start:
{
lean_object* v___x_2933_; lean_object* v___x_2934_; 
v___x_2933_ = lean_obj_once(&l_main___closed__30, &l_main___closed__30_once, _init_l_main___closed__30);
v___x_2934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2934_, 0, v___x_2933_);
lean_ctor_set(v___x_2934_, 1, v___x_2933_);
return v___x_2934_;
}
}
static lean_object* _init_l_main___closed__33(void){
_start:
{
lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; 
v___x_2937_ = lean_unsigned_to_nat(0u);
v___x_2938_ = l_Lean_Options_empty;
v___x_2939_ = ((lean_object*)(l_main___closed__32));
v___x_2940_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2940_, 0, v___x_2939_);
lean_ctor_set(v___x_2940_, 1, v___x_2938_);
lean_ctor_set(v___x_2940_, 2, v___x_2939_);
lean_ctor_set(v___x_2940_, 3, v___x_2937_);
lean_ctor_set(v___x_2940_, 4, v___x_2937_);
lean_ctor_set(v___x_2940_, 5, v___x_2937_);
return v___x_2940_;
}
}
static lean_object* _init_l_main___closed__34(void){
_start:
{
lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; 
v___x_2941_ = l_Lean_NameSet_empty;
v___x_2942_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1);
v___x_2943_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2943_, 0, v___x_2942_);
lean_ctor_set(v___x_2943_, 1, v___x_2942_);
lean_ctor_set(v___x_2943_, 2, v___x_2941_);
return v___x_2943_;
}
}
static lean_object* _init_l_main___closed__35(void){
_start:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; uint8_t v___x_2946_; lean_object* v___x_2947_; 
v___x_2944_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg___closed__1);
v___x_2945_ = lean_obj_once(&l_main___closed__30, &l_main___closed__30_once, _init_l_main___closed__30);
v___x_2946_ = 1;
v___x_2947_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2947_, 0, v___x_2945_);
lean_ctor_set(v___x_2947_, 1, v___x_2945_);
lean_ctor_set(v___x_2947_, 2, v___x_2944_);
lean_ctor_set_uint8(v___x_2947_, sizeof(void*)*3, v___x_2946_);
return v___x_2947_;
}
}
static uint8_t _init_l_main___closed__39(void){
_start:
{
uint8_t v___x_2952_; uint8_t v___x_2953_; uint8_t v___x_2954_; 
v___x_2952_ = 2;
v___x_2953_ = 0;
v___x_2954_ = l_Lean_instOrdOLeanLevel_ord(v___x_2953_, v___x_2952_);
return v___x_2954_;
}
}
static lean_object* _init_l_main___boxed__const__1(void){
_start:
{
uint32_t v___x_2955_; lean_object* v___x_2956_; 
v___x_2955_ = 1;
v___x_2956_ = lean_box_uint32(v___x_2955_);
return v___x_2956_;
}
}
static lean_object* _init_l_main___boxed__const__2(void){
_start:
{
uint32_t v___x_2957_; lean_object* v___x_2958_; 
v___x_2957_ = 0;
v___x_2958_ = lean_box_uint32(v___x_2957_);
return v___x_2958_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_2959_){
_start:
{
if (lean_obj_tag(v_args_2959_) == 1)
{
lean_object* v_tail_2984_; 
v_tail_2984_ = lean_ctor_get(v_args_2959_, 1);
lean_inc(v_tail_2984_);
if (lean_obj_tag(v_tail_2984_) == 1)
{
lean_object* v_tail_2985_; 
v_tail_2985_ = lean_ctor_get(v_tail_2984_, 1);
lean_inc(v_tail_2985_);
if (lean_obj_tag(v_tail_2985_) == 1)
{
lean_object* v_head_2986_; lean_object* v___x_2988_; uint8_t v_isShared_2989_; uint8_t v_isSharedCheck_3691_; 
v_head_2986_ = lean_ctor_get(v_args_2959_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v_args_2959_);
if (v_isSharedCheck_3691_ == 0)
{
lean_object* v_unused_3692_; 
v_unused_3692_ = lean_ctor_get(v_args_2959_, 1);
lean_dec(v_unused_3692_);
v___x_2988_ = v_args_2959_;
v_isShared_2989_ = v_isSharedCheck_3691_;
goto v_resetjp_2987_;
}
else
{
lean_inc(v_head_2986_);
lean_dec(v_args_2959_);
v___x_2988_ = lean_box(0);
v_isShared_2989_ = v_isSharedCheck_3691_;
goto v_resetjp_2987_;
}
v_resetjp_2987_:
{
lean_object* v_head_2990_; lean_object* v___x_2992_; uint8_t v_isShared_2993_; uint8_t v_isSharedCheck_3689_; 
v_head_2990_ = lean_ctor_get(v_tail_2984_, 0);
v_isSharedCheck_3689_ = !lean_is_exclusive(v_tail_2984_);
if (v_isSharedCheck_3689_ == 0)
{
lean_object* v_unused_3690_; 
v_unused_3690_ = lean_ctor_get(v_tail_2984_, 1);
lean_dec(v_unused_3690_);
v___x_2992_ = v_tail_2984_;
v_isShared_2993_ = v_isSharedCheck_3689_;
goto v_resetjp_2991_;
}
else
{
lean_inc(v_head_2990_);
lean_dec(v_tail_2984_);
v___x_2992_ = lean_box(0);
v_isShared_2993_ = v_isSharedCheck_3689_;
goto v_resetjp_2991_;
}
v_resetjp_2991_:
{
lean_object* v_head_2994_; lean_object* v_tail_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3688_; 
v_head_2994_ = lean_ctor_get(v_tail_2985_, 0);
v_tail_2995_ = lean_ctor_get(v_tail_2985_, 1);
v_isSharedCheck_3688_ = !lean_is_exclusive(v_tail_2985_);
if (v_isSharedCheck_3688_ == 0)
{
v___x_2997_ = v_tail_2985_;
v_isShared_2998_ = v_isSharedCheck_3688_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_tail_2995_);
lean_inc(v_head_2994_);
lean_dec(v_tail_2985_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3688_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; 
v___x_2999_ = lean_obj_once(&l_main___closed__1, &l_main___closed__1_once, _init_l_main___closed__1);
v___x_3000_ = lean_box(0);
v___x_3001_ = lean_obj_once(&l_main___closed__3, &l_main___closed__3_once, _init_l_main___closed__3);
v___x_3002_ = lean_obj_once(&l_main___closed__5, &l_main___closed__5_once, _init_l_main___closed__5);
v___x_3003_ = lean_obj_once(&l_main___closed__6, &l_main___closed__6_once, _init_l_main___closed__6);
v___x_3004_ = lean_obj_once(&l_main___closed__9, &l_main___closed__9_once, _init_l_main___closed__9);
v___x_3005_ = lean_obj_once(&l_main___closed__10, &l_main___closed__10_once, _init_l_main___closed__10);
v___x_3006_ = lean_box(1);
v___x_3007_ = lean_obj_once(&l_main___closed__12, &l_main___closed__12_once, _init_l_main___closed__12);
v___x_3008_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_3008_) == 0)
{
lean_object* v_a_3009_; lean_object* v___x_3010_; lean_object* v_a_3011_; lean_object* v___x_3013_; uint8_t v_isShared_3014_; uint8_t v_isSharedCheck_3679_; 
v_a_3009_ = lean_ctor_get(v___x_3008_, 0);
lean_inc(v_a_3009_);
lean_dec_ref_known(v___x_3008_, 1);
v___x_3010_ = l_Lean_getLibDir(v_a_3009_);
v_a_3011_ = lean_ctor_get(v___x_3010_, 0);
v_isSharedCheck_3679_ = !lean_is_exclusive(v___x_3010_);
if (v_isSharedCheck_3679_ == 0)
{
v___x_3013_ = v___x_3010_;
v_isShared_3014_ = v_isSharedCheck_3679_;
goto v_resetjp_3012_;
}
else
{
lean_inc(v_a_3011_);
lean_dec(v___x_3010_);
v___x_3013_ = lean_box(0);
v_isShared_3014_ = v_isSharedCheck_3679_;
goto v_resetjp_3012_;
}
v_resetjp_3012_:
{
lean_object* v___x_3015_; 
v___x_3015_ = l_Lean_ModuleSetup_load(v_head_2986_);
lean_dec(v_head_2986_);
if (lean_obj_tag(v___x_3015_) == 0)
{
lean_object* v_a_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; 
v_a_3016_ = lean_ctor_get(v___x_3015_, 0);
lean_inc(v_a_3016_);
lean_dec_ref_known(v___x_3015_, 1);
lean_inc(v_a_3011_);
v___x_3017_ = l_Lean_ModuleSetup_resolveToolchainArts(v_a_3011_, v_a_3016_);
v___x_3018_ = l_IO_ofExcept___at___00main_spec__1___redArg(v___x_3017_);
if (lean_obj_tag(v___x_3018_) == 0)
{
lean_object* v_a_3019_; lean_object* v_name_3020_; lean_object* v_package_x3f_3021_; lean_object* v_importArts_3022_; lean_object* v_options_3023_; uint8_t v_importArtsComplete_3024_; uint8_t v___x_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3029_; 
v_a_3019_ = lean_ctor_get(v___x_3018_, 0);
lean_inc(v_a_3019_);
lean_dec_ref_known(v___x_3018_, 1);
v_name_3020_ = lean_ctor_get(v_a_3019_, 0);
lean_inc(v_name_3020_);
v_package_x3f_3021_ = lean_ctor_get(v_a_3019_, 1);
lean_inc(v_package_x3f_3021_);
v_importArts_3022_ = lean_ctor_get(v_a_3019_, 3);
lean_inc(v_importArts_3022_);
v_options_3023_ = lean_ctor_get(v_a_3019_, 6);
v_importArtsComplete_3024_ = lean_ctor_get_uint8(v_a_3019_, sizeof(void*)*8 + 1);
v___x_3025_ = 0;
lean_inc(v_options_3023_);
v___x_3026_ = l_Lean_LeanOptions_toOptions(v_options_3023_);
v___x_3027_ = lean_box(v___x_3025_);
if (v_isShared_2998_ == 0)
{
lean_ctor_set_tag(v___x_2997_, 0);
lean_ctor_set(v___x_2997_, 1, v___x_3026_);
lean_ctor_set(v___x_2997_, 0, v___x_3027_);
v___x_3029_ = v___x_2997_;
goto v_reusejp_3028_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v___x_3027_);
lean_ctor_set(v_reuseFailAlloc_3662_, 1, v___x_3026_);
v___x_3029_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3028_;
}
v_reusejp_3028_:
{
lean_object* v___x_3030_; 
v___x_3030_ = l_List_forIn_x27_loop___at___00main_spec__2___redArg(v_tail_2995_, v___x_3029_);
lean_dec(v_tail_2995_);
if (lean_obj_tag(v___x_3030_) == 0)
{
lean_object* v_a_3031_; lean_object* v_fst_3032_; lean_object* v_snd_3033_; lean_object* v___x_3035_; uint8_t v_isShared_3036_; uint8_t v_isSharedCheck_3653_; 
v_a_3031_ = lean_ctor_get(v___x_3030_, 0);
lean_inc(v_a_3031_);
lean_dec_ref_known(v___x_3030_, 1);
v_fst_3032_ = lean_ctor_get(v_a_3031_, 0);
v_snd_3033_ = lean_ctor_get(v_a_3031_, 1);
v_isSharedCheck_3653_ = !lean_is_exclusive(v_a_3031_);
if (v_isSharedCheck_3653_ == 0)
{
v___x_3035_ = v_a_3031_;
v_isShared_3036_ = v_isSharedCheck_3653_;
goto v_resetjp_3034_;
}
else
{
lean_inc(v_snd_3033_);
lean_inc(v_fst_3032_);
lean_dec(v_a_3031_);
v___x_3035_ = lean_box(0);
v_isShared_3036_ = v_isSharedCheck_3653_;
goto v_resetjp_3034_;
}
v_resetjp_3034_:
{
lean_object* v___x_3037_; uint8_t v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___y_3044_; lean_object* v___y_3045_; lean_object* v___y_3046_; lean_object* v___y_3047_; lean_object* v___y_3048_; uint8_t v___y_3049_; lean_object* v___y_3050_; lean_object* v___y_3051_; lean_object* v___y_3052_; lean_object* v___y_3053_; lean_object* v___y_3054_; lean_object* v___y_3055_; lean_object* v___y_3056_; lean_object* v___y_3057_; lean_object* v___y_3058_; lean_object* v___y_3059_; lean_object* v___y_3060_; lean_object* v___y_3061_; lean_object* v___y_3062_; lean_object* v___y_3063_; lean_object* v___y_3064_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; uint8_t v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v___y_3210_; lean_object* v___y_3211_; lean_object* v___y_3212_; lean_object* v___y_3213_; lean_object* v___y_3214_; lean_object* v___y_3215_; lean_object* v___y_3216_; lean_object* v___y_3217_; lean_object* v___y_3218_; lean_object* v___y_3219_; lean_object* v___y_3220_; lean_object* v___y_3221_; lean_object* v___y_3222_; lean_object* v_nextMacroScope_3223_; lean_object* v_ngen_3224_; lean_object* v_auxDeclNGen_3225_; lean_object* v_traceState_3226_; lean_object* v_recordedDeps_3227_; lean_object* v_messages_3228_; lean_object* v_infoState_3229_; lean_object* v_snapshotTasks_3230_; lean_object* v___y_3231_; lean_object* v___y_3232_; lean_object* v___y_3233_; lean_object* v___y_3234_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; uint8_t v___y_3253_; lean_object* v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; lean_object* v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3261_; lean_object* v___y_3262_; lean_object* v___y_3263_; lean_object* v___y_3264_; lean_object* v___y_3265_; lean_object* v___y_3266_; lean_object* v___y_3267_; lean_object* v___y_3268_; lean_object* v___y_3269_; uint16_t v___y_3270_; lean_object* v___y_3271_; lean_object* v_fileName_3272_; lean_object* v_fileMap_3273_; lean_object* v_currNamespace_3274_; lean_object* v_openDecls_3275_; lean_object* v_initHeartbeats_3276_; lean_object* v_maxHeartbeats_3277_; lean_object* v_quotContext_3278_; lean_object* v_currMacroScope_3279_; lean_object* v_cancelTk_x3f_3280_; lean_object* v_inheritedTraceOptions_3281_; lean_object* v_currRecDepth_3282_; lean_object* v_ref_3283_; uint8_t v_suppressElabErrors_3284_; uint8_t v_isRecordingDeps_3285_; lean_object* v___y_3286_; lean_object* v___y_3309_; lean_object* v___y_3310_; lean_object* v___y_3311_; lean_object* v___y_3312_; lean_object* v___y_3313_; uint8_t v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; lean_object* v___y_3317_; lean_object* v___y_3318_; lean_object* v___y_3319_; lean_object* v___y_3320_; lean_object* v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; uint8_t v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v___y_3330_; lean_object* v___y_3331_; lean_object* v___y_3332_; uint16_t v___y_3333_; lean_object* v___y_3334_; lean_object* v___x_3370_; 
v___x_3037_ = l_Lean_Compiler_compiler_inLeanIR;
v___x_3038_ = 1;
v___x_3039_ = l_Lean_Option_set___at___00Lean_Environment_realizeConst_spec__0(v_snd_3033_, v___x_3037_, v___x_3038_);
v___x_3040_ = l_Lean_maxHeartbeats;
v___x_3041_ = lean_unsigned_to_nat(0u);
v___x_3042_ = l_Lean_Option_set___at___00main_spec__4(v___x_3039_, v___x_3040_, v___x_3041_);
v___x_3370_ = lean_init_search_path();
if (lean_obj_tag(v___x_3370_) == 0)
{
lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; uint8_t v___x_3376_; lean_object* v___y_3378_; lean_object* v___y_3379_; lean_object* v___y_3380_; lean_object* v___y_3381_; lean_object* v___y_3382_; lean_object* v___y_3383_; lean_object* v___y_3384_; lean_object* v___y_3385_; lean_object* v___y_3386_; lean_object* v___y_3501_; lean_object* v___y_3502_; lean_object* v___y_3503_; lean_object* v___y_3504_; lean_object* v___y_3505_; lean_object* v___y_3520_; lean_object* v___y_3521_; lean_object* v___y_3522_; lean_object* v___y_3523_; lean_object* v___y_3524_; lean_object* v___y_3525_; lean_object* v___y_3526_; lean_object* v___y_3532_; lean_object* v___y_3533_; lean_object* v___y_3534_; lean_object* v___y_3535_; lean_object* v___y_3536_; uint8_t v___y_3543_; lean_object* v___y_3544_; uint8_t v___y_3638_; uint8_t v___x_3644_; 
lean_dec_ref_known(v___x_3370_, 1);
v___x_3371_ = ((lean_object*)(l_main___closed__22));
lean_inc(v_name_3020_);
v___x_3372_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_3372_, 0, v_name_3020_);
lean_ctor_set_uint8(v___x_3372_, sizeof(void*)*1, v___x_3038_);
lean_ctor_set_uint8(v___x_3372_, sizeof(void*)*1 + 1, v___x_3038_);
lean_ctor_set_uint8(v___x_3372_, sizeof(void*)*1 + 2, v___x_3025_);
v___x_3373_ = lean_unsigned_to_nat(1u);
v___x_3374_ = lean_mk_empty_array_with_capacity(v___x_3373_);
v___x_3375_ = lean_array_push(v___x_3374_, v___x_3372_);
v___x_3376_ = 0;
v___x_3644_ = lean_uint8_once(&l_main___closed__39, &l_main___closed__39_once, _init_l_main___closed__39);
if (v___x_3644_ == 0)
{
v___y_3638_ = v___x_3038_;
goto v___jp_3637_;
}
else
{
v___y_3638_ = v___x_3025_;
goto v___jp_3637_;
}
v___jp_3377_:
{
lean_object* v___x_3388_; 
if (v_isShared_2989_ == 0)
{
lean_ctor_set_tag(v___x_2988_, 0);
lean_ctor_set(v___x_2988_, 1, v___y_3386_);
lean_ctor_set(v___x_2988_, 0, v___y_3379_);
v___x_3388_ = v___x_2988_;
goto v_reusejp_3387_;
}
else
{
lean_object* v_reuseFailAlloc_3499_; 
v_reuseFailAlloc_3499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3499_, 0, v___y_3379_);
lean_ctor_set(v_reuseFailAlloc_3499_, 1, v___y_3386_);
v___x_3388_ = v_reuseFailAlloc_3499_;
goto v_reusejp_3387_;
}
v_reusejp_3387_:
{
lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; uint8_t v___x_3394_; 
v___x_3389_ = lean_box(0);
lean_inc_ref(v___y_3382_);
v___x_3390_ = l_Lean_EnvExtension_setState___redArg(v___y_3382_, v___y_3381_, v___x_3388_, v___x_3389_, v___y_3380_);
v___x_3391_ = l_Lean_Environment_header(v___x_3390_);
v___x_3392_ = l_Lean_EnvironmentHeader_moduleData(v___x_3391_);
v___x_3393_ = lean_array_get_size(v___x_3392_);
v___x_3394_ = lean_nat_dec_lt(v___y_3383_, v___x_3393_);
if (v___x_3394_ == 0)
{
lean_object* v___x_3395_; lean_object* v___x_3396_; 
lean_dec_ref(v___x_3392_);
lean_dec_ref(v___x_3390_);
lean_dec_ref(v___y_3385_);
lean_dec(v___y_3384_);
lean_dec(v___y_3383_);
lean_dec(v___y_3378_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
v___x_3395_ = lean_obj_once(&l_main___closed__23, &l_main___closed__23_once, _init_l_main___closed__23);
v___x_3396_ = l_panic___at___00main_spec__6(v___x_3395_);
return v___x_3396_;
}
else
{
lean_object* v_base_3397_; lean_object* v_private_3398_; lean_object* v_header_3399_; lean_object* v_serverBaseExts_3400_; lean_object* v_checked_3401_; lean_object* v_asyncConstsMap_3402_; lean_object* v_asyncCtx_x3f_3403_; lean_object* v_importRealizationCtx_x3f_3404_; lean_object* v_localRealizationCtxMap_3405_; lean_object* v_allRealizations_3406_; uint8_t v_isExporting_3407_; uint8_t v_isRecordingDeps_3408_; lean_object* v_synthCacheRaw_x3f_3409_; lean_object* v_declChangeLog_3410_; lean_object* v_recordingConstGen_3411_; lean_object* v_constAddedGens_3412_; lean_object* v_constGen_3413_; lean_object* v___x_3415_; uint8_t v_isShared_3416_; uint8_t v_isSharedCheck_3497_; 
v_base_3397_ = lean_ctor_get(v___x_3390_, 0);
lean_inc_ref(v_base_3397_);
v_private_3398_ = lean_ctor_get(v_base_3397_, 0);
lean_inc(v_private_3398_);
v_header_3399_ = lean_ctor_get(v_private_3398_, 8);
lean_inc_ref(v_header_3399_);
v_serverBaseExts_3400_ = lean_ctor_get(v___x_3390_, 1);
v_checked_3401_ = lean_ctor_get(v___x_3390_, 2);
v_asyncConstsMap_3402_ = lean_ctor_get(v___x_3390_, 3);
v_asyncCtx_x3f_3403_ = lean_ctor_get(v___x_3390_, 4);
v_importRealizationCtx_x3f_3404_ = lean_ctor_get(v___x_3390_, 5);
v_localRealizationCtxMap_3405_ = lean_ctor_get(v___x_3390_, 6);
v_allRealizations_3406_ = lean_ctor_get(v___x_3390_, 7);
v_isExporting_3407_ = lean_ctor_get_uint8(v___x_3390_, sizeof(void*)*13);
v_isRecordingDeps_3408_ = lean_ctor_get_uint8(v___x_3390_, sizeof(void*)*13 + 1);
v_synthCacheRaw_x3f_3409_ = lean_ctor_get(v___x_3390_, 8);
v_declChangeLog_3410_ = lean_ctor_get(v___x_3390_, 9);
v_recordingConstGen_3411_ = lean_ctor_get(v___x_3390_, 10);
v_constAddedGens_3412_ = lean_ctor_get(v___x_3390_, 11);
v_constGen_3413_ = lean_ctor_get(v___x_3390_, 12);
v_isSharedCheck_3497_ = !lean_is_exclusive(v___x_3390_);
if (v_isSharedCheck_3497_ == 0)
{
lean_object* v_unused_3498_; 
v_unused_3498_ = lean_ctor_get(v___x_3390_, 0);
lean_dec(v_unused_3498_);
v___x_3415_ = v___x_3390_;
v_isShared_3416_ = v_isSharedCheck_3497_;
goto v_resetjp_3414_;
}
else
{
lean_inc(v_constGen_3413_);
lean_inc(v_constAddedGens_3412_);
lean_inc(v_recordingConstGen_3411_);
lean_inc(v_declChangeLog_3410_);
lean_inc(v_synthCacheRaw_x3f_3409_);
lean_inc(v_allRealizations_3406_);
lean_inc(v_localRealizationCtxMap_3405_);
lean_inc(v_importRealizationCtx_x3f_3404_);
lean_inc(v_asyncCtx_x3f_3403_);
lean_inc(v_asyncConstsMap_3402_);
lean_inc(v_checked_3401_);
lean_inc(v_serverBaseExts_3400_);
lean_dec(v___x_3390_);
v___x_3415_ = lean_box(0);
v_isShared_3416_ = v_isSharedCheck_3497_;
goto v_resetjp_3414_;
}
v_resetjp_3414_:
{
lean_object* v_public_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3495_; 
v_public_3417_ = lean_ctor_get(v_base_3397_, 1);
v_isSharedCheck_3495_ = !lean_is_exclusive(v_base_3397_);
if (v_isSharedCheck_3495_ == 0)
{
lean_object* v_unused_3496_; 
v_unused_3496_ = lean_ctor_get(v_base_3397_, 0);
lean_dec(v_unused_3496_);
v___x_3419_ = v_base_3397_;
v_isShared_3420_ = v_isSharedCheck_3495_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_public_3417_);
lean_dec(v_base_3397_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3495_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v_constants_3421_; uint8_t v_quotInit_3422_; lean_object* v_diagnostics_3423_; lean_object* v_allImportedConstsRaw_3424_; lean_object* v_importedExtraConsts_3425_; lean_object* v_extensions_3426_; lean_object* v_irBaseExts_3427_; lean_object* v_extGens_3428_; lean_object* v_trackedGen_3429_; lean_object* v___x_3431_; uint8_t v_isShared_3432_; uint8_t v_isSharedCheck_3493_; 
v_constants_3421_ = lean_ctor_get(v_private_3398_, 0);
v_quotInit_3422_ = lean_ctor_get_uint8(v_private_3398_, sizeof(void*)*9);
v_diagnostics_3423_ = lean_ctor_get(v_private_3398_, 1);
v_allImportedConstsRaw_3424_ = lean_ctor_get(v_private_3398_, 2);
v_importedExtraConsts_3425_ = lean_ctor_get(v_private_3398_, 3);
v_extensions_3426_ = lean_ctor_get(v_private_3398_, 4);
v_irBaseExts_3427_ = lean_ctor_get(v_private_3398_, 5);
v_extGens_3428_ = lean_ctor_get(v_private_3398_, 6);
v_trackedGen_3429_ = lean_ctor_get(v_private_3398_, 7);
v_isSharedCheck_3493_ = !lean_is_exclusive(v_private_3398_);
if (v_isSharedCheck_3493_ == 0)
{
lean_object* v_unused_3494_; 
v_unused_3494_ = lean_ctor_get(v_private_3398_, 8);
lean_dec(v_unused_3494_);
v___x_3431_ = v_private_3398_;
v_isShared_3432_ = v_isSharedCheck_3493_;
goto v_resetjp_3430_;
}
else
{
lean_inc(v_trackedGen_3429_);
lean_inc(v_extGens_3428_);
lean_inc(v_irBaseExts_3427_);
lean_inc(v_extensions_3426_);
lean_inc(v_importedExtraConsts_3425_);
lean_inc(v_allImportedConstsRaw_3424_);
lean_inc(v_diagnostics_3423_);
lean_inc(v_constants_3421_);
lean_dec(v_private_3398_);
v___x_3431_ = lean_box(0);
v_isShared_3432_ = v_isSharedCheck_3493_;
goto v_resetjp_3430_;
}
v_resetjp_3430_:
{
uint32_t v_trustLevel_3433_; lean_object* v_mainModule_3434_; uint8_t v_isModule_3435_; lean_object* v_regions_3436_; lean_object* v_modulesRaw_3437_; lean_object* v_moduleNamesRaw_3438_; lean_object* v_moduleName2Idx_3439_; lean_object* v_importAllModulesRaw_3440_; lean_object* v_moduleDataSealed_3441_; lean_object* v___x_3443_; uint8_t v_isShared_3444_; uint8_t v_isSharedCheck_3491_; 
v_trustLevel_3433_ = lean_ctor_get_uint32(v_header_3399_, sizeof(void*)*8);
v_mainModule_3434_ = lean_ctor_get(v_header_3399_, 0);
v_isModule_3435_ = lean_ctor_get_uint8(v_header_3399_, sizeof(void*)*8 + 4);
v_regions_3436_ = lean_ctor_get(v_header_3399_, 2);
v_modulesRaw_3437_ = lean_ctor_get(v_header_3399_, 3);
v_moduleNamesRaw_3438_ = lean_ctor_get(v_header_3399_, 4);
v_moduleName2Idx_3439_ = lean_ctor_get(v_header_3399_, 5);
v_importAllModulesRaw_3440_ = lean_ctor_get(v_header_3399_, 6);
v_moduleDataSealed_3441_ = lean_ctor_get(v_header_3399_, 7);
v_isSharedCheck_3491_ = !lean_is_exclusive(v_header_3399_);
if (v_isSharedCheck_3491_ == 0)
{
lean_object* v_unused_3492_; 
v_unused_3492_ = lean_ctor_get(v_header_3399_, 1);
lean_dec(v_unused_3492_);
v___x_3443_ = v_header_3399_;
v_isShared_3444_ = v_isSharedCheck_3491_;
goto v_resetjp_3442_;
}
else
{
lean_inc(v_moduleDataSealed_3441_);
lean_inc(v_importAllModulesRaw_3440_);
lean_inc(v_moduleName2Idx_3439_);
lean_inc(v_moduleNamesRaw_3438_);
lean_inc(v_modulesRaw_3437_);
lean_inc(v_regions_3436_);
lean_inc(v_mainModule_3434_);
lean_dec(v_header_3399_);
v___x_3443_ = lean_box(0);
v_isShared_3444_ = v_isSharedCheck_3491_;
goto v_resetjp_3442_;
}
v_resetjp_3442_:
{
lean_object* v___x_3445_; lean_object* v_imports_3446_; lean_object* v___x_3448_; 
v___x_3445_ = lean_array_fget(v___x_3392_, v___y_3383_);
lean_dec(v___y_3383_);
lean_dec_ref(v___x_3392_);
v_imports_3446_ = lean_ctor_get(v___x_3445_, 0);
lean_inc_ref(v_imports_3446_);
lean_dec(v___x_3445_);
if (v_isShared_3444_ == 0)
{
lean_ctor_set(v___x_3443_, 1, v_imports_3446_);
v___x_3448_ = v___x_3443_;
goto v_reusejp_3447_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(0, 8, 5);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v_mainModule_3434_);
lean_ctor_set(v_reuseFailAlloc_3490_, 1, v_imports_3446_);
lean_ctor_set(v_reuseFailAlloc_3490_, 2, v_regions_3436_);
lean_ctor_set(v_reuseFailAlloc_3490_, 3, v_modulesRaw_3437_);
lean_ctor_set(v_reuseFailAlloc_3490_, 4, v_moduleNamesRaw_3438_);
lean_ctor_set(v_reuseFailAlloc_3490_, 5, v_moduleName2Idx_3439_);
lean_ctor_set(v_reuseFailAlloc_3490_, 6, v_importAllModulesRaw_3440_);
lean_ctor_set(v_reuseFailAlloc_3490_, 7, v_moduleDataSealed_3441_);
lean_ctor_set_uint32(v_reuseFailAlloc_3490_, sizeof(void*)*8, v_trustLevel_3433_);
lean_ctor_set_uint8(v_reuseFailAlloc_3490_, sizeof(void*)*8 + 4, v_isModule_3435_);
v___x_3448_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3447_;
}
v_reusejp_3447_:
{
lean_object* v___x_3450_; 
if (v_isShared_3432_ == 0)
{
lean_ctor_set(v___x_3431_, 8, v___x_3448_);
v___x_3450_ = v___x_3431_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3489_; 
v_reuseFailAlloc_3489_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_3489_, 0, v_constants_3421_);
lean_ctor_set(v_reuseFailAlloc_3489_, 1, v_diagnostics_3423_);
lean_ctor_set(v_reuseFailAlloc_3489_, 2, v_allImportedConstsRaw_3424_);
lean_ctor_set(v_reuseFailAlloc_3489_, 3, v_importedExtraConsts_3425_);
lean_ctor_set(v_reuseFailAlloc_3489_, 4, v_extensions_3426_);
lean_ctor_set(v_reuseFailAlloc_3489_, 5, v_irBaseExts_3427_);
lean_ctor_set(v_reuseFailAlloc_3489_, 6, v_extGens_3428_);
lean_ctor_set(v_reuseFailAlloc_3489_, 7, v_trackedGen_3429_);
lean_ctor_set(v_reuseFailAlloc_3489_, 8, v___x_3448_);
lean_ctor_set_uint8(v_reuseFailAlloc_3489_, sizeof(void*)*9, v_quotInit_3422_);
v___x_3450_ = v_reuseFailAlloc_3489_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
lean_object* v___x_3452_; 
if (v_isShared_3420_ == 0)
{
lean_ctor_set(v___x_3419_, 0, v___x_3450_);
v___x_3452_ = v___x_3419_;
goto v_reusejp_3451_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v___x_3450_);
lean_ctor_set(v_reuseFailAlloc_3488_, 1, v_public_3417_);
v___x_3452_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3451_;
}
v_reusejp_3451_:
{
lean_object* v___x_3454_; 
if (v_isShared_3416_ == 0)
{
lean_ctor_set(v___x_3415_, 0, v___x_3452_);
v___x_3454_ = v___x_3415_;
goto v_reusejp_3453_;
}
else
{
lean_object* v_reuseFailAlloc_3487_; 
v_reuseFailAlloc_3487_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v_reuseFailAlloc_3487_, 0, v___x_3452_);
lean_ctor_set(v_reuseFailAlloc_3487_, 1, v_serverBaseExts_3400_);
lean_ctor_set(v_reuseFailAlloc_3487_, 2, v_checked_3401_);
lean_ctor_set(v_reuseFailAlloc_3487_, 3, v_asyncConstsMap_3402_);
lean_ctor_set(v_reuseFailAlloc_3487_, 4, v_asyncCtx_x3f_3403_);
lean_ctor_set(v_reuseFailAlloc_3487_, 5, v_importRealizationCtx_x3f_3404_);
lean_ctor_set(v_reuseFailAlloc_3487_, 6, v_localRealizationCtxMap_3405_);
lean_ctor_set(v_reuseFailAlloc_3487_, 7, v_allRealizations_3406_);
lean_ctor_set(v_reuseFailAlloc_3487_, 8, v_synthCacheRaw_x3f_3409_);
lean_ctor_set(v_reuseFailAlloc_3487_, 9, v_declChangeLog_3410_);
lean_ctor_set(v_reuseFailAlloc_3487_, 10, v_recordingConstGen_3411_);
lean_ctor_set(v_reuseFailAlloc_3487_, 11, v_constAddedGens_3412_);
lean_ctor_set(v_reuseFailAlloc_3487_, 12, v_constGen_3413_);
lean_ctor_set_uint8(v_reuseFailAlloc_3487_, sizeof(void*)*13, v_isExporting_3407_);
lean_ctor_set_uint8(v_reuseFailAlloc_3487_, sizeof(void*)*13 + 1, v_isRecordingDeps_3408_);
v___x_3454_ = v_reuseFailAlloc_3487_;
goto v_reusejp_3453_;
}
v_reusejp_3453_:
{
lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; uint16_t v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; lean_object* v_env_3481_; uint8_t v___x_3482_; uint16_t v___x_3483_; uint16_t v___x_3484_; uint16_t v___x_3485_; uint8_t v___x_3486_; 
v___x_3455_ = l_Lean_Compiler_LCNF_postponedCompileDeclsExt;
v___x_3456_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_3007_, v___x_3455_, v___x_3454_, v___y_3385_, v___x_3376_);
lean_dec_ref(v___y_3385_);
v___x_3457_ = l_Lean_instInhabitedFileMap_default;
v___x_3458_ = lean_unsigned_to_nat(1000u);
v___x_3459_ = l_Lean_Core_getMaxHeartbeats(v___x_3042_);
v___x_3460_ = l_Lean_firstFrontendMacroScope;
v___x_3461_ = lean_box(0);
v___x_3462_ = lean_box(0);
v___x_3463_ = l_Lean_OptionFlags_ofOptions(v___x_3042_);
v___x_3464_ = lean_obj_once(&l_main___closed__24, &l_main___closed__24_once, _init_l_main___closed__24);
v___x_3465_ = ((lean_object*)(l_main___closed__27));
lean_inc_n(v___y_3384_, 3);
v___x_3466_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3466_, 0, v___y_3384_);
lean_ctor_set(v___x_3466_, 1, v___x_3373_);
lean_ctor_set(v___x_3466_, 2, v___x_3000_);
v___x_3467_ = lean_obj_once(&l_main___closed__28, &l_main___closed__28_once, _init_l_main___closed__28);
v___x_3468_ = lean_obj_once(&l_main___closed__31, &l_main___closed__31_once, _init_l_main___closed__31);
v___x_3469_ = ((lean_object*)(l_main___closed__32));
v___x_3470_ = l_Lean_Options_empty;
v___x_3471_ = lean_obj_once(&l_main___closed__33, &l_main___closed__33_once, _init_l_main___closed__33);
v___x_3472_ = lean_obj_once(&l_main___closed__34, &l_main___closed__34_once, _init_l_main___closed__34);
v___x_3473_ = lean_obj_once(&l_main___closed__35, &l_main___closed__35_once, _init_l_main___closed__35);
lean_inc_ref(v___x_3466_);
v___x_3474_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3474_, 0, v___x_3454_);
lean_ctor_set(v___x_3474_, 1, v___x_3464_);
lean_ctor_set(v___x_3474_, 2, v___x_3465_);
lean_ctor_set(v___x_3474_, 3, v___x_3466_);
lean_ctor_set(v___x_3474_, 4, v___x_3467_);
lean_ctor_set(v___x_3474_, 5, v___x_3468_);
lean_ctor_set(v___x_3474_, 6, v___x_3471_);
lean_ctor_set(v___x_3474_, 7, v___x_3472_);
lean_ctor_set(v___x_3474_, 8, v___x_3473_);
lean_ctor_set(v___x_3474_, 9, v___x_3469_);
v___x_3475_ = lean_st_mk_ref(v___x_3474_);
v___x_3476_ = l_Lean_inheritedTraceOptions;
v___x_3477_ = lean_st_ref_get(v___x_3476_);
lean_inc(v___x_3477_);
lean_inc(v___x_3459_);
lean_inc_ref(v___x_3042_);
lean_inc(v_head_2990_);
v___x_3478_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3478_, 0, v_head_2990_);
lean_ctor_set(v___x_3478_, 1, v___x_3457_);
lean_ctor_set(v___x_3478_, 2, v___x_3042_);
lean_ctor_set(v___x_3478_, 3, v___x_3458_);
lean_ctor_set(v___x_3478_, 4, v___y_3384_);
lean_ctor_set(v___x_3478_, 5, v___x_3000_);
lean_ctor_set(v___x_3478_, 6, v___x_3041_);
lean_ctor_set(v___x_3478_, 7, v___x_3459_);
lean_ctor_set(v___x_3478_, 8, v___y_3384_);
lean_ctor_set(v___x_3478_, 9, v___x_3460_);
lean_ctor_set(v___x_3478_, 10, v___x_3461_);
lean_ctor_set(v___x_3478_, 11, v___x_3477_);
v___x_3479_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3479_, 0, v___x_3478_);
lean_ctor_set(v___x_3479_, 1, v___x_3041_);
lean_ctor_set(v___x_3479_, 2, v___x_3462_);
lean_ctor_set_uint16(v___x_3479_, sizeof(void*)*3, v___x_3463_);
lean_ctor_set_uint8(v___x_3479_, sizeof(void*)*3 + 2, v___x_3025_);
lean_ctor_set_uint8(v___x_3479_, sizeof(void*)*3 + 3, v___x_3025_);
v___x_3480_ = lean_st_ref_get(v___x_3475_);
v_env_3481_ = lean_ctor_get(v___x_3480_, 0);
lean_inc_ref(v_env_3481_);
lean_dec(v___x_3480_);
v___x_3482_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_3481_);
lean_dec_ref(v_env_3481_);
v___x_3483_ = 512;
v___x_3484_ = lean_uint16_land(v___x_3463_, v___x_3483_);
v___x_3485_ = 0;
v___x_3486_ = lean_uint16_dec_eq(v___x_3484_, v___x_3485_);
if (v___x_3486_ == 0)
{
if (v___x_3482_ == 0)
{
lean_dec(v___x_3477_);
lean_dec(v___x_3459_);
v___y_3309_ = v___x_3462_;
v___y_3310_ = v___x_3461_;
v___y_3311_ = v___x_3470_;
v___y_3312_ = v___x_3000_;
v___y_3313_ = v___x_3460_;
v___y_3314_ = v___x_3394_;
v___y_3315_ = v___x_3468_;
v___y_3316_ = v___y_3378_;
v___y_3317_ = v___x_3457_;
v___y_3318_ = v___x_3469_;
v___y_3319_ = v___x_3472_;
v___y_3320_ = v___x_3464_;
v___y_3321_ = v___x_3473_;
v___y_3322_ = v___x_3471_;
v___y_3323_ = v___x_3479_;
v___y_3324_ = v___x_3475_;
v___y_3325_ = v___x_3466_;
v___y_3326_ = v___x_3394_;
v___y_3327_ = v___x_3467_;
v___y_3328_ = v___x_3456_;
v___y_3329_ = v___x_3455_;
v___y_3330_ = v___x_3465_;
v___y_3331_ = v___x_3470_;
v___y_3332_ = v___y_3384_;
v___y_3333_ = v___x_3463_;
v___y_3334_ = v___x_3468_;
goto v___jp_3308_;
}
else
{
lean_dec_ref_known(v___x_3479_, 3);
lean_inc(v_head_2990_);
lean_inc_n(v___y_3384_, 2);
lean_inc(v___x_3475_);
v___y_3248_ = v___x_3462_;
v___y_3249_ = v___x_3461_;
v___y_3250_ = v___x_3460_;
v___y_3251_ = v___x_3000_;
v___y_3252_ = v___x_3470_;
v___y_3253_ = v___x_3394_;
v___y_3254_ = v___y_3378_;
v___y_3255_ = v___x_3468_;
v___y_3256_ = v___x_3457_;
v___y_3257_ = v___x_3469_;
v___y_3258_ = v___x_3472_;
v___y_3259_ = v___x_3464_;
v___y_3260_ = v___x_3473_;
v___y_3261_ = v___x_3471_;
v___y_3262_ = v___x_3475_;
v___y_3263_ = v___x_3466_;
v___y_3264_ = v___x_3467_;
v___y_3265_ = v___x_3455_;
v___y_3266_ = v___x_3456_;
v___y_3267_ = v___x_3465_;
v___y_3268_ = v___x_3470_;
v___y_3269_ = v___x_3468_;
v___y_3270_ = v___x_3463_;
v___y_3271_ = v___y_3384_;
v_fileName_3272_ = v_head_2990_;
v_fileMap_3273_ = v___x_3457_;
v_currNamespace_3274_ = v___y_3384_;
v_openDecls_3275_ = v___x_3000_;
v_initHeartbeats_3276_ = v___x_3041_;
v_maxHeartbeats_3277_ = v___x_3459_;
v_quotContext_3278_ = v___y_3384_;
v_currMacroScope_3279_ = v___x_3460_;
v_cancelTk_x3f_3280_ = v___x_3461_;
v_inheritedTraceOptions_3281_ = v___x_3477_;
v_currRecDepth_3282_ = v___x_3041_;
v_ref_3283_ = v___x_3462_;
v_suppressElabErrors_3284_ = v___x_3025_;
v_isRecordingDeps_3285_ = v___x_3025_;
v___y_3286_ = v___x_3475_;
goto v___jp_3247_;
}
}
else
{
if (v___x_3482_ == 0)
{
lean_dec_ref_known(v___x_3479_, 3);
lean_inc(v_head_2990_);
lean_inc_n(v___y_3384_, 2);
lean_inc(v___x_3475_);
v___y_3248_ = v___x_3462_;
v___y_3249_ = v___x_3461_;
v___y_3250_ = v___x_3460_;
v___y_3251_ = v___x_3000_;
v___y_3252_ = v___x_3470_;
v___y_3253_ = v___x_3394_;
v___y_3254_ = v___y_3378_;
v___y_3255_ = v___x_3468_;
v___y_3256_ = v___x_3457_;
v___y_3257_ = v___x_3469_;
v___y_3258_ = v___x_3472_;
v___y_3259_ = v___x_3464_;
v___y_3260_ = v___x_3473_;
v___y_3261_ = v___x_3471_;
v___y_3262_ = v___x_3475_;
v___y_3263_ = v___x_3466_;
v___y_3264_ = v___x_3467_;
v___y_3265_ = v___x_3455_;
v___y_3266_ = v___x_3456_;
v___y_3267_ = v___x_3465_;
v___y_3268_ = v___x_3470_;
v___y_3269_ = v___x_3468_;
v___y_3270_ = v___x_3463_;
v___y_3271_ = v___y_3384_;
v_fileName_3272_ = v_head_2990_;
v_fileMap_3273_ = v___x_3457_;
v_currNamespace_3274_ = v___y_3384_;
v_openDecls_3275_ = v___x_3000_;
v_initHeartbeats_3276_ = v___x_3041_;
v_maxHeartbeats_3277_ = v___x_3459_;
v_quotContext_3278_ = v___y_3384_;
v_currMacroScope_3279_ = v___x_3460_;
v_cancelTk_x3f_3280_ = v___x_3461_;
v_inheritedTraceOptions_3281_ = v___x_3477_;
v_currRecDepth_3282_ = v___x_3041_;
v_ref_3283_ = v___x_3462_;
v_suppressElabErrors_3284_ = v___x_3025_;
v_isRecordingDeps_3285_ = v___x_3025_;
v___y_3286_ = v___x_3475_;
goto v___jp_3247_;
}
else
{
lean_dec(v___x_3477_);
lean_dec(v___x_3459_);
v___y_3309_ = v___x_3462_;
v___y_3310_ = v___x_3461_;
v___y_3311_ = v___x_3470_;
v___y_3312_ = v___x_3000_;
v___y_3313_ = v___x_3460_;
v___y_3314_ = v___x_3394_;
v___y_3315_ = v___x_3468_;
v___y_3316_ = v___y_3378_;
v___y_3317_ = v___x_3457_;
v___y_3318_ = v___x_3469_;
v___y_3319_ = v___x_3472_;
v___y_3320_ = v___x_3464_;
v___y_3321_ = v___x_3473_;
v___y_3322_ = v___x_3471_;
v___y_3323_ = v___x_3479_;
v___y_3324_ = v___x_3475_;
v___y_3325_ = v___x_3466_;
v___y_3326_ = v___x_3025_;
v___y_3327_ = v___x_3467_;
v___y_3328_ = v___x_3456_;
v___y_3329_ = v___x_3455_;
v___y_3330_ = v___x_3465_;
v___y_3331_ = v___x_3470_;
v___y_3332_ = v___y_3384_;
v___y_3333_ = v___x_3463_;
v___y_3334_ = v___x_3468_;
goto v___jp_3308_;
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
v___jp_3500_:
{
lean_object* v___x_3506_; lean_object* v_toEnvExtension_3507_; lean_object* v_asyncMode_3508_; lean_object* v___x_3509_; lean_object* v_importedEntriesRaw_3510_; lean_object* v_state_3511_; lean_object* v_idx_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; uint8_t v___x_3515_; 
v___x_3506_ = l_Lean_IR_declMapExt;
v_toEnvExtension_3507_ = lean_ctor_get(v___x_3506_, 0);
v_asyncMode_3508_ = lean_ctor_get(v_toEnvExtension_3507_, 2);
lean_inc(v___y_3503_);
lean_inc_ref(v___y_3505_);
v___x_3509_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateRawUnsafe___redArg(v___x_3004_, v_toEnvExtension_3507_, v___y_3505_, v_asyncMode_3508_, v___y_3503_, v___x_3025_);
v_importedEntriesRaw_3510_ = lean_ctor_get(v___x_3509_, 0);
lean_inc_ref(v_importedEntriesRaw_3510_);
v_state_3511_ = lean_ctor_get(v___x_3509_, 1);
lean_inc(v_state_3511_);
lean_dec(v___x_3509_);
v_idx_3512_ = lean_ctor_get(v___y_3504_, 0);
lean_inc(v_idx_3512_);
v___x_3513_ = lean_array_get_borrowed(v___x_3005_, v_importedEntriesRaw_3510_, v_idx_3512_);
v___x_3514_ = lean_array_get_size(v___x_3513_);
v___x_3515_ = lean_nat_dec_lt(v___x_3041_, v___x_3514_);
if (v___x_3515_ == 0)
{
v___y_3378_ = v___y_3501_;
v___y_3379_ = v_importedEntriesRaw_3510_;
v___y_3380_ = v___y_3502_;
v___y_3381_ = v___y_3505_;
v___y_3382_ = v_toEnvExtension_3507_;
v___y_3383_ = v_idx_3512_;
v___y_3384_ = v___y_3503_;
v___y_3385_ = v___y_3504_;
v___y_3386_ = v_state_3511_;
goto v___jp_3377_;
}
else
{
size_t v___x_3516_; size_t v___x_3517_; lean_object* v___x_3518_; 
v___x_3516_ = ((size_t)0ULL);
v___x_3517_ = lean_usize_of_nat(v___x_3514_);
lean_inc_ref(v___y_3505_);
v___x_3518_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(v___y_3505_, v___x_3513_, v___x_3516_, v___x_3517_, v_state_3511_);
v___y_3378_ = v___y_3501_;
v___y_3379_ = v_importedEntriesRaw_3510_;
v___y_3380_ = v___y_3502_;
v___y_3381_ = v___y_3505_;
v___y_3382_ = v_toEnvExtension_3507_;
v___y_3383_ = v_idx_3512_;
v___y_3384_ = v___y_3503_;
v___y_3385_ = v___y_3504_;
v___y_3386_ = v___x_3518_;
goto v___jp_3377_;
}
}
v___jp_3519_:
{
uint8_t v___x_3527_; 
v___x_3527_ = lean_nat_dec_lt(v___x_3041_, v___y_3523_);
if (v___x_3527_ == 0)
{
lean_dec(v___y_3523_);
lean_dec_ref(v___y_3522_);
v___y_3501_ = v___y_3520_;
v___y_3502_ = v___y_3521_;
v___y_3503_ = v___y_3524_;
v___y_3504_ = v___y_3525_;
v___y_3505_ = v___y_3526_;
goto v___jp_3500_;
}
else
{
size_t v___x_3528_; size_t v___x_3529_; lean_object* v___x_3530_; 
v___x_3528_ = ((size_t)0ULL);
v___x_3529_ = lean_usize_of_nat(v___y_3523_);
lean_dec(v___y_3523_);
v___x_3530_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(v___y_3522_, v___x_3528_, v___x_3529_, v___y_3526_);
lean_dec_ref(v___y_3522_);
v___y_3501_ = v___y_3520_;
v___y_3502_ = v___y_3521_;
v___y_3503_ = v___y_3524_;
v___y_3504_ = v___y_3525_;
v___y_3505_ = v___x_3530_;
goto v___jp_3500_;
}
}
v___jp_3531_:
{
lean_object* v___x_3537_; uint8_t v___x_3538_; 
v___x_3537_ = lean_array_get_size(v___y_3536_);
v___x_3538_ = lean_nat_dec_lt(v___x_3041_, v___x_3537_);
if (v___x_3538_ == 0)
{
lean_inc(v___y_3532_);
v___y_3520_ = v___y_3532_;
v___y_3521_ = v___y_3533_;
v___y_3522_ = v___y_3536_;
v___y_3523_ = v___x_3537_;
v___y_3524_ = v___y_3532_;
v___y_3525_ = v___y_3535_;
v___y_3526_ = v___y_3534_;
goto v___jp_3519_;
}
else
{
size_t v___x_3539_; size_t v___x_3540_; lean_object* v___x_3541_; 
v___x_3539_ = ((size_t)0ULL);
v___x_3540_ = lean_usize_of_nat(v___x_3537_);
v___x_3541_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(v___y_3536_, v___x_3539_, v___x_3540_, v___y_3534_);
lean_inc(v___y_3532_);
v___y_3520_ = v___y_3532_;
v___y_3521_ = v___y_3533_;
v___y_3522_ = v___y_3536_;
v___y_3523_ = v___x_3537_;
v___y_3524_ = v___y_3532_;
v___y_3525_ = v___y_3535_;
v___y_3526_ = v___x_3541_;
goto v___jp_3519_;
}
}
v___jp_3542_:
{
lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___f_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; 
v___x_3545_ = l_Lean_instInhabitedImportState_default;
v___x_3546_ = lean_box(v___x_3376_);
v___x_3547_ = lean_box(v___y_3543_);
v___x_3548_ = lean_box(v___x_3038_);
v___x_3549_ = lean_box(v_importArtsComplete_3024_);
v___x_3550_ = lean_box(v___x_3025_);
lean_inc_ref(v___x_3042_);
lean_inc(v_name_3020_);
v___f_3551_ = lean_alloc_closure((void*)(l_main___lam__0___boxed), 12, 11);
lean_closure_set(v___f_3551_, 0, v___x_3545_);
lean_closure_set(v___f_3551_, 1, v___x_3375_);
lean_closure_set(v___f_3551_, 2, v___x_3546_);
lean_closure_set(v___f_3551_, 3, v_importArts_3022_);
lean_closure_set(v___f_3551_, 4, v___x_3547_);
lean_closure_set(v___f_3551_, 5, v___x_3548_);
lean_closure_set(v___f_3551_, 6, v___x_3549_);
lean_closure_set(v___f_3551_, 7, v___y_3544_);
lean_closure_set(v___f_3551_, 8, v_name_3020_);
lean_closure_set(v___f_3551_, 9, v___x_3042_);
lean_closure_set(v___f_3551_, 10, v___x_3550_);
v___x_3552_ = lean_alloc_closure((void*)(l_Lean_withImporting___boxed), 3, 2);
lean_closure_set(v___x_3552_, 0, lean_box(0));
lean_closure_set(v___x_3552_, 1, v___f_3551_);
v___x_3553_ = lean_box(0);
v___x_3554_ = l_Lean_profileitIOUnsafe___redArg(v___x_3371_, v___x_3042_, v___x_3552_, v___x_3553_);
if (lean_obj_tag(v___x_3554_) == 0)
{
lean_object* v_a_3555_; lean_object* v___x_3556_; lean_object* v_ext_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; 
v_a_3555_ = lean_ctor_get(v___x_3554_, 0);
lean_inc(v_a_3555_);
lean_dec_ref_known(v___x_3554_, 1);
v___x_3556_ = l_Lean_Compiler_CSimp_ext;
v_ext_3557_ = lean_ctor_get(v___x_3556_, 1);
lean_inc(v_name_3020_);
v___x_3558_ = l_Lean_Environment_setMainModule(v_a_3555_, v_name_3020_);
v___x_3559_ = l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
v___x_3560_ = lean_box(0);
v___x_3561_ = l_Lean_PersistentEnvExtension_setState___redArg(v___x_3559_, v___x_3558_, v_package_x3f_3021_, v___x_3560_);
lean_inc_ref(v_ext_3557_);
v___x_3562_ = l_main___elam__0___redArg(v___x_3553_, v___x_3025_, v___x_2999_, v_ext_3557_, v___x_3561_);
if (lean_obj_tag(v___x_3562_) == 0)
{
lean_object* v_a_3563_; lean_object* v___x_3564_; lean_object* v_ext_3565_; lean_object* v___x_3566_; 
v_a_3563_ = lean_ctor_get(v___x_3562_, 0);
lean_inc(v_a_3563_);
lean_dec_ref_known(v___x_3562_, 1);
v___x_3564_ = l_Lean_Meta_instanceExtension;
v_ext_3565_ = lean_ctor_get(v___x_3564_, 1);
lean_inc_ref(v_ext_3565_);
v___x_3566_ = l_main___elam__0___redArg(v___x_3553_, v___x_3025_, v___x_2999_, v_ext_3565_, v_a_3563_);
if (lean_obj_tag(v___x_3566_) == 0)
{
lean_object* v_a_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; 
v_a_3567_ = lean_ctor_get(v___x_3566_, 0);
lean_inc(v_a_3567_);
lean_dec_ref_known(v___x_3566_, 1);
v___x_3568_ = l_Lean_classExtension;
v___x_3569_ = l_main___elam__0___redArg(v___x_3553_, v___x_3025_, v___x_3001_, v___x_3568_, v_a_3567_);
if (lean_obj_tag(v___x_3569_) == 0)
{
lean_object* v_a_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; 
v_a_3570_ = lean_ctor_get(v___x_3569_, 0);
lean_inc(v_a_3570_);
lean_dec_ref_known(v___x_3569_, 1);
v___x_3571_ = l_Lean_Meta_Match_Extension_extension;
v___x_3572_ = l_main___elam__0___redArg(v___x_3553_, v___x_3025_, v___x_3002_, v___x_3571_, v_a_3570_);
if (lean_obj_tag(v___x_3572_) == 0)
{
lean_object* v_a_3573_; lean_object* v___x_3575_; uint8_t v_isShared_3576_; uint8_t v_isSharedCheck_3596_; 
v_a_3573_ = lean_ctor_get(v___x_3572_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3572_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3575_ = v___x_3572_;
v_isShared_3576_ = v_isSharedCheck_3596_;
goto v_resetjp_3574_;
}
else
{
lean_inc(v_a_3573_);
lean_dec(v___x_3572_);
v___x_3575_ = lean_box(0);
v_isShared_3576_ = v_isSharedCheck_3596_;
goto v_resetjp_3574_;
}
v_resetjp_3574_:
{
lean_object* v___x_3577_; 
lean_inc(v_name_3020_);
v___x_3577_ = l_Lean_Environment_getModuleHandle_x3f(v_a_3573_, v_name_3020_);
if (lean_obj_tag(v___x_3577_) == 1)
{
lean_object* v_val_3578_; lean_object* v___x_3579_; lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; uint8_t v___x_3583_; 
lean_del_object(v___x_3575_);
v_val_3578_ = lean_ctor_get(v___x_3577_, 0);
lean_inc(v_val_3578_);
lean_dec_ref_known(v___x_3577_, 1);
v___x_3579_ = l_Lean_Compiler_LCNF_impureSigExt;
v___x_3580_ = l___private_Lean_Environment_0__Lean_PersistentEnvExtension_getModuleEntriesRaw___redArg(v___x_3003_, v___x_3579_, v_a_3573_, v_val_3578_, v___x_3376_);
v___x_3581_ = lean_array_get_size(v___x_3580_);
v___x_3582_ = ((lean_object*)(l_main___closed__36));
v___x_3583_ = lean_nat_dec_lt(v___x_3041_, v___x_3581_);
if (v___x_3583_ == 0)
{
lean_dec_ref(v___x_3580_);
v___y_3532_ = v___x_3553_;
v___y_3533_ = v___x_3560_;
v___y_3534_ = v_a_3573_;
v___y_3535_ = v_val_3578_;
v___y_3536_ = v___x_3582_;
goto v___jp_3531_;
}
else
{
size_t v___x_3584_; size_t v___x_3585_; lean_object* v___x_3586_; 
v___x_3584_ = ((size_t)0ULL);
v___x_3585_ = lean_usize_of_nat(v___x_3581_);
lean_inc(v_a_3573_);
v___x_3586_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__19(v_a_3573_, v___x_3580_, v___x_3584_, v___x_3585_, v___x_3582_);
lean_dec_ref(v___x_3580_);
v___y_3532_ = v___x_3553_;
v___y_3533_ = v___x_3560_;
v___y_3534_ = v_a_3573_;
v___y_3535_ = v_val_3578_;
v___y_3536_ = v___x_3586_;
goto v___jp_3531_;
}
}
else
{
lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3594_; 
lean_dec(v___x_3577_);
lean_dec(v_a_3573_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v___x_3587_ = ((lean_object*)(l_main___closed__37));
v___x_3588_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3020_, v___x_3038_);
v___x_3589_ = lean_string_append(v___x_3587_, v___x_3588_);
lean_dec_ref(v___x_3588_);
v___x_3590_ = ((lean_object*)(l_main___closed__38));
v___x_3591_ = lean_string_append(v___x_3589_, v___x_3590_);
v___x_3592_ = lean_mk_io_user_error(v___x_3591_);
if (v_isShared_3576_ == 0)
{
lean_ctor_set_tag(v___x_3575_, 1);
lean_ctor_set(v___x_3575_, 0, v___x_3592_);
v___x_3594_ = v___x_3575_;
goto v_reusejp_3593_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v___x_3592_);
v___x_3594_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3593_;
}
v_reusejp_3593_:
{
return v___x_3594_;
}
}
}
}
else
{
lean_object* v_a_3597_; lean_object* v___x_3599_; uint8_t v_isShared_3600_; uint8_t v_isSharedCheck_3604_; 
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3597_ = lean_ctor_get(v___x_3572_, 0);
v_isSharedCheck_3604_ = !lean_is_exclusive(v___x_3572_);
if (v_isSharedCheck_3604_ == 0)
{
v___x_3599_ = v___x_3572_;
v_isShared_3600_ = v_isSharedCheck_3604_;
goto v_resetjp_3598_;
}
else
{
lean_inc(v_a_3597_);
lean_dec(v___x_3572_);
v___x_3599_ = lean_box(0);
v_isShared_3600_ = v_isSharedCheck_3604_;
goto v_resetjp_3598_;
}
v_resetjp_3598_:
{
lean_object* v___x_3602_; 
if (v_isShared_3600_ == 0)
{
v___x_3602_ = v___x_3599_;
goto v_reusejp_3601_;
}
else
{
lean_object* v_reuseFailAlloc_3603_; 
v_reuseFailAlloc_3603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3603_, 0, v_a_3597_);
v___x_3602_ = v_reuseFailAlloc_3603_;
goto v_reusejp_3601_;
}
v_reusejp_3601_:
{
return v___x_3602_;
}
}
}
}
else
{
lean_object* v_a_3605_; lean_object* v___x_3607_; uint8_t v_isShared_3608_; uint8_t v_isSharedCheck_3612_; 
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3605_ = lean_ctor_get(v___x_3569_, 0);
v_isSharedCheck_3612_ = !lean_is_exclusive(v___x_3569_);
if (v_isSharedCheck_3612_ == 0)
{
v___x_3607_ = v___x_3569_;
v_isShared_3608_ = v_isSharedCheck_3612_;
goto v_resetjp_3606_;
}
else
{
lean_inc(v_a_3605_);
lean_dec(v___x_3569_);
v___x_3607_ = lean_box(0);
v_isShared_3608_ = v_isSharedCheck_3612_;
goto v_resetjp_3606_;
}
v_resetjp_3606_:
{
lean_object* v___x_3610_; 
if (v_isShared_3608_ == 0)
{
v___x_3610_ = v___x_3607_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3611_; 
v_reuseFailAlloc_3611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3611_, 0, v_a_3605_);
v___x_3610_ = v_reuseFailAlloc_3611_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
return v___x_3610_;
}
}
}
}
else
{
lean_object* v_a_3613_; lean_object* v___x_3615_; uint8_t v_isShared_3616_; uint8_t v_isSharedCheck_3620_; 
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3613_ = lean_ctor_get(v___x_3566_, 0);
v_isSharedCheck_3620_ = !lean_is_exclusive(v___x_3566_);
if (v_isSharedCheck_3620_ == 0)
{
v___x_3615_ = v___x_3566_;
v_isShared_3616_ = v_isSharedCheck_3620_;
goto v_resetjp_3614_;
}
else
{
lean_inc(v_a_3613_);
lean_dec(v___x_3566_);
v___x_3615_ = lean_box(0);
v_isShared_3616_ = v_isSharedCheck_3620_;
goto v_resetjp_3614_;
}
v_resetjp_3614_:
{
lean_object* v___x_3618_; 
if (v_isShared_3616_ == 0)
{
v___x_3618_ = v___x_3615_;
goto v_reusejp_3617_;
}
else
{
lean_object* v_reuseFailAlloc_3619_; 
v_reuseFailAlloc_3619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3619_, 0, v_a_3613_);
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
else
{
lean_object* v_a_3621_; lean_object* v___x_3623_; uint8_t v_isShared_3624_; uint8_t v_isSharedCheck_3628_; 
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3621_ = lean_ctor_get(v___x_3562_, 0);
v_isSharedCheck_3628_ = !lean_is_exclusive(v___x_3562_);
if (v_isSharedCheck_3628_ == 0)
{
v___x_3623_ = v___x_3562_;
v_isShared_3624_ = v_isSharedCheck_3628_;
goto v_resetjp_3622_;
}
else
{
lean_inc(v_a_3621_);
lean_dec(v___x_3562_);
v___x_3623_ = lean_box(0);
v_isShared_3624_ = v_isSharedCheck_3628_;
goto v_resetjp_3622_;
}
v_resetjp_3622_:
{
lean_object* v___x_3626_; 
if (v_isShared_3624_ == 0)
{
v___x_3626_ = v___x_3623_;
goto v_reusejp_3625_;
}
else
{
lean_object* v_reuseFailAlloc_3627_; 
v_reuseFailAlloc_3627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3627_, 0, v_a_3621_);
v___x_3626_ = v_reuseFailAlloc_3627_;
goto v_reusejp_3625_;
}
v_reusejp_3625_:
{
return v___x_3626_;
}
}
}
}
else
{
lean_object* v_a_3629_; lean_object* v___x_3631_; uint8_t v_isShared_3632_; uint8_t v_isSharedCheck_3636_; 
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_package_x3f_3021_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3629_ = lean_ctor_get(v___x_3554_, 0);
v_isSharedCheck_3636_ = !lean_is_exclusive(v___x_3554_);
if (v_isSharedCheck_3636_ == 0)
{
v___x_3631_ = v___x_3554_;
v_isShared_3632_ = v_isSharedCheck_3636_;
goto v_resetjp_3630_;
}
else
{
lean_inc(v_a_3629_);
lean_dec(v___x_3554_);
v___x_3631_ = lean_box(0);
v_isShared_3632_ = v_isSharedCheck_3636_;
goto v_resetjp_3630_;
}
v_resetjp_3630_:
{
lean_object* v___x_3634_; 
if (v_isShared_3632_ == 0)
{
v___x_3634_ = v___x_3631_;
goto v_reusejp_3633_;
}
else
{
lean_object* v_reuseFailAlloc_3635_; 
v_reuseFailAlloc_3635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3635_, 0, v_a_3629_);
v___x_3634_ = v_reuseFailAlloc_3635_;
goto v_reusejp_3633_;
}
v_reusejp_3633_:
{
return v___x_3634_;
}
}
}
}
v___jp_3637_:
{
uint8_t v___x_3639_; 
v___x_3639_ = l_Lean_ModuleSetup_toolchainByName(v_a_3019_);
lean_dec(v_a_3019_);
if (v___x_3639_ == 0)
{
lean_object* v___x_3640_; 
lean_del_object(v___x_3013_);
lean_dec(v_a_3011_);
v___x_3640_ = lean_box(0);
v___y_3543_ = v___y_3638_;
v___y_3544_ = v___x_3640_;
goto v___jp_3542_;
}
else
{
lean_object* v___x_3642_; 
if (v_isShared_3014_ == 0)
{
lean_ctor_set_tag(v___x_3013_, 1);
v___x_3642_ = v___x_3013_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3643_; 
v_reuseFailAlloc_3643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3643_, 0, v_a_3011_);
v___x_3642_ = v_reuseFailAlloc_3643_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
v___y_3543_ = v___y_3638_;
v___y_3544_ = v___x_3642_;
goto v___jp_3542_;
}
}
}
}
else
{
lean_object* v_a_3645_; lean_object* v___x_3647_; uint8_t v_isShared_3648_; uint8_t v_isSharedCheck_3652_; 
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_importArts_3022_);
lean_dec(v_package_x3f_3021_);
lean_dec(v_name_3020_);
lean_dec(v_a_3019_);
lean_del_object(v___x_3013_);
lean_dec(v_a_3011_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3645_ = lean_ctor_get(v___x_3370_, 0);
v_isSharedCheck_3652_ = !lean_is_exclusive(v___x_3370_);
if (v_isSharedCheck_3652_ == 0)
{
v___x_3647_ = v___x_3370_;
v_isShared_3648_ = v_isSharedCheck_3652_;
goto v_resetjp_3646_;
}
else
{
lean_inc(v_a_3645_);
lean_dec(v___x_3370_);
v___x_3647_ = lean_box(0);
v_isShared_3648_ = v_isSharedCheck_3652_;
goto v_resetjp_3646_;
}
v_resetjp_3646_:
{
lean_object* v___x_3650_; 
if (v_isShared_3648_ == 0)
{
v___x_3650_ = v___x_3647_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3651_; 
v_reuseFailAlloc_3651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3651_, 0, v_a_3645_);
v___x_3650_ = v_reuseFailAlloc_3651_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
return v___x_3650_;
}
}
}
v___jp_3043_:
{
lean_object* v___x_3065_; lean_object* v_messages_3066_; lean_object* v_env_3067_; lean_object* v___x_3069_; uint8_t v_isShared_3070_; uint8_t v_isSharedCheck_3192_; 
v___x_3065_ = lean_st_ref_get(v___y_3064_);
lean_dec(v___y_3064_);
v_messages_3066_ = lean_ctor_get(v___x_3065_, 7);
v_env_3067_ = lean_ctor_get(v___x_3065_, 0);
v_isSharedCheck_3192_ = !lean_is_exclusive(v___x_3065_);
if (v_isSharedCheck_3192_ == 0)
{
lean_object* v_unused_3193_; lean_object* v_unused_3194_; lean_object* v_unused_3195_; lean_object* v_unused_3196_; lean_object* v_unused_3197_; lean_object* v_unused_3198_; lean_object* v_unused_3199_; lean_object* v_unused_3200_; 
v_unused_3193_ = lean_ctor_get(v___x_3065_, 9);
lean_dec(v_unused_3193_);
v_unused_3194_ = lean_ctor_get(v___x_3065_, 8);
lean_dec(v_unused_3194_);
v_unused_3195_ = lean_ctor_get(v___x_3065_, 6);
lean_dec(v_unused_3195_);
v_unused_3196_ = lean_ctor_get(v___x_3065_, 5);
lean_dec(v_unused_3196_);
v_unused_3197_ = lean_ctor_get(v___x_3065_, 4);
lean_dec(v_unused_3197_);
v_unused_3198_ = lean_ctor_get(v___x_3065_, 3);
lean_dec(v_unused_3198_);
v_unused_3199_ = lean_ctor_get(v___x_3065_, 2);
lean_dec(v_unused_3199_);
v_unused_3200_ = lean_ctor_get(v___x_3065_, 1);
lean_dec(v_unused_3200_);
v___x_3069_ = v___x_3065_;
v_isShared_3070_ = v_isSharedCheck_3192_;
goto v_resetjp_3068_;
}
else
{
lean_inc(v_messages_3066_);
lean_inc(v_env_3067_);
lean_dec(v___x_3065_);
v___x_3069_ = lean_box(0);
v_isShared_3070_ = v_isSharedCheck_3192_;
goto v_resetjp_3068_;
}
v_resetjp_3068_:
{
lean_object* v_unreported_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; 
v_unreported_3071_ = lean_ctor_get(v_messages_3066_, 1);
v___x_3072_ = lean_box(0);
v___x_3073_ = l_Lean_PersistentArray_forIn___at___00main_spec__8(v_unreported_3071_, v___x_3072_);
if (lean_obj_tag(v___x_3073_) == 0)
{
lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3182_; 
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3073_);
if (v_isSharedCheck_3182_ == 0)
{
lean_object* v_unused_3183_; 
v_unused_3183_ = lean_ctor_get(v___x_3073_, 0);
lean_dec(v_unused_3183_);
v___x_3075_ = v___x_3073_;
v_isShared_3076_ = v_isSharedCheck_3182_;
goto v_resetjp_3074_;
}
else
{
lean_dec(v___x_3073_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3182_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
uint8_t v___x_3077_; 
v___x_3077_ = l_Lean_MessageLog_hasErrors(v_messages_3066_);
lean_dec_ref(v_messages_3066_);
if (v___x_3077_ == 0)
{
lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; 
lean_del_object(v___x_3075_);
v___x_3078_ = ((lean_object*)(l_main___closed__13));
lean_inc(v_head_2990_);
v___x_3079_ = l_System_FilePath_addExtension(v_head_2990_, v___x_3078_);
lean_inc_ref(v_env_3067_);
v___x_3080_ = l___private_LeanIR_0__mkIRSigData(v_env_3067_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v_a_3081_; lean_object* v___x_3082_; 
v_a_3081_ = lean_ctor_get(v___x_3080_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3080_, 1);
lean_inc_ref(v_env_3067_);
v___x_3082_ = l___private_LeanIR_0__mkIRData(v_env_3067_);
if (lean_obj_tag(v___x_3082_) == 0)
{
lean_object* v_a_3083_; lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3088_; 
v_a_3083_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_a_3083_);
lean_dec_ref_known(v___x_3082_, 1);
v___x_3084_ = l_Lean_Environment_mainModule(v_env_3067_);
v___x_3085_ = ((lean_object*)(l_main___closed__15));
v___x_3086_ = l_Lean_Name_append(v___x_3084_, v___x_3085_);
if (v_isShared_3036_ == 0)
{
lean_ctor_set(v___x_3035_, 1, v_a_3081_);
lean_ctor_set(v___x_3035_, 0, v___x_3079_);
v___x_3088_ = v___x_3035_;
goto v_reusejp_3087_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v___x_3079_);
lean_ctor_set(v_reuseFailAlloc_3161_, 1, v_a_3081_);
v___x_3088_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3087_;
}
v_reusejp_3087_:
{
lean_object* v___x_3090_; 
lean_inc(v_head_2990_);
if (v_isShared_2993_ == 0)
{
lean_ctor_set_tag(v___x_2992_, 0);
lean_ctor_set(v___x_2992_, 1, v_a_3083_);
v___x_3090_ = v___x_2992_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3160_; 
v_reuseFailAlloc_3160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3160_, 0, v_head_2990_);
lean_ctor_set(v_reuseFailAlloc_3160_, 1, v_a_3083_);
v___x_3090_ = v_reuseFailAlloc_3160_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; 
v___x_3091_ = lean_unsigned_to_nat(2u);
v___x_3092_ = lean_mk_empty_array_with_capacity(v___x_3091_);
v___x_3093_ = lean_array_push(v___x_3092_, v___x_3088_);
v___x_3094_ = lean_array_push(v___x_3093_, v___x_3090_);
v___x_3095_ = l_Lean_saveModuleDataParts(v___x_3086_, v___x_3094_, v___x_3038_);
lean_dec(v___x_3086_);
if (lean_obj_tag(v___x_3095_) == 0)
{
uint8_t v___x_3096_; lean_object* v___x_3097_; 
lean_dec_ref_known(v___x_3095_, 1);
v___x_3096_ = 1;
v___x_3097_ = lean_io_prim_handle_mk(v_head_2994_, v___x_3096_);
if (lean_obj_tag(v___x_3097_) == 0)
{
lean_object* v_a_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; uint16_t v___x_3101_; lean_object* v___x_3103_; 
lean_dec(v_head_2994_);
v_a_3098_ = lean_ctor_get(v___x_3097_, 0);
lean_inc(v_a_3098_);
lean_dec_ref_known(v___x_3097_, 1);
v___x_3099_ = ((lean_object*)(l_main___closed__16));
v___x_3100_ = l_Lean_Core_getMaxHeartbeats(v___y_3061_);
v___x_3101_ = l_Lean_OptionFlags_ofOptions(v___y_3061_);
lean_inc_ref(v___y_3053_);
lean_inc_ref(v___y_3058_);
lean_inc_ref(v___y_3055_);
lean_inc_ref(v___y_3060_);
lean_inc_ref(v___y_3063_);
lean_inc_ref(v___y_3056_);
lean_inc_ref(v___y_3059_);
lean_inc(v___y_3057_);
lean_inc_ref(v_env_3067_);
if (v_isShared_3070_ == 0)
{
lean_ctor_set(v___x_3069_, 9, v___y_3053_);
lean_ctor_set(v___x_3069_, 8, v___y_3058_);
lean_ctor_set(v___x_3069_, 7, v___y_3055_);
lean_ctor_set(v___x_3069_, 6, v___y_3060_);
lean_ctor_set(v___x_3069_, 5, v___y_3063_);
lean_ctor_set(v___x_3069_, 4, v___y_3056_);
lean_ctor_set(v___x_3069_, 3, v___y_3054_);
lean_ctor_set(v___x_3069_, 2, v___y_3059_);
lean_ctor_set(v___x_3069_, 1, v___y_3057_);
v___x_3103_ = v___x_3069_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v_env_3067_);
lean_ctor_set(v_reuseFailAlloc_3129_, 1, v___y_3057_);
lean_ctor_set(v_reuseFailAlloc_3129_, 2, v___y_3059_);
lean_ctor_set(v_reuseFailAlloc_3129_, 3, v___y_3054_);
lean_ctor_set(v_reuseFailAlloc_3129_, 4, v___y_3056_);
lean_ctor_set(v_reuseFailAlloc_3129_, 5, v___y_3063_);
lean_ctor_set(v_reuseFailAlloc_3129_, 6, v___y_3060_);
lean_ctor_set(v_reuseFailAlloc_3129_, 7, v___y_3055_);
lean_ctor_set(v_reuseFailAlloc_3129_, 8, v___y_3058_);
lean_ctor_set(v_reuseFailAlloc_3129_, 9, v___y_3053_);
v___x_3103_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___f_3108_; lean_object* v___x_3109_; 
v___x_3104_ = lean_box(v___x_3101_);
v___x_3105_ = lean_box(v___y_3049_);
v___x_3106_ = lean_box(v___x_3025_);
v___x_3107_ = lean_box(v___x_3077_);
lean_inc_ref(v___y_3051_);
lean_inc_ref(v___y_3048_);
v___f_3108_ = lean_alloc_closure((void*)(l_main___lam__1___boxed), 19, 18);
lean_closure_set(v___f_3108_, 0, v___x_3103_);
lean_closure_set(v___f_3108_, 1, v___y_3048_);
lean_closure_set(v___f_3108_, 2, v___x_3104_);
lean_closure_set(v___f_3108_, 3, v_name_3020_);
lean_closure_set(v___f_3108_, 4, v_a_3098_);
lean_closure_set(v___f_3108_, 5, v___x_3105_);
lean_closure_set(v___f_3108_, 6, v___y_3051_);
lean_closure_set(v___f_3108_, 7, v_head_2990_);
lean_closure_set(v___f_3108_, 8, v___y_3052_);
lean_closure_set(v___f_3108_, 9, v___y_3050_);
lean_closure_set(v___f_3108_, 10, v___y_3047_);
lean_closure_set(v___f_3108_, 11, v___x_3100_);
lean_closure_set(v___f_3108_, 12, v___y_3046_);
lean_closure_set(v___f_3108_, 13, v___y_3045_);
lean_closure_set(v___f_3108_, 14, v___x_3041_);
lean_closure_set(v___f_3108_, 15, v___y_3044_);
lean_closure_set(v___f_3108_, 16, v___x_3106_);
lean_closure_set(v___f_3108_, 17, v___x_3107_);
v___x_3109_ = l_Lean_profileitIOUnsafe___redArg(v___x_3099_, v___x_3042_, v___f_3108_, v___y_3062_);
lean_dec_ref(v___x_3042_);
if (lean_obj_tag(v___x_3109_) == 0)
{
lean_object* v___x_3110_; uint8_t v___x_3111_; 
lean_dec_ref_known(v___x_3109_, 1);
v___x_3110_ = lean_display_cumulative_profiling_times();
v___x_3111_ = lean_unbox(v_fst_3032_);
lean_dec(v_fst_3032_);
if (v___x_3111_ == 0)
{
lean_dec_ref(v_env_3067_);
goto v___jp_2981_;
}
else
{
lean_object* v___x_3112_; 
v___x_3112_ = l___private_Lean_Environment_0__Lean_Environment_displayStats(v_env_3067_);
if (lean_obj_tag(v___x_3112_) == 0)
{
lean_dec_ref_known(v___x_3112_, 1);
goto v___jp_2981_;
}
else
{
lean_object* v_a_3113_; lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3120_; 
v_a_3113_ = lean_ctor_get(v___x_3112_, 0);
v_isSharedCheck_3120_ = !lean_is_exclusive(v___x_3112_);
if (v_isSharedCheck_3120_ == 0)
{
v___x_3115_ = v___x_3112_;
v_isShared_3116_ = v_isSharedCheck_3120_;
goto v_resetjp_3114_;
}
else
{
lean_inc(v_a_3113_);
lean_dec(v___x_3112_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3120_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3118_; 
if (v_isShared_3116_ == 0)
{
v___x_3118_ = v___x_3115_;
goto v_reusejp_3117_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v_a_3113_);
v___x_3118_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3117_;
}
v_reusejp_3117_:
{
return v___x_3118_;
}
}
}
}
}
else
{
lean_object* v_a_3121_; lean_object* v___x_3123_; uint8_t v_isShared_3124_; uint8_t v_isSharedCheck_3128_; 
lean_dec_ref(v_env_3067_);
lean_dec(v_fst_3032_);
v_a_3121_ = lean_ctor_get(v___x_3109_, 0);
v_isSharedCheck_3128_ = !lean_is_exclusive(v___x_3109_);
if (v_isSharedCheck_3128_ == 0)
{
v___x_3123_ = v___x_3109_;
v_isShared_3124_ = v_isSharedCheck_3128_;
goto v_resetjp_3122_;
}
else
{
lean_inc(v_a_3121_);
lean_dec(v___x_3109_);
v___x_3123_ = lean_box(0);
v_isShared_3124_ = v_isSharedCheck_3128_;
goto v_resetjp_3122_;
}
v_resetjp_3122_:
{
lean_object* v___x_3126_; 
if (v_isShared_3124_ == 0)
{
v___x_3126_ = v___x_3123_;
goto v_reusejp_3125_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v_a_3121_);
v___x_3126_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3125_;
}
v_reusejp_3125_:
{
return v___x_3126_;
}
}
}
}
}
else
{
lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; 
lean_dec_ref_known(v___x_3097_, 1);
lean_del_object(v___x_3069_);
lean_dec_ref(v_env_3067_);
lean_dec(v___y_3062_);
lean_dec_ref(v___y_3054_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3050_);
lean_dec(v___y_3047_);
lean_dec(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v___y_3044_);
lean_dec_ref(v___x_3042_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2990_);
v___x_3130_ = ((lean_object*)(l_main___closed__17));
v___x_3131_ = lean_string_append(v___x_3130_, v_head_2994_);
lean_dec(v_head_2994_);
v___x_3132_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__1));
v___x_3133_ = lean_string_append(v___x_3131_, v___x_3132_);
v___x_3134_ = l_IO_eprintln___at___00main_spec__7(v___x_3133_);
if (lean_obj_tag(v___x_3134_) == 0)
{
lean_object* v___x_3136_; uint8_t v_isShared_3137_; uint8_t v_isSharedCheck_3142_; 
v_isSharedCheck_3142_ = !lean_is_exclusive(v___x_3134_);
if (v_isSharedCheck_3142_ == 0)
{
lean_object* v_unused_3143_; 
v_unused_3143_ = lean_ctor_get(v___x_3134_, 0);
lean_dec(v_unused_3143_);
v___x_3136_ = v___x_3134_;
v_isShared_3137_ = v_isSharedCheck_3142_;
goto v_resetjp_3135_;
}
else
{
lean_dec(v___x_3134_);
v___x_3136_ = lean_box(0);
v_isShared_3137_ = v_isSharedCheck_3142_;
goto v_resetjp_3135_;
}
v_resetjp_3135_:
{
lean_object* v___x_3138_; lean_object* v___x_3140_; 
v___x_3138_ = l_main___boxed__const__1;
if (v_isShared_3137_ == 0)
{
lean_ctor_set(v___x_3136_, 0, v___x_3138_);
v___x_3140_ = v___x_3136_;
goto v_reusejp_3139_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v___x_3138_);
v___x_3140_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3139_;
}
v_reusejp_3139_:
{
return v___x_3140_;
}
}
}
else
{
lean_object* v_a_3144_; lean_object* v___x_3146_; uint8_t v_isShared_3147_; uint8_t v_isSharedCheck_3151_; 
v_a_3144_ = lean_ctor_get(v___x_3134_, 0);
v_isSharedCheck_3151_ = !lean_is_exclusive(v___x_3134_);
if (v_isSharedCheck_3151_ == 0)
{
v___x_3146_ = v___x_3134_;
v_isShared_3147_ = v_isSharedCheck_3151_;
goto v_resetjp_3145_;
}
else
{
lean_inc(v_a_3144_);
lean_dec(v___x_3134_);
v___x_3146_ = lean_box(0);
v_isShared_3147_ = v_isSharedCheck_3151_;
goto v_resetjp_3145_;
}
v_resetjp_3145_:
{
lean_object* v___x_3149_; 
if (v_isShared_3147_ == 0)
{
v___x_3149_ = v___x_3146_;
goto v_reusejp_3148_;
}
else
{
lean_object* v_reuseFailAlloc_3150_; 
v_reuseFailAlloc_3150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3150_, 0, v_a_3144_);
v___x_3149_ = v_reuseFailAlloc_3150_;
goto v_reusejp_3148_;
}
v_reusejp_3148_:
{
return v___x_3149_;
}
}
}
}
}
else
{
lean_object* v_a_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3159_; 
lean_del_object(v___x_3069_);
lean_dec_ref(v_env_3067_);
lean_dec(v___y_3062_);
lean_dec_ref(v___y_3054_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3050_);
lean_dec(v___y_3047_);
lean_dec(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v___y_3044_);
lean_dec_ref(v___x_3042_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_dec(v_head_2990_);
v_a_3152_ = lean_ctor_get(v___x_3095_, 0);
v_isSharedCheck_3159_ = !lean_is_exclusive(v___x_3095_);
if (v_isSharedCheck_3159_ == 0)
{
v___x_3154_ = v___x_3095_;
v_isShared_3155_ = v_isSharedCheck_3159_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_a_3152_);
lean_dec(v___x_3095_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3159_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
lean_object* v___x_3157_; 
if (v_isShared_3155_ == 0)
{
v___x_3157_ = v___x_3154_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v_a_3152_);
v___x_3157_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
return v___x_3157_;
}
}
}
}
}
}
else
{
lean_object* v_a_3162_; lean_object* v___x_3164_; uint8_t v_isShared_3165_; uint8_t v_isSharedCheck_3169_; 
lean_dec(v_a_3081_);
lean_dec_ref(v___x_3079_);
lean_del_object(v___x_3069_);
lean_dec_ref(v_env_3067_);
lean_dec(v___y_3062_);
lean_dec_ref(v___y_3054_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3050_);
lean_dec(v___y_3047_);
lean_dec(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v___y_3044_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
v_a_3162_ = lean_ctor_get(v___x_3082_, 0);
v_isSharedCheck_3169_ = !lean_is_exclusive(v___x_3082_);
if (v_isSharedCheck_3169_ == 0)
{
v___x_3164_ = v___x_3082_;
v_isShared_3165_ = v_isSharedCheck_3169_;
goto v_resetjp_3163_;
}
else
{
lean_inc(v_a_3162_);
lean_dec(v___x_3082_);
v___x_3164_ = lean_box(0);
v_isShared_3165_ = v_isSharedCheck_3169_;
goto v_resetjp_3163_;
}
v_resetjp_3163_:
{
lean_object* v___x_3167_; 
if (v_isShared_3165_ == 0)
{
v___x_3167_ = v___x_3164_;
goto v_reusejp_3166_;
}
else
{
lean_object* v_reuseFailAlloc_3168_; 
v_reuseFailAlloc_3168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3168_, 0, v_a_3162_);
v___x_3167_ = v_reuseFailAlloc_3168_;
goto v_reusejp_3166_;
}
v_reusejp_3166_:
{
return v___x_3167_;
}
}
}
}
else
{
lean_object* v_a_3170_; lean_object* v___x_3172_; uint8_t v_isShared_3173_; uint8_t v_isSharedCheck_3177_; 
lean_dec_ref(v___x_3079_);
lean_del_object(v___x_3069_);
lean_dec_ref(v_env_3067_);
lean_dec(v___y_3062_);
lean_dec_ref(v___y_3054_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3050_);
lean_dec(v___y_3047_);
lean_dec(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v___y_3044_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
v_a_3170_ = lean_ctor_get(v___x_3080_, 0);
v_isSharedCheck_3177_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3177_ == 0)
{
v___x_3172_ = v___x_3080_;
v_isShared_3173_ = v_isSharedCheck_3177_;
goto v_resetjp_3171_;
}
else
{
lean_inc(v_a_3170_);
lean_dec(v___x_3080_);
v___x_3172_ = lean_box(0);
v_isShared_3173_ = v_isSharedCheck_3177_;
goto v_resetjp_3171_;
}
v_resetjp_3171_:
{
lean_object* v___x_3175_; 
if (v_isShared_3173_ == 0)
{
v___x_3175_ = v___x_3172_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3176_; 
v_reuseFailAlloc_3176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3176_, 0, v_a_3170_);
v___x_3175_ = v_reuseFailAlloc_3176_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
return v___x_3175_;
}
}
}
}
else
{
lean_object* v___x_3178_; lean_object* v___x_3180_; 
lean_del_object(v___x_3069_);
lean_dec_ref(v_env_3067_);
lean_dec(v___y_3062_);
lean_dec_ref(v___y_3054_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3050_);
lean_dec(v___y_3047_);
lean_dec(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v___y_3044_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
v___x_3178_ = l_main___boxed__const__1;
if (v_isShared_3076_ == 0)
{
lean_ctor_set(v___x_3075_, 0, v___x_3178_);
v___x_3180_ = v___x_3075_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v___x_3178_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
return v___x_3180_;
}
}
}
}
else
{
lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3191_; 
lean_del_object(v___x_3069_);
lean_dec_ref(v_env_3067_);
lean_dec_ref(v_messages_3066_);
lean_dec(v___y_3062_);
lean_dec_ref(v___y_3054_);
lean_dec_ref(v___y_3052_);
lean_dec(v___y_3050_);
lean_dec(v___y_3047_);
lean_dec(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v___y_3044_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
v_a_3184_ = lean_ctor_get(v___x_3073_, 0);
v_isSharedCheck_3191_ = !lean_is_exclusive(v___x_3073_);
if (v_isSharedCheck_3191_ == 0)
{
v___x_3186_ = v___x_3073_;
v_isShared_3187_ = v_isSharedCheck_3191_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v___x_3073_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3191_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___x_3189_; 
if (v_isShared_3187_ == 0)
{
v___x_3189_ = v___x_3186_;
goto v_reusejp_3188_;
}
else
{
lean_object* v_reuseFailAlloc_3190_; 
v_reuseFailAlloc_3190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3190_, 0, v_a_3184_);
v___x_3189_ = v_reuseFailAlloc_3190_;
goto v_reusejp_3188_;
}
v_reusejp_3188_:
{
return v___x_3189_;
}
}
}
}
}
v___jp_3201_:
{
lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; size_t v_sz_3238_; size_t v___x_3239_; lean_object* v___x_3240_; 
lean_inc_ref(v___y_3231_);
v___x_3235_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3235_, 0, v___y_3234_);
lean_ctor_set(v___x_3235_, 1, v_nextMacroScope_3223_);
lean_ctor_set(v___x_3235_, 2, v_ngen_3224_);
lean_ctor_set(v___x_3235_, 3, v_auxDeclNGen_3225_);
lean_ctor_set(v___x_3235_, 4, v_traceState_3226_);
lean_ctor_set(v___x_3235_, 5, v___y_3231_);
lean_ctor_set(v___x_3235_, 6, v_recordedDeps_3227_);
lean_ctor_set(v___x_3235_, 7, v_messages_3228_);
lean_ctor_set(v___x_3235_, 8, v_infoState_3229_);
lean_ctor_set(v___x_3235_, 9, v_snapshotTasks_3230_);
v___x_3236_ = lean_st_ref_put(v___y_3232_, v___x_3235_);
v___x_3237_ = lean_box(0);
v_sz_3238_ = lean_array_size(v___y_3219_);
v___x_3239_ = ((size_t)0ULL);
v___x_3240_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__13(v___y_3219_, v_sz_3238_, v___x_3239_, v___x_3237_, v___y_3233_, v___y_3232_);
lean_dec_ref(v___y_3219_);
if (lean_obj_tag(v___x_3240_) == 0)
{
lean_dec_ref_known(v___x_3240_, 1);
lean_dec_ref(v___y_3233_);
lean_dec(v___y_3232_);
v___y_3044_ = v___y_3202_;
v___y_3045_ = v___y_3203_;
v___y_3046_ = v___y_3206_;
v___y_3047_ = v___y_3205_;
v___y_3048_ = v___y_3204_;
v___y_3049_ = v___y_3207_;
v___y_3050_ = v___y_3209_;
v___y_3051_ = v___y_3208_;
v___y_3052_ = v___y_3210_;
v___y_3053_ = v___y_3211_;
v___y_3054_ = v___y_3217_;
v___y_3055_ = v___y_3212_;
v___y_3056_ = v___y_3218_;
v___y_3057_ = v___y_3213_;
v___y_3058_ = v___y_3214_;
v___y_3059_ = v___y_3220_;
v___y_3060_ = v___y_3215_;
v___y_3061_ = v___y_3221_;
v___y_3062_ = v___y_3222_;
v___y_3063_ = v___y_3231_;
v___y_3064_ = v___y_3216_;
goto v___jp_3043_;
}
else
{
lean_object* v_a_3241_; uint8_t v___x_3242_; 
v_a_3241_ = lean_ctor_get(v___x_3240_, 0);
lean_inc(v_a_3241_);
lean_dec_ref_known(v___x_3240_, 1);
v___x_3242_ = l_Lean_Exception_isInterrupt(v_a_3241_);
if (v___x_3242_ == 0)
{
lean_object* v___x_3243_; lean_object* v___x_3244_; 
v___x_3243_ = l_Lean_Exception_toMessageData(v_a_3241_);
v___x_3244_ = l_Lean_logError___at___00main_spec__14(v___x_3243_, v___y_3233_, v___y_3232_);
lean_dec(v___y_3232_);
lean_dec_ref(v___y_3233_);
if (lean_obj_tag(v___x_3244_) == 0)
{
lean_dec_ref_known(v___x_3244_, 1);
v___y_3044_ = v___y_3202_;
v___y_3045_ = v___y_3203_;
v___y_3046_ = v___y_3206_;
v___y_3047_ = v___y_3205_;
v___y_3048_ = v___y_3204_;
v___y_3049_ = v___y_3207_;
v___y_3050_ = v___y_3209_;
v___y_3051_ = v___y_3208_;
v___y_3052_ = v___y_3210_;
v___y_3053_ = v___y_3211_;
v___y_3054_ = v___y_3217_;
v___y_3055_ = v___y_3212_;
v___y_3056_ = v___y_3218_;
v___y_3057_ = v___y_3213_;
v___y_3058_ = v___y_3214_;
v___y_3059_ = v___y_3220_;
v___y_3060_ = v___y_3215_;
v___y_3061_ = v___y_3221_;
v___y_3062_ = v___y_3222_;
v___y_3063_ = v___y_3231_;
v___y_3064_ = v___y_3216_;
goto v___jp_3043_;
}
else
{
lean_object* v___x_3245_; lean_object* v___x_3246_; 
lean_dec_ref_known(v___x_3244_, 1);
lean_dec(v___y_3222_);
lean_dec_ref(v___y_3217_);
lean_dec(v___y_3216_);
lean_dec_ref(v___y_3210_);
lean_dec(v___y_3209_);
lean_dec(v___y_3206_);
lean_dec(v___y_3205_);
lean_dec(v___y_3203_);
lean_dec(v___y_3202_);
lean_dec_ref(v___x_3042_);
lean_del_object(v___x_3035_);
lean_dec(v_fst_3032_);
lean_dec(v_name_3020_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
v___x_3245_ = lean_obj_once(&l_main___closed__21, &l_main___closed__21_once, _init_l_main___closed__21);
v___x_3246_ = l_panic___at___00main_spec__6(v___x_3245_);
return v___x_3246_;
}
}
else
{
lean_dec(v_a_3241_);
lean_dec_ref(v___y_3233_);
lean_dec(v___y_3232_);
v___y_3044_ = v___y_3202_;
v___y_3045_ = v___y_3203_;
v___y_3046_ = v___y_3206_;
v___y_3047_ = v___y_3205_;
v___y_3048_ = v___y_3204_;
v___y_3049_ = v___y_3207_;
v___y_3050_ = v___y_3209_;
v___y_3051_ = v___y_3208_;
v___y_3052_ = v___y_3210_;
v___y_3053_ = v___y_3211_;
v___y_3054_ = v___y_3217_;
v___y_3055_ = v___y_3212_;
v___y_3056_ = v___y_3218_;
v___y_3057_ = v___y_3213_;
v___y_3058_ = v___y_3214_;
v___y_3059_ = v___y_3220_;
v___y_3060_ = v___y_3215_;
v___y_3061_ = v___y_3221_;
v___y_3062_ = v___y_3222_;
v___y_3063_ = v___y_3231_;
v___y_3064_ = v___y_3216_;
goto v___jp_3043_;
}
}
}
v___jp_3247_:
{
lean_object* v___x_3287_; lean_object* v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; lean_object* v_env_3292_; lean_object* v_nextMacroScope_3293_; lean_object* v_ngen_3294_; lean_object* v_auxDeclNGen_3295_; lean_object* v_traceState_3296_; lean_object* v_recordedDeps_3297_; lean_object* v_messages_3298_; lean_object* v_infoState_3299_; lean_object* v_snapshotTasks_3300_; lean_object* v___x_3301_; uint8_t v___x_3302_; 
v___x_3287_ = l_Lean_maxRecDepth;
v___x_3288_ = l_Lean_Option_get___at___00main_spec__9(v___x_3042_, v___x_3287_);
lean_inc_ref(v___x_3042_);
v___x_3289_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3289_, 0, v_fileName_3272_);
lean_ctor_set(v___x_3289_, 1, v_fileMap_3273_);
lean_ctor_set(v___x_3289_, 2, v___x_3042_);
lean_ctor_set(v___x_3289_, 3, v___x_3288_);
lean_ctor_set(v___x_3289_, 4, v_currNamespace_3274_);
lean_ctor_set(v___x_3289_, 5, v_openDecls_3275_);
lean_ctor_set(v___x_3289_, 6, v_initHeartbeats_3276_);
lean_ctor_set(v___x_3289_, 7, v_maxHeartbeats_3277_);
lean_ctor_set(v___x_3289_, 8, v_quotContext_3278_);
lean_ctor_set(v___x_3289_, 9, v_currMacroScope_3279_);
lean_ctor_set(v___x_3289_, 10, v_cancelTk_x3f_3280_);
lean_ctor_set(v___x_3289_, 11, v_inheritedTraceOptions_3281_);
v___x_3290_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3290_, 0, v___x_3289_);
lean_ctor_set(v___x_3290_, 1, v_currRecDepth_3282_);
lean_ctor_set(v___x_3290_, 2, v_ref_3283_);
lean_ctor_set_uint16(v___x_3290_, sizeof(void*)*3, v___y_3270_);
lean_ctor_set_uint8(v___x_3290_, sizeof(void*)*3 + 2, v_suppressElabErrors_3284_);
lean_ctor_set_uint8(v___x_3290_, sizeof(void*)*3 + 3, v_isRecordingDeps_3285_);
v___x_3291_ = lean_st_ref_take(v___y_3286_);
v_env_3292_ = lean_ctor_get(v___x_3291_, 0);
lean_inc_ref(v_env_3292_);
v_nextMacroScope_3293_ = lean_ctor_get(v___x_3291_, 1);
lean_inc(v_nextMacroScope_3293_);
v_ngen_3294_ = lean_ctor_get(v___x_3291_, 2);
lean_inc_ref(v_ngen_3294_);
v_auxDeclNGen_3295_ = lean_ctor_get(v___x_3291_, 3);
lean_inc_ref(v_auxDeclNGen_3295_);
v_traceState_3296_ = lean_ctor_get(v___x_3291_, 4);
lean_inc_ref(v_traceState_3296_);
v_recordedDeps_3297_ = lean_ctor_get(v___x_3291_, 6);
lean_inc_ref(v_recordedDeps_3297_);
v_messages_3298_ = lean_ctor_get(v___x_3291_, 7);
lean_inc_ref(v_messages_3298_);
v_infoState_3299_ = lean_ctor_get(v___x_3291_, 8);
lean_inc_ref(v_infoState_3299_);
v_snapshotTasks_3300_ = lean_ctor_get(v___x_3291_, 9);
lean_inc_ref(v_snapshotTasks_3300_);
lean_dec(v___x_3291_);
v___x_3301_ = lean_array_get_size(v___y_3266_);
v___x_3302_ = lean_nat_dec_lt(v___x_3041_, v___x_3301_);
if (v___x_3302_ == 0)
{
lean_object* v___x_3303_; 
lean_inc_ref(v___y_3265_);
v___x_3303_ = l_Lean_SimplePersistentEnvExtension_setState___redArg(v___y_3265_, v_env_3292_, v___x_3006_);
v___y_3202_ = v___y_3248_;
v___y_3203_ = v___y_3249_;
v___y_3204_ = v___y_3252_;
v___y_3205_ = v___y_3251_;
v___y_3206_ = v___y_3250_;
v___y_3207_ = v___y_3253_;
v___y_3208_ = v___y_3255_;
v___y_3209_ = v___y_3254_;
v___y_3210_ = v___y_3256_;
v___y_3211_ = v___y_3257_;
v___y_3212_ = v___y_3258_;
v___y_3213_ = v___y_3259_;
v___y_3214_ = v___y_3260_;
v___y_3215_ = v___y_3261_;
v___y_3216_ = v___y_3262_;
v___y_3217_ = v___y_3263_;
v___y_3218_ = v___y_3264_;
v___y_3219_ = v___y_3266_;
v___y_3220_ = v___y_3267_;
v___y_3221_ = v___y_3268_;
v___y_3222_ = v___y_3271_;
v_nextMacroScope_3223_ = v_nextMacroScope_3293_;
v_ngen_3224_ = v_ngen_3294_;
v_auxDeclNGen_3225_ = v_auxDeclNGen_3295_;
v_traceState_3226_ = v_traceState_3296_;
v_recordedDeps_3227_ = v_recordedDeps_3297_;
v_messages_3228_ = v_messages_3298_;
v_infoState_3229_ = v_infoState_3299_;
v_snapshotTasks_3230_ = v_snapshotTasks_3300_;
v___y_3231_ = v___y_3269_;
v___y_3232_ = v___y_3286_;
v___y_3233_ = v___x_3290_;
v___y_3234_ = v___x_3303_;
goto v___jp_3201_;
}
else
{
size_t v___x_3304_; size_t v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; 
v___x_3304_ = ((size_t)0ULL);
v___x_3305_ = lean_usize_of_nat(v___x_3301_);
v___x_3306_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(v___y_3266_, v___x_3304_, v___x_3305_, v___x_3006_);
lean_inc_ref(v___y_3265_);
v___x_3307_ = l_Lean_SimplePersistentEnvExtension_setState___redArg(v___y_3265_, v_env_3292_, v___x_3306_);
v___y_3202_ = v___y_3248_;
v___y_3203_ = v___y_3249_;
v___y_3204_ = v___y_3252_;
v___y_3205_ = v___y_3251_;
v___y_3206_ = v___y_3250_;
v___y_3207_ = v___y_3253_;
v___y_3208_ = v___y_3255_;
v___y_3209_ = v___y_3254_;
v___y_3210_ = v___y_3256_;
v___y_3211_ = v___y_3257_;
v___y_3212_ = v___y_3258_;
v___y_3213_ = v___y_3259_;
v___y_3214_ = v___y_3260_;
v___y_3215_ = v___y_3261_;
v___y_3216_ = v___y_3262_;
v___y_3217_ = v___y_3263_;
v___y_3218_ = v___y_3264_;
v___y_3219_ = v___y_3266_;
v___y_3220_ = v___y_3267_;
v___y_3221_ = v___y_3268_;
v___y_3222_ = v___y_3271_;
v_nextMacroScope_3223_ = v_nextMacroScope_3293_;
v_ngen_3224_ = v_ngen_3294_;
v_auxDeclNGen_3225_ = v_auxDeclNGen_3295_;
v_traceState_3226_ = v_traceState_3296_;
v_recordedDeps_3227_ = v_recordedDeps_3297_;
v_messages_3228_ = v_messages_3298_;
v_infoState_3229_ = v_infoState_3299_;
v_snapshotTasks_3230_ = v_snapshotTasks_3300_;
v___y_3231_ = v___y_3269_;
v___y_3232_ = v___y_3286_;
v___y_3233_ = v___x_3290_;
v___y_3234_ = v___x_3307_;
goto v___jp_3201_;
}
}
v___jp_3308_:
{
lean_object* v___x_3335_; lean_object* v_env_3336_; lean_object* v_nextMacroScope_3337_; lean_object* v_ngen_3338_; lean_object* v_auxDeclNGen_3339_; lean_object* v_traceState_3340_; lean_object* v_recordedDeps_3341_; lean_object* v_messages_3342_; lean_object* v_infoState_3343_; lean_object* v_snapshotTasks_3344_; lean_object* v___x_3346_; uint8_t v_isShared_3347_; uint8_t v_isSharedCheck_3368_; 
v___x_3335_ = lean_st_ref_take(v___y_3324_);
v_env_3336_ = lean_ctor_get(v___x_3335_, 0);
v_nextMacroScope_3337_ = lean_ctor_get(v___x_3335_, 1);
v_ngen_3338_ = lean_ctor_get(v___x_3335_, 2);
v_auxDeclNGen_3339_ = lean_ctor_get(v___x_3335_, 3);
v_traceState_3340_ = lean_ctor_get(v___x_3335_, 4);
v_recordedDeps_3341_ = lean_ctor_get(v___x_3335_, 6);
v_messages_3342_ = lean_ctor_get(v___x_3335_, 7);
v_infoState_3343_ = lean_ctor_get(v___x_3335_, 8);
v_snapshotTasks_3344_ = lean_ctor_get(v___x_3335_, 9);
v_isSharedCheck_3368_ = !lean_is_exclusive(v___x_3335_);
if (v_isSharedCheck_3368_ == 0)
{
lean_object* v_unused_3369_; 
v_unused_3369_ = lean_ctor_get(v___x_3335_, 5);
lean_dec(v_unused_3369_);
v___x_3346_ = v___x_3335_;
v_isShared_3347_ = v_isSharedCheck_3368_;
goto v_resetjp_3345_;
}
else
{
lean_inc(v_snapshotTasks_3344_);
lean_inc(v_infoState_3343_);
lean_inc(v_messages_3342_);
lean_inc(v_recordedDeps_3341_);
lean_inc(v_traceState_3340_);
lean_inc(v_auxDeclNGen_3339_);
lean_inc(v_ngen_3338_);
lean_inc(v_nextMacroScope_3337_);
lean_inc(v_env_3336_);
lean_dec(v___x_3335_);
v___x_3346_ = lean_box(0);
v_isShared_3347_ = v_isSharedCheck_3368_;
goto v_resetjp_3345_;
}
v_resetjp_3345_:
{
lean_object* v___x_3348_; lean_object* v___x_3350_; 
v___x_3348_ = l_Lean_Kernel_enableDiag(v_env_3336_, v___y_3326_);
lean_inc_ref(v___y_3334_);
if (v_isShared_3347_ == 0)
{
lean_ctor_set(v___x_3346_, 5, v___y_3334_);
lean_ctor_set(v___x_3346_, 0, v___x_3348_);
v___x_3350_ = v___x_3346_;
goto v_reusejp_3349_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v___x_3348_);
lean_ctor_set(v_reuseFailAlloc_3367_, 1, v_nextMacroScope_3337_);
lean_ctor_set(v_reuseFailAlloc_3367_, 2, v_ngen_3338_);
lean_ctor_set(v_reuseFailAlloc_3367_, 3, v_auxDeclNGen_3339_);
lean_ctor_set(v_reuseFailAlloc_3367_, 4, v_traceState_3340_);
lean_ctor_set(v_reuseFailAlloc_3367_, 5, v___y_3334_);
lean_ctor_set(v_reuseFailAlloc_3367_, 6, v_recordedDeps_3341_);
lean_ctor_set(v_reuseFailAlloc_3367_, 7, v_messages_3342_);
lean_ctor_set(v_reuseFailAlloc_3367_, 8, v_infoState_3343_);
lean_ctor_set(v_reuseFailAlloc_3367_, 9, v_snapshotTasks_3344_);
v___x_3350_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3349_;
}
v_reusejp_3349_:
{
lean_object* v___x_3351_; lean_object* v_toCold_3352_; lean_object* v_currRecDepth_3353_; lean_object* v_ref_3354_; uint8_t v_suppressElabErrors_3355_; uint8_t v_isRecordingDeps_3356_; lean_object* v_fileName_3357_; lean_object* v_fileMap_3358_; lean_object* v_currNamespace_3359_; lean_object* v_openDecls_3360_; lean_object* v_initHeartbeats_3361_; lean_object* v_maxHeartbeats_3362_; lean_object* v_quotContext_3363_; lean_object* v_currMacroScope_3364_; lean_object* v_cancelTk_x3f_3365_; lean_object* v_inheritedTraceOptions_3366_; 
v___x_3351_ = lean_st_ref_put(v___y_3324_, v___x_3350_);
v_toCold_3352_ = lean_ctor_get(v___y_3323_, 0);
lean_inc_ref(v_toCold_3352_);
v_currRecDepth_3353_ = lean_ctor_get(v___y_3323_, 1);
lean_inc(v_currRecDepth_3353_);
v_ref_3354_ = lean_ctor_get(v___y_3323_, 2);
lean_inc(v_ref_3354_);
v_suppressElabErrors_3355_ = lean_ctor_get_uint8(v___y_3323_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3356_ = lean_ctor_get_uint8(v___y_3323_, sizeof(void*)*3 + 3);
lean_dec_ref(v___y_3323_);
v_fileName_3357_ = lean_ctor_get(v_toCold_3352_, 0);
lean_inc_ref(v_fileName_3357_);
v_fileMap_3358_ = lean_ctor_get(v_toCold_3352_, 1);
lean_inc_ref(v_fileMap_3358_);
v_currNamespace_3359_ = lean_ctor_get(v_toCold_3352_, 4);
lean_inc(v_currNamespace_3359_);
v_openDecls_3360_ = lean_ctor_get(v_toCold_3352_, 5);
lean_inc(v_openDecls_3360_);
v_initHeartbeats_3361_ = lean_ctor_get(v_toCold_3352_, 6);
lean_inc(v_initHeartbeats_3361_);
v_maxHeartbeats_3362_ = lean_ctor_get(v_toCold_3352_, 7);
lean_inc(v_maxHeartbeats_3362_);
v_quotContext_3363_ = lean_ctor_get(v_toCold_3352_, 8);
lean_inc(v_quotContext_3363_);
v_currMacroScope_3364_ = lean_ctor_get(v_toCold_3352_, 9);
lean_inc(v_currMacroScope_3364_);
v_cancelTk_x3f_3365_ = lean_ctor_get(v_toCold_3352_, 10);
lean_inc(v_cancelTk_x3f_3365_);
v_inheritedTraceOptions_3366_ = lean_ctor_get(v_toCold_3352_, 11);
lean_inc_ref(v_inheritedTraceOptions_3366_);
lean_dec_ref(v_toCold_3352_);
lean_inc(v___y_3324_);
v___y_3248_ = v___y_3309_;
v___y_3249_ = v___y_3310_;
v___y_3250_ = v___y_3313_;
v___y_3251_ = v___y_3312_;
v___y_3252_ = v___y_3311_;
v___y_3253_ = v___y_3314_;
v___y_3254_ = v___y_3316_;
v___y_3255_ = v___y_3315_;
v___y_3256_ = v___y_3317_;
v___y_3257_ = v___y_3318_;
v___y_3258_ = v___y_3319_;
v___y_3259_ = v___y_3320_;
v___y_3260_ = v___y_3321_;
v___y_3261_ = v___y_3322_;
v___y_3262_ = v___y_3324_;
v___y_3263_ = v___y_3325_;
v___y_3264_ = v___y_3327_;
v___y_3265_ = v___y_3329_;
v___y_3266_ = v___y_3328_;
v___y_3267_ = v___y_3330_;
v___y_3268_ = v___y_3331_;
v___y_3269_ = v___y_3334_;
v___y_3270_ = v___y_3333_;
v___y_3271_ = v___y_3332_;
v_fileName_3272_ = v_fileName_3357_;
v_fileMap_3273_ = v_fileMap_3358_;
v_currNamespace_3274_ = v_currNamespace_3359_;
v_openDecls_3275_ = v_openDecls_3360_;
v_initHeartbeats_3276_ = v_initHeartbeats_3361_;
v_maxHeartbeats_3277_ = v_maxHeartbeats_3362_;
v_quotContext_3278_ = v_quotContext_3363_;
v_currMacroScope_3279_ = v_currMacroScope_3364_;
v_cancelTk_x3f_3280_ = v_cancelTk_x3f_3365_;
v_inheritedTraceOptions_3281_ = v_inheritedTraceOptions_3366_;
v_currRecDepth_3282_ = v_currRecDepth_3353_;
v_ref_3283_ = v_ref_3354_;
v_suppressElabErrors_3284_ = v_suppressElabErrors_3355_;
v_isRecordingDeps_3285_ = v_isRecordingDeps_3356_;
v___y_3286_ = v___y_3324_;
goto v___jp_3247_;
}
}
}
}
}
else
{
lean_object* v_a_3654_; lean_object* v___x_3656_; uint8_t v_isShared_3657_; uint8_t v_isSharedCheck_3661_; 
lean_dec(v_importArts_3022_);
lean_dec(v_package_x3f_3021_);
lean_dec(v_name_3020_);
lean_dec(v_a_3019_);
lean_del_object(v___x_3013_);
lean_dec(v_a_3011_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3654_ = lean_ctor_get(v___x_3030_, 0);
v_isSharedCheck_3661_ = !lean_is_exclusive(v___x_3030_);
if (v_isSharedCheck_3661_ == 0)
{
v___x_3656_ = v___x_3030_;
v_isShared_3657_ = v_isSharedCheck_3661_;
goto v_resetjp_3655_;
}
else
{
lean_inc(v_a_3654_);
lean_dec(v___x_3030_);
v___x_3656_ = lean_box(0);
v_isShared_3657_ = v_isSharedCheck_3661_;
goto v_resetjp_3655_;
}
v_resetjp_3655_:
{
lean_object* v___x_3659_; 
if (v_isShared_3657_ == 0)
{
v___x_3659_ = v___x_3656_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3660_; 
v_reuseFailAlloc_3660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3660_, 0, v_a_3654_);
v___x_3659_ = v_reuseFailAlloc_3660_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
return v___x_3659_;
}
}
}
}
}
else
{
lean_object* v_a_3663_; lean_object* v___x_3665_; uint8_t v_isShared_3666_; uint8_t v_isSharedCheck_3670_; 
lean_del_object(v___x_3013_);
lean_dec(v_a_3011_);
lean_del_object(v___x_2997_);
lean_dec(v_tail_2995_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3663_ = lean_ctor_get(v___x_3018_, 0);
v_isSharedCheck_3670_ = !lean_is_exclusive(v___x_3018_);
if (v_isSharedCheck_3670_ == 0)
{
v___x_3665_ = v___x_3018_;
v_isShared_3666_ = v_isSharedCheck_3670_;
goto v_resetjp_3664_;
}
else
{
lean_inc(v_a_3663_);
lean_dec(v___x_3018_);
v___x_3665_ = lean_box(0);
v_isShared_3666_ = v_isSharedCheck_3670_;
goto v_resetjp_3664_;
}
v_resetjp_3664_:
{
lean_object* v___x_3668_; 
if (v_isShared_3666_ == 0)
{
v___x_3668_ = v___x_3665_;
goto v_reusejp_3667_;
}
else
{
lean_object* v_reuseFailAlloc_3669_; 
v_reuseFailAlloc_3669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3669_, 0, v_a_3663_);
v___x_3668_ = v_reuseFailAlloc_3669_;
goto v_reusejp_3667_;
}
v_reusejp_3667_:
{
return v___x_3668_;
}
}
}
}
else
{
lean_object* v_a_3671_; lean_object* v___x_3673_; uint8_t v_isShared_3674_; uint8_t v_isSharedCheck_3678_; 
lean_del_object(v___x_3013_);
lean_dec(v_a_3011_);
lean_del_object(v___x_2997_);
lean_dec(v_tail_2995_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
v_a_3671_ = lean_ctor_get(v___x_3015_, 0);
v_isSharedCheck_3678_ = !lean_is_exclusive(v___x_3015_);
if (v_isSharedCheck_3678_ == 0)
{
v___x_3673_ = v___x_3015_;
v_isShared_3674_ = v_isSharedCheck_3678_;
goto v_resetjp_3672_;
}
else
{
lean_inc(v_a_3671_);
lean_dec(v___x_3015_);
v___x_3673_ = lean_box(0);
v_isShared_3674_ = v_isSharedCheck_3678_;
goto v_resetjp_3672_;
}
v_resetjp_3672_:
{
lean_object* v___x_3676_; 
if (v_isShared_3674_ == 0)
{
v___x_3676_ = v___x_3673_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v_a_3671_);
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
lean_object* v_a_3680_; lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3687_; 
lean_del_object(v___x_2997_);
lean_dec(v_tail_2995_);
lean_dec(v_head_2994_);
lean_del_object(v___x_2992_);
lean_dec(v_head_2990_);
lean_del_object(v___x_2988_);
lean_dec(v_head_2986_);
v_a_3680_ = lean_ctor_get(v___x_3008_, 0);
v_isSharedCheck_3687_ = !lean_is_exclusive(v___x_3008_);
if (v_isSharedCheck_3687_ == 0)
{
v___x_3682_ = v___x_3008_;
v_isShared_3683_ = v_isSharedCheck_3687_;
goto v_resetjp_3681_;
}
else
{
lean_inc(v_a_3680_);
lean_dec(v___x_3008_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3687_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v___x_3685_; 
if (v_isShared_3683_ == 0)
{
v___x_3685_ = v___x_3682_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3686_; 
v_reuseFailAlloc_3686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3686_, 0, v_a_3680_);
v___x_3685_ = v_reuseFailAlloc_3686_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
return v___x_3685_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2984_, 2);
lean_dec(v_tail_2985_);
lean_dec_ref_known(v_args_2959_, 2);
goto v___jp_2961_;
}
}
else
{
lean_dec(v_tail_2984_);
lean_dec_ref_known(v_args_2959_, 2);
goto v___jp_2961_;
}
}
else
{
lean_dec(v_args_2959_);
goto v___jp_2961_;
}
v___jp_2961_:
{
lean_object* v___x_2962_; lean_object* v___x_2963_; 
v___x_2962_ = ((lean_object*)(l_main___closed__0));
v___x_2963_ = l_IO_println___at___00__private_Lean_Environment_0__Lean_Environment_displayStats_spec__1(v___x_2962_);
if (lean_obj_tag(v___x_2963_) == 0)
{
lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_2971_; 
v_isSharedCheck_2971_ = !lean_is_exclusive(v___x_2963_);
if (v_isSharedCheck_2971_ == 0)
{
lean_object* v_unused_2972_; 
v_unused_2972_ = lean_ctor_get(v___x_2963_, 0);
lean_dec(v_unused_2972_);
v___x_2965_ = v___x_2963_;
v_isShared_2966_ = v_isSharedCheck_2971_;
goto v_resetjp_2964_;
}
else
{
lean_dec(v___x_2963_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_2971_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v___x_2967_; lean_object* v___x_2969_; 
v___x_2967_ = l_main___boxed__const__1;
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 0, v___x_2967_);
v___x_2969_ = v___x_2965_;
goto v_reusejp_2968_;
}
else
{
lean_object* v_reuseFailAlloc_2970_; 
v_reuseFailAlloc_2970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2970_, 0, v___x_2967_);
v___x_2969_ = v_reuseFailAlloc_2970_;
goto v_reusejp_2968_;
}
v_reusejp_2968_:
{
return v___x_2969_;
}
}
}
else
{
lean_object* v_a_2973_; lean_object* v___x_2975_; uint8_t v_isShared_2976_; uint8_t v_isSharedCheck_2980_; 
v_a_2973_ = lean_ctor_get(v___x_2963_, 0);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2963_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2975_ = v___x_2963_;
v_isShared_2976_ = v_isSharedCheck_2980_;
goto v_resetjp_2974_;
}
else
{
lean_inc(v_a_2973_);
lean_dec(v___x_2963_);
v___x_2975_ = lean_box(0);
v_isShared_2976_ = v_isSharedCheck_2980_;
goto v_resetjp_2974_;
}
v_resetjp_2974_:
{
lean_object* v___x_2978_; 
if (v_isShared_2976_ == 0)
{
v___x_2978_ = v___x_2975_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v_a_2973_);
v___x_2978_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
return v___x_2978_;
}
}
}
}
v___jp_2981_:
{
lean_object* v___x_2982_; lean_object* v___x_2983_; 
v___x_2982_ = l_main___boxed__const__2;
v___x_2983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2983_, 0, v___x_2982_);
return v___x_2983_;
}
}
}
LEAN_EXPORT lean_object* l_main___boxed(lean_object* v_args_3693_, lean_object* v_a_3694_){
_start:
{
lean_object* v_res_3695_; 
v_res_3695_ = _lean_main(v_args_3693_);
return v_res_3695_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2(lean_object* v_as_3696_, lean_object* v_as_x27_3697_, lean_object* v_b_3698_, lean_object* v_a_3699_){
_start:
{
lean_object* v___x_3701_; 
v___x_3701_ = l_List_forIn_x27_loop___at___00main_spec__2___redArg(v_as_x27_3697_, v_b_3698_);
return v___x_3701_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__2___boxed(lean_object* v_as_3702_, lean_object* v_as_x27_3703_, lean_object* v_b_3704_, lean_object* v_a_3705_, lean_object* v___y_3706_){
_start:
{
lean_object* v_res_3707_; 
v_res_3707_ = l_List_forIn_x27_loop___at___00main_spec__2(v_as_3702_, v_as_x27_3703_, v_b_3704_, v_a_3705_);
lean_dec(v_as_x27_3703_);
lean_dec(v_as_3702_);
return v_res_3707_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17(lean_object* v___y_3708_, lean_object* v___y_3709_){
_start:
{
lean_object* v___x_3711_; 
v___x_3711_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___redArg(v___y_3709_);
return v___x_3711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17___boxed(lean_object* v___y_3712_, lean_object* v___y_3713_, lean_object* v___y_3714_){
_start:
{
lean_object* v_res_3715_; 
v_res_3715_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__17(v___y_3712_, v___y_3713_);
lean_dec(v___y_3713_);
lean_dec_ref(v___y_3712_);
return v_res_3715_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18(lean_object* v_00_u03b2_3716_, lean_object* v_m_3717_, lean_object* v_a_3718_, lean_object* v_fallback_3719_){
_start:
{
lean_object* v___x_3720_; 
v___x_3720_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___redArg(v_m_3717_, v_a_3718_, v_fallback_3719_);
return v___x_3720_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18___boxed(lean_object* v_00_u03b2_3721_, lean_object* v_m_3722_, lean_object* v_a_3723_, lean_object* v_fallback_3724_){
_start:
{
lean_object* v_res_3725_; 
v_res_3725_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18(v_00_u03b2_3721_, v_m_3722_, v_a_3723_, v_fallback_3724_);
lean_dec(v_fallback_3724_);
lean_dec_ref(v_a_3723_);
lean_dec_ref(v_m_3722_);
return v_res_3725_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19(lean_object* v_00_u03b2_3726_, lean_object* v_m_3727_, lean_object* v_a_3728_, lean_object* v_b_3729_){
_start:
{
lean_object* v___x_3730_; 
v___x_3730_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19___redArg(v_m_3727_, v_a_3728_, v_b_3729_);
return v___x_3730_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22(lean_object* v_n_3731_, lean_object* v_as_3732_, lean_object* v_lo_3733_, lean_object* v_hi_3734_, lean_object* v_w_3735_, lean_object* v_hlo_3736_, lean_object* v_hhi_3737_){
_start:
{
lean_object* v___x_3738_; 
v___x_3738_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___redArg(v_n_3731_, v_as_3732_, v_lo_3733_, v_hi_3734_);
return v___x_3738_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22___boxed(lean_object* v_n_3739_, lean_object* v_as_3740_, lean_object* v_lo_3741_, lean_object* v_hi_3742_, lean_object* v_w_3743_, lean_object* v_hlo_3744_, lean_object* v_hhi_3745_){
_start:
{
lean_object* v_res_3746_; 
v_res_3746_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22(v_n_3739_, v_as_3740_, v_lo_3741_, v_hi_3742_, v_w_3743_, v_hlo_3744_, v_hhi_3745_);
lean_dec(v_hi_3742_);
lean_dec(v_n_3739_);
return v_res_3746_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22(lean_object* v_00_u03b2_3747_, lean_object* v_a_3748_, lean_object* v_fallback_3749_, lean_object* v_x_3750_){
_start:
{
lean_object* v___x_3751_; 
v___x_3751_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___redArg(v_a_3748_, v_fallback_3749_, v_x_3750_);
return v___x_3751_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22___boxed(lean_object* v_00_u03b2_3752_, lean_object* v_a_3753_, lean_object* v_fallback_3754_, lean_object* v_x_3755_){
_start:
{
lean_object* v_res_3756_; 
v_res_3756_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__18_spec__22(v_00_u03b2_3752_, v_a_3753_, v_fallback_3754_, v_x_3755_);
lean_dec(v_x_3755_);
lean_dec(v_fallback_3754_);
lean_dec_ref(v_a_3753_);
return v_res_3756_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24(lean_object* v_00_u03b2_3757_, lean_object* v_a_3758_, lean_object* v_x_3759_){
_start:
{
uint8_t v___x_3760_; 
v___x_3760_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___redArg(v_a_3758_, v_x_3759_);
return v___x_3760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24___boxed(lean_object* v_00_u03b2_3761_, lean_object* v_a_3762_, lean_object* v_x_3763_){
_start:
{
uint8_t v_res_3764_; lean_object* v_r_3765_; 
v_res_3764_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__24(v_00_u03b2_3761_, v_a_3762_, v_x_3763_);
lean_dec(v_x_3763_);
lean_dec_ref(v_a_3762_);
v_r_3765_ = lean_box(v_res_3764_);
return v_r_3765_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25(lean_object* v_00_u03b2_3766_, lean_object* v_data_3767_){
_start:
{
lean_object* v___x_3768_; 
v___x_3768_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25___redArg(v_data_3767_);
return v___x_3768_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26(lean_object* v_00_u03b2_3769_, lean_object* v_a_3770_, lean_object* v_b_3771_, lean_object* v_x_3772_){
_start:
{
lean_object* v___x_3773_; 
v___x_3773_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__26___redArg(v_a_3770_, v_b_3771_, v_x_3772_);
return v___x_3773_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32(lean_object* v_n_3774_, lean_object* v_lo_3775_, lean_object* v_hi_3776_, lean_object* v_hhi_3777_, lean_object* v_pivot_3778_, lean_object* v_as_3779_, lean_object* v_i_3780_, lean_object* v_k_3781_, lean_object* v_ilo_3782_, lean_object* v_ik_3783_, lean_object* v_w_3784_){
_start:
{
lean_object* v___x_3785_; 
v___x_3785_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___redArg(v_hi_3776_, v_pivot_3778_, v_as_3779_, v_i_3780_, v_k_3781_);
return v___x_3785_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32___boxed(lean_object* v_n_3786_, lean_object* v_lo_3787_, lean_object* v_hi_3788_, lean_object* v_hhi_3789_, lean_object* v_pivot_3790_, lean_object* v_as_3791_, lean_object* v_i_3792_, lean_object* v_k_3793_, lean_object* v_ilo_3794_, lean_object* v_ik_3795_, lean_object* v_w_3796_){
_start:
{
lean_object* v_res_3797_; 
v_res_3797_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__22_spec__32(v_n_3786_, v_lo_3787_, v_hi_3788_, v_hhi_3789_, v_pivot_3790_, v_as_3791_, v_i_3792_, v_k_3793_, v_ilo_3794_, v_ik_3795_, v_w_3796_);
lean_dec_ref(v_pivot_3790_);
lean_dec(v_hi_3788_);
lean_dec(v_lo_3787_);
lean_dec(v_n_3786_);
return v_res_3797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41(lean_object* v_as_3798_, size_t v_sz_3799_, size_t v_i_3800_, lean_object* v_b_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_){
_start:
{
lean_object* v___x_3805_; 
v___x_3805_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___redArg(v_as_3798_, v_sz_3799_, v_i_3800_, v_b_3801_, v___y_3802_);
return v___x_3805_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41___boxed(lean_object* v_as_3806_, lean_object* v_sz_3807_, lean_object* v_i_3808_, lean_object* v_b_3809_, lean_object* v___y_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_){
_start:
{
size_t v_sz_boxed_3813_; size_t v_i_boxed_3814_; lean_object* v_res_3815_; 
v_sz_boxed_3813_ = lean_unbox_usize(v_sz_3807_);
lean_dec(v_sz_3807_);
v_i_boxed_3814_ = lean_unbox_usize(v_i_3808_);
lean_dec(v_i_3808_);
v_res_3815_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__28_spec__41(v_as_3806_, v_sz_boxed_3813_, v_i_boxed_3814_, v_b_3809_, v___y_3810_, v___y_3811_);
lean_dec(v___y_3811_);
lean_dec_ref(v___y_3810_);
lean_dec_ref(v_as_3806_);
return v_res_3815_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36(lean_object* v_00_u03b2_3816_, lean_object* v_i_3817_, lean_object* v_source_3818_, lean_object* v_target_3819_){
_start:
{
lean_object* v___x_3820_; 
v___x_3820_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36___redArg(v_i_3817_, v_source_3818_, v_target_3819_);
return v___x_3820_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43(uint8_t v___x_3821_, lean_object* v_as_3822_, size_t v_sz_3823_, size_t v_i_3824_, lean_object* v_b_3825_, lean_object* v___y_3826_, lean_object* v___y_3827_){
_start:
{
lean_object* v___x_3829_; 
v___x_3829_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___redArg(v___x_3821_, v_as_3822_, v_sz_3823_, v_i_3824_, v_b_3825_, v___y_3826_);
return v___x_3829_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43___boxed(lean_object* v___x_3830_, lean_object* v_as_3831_, lean_object* v_sz_3832_, lean_object* v_i_3833_, lean_object* v_b_3834_, lean_object* v___y_3835_, lean_object* v___y_3836_, lean_object* v___y_3837_){
_start:
{
uint8_t v___x_44817__boxed_3838_; size_t v_sz_boxed_3839_; size_t v_i_boxed_3840_; lean_object* v_res_3841_; 
v___x_44817__boxed_3838_ = lean_unbox(v___x_3830_);
v_sz_boxed_3839_ = lean_unbox_usize(v_sz_3832_);
lean_dec(v_sz_3832_);
v_i_boxed_3840_ = lean_unbox_usize(v_i_3833_);
lean_dec(v_i_3833_);
v_res_3841_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__29_spec__43(v___x_44817__boxed_3838_, v_as_3831_, v_sz_boxed_3839_, v_i_boxed_3840_, v_b_3834_, v___y_3835_, v___y_3836_);
lean_dec(v___y_3836_);
lean_dec_ref(v___y_3835_);
lean_dec_ref(v_as_3831_);
return v_res_3841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52(lean_object* v_as_3842_, size_t v_sz_3843_, size_t v_i_3844_, lean_object* v_b_3845_, lean_object* v___y_3846_, lean_object* v___y_3847_){
_start:
{
lean_object* v___x_3849_; 
v___x_3849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___redArg(v_as_3842_, v_sz_3843_, v_i_3844_, v_b_3845_, v___y_3846_);
return v___x_3849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52___boxed(lean_object* v_as_3850_, lean_object* v_sz_3851_, lean_object* v_i_3852_, lean_object* v_b_3853_, lean_object* v___y_3854_, lean_object* v___y_3855_, lean_object* v___y_3856_){
_start:
{
size_t v_sz_boxed_3857_; size_t v_i_boxed_3858_; lean_object* v_res_3859_; 
v_sz_boxed_3857_ = lean_unbox_usize(v_sz_3851_);
lean_dec(v_sz_3851_);
v_i_boxed_3858_ = lean_unbox_usize(v_i_3852_);
lean_dec(v_i_3852_);
v_res_3859_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__12_spec__27_spec__39_spec__52(v_as_3850_, v_sz_boxed_3857_, v_i_boxed_3858_, v_b_3853_, v___y_3854_, v___y_3855_);
lean_dec(v___y_3855_);
lean_dec_ref(v___y_3854_);
lean_dec_ref(v_as_3850_);
return v_res_3859_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36_spec__45(lean_object* v_00_u03b2_3860_, lean_object* v_x_3861_, lean_object* v_x_3862_){
_start:
{
lean_object* v___x_3863_; 
v___x_3863_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__19_spec__25_spec__36_spec__45___redArg(v_x_3861_, v_x_3862_);
return v___x_3863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50(uint8_t v___x_3864_, lean_object* v_as_3865_, size_t v_sz_3866_, size_t v_i_3867_, lean_object* v_b_3868_, lean_object* v___y_3869_, lean_object* v___y_3870_){
_start:
{
lean_object* v___x_3872_; 
v___x_3872_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___redArg(v___x_3864_, v_as_3865_, v_sz_3866_, v_i_3867_, v_b_3868_, v___y_3869_);
return v___x_3872_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50___boxed(lean_object* v___x_3873_, lean_object* v_as_3874_, lean_object* v_sz_3875_, lean_object* v_i_3876_, lean_object* v_b_3877_, lean_object* v___y_3878_, lean_object* v___y_3879_, lean_object* v___y_3880_){
_start:
{
uint8_t v___x_44848__boxed_3881_; size_t v_sz_boxed_3882_; size_t v_i_boxed_3883_; lean_object* v_res_3884_; 
v___x_44848__boxed_3881_ = lean_unbox(v___x_3873_);
v_sz_boxed_3882_ = lean_unbox_usize(v_sz_3875_);
lean_dec(v_sz_3875_);
v_i_boxed_3883_ = lean_unbox_usize(v_i_3876_);
lean_dec(v_i_3876_);
v_res_3884_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__10_spec__20_spec__28_spec__41_spec__50(v___x_44848__boxed_3881_, v_as_3874_, v_sz_boxed_3882_, v_i_boxed_3883_, v_b_3877_, v___y_3878_, v___y_3879_);
lean_dec(v___y_3879_);
lean_dec_ref(v___y_3878_);
lean_dec_ref(v_as_3874_);
return v_res_3884_;
}
}
lean_object* runtime_initialize_Init(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ForEachExpr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_CSimpAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Main(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_ExprDefEq(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_LevelDefEq(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Match_MatchEqs(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_PreDefinition_Structural_Eqns(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanIR(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_CSimpAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_ExprDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_LevelDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_MatchEqs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_PreDefinition_Structural_Eqns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_main___boxed__const__1 = _init_l_main___boxed__const__1();
lean_mark_persistent(l_main___boxed__const__1);
l_main___boxed__const__2 = _init_l_main___boxed__const__2();
lean_mark_persistent(l_main___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanIR(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Util_ForEachExpr(uint8_t builtin);
lean_object* initialize_Lean_Util_Path(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_CSimpAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Main(uint8_t builtin);
lean_object* initialize_Lean_Meta_ExprDefEq(uint8_t builtin);
lean_object* initialize_Lean_Meta_LevelDefEq(uint8_t builtin);
lean_object* initialize_Lean_Meta_Match_MatchEqs(uint8_t builtin);
lean_object* initialize_Lean_Elab_PreDefinition_Structural_Eqns(uint8_t builtin);
lean_object* initialize_Lean_Parser(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanIR(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_CSimpAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_ExprDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_LevelDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Match_MatchEqs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_PreDefinition_Structural_Eqns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanIR(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanIR(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanIR(builtin);
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    lean_object* in = lean_box(0);
    int i = argc;
    while (i > 1) {
      lean_object* n;
      i--;
      n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
      in = n;
    }
    return _lean_main(in);
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = runtime_initialize_LeanIR(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = lean_unbox_uint32(lean_io_result_get_value(res));
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
