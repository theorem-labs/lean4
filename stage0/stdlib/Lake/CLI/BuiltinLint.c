// Lean compiler output
// Module: Lake.CLI.BuiltinLint
// Imports: public import Lean.Linter.EnvLinter public import Lean.Linter.PersistentLintLog import Lean.Elab.DocString.Builtin.Postponed import Lean.Linter.CodeQuality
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
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
extern lean_object* l_Lean_instInhabitedFileMap_default;
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_io_get_num_heartbeats_unobserved();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lean_SearchPath_findModuleWithExt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Linter_EnvLinter_formatLinterResults(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lean_builtinDeclRanges;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_isRecCore(lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
extern lean_object* l_Lean_instInhabitedDeclarationRanges_default;
extern lean_object* l_Lean_declRangeExt;
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_isAuxRecursor(lean_object*, lean_object*);
uint8_t l_Lean_isNoConfusion(lean_object*, lean_object*);
lean_object* lean_get_stderr();
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedSynthNormMemoSlot_default;
lean_object* l_Lean_Environment_getModuleHandleFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_Linter_EnvLinter_lintCore(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Linter_EnvLinter_getEnvLinters(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Linter_EnvLinter_getDeclsInPackage___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
uint8_t l_Lean_Linter_isLinterEnabledByOptions(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Linter_CodeQuality_getPackageChecks(lean_object*, lean_object*);
lean_object* l_Lean_Linter_CodeQuality_runPackageChecks(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_format(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedPosition_default;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_instInhabitedLinterSetsState_default;
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_EnvironmentHeader_moduleNames(lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_linterSetsExt;
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_linter_doc_deferred;
uint8_t l_Lean_Linter_getLinterValue(lean_object*, lean_object*);
lean_object* l_Lean_Doc_DeferredCheck_run(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getVersoModuleDoc_x3f(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Linter_getAllCodeQualityEntries(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_SerialMessage_toString(lean_object*, uint8_t);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Linter_getAllLints(lean_object*);
lean_object* lean_compacted_region_free(lean_object*);
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_readModuleData(lean_object*);
lean_object* lean_enable_initializer_execution();
lean_object* l_Lean_findOLean(lean_object*);
lean_object* l_Lean_ImportArtifacts_olean_x3f(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Linter_CodeQuality_instToJsonEntry_toJson(lean_object*);
lean_object* l_Lean_getSrcSearchPath();
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuiltinLint_instBEqMode_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_instBEqMode_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuiltinLint_instBEqMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuiltinLint_instBEqMode_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuiltinLint_instBEqMode___closed__0 = (const lean_object*)&l_Lake_BuiltinLint_instBEqMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuiltinLint_instBEqMode = (const lean_object*)&l_Lake_BuiltinLint_instBEqMode___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "weak"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 5, 49, 232, 223, 147, 119, 138)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_BuiltinLint_leanOptOverrides___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__0 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__0_value;
static const lean_string_object l_Lake_BuiltinLint_leanOptOverrides___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "internal"};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__1 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__1_value;
static const lean_string_object l_Lake_BuiltinLint_leanOptOverrides___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "cmdlineSnapshots"};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__2 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__2_value;
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__1_value),LEAN_SCALAR_PTR_LITERAL(177, 49, 45, 44, 152, 148, 209, 41)}};
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__3_value_aux_0),((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__2_value),LEAN_SCALAR_PTR_LITERAL(129, 168, 39, 157, 17, 55, 119, 69)}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__3 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__3_value;
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__4 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__4_value;
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__3_value),((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__4_value)}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__5 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0 = (const lean_object*)&l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0_value;
static lean_once_cell_t l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_instInhabitedExceptionRecord_default;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "-- recorded by `lake lint --record-exceptions`"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(uint32_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "set_option "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " false in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "recording "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " exception"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "warning: could not read `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "`; skipping its "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " exception(s)"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "the docstring of `"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "module docstring #"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "warning: could not determine the position of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " in `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "`; cannot record a `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "` exception"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "warning: could not locate source file for `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "` to record a `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "error: in module `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`, in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ": error: in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2_value;
static const lean_closure_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3_value;
static const lean_array_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4_value;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11_value;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "warning: could not determine the command position of a `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` text-linter warning in `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "`; skipping its exception"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "-- Text linter diagnostics in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "warning: no declaration range for `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "-- Environment linting passed for "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "in "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "-- No environment linters were run for "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3_value;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1();
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Linter"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "EnvLinter"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(200, 24, 215, 162, 183, 90, 3, 112)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(251, 76, 236, 169, 217, 120, 18, 80)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_BuiltinLint_run___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_run___closed__0;
static lean_once_cell_t l_Lake_BuiltinLint_run___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_run___closed__1;
static lean_once_cell_t l_Lake_BuiltinLint_run___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_run___closed__2;
static const lean_string_object l_Lake_BuiltinLint_run___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "lake lint: no modules specified for builtin linting"};
static const lean_object* l_Lake_BuiltinLint_run___closed__3 = (const lean_object*)&l_Lake_BuiltinLint_run___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed__const__1;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed__const__2;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_BuiltinLint_Mode_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_BuiltinLint_Mode_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_BuiltinLint_Mode_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg(lean_object* v_report_22_){
_start:
{
lean_inc(v_report_22_);
return v_report_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg___boxed(lean_object* v_report_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_BuiltinLint_Mode_report_elim___redArg(v_report_23_);
lean_dec(v_report_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_report_28_){
_start:
{
lean_inc(v_report_28_);
return v_report_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_report_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_BuiltinLint_Mode_report_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_report_32_);
lean_dec(v_report_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg(lean_object* v_recordExceptions_35_){
_start:
{
lean_inc(v_recordExceptions_35_);
return v_recordExceptions_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg___boxed(lean_object* v_recordExceptions_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg(v_recordExceptions_36_);
lean_dec(v_recordExceptions_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_recordExceptions_41_){
_start:
{
lean_inc(v_recordExceptions_41_);
return v_recordExceptions_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_recordExceptions_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_BuiltinLint_Mode_recordExceptions_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_recordExceptions_45_);
lean_dec(v_recordExceptions_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg(lean_object* v_codeQuality_48_){
_start:
{
lean_inc(v_codeQuality_48_);
return v_codeQuality_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg___boxed(lean_object* v_codeQuality_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg(v_codeQuality_49_);
lean_dec(v_codeQuality_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_codeQuality_54_){
_start:
{
lean_inc(v_codeQuality_54_);
return v_codeQuality_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_codeQuality_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_BuiltinLint_Mode_codeQuality_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_codeQuality_58_);
lean_dec(v_codeQuality_58_);
return v_res_60_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuiltinLint_instBEqMode_beq(uint8_t v_x_61_, uint8_t v_y_62_){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_63_ = lean_box(v_x_61_);
v___x_64_ = lean_obj_tag_nat(v___x_63_);
lean_dec(v___x_63_);
v___x_65_ = lean_box(v_y_62_);
v___x_66_ = lean_obj_tag_nat(v___x_65_);
lean_dec(v___x_65_);
v___x_67_ = lean_nat_dec_eq(v___x_64_, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_instBEqMode_beq___boxed(lean_object* v_x_68_, lean_object* v_y_69_){
_start:
{
uint8_t v_x_24__boxed_70_; uint8_t v_y_25__boxed_71_; uint8_t v_res_72_; lean_object* v_r_73_; 
v_x_24__boxed_70_ = lean_unbox(v_x_68_);
v_y_25__boxed_71_ = lean_unbox(v_y_69_);
v_res_72_ = l_Lake_BuiltinLint_instBEqMode_beq(v_x_24__boxed_70_, v_y_25__boxed_71_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(lean_object* v_args_77_, lean_object* v_sp_78_, lean_object* v_mod_79_){
_start:
{
lean_object* v_moduleSrcFile_x3f_81_; lean_object* v___x_82_; 
v_moduleSrcFile_x3f_81_ = lean_ctor_get(v_args_77_, 4);
lean_inc_ref(v_moduleSrcFile_x3f_81_);
lean_dec_ref(v_args_77_);
lean_inc(v_mod_79_);
v___x_82_ = lean_apply_1(v_moduleSrcFile_x3f_81_, v_mod_79_);
if (lean_obj_tag(v___x_82_) == 0)
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___closed__0));
v___x_84_ = l_Lean_SearchPath_findModuleWithExt(v_sp_78_, v___x_83_, v_mod_79_);
return v___x_84_;
}
else
{
lean_object* v___x_85_; 
lean_dec(v_mod_79_);
lean_dec(v_sp_78_);
v___x_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_85_, 0, v___x_82_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___boxed(lean_object* v_args_86_, lean_object* v_sp_87_, lean_object* v_mod_88_, lean_object* v_a_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(v_args_86_, v_sp_87_, v_mod_88_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(size_t v_sz_94_, size_t v_i_95_, lean_object* v_bs_96_){
_start:
{
uint8_t v___x_97_; 
v___x_97_ = lean_usize_dec_lt(v_i_95_, v_sz_94_);
if (v___x_97_ == 0)
{
return v_bs_96_;
}
else
{
lean_object* v_v_98_; lean_object* v_fst_99_; lean_object* v_snd_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_117_; 
v_v_98_ = lean_array_uget(v_bs_96_, v_i_95_);
v_fst_99_ = lean_ctor_get(v_v_98_, 0);
v_snd_100_ = lean_ctor_get(v_v_98_, 1);
v_isSharedCheck_117_ = !lean_is_exclusive(v_v_98_);
if (v_isSharedCheck_117_ == 0)
{
v___x_102_ = v_v_98_;
v_isShared_103_ = v_isSharedCheck_117_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_snd_100_);
lean_inc(v_fst_99_);
lean_dec(v_v_98_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_117_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___x_104_; lean_object* v_bs_x27_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; lean_object* v___x_111_; 
v___x_104_ = lean_unsigned_to_nat(0u);
v_bs_x27_105_ = lean_array_uset(v_bs_96_, v_i_95_, v___x_104_);
v___x_106_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1));
v___x_107_ = l_Lean_Name_append(v___x_106_, v_fst_99_);
v___x_108_ = lean_alloc_ctor(1, 0, 1);
v___x_109_ = lean_unbox(v_snd_100_);
lean_dec(v_snd_100_);
lean_ctor_set_uint8(v___x_108_, 0, v___x_109_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v___x_108_);
lean_ctor_set(v___x_102_, 0, v___x_107_);
v___x_111_ = v___x_102_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v___x_107_);
lean_ctor_set(v_reuseFailAlloc_116_, 1, v___x_108_);
v___x_111_ = v_reuseFailAlloc_116_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
size_t v___x_112_; size_t v___x_113_; lean_object* v___x_114_; 
v___x_112_ = ((size_t)1ULL);
v___x_113_ = lean_usize_add(v_i_95_, v___x_112_);
v___x_114_ = lean_array_uset(v_bs_x27_105_, v_i_95_, v___x_111_);
v_i_95_ = v___x_113_;
v_bs_96_ = v___x_114_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___boxed(lean_object* v_sz_118_, lean_object* v_i_119_, lean_object* v_bs_120_){
_start:
{
size_t v_sz_boxed_121_; size_t v_i_boxed_122_; lean_object* v_res_123_; 
v_sz_boxed_121_ = lean_unbox_usize(v_sz_118_);
lean_dec(v_sz_118_);
v_i_boxed_122_ = lean_unbox_usize(v_i_119_);
lean_dec(v_i_119_);
v_res_123_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(v_sz_boxed_121_, v_i_boxed_122_, v_bs_120_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(lean_object* v_as_124_, size_t v_i_125_, size_t v_stop_126_, lean_object* v_b_127_){
_start:
{
uint8_t v___x_128_; 
v___x_128_ = lean_usize_dec_eq(v_i_125_, v_stop_126_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; lean_object* v_fst_130_; lean_object* v_snd_131_; lean_object* v___x_132_; size_t v___x_133_; size_t v___x_134_; 
v___x_129_ = lean_array_uget_borrowed(v_as_124_, v_i_125_);
v_fst_130_ = lean_ctor_get(v___x_129_, 0);
v_snd_131_ = lean_ctor_get(v___x_129_, 1);
lean_inc(v_snd_131_);
lean_inc(v_fst_130_);
v___x_132_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_130_, v_snd_131_, v_b_127_);
v___x_133_ = ((size_t)1ULL);
v___x_134_ = lean_usize_add(v_i_125_, v___x_133_);
v_i_125_ = v___x_134_;
v_b_127_ = v___x_132_;
goto _start;
}
else
{
return v_b_127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2___boxed(lean_object* v_as_136_, lean_object* v_i_137_, lean_object* v_stop_138_, lean_object* v_b_139_){
_start:
{
size_t v_i_boxed_140_; size_t v_stop_boxed_141_; lean_object* v_res_142_; 
v_i_boxed_140_ = lean_unbox_usize(v_i_137_);
lean_dec(v_i_137_);
v_stop_boxed_141_ = lean_unbox_usize(v_stop_138_);
lean_dec(v_stop_138_);
v_res_142_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(v_as_136_, v_i_boxed_140_, v_stop_boxed_141_, v_b_139_);
lean_dec_ref(v_as_136_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(lean_object* v_init_143_, lean_object* v_x_144_){
_start:
{
if (lean_obj_tag(v_x_144_) == 0)
{
lean_object* v_k_145_; lean_object* v_v_146_; lean_object* v_l_147_; lean_object* v_r_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v_k_145_ = lean_ctor_get(v_x_144_, 1);
v_v_146_ = lean_ctor_get(v_x_144_, 2);
v_l_147_ = lean_ctor_get(v_x_144_, 3);
v_r_148_ = lean_ctor_get(v_x_144_, 4);
v___x_149_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v_init_143_, v_l_147_);
lean_inc(v_v_146_);
lean_inc(v_k_145_);
v___x_150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_150_, 0, v_k_145_);
lean_ctor_set(v___x_150_, 1, v_v_146_);
v___x_151_ = lean_array_push(v___x_149_, v___x_150_);
v_init_143_ = v___x_151_;
v_x_144_ = v_r_148_;
goto _start;
}
else
{
return v_init_143_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0___boxed(lean_object* v_init_153_, lean_object* v_x_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v_init_153_, v_x_154_);
lean_dec(v_x_154_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides(lean_object* v_args_168_){
_start:
{
lean_object* v_linterOverrides_169_; uint8_t v_mode_170_; lean_object* v___y_172_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; 
v_linterOverrides_169_ = lean_ctor_get(v_args_168_, 0);
v_mode_170_ = lean_ctor_get_uint8(v_args_168_, sizeof(void*)*6 + 1);
v___x_184_ = lean_box(1);
v___x_185_ = lean_unsigned_to_nat(0u);
v___x_186_ = lean_array_get_size(v_linterOverrides_169_);
v___x_187_ = lean_nat_dec_lt(v___x_185_, v___x_186_);
if (v___x_187_ == 0)
{
v___y_172_ = v___x_184_;
goto v___jp_171_;
}
else
{
size_t v___x_188_; size_t v___x_189_; lean_object* v___x_190_; 
v___x_188_ = ((size_t)0ULL);
v___x_189_ = lean_usize_of_nat(v___x_186_);
v___x_190_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(v_linterOverrides_169_, v___x_188_, v___x_189_, v___x_184_);
v___y_172_ = v___x_190_;
goto v___jp_171_;
}
v___jp_171_:
{
lean_object* v___x_173_; lean_object* v___x_174_; size_t v_sz_175_; size_t v___x_176_; lean_object* v_base_177_; uint8_t v___x_178_; uint8_t v___x_179_; 
v___x_173_ = ((lean_object*)(l_Lake_BuiltinLint_leanOptOverrides___closed__0));
v___x_174_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v___x_173_, v___y_172_);
lean_dec(v___y_172_);
v_sz_175_ = lean_array_size(v___x_174_);
v___x_176_ = ((size_t)0ULL);
v_base_177_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(v_sz_175_, v___x_176_, v___x_174_);
v___x_178_ = 1;
v___x_179_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_170_, v___x_178_);
if (v___x_179_ == 0)
{
lean_object* v___x_180_; 
v___x_180_ = l_Lean_LeanOptions_ofArray(v_base_177_);
lean_dec_ref(v_base_177_);
return v___x_180_;
}
else
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_181_ = ((lean_object*)(l_Lake_BuiltinLint_leanOptOverrides___closed__5));
v___x_182_ = lean_array_push(v_base_177_, v___x_181_);
v___x_183_ = l_Lean_LeanOptions_ofArray(v___x_182_);
lean_dec_ref(v___x_182_);
return v___x_183_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides___boxed(lean_object* v_args_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l_Lake_BuiltinLint_leanOptOverrides(v_args_191_);
lean_dec_ref(v_args_191_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0(lean_object* v_init_193_, lean_object* v_t_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v_init_193_, v_t_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0___boxed(lean_object* v_init_196_, lean_object* v_t_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0(v_init_196_, v_t_197_);
lean_dec(v_t_197_);
return v_res_198_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1(void){
_start:
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_200_ = lean_box(0);
v___x_201_ = l_Lean_instInhabitedPosition_default;
v___x_202_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_203_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v___x_201_);
lean_ctor_set(v___x_203_, 2, v___x_200_);
return v___x_203_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default(void){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = lean_obj_once(&l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1, &l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1_once, _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1);
return v___x_204_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord(void){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lake_BuiltinLint_instInhabitedExceptionRecord_default;
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl(lean_object* v_x_206_){
_start:
{
lean_object* v___x_207_; 
v___x_207_ = lean_obj_tag_nat(v_x_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl___boxed(lean_object* v_x_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl(v_x_208_);
lean_dec_ref(v_x_208_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(lean_object* v_t_210_, lean_object* v_k_211_){
_start:
{
switch(lean_obj_tag(v_t_210_))
{
case 0:
{
uint8_t v_failed_212_; lean_object* v___x_213_; lean_object* v___x_214_; 
v_failed_212_ = lean_ctor_get_uint8(v_t_210_, 0);
lean_dec_ref_known(v_t_210_, 0);
v___x_213_ = lean_box(v_failed_212_);
v___x_214_ = lean_apply_1(v_k_211_, v___x_213_);
return v___x_214_;
}
case 1:
{
lean_object* v_records_215_; uint8_t v_unlocated_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v_records_215_ = lean_ctor_get(v_t_210_, 0);
lean_inc_ref(v_records_215_);
v_unlocated_216_ = lean_ctor_get_uint8(v_t_210_, sizeof(void*)*1);
lean_dec_ref_known(v_t_210_, 1);
v___x_217_ = lean_box(v_unlocated_216_);
v___x_218_ = lean_apply_2(v_k_211_, v_records_215_, v___x_217_);
return v___x_218_;
}
default: 
{
lean_object* v_entries_219_; lean_object* v___x_220_; 
v_entries_219_ = lean_ctor_get(v_t_210_, 0);
lean_inc_ref(v_entries_219_);
lean_dec_ref_known(v_t_210_, 1);
v___x_220_ = lean_apply_1(v_k_211_, v_entries_219_);
return v___x_220_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim(lean_object* v_motive_221_, lean_object* v_ctorIdx_222_, lean_object* v_t_223_, lean_object* v_h_224_, lean_object* v_k_225_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_223_, v_k_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___boxed(lean_object* v_motive_227_, lean_object* v_ctorIdx_228_, lean_object* v_t_229_, lean_object* v_h_230_, lean_object* v_k_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim(v_motive_227_, v_ctorIdx_228_, v_t_229_, v_h_230_, v_k_231_);
lean_dec(v_ctorIdx_228_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim___redArg(lean_object* v_t_233_, lean_object* v_reported_234_){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_233_, v_reported_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim(lean_object* v_motive_236_, lean_object* v_t_237_, lean_object* v_h_238_, lean_object* v_reported_239_){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_237_, v_reported_239_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim___redArg(lean_object* v_t_241_, lean_object* v_recorded_242_){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_241_, v_recorded_242_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim(lean_object* v_motive_244_, lean_object* v_t_245_, lean_object* v_h_246_, lean_object* v_recorded_247_){
_start:
{
lean_object* v___x_248_; 
v___x_248_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_245_, v_recorded_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim___redArg(lean_object* v_t_249_, lean_object* v_codeQualityChecks_250_){
_start:
{
lean_object* v___x_251_; 
v___x_251_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_249_, v_codeQualityChecks_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim(lean_object* v_motive_252_, lean_object* v_t_253_, lean_object* v_h_254_, lean_object* v_codeQualityChecks_255_){
_start:
{
lean_object* v___x_256_; 
v___x_256_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_253_, v_codeQualityChecks_255_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl(lean_object* v_x_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = lean_obj_tag_nat(v_x_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl___boxed(lean_object* v_x_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl(v_x_259_);
lean_dec_ref(v_x_259_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(lean_object* v_t_261_, lean_object* v_k_262_){
_start:
{
if (lean_obj_tag(v_t_261_) == 0)
{
uint8_t v_failed_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v_failed_263_ = lean_ctor_get_uint8(v_t_261_, 0);
lean_dec_ref_known(v_t_261_, 0);
v___x_264_ = lean_box(v_failed_263_);
v___x_265_ = lean_apply_1(v_k_262_, v___x_264_);
return v___x_265_;
}
else
{
lean_object* v_records_266_; uint8_t v_unlocated_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v_records_266_ = lean_ctor_get(v_t_261_, 0);
lean_inc_ref(v_records_266_);
v_unlocated_267_ = lean_ctor_get_uint8(v_t_261_, sizeof(void*)*1);
lean_dec_ref_known(v_t_261_, 1);
v___x_268_ = lean_box(v_unlocated_267_);
v___x_269_ = lean_apply_2(v_k_262_, v_records_266_, v___x_268_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim(lean_object* v_motive_270_, lean_object* v_ctorIdx_271_, lean_object* v_t_272_, lean_object* v_h_273_, lean_object* v_k_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_272_, v_k_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___boxed(lean_object* v_motive_276_, lean_object* v_ctorIdx_277_, lean_object* v_t_278_, lean_object* v_h_279_, lean_object* v_k_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim(v_motive_276_, v_ctorIdx_277_, v_t_278_, v_h_279_, v_k_280_);
lean_dec(v_ctorIdx_277_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim___redArg(lean_object* v_t_282_, lean_object* v_reported_283_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_282_, v_reported_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim(lean_object* v_motive_285_, lean_object* v_t_286_, lean_object* v_h_287_, lean_object* v_reported_288_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_286_, v_reported_288_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim___redArg(lean_object* v_t_290_, lean_object* v_recorded_291_){
_start:
{
lean_object* v___x_292_; 
v___x_292_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_290_, v_recorded_291_);
return v___x_292_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim(lean_object* v_motive_293_, lean_object* v_t_294_, lean_object* v_h_295_, lean_object* v_recorded_296_){
_start:
{
lean_object* v___x_297_; 
v___x_297_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_294_, v_recorded_296_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(lean_object* v_pkgRoot_298_, lean_object* v_as_299_, size_t v_i_300_, size_t v_stop_301_, lean_object* v_b_302_){
_start:
{
lean_object* v___y_304_; uint8_t v___x_308_; 
v___x_308_ = lean_usize_dec_eq(v_i_300_, v_stop_301_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; lean_object* v_fst_310_; lean_object* v_snd_311_; uint8_t v___x_312_; 
v___x_309_ = lean_array_uget_borrowed(v_as_299_, v_i_300_);
v_fst_310_ = lean_ctor_get(v___x_309_, 0);
v_snd_311_ = lean_ctor_get(v___x_309_, 1);
v___x_312_ = l_Lean_Name_isPrefixOf(v_pkgRoot_298_, v_fst_310_);
if (v___x_312_ == 0)
{
v___y_304_ = v_b_302_;
goto v___jp_303_;
}
else
{
lean_object* v___x_313_; lean_object* v___x_314_; uint8_t v___x_315_; 
v___x_313_ = lean_array_get_size(v_snd_311_);
v___x_314_ = lean_unsigned_to_nat(0u);
v___x_315_ = lean_nat_dec_eq(v___x_313_, v___x_314_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; 
lean_inc(v___x_309_);
v___x_316_ = lean_array_push(v_b_302_, v___x_309_);
v___y_304_ = v___x_316_;
goto v___jp_303_;
}
else
{
v___y_304_ = v_b_302_;
goto v___jp_303_;
}
}
}
else
{
return v_b_302_;
}
v___jp_303_:
{
size_t v___x_305_; size_t v___x_306_; 
v___x_305_ = ((size_t)1ULL);
v___x_306_ = lean_usize_add(v_i_300_, v___x_305_);
v_i_300_ = v___x_306_;
v_b_302_ = v___y_304_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0___boxed(lean_object* v_pkgRoot_317_, lean_object* v_as_318_, lean_object* v_i_319_, lean_object* v_stop_320_, lean_object* v_b_321_){
_start:
{
size_t v_i_boxed_322_; size_t v_stop_boxed_323_; lean_object* v_res_324_; 
v_i_boxed_322_ = lean_unbox_usize(v_i_319_);
lean_dec(v_i_319_);
v_stop_boxed_323_ = lean_unbox_usize(v_stop_320_);
lean_dec(v_stop_320_);
v_res_324_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(v_pkgRoot_317_, v_as_318_, v_i_boxed_322_, v_stop_boxed_323_, v_b_321_);
lean_dec_ref(v_as_318_);
lean_dec(v_pkgRoot_317_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(lean_object* v_env_327_, lean_object* v_pkgRoot_328_){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; uint8_t v___x_333_; 
v___x_329_ = lean_unsigned_to_nat(0u);
v___x_330_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0));
v___x_331_ = l_Lean_Linter_getAllLints(v_env_327_);
v___x_332_ = lean_array_get_size(v___x_331_);
v___x_333_ = lean_nat_dec_lt(v___x_329_, v___x_332_);
if (v___x_333_ == 0)
{
lean_dec_ref(v___x_331_);
return v___x_330_;
}
else
{
size_t v___x_334_; size_t v___x_335_; lean_object* v___x_336_; 
v___x_334_ = ((size_t)0ULL);
v___x_335_ = lean_usize_of_nat(v___x_332_);
v___x_336_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(v_pkgRoot_328_, v___x_331_, v___x_334_, v___x_335_, v___x_330_);
lean_dec_ref(v___x_331_);
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___boxed(lean_object* v_env_337_, lean_object* v_pkgRoot_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(v_env_337_, v_pkgRoot_338_);
lean_dec(v_pkgRoot_338_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(size_t v_sz_340_, size_t v_i_341_, lean_object* v_bs_342_){
_start:
{
uint8_t v___x_343_; 
v___x_343_ = lean_usize_dec_lt(v_i_341_, v_sz_340_);
if (v___x_343_ == 0)
{
return v_bs_342_;
}
else
{
lean_object* v_v_344_; lean_object* v_entry_345_; lean_object* v___x_346_; lean_object* v_bs_x27_347_; size_t v___x_348_; size_t v___x_349_; lean_object* v___x_350_; 
v_v_344_ = lean_array_uget_borrowed(v_bs_342_, v_i_341_);
v_entry_345_ = lean_ctor_get(v_v_344_, 1);
lean_inc_ref(v_entry_345_);
v___x_346_ = lean_unsigned_to_nat(0u);
v_bs_x27_347_ = lean_array_uset(v_bs_342_, v_i_341_, v___x_346_);
v___x_348_ = ((size_t)1ULL);
v___x_349_ = lean_usize_add(v_i_341_, v___x_348_);
v___x_350_ = lean_array_uset(v_bs_x27_347_, v_i_341_, v_entry_345_);
v_i_341_ = v___x_349_;
v_bs_342_ = v___x_350_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0___boxed(lean_object* v_sz_352_, lean_object* v_i_353_, lean_object* v_bs_354_){
_start:
{
size_t v_sz_boxed_355_; size_t v_i_boxed_356_; lean_object* v_res_357_; 
v_sz_boxed_355_ = lean_unbox_usize(v_sz_352_);
lean_dec(v_sz_352_);
v_i_boxed_356_ = lean_unbox_usize(v_i_353_);
lean_dec(v_i_353_);
v_res_357_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(v_sz_boxed_355_, v_i_boxed_356_, v_bs_354_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(lean_object* v_linterOpts_358_, lean_object* v_as_359_, size_t v_i_360_, size_t v_stop_361_, lean_object* v_b_362_){
_start:
{
lean_object* v___y_364_; uint8_t v___x_368_; 
v___x_368_ = lean_usize_dec_eq(v_i_360_, v_stop_361_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; lean_object* v_linter_x3f_370_; 
v___x_369_ = lean_array_uget_borrowed(v_as_359_, v_i_360_);
v_linter_x3f_370_ = lean_ctor_get(v___x_369_, 0);
if (lean_obj_tag(v_linter_x3f_370_) == 0)
{
lean_object* v___x_371_; 
lean_inc(v___x_369_);
v___x_371_ = lean_array_push(v_b_362_, v___x_369_);
v___y_364_ = v___x_371_;
goto v___jp_363_;
}
else
{
lean_object* v_val_372_; uint8_t v___x_373_; 
v_val_372_ = lean_ctor_get(v_linter_x3f_370_, 0);
v___x_373_ = l_Lean_Linter_isLinterEnabledByOptions(v_val_372_, v_linterOpts_358_);
if (v___x_373_ == 0)
{
v___y_364_ = v_b_362_;
goto v___jp_363_;
}
else
{
lean_object* v___x_374_; 
lean_inc(v___x_369_);
v___x_374_ = lean_array_push(v_b_362_, v___x_369_);
v___y_364_ = v___x_374_;
goto v___jp_363_;
}
}
}
else
{
return v_b_362_;
}
v___jp_363_:
{
size_t v___x_365_; size_t v___x_366_; 
v___x_365_ = ((size_t)1ULL);
v___x_366_ = lean_usize_add(v_i_360_, v___x_365_);
v_i_360_ = v___x_366_;
v_b_362_ = v___y_364_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1___boxed(lean_object* v_linterOpts_375_, lean_object* v_as_376_, lean_object* v_i_377_, lean_object* v_stop_378_, lean_object* v_b_379_){
_start:
{
size_t v_i_boxed_380_; size_t v_stop_boxed_381_; lean_object* v_res_382_; 
v_i_boxed_380_ = lean_unbox_usize(v_i_377_);
lean_dec(v_i_377_);
v_stop_boxed_381_ = lean_unbox_usize(v_stop_378_);
lean_dec(v_stop_378_);
v_res_382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(v_linterOpts_375_, v_as_376_, v_i_boxed_380_, v_stop_boxed_381_, v_b_379_);
lean_dec_ref(v_as_376_);
lean_dec_ref(v_linterOpts_375_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(lean_object* v_mod_385_, lean_object* v_args_386_, lean_object* v_linterOpts_387_, lean_object* v_as_388_, size_t v_sz_389_, size_t v_i_390_, lean_object* v_b_391_){
_start:
{
lean_object* v_a_393_; uint8_t v___x_397_; 
v___x_397_ = lean_usize_dec_lt(v_i_390_, v_sz_389_);
if (v___x_397_ == 0)
{
return v_b_391_;
}
else
{
lean_object* v_a_398_; lean_object* v_fst_399_; lean_object* v_snd_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_435_; 
v_a_398_ = lean_array_uget(v_as_388_, v_i_390_);
v_fst_399_ = lean_ctor_get(v_a_398_, 0);
v_snd_400_ = lean_ctor_get(v_a_398_, 1);
v_isSharedCheck_435_ = !lean_is_exclusive(v_a_398_);
if (v_isSharedCheck_435_ == 0)
{
v___x_402_ = v_a_398_;
v_isShared_403_ = v_isSharedCheck_435_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_snd_400_);
lean_inc(v_fst_399_);
lean_dec(v_a_398_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_435_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v_fst_404_; lean_object* v_snd_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_434_; 
v_fst_404_ = lean_ctor_get(v_b_391_, 0);
v_snd_405_ = lean_ctor_get(v_b_391_, 1);
v_isSharedCheck_434_ = !lean_is_exclusive(v_b_391_);
if (v_isSharedCheck_434_ == 0)
{
v___x_407_ = v_b_391_;
v_isShared_408_ = v_isSharedCheck_434_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_snd_405_);
lean_inc(v_fst_404_);
lean_dec(v_b_391_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_434_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v___x_413_; uint8_t v___x_414_; 
v___x_413_ = l_Lean_Name_getRoot(v_mod_385_);
v___x_414_ = l_Lean_Name_isPrefixOf(v___x_413_, v_fst_399_);
lean_dec(v___x_413_);
if (v___x_414_ == 0)
{
lean_del_object(v___x_402_);
lean_dec(v_snd_400_);
lean_dec(v_fst_399_);
goto v___jp_409_;
}
else
{
uint8_t v___x_415_; 
v___x_415_ = l_Lean_NameSet_contains(v_fst_404_, v_fst_399_);
if (v___x_415_ == 0)
{
uint8_t v_lintOnly_416_; lean_object* v___x_417_; lean_object* v___y_419_; 
lean_del_object(v___x_407_);
v_lintOnly_416_ = lean_ctor_get_uint8(v_args_386_, sizeof(void*)*6);
v___x_417_ = l_Lean_NameSet_insert(v_fst_404_, v_fst_399_);
if (v_lintOnly_416_ == 0)
{
v___y_419_ = v_snd_400_;
goto v___jp_418_;
}
else
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; uint8_t v___x_430_; 
v___x_427_ = lean_unsigned_to_nat(0u);
v___x_428_ = lean_array_get_size(v_snd_400_);
v___x_429_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___closed__0));
v___x_430_ = lean_nat_dec_lt(v___x_427_, v___x_428_);
if (v___x_430_ == 0)
{
lean_dec(v_snd_400_);
v___y_419_ = v___x_429_;
goto v___jp_418_;
}
else
{
size_t v___x_431_; size_t v___x_432_; lean_object* v___x_433_; 
v___x_431_ = ((size_t)0ULL);
v___x_432_ = lean_usize_of_nat(v___x_428_);
v___x_433_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(v_linterOpts_387_, v_snd_400_, v___x_431_, v___x_432_, v___x_429_);
lean_dec(v_snd_400_);
v___y_419_ = v___x_433_;
goto v___jp_418_;
}
}
v___jp_418_:
{
size_t v_sz_420_; size_t v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_425_; 
v_sz_420_ = lean_array_size(v___y_419_);
v___x_421_ = ((size_t)0ULL);
v___x_422_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(v_sz_420_, v___x_421_, v___y_419_);
v___x_423_ = l_Array_append___redArg(v_snd_405_, v___x_422_);
lean_dec_ref(v___x_422_);
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 1, v___x_423_);
lean_ctor_set(v___x_402_, 0, v___x_417_);
v___x_425_ = v___x_402_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_426_; 
v_reuseFailAlloc_426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_426_, 0, v___x_417_);
lean_ctor_set(v_reuseFailAlloc_426_, 1, v___x_423_);
v___x_425_ = v_reuseFailAlloc_426_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
v_a_393_ = v___x_425_;
goto v___jp_392_;
}
}
}
else
{
lean_del_object(v___x_402_);
lean_dec(v_snd_400_);
lean_dec(v_fst_399_);
goto v___jp_409_;
}
}
v___jp_409_:
{
lean_object* v___x_411_; 
if (v_isShared_408_ == 0)
{
v___x_411_ = v___x_407_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v_fst_404_);
lean_ctor_set(v_reuseFailAlloc_412_, 1, v_snd_405_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
v_a_393_ = v___x_411_;
goto v___jp_392_;
}
}
}
}
}
v___jp_392_:
{
size_t v___x_394_; size_t v___x_395_; 
v___x_394_ = ((size_t)1ULL);
v___x_395_ = lean_usize_add(v_i_390_, v___x_394_);
v_i_390_ = v___x_395_;
v_b_391_ = v_a_393_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___boxed(lean_object* v_mod_436_, lean_object* v_args_437_, lean_object* v_linterOpts_438_, lean_object* v_as_439_, lean_object* v_sz_440_, lean_object* v_i_441_, lean_object* v_b_442_){
_start:
{
size_t v_sz_boxed_443_; size_t v_i_boxed_444_; lean_object* v_res_445_; 
v_sz_boxed_443_ = lean_unbox_usize(v_sz_440_);
lean_dec(v_sz_440_);
v_i_boxed_444_ = lean_unbox_usize(v_i_441_);
lean_dec(v_i_441_);
v_res_445_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(v_mod_436_, v_args_437_, v_linterOpts_438_, v_as_439_, v_sz_boxed_443_, v_i_boxed_444_, v_b_442_);
lean_dec_ref(v_as_439_);
lean_dec_ref(v_linterOpts_438_);
lean_dec_ref(v_args_437_);
lean_dec(v_mod_436_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(lean_object* v_args_448_, lean_object* v_linterOpts_449_, lean_object* v_env_450_, lean_object* v_mod_451_, lean_object* v_collectedModules_452_){
_start:
{
lean_object* v_acc_453_; lean_object* v___x_454_; lean_object* v___x_455_; size_t v_sz_456_; size_t v___x_457_; lean_object* v___x_458_; lean_object* v_fst_459_; lean_object* v_snd_460_; lean_object* v___x_462_; uint8_t v_isShared_463_; uint8_t v_isSharedCheck_467_; 
v_acc_453_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0));
v___x_454_ = l_Lean_Linter_getAllCodeQualityEntries(v_env_450_);
v___x_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_455_, 0, v_collectedModules_452_);
lean_ctor_set(v___x_455_, 1, v_acc_453_);
v_sz_456_ = lean_array_size(v___x_454_);
v___x_457_ = ((size_t)0ULL);
v___x_458_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(v_mod_451_, v_args_448_, v_linterOpts_449_, v___x_454_, v_sz_456_, v___x_457_, v___x_455_);
lean_dec_ref(v___x_454_);
v_fst_459_ = lean_ctor_get(v___x_458_, 0);
v_snd_460_ = lean_ctor_get(v___x_458_, 1);
v_isSharedCheck_467_ = !lean_is_exclusive(v___x_458_);
if (v_isSharedCheck_467_ == 0)
{
v___x_462_ = v___x_458_;
v_isShared_463_ = v_isSharedCheck_467_;
goto v_resetjp_461_;
}
else
{
lean_inc(v_snd_460_);
lean_inc(v_fst_459_);
lean_dec(v___x_458_);
v___x_462_ = lean_box(0);
v_isShared_463_ = v_isSharedCheck_467_;
goto v_resetjp_461_;
}
v_resetjp_461_:
{
lean_object* v___x_465_; 
if (v_isShared_463_ == 0)
{
lean_ctor_set(v___x_462_, 1, v_fst_459_);
lean_ctor_set(v___x_462_, 0, v_snd_460_);
v___x_465_ = v___x_462_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_snd_460_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_fst_459_);
v___x_465_ = v_reuseFailAlloc_466_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
return v___x_465_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___boxed(lean_object* v_args_468_, lean_object* v_linterOpts_469_, lean_object* v_env_470_, lean_object* v_mod_471_, lean_object* v_collectedModules_472_){
_start:
{
lean_object* v_res_473_; 
v_res_473_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(v_args_468_, v_linterOpts_469_, v_env_470_, v_mod_471_, v_collectedModules_472_);
lean_dec(v_mod_471_);
lean_dec_ref(v_linterOpts_469_);
lean_dec_ref(v_args_468_);
return v_res_473_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(lean_object* v_modData_474_){
_start:
{
uint8_t v_isModule_476_; 
v_isModule_476_ = lean_ctor_get_uint8(v_modData_474_, sizeof(void*)*7);
return v_isModule_476_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule___boxed(lean_object* v_modData_477_, lean_object* v_a_478_){
_start:
{
uint8_t v_res_479_; lean_object* v_r_480_; 
v_res_479_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(v_modData_477_);
lean_dec_ref(v_modData_477_);
v_r_480_ = lean_box(v_res_479_);
return v_r_480_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(uint32_t v_c_483_){
_start:
{
uint32_t v___x_484_; uint8_t v___x_485_; 
v___x_484_ = 32;
v___x_485_ = lean_uint32_dec_eq(v_c_483_, v___x_484_);
if (v___x_485_ == 0)
{
uint32_t v___x_486_; uint8_t v___x_487_; 
v___x_486_ = 9;
v___x_487_ = lean_uint32_dec_eq(v_c_483_, v___x_486_);
return v___x_487_;
}
else
{
return v___x_485_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar___boxed(lean_object* v_c_488_){
_start:
{
uint32_t v_c_boxed_489_; uint8_t v_res_490_; lean_object* v_r_491_; 
v_c_boxed_489_ = lean_unbox_uint32(v_c_488_);
lean_dec(v_c_488_);
v_res_490_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(v_c_boxed_489_);
v_r_491_ = lean_box(v_res_490_);
return v_r_491_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(lean_object* v_s_492_, lean_object* v_stopPos_493_, lean_object* v_i_494_){
_start:
{
lean_object* v___x_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v___x_495_ = lean_unsigned_to_nat(1u);
v___x_496_ = lean_nat_add(v_i_494_, v___x_495_);
v___x_497_ = lean_nat_dec_le(v___x_496_, v_stopPos_493_);
lean_dec(v___x_496_);
if (v___x_497_ == 0)
{
return v_i_494_;
}
else
{
uint32_t v___x_498_; uint8_t v___x_499_; 
v___x_498_ = lean_string_utf8_get(v_s_492_, v_i_494_);
v___x_499_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(v___x_498_);
if (v___x_499_ == 0)
{
return v_i_494_;
}
else
{
lean_object* v___x_500_; 
v___x_500_ = lean_string_utf8_next(v_s_492_, v_i_494_);
lean_dec(v_i_494_);
v_i_494_ = v___x_500_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0___boxed(lean_object* v_s_502_, lean_object* v_stopPos_503_, lean_object* v_i_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(v_s_502_, v_stopPos_503_, v_i_504_);
lean_dec(v_stopPos_503_);
lean_dec_ref(v_s_502_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(lean_object* v_line_506_){
_start:
{
lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v_e_509_; lean_object* v___x_510_; 
v___x_507_ = lean_unsigned_to_nat(0u);
v___x_508_ = lean_string_utf8_byte_size(v_line_506_);
v_e_509_ = l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(v_line_506_, v___x_508_, v___x_507_);
v___x_510_ = lean_string_utf8_extract(v_line_506_, v___x_507_, v_e_509_);
lean_dec(v_e_509_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace___boxed(lean_object* v_line_511_){
_start:
{
lean_object* v_res_512_; 
v_res_512_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(v_line_511_);
lean_dec_ref(v_line_511_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg(){
_start:
{
lean_object* v___x_516_; 
v___x_516_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0));
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___boxed(lean_object* v___dummy_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg();
return v_res_518_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0(void){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg();
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7(lean_object* v_s_520_){
_start:
{
lean_object* v___x_521_; 
v___x_521_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___boxed(lean_object* v_s_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7(v_s_522_);
lean_dec_ref(v_s_522_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(lean_object* v_x_524_, lean_object* v_x_525_){
_start:
{
if (lean_obj_tag(v_x_525_) == 0)
{
return v_x_524_;
}
else
{
lean_object* v_key_526_; lean_object* v_value_527_; lean_object* v_tail_528_; lean_object* v___x_529_; lean_object* v___x_530_; 
v_key_526_ = lean_ctor_get(v_x_525_, 0);
v_value_527_ = lean_ctor_get(v_x_525_, 1);
v_tail_528_ = lean_ctor_get(v_x_525_, 2);
lean_inc(v_value_527_);
lean_inc(v_key_526_);
v___x_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_529_, 0, v_key_526_);
lean_ctor_set(v___x_529_, 1, v_value_527_);
v___x_530_ = lean_array_push(v_x_524_, v___x_529_);
v_x_524_ = v___x_530_;
v_x_525_ = v_tail_528_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19___boxed(lean_object* v_x_532_, lean_object* v_x_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(v_x_532_, v_x_533_);
lean_dec(v_x_533_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(lean_object* v_as_535_, size_t v_i_536_, size_t v_stop_537_, lean_object* v_b_538_){
_start:
{
uint8_t v___x_539_; 
v___x_539_ = lean_usize_dec_eq(v_i_536_, v_stop_537_);
if (v___x_539_ == 0)
{
lean_object* v___x_540_; lean_object* v___x_541_; size_t v___x_542_; size_t v___x_543_; 
v___x_540_ = lean_array_uget_borrowed(v_as_535_, v_i_536_);
v___x_541_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(v_b_538_, v___x_540_);
v___x_542_ = ((size_t)1ULL);
v___x_543_ = lean_usize_add(v_i_536_, v___x_542_);
v_i_536_ = v___x_543_;
v_b_538_ = v___x_541_;
goto _start;
}
else
{
return v_b_538_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20___boxed(lean_object* v_as_545_, lean_object* v_i_546_, lean_object* v_stop_547_, lean_object* v_b_548_){
_start:
{
size_t v_i_boxed_549_; size_t v_stop_boxed_550_; lean_object* v_res_551_; 
v_i_boxed_549_ = lean_unbox_usize(v_i_546_);
lean_dec(v_i_546_);
v_stop_boxed_550_ = lean_unbox_usize(v_stop_547_);
lean_dec(v_stop_547_);
v_res_551_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(v_as_545_, v_i_boxed_549_, v_stop_boxed_550_, v_b_548_);
lean_dec_ref(v_as_545_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(lean_object* v_s_552_){
_start:
{
lean_object* v___x_554_; lean_object* v_putStr_555_; lean_object* v___x_556_; 
v___x_554_ = lean_get_stderr();
v_putStr_555_ = lean_ctor_get(v___x_554_, 4);
lean_inc_ref(v_putStr_555_);
lean_dec_ref(v___x_554_);
v___x_556_ = lean_apply_2(v_putStr_555_, v_s_552_, lean_box(0));
return v___x_556_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29___boxed(lean_object* v_s_557_, lean_object* v_a_558_){
_start:
{
lean_object* v_res_559_; 
v_res_559_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(v_s_557_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(lean_object* v_s_560_){
_start:
{
uint32_t v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_562_ = 10;
v___x_563_ = lean_string_push(v_s_560_, v___x_562_);
v___x_564_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(v___x_563_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17___boxed(lean_object* v_s_565_, lean_object* v_a_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v_s_565_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(lean_object* v_x_568_, lean_object* v_x_569_){
_start:
{
if (lean_obj_tag(v_x_569_) == 0)
{
return v_x_568_;
}
else
{
lean_object* v_key_570_; lean_object* v_value_571_; lean_object* v_tail_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v_key_570_ = lean_ctor_get(v_x_569_, 0);
v_value_571_ = lean_ctor_get(v_x_569_, 1);
v_tail_572_ = lean_ctor_get(v_x_569_, 2);
lean_inc(v_value_571_);
lean_inc(v_key_570_);
v___x_573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_573_, 0, v_key_570_);
lean_ctor_set(v___x_573_, 1, v_value_571_);
v___x_574_ = lean_array_push(v_x_568_, v___x_573_);
v_x_568_ = v___x_574_;
v_x_569_ = v_tail_572_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15___boxed(lean_object* v_x_576_, lean_object* v_x_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(v_x_576_, v_x_577_);
lean_dec(v_x_577_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(lean_object* v_as_579_, size_t v_i_580_, size_t v_stop_581_, lean_object* v_b_582_){
_start:
{
uint8_t v___x_583_; 
v___x_583_ = lean_usize_dec_eq(v_i_580_, v_stop_581_);
if (v___x_583_ == 0)
{
lean_object* v___x_584_; lean_object* v___x_585_; size_t v___x_586_; size_t v___x_587_; 
v___x_584_ = lean_array_uget_borrowed(v_as_579_, v_i_580_);
v___x_585_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(v_b_582_, v___x_584_);
v___x_586_ = ((size_t)1ULL);
v___x_587_ = lean_usize_add(v_i_580_, v___x_586_);
v_i_580_ = v___x_587_;
v_b_582_ = v___x_585_;
goto _start;
}
else
{
return v_b_582_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16___boxed(lean_object* v_as_589_, lean_object* v_i_590_, lean_object* v_stop_591_, lean_object* v_b_592_){
_start:
{
size_t v_i_boxed_593_; size_t v_stop_boxed_594_; lean_object* v_res_595_; 
v_i_boxed_593_ = lean_unbox_usize(v_i_590_);
lean_dec(v_i_590_);
v_stop_boxed_594_ = lean_unbox_usize(v_stop_591_);
lean_dec(v_stop_591_);
v_res_595_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(v_as_589_, v_i_boxed_593_, v_stop_boxed_594_, v_b_592_);
lean_dec_ref(v_as_589_);
return v_res_595_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(lean_object* v_a_596_, lean_object* v_b_597_){
_start:
{
lean_object* v_fst_598_; lean_object* v_fst_599_; uint8_t v___x_600_; 
v_fst_598_ = lean_ctor_get(v_b_597_, 0);
v_fst_599_ = lean_ctor_get(v_a_596_, 0);
v___x_600_ = lean_nat_dec_lt(v_fst_598_, v_fst_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0___boxed(lean_object* v_a_601_, lean_object* v_b_602_){
_start:
{
uint8_t v_res_603_; lean_object* v_r_604_; 
v_res_603_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v_a_601_, v_b_602_);
lean_dec_ref(v_b_602_);
lean_dec_ref(v_a_601_);
v_r_604_ = lean_box(v_res_603_);
return v_r_604_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg(lean_object* v_hi_605_, lean_object* v_pivot_606_, lean_object* v_as_607_, lean_object* v_i_608_, lean_object* v_k_609_){
_start:
{
uint8_t v___x_610_; 
v___x_610_ = lean_nat_dec_lt(v_k_609_, v_hi_605_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; 
lean_dec(v_k_609_);
v___x_611_ = lean_array_fswap(v_as_607_, v_i_608_, v_hi_605_);
v___x_612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_612_, 0, v_i_608_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
return v___x_612_;
}
else
{
lean_object* v_fst_613_; lean_object* v___x_614_; lean_object* v_fst_615_; uint8_t v___x_616_; 
v_fst_613_ = lean_ctor_get(v_pivot_606_, 0);
v___x_614_ = lean_array_fget_borrowed(v_as_607_, v_k_609_);
v_fst_615_ = lean_ctor_get(v___x_614_, 0);
v___x_616_ = lean_nat_dec_lt(v_fst_613_, v_fst_615_);
if (v___x_616_ == 0)
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = lean_unsigned_to_nat(1u);
v___x_618_ = lean_nat_add(v_k_609_, v___x_617_);
lean_dec(v_k_609_);
v_k_609_ = v___x_618_;
goto _start;
}
else
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v___x_620_ = lean_array_fswap(v_as_607_, v_i_608_, v_k_609_);
v___x_621_ = lean_unsigned_to_nat(1u);
v___x_622_ = lean_nat_add(v_i_608_, v___x_621_);
lean_dec(v_i_608_);
v___x_623_ = lean_nat_add(v_k_609_, v___x_621_);
lean_dec(v_k_609_);
v_as_607_ = v___x_620_;
v_i_608_ = v___x_622_;
v_k_609_ = v___x_623_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg___boxed(lean_object* v_hi_625_, lean_object* v_pivot_626_, lean_object* v_as_627_, lean_object* v_i_628_, lean_object* v_k_629_){
_start:
{
lean_object* v_res_630_; 
v_res_630_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg(v_hi_625_, v_pivot_626_, v_as_627_, v_i_628_, v_k_629_);
lean_dec_ref(v_pivot_626_);
lean_dec(v_hi_625_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(lean_object* v_n_631_, lean_object* v_as_632_, lean_object* v_lo_633_, lean_object* v_hi_634_){
_start:
{
lean_object* v___y_636_; uint8_t v___x_646_; 
v___x_646_ = lean_nat_dec_lt(v_lo_633_, v_hi_634_);
if (v___x_646_ == 0)
{
lean_dec(v_lo_633_);
return v_as_632_;
}
else
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v_mid_649_; lean_object* v___y_651_; lean_object* v___y_657_; lean_object* v___x_662_; lean_object* v___x_663_; uint8_t v___x_664_; 
v___x_647_ = lean_nat_add(v_lo_633_, v_hi_634_);
v___x_648_ = lean_unsigned_to_nat(1u);
v_mid_649_ = lean_nat_shiftr(v___x_647_, v___x_648_);
lean_dec(v___x_647_);
v___x_662_ = lean_array_fget_borrowed(v_as_632_, v_mid_649_);
v___x_663_ = lean_array_fget_borrowed(v_as_632_, v_lo_633_);
v___x_664_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v___x_662_, v___x_663_);
if (v___x_664_ == 0)
{
v___y_657_ = v_as_632_;
goto v___jp_656_;
}
else
{
lean_object* v___x_665_; 
v___x_665_ = lean_array_fswap(v_as_632_, v_lo_633_, v_mid_649_);
v___y_657_ = v___x_665_;
goto v___jp_656_;
}
v___jp_650_:
{
lean_object* v___x_652_; lean_object* v___x_653_; uint8_t v___x_654_; 
v___x_652_ = lean_array_fget_borrowed(v___y_651_, v_mid_649_);
v___x_653_ = lean_array_fget_borrowed(v___y_651_, v_hi_634_);
v___x_654_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v___x_652_, v___x_653_);
if (v___x_654_ == 0)
{
lean_dec(v_mid_649_);
v___y_636_ = v___y_651_;
goto v___jp_635_;
}
else
{
lean_object* v___x_655_; 
v___x_655_ = lean_array_fswap(v___y_651_, v_mid_649_, v_hi_634_);
lean_dec(v_mid_649_);
v___y_636_ = v___x_655_;
goto v___jp_635_;
}
}
v___jp_656_:
{
lean_object* v___x_658_; lean_object* v___x_659_; uint8_t v___x_660_; 
v___x_658_ = lean_array_fget_borrowed(v___y_657_, v_hi_634_);
v___x_659_ = lean_array_fget_borrowed(v___y_657_, v_lo_633_);
v___x_660_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v___x_658_, v___x_659_);
if (v___x_660_ == 0)
{
v___y_651_ = v___y_657_;
goto v___jp_650_;
}
else
{
lean_object* v___x_661_; 
v___x_661_ = lean_array_fswap(v___y_657_, v_lo_633_, v_hi_634_);
v___y_651_ = v___x_661_;
goto v___jp_650_;
}
}
}
v___jp_635_:
{
lean_object* v_pivot_637_; lean_object* v___x_638_; lean_object* v_fst_639_; lean_object* v_snd_640_; uint8_t v___x_641_; 
v_pivot_637_ = lean_array_fget(v___y_636_, v_hi_634_);
lean_inc_n(v_lo_633_, 2);
v___x_638_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg(v_hi_634_, v_pivot_637_, v___y_636_, v_lo_633_, v_lo_633_);
lean_dec(v_pivot_637_);
v_fst_639_ = lean_ctor_get(v___x_638_, 0);
lean_inc(v_fst_639_);
v_snd_640_ = lean_ctor_get(v___x_638_, 1);
lean_inc(v_snd_640_);
lean_dec_ref(v___x_638_);
v___x_641_ = lean_nat_dec_le(v_hi_634_, v_fst_639_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_642_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v_n_631_, v_snd_640_, v_lo_633_, v_fst_639_);
v___x_643_ = lean_unsigned_to_nat(1u);
v___x_644_ = lean_nat_add(v_fst_639_, v___x_643_);
lean_dec(v_fst_639_);
v_as_632_ = v___x_642_;
v_lo_633_ = v___x_644_;
goto _start;
}
else
{
lean_dec(v_fst_639_);
lean_dec(v_lo_633_);
return v_snd_640_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___boxed(lean_object* v_n_666_, lean_object* v_as_667_, lean_object* v_lo_668_, lean_object* v_hi_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v_n_666_, v_as_667_, v_lo_668_, v_hi_669_);
lean_dec(v_hi_669_);
lean_dec(v_n_666_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(lean_object* v_a_671_, lean_object* v___x_672_, lean_object* v___x_673_, lean_object* v_a_674_, lean_object* v_b_675_){
_start:
{
lean_object* v_it_677_; lean_object* v_startInclusive_678_; lean_object* v_endExclusive_679_; 
if (lean_obj_tag(v_a_674_) == 0)
{
lean_object* v_currPos_683_; lean_object* v_searcher_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_707_; 
v_currPos_683_ = lean_ctor_get(v_a_674_, 0);
v_searcher_684_ = lean_ctor_get(v_a_674_, 1);
v_isSharedCheck_707_ = !lean_is_exclusive(v_a_674_);
if (v_isSharedCheck_707_ == 0)
{
v___x_686_ = v_a_674_;
v_isShared_687_ = v_isSharedCheck_707_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_searcher_684_);
lean_inc(v_currPos_683_);
lean_dec(v_a_674_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_707_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
uint8_t v_decide_688_; 
v_decide_688_ = lean_nat_dec_eq(v_searcher_684_, v___x_673_);
if (v_decide_688_ == 0)
{
uint32_t v___x_689_; uint32_t v___x_690_; uint8_t v___x_691_; 
v___x_689_ = 10;
v___x_690_ = lean_string_utf8_get_fast(v_a_671_, v_searcher_684_);
v___x_691_ = lean_uint32_dec_eq(v___x_690_, v___x_689_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; lean_object* v___x_694_; 
v___x_692_ = lean_string_utf8_next_fast(v_a_671_, v_searcher_684_);
lean_dec(v_searcher_684_);
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 1, v___x_692_);
v___x_694_ = v___x_686_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_currPos_683_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v___x_692_);
v___x_694_ = v_reuseFailAlloc_696_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
v_a_674_ = v___x_694_;
goto _start;
}
}
else
{
lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v_slice_700_; lean_object* v_nextIt_702_; 
v___x_697_ = lean_string_utf8_next_fast(v_a_671_, v_searcher_684_);
v___x_698_ = lean_nat_sub(v___x_697_, v_searcher_684_);
v___x_699_ = lean_nat_add(v_searcher_684_, v___x_698_);
lean_dec(v___x_698_);
v_slice_700_ = l_String_Slice_subslice_x21(v___x_672_, v_currPos_683_, v_searcher_684_);
lean_inc(v___x_699_);
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 1, v___x_699_);
lean_ctor_set(v___x_686_, 0, v___x_699_);
v_nextIt_702_ = v___x_686_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v___x_699_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v___x_699_);
v_nextIt_702_ = v_reuseFailAlloc_705_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
lean_object* v_startInclusive_703_; lean_object* v_endExclusive_704_; 
v_startInclusive_703_ = lean_ctor_get(v_slice_700_, 0);
lean_inc(v_startInclusive_703_);
v_endExclusive_704_ = lean_ctor_get(v_slice_700_, 1);
lean_inc(v_endExclusive_704_);
lean_dec_ref(v_slice_700_);
v_it_677_ = v_nextIt_702_;
v_startInclusive_678_ = v_startInclusive_703_;
v_endExclusive_679_ = v_endExclusive_704_;
goto v___jp_676_;
}
}
}
else
{
lean_object* v___x_706_; 
lean_del_object(v___x_686_);
lean_dec(v_searcher_684_);
v___x_706_ = lean_box(1);
lean_inc(v___x_673_);
v_it_677_ = v___x_706_;
v_startInclusive_678_ = v_currPos_683_;
v_endExclusive_679_ = v___x_673_;
goto v___jp_676_;
}
}
}
else
{
lean_dec(v___x_673_);
lean_dec_ref(v_a_671_);
return v_b_675_;
}
v___jp_676_:
{
lean_object* v___x_680_; lean_object* v___x_681_; 
lean_inc_ref(v_a_671_);
v___x_680_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_680_, 0, v_a_671_);
lean_ctor_set(v___x_680_, 1, v_startInclusive_678_);
lean_ctor_set(v___x_680_, 2, v_endExclusive_679_);
v___x_681_ = lean_array_push(v_b_675_, v___x_680_);
v_a_674_ = v_it_677_;
v_b_675_ = v___x_681_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg___boxed(lean_object* v_a_708_, lean_object* v___x_709_, lean_object* v___x_710_, lean_object* v_a_711_, lean_object* v_b_712_){
_start:
{
lean_object* v_res_713_; 
v_res_713_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(v_a_708_, v___x_709_, v___x_710_, v_a_711_, v_b_712_);
lean_dec_ref(v___x_709_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(size_t v_sz_714_, size_t v_i_715_, lean_object* v_bs_716_){
_start:
{
uint8_t v___x_717_; 
v___x_717_ = lean_usize_dec_lt(v_i_715_, v_sz_714_);
if (v___x_717_ == 0)
{
return v_bs_716_;
}
else
{
lean_object* v_v_718_; lean_object* v___x_719_; lean_object* v_bs_x27_720_; lean_object* v___x_721_; size_t v___x_722_; size_t v___x_723_; lean_object* v___x_724_; 
v_v_718_ = lean_array_uget(v_bs_716_, v_i_715_);
v___x_719_ = lean_unsigned_to_nat(0u);
v_bs_x27_720_ = lean_array_uset(v_bs_716_, v_i_715_, v___x_719_);
v___x_721_ = l_String_Slice_toString(v_v_718_);
lean_dec(v_v_718_);
v___x_722_ = ((size_t)1ULL);
v___x_723_ = lean_usize_add(v_i_715_, v___x_722_);
v___x_724_ = lean_array_uset(v_bs_x27_720_, v_i_715_, v___x_721_);
v_i_715_ = v___x_723_;
v_bs_716_ = v___x_724_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9___boxed(lean_object* v_sz_726_, lean_object* v_i_727_, lean_object* v_bs_728_){
_start:
{
size_t v_sz_boxed_729_; size_t v_i_boxed_730_; lean_object* v_res_731_; 
v_sz_boxed_729_ = lean_unbox_usize(v_sz_726_);
lean_dec(v_sz_726_);
v_i_boxed_730_ = lean_unbox_usize(v_i_727_);
lean_dec(v_i_727_);
v_res_731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(v_sz_boxed_729_, v_i_boxed_730_, v_bs_728_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(lean_object* v_x_732_, lean_object* v_x_733_){
_start:
{
if (lean_obj_tag(v_x_733_) == 0)
{
return v_x_732_;
}
else
{
lean_object* v_key_734_; lean_object* v_value_735_; lean_object* v_tail_736_; lean_object* v___x_738_; uint8_t v_isShared_739_; uint8_t v_isSharedCheck_759_; 
v_key_734_ = lean_ctor_get(v_x_733_, 0);
v_value_735_ = lean_ctor_get(v_x_733_, 1);
v_tail_736_ = lean_ctor_get(v_x_733_, 2);
v_isSharedCheck_759_ = !lean_is_exclusive(v_x_733_);
if (v_isSharedCheck_759_ == 0)
{
v___x_738_ = v_x_733_;
v_isShared_739_ = v_isSharedCheck_759_;
goto v_resetjp_737_;
}
else
{
lean_inc(v_tail_736_);
lean_inc(v_value_735_);
lean_inc(v_key_734_);
lean_dec(v_x_733_);
v___x_738_ = lean_box(0);
v_isShared_739_ = v_isSharedCheck_759_;
goto v_resetjp_737_;
}
v_resetjp_737_:
{
lean_object* v___x_740_; uint64_t v___x_741_; uint64_t v___x_742_; uint64_t v___x_743_; uint64_t v_fold_744_; uint64_t v___x_745_; uint64_t v___x_746_; uint64_t v___x_747_; size_t v___x_748_; size_t v___x_749_; size_t v___x_750_; size_t v___x_751_; size_t v___x_752_; lean_object* v___x_753_; lean_object* v___x_755_; 
v___x_740_ = lean_array_get_size(v_x_732_);
v___x_741_ = lean_uint64_of_nat(v_key_734_);
v___x_742_ = 32ULL;
v___x_743_ = lean_uint64_shift_right(v___x_741_, v___x_742_);
v_fold_744_ = lean_uint64_xor(v___x_741_, v___x_743_);
v___x_745_ = 16ULL;
v___x_746_ = lean_uint64_shift_right(v_fold_744_, v___x_745_);
v___x_747_ = lean_uint64_xor(v_fold_744_, v___x_746_);
v___x_748_ = lean_uint64_to_usize(v___x_747_);
v___x_749_ = lean_usize_of_nat(v___x_740_);
v___x_750_ = ((size_t)1ULL);
v___x_751_ = lean_usize_sub(v___x_749_, v___x_750_);
v___x_752_ = lean_usize_land(v___x_748_, v___x_751_);
v___x_753_ = lean_array_uget_borrowed(v_x_732_, v___x_752_);
lean_inc(v___x_753_);
if (v_isShared_739_ == 0)
{
lean_ctor_set(v___x_738_, 2, v___x_753_);
v___x_755_ = v___x_738_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_key_734_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_value_735_);
lean_ctor_set(v_reuseFailAlloc_758_, 2, v___x_753_);
v___x_755_ = v_reuseFailAlloc_758_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
lean_object* v___x_756_; 
v___x_756_ = lean_array_uset(v_x_732_, v___x_752_, v___x_755_);
v_x_732_ = v___x_756_;
v_x_733_ = v_tail_736_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(lean_object* v_i_760_, lean_object* v_source_761_, lean_object* v_target_762_){
_start:
{
lean_object* v___x_763_; uint8_t v___x_764_; 
v___x_763_ = lean_array_get_size(v_source_761_);
v___x_764_ = lean_nat_dec_lt(v_i_760_, v___x_763_);
if (v___x_764_ == 0)
{
lean_dec_ref(v_source_761_);
lean_dec(v_i_760_);
return v_target_762_;
}
else
{
lean_object* v_es_765_; lean_object* v___x_766_; lean_object* v_source_767_; lean_object* v_target_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v_es_765_ = lean_array_fget(v_source_761_, v_i_760_);
v___x_766_ = lean_box(0);
v_source_767_ = lean_array_fset(v_source_761_, v_i_760_, v___x_766_);
v_target_768_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(v_target_762_, v_es_765_);
v___x_769_ = lean_unsigned_to_nat(1u);
v___x_770_ = lean_nat_add(v_i_760_, v___x_769_);
lean_dec(v_i_760_);
v_i_760_ = v___x_770_;
v_source_761_ = v_source_767_;
v_target_762_ = v_target_768_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(lean_object* v_data_772_){
_start:
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v_nbuckets_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_773_ = lean_array_get_size(v_data_772_);
v___x_774_ = lean_unsigned_to_nat(2u);
v_nbuckets_775_ = lean_nat_mul(v___x_773_, v___x_774_);
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_box(0);
v___x_778_ = lean_mk_array(v_nbuckets_775_, v___x_777_);
v___x_779_ = lean_array_propagate_mark(v_data_772_, v___x_778_);
v___x_780_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(v___x_776_, v_data_772_, v___x_779_);
return v___x_780_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(lean_object* v_a_781_, lean_object* v_x_782_){
_start:
{
if (lean_obj_tag(v_x_782_) == 0)
{
uint8_t v___x_783_; 
v___x_783_ = 0;
return v___x_783_;
}
else
{
lean_object* v_key_784_; lean_object* v_tail_785_; uint8_t v___x_786_; 
v_key_784_ = lean_ctor_get(v_x_782_, 0);
v_tail_785_ = lean_ctor_get(v_x_782_, 2);
v___x_786_ = lean_nat_dec_eq(v_key_784_, v_a_781_);
if (v___x_786_ == 0)
{
v_x_782_ = v_tail_785_;
goto _start;
}
else
{
return v___x_786_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg___boxed(lean_object* v_a_788_, lean_object* v_x_789_){
_start:
{
uint8_t v_res_790_; lean_object* v_r_791_; 
v_res_790_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(v_a_788_, v_x_789_);
lean_dec(v_x_789_);
lean_dec(v_a_788_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(lean_object* v_a_792_, lean_object* v_b_793_, lean_object* v_x_794_){
_start:
{
if (lean_obj_tag(v_x_794_) == 0)
{
lean_dec(v_b_793_);
lean_dec(v_a_792_);
return v_x_794_;
}
else
{
lean_object* v_key_795_; lean_object* v_value_796_; lean_object* v_tail_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_809_; 
v_key_795_ = lean_ctor_get(v_x_794_, 0);
v_value_796_ = lean_ctor_get(v_x_794_, 1);
v_tail_797_ = lean_ctor_get(v_x_794_, 2);
v_isSharedCheck_809_ = !lean_is_exclusive(v_x_794_);
if (v_isSharedCheck_809_ == 0)
{
v___x_799_ = v_x_794_;
v_isShared_800_ = v_isSharedCheck_809_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_tail_797_);
lean_inc(v_value_796_);
lean_inc(v_key_795_);
lean_dec(v_x_794_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_809_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
uint8_t v___x_801_; 
v___x_801_ = lean_nat_dec_eq(v_key_795_, v_a_792_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; lean_object* v___x_804_; 
v___x_802_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(v_a_792_, v_b_793_, v_tail_797_);
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 2, v___x_802_);
v___x_804_ = v___x_799_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_key_795_);
lean_ctor_set(v_reuseFailAlloc_805_, 1, v_value_796_);
lean_ctor_set(v_reuseFailAlloc_805_, 2, v___x_802_);
v___x_804_ = v_reuseFailAlloc_805_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
return v___x_804_;
}
}
else
{
lean_object* v___x_807_; 
lean_dec(v_value_796_);
lean_dec(v_key_795_);
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 1, v_b_793_);
lean_ctor_set(v___x_799_, 0, v_a_792_);
v___x_807_ = v___x_799_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v_a_792_);
lean_ctor_set(v_reuseFailAlloc_808_, 1, v_b_793_);
lean_ctor_set(v_reuseFailAlloc_808_, 2, v_tail_797_);
v___x_807_ = v_reuseFailAlloc_808_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
return v___x_807_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(lean_object* v_m_810_, lean_object* v_a_811_, lean_object* v_b_812_){
_start:
{
lean_object* v_size_813_; lean_object* v_buckets_814_; lean_object* v___x_816_; uint8_t v_isShared_817_; uint8_t v_isSharedCheck_857_; 
v_size_813_ = lean_ctor_get(v_m_810_, 0);
v_buckets_814_ = lean_ctor_get(v_m_810_, 1);
v_isSharedCheck_857_ = !lean_is_exclusive(v_m_810_);
if (v_isSharedCheck_857_ == 0)
{
v___x_816_ = v_m_810_;
v_isShared_817_ = v_isSharedCheck_857_;
goto v_resetjp_815_;
}
else
{
lean_inc(v_buckets_814_);
lean_inc(v_size_813_);
lean_dec(v_m_810_);
v___x_816_ = lean_box(0);
v_isShared_817_ = v_isSharedCheck_857_;
goto v_resetjp_815_;
}
v_resetjp_815_:
{
lean_object* v___x_818_; uint64_t v___x_819_; uint64_t v___x_820_; uint64_t v___x_821_; uint64_t v_fold_822_; uint64_t v___x_823_; uint64_t v___x_824_; uint64_t v___x_825_; size_t v___x_826_; size_t v___x_827_; size_t v___x_828_; size_t v___x_829_; size_t v___x_830_; lean_object* v_bkt_831_; uint8_t v___x_832_; 
v___x_818_ = lean_array_get_size(v_buckets_814_);
v___x_819_ = lean_uint64_of_nat(v_a_811_);
v___x_820_ = 32ULL;
v___x_821_ = lean_uint64_shift_right(v___x_819_, v___x_820_);
v_fold_822_ = lean_uint64_xor(v___x_819_, v___x_821_);
v___x_823_ = 16ULL;
v___x_824_ = lean_uint64_shift_right(v_fold_822_, v___x_823_);
v___x_825_ = lean_uint64_xor(v_fold_822_, v___x_824_);
v___x_826_ = lean_uint64_to_usize(v___x_825_);
v___x_827_ = lean_usize_of_nat(v___x_818_);
v___x_828_ = ((size_t)1ULL);
v___x_829_ = lean_usize_sub(v___x_827_, v___x_828_);
v___x_830_ = lean_usize_land(v___x_826_, v___x_829_);
v_bkt_831_ = lean_array_uget_borrowed(v_buckets_814_, v___x_830_);
v___x_832_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(v_a_811_, v_bkt_831_);
if (v___x_832_ == 0)
{
lean_object* v___x_833_; lean_object* v_size_x27_834_; lean_object* v___x_835_; lean_object* v_buckets_x27_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; uint8_t v___x_842_; 
v___x_833_ = lean_unsigned_to_nat(1u);
v_size_x27_834_ = lean_nat_add(v_size_813_, v___x_833_);
lean_dec(v_size_813_);
lean_inc(v_bkt_831_);
v___x_835_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_835_, 0, v_a_811_);
lean_ctor_set(v___x_835_, 1, v_b_812_);
lean_ctor_set(v___x_835_, 2, v_bkt_831_);
v_buckets_x27_836_ = lean_array_uset(v_buckets_814_, v___x_830_, v___x_835_);
v___x_837_ = lean_unsigned_to_nat(4u);
v___x_838_ = lean_nat_mul(v_size_x27_834_, v___x_837_);
v___x_839_ = lean_unsigned_to_nat(3u);
v___x_840_ = lean_nat_div(v___x_838_, v___x_839_);
lean_dec(v___x_838_);
v___x_841_ = lean_array_get_size(v_buckets_x27_836_);
v___x_842_ = lean_nat_dec_le(v___x_840_, v___x_841_);
lean_dec(v___x_840_);
if (v___x_842_ == 0)
{
lean_object* v_val_843_; lean_object* v___x_845_; 
v_val_843_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(v_buckets_x27_836_);
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 1, v_val_843_);
lean_ctor_set(v___x_816_, 0, v_size_x27_834_);
v___x_845_ = v___x_816_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_size_x27_834_);
lean_ctor_set(v_reuseFailAlloc_846_, 1, v_val_843_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
return v___x_845_;
}
}
else
{
lean_object* v___x_848_; 
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 1, v_buckets_x27_836_);
lean_ctor_set(v___x_816_, 0, v_size_x27_834_);
v___x_848_ = v___x_816_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v_size_x27_834_);
lean_ctor_set(v_reuseFailAlloc_849_, 1, v_buckets_x27_836_);
v___x_848_ = v_reuseFailAlloc_849_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
return v___x_848_;
}
}
}
else
{
lean_object* v___x_850_; lean_object* v_buckets_x27_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_855_; 
lean_inc(v_bkt_831_);
v___x_850_ = lean_box(0);
v_buckets_x27_851_ = lean_array_uset(v_buckets_814_, v___x_830_, v___x_850_);
v___x_852_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(v_a_811_, v_b_812_, v_bkt_831_);
v___x_853_ = lean_array_uset(v_buckets_x27_851_, v___x_830_, v___x_852_);
if (v_isShared_817_ == 0)
{
lean_ctor_set(v___x_816_, 1, v___x_853_);
v___x_855_ = v___x_816_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_size_813_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v___x_853_);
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
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(lean_object* v_a_858_, lean_object* v_as_859_, size_t v_i_860_, size_t v_stop_861_){
_start:
{
uint8_t v___x_862_; 
v___x_862_ = lean_usize_dec_eq(v_i_860_, v_stop_861_);
if (v___x_862_ == 0)
{
lean_object* v___x_863_; uint8_t v___x_864_; 
v___x_863_ = lean_array_uget_borrowed(v_as_859_, v_i_860_);
v___x_864_ = lean_name_eq(v_a_858_, v___x_863_);
if (v___x_864_ == 0)
{
size_t v___x_865_; size_t v___x_866_; 
v___x_865_ = ((size_t)1ULL);
v___x_866_ = lean_usize_add(v_i_860_, v___x_865_);
v_i_860_ = v___x_866_;
goto _start;
}
else
{
return v___x_864_;
}
}
else
{
uint8_t v___x_868_; 
v___x_868_ = 0;
return v___x_868_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9___boxed(lean_object* v_a_869_, lean_object* v_as_870_, lean_object* v_i_871_, lean_object* v_stop_872_){
_start:
{
size_t v_i_boxed_873_; size_t v_stop_boxed_874_; uint8_t v_res_875_; lean_object* v_r_876_; 
v_i_boxed_873_ = lean_unbox_usize(v_i_871_);
lean_dec(v_i_871_);
v_stop_boxed_874_ = lean_unbox_usize(v_stop_872_);
lean_dec(v_stop_872_);
v_res_875_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(v_a_869_, v_as_870_, v_i_boxed_873_, v_stop_boxed_874_);
lean_dec_ref(v_as_870_);
lean_dec(v_a_869_);
v_r_876_ = lean_box(v_res_875_);
return v_r_876_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(lean_object* v_as_877_, lean_object* v_a_878_){
_start:
{
lean_object* v___x_879_; lean_object* v___x_880_; uint8_t v___x_881_; 
v___x_879_ = lean_unsigned_to_nat(0u);
v___x_880_ = lean_array_get_size(v_as_877_);
v___x_881_ = lean_nat_dec_lt(v___x_879_, v___x_880_);
if (v___x_881_ == 0)
{
return v___x_881_;
}
else
{
size_t v___x_882_; size_t v___x_883_; uint8_t v___x_884_; 
v___x_882_ = ((size_t)0ULL);
v___x_883_ = lean_usize_of_nat(v___x_880_);
v___x_884_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(v_a_878_, v_as_877_, v___x_882_, v___x_883_);
return v___x_884_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4___boxed(lean_object* v_as_885_, lean_object* v_a_886_){
_start:
{
uint8_t v_res_887_; lean_object* v_r_888_; 
v_res_887_ = l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(v_as_885_, v_a_886_);
lean_dec(v_a_886_);
lean_dec_ref(v_as_885_);
v_r_888_ = lean_box(v_res_887_);
return v_r_888_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(lean_object* v_a_889_, lean_object* v_fallback_890_, lean_object* v_x_891_){
_start:
{
if (lean_obj_tag(v_x_891_) == 0)
{
lean_inc(v_fallback_890_);
return v_fallback_890_;
}
else
{
lean_object* v_key_892_; lean_object* v_value_893_; lean_object* v_tail_894_; uint8_t v___x_895_; 
v_key_892_ = lean_ctor_get(v_x_891_, 0);
v_value_893_ = lean_ctor_get(v_x_891_, 1);
v_tail_894_ = lean_ctor_get(v_x_891_, 2);
v___x_895_ = lean_nat_dec_eq(v_key_892_, v_a_889_);
if (v___x_895_ == 0)
{
v_x_891_ = v_tail_894_;
goto _start;
}
else
{
lean_inc(v_value_893_);
return v_value_893_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg___boxed(lean_object* v_a_897_, lean_object* v_fallback_898_, lean_object* v_x_899_){
_start:
{
lean_object* v_res_900_; 
v_res_900_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(v_a_897_, v_fallback_898_, v_x_899_);
lean_dec(v_x_899_);
lean_dec(v_fallback_898_);
lean_dec(v_a_897_);
return v_res_900_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(lean_object* v_m_901_, lean_object* v_a_902_, lean_object* v_fallback_903_){
_start:
{
lean_object* v_buckets_904_; lean_object* v___x_905_; uint64_t v___x_906_; uint64_t v___x_907_; uint64_t v___x_908_; uint64_t v_fold_909_; uint64_t v___x_910_; uint64_t v___x_911_; uint64_t v___x_912_; size_t v___x_913_; size_t v___x_914_; size_t v___x_915_; size_t v___x_916_; size_t v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v_buckets_904_ = lean_ctor_get(v_m_901_, 1);
v___x_905_ = lean_array_get_size(v_buckets_904_);
v___x_906_ = lean_uint64_of_nat(v_a_902_);
v___x_907_ = 32ULL;
v___x_908_ = lean_uint64_shift_right(v___x_906_, v___x_907_);
v_fold_909_ = lean_uint64_xor(v___x_906_, v___x_908_);
v___x_910_ = 16ULL;
v___x_911_ = lean_uint64_shift_right(v_fold_909_, v___x_910_);
v___x_912_ = lean_uint64_xor(v_fold_909_, v___x_911_);
v___x_913_ = lean_uint64_to_usize(v___x_912_);
v___x_914_ = lean_usize_of_nat(v___x_905_);
v___x_915_ = ((size_t)1ULL);
v___x_916_ = lean_usize_sub(v___x_914_, v___x_915_);
v___x_917_ = lean_usize_land(v___x_913_, v___x_916_);
v___x_918_ = lean_array_uget_borrowed(v_buckets_904_, v___x_917_);
v___x_919_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(v_a_902_, v_fallback_903_, v___x_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg___boxed(lean_object* v_m_920_, lean_object* v_a_921_, lean_object* v_fallback_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(v_m_920_, v_a_921_, v_fallback_922_);
lean_dec(v_fallback_922_);
lean_dec(v_a_921_);
lean_dec_ref(v_m_920_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(lean_object* v_as_926_, size_t v_sz_927_, size_t v_i_928_, lean_object* v_b_929_){
_start:
{
lean_object* v_a_932_; uint8_t v___x_936_; 
v___x_936_ = lean_usize_dec_lt(v_i_928_, v_sz_927_);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; 
v___x_937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_937_, 0, v_b_929_);
return v___x_937_;
}
else
{
lean_object* v_a_938_; lean_object* v_fst_939_; lean_object* v_snd_940_; lean_object* v___x_941_; lean_object* v___x_942_; uint8_t v___x_943_; 
v_a_938_ = lean_array_uget_borrowed(v_as_926_, v_i_928_);
v_fst_939_ = lean_ctor_get(v_a_938_, 0);
v_snd_940_ = lean_ctor_get(v_a_938_, 1);
v___x_941_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_942_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(v_b_929_, v_fst_939_, v___x_941_);
v___x_943_ = l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(v___x_942_, v_snd_940_);
if (v___x_943_ == 0)
{
lean_object* v___x_944_; lean_object* v___x_945_; 
lean_inc(v_snd_940_);
v___x_944_ = lean_array_push(v___x_942_, v_snd_940_);
lean_inc(v_fst_939_);
v___x_945_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(v_b_929_, v_fst_939_, v___x_944_);
v_a_932_ = v___x_945_;
goto v___jp_931_;
}
else
{
lean_dec(v___x_942_);
v_a_932_ = v_b_929_;
goto v___jp_931_;
}
}
v___jp_931_:
{
size_t v___x_933_; size_t v___x_934_; 
v___x_933_ = ((size_t)1ULL);
v___x_934_ = lean_usize_add(v_i_928_, v___x_933_);
v_i_928_ = v___x_934_;
v_b_929_ = v_a_932_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___boxed(lean_object* v_as_946_, lean_object* v_sz_947_, lean_object* v_i_948_, lean_object* v_b_949_, lean_object* v___y_950_){
_start:
{
size_t v_sz_boxed_951_; size_t v_i_boxed_952_; lean_object* v_res_953_; 
v_sz_boxed_951_ = lean_unbox_usize(v_sz_947_);
lean_dec(v_sz_947_);
v_i_boxed_952_ = lean_unbox_usize(v_i_948_);
lean_dec(v_i_948_);
v_res_953_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(v_as_946_, v_sz_boxed_951_, v_i_boxed_952_, v_b_949_);
lean_dec_ref(v_as_946_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(lean_object* v_s_954_){
_start:
{
lean_object* v___x_956_; lean_object* v_putStr_957_; lean_object* v___x_958_; 
v___x_956_ = lean_get_stdout();
v_putStr_957_ = lean_ctor_get(v___x_956_, 4);
lean_inc_ref(v_putStr_957_);
lean_dec_ref(v___x_956_);
v___x_958_ = lean_apply_2(v_putStr_957_, v_s_954_, lean_box(0));
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23___boxed(lean_object* v_s_959_, lean_object* v_a_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v_s_959_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(lean_object* v_s_962_){
_start:
{
uint32_t v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_964_ = 10;
v___x_965_ = lean_string_push(v_s_962_, v___x_964_);
v___x_966_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_965_);
return v___x_966_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13___boxed(lean_object* v_s_967_, lean_object* v_a_968_){
_start:
{
lean_object* v_res_969_; 
v_res_969_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v_s_967_);
return v_res_969_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(uint8_t v___x_970_, lean_object* v_a_971_, lean_object* v_b_972_){
_start:
{
lean_object* v___x_973_; lean_object* v___x_974_; uint8_t v___x_975_; 
v___x_973_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_971_, v___x_970_);
v___x_974_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_b_972_, v___x_970_);
v___x_975_ = lean_string_dec_lt(v___x_973_, v___x_974_);
lean_dec_ref(v___x_974_);
lean_dec_ref(v___x_973_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0___boxed(lean_object* v___x_976_, lean_object* v_a_977_, lean_object* v_b_978_){
_start:
{
uint8_t v___x_11634__boxed_979_; uint8_t v_res_980_; lean_object* v_r_981_; 
v___x_11634__boxed_979_ = lean_unbox(v___x_976_);
v_res_980_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_11634__boxed_979_, v_a_977_, v_b_978_);
v_r_981_ = lean_box(v_res_980_);
return v_r_981_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(lean_object* v___x_982_, lean_object* v___x_983_, lean_object* v_hi_984_, lean_object* v_pivot_985_, lean_object* v_as_986_, lean_object* v_i_987_, lean_object* v_k_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = lean_nat_dec_lt(v_k_988_, v_hi_984_);
if (v___x_989_ == 0)
{
lean_object* v___x_990_; lean_object* v___x_991_; 
lean_dec(v_k_988_);
lean_dec(v_pivot_985_);
v___x_990_ = lean_array_fswap(v_as_986_, v_i_987_, v_hi_984_);
v___x_991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_991_, 0, v_i_987_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
return v___x_991_;
}
else
{
uint8_t v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; uint8_t v___x_996_; 
v___x_992_ = lean_nat_dec_lt(v___x_982_, v___x_983_);
v___x_993_ = lean_array_fget_borrowed(v_as_986_, v_k_988_);
lean_inc(v___x_993_);
v___x_994_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_993_, v___x_992_);
lean_inc(v_pivot_985_);
v___x_995_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pivot_985_, v___x_992_);
v___x_996_ = lean_string_dec_lt(v___x_994_, v___x_995_);
lean_dec_ref(v___x_995_);
lean_dec_ref(v___x_994_);
if (v___x_996_ == 0)
{
lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_997_ = lean_unsigned_to_nat(1u);
v___x_998_ = lean_nat_add(v_k_988_, v___x_997_);
lean_dec(v_k_988_);
v_k_988_ = v___x_998_;
goto _start;
}
else
{
lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v___x_1000_ = lean_array_fswap(v_as_986_, v_i_987_, v_k_988_);
v___x_1001_ = lean_unsigned_to_nat(1u);
v___x_1002_ = lean_nat_add(v_i_987_, v___x_1001_);
lean_dec(v_i_987_);
v___x_1003_ = lean_nat_add(v_k_988_, v___x_1001_);
lean_dec(v_k_988_);
v_as_986_ = v___x_1000_;
v_i_987_ = v___x_1002_;
v_k_988_ = v___x_1003_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___boxed(lean_object* v___x_1005_, lean_object* v___x_1006_, lean_object* v_hi_1007_, lean_object* v_pivot_1008_, lean_object* v_as_1009_, lean_object* v_i_1010_, lean_object* v_k_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(v___x_1005_, v___x_1006_, v_hi_1007_, v_pivot_1008_, v_as_1009_, v_i_1010_, v_k_1011_);
lean_dec(v_hi_1007_);
lean_dec(v___x_1006_);
lean_dec(v___x_1005_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(lean_object* v___x_1013_, lean_object* v___x_1014_, lean_object* v_n_1015_, lean_object* v_as_1016_, lean_object* v_lo_1017_, lean_object* v_hi_1018_){
_start:
{
lean_object* v___y_1020_; uint8_t v___x_1030_; 
v___x_1030_ = lean_nat_dec_lt(v_lo_1017_, v_hi_1018_);
if (v___x_1030_ == 0)
{
lean_dec(v_lo_1017_);
return v_as_1016_;
}
else
{
uint8_t v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v_mid_1034_; lean_object* v___y_1036_; lean_object* v___y_1042_; lean_object* v___x_1047_; lean_object* v___x_1048_; uint8_t v___x_1049_; 
v___x_1031_ = lean_nat_dec_lt(v___x_1013_, v___x_1014_);
v___x_1032_ = lean_nat_add(v_lo_1017_, v_hi_1018_);
v___x_1033_ = lean_unsigned_to_nat(1u);
v_mid_1034_ = lean_nat_shiftr(v___x_1032_, v___x_1033_);
lean_dec(v___x_1032_);
v___x_1047_ = lean_array_fget_borrowed(v_as_1016_, v_mid_1034_);
v___x_1048_ = lean_array_fget_borrowed(v_as_1016_, v_lo_1017_);
lean_inc(v___x_1048_);
lean_inc(v___x_1047_);
v___x_1049_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_1031_, v___x_1047_, v___x_1048_);
if (v___x_1049_ == 0)
{
v___y_1042_ = v_as_1016_;
goto v___jp_1041_;
}
else
{
lean_object* v___x_1050_; 
v___x_1050_ = lean_array_fswap(v_as_1016_, v_lo_1017_, v_mid_1034_);
v___y_1042_ = v___x_1050_;
goto v___jp_1041_;
}
v___jp_1035_:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; uint8_t v___x_1039_; 
v___x_1037_ = lean_array_fget_borrowed(v___y_1036_, v_mid_1034_);
v___x_1038_ = lean_array_fget_borrowed(v___y_1036_, v_hi_1018_);
lean_inc(v___x_1038_);
lean_inc(v___x_1037_);
v___x_1039_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_1031_, v___x_1037_, v___x_1038_);
if (v___x_1039_ == 0)
{
lean_dec(v_mid_1034_);
v___y_1020_ = v___y_1036_;
goto v___jp_1019_;
}
else
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_array_fswap(v___y_1036_, v_mid_1034_, v_hi_1018_);
lean_dec(v_mid_1034_);
v___y_1020_ = v___x_1040_;
goto v___jp_1019_;
}
}
v___jp_1041_:
{
lean_object* v___x_1043_; lean_object* v___x_1044_; uint8_t v___x_1045_; 
v___x_1043_ = lean_array_fget_borrowed(v___y_1042_, v_hi_1018_);
v___x_1044_ = lean_array_fget_borrowed(v___y_1042_, v_lo_1017_);
lean_inc(v___x_1044_);
lean_inc(v___x_1043_);
v___x_1045_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_1031_, v___x_1043_, v___x_1044_);
if (v___x_1045_ == 0)
{
v___y_1036_ = v___y_1042_;
goto v___jp_1035_;
}
else
{
lean_object* v___x_1046_; 
v___x_1046_ = lean_array_fswap(v___y_1042_, v_lo_1017_, v_hi_1018_);
v___y_1036_ = v___x_1046_;
goto v___jp_1035_;
}
}
}
v___jp_1019_:
{
lean_object* v_pivot_1021_; lean_object* v___x_1022_; lean_object* v_fst_1023_; lean_object* v_snd_1024_; uint8_t v___x_1025_; 
v_pivot_1021_ = lean_array_fget(v___y_1020_, v_hi_1018_);
lean_inc_n(v_lo_1017_, 2);
v___x_1022_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(v___x_1013_, v___x_1014_, v_hi_1018_, v_pivot_1021_, v___y_1020_, v_lo_1017_, v_lo_1017_);
v_fst_1023_ = lean_ctor_get(v___x_1022_, 0);
lean_inc(v_fst_1023_);
v_snd_1024_ = lean_ctor_get(v___x_1022_, 1);
lean_inc(v_snd_1024_);
lean_dec_ref(v___x_1022_);
v___x_1025_ = lean_nat_dec_le(v_hi_1018_, v_fst_1023_);
if (v___x_1025_ == 0)
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1026_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1013_, v___x_1014_, v_n_1015_, v_snd_1024_, v_lo_1017_, v_fst_1023_);
v___x_1027_ = lean_unsigned_to_nat(1u);
v___x_1028_ = lean_nat_add(v_fst_1023_, v___x_1027_);
lean_dec(v_fst_1023_);
v_as_1016_ = v___x_1026_;
v_lo_1017_ = v___x_1028_;
goto _start;
}
else
{
lean_dec(v_fst_1023_);
lean_dec(v_lo_1017_);
return v_snd_1024_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___boxed(lean_object* v___x_1051_, lean_object* v___x_1052_, lean_object* v_n_1053_, lean_object* v_as_1054_, lean_object* v_lo_1055_, lean_object* v_hi_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1051_, v___x_1052_, v_n_1053_, v_as_1054_, v_lo_1055_, v_hi_1056_);
lean_dec(v_hi_1056_);
lean_dec(v_n_1053_);
lean_dec(v___x_1052_);
lean_dec(v___x_1051_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(lean_object* v___x_1060_, lean_object* v___x_1061_, lean_object* v___x_1062_, size_t v_sz_1063_, size_t v_i_1064_, lean_object* v_bs_1065_){
_start:
{
uint8_t v___x_1066_; 
v___x_1066_ = lean_usize_dec_lt(v_i_1064_, v_sz_1063_);
if (v___x_1066_ == 0)
{
lean_dec_ref(v___x_1060_);
return v_bs_1065_;
}
else
{
uint8_t v___x_1067_; lean_object* v_v_1068_; lean_object* v___x_1069_; lean_object* v_bs_x27_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; size_t v___x_1079_; size_t v___x_1080_; lean_object* v___x_1081_; 
v___x_1067_ = lean_nat_dec_lt(v___x_1061_, v___x_1062_);
v_v_1068_ = lean_array_uget(v_bs_1065_, v_i_1064_);
v___x_1069_ = lean_unsigned_to_nat(0u);
v_bs_x27_1070_ = lean_array_uset(v_bs_1065_, v_i_1064_, v___x_1069_);
v___x_1071_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0));
lean_inc_ref(v___x_1060_);
v___x_1072_ = lean_string_append(v___x_1060_, v___x_1071_);
v___x_1073_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1068_, v___x_1067_);
v___x_1074_ = lean_string_append(v___x_1072_, v___x_1073_);
lean_dec_ref(v___x_1073_);
v___x_1075_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1));
v___x_1076_ = lean_string_append(v___x_1074_, v___x_1075_);
v___x_1077_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0));
v___x_1078_ = lean_string_append(v___x_1076_, v___x_1077_);
v___x_1079_ = ((size_t)1ULL);
v___x_1080_ = lean_usize_add(v_i_1064_, v___x_1079_);
v___x_1081_ = lean_array_uset(v_bs_x27_1070_, v_i_1064_, v___x_1078_);
v_i_1064_ = v___x_1080_;
v_bs_1065_ = v___x_1081_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___boxed(lean_object* v___x_1083_, lean_object* v___x_1084_, lean_object* v___x_1085_, lean_object* v_sz_1086_, lean_object* v_i_1087_, lean_object* v_bs_1088_){
_start:
{
size_t v_sz_boxed_1089_; size_t v_i_boxed_1090_; lean_object* v_res_1091_; 
v_sz_boxed_1089_ = lean_unbox_usize(v_sz_1086_);
lean_dec(v_sz_1086_);
v_i_boxed_1090_ = lean_unbox_usize(v_i_1087_);
lean_dec(v_i_1087_);
v_res_1091_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(v___x_1083_, v___x_1084_, v___x_1085_, v_sz_boxed_1089_, v_i_boxed_1090_, v_bs_1088_);
lean_dec(v___x_1085_);
lean_dec(v___x_1084_);
return v_res_1091_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(lean_object* v_as_1092_, size_t v_sz_1093_, size_t v_i_1094_, lean_object* v_b_1095_){
_start:
{
lean_object* v_a_1098_; uint8_t v___x_1102_; 
v___x_1102_ = lean_usize_dec_lt(v_i_1094_, v_sz_1093_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; 
v___x_1103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1103_, 0, v_b_1095_);
return v___x_1103_;
}
else
{
lean_object* v_a_1104_; lean_object* v_fst_1105_; lean_object* v_snd_1106_; lean_object* v_fst_1107_; lean_object* v_snd_1108_; lean_object* v___x_1110_; uint8_t v_isShared_1111_; uint8_t v_isSharedCheck_1147_; 
v_a_1104_ = lean_array_uget_borrowed(v_as_1092_, v_i_1094_);
v_fst_1105_ = lean_ctor_get(v_a_1104_, 0);
v_snd_1106_ = lean_ctor_get(v_a_1104_, 1);
v_fst_1107_ = lean_ctor_get(v_b_1095_, 0);
v_snd_1108_ = lean_ctor_get(v_b_1095_, 1);
v_isSharedCheck_1147_ = !lean_is_exclusive(v_b_1095_);
if (v_isSharedCheck_1147_ == 0)
{
v___x_1110_ = v_b_1095_;
v_isShared_1111_ = v_isSharedCheck_1147_;
goto v_resetjp_1109_;
}
else
{
lean_inc(v_snd_1108_);
lean_inc(v_fst_1107_);
lean_dec(v_b_1095_);
v___x_1110_ = lean_box(0);
v_isShared_1111_ = v_isSharedCheck_1147_;
goto v_resetjp_1109_;
}
v_resetjp_1109_:
{
lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; uint8_t v___x_1115_; 
v___x_1112_ = lean_unsigned_to_nat(1u);
v___x_1113_ = lean_nat_sub(v_fst_1105_, v___x_1112_);
v___x_1114_ = lean_array_get_size(v_fst_1107_);
v___x_1115_ = lean_nat_dec_lt(v___x_1113_, v___x_1114_);
if (v___x_1115_ == 0)
{
lean_object* v___x_1117_; 
lean_dec(v___x_1113_);
if (v_isShared_1111_ == 0)
{
v___x_1117_ = v___x_1110_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v_fst_1107_);
lean_ctor_set(v_reuseFailAlloc_1118_, 1, v_snd_1108_);
v___x_1117_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
v_a_1098_ = v___x_1117_;
goto v___jp_1097_;
}
}
else
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___y_1123_; lean_object* v___x_1136_; lean_object* v___y_1138_; lean_object* v___y_1139_; uint8_t v___x_1141_; 
v___x_1119_ = lean_unsigned_to_nat(0u);
v___x_1120_ = lean_array_fget_borrowed(v_fst_1107_, v___x_1113_);
v___x_1121_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(v___x_1120_);
v___x_1136_ = lean_array_get_size(v_snd_1106_);
v___x_1141_ = lean_nat_dec_eq(v___x_1136_, v___x_1119_);
if (v___x_1141_ == 0)
{
lean_object* v___x_1142_; lean_object* v___y_1144_; uint8_t v___x_1146_; 
v___x_1142_ = lean_nat_sub(v___x_1136_, v___x_1112_);
v___x_1146_ = lean_nat_dec_le(v___x_1119_, v___x_1142_);
if (v___x_1146_ == 0)
{
lean_inc(v___x_1142_);
v___y_1144_ = v___x_1142_;
goto v___jp_1143_;
}
else
{
v___y_1144_ = v___x_1119_;
goto v___jp_1143_;
}
v___jp_1143_:
{
uint8_t v___x_1145_; 
v___x_1145_ = lean_nat_dec_le(v___y_1144_, v___x_1142_);
if (v___x_1145_ == 0)
{
lean_dec(v___x_1142_);
lean_inc(v___y_1144_);
v___y_1138_ = v___y_1144_;
v___y_1139_ = v___y_1144_;
goto v___jp_1137_;
}
else
{
v___y_1138_ = v___y_1144_;
v___y_1139_ = v___x_1142_;
goto v___jp_1137_;
}
}
}
else
{
lean_inc(v_snd_1106_);
v___y_1123_ = v_snd_1106_;
goto v___jp_1122_;
}
v___jp_1122_:
{
size_t v_sz_1124_; size_t v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1134_; 
v_sz_1124_ = lean_array_size(v___y_1123_);
v___x_1125_ = ((size_t)0ULL);
v___x_1126_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(v___x_1121_, v___x_1113_, v___x_1114_, v_sz_1124_, v___x_1125_, v___y_1123_);
lean_inc(v___x_1113_);
v___x_1127_ = l_Array_extract___redArg(v_fst_1107_, v___x_1119_, v___x_1113_);
v___x_1128_ = l_Array_append___redArg(v___x_1127_, v___x_1126_);
v___x_1129_ = l_Array_extract___redArg(v_fst_1107_, v___x_1113_, v___x_1114_);
lean_dec(v_fst_1107_);
v___x_1130_ = l_Array_append___redArg(v___x_1128_, v___x_1129_);
lean_dec_ref(v___x_1129_);
v___x_1131_ = lean_array_get_size(v___x_1126_);
lean_dec_ref(v___x_1126_);
v___x_1132_ = lean_nat_add(v_snd_1108_, v___x_1131_);
lean_dec(v_snd_1108_);
if (v_isShared_1111_ == 0)
{
lean_ctor_set(v___x_1110_, 1, v___x_1132_);
lean_ctor_set(v___x_1110_, 0, v___x_1130_);
v___x_1134_ = v___x_1110_;
goto v_reusejp_1133_;
}
else
{
lean_object* v_reuseFailAlloc_1135_; 
v_reuseFailAlloc_1135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1135_, 0, v___x_1130_);
lean_ctor_set(v_reuseFailAlloc_1135_, 1, v___x_1132_);
v___x_1134_ = v_reuseFailAlloc_1135_;
goto v_reusejp_1133_;
}
v_reusejp_1133_:
{
v_a_1098_ = v___x_1134_;
goto v___jp_1097_;
}
}
v___jp_1137_:
{
lean_object* v___x_1140_; 
lean_inc(v_snd_1106_);
v___x_1140_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1113_, v___x_1114_, v___x_1136_, v_snd_1106_, v___y_1138_, v___y_1139_);
lean_dec(v___y_1139_);
v___y_1123_ = v___x_1140_;
goto v___jp_1122_;
}
}
}
}
v___jp_1097_:
{
size_t v___x_1099_; size_t v___x_1100_; 
v___x_1099_ = ((size_t)1ULL);
v___x_1100_ = lean_usize_add(v_i_1094_, v___x_1099_);
v_i_1094_ = v___x_1100_;
v_b_1095_ = v_a_1098_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12___boxed(lean_object* v_as_1148_, lean_object* v_sz_1149_, lean_object* v_i_1150_, lean_object* v_b_1151_, lean_object* v___y_1152_){
_start:
{
size_t v_sz_boxed_1153_; size_t v_i_boxed_1154_; lean_object* v_res_1155_; 
v_sz_boxed_1153_ = lean_unbox_usize(v_sz_1149_);
lean_dec(v_sz_1149_);
v_i_boxed_1154_ = lean_unbox_usize(v_i_1150_);
lean_dec(v_i_1150_);
v_res_1155_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(v_as_1148_, v_sz_boxed_1153_, v_i_boxed_1154_, v_b_1151_);
lean_dec_ref(v_as_1148_);
return v_res_1155_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2(void){
_start:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; 
v___x_1158_ = lean_box(0);
v___x_1159_ = lean_unsigned_to_nat(16u);
v___x_1160_ = lean_mk_array(v___x_1159_, v___x_1158_);
return v___x_1160_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3(void){
_start:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1161_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2);
v___x_1162_ = lean_unsigned_to_nat(0u);
v___x_1163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
lean_ctor_set(v___x_1163_, 1, v___x_1161_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(lean_object* v_as_1172_, size_t v_sz_1173_, size_t v_i_1174_, lean_object* v_b_1175_){
_start:
{
lean_object* v_a_1178_; uint8_t v___x_1182_; 
v___x_1182_ = lean_usize_dec_lt(v_i_1174_, v_sz_1173_);
if (v___x_1182_ == 0)
{
lean_object* v___x_1183_; 
v___x_1183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1183_, 0, v_b_1175_);
return v___x_1183_;
}
else
{
lean_object* v_a_1184_; lean_object* v_snd_1185_; lean_object* v_fst_1186_; lean_object* v_snd_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1294_; 
v_a_1184_ = lean_array_uget_borrowed(v_as_1172_, v_i_1174_);
v_snd_1185_ = lean_ctor_get(v_a_1184_, 1);
lean_inc(v_snd_1185_);
v_fst_1186_ = lean_ctor_get(v_snd_1185_, 0);
v_snd_1187_ = lean_ctor_get(v_snd_1185_, 1);
v_isSharedCheck_1294_ = !lean_is_exclusive(v_snd_1185_);
if (v_isSharedCheck_1294_ == 0)
{
v___x_1189_ = v_snd_1185_;
v_isShared_1190_ = v_isSharedCheck_1294_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_snd_1187_);
lean_inc(v_fst_1186_);
lean_dec(v_snd_1185_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1294_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v___x_1191_; lean_object* v___y_1193_; lean_object* v___y_1194_; lean_object* v___y_1195_; lean_object* v___x_1205_; lean_object* v___x_1206_; size_t v_sz_1207_; size_t v___x_1208_; lean_object* v___x_1209_; 
v___x_1191_ = lean_box(0);
v___x_1205_ = lean_unsigned_to_nat(0u);
v___x_1206_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3);
v_sz_1207_ = lean_array_size(v_snd_1187_);
v___x_1208_ = ((size_t)0ULL);
v___x_1209_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(v_snd_1187_, v_sz_1207_, v___x_1208_, v___x_1206_);
if (lean_obj_tag(v___x_1209_) == 0)
{
lean_object* v_a_1210_; lean_object* v___x_1211_; 
v_a_1210_ = lean_ctor_get(v___x_1209_, 0);
lean_inc(v_a_1210_);
lean_dec_ref_known(v___x_1209_, 1);
v___x_1211_ = l_IO_FS_readFile(v_fst_1186_);
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_object* v_a_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v_size_1215_; lean_object* v_buckets_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; size_t v_sz_1220_; lean_object* v___x_1221_; lean_object* v___y_1223_; lean_object* v___y_1224_; lean_object* v___y_1251_; lean_object* v___y_1252_; lean_object* v___y_1253_; lean_object* v___y_1254_; lean_object* v___y_1255_; lean_object* v___y_1258_; lean_object* v___y_1259_; lean_object* v___y_1260_; lean_object* v___y_1261_; lean_object* v___y_1262_; lean_object* v___y_1265_; lean_object* v___x_1271_; lean_object* v___x_1272_; uint8_t v___x_1273_; 
lean_dec(v_snd_1187_);
v_a_1212_ = lean_ctor_get(v___x_1211_, 0);
lean_inc_n(v_a_1212_, 2);
lean_dec_ref_known(v___x_1211_, 1);
v___x_1213_ = lean_string_utf8_byte_size(v_a_1212_);
v___x_1214_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1214_, 0, v_a_1212_);
lean_ctor_set(v___x_1214_, 1, v___x_1205_);
lean_ctor_set(v___x_1214_, 2, v___x_1213_);
v_size_1215_ = lean_ctor_get(v_a_1210_, 0);
lean_inc(v_size_1215_);
v_buckets_1216_ = lean_ctor_get(v_a_1210_, 1);
lean_inc_ref(v_buckets_1216_);
lean_dec(v_a_1210_);
v___x_1217_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0);
v___x_1218_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4));
v___x_1219_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(v_a_1212_, v___x_1214_, v___x_1213_, v___x_1217_, v___x_1218_);
lean_dec_ref_known(v___x_1214_, 3);
v_sz_1220_ = lean_array_size(v___x_1219_);
v___x_1221_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(v_sz_1220_, v___x_1208_, v___x_1219_);
v___x_1271_ = lean_mk_empty_array_with_capacity(v_size_1215_);
lean_dec(v_size_1215_);
v___x_1272_ = lean_array_get_size(v_buckets_1216_);
v___x_1273_ = lean_nat_dec_lt(v___x_1205_, v___x_1272_);
if (v___x_1273_ == 0)
{
lean_dec_ref(v_buckets_1216_);
v___y_1265_ = v___x_1271_;
goto v___jp_1264_;
}
else
{
size_t v___x_1274_; lean_object* v___x_1275_; 
v___x_1274_ = lean_usize_of_nat(v___x_1272_);
v___x_1275_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(v_buckets_1216_, v___x_1208_, v___x_1274_, v___x_1271_);
lean_dec_ref(v_buckets_1216_);
v___y_1265_ = v___x_1275_;
goto v___jp_1264_;
}
v___jp_1222_:
{
lean_object* v___x_1226_; 
if (v_isShared_1190_ == 0)
{
lean_ctor_set(v___x_1189_, 1, v___x_1205_);
lean_ctor_set(v___x_1189_, 0, v___x_1221_);
v___x_1226_ = v___x_1189_;
goto v_reusejp_1225_;
}
else
{
lean_object* v_reuseFailAlloc_1249_; 
v_reuseFailAlloc_1249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1249_, 0, v___x_1221_);
lean_ctor_set(v_reuseFailAlloc_1249_, 1, v___x_1205_);
v___x_1226_ = v_reuseFailAlloc_1249_;
goto v_reusejp_1225_;
}
v_reusejp_1225_:
{
size_t v_sz_1227_; lean_object* v___x_1228_; 
v_sz_1227_ = lean_array_size(v___y_1224_);
v___x_1228_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(v___y_1224_, v_sz_1227_, v___x_1208_, v___x_1226_);
lean_dec_ref(v___y_1224_);
if (lean_obj_tag(v___x_1228_) == 0)
{
lean_object* v_a_1229_; lean_object* v_fst_1230_; lean_object* v_snd_1231_; uint8_t v___x_1232_; 
v_a_1229_ = lean_ctor_get(v___x_1228_, 0);
lean_inc(v_a_1229_);
lean_dec_ref_known(v___x_1228_, 1);
v_fst_1230_ = lean_ctor_get(v_a_1229_, 0);
lean_inc(v_fst_1230_);
v_snd_1231_ = lean_ctor_get(v_a_1229_, 1);
lean_inc(v_snd_1231_);
lean_dec(v_a_1229_);
v___x_1232_ = lean_nat_dec_lt(v___x_1205_, v_snd_1231_);
if (v___x_1232_ == 0)
{
lean_dec(v_snd_1231_);
lean_dec(v_fst_1230_);
lean_dec(v_fst_1186_);
v_a_1178_ = v___x_1191_;
goto v___jp_1177_;
}
else
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; uint8_t v___x_1238_; 
v___x_1233_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5));
lean_inc(v_snd_1231_);
v___x_1234_ = l_Nat_reprFast(v_snd_1231_);
v___x_1235_ = lean_string_append(v___x_1233_, v___x_1234_);
lean_dec_ref(v___x_1234_);
v___x_1236_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6));
v___x_1237_ = lean_string_append(v___x_1235_, v___x_1236_);
v___x_1238_ = lean_nat_dec_eq(v_snd_1231_, v___y_1223_);
lean_dec(v_snd_1231_);
if (v___x_1238_ == 0)
{
lean_object* v___x_1239_; 
v___x_1239_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7));
v___y_1193_ = v___x_1237_;
v___y_1194_ = v_fst_1230_;
v___y_1195_ = v___x_1239_;
goto v___jp_1192_;
}
else
{
lean_object* v___x_1240_; 
v___x_1240_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___y_1193_ = v___x_1237_;
v___y_1194_ = v_fst_1230_;
v___y_1195_ = v___x_1240_;
goto v___jp_1192_;
}
}
}
else
{
lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_dec(v_fst_1186_);
v_a_1241_ = lean_ctor_get(v___x_1228_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1228_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1228_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1228_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_a_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
}
}
v___jp_1250_:
{
lean_object* v___x_1256_; 
v___x_1256_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v___y_1253_, v___y_1254_, v___y_1252_, v___y_1255_);
lean_dec(v___y_1255_);
lean_dec(v___y_1253_);
v___y_1223_ = v___y_1251_;
v___y_1224_ = v___x_1256_;
goto v___jp_1222_;
}
v___jp_1257_:
{
uint8_t v___x_1263_; 
v___x_1263_ = lean_nat_dec_le(v___y_1262_, v___y_1259_);
if (v___x_1263_ == 0)
{
lean_dec(v___y_1259_);
lean_inc(v___y_1262_);
v___y_1251_ = v___y_1258_;
v___y_1252_ = v___y_1262_;
v___y_1253_ = v___y_1260_;
v___y_1254_ = v___y_1261_;
v___y_1255_ = v___y_1262_;
goto v___jp_1250_;
}
else
{
v___y_1251_ = v___y_1258_;
v___y_1252_ = v___y_1262_;
v___y_1253_ = v___y_1260_;
v___y_1254_ = v___y_1261_;
v___y_1255_ = v___y_1259_;
goto v___jp_1250_;
}
}
v___jp_1264_:
{
lean_object* v___x_1266_; lean_object* v___x_1267_; uint8_t v___x_1268_; 
v___x_1266_ = lean_unsigned_to_nat(1u);
v___x_1267_ = lean_array_get_size(v___y_1265_);
v___x_1268_ = lean_nat_dec_eq(v___x_1267_, v___x_1205_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; uint8_t v___x_1270_; 
v___x_1269_ = lean_nat_sub(v___x_1267_, v___x_1266_);
v___x_1270_ = lean_nat_dec_le(v___x_1205_, v___x_1269_);
if (v___x_1270_ == 0)
{
lean_inc(v___x_1269_);
v___y_1258_ = v___x_1266_;
v___y_1259_ = v___x_1269_;
v___y_1260_ = v___x_1267_;
v___y_1261_ = v___y_1265_;
v___y_1262_ = v___x_1269_;
goto v___jp_1257_;
}
else
{
v___y_1258_ = v___x_1266_;
v___y_1259_ = v___x_1269_;
v___y_1260_ = v___x_1267_;
v___y_1261_ = v___y_1265_;
v___y_1262_ = v___x_1205_;
goto v___jp_1257_;
}
}
else
{
v___y_1223_ = v___x_1266_;
v___y_1224_ = v___y_1265_;
goto v___jp_1222_;
}
}
}
else
{
lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; 
lean_dec_ref_known(v___x_1211_, 1);
lean_dec(v_a_1210_);
lean_del_object(v___x_1189_);
v___x_1276_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8));
v___x_1277_ = lean_string_append(v___x_1276_, v_fst_1186_);
lean_dec(v_fst_1186_);
v___x_1278_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9));
v___x_1279_ = lean_string_append(v___x_1277_, v___x_1278_);
v___x_1280_ = lean_array_get_size(v_snd_1187_);
lean_dec(v_snd_1187_);
v___x_1281_ = l_Nat_reprFast(v___x_1280_);
v___x_1282_ = lean_string_append(v___x_1279_, v___x_1281_);
lean_dec_ref(v___x_1281_);
v___x_1283_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10));
v___x_1284_ = lean_string_append(v___x_1282_, v___x_1283_);
v___x_1285_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_1284_);
if (lean_obj_tag(v___x_1285_) == 0)
{
lean_dec_ref_known(v___x_1285_, 1);
v_a_1178_ = v___x_1191_;
goto v___jp_1177_;
}
else
{
return v___x_1285_;
}
}
}
else
{
lean_object* v_a_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1293_; 
lean_del_object(v___x_1189_);
lean_dec(v_snd_1187_);
lean_dec(v_fst_1186_);
v_a_1286_ = lean_ctor_get(v___x_1209_, 0);
v_isSharedCheck_1293_ = !lean_is_exclusive(v___x_1209_);
if (v_isSharedCheck_1293_ == 0)
{
v___x_1288_ = v___x_1209_;
v_isShared_1289_ = v_isSharedCheck_1293_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_a_1286_);
lean_dec(v___x_1209_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1293_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1291_; 
if (v_isShared_1289_ == 0)
{
v___x_1291_ = v___x_1288_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v_a_1286_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
}
v___jp_1192_:
{
lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___x_1196_ = lean_string_append(v___y_1193_, v___y_1195_);
v___x_1197_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0));
v___x_1198_ = lean_string_append(v___x_1196_, v___x_1197_);
v___x_1199_ = lean_string_append(v___x_1198_, v_fst_1186_);
v___x_1200_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_1199_);
if (lean_obj_tag(v___x_1200_) == 0)
{
lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
lean_dec_ref_known(v___x_1200_, 1);
v___x_1201_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1));
v___x_1202_ = lean_array_to_list(v___y_1194_);
v___x_1203_ = l_String_intercalate(v___x_1201_, v___x_1202_);
v___x_1204_ = l_IO_FS_writeFile(v_fst_1186_, v___x_1203_);
lean_dec_ref(v___x_1203_);
lean_dec(v_fst_1186_);
if (lean_obj_tag(v___x_1204_) == 0)
{
lean_dec_ref_known(v___x_1204_, 1);
v_a_1178_ = v___x_1191_;
goto v___jp_1177_;
}
else
{
return v___x_1204_;
}
}
else
{
lean_dec(v___y_1194_);
lean_dec(v_fst_1186_);
return v___x_1200_;
}
}
}
}
v___jp_1177_:
{
size_t v___x_1179_; size_t v___x_1180_; 
v___x_1179_ = ((size_t)1ULL);
v___x_1180_ = lean_usize_add(v_i_1174_, v___x_1179_);
v_i_1174_ = v___x_1180_;
v_b_1175_ = v_a_1178_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___boxed(lean_object* v_as_1295_, lean_object* v_sz_1296_, lean_object* v_i_1297_, lean_object* v_b_1298_, lean_object* v___y_1299_){
_start:
{
size_t v_sz_boxed_1300_; size_t v_i_boxed_1301_; lean_object* v_res_1302_; 
v_sz_boxed_1300_ = lean_unbox_usize(v_sz_1296_);
lean_dec(v_sz_1296_);
v_i_boxed_1301_ = lean_unbox_usize(v_i_1297_);
lean_dec(v_i_1297_);
v_res_1302_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(v_as_1295_, v_sz_boxed_1300_, v_i_boxed_1301_, v_b_1298_);
lean_dec_ref(v_as_1295_);
return v_res_1302_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(lean_object* v_a_1303_, lean_object* v_x_1304_){
_start:
{
if (lean_obj_tag(v_x_1304_) == 0)
{
uint8_t v___x_1305_; 
v___x_1305_ = 0;
return v___x_1305_;
}
else
{
lean_object* v_key_1306_; lean_object* v_tail_1307_; uint8_t v___x_1308_; 
v_key_1306_ = lean_ctor_get(v_x_1304_, 0);
v_tail_1307_ = lean_ctor_get(v_x_1304_, 2);
v___x_1308_ = lean_string_dec_eq(v_key_1306_, v_a_1303_);
if (v___x_1308_ == 0)
{
v_x_1304_ = v_tail_1307_;
goto _start;
}
else
{
return v___x_1308_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg___boxed(lean_object* v_a_1310_, lean_object* v_x_1311_){
_start:
{
uint8_t v_res_1312_; lean_object* v_r_1313_; 
v_res_1312_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(v_a_1310_, v_x_1311_);
lean_dec(v_x_1311_);
lean_dec_ref(v_a_1310_);
v_r_1313_ = lean_box(v_res_1312_);
return v_r_1313_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(lean_object* v_a_1314_, lean_object* v_b_1315_, lean_object* v_x_1316_){
_start:
{
if (lean_obj_tag(v_x_1316_) == 0)
{
lean_dec(v_b_1315_);
lean_dec_ref(v_a_1314_);
return v_x_1316_;
}
else
{
lean_object* v_key_1317_; lean_object* v_value_1318_; lean_object* v_tail_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1331_; 
v_key_1317_ = lean_ctor_get(v_x_1316_, 0);
v_value_1318_ = lean_ctor_get(v_x_1316_, 1);
v_tail_1319_ = lean_ctor_get(v_x_1316_, 2);
v_isSharedCheck_1331_ = !lean_is_exclusive(v_x_1316_);
if (v_isSharedCheck_1331_ == 0)
{
v___x_1321_ = v_x_1316_;
v_isShared_1322_ = v_isSharedCheck_1331_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_tail_1319_);
lean_inc(v_value_1318_);
lean_inc(v_key_1317_);
lean_dec(v_x_1316_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1331_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
uint8_t v___x_1323_; 
v___x_1323_ = lean_string_dec_eq(v_key_1317_, v_a_1314_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; lean_object* v___x_1326_; 
v___x_1324_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(v_a_1314_, v_b_1315_, v_tail_1319_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 2, v___x_1324_);
v___x_1326_ = v___x_1321_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v_key_1317_);
lean_ctor_set(v_reuseFailAlloc_1327_, 1, v_value_1318_);
lean_ctor_set(v_reuseFailAlloc_1327_, 2, v___x_1324_);
v___x_1326_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
return v___x_1326_;
}
}
else
{
lean_object* v___x_1329_; 
lean_dec(v_value_1318_);
lean_dec(v_key_1317_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 1, v_b_1315_);
lean_ctor_set(v___x_1321_, 0, v_a_1314_);
v___x_1329_ = v___x_1321_;
goto v_reusejp_1328_;
}
else
{
lean_object* v_reuseFailAlloc_1330_; 
v_reuseFailAlloc_1330_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1330_, 0, v_a_1314_);
lean_ctor_set(v_reuseFailAlloc_1330_, 1, v_b_1315_);
lean_ctor_set(v_reuseFailAlloc_1330_, 2, v_tail_1319_);
v___x_1329_ = v_reuseFailAlloc_1330_;
goto v_reusejp_1328_;
}
v_reusejp_1328_:
{
return v___x_1329_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(lean_object* v_x_1332_, lean_object* v_x_1333_){
_start:
{
if (lean_obj_tag(v_x_1333_) == 0)
{
return v_x_1332_;
}
else
{
lean_object* v_key_1334_; lean_object* v_value_1335_; lean_object* v_tail_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1359_; 
v_key_1334_ = lean_ctor_get(v_x_1333_, 0);
v_value_1335_ = lean_ctor_get(v_x_1333_, 1);
v_tail_1336_ = lean_ctor_get(v_x_1333_, 2);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_x_1333_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1338_ = v_x_1333_;
v_isShared_1339_ = v_isSharedCheck_1359_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_tail_1336_);
lean_inc(v_value_1335_);
lean_inc(v_key_1334_);
lean_dec(v_x_1333_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1359_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v___x_1340_; uint64_t v___x_1341_; uint64_t v___x_1342_; uint64_t v___x_1343_; uint64_t v_fold_1344_; uint64_t v___x_1345_; uint64_t v___x_1346_; uint64_t v___x_1347_; size_t v___x_1348_; size_t v___x_1349_; size_t v___x_1350_; size_t v___x_1351_; size_t v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1355_; 
v___x_1340_ = lean_array_get_size(v_x_1332_);
v___x_1341_ = lean_string_hash(v_key_1334_);
v___x_1342_ = 32ULL;
v___x_1343_ = lean_uint64_shift_right(v___x_1341_, v___x_1342_);
v_fold_1344_ = lean_uint64_xor(v___x_1341_, v___x_1343_);
v___x_1345_ = 16ULL;
v___x_1346_ = lean_uint64_shift_right(v_fold_1344_, v___x_1345_);
v___x_1347_ = lean_uint64_xor(v_fold_1344_, v___x_1346_);
v___x_1348_ = lean_uint64_to_usize(v___x_1347_);
v___x_1349_ = lean_usize_of_nat(v___x_1340_);
v___x_1350_ = ((size_t)1ULL);
v___x_1351_ = lean_usize_sub(v___x_1349_, v___x_1350_);
v___x_1352_ = lean_usize_land(v___x_1348_, v___x_1351_);
v___x_1353_ = lean_array_uget_borrowed(v_x_1332_, v___x_1352_);
lean_inc(v___x_1353_);
if (v_isShared_1339_ == 0)
{
lean_ctor_set(v___x_1338_, 2, v___x_1353_);
v___x_1355_ = v___x_1338_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_key_1334_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_value_1335_);
lean_ctor_set(v_reuseFailAlloc_1358_, 2, v___x_1353_);
v___x_1355_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_array_uset(v_x_1332_, v___x_1352_, v___x_1355_);
v_x_1332_ = v___x_1356_;
v_x_1333_ = v_tail_1336_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(lean_object* v_i_1360_, lean_object* v_source_1361_, lean_object* v_target_1362_){
_start:
{
lean_object* v___x_1363_; uint8_t v___x_1364_; 
v___x_1363_ = lean_array_get_size(v_source_1361_);
v___x_1364_ = lean_nat_dec_lt(v_i_1360_, v___x_1363_);
if (v___x_1364_ == 0)
{
lean_dec_ref(v_source_1361_);
lean_dec(v_i_1360_);
return v_target_1362_;
}
else
{
lean_object* v_es_1365_; lean_object* v___x_1366_; lean_object* v_source_1367_; lean_object* v_target_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; 
v_es_1365_ = lean_array_fget(v_source_1361_, v_i_1360_);
v___x_1366_ = lean_box(0);
v_source_1367_ = lean_array_fset(v_source_1361_, v_i_1360_, v___x_1366_);
v_target_1368_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(v_target_1362_, v_es_1365_);
v___x_1369_ = lean_unsigned_to_nat(1u);
v___x_1370_ = lean_nat_add(v_i_1360_, v___x_1369_);
lean_dec(v_i_1360_);
v_i_1360_ = v___x_1370_;
v_source_1361_ = v_source_1367_;
v_target_1362_ = v_target_1368_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(lean_object* v_data_1372_){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v_nbuckets_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; 
v___x_1373_ = lean_array_get_size(v_data_1372_);
v___x_1374_ = lean_unsigned_to_nat(2u);
v_nbuckets_1375_ = lean_nat_mul(v___x_1373_, v___x_1374_);
v___x_1376_ = lean_unsigned_to_nat(0u);
v___x_1377_ = lean_box(0);
v___x_1378_ = lean_mk_array(v_nbuckets_1375_, v___x_1377_);
v___x_1379_ = lean_array_propagate_mark(v_data_1372_, v___x_1378_);
v___x_1380_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(v___x_1376_, v_data_1372_, v___x_1379_);
return v___x_1380_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(lean_object* v_m_1381_, lean_object* v_a_1382_, lean_object* v_b_1383_){
_start:
{
lean_object* v_size_1384_; lean_object* v_buckets_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1428_; 
v_size_1384_ = lean_ctor_get(v_m_1381_, 0);
v_buckets_1385_ = lean_ctor_get(v_m_1381_, 1);
v_isSharedCheck_1428_ = !lean_is_exclusive(v_m_1381_);
if (v_isSharedCheck_1428_ == 0)
{
v___x_1387_ = v_m_1381_;
v_isShared_1388_ = v_isSharedCheck_1428_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_buckets_1385_);
lean_inc(v_size_1384_);
lean_dec(v_m_1381_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1428_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1389_; uint64_t v___x_1390_; uint64_t v___x_1391_; uint64_t v___x_1392_; uint64_t v_fold_1393_; uint64_t v___x_1394_; uint64_t v___x_1395_; uint64_t v___x_1396_; size_t v___x_1397_; size_t v___x_1398_; size_t v___x_1399_; size_t v___x_1400_; size_t v___x_1401_; lean_object* v_bkt_1402_; uint8_t v___x_1403_; 
v___x_1389_ = lean_array_get_size(v_buckets_1385_);
v___x_1390_ = lean_string_hash(v_a_1382_);
v___x_1391_ = 32ULL;
v___x_1392_ = lean_uint64_shift_right(v___x_1390_, v___x_1391_);
v_fold_1393_ = lean_uint64_xor(v___x_1390_, v___x_1392_);
v___x_1394_ = 16ULL;
v___x_1395_ = lean_uint64_shift_right(v_fold_1393_, v___x_1394_);
v___x_1396_ = lean_uint64_xor(v_fold_1393_, v___x_1395_);
v___x_1397_ = lean_uint64_to_usize(v___x_1396_);
v___x_1398_ = lean_usize_of_nat(v___x_1389_);
v___x_1399_ = ((size_t)1ULL);
v___x_1400_ = lean_usize_sub(v___x_1398_, v___x_1399_);
v___x_1401_ = lean_usize_land(v___x_1397_, v___x_1400_);
v_bkt_1402_ = lean_array_uget_borrowed(v_buckets_1385_, v___x_1401_);
v___x_1403_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(v_a_1382_, v_bkt_1402_);
if (v___x_1403_ == 0)
{
lean_object* v___x_1404_; lean_object* v_size_x27_1405_; lean_object* v___x_1406_; lean_object* v_buckets_x27_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; uint8_t v___x_1413_; 
v___x_1404_ = lean_unsigned_to_nat(1u);
v_size_x27_1405_ = lean_nat_add(v_size_1384_, v___x_1404_);
lean_dec(v_size_1384_);
lean_inc(v_bkt_1402_);
v___x_1406_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1406_, 0, v_a_1382_);
lean_ctor_set(v___x_1406_, 1, v_b_1383_);
lean_ctor_set(v___x_1406_, 2, v_bkt_1402_);
v_buckets_x27_1407_ = lean_array_uset(v_buckets_1385_, v___x_1401_, v___x_1406_);
v___x_1408_ = lean_unsigned_to_nat(4u);
v___x_1409_ = lean_nat_mul(v_size_x27_1405_, v___x_1408_);
v___x_1410_ = lean_unsigned_to_nat(3u);
v___x_1411_ = lean_nat_div(v___x_1409_, v___x_1410_);
lean_dec(v___x_1409_);
v___x_1412_ = lean_array_get_size(v_buckets_x27_1407_);
v___x_1413_ = lean_nat_dec_le(v___x_1411_, v___x_1412_);
lean_dec(v___x_1411_);
if (v___x_1413_ == 0)
{
lean_object* v_val_1414_; lean_object* v___x_1416_; 
v_val_1414_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(v_buckets_x27_1407_);
if (v_isShared_1388_ == 0)
{
lean_ctor_set(v___x_1387_, 1, v_val_1414_);
lean_ctor_set(v___x_1387_, 0, v_size_x27_1405_);
v___x_1416_ = v___x_1387_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v_size_x27_1405_);
lean_ctor_set(v_reuseFailAlloc_1417_, 1, v_val_1414_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
else
{
lean_object* v___x_1419_; 
if (v_isShared_1388_ == 0)
{
lean_ctor_set(v___x_1387_, 1, v_buckets_x27_1407_);
lean_ctor_set(v___x_1387_, 0, v_size_x27_1405_);
v___x_1419_ = v___x_1387_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v_size_x27_1405_);
lean_ctor_set(v_reuseFailAlloc_1420_, 1, v_buckets_x27_1407_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
}
else
{
lean_object* v___x_1421_; lean_object* v_buckets_x27_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1426_; 
lean_inc(v_bkt_1402_);
v___x_1421_ = lean_box(0);
v_buckets_x27_1422_ = lean_array_uset(v_buckets_1385_, v___x_1401_, v___x_1421_);
v___x_1423_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(v_a_1382_, v_b_1383_, v_bkt_1402_);
v___x_1424_ = lean_array_uset(v_buckets_x27_1422_, v___x_1401_, v___x_1423_);
if (v_isShared_1388_ == 0)
{
lean_ctor_set(v___x_1387_, 1, v___x_1424_);
v___x_1426_ = v___x_1387_;
goto v_reusejp_1425_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v_size_1384_);
lean_ctor_set(v_reuseFailAlloc_1427_, 1, v___x_1424_);
v___x_1426_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1425_;
}
v_reusejp_1425_:
{
return v___x_1426_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(lean_object* v_a_1429_, lean_object* v_fallback_1430_, lean_object* v_x_1431_){
_start:
{
if (lean_obj_tag(v_x_1431_) == 0)
{
lean_inc(v_fallback_1430_);
return v_fallback_1430_;
}
else
{
lean_object* v_key_1432_; lean_object* v_value_1433_; lean_object* v_tail_1434_; uint8_t v___x_1435_; 
v_key_1432_ = lean_ctor_get(v_x_1431_, 0);
v_value_1433_ = lean_ctor_get(v_x_1431_, 1);
v_tail_1434_ = lean_ctor_get(v_x_1431_, 2);
v___x_1435_ = lean_string_dec_eq(v_key_1432_, v_a_1429_);
if (v___x_1435_ == 0)
{
v_x_1431_ = v_tail_1434_;
goto _start;
}
else
{
lean_inc(v_value_1433_);
return v_value_1433_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg___boxed(lean_object* v_a_1437_, lean_object* v_fallback_1438_, lean_object* v_x_1439_){
_start:
{
lean_object* v_res_1440_; 
v_res_1440_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(v_a_1437_, v_fallback_1438_, v_x_1439_);
lean_dec(v_x_1439_);
lean_dec(v_fallback_1438_);
lean_dec_ref(v_a_1437_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(lean_object* v_m_1441_, lean_object* v_a_1442_, lean_object* v_fallback_1443_){
_start:
{
lean_object* v_buckets_1444_; lean_object* v___x_1445_; uint64_t v___x_1446_; uint64_t v___x_1447_; uint64_t v___x_1448_; uint64_t v_fold_1449_; uint64_t v___x_1450_; uint64_t v___x_1451_; uint64_t v___x_1452_; size_t v___x_1453_; size_t v___x_1454_; size_t v___x_1455_; size_t v___x_1456_; size_t v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; 
v_buckets_1444_ = lean_ctor_get(v_m_1441_, 1);
v___x_1445_ = lean_array_get_size(v_buckets_1444_);
v___x_1446_ = lean_string_hash(v_a_1442_);
v___x_1447_ = 32ULL;
v___x_1448_ = lean_uint64_shift_right(v___x_1446_, v___x_1447_);
v_fold_1449_ = lean_uint64_xor(v___x_1446_, v___x_1448_);
v___x_1450_ = 16ULL;
v___x_1451_ = lean_uint64_shift_right(v_fold_1449_, v___x_1450_);
v___x_1452_ = lean_uint64_xor(v_fold_1449_, v___x_1451_);
v___x_1453_ = lean_uint64_to_usize(v___x_1452_);
v___x_1454_ = lean_usize_of_nat(v___x_1445_);
v___x_1455_ = ((size_t)1ULL);
v___x_1456_ = lean_usize_sub(v___x_1454_, v___x_1455_);
v___x_1457_ = lean_usize_land(v___x_1453_, v___x_1456_);
v___x_1458_ = lean_array_uget_borrowed(v_buckets_1444_, v___x_1457_);
v___x_1459_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(v_a_1442_, v_fallback_1443_, v___x_1458_);
return v___x_1459_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg___boxed(lean_object* v_m_1460_, lean_object* v_a_1461_, lean_object* v_fallback_1462_){
_start:
{
lean_object* v_res_1463_; 
v_res_1463_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(v_m_1460_, v_a_1461_, v_fallback_1462_);
lean_dec(v_fallback_1462_);
lean_dec_ref(v_a_1461_);
lean_dec_ref(v_m_1460_);
return v_res_1463_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(lean_object* v_as_1466_, size_t v_sz_1467_, size_t v_i_1468_, lean_object* v_b_1469_){
_start:
{
uint8_t v___x_1471_; 
v___x_1471_ = lean_usize_dec_lt(v_i_1468_, v_sz_1467_);
if (v___x_1471_ == 0)
{
lean_object* v___x_1472_; 
v___x_1472_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1472_, 0, v_b_1469_);
return v___x_1472_;
}
else
{
lean_object* v_a_1473_; lean_object* v_file_1474_; lean_object* v_pos_1475_; lean_object* v_option_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v_fst_1480_; lean_object* v_snd_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1502_; 
v_a_1473_ = lean_array_uget_borrowed(v_as_1466_, v_i_1468_);
v_file_1474_ = lean_ctor_get(v_a_1473_, 0);
v_pos_1475_ = lean_ctor_get(v_a_1473_, 1);
lean_inc_ref(v_pos_1475_);
v_option_1476_ = lean_ctor_get(v_a_1473_, 2);
v___x_1477_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0));
lean_inc_ref(v_file_1474_);
v___x_1478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1478_, 0, v_file_1474_);
lean_ctor_set(v___x_1478_, 1, v___x_1477_);
v___x_1479_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(v_b_1469_, v_file_1474_, v___x_1478_);
lean_dec_ref_known(v___x_1478_, 2);
v_fst_1480_ = lean_ctor_get(v___x_1479_, 0);
v_snd_1481_ = lean_ctor_get(v___x_1479_, 1);
v_isSharedCheck_1502_ = !lean_is_exclusive(v___x_1479_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1483_ = v___x_1479_;
v_isShared_1484_ = v_isSharedCheck_1502_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_snd_1481_);
lean_inc(v_fst_1480_);
lean_dec(v___x_1479_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1502_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v_line_1485_; lean_object* v___x_1487_; uint8_t v_isShared_1488_; uint8_t v_isSharedCheck_1500_; 
v_line_1485_ = lean_ctor_get(v_pos_1475_, 0);
v_isSharedCheck_1500_ = !lean_is_exclusive(v_pos_1475_);
if (v_isSharedCheck_1500_ == 0)
{
lean_object* v_unused_1501_; 
v_unused_1501_ = lean_ctor_get(v_pos_1475_, 1);
lean_dec(v_unused_1501_);
v___x_1487_ = v_pos_1475_;
v_isShared_1488_ = v_isSharedCheck_1500_;
goto v_resetjp_1486_;
}
else
{
lean_inc(v_line_1485_);
lean_dec(v_pos_1475_);
v___x_1487_ = lean_box(0);
v_isShared_1488_ = v_isSharedCheck_1500_;
goto v_resetjp_1486_;
}
v_resetjp_1486_:
{
lean_object* v___x_1490_; 
lean_inc(v_option_1476_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 1, v_option_1476_);
lean_ctor_set(v___x_1483_, 0, v_line_1485_);
v___x_1490_ = v___x_1483_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_line_1485_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v_option_1476_);
v___x_1490_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
lean_object* v___x_1491_; lean_object* v___x_1493_; 
v___x_1491_ = lean_array_push(v_snd_1481_, v___x_1490_);
if (v_isShared_1488_ == 0)
{
lean_ctor_set(v___x_1487_, 1, v___x_1491_);
lean_ctor_set(v___x_1487_, 0, v_fst_1480_);
v___x_1493_ = v___x_1487_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_fst_1480_);
lean_ctor_set(v_reuseFailAlloc_1498_, 1, v___x_1491_);
v___x_1493_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
lean_object* v___x_1494_; size_t v___x_1495_; size_t v___x_1496_; 
lean_inc_ref(v_file_1474_);
v___x_1494_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(v_b_1469_, v_file_1474_, v___x_1493_);
v___x_1495_ = ((size_t)1ULL);
v___x_1496_ = lean_usize_add(v_i_1468_, v___x_1495_);
v_i_1468_ = v___x_1496_;
v_b_1469_ = v___x_1494_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___boxed(lean_object* v_as_1503_, lean_object* v_sz_1504_, lean_object* v_i_1505_, lean_object* v_b_1506_, lean_object* v___y_1507_){
_start:
{
size_t v_sz_boxed_1508_; size_t v_i_boxed_1509_; lean_object* v_res_1510_; 
v_sz_boxed_1508_ = lean_unbox_usize(v_sz_1504_);
lean_dec(v_sz_1504_);
v_i_boxed_1509_ = lean_unbox_usize(v_i_1505_);
lean_dec(v_i_1505_);
v_res_1510_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(v_as_1503_, v_sz_boxed_1508_, v_i_boxed_1509_, v_b_1506_);
lean_dec_ref(v_as_1503_);
return v_res_1510_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0(void){
_start:
{
lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; 
v___x_1511_ = lean_box(0);
v___x_1512_ = lean_unsigned_to_nat(16u);
v___x_1513_ = lean_mk_array(v___x_1512_, v___x_1511_);
return v___x_1513_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1(void){
_start:
{
lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v_byFile_1516_; 
v___x_1514_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0);
v___x_1515_ = lean_unsigned_to_nat(0u);
v_byFile_1516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_byFile_1516_, 0, v___x_1515_);
lean_ctor_set(v_byFile_1516_, 1, v___x_1514_);
return v_byFile_1516_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(lean_object* v_records_1517_){
_start:
{
lean_object* v___x_1519_; lean_object* v_byFile_1520_; size_t v_sz_1521_; size_t v___x_1522_; lean_object* v___x_1523_; 
v___x_1519_ = lean_unsigned_to_nat(0u);
v_byFile_1520_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1);
v_sz_1521_ = lean_array_size(v_records_1517_);
v___x_1522_ = ((size_t)0ULL);
v___x_1523_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(v_records_1517_, v_sz_1521_, v___x_1522_, v_byFile_1520_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_object* v_a_1524_; lean_object* v___y_1526_; lean_object* v_size_1538_; lean_object* v_buckets_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; uint8_t v___x_1542_; 
v_a_1524_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1523_, 1);
v_size_1538_ = lean_ctor_get(v_a_1524_, 0);
lean_inc(v_size_1538_);
v_buckets_1539_ = lean_ctor_get(v_a_1524_, 1);
lean_inc_ref(v_buckets_1539_);
lean_dec(v_a_1524_);
v___x_1540_ = lean_mk_empty_array_with_capacity(v_size_1538_);
lean_dec(v_size_1538_);
v___x_1541_ = lean_array_get_size(v_buckets_1539_);
v___x_1542_ = lean_nat_dec_lt(v___x_1519_, v___x_1541_);
if (v___x_1542_ == 0)
{
lean_dec_ref(v_buckets_1539_);
v___y_1526_ = v___x_1540_;
goto v___jp_1525_;
}
else
{
size_t v___x_1543_; lean_object* v___x_1544_; 
v___x_1543_ = lean_usize_of_nat(v___x_1541_);
v___x_1544_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(v_buckets_1539_, v___x_1522_, v___x_1543_, v___x_1540_);
lean_dec_ref(v_buckets_1539_);
v___y_1526_ = v___x_1544_;
goto v___jp_1525_;
}
v___jp_1525_:
{
lean_object* v___x_1527_; size_t v_sz_1528_; lean_object* v___x_1529_; 
v___x_1527_ = lean_box(0);
v_sz_1528_ = lean_array_size(v___y_1526_);
v___x_1529_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(v___y_1526_, v_sz_1528_, v___x_1522_, v___x_1527_);
lean_dec_ref(v___y_1526_);
if (lean_obj_tag(v___x_1529_) == 0)
{
lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1536_; 
v_isSharedCheck_1536_ = !lean_is_exclusive(v___x_1529_);
if (v_isSharedCheck_1536_ == 0)
{
lean_object* v_unused_1537_; 
v_unused_1537_ = lean_ctor_get(v___x_1529_, 0);
lean_dec(v_unused_1537_);
v___x_1531_ = v___x_1529_;
v_isShared_1532_ = v_isSharedCheck_1536_;
goto v_resetjp_1530_;
}
else
{
lean_dec(v___x_1529_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1536_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v___x_1534_; 
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 0, v___x_1527_);
v___x_1534_ = v___x_1531_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1535_; 
v_reuseFailAlloc_1535_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1535_, 0, v___x_1527_);
v___x_1534_ = v_reuseFailAlloc_1535_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
return v___x_1534_;
}
}
}
else
{
return v___x_1529_;
}
}
}
else
{
lean_object* v_a_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1552_; 
v_a_1545_ = lean_ctor_get(v___x_1523_, 0);
v_isSharedCheck_1552_ = !lean_is_exclusive(v___x_1523_);
if (v_isSharedCheck_1552_ == 0)
{
v___x_1547_ = v___x_1523_;
v_isShared_1548_ = v_isSharedCheck_1552_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_a_1545_);
lean_dec(v___x_1523_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1552_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v___x_1550_; 
if (v_isShared_1548_ == 0)
{
v___x_1550_ = v___x_1547_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v_a_1545_);
v___x_1550_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
return v___x_1550_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___boxed(lean_object* v_records_1553_, lean_object* v_a_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(v_records_1553_);
lean_dec_ref(v_records_1553_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0(lean_object* v_00_u03b2_1556_, lean_object* v_m_1557_, lean_object* v_a_1558_, lean_object* v_fallback_1559_){
_start:
{
lean_object* v___x_1560_; 
v___x_1560_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(v_m_1557_, v_a_1558_, v_fallback_1559_);
return v___x_1560_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___boxed(lean_object* v_00_u03b2_1561_, lean_object* v_m_1562_, lean_object* v_a_1563_, lean_object* v_fallback_1564_){
_start:
{
lean_object* v_res_1565_; 
v_res_1565_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0(v_00_u03b2_1561_, v_m_1562_, v_a_1563_, v_fallback_1564_);
lean_dec(v_fallback_1564_);
lean_dec_ref(v_a_1563_);
lean_dec_ref(v_m_1562_);
return v_res_1565_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1(lean_object* v_00_u03b2_1566_, lean_object* v_m_1567_, lean_object* v_a_1568_, lean_object* v_b_1569_){
_start:
{
lean_object* v___x_1570_; 
v___x_1570_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(v_m_1567_, v_a_1568_, v_b_1569_);
return v___x_1570_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3(lean_object* v_00_u03b2_1571_, lean_object* v_m_1572_, lean_object* v_a_1573_, lean_object* v_fallback_1574_){
_start:
{
lean_object* v___x_1575_; 
v___x_1575_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(v_m_1572_, v_a_1573_, v_fallback_1574_);
return v___x_1575_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___boxed(lean_object* v_00_u03b2_1576_, lean_object* v_m_1577_, lean_object* v_a_1578_, lean_object* v_fallback_1579_){
_start:
{
lean_object* v_res_1580_; 
v_res_1580_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3(v_00_u03b2_1576_, v_m_1577_, v_a_1578_, v_fallback_1579_);
lean_dec(v_fallback_1579_);
lean_dec(v_a_1578_);
lean_dec_ref(v_m_1577_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5(lean_object* v_00_u03b2_1581_, lean_object* v_m_1582_, lean_object* v_a_1583_, lean_object* v_b_1584_){
_start:
{
lean_object* v___x_1585_; 
v___x_1585_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(v_m_1582_, v_a_1583_, v_b_1584_);
return v___x_1585_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8(lean_object* v_a_1586_, lean_object* v___x_1587_, lean_object* v___x_1588_, lean_object* v_inst_1589_, lean_object* v_R_1590_, lean_object* v_a_1591_, lean_object* v_b_1592_){
_start:
{
lean_object* v___x_1593_; 
v___x_1593_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(v_a_1586_, v___x_1587_, v___x_1588_, v_a_1591_, v_b_1592_);
return v___x_1593_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___boxed(lean_object* v_a_1594_, lean_object* v___x_1595_, lean_object* v___x_1596_, lean_object* v_inst_1597_, lean_object* v_R_1598_, lean_object* v_a_1599_, lean_object* v_b_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8(v_a_1594_, v___x_1595_, v___x_1596_, v_inst_1597_, v_R_1598_, v_a_1599_, v_b_1600_);
lean_dec_ref(v___x_1595_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11(lean_object* v___x_1602_, lean_object* v___x_1603_, lean_object* v_n_1604_, lean_object* v_as_1605_, lean_object* v_lo_1606_, lean_object* v_hi_1607_, lean_object* v_w_1608_, lean_object* v_hlo_1609_, lean_object* v_hhi_1610_){
_start:
{
lean_object* v___x_1611_; 
v___x_1611_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1602_, v___x_1603_, v_n_1604_, v_as_1605_, v_lo_1606_, v_hi_1607_);
return v___x_1611_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___boxed(lean_object* v___x_1612_, lean_object* v___x_1613_, lean_object* v_n_1614_, lean_object* v_as_1615_, lean_object* v_lo_1616_, lean_object* v_hi_1617_, lean_object* v_w_1618_, lean_object* v_hlo_1619_, lean_object* v_hhi_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11(v___x_1612_, v___x_1613_, v_n_1614_, v_as_1615_, v_lo_1616_, v_hi_1617_, v_w_1618_, v_hlo_1619_, v_hhi_1620_);
lean_dec(v_hi_1617_);
lean_dec(v_n_1614_);
lean_dec(v___x_1613_);
lean_dec(v___x_1612_);
return v_res_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14(lean_object* v_n_1622_, lean_object* v_as_1623_, lean_object* v_lo_1624_, lean_object* v_hi_1625_, lean_object* v_w_1626_, lean_object* v_hlo_1627_, lean_object* v_hhi_1628_){
_start:
{
lean_object* v___x_1629_; 
v___x_1629_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v_n_1622_, v_as_1623_, v_lo_1624_, v_hi_1625_);
return v___x_1629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___boxed(lean_object* v_n_1630_, lean_object* v_as_1631_, lean_object* v_lo_1632_, lean_object* v_hi_1633_, lean_object* v_w_1634_, lean_object* v_hlo_1635_, lean_object* v_hhi_1636_){
_start:
{
lean_object* v_res_1637_; 
v_res_1637_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14(v_n_1630_, v_as_1631_, v_lo_1632_, v_hi_1633_, v_w_1634_, v_hlo_1635_, v_hhi_1636_);
lean_dec(v_hi_1633_);
lean_dec(v_n_1630_);
return v_res_1637_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0(lean_object* v_00_u03b2_1638_, lean_object* v_a_1639_, lean_object* v_fallback_1640_, lean_object* v_x_1641_){
_start:
{
lean_object* v___x_1642_; 
v___x_1642_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(v_a_1639_, v_fallback_1640_, v_x_1641_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1643_, lean_object* v_a_1644_, lean_object* v_fallback_1645_, lean_object* v_x_1646_){
_start:
{
lean_object* v_res_1647_; 
v_res_1647_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0(v_00_u03b2_1643_, v_a_1644_, v_fallback_1645_, v_x_1646_);
lean_dec(v_x_1646_);
lean_dec(v_fallback_1645_);
lean_dec_ref(v_a_1644_);
return v_res_1647_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2(lean_object* v_00_u03b2_1648_, lean_object* v_a_1649_, lean_object* v_x_1650_){
_start:
{
uint8_t v___x_1651_; 
v___x_1651_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(v_a_1649_, v_x_1650_);
return v___x_1651_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1652_, lean_object* v_a_1653_, lean_object* v_x_1654_){
_start:
{
uint8_t v_res_1655_; lean_object* v_r_1656_; 
v_res_1655_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2(v_00_u03b2_1652_, v_a_1653_, v_x_1654_);
lean_dec(v_x_1654_);
lean_dec_ref(v_a_1653_);
v_r_1656_ = lean_box(v_res_1655_);
return v_r_1656_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3(lean_object* v_00_u03b2_1657_, lean_object* v_data_1658_){
_start:
{
lean_object* v___x_1659_; 
v___x_1659_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(v_data_1658_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4(lean_object* v_00_u03b2_1660_, lean_object* v_a_1661_, lean_object* v_b_1662_, lean_object* v_x_1663_){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(v_a_1661_, v_b_1662_, v_x_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7(lean_object* v_00_u03b2_1665_, lean_object* v_a_1666_, lean_object* v_fallback_1667_, lean_object* v_x_1668_){
_start:
{
lean_object* v___x_1669_; 
v___x_1669_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(v_a_1666_, v_fallback_1667_, v_x_1668_);
return v___x_1669_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___boxed(lean_object* v_00_u03b2_1670_, lean_object* v_a_1671_, lean_object* v_fallback_1672_, lean_object* v_x_1673_){
_start:
{
lean_object* v_res_1674_; 
v_res_1674_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7(v_00_u03b2_1670_, v_a_1671_, v_fallback_1672_, v_x_1673_);
lean_dec(v_x_1673_);
lean_dec(v_fallback_1672_);
lean_dec(v_a_1671_);
return v_res_1674_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11(lean_object* v_00_u03b2_1675_, lean_object* v_a_1676_, lean_object* v_x_1677_){
_start:
{
uint8_t v___x_1678_; 
v___x_1678_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(v_a_1676_, v_x_1677_);
return v___x_1678_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___boxed(lean_object* v_00_u03b2_1679_, lean_object* v_a_1680_, lean_object* v_x_1681_){
_start:
{
uint8_t v_res_1682_; lean_object* v_r_1683_; 
v_res_1682_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11(v_00_u03b2_1679_, v_a_1680_, v_x_1681_);
lean_dec(v_x_1681_);
lean_dec(v_a_1680_);
v_r_1683_ = lean_box(v_res_1682_);
return v_r_1683_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12(lean_object* v_00_u03b2_1684_, lean_object* v_data_1685_){
_start:
{
lean_object* v___x_1686_; 
v___x_1686_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(v_data_1685_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13(lean_object* v_00_u03b2_1687_, lean_object* v_a_1688_, lean_object* v_b_1689_, lean_object* v_x_1690_){
_start:
{
lean_object* v___x_1691_; 
v___x_1691_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(v_a_1688_, v_b_1689_, v_x_1690_);
return v___x_1691_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20(lean_object* v___x_1692_, lean_object* v___x_1693_, lean_object* v_n_1694_, lean_object* v_lo_1695_, lean_object* v_hi_1696_, lean_object* v_hhi_1697_, lean_object* v_pivot_1698_, lean_object* v_as_1699_, lean_object* v_i_1700_, lean_object* v_k_1701_, lean_object* v_ilo_1702_, lean_object* v_ik_1703_, lean_object* v_w_1704_){
_start:
{
lean_object* v___x_1705_; 
v___x_1705_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(v___x_1692_, v___x_1693_, v_hi_1696_, v_pivot_1698_, v_as_1699_, v_i_1700_, v_k_1701_);
return v___x_1705_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___boxed(lean_object* v___x_1706_, lean_object* v___x_1707_, lean_object* v_n_1708_, lean_object* v_lo_1709_, lean_object* v_hi_1710_, lean_object* v_hhi_1711_, lean_object* v_pivot_1712_, lean_object* v_as_1713_, lean_object* v_i_1714_, lean_object* v_k_1715_, lean_object* v_ilo_1716_, lean_object* v_ik_1717_, lean_object* v_w_1718_){
_start:
{
lean_object* v_res_1719_; 
v_res_1719_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20(v___x_1706_, v___x_1707_, v_n_1708_, v_lo_1709_, v_hi_1710_, v_hhi_1711_, v_pivot_1712_, v_as_1713_, v_i_1714_, v_k_1715_, v_ilo_1716_, v_ik_1717_, v_w_1718_);
lean_dec(v_hi_1710_);
lean_dec(v_lo_1709_);
lean_dec(v_n_1708_);
lean_dec(v___x_1707_);
lean_dec(v___x_1706_);
return v_res_1719_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25(lean_object* v_n_1720_, lean_object* v_lo_1721_, lean_object* v_hi_1722_, lean_object* v_hhi_1723_, lean_object* v_pivot_1724_, lean_object* v_as_1725_, lean_object* v_i_1726_, lean_object* v_k_1727_, lean_object* v_ilo_1728_, lean_object* v_ik_1729_, lean_object* v_w_1730_){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___redArg(v_hi_1722_, v_pivot_1724_, v_as_1725_, v_i_1726_, v_k_1727_);
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___boxed(lean_object* v_n_1732_, lean_object* v_lo_1733_, lean_object* v_hi_1734_, lean_object* v_hhi_1735_, lean_object* v_pivot_1736_, lean_object* v_as_1737_, lean_object* v_i_1738_, lean_object* v_k_1739_, lean_object* v_ilo_1740_, lean_object* v_ik_1741_, lean_object* v_w_1742_){
_start:
{
lean_object* v_res_1743_; 
v_res_1743_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25(v_n_1732_, v_lo_1733_, v_hi_1734_, v_hhi_1735_, v_pivot_1736_, v_as_1737_, v_i_1738_, v_k_1739_, v_ilo_1740_, v_ik_1741_, v_w_1742_);
lean_dec_ref(v_pivot_1736_);
lean_dec(v_hi_1734_);
lean_dec(v_lo_1733_);
lean_dec(v_n_1732_);
return v_res_1743_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_1744_, lean_object* v_i_1745_, lean_object* v_source_1746_, lean_object* v_target_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(v_i_1745_, v_source_1746_, v_target_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15(lean_object* v_00_u03b2_1749_, lean_object* v_i_1750_, lean_object* v_source_1751_, lean_object* v_target_1752_){
_start:
{
lean_object* v___x_1753_; 
v___x_1753_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(v_i_1750_, v_source_1751_, v_target_1752_);
return v___x_1753_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26(lean_object* v_00_u03b2_1754_, lean_object* v_x_1755_, lean_object* v_x_1756_){
_start:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(v_x_1755_, v_x_1756_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33(lean_object* v_00_u03b2_1758_, lean_object* v_x_1759_, lean_object* v_x_1760_){
_start:
{
lean_object* v___x_1761_; 
v___x_1761_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(v_x_1759_, v_x_1760_);
return v___x_1761_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(lean_object* v_declName_1762_, lean_object* v___y_1763_){
_start:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v_env_1767_; lean_object* v___x_1768_; lean_object* v_env_1769_; lean_object* v___x_1770_; lean_object* v_toEnvExtension_1771_; lean_object* v_asyncMode_1772_; uint8_t v___x_1773_; lean_object* v___x_1774_; 
v___x_1765_ = l_Lean_instInhabitedDeclarationRanges_default;
v___x_1766_ = lean_st_ref_get(v___y_1763_);
v_env_1767_ = lean_ctor_get(v___x_1766_, 0);
lean_inc_ref(v_env_1767_);
lean_dec(v___x_1766_);
v___x_1768_ = lean_st_ref_get(v___y_1763_);
v_env_1769_ = lean_ctor_get(v___x_1768_, 0);
lean_inc_ref(v_env_1769_);
lean_dec(v___x_1768_);
v___x_1770_ = l_Lean_declRangeExt;
v_toEnvExtension_1771_ = lean_ctor_get(v___x_1770_, 0);
v_asyncMode_1772_ = lean_ctor_get(v_toEnvExtension_1771_, 2);
v___x_1773_ = 0;
lean_inc(v_declName_1762_);
v___x_1774_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_1765_, v___x_1770_, v_env_1767_, v_declName_1762_, v_asyncMode_1772_, v___x_1773_);
if (lean_obj_tag(v___x_1774_) == 0)
{
uint8_t v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
v___x_1775_ = 1;
v___x_1776_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_1765_, v___x_1770_, v_env_1769_, v_declName_1762_, v_asyncMode_1772_, v___x_1775_);
v___x_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1776_);
return v___x_1777_;
}
else
{
lean_object* v___x_1778_; 
lean_dec_ref(v_env_1769_);
lean_dec(v_declName_1762_);
v___x_1778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1778_, 0, v___x_1774_);
return v___x_1778_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg___boxed(lean_object* v_declName_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v_declName_1779_, v___y_1780_);
lean_dec(v___y_1780_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(lean_object* v_declName_1783_, lean_object* v___y_1784_){
_start:
{
lean_object* v___x_1786_; lean_object* v_env_1787_; uint8_t v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; 
v___x_1786_ = lean_st_ref_get(v___y_1784_);
v_env_1787_ = lean_ctor_get(v___x_1786_, 0);
lean_inc_ref(v_env_1787_);
lean_dec(v___x_1786_);
v___x_1788_ = l_Lean_isRecCore(v_env_1787_, v_declName_1783_);
v___x_1789_ = lean_box(v___x_1788_);
v___x_1790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1789_);
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_declName_1791_, lean_object* v___y_1792_, lean_object* v___y_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(v_declName_1791_, v___y_1792_);
lean_dec(v___y_1792_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(lean_object* v_declName_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_){
_start:
{
lean_object* v_ranges_1800_; lean_object* v___x_1806_; lean_object* v_env_1807_; lean_object* v___x_1808_; lean_object* v_a_1809_; uint8_t v___x_1814_; 
v___x_1806_ = lean_st_ref_get(v___y_1797_);
v_env_1807_ = lean_ctor_get(v___x_1806_, 0);
lean_inc_ref_n(v_env_1807_, 2);
lean_dec(v___x_1806_);
lean_inc_n(v_declName_1795_, 2);
v___x_1808_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(v_declName_1795_, v___y_1797_);
v_a_1809_ = lean_ctor_get(v___x_1808_, 0);
lean_inc(v_a_1809_);
lean_dec_ref(v___x_1808_);
v___x_1814_ = l_Lean_isAuxRecursor(v_env_1807_, v_declName_1795_);
if (v___x_1814_ == 0)
{
uint8_t v___x_1815_; 
lean_inc(v_declName_1795_);
v___x_1815_ = l_Lean_isNoConfusion(v_env_1807_, v_declName_1795_);
if (v___x_1815_ == 0)
{
uint8_t v___x_1816_; 
v___x_1816_ = lean_unbox(v_a_1809_);
lean_dec(v_a_1809_);
if (v___x_1816_ == 0)
{
lean_object* v___x_1817_; lean_object* v_a_1818_; 
lean_inc(v_declName_1795_);
v___x_1817_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v_declName_1795_, v___y_1797_);
v_a_1818_ = lean_ctor_get(v___x_1817_, 0);
lean_inc(v_a_1818_);
lean_dec_ref(v___x_1817_);
v_ranges_1800_ = v_a_1818_;
goto v___jp_1799_;
}
else
{
goto v___jp_1810_;
}
}
else
{
lean_dec(v_a_1809_);
goto v___jp_1810_;
}
}
else
{
lean_dec(v_a_1809_);
lean_dec_ref(v_env_1807_);
goto v___jp_1810_;
}
v___jp_1799_:
{
if (lean_obj_tag(v_ranges_1800_) == 0)
{
lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; 
v___x_1801_ = l_Lean_builtinDeclRanges;
v___x_1802_ = lean_st_ref_get(v___x_1801_);
v___x_1803_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1802_, v_declName_1795_);
lean_dec(v_declName_1795_);
lean_dec(v___x_1802_);
v___x_1804_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1804_, 0, v___x_1803_);
return v___x_1804_;
}
else
{
lean_object* v___x_1805_; 
lean_dec(v_declName_1795_);
v___x_1805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1805_, 0, v_ranges_1800_);
return v___x_1805_;
}
}
v___jp_1810_:
{
lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v_a_1813_; 
v___x_1811_ = l_Lean_Name_getPrefix(v_declName_1795_);
v___x_1812_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v___x_1811_, v___y_1797_);
v_a_1813_ = lean_ctor_get(v___x_1812_, 0);
lean_inc(v_a_1813_);
lean_dec_ref(v___x_1812_);
v_ranges_1800_ = v_a_1813_;
goto v___jp_1799_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0___boxed(lean_object* v_declName_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_){
_start:
{
lean_object* v_res_1823_; 
v_res_1823_ = l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(v_declName_1819_, v___y_1820_, v___y_1821_);
lean_dec(v___y_1821_);
lean_dec_ref(v___y_1820_);
return v_res_1823_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(lean_object* v_failMod_1824_, lean_object* v_site_1825_, lean_object* v_a_1826_, lean_object* v_a_1827_){
_start:
{
if (lean_obj_tag(v_site_1825_) == 0)
{
lean_object* v_name_1829_; lean_object* v___x_1830_; 
lean_dec(v_failMod_1824_);
v_name_1829_ = lean_ctor_get(v_site_1825_, 0);
lean_inc(v_name_1829_);
lean_dec_ref_known(v_site_1825_, 1);
v___x_1830_ = l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(v_name_1829_, v_a_1826_, v_a_1827_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v_a_1831_; lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1852_; 
v_a_1831_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1852_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1852_ == 0)
{
v___x_1833_ = v___x_1830_;
v_isShared_1834_ = v_isSharedCheck_1852_;
goto v_resetjp_1832_;
}
else
{
lean_inc(v_a_1831_);
lean_dec(v___x_1830_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1852_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
if (lean_obj_tag(v_a_1831_) == 0)
{
lean_object* v___x_1835_; lean_object* v___x_1837_; 
v___x_1835_ = lean_box(0);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 0, v___x_1835_);
v___x_1837_ = v___x_1833_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1838_; 
v_reuseFailAlloc_1838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1838_, 0, v___x_1835_);
v___x_1837_ = v_reuseFailAlloc_1838_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
return v___x_1837_;
}
}
else
{
lean_object* v_val_1839_; lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1851_; 
v_val_1839_ = lean_ctor_get(v_a_1831_, 0);
v_isSharedCheck_1851_ = !lean_is_exclusive(v_a_1831_);
if (v_isSharedCheck_1851_ == 0)
{
v___x_1841_ = v_a_1831_;
v_isShared_1842_ = v_isSharedCheck_1851_;
goto v_resetjp_1840_;
}
else
{
lean_inc(v_val_1839_);
lean_dec(v_a_1831_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1851_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v_range_1843_; lean_object* v_pos_1844_; lean_object* v___x_1846_; 
v_range_1843_ = lean_ctor_get(v_val_1839_, 0);
lean_inc_ref(v_range_1843_);
lean_dec(v_val_1839_);
v_pos_1844_ = lean_ctor_get(v_range_1843_, 0);
lean_inc_ref(v_pos_1844_);
lean_dec_ref(v_range_1843_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set(v___x_1841_, 0, v_pos_1844_);
v___x_1846_ = v___x_1841_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v_pos_1844_);
v___x_1846_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
lean_object* v___x_1848_; 
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 0, v___x_1846_);
v___x_1848_ = v___x_1833_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v___x_1846_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
}
}
else
{
lean_object* v_a_1853_; lean_object* v___x_1855_; uint8_t v_isShared_1856_; uint8_t v_isSharedCheck_1860_; 
v_a_1853_ = lean_ctor_get(v___x_1830_, 0);
v_isSharedCheck_1860_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1860_ == 0)
{
v___x_1855_ = v___x_1830_;
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
else
{
lean_inc(v_a_1853_);
lean_dec(v___x_1830_);
v___x_1855_ = lean_box(0);
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
v_resetjp_1854_:
{
lean_object* v___x_1858_; 
if (v_isShared_1856_ == 0)
{
v___x_1858_ = v___x_1855_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v_a_1853_);
v___x_1858_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
return v___x_1858_;
}
}
}
}
else
{
lean_object* v_n_1861_; lean_object* v___x_1863_; uint8_t v_isShared_1864_; uint8_t v_isSharedCheck_1892_; 
v_n_1861_ = lean_ctor_get(v_site_1825_, 0);
v_isSharedCheck_1892_ = !lean_is_exclusive(v_site_1825_);
if (v_isSharedCheck_1892_ == 0)
{
v___x_1863_ = v_site_1825_;
v_isShared_1864_ = v_isSharedCheck_1892_;
goto v_resetjp_1862_;
}
else
{
lean_inc(v_n_1861_);
lean_dec(v_site_1825_);
v___x_1863_ = lean_box(0);
v_isShared_1864_ = v_isSharedCheck_1892_;
goto v_resetjp_1862_;
}
v_resetjp_1862_:
{
lean_object* v___x_1865_; lean_object* v_env_1866_; lean_object* v___x_1867_; 
v___x_1865_ = lean_st_ref_get(v_a_1827_);
v_env_1866_ = lean_ctor_get(v___x_1865_, 0);
lean_inc_ref(v_env_1866_);
lean_dec(v___x_1865_);
v___x_1867_ = l_Lean_getVersoModuleDoc_x3f(v_env_1866_, v_failMod_1824_);
if (lean_obj_tag(v___x_1867_) == 1)
{
lean_object* v_val_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1887_; 
v_val_1868_ = lean_ctor_get(v___x_1867_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1867_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1870_ = v___x_1867_;
v_isShared_1871_ = v_isSharedCheck_1887_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_val_1868_);
lean_dec(v___x_1867_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1887_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v___x_1872_; uint8_t v___x_1873_; 
v___x_1872_ = lean_array_get_size(v_val_1868_);
v___x_1873_ = lean_nat_dec_lt(v_n_1861_, v___x_1872_);
if (v___x_1873_ == 0)
{
lean_object* v___x_1874_; lean_object* v___x_1876_; 
lean_del_object(v___x_1870_);
lean_dec(v_val_1868_);
lean_dec(v_n_1861_);
v___x_1874_ = lean_box(0);
if (v_isShared_1864_ == 0)
{
lean_ctor_set_tag(v___x_1863_, 0);
lean_ctor_set(v___x_1863_, 0, v___x_1874_);
v___x_1876_ = v___x_1863_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v___x_1874_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
}
}
else
{
lean_object* v___x_1878_; lean_object* v_declarationRange_1879_; lean_object* v_pos_1880_; lean_object* v___x_1882_; 
v___x_1878_ = lean_array_fget(v_val_1868_, v_n_1861_);
lean_dec(v_n_1861_);
lean_dec(v_val_1868_);
v_declarationRange_1879_ = lean_ctor_get(v___x_1878_, 2);
lean_inc_ref(v_declarationRange_1879_);
lean_dec(v___x_1878_);
v_pos_1880_ = lean_ctor_get(v_declarationRange_1879_, 0);
lean_inc_ref(v_pos_1880_);
lean_dec_ref(v_declarationRange_1879_);
if (v_isShared_1871_ == 0)
{
lean_ctor_set(v___x_1870_, 0, v_pos_1880_);
v___x_1882_ = v___x_1870_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v_pos_1880_);
v___x_1882_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
lean_object* v___x_1884_; 
if (v_isShared_1864_ == 0)
{
lean_ctor_set_tag(v___x_1863_, 0);
lean_ctor_set(v___x_1863_, 0, v___x_1882_);
v___x_1884_ = v___x_1863_;
goto v_reusejp_1883_;
}
else
{
lean_object* v_reuseFailAlloc_1885_; 
v_reuseFailAlloc_1885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1885_, 0, v___x_1882_);
v___x_1884_ = v_reuseFailAlloc_1885_;
goto v_reusejp_1883_;
}
v_reusejp_1883_:
{
return v___x_1884_;
}
}
}
}
}
else
{
lean_object* v___x_1888_; lean_object* v___x_1890_; 
lean_dec(v___x_1867_);
lean_dec(v_n_1861_);
v___x_1888_ = lean_box(0);
if (v_isShared_1864_ == 0)
{
lean_ctor_set_tag(v___x_1863_, 0);
lean_ctor_set(v___x_1863_, 0, v___x_1888_);
v___x_1890_ = v___x_1863_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1891_; 
v_reuseFailAlloc_1891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1891_, 0, v___x_1888_);
v___x_1890_ = v_reuseFailAlloc_1891_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
return v___x_1890_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f___boxed(lean_object* v_failMod_1893_, lean_object* v_site_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_, lean_object* v_a_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(v_failMod_1893_, v_site_1894_, v_a_1895_, v_a_1896_);
lean_dec(v_a_1896_);
lean_dec_ref(v_a_1895_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0(lean_object* v_declName_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_){
_start:
{
lean_object* v___x_1903_; 
v___x_1903_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(v_declName_1899_, v___y_1901_);
return v___x_1903_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___boxed(lean_object* v_declName_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_){
_start:
{
lean_object* v_res_1908_; 
v_res_1908_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0(v_declName_1904_, v___y_1905_, v___y_1906_);
lean_dec(v___y_1906_);
lean_dec_ref(v___y_1905_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1(lean_object* v_declName_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_){
_start:
{
lean_object* v___x_1913_; 
v___x_1913_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v_declName_1909_, v___y_1911_);
return v___x_1913_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___boxed(lean_object* v_declName_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1(v_declName_1914_, v___y_1915_, v___y_1916_);
lean_dec(v___y_1916_);
lean_dec_ref(v___y_1915_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(lean_object* v_x_1922_){
_start:
{
if (lean_obj_tag(v_x_1922_) == 0)
{
lean_object* v_name_1923_; lean_object* v___x_1924_; uint8_t v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; 
v_name_1923_ = lean_ctor_get(v_x_1922_, 0);
lean_inc(v_name_1923_);
lean_dec_ref_known(v_x_1922_, 1);
v___x_1924_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0));
v___x_1925_ = 1;
v___x_1926_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1923_, v___x_1925_);
v___x_1927_ = lean_string_append(v___x_1924_, v___x_1926_);
lean_dec_ref(v___x_1926_);
v___x_1928_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1));
v___x_1929_ = lean_string_append(v___x_1927_, v___x_1928_);
return v___x_1929_;
}
else
{
lean_object* v_n_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; 
v_n_1930_ = lean_ctor_get(v_x_1922_, 0);
lean_inc(v_n_1930_);
lean_dec_ref_known(v_x_1922_, 1);
v___x_1931_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2));
v___x_1932_ = lean_unsigned_to_nat(1u);
v___x_1933_ = lean_nat_add(v_n_1930_, v___x_1932_);
lean_dec(v_n_1930_);
v___x_1934_ = l_Nat_reprFast(v___x_1933_);
v___x_1935_ = lean_string_append(v___x_1931_, v___x_1934_);
lean_dec_ref(v___x_1934_);
return v___x_1935_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(lean_object* v_o_1936_, lean_object* v___y_1937_){
_start:
{
lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v_env_1941_; lean_object* v___x_1942_; lean_object* v_toEnvExtension_1943_; lean_object* v_asyncMode_1944_; lean_object* v___x_1945_; uint8_t v___x_1946_; lean_object* v___x_1947_; lean_object* v_merged_1948_; lean_object* v___x_1950_; uint8_t v_isShared_1951_; uint8_t v_isSharedCheck_1956_; 
v___x_1939_ = l_Lean_Linter_instInhabitedLinterSetsState_default;
v___x_1940_ = lean_st_ref_get(v___y_1937_);
v_env_1941_ = lean_ctor_get(v___x_1940_, 0);
lean_inc_ref(v_env_1941_);
lean_dec(v___x_1940_);
v___x_1942_ = l_Lean_Linter_linterSetsExt;
v_toEnvExtension_1943_ = lean_ctor_get(v___x_1942_, 0);
v_asyncMode_1944_ = lean_ctor_get(v_toEnvExtension_1943_, 2);
v___x_1945_ = lean_box(0);
v___x_1946_ = 0;
v___x_1947_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1939_, v___x_1942_, v_env_1941_, v_asyncMode_1944_, v___x_1945_, v___x_1946_);
v_merged_1948_ = lean_ctor_get(v___x_1947_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1947_);
if (v_isSharedCheck_1956_ == 0)
{
lean_object* v_unused_1957_; 
v_unused_1957_ = lean_ctor_get(v___x_1947_, 1);
lean_dec(v_unused_1957_);
v___x_1950_ = v___x_1947_;
v_isShared_1951_ = v_isSharedCheck_1956_;
goto v_resetjp_1949_;
}
else
{
lean_inc(v_merged_1948_);
lean_dec(v___x_1947_);
v___x_1950_ = lean_box(0);
v_isShared_1951_ = v_isSharedCheck_1956_;
goto v_resetjp_1949_;
}
v_resetjp_1949_:
{
lean_object* v___x_1953_; 
if (v_isShared_1951_ == 0)
{
lean_ctor_set(v___x_1950_, 1, v_merged_1948_);
lean_ctor_set(v___x_1950_, 0, v_o_1936_);
v___x_1953_ = v___x_1950_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v_o_1936_);
lean_ctor_set(v_reuseFailAlloc_1955_, 1, v_merged_1948_);
v___x_1953_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
lean_object* v___x_1954_; 
v___x_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1954_, 0, v___x_1953_);
return v___x_1954_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg___boxed(lean_object* v_o_1958_, lean_object* v___y_1959_, lean_object* v___y_1960_){
_start:
{
lean_object* v_res_1961_; 
v_res_1961_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(v_o_1958_, v___y_1959_);
lean_dec(v___y_1959_);
return v_res_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0(lean_object* v_o_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_){
_start:
{
lean_object* v___x_1966_; 
v___x_1966_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(v_o_1962_, v___y_1964_);
return v___x_1966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___boxed(lean_object* v_o_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_){
_start:
{
lean_object* v_res_1971_; 
v_res_1971_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0(v_o_1967_, v___y_1968_, v___y_1969_);
lean_dec(v___y_1969_);
lean_dec_ref(v___y_1968_);
return v_res_1971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(lean_object* v_opts_1972_, lean_object* v_opt_1973_){
_start:
{
lean_object* v_name_1974_; lean_object* v_defValue_1975_; lean_object* v_map_1976_; lean_object* v___x_1977_; 
v_name_1974_ = lean_ctor_get(v_opt_1973_, 0);
v_defValue_1975_ = lean_ctor_get(v_opt_1973_, 1);
v_map_1976_ = lean_ctor_get(v_opts_1972_, 0);
v___x_1977_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1976_, v_name_1974_);
if (lean_obj_tag(v___x_1977_) == 0)
{
lean_inc(v_defValue_1975_);
return v_defValue_1975_;
}
else
{
lean_object* v_val_1978_; 
v_val_1978_ = lean_ctor_get(v___x_1977_, 0);
lean_inc(v_val_1978_);
lean_dec_ref_known(v___x_1977_, 1);
if (lean_obj_tag(v_val_1978_) == 3)
{
lean_object* v_v_1979_; 
v_v_1979_ = lean_ctor_get(v_val_1978_, 0);
lean_inc(v_v_1979_);
lean_dec_ref_known(v_val_1978_, 1);
return v_v_1979_;
}
else
{
lean_dec(v_val_1978_);
lean_inc(v_defValue_1975_);
return v_defValue_1975_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2___boxed(lean_object* v_opts_1980_, lean_object* v_opt_1981_){
_start:
{
lean_object* v_res_1982_; 
v_res_1982_ = l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(v_opts_1980_, v_opt_1981_);
lean_dec_ref(v_opt_1981_);
lean_dec_ref(v_opts_1980_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0(lean_object* v_c_1983_, lean_object* v___y_1984_, lean_object* v___y_1985_){
_start:
{
lean_object* v_options_1987_; lean_object* v___x_1988_; lean_object* v_a_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1999_; 
v_options_1987_ = lean_ctor_get(v_c_1983_, 6);
lean_inc_ref(v_options_1987_);
lean_dec_ref(v_c_1983_);
v___x_1988_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(v_options_1987_, v___y_1985_);
v_a_1989_ = lean_ctor_get(v___x_1988_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1991_ = v___x_1988_;
v_isShared_1992_ = v_isSharedCheck_1999_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_a_1989_);
lean_dec(v___x_1988_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1999_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1993_; uint8_t v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1993_ = l_Lean_linter_doc_deferred;
v___x_1994_ = l_Lean_Linter_getLinterValue(v___x_1993_, v_a_1989_);
lean_dec(v_a_1989_);
v___x_1995_ = lean_box(v___x_1994_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 0, v___x_1995_);
v___x_1997_ = v___x_1991_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0___boxed(lean_object* v_c_2000_, lean_object* v___y_2001_, lean_object* v___y_2002_, lean_object* v___y_2003_){
_start:
{
lean_object* v_res_2004_; 
v_res_2004_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0(v_c_2000_, v___y_2001_, v___y_2002_);
lean_dec(v___y_2002_);
lean_dec_ref(v___y_2001_);
return v_res_2004_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1(lean_object* v_pkgRoot_2005_, lean_object* v_docCheckedModules_2006_, uint8_t v___y_2007_, lean_object* v_m_2008_){
_start:
{
uint8_t v___x_2009_; 
v___x_2009_ = l_Lean_Name_isPrefixOf(v_pkgRoot_2005_, v_m_2008_);
if (v___x_2009_ == 0)
{
return v___x_2009_;
}
else
{
uint8_t v___x_2010_; 
v___x_2010_ = l_Lean_NameSet_contains(v_docCheckedModules_2006_, v_m_2008_);
if (v___x_2010_ == 0)
{
return v___y_2007_;
}
else
{
uint8_t v___x_2011_; 
v___x_2011_ = 0;
return v___x_2011_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1___boxed(lean_object* v_pkgRoot_2012_, lean_object* v_docCheckedModules_2013_, lean_object* v___y_2014_, lean_object* v_m_2015_){
_start:
{
uint8_t v___y_7513__boxed_2016_; uint8_t v_res_2017_; lean_object* v_r_2018_; 
v___y_7513__boxed_2016_ = lean_unbox(v___y_2014_);
v_res_2017_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1(v_pkgRoot_2012_, v_docCheckedModules_2013_, v___y_7513__boxed_2016_, v_m_2015_);
lean_dec(v_m_2015_);
lean_dec(v_docCheckedModules_2013_);
lean_dec(v_pkgRoot_2012_);
v_r_2018_ = lean_box(v_res_2017_);
return v_r_2018_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(uint8_t v___x_2025_, lean_object* v_args_2026_, lean_object* v_sp_2027_, lean_object* v_as_2028_, size_t v_sz_2029_, size_t v_i_2030_, lean_object* v_b_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_){
_start:
{
lean_object* v_a_2036_; uint8_t v_unlocated_2040_; 
v_unlocated_2040_ = lean_usize_dec_lt(v_i_2030_, v_sz_2029_);
if (v_unlocated_2040_ == 0)
{
lean_object* v___x_2041_; 
lean_dec(v_sp_2027_);
lean_dec_ref(v_args_2026_);
v___x_2041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2041_, 0, v_b_2031_);
return v___x_2041_;
}
else
{
lean_object* v_a_2042_; lean_object* v_snd_2043_; lean_object* v_fst_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2165_; 
v_a_2042_ = lean_array_uget_borrowed(v_as_2028_, v_i_2030_);
v_snd_2043_ = lean_ctor_get(v_a_2042_, 1);
lean_inc(v_snd_2043_);
v_fst_2044_ = lean_ctor_get(v_snd_2043_, 0);
v_isSharedCheck_2165_ = !lean_is_exclusive(v_snd_2043_);
if (v_isSharedCheck_2165_ == 0)
{
lean_object* v_unused_2166_; 
v_unused_2166_ = lean_ctor_get(v_snd_2043_, 1);
lean_dec(v_unused_2166_);
v___x_2046_ = v_snd_2043_;
v_isShared_2047_ = v_isSharedCheck_2165_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_fst_2044_);
lean_dec(v_snd_2043_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2165_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v_fst_2048_; lean_object* v_fst_2049_; lean_object* v_snd_2050_; lean_object* v___x_2052_; uint8_t v_isShared_2053_; uint8_t v_isSharedCheck_2164_; 
v_fst_2048_ = lean_ctor_get(v_a_2042_, 0);
v_fst_2049_ = lean_ctor_get(v_b_2031_, 0);
v_snd_2050_ = lean_ctor_get(v_b_2031_, 1);
v_isSharedCheck_2164_ = !lean_is_exclusive(v_b_2031_);
if (v_isSharedCheck_2164_ == 0)
{
v___x_2052_ = v_b_2031_;
v_isShared_2053_ = v_isSharedCheck_2164_;
goto v_resetjp_2051_;
}
else
{
lean_inc(v_snd_2050_);
lean_inc(v_fst_2049_);
lean_dec(v_b_2031_);
v___x_2052_ = lean_box(0);
v_isShared_2053_ = v_isSharedCheck_2164_;
goto v_resetjp_2051_;
}
v_resetjp_2051_:
{
lean_object* v_site_2054_; lean_object* v___x_2055_; 
v_site_2054_ = lean_ctor_get(v_fst_2044_, 0);
lean_inc_ref_n(v_site_2054_, 2);
lean_dec(v_fst_2044_);
lean_inc(v_fst_2048_);
v___x_2055_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(v_fst_2048_, v_site_2054_, v___y_2032_, v___y_2033_);
if (lean_obj_tag(v___x_2055_) == 0)
{
lean_object* v_a_2056_; 
v_a_2056_ = lean_ctor_get(v___x_2055_, 0);
lean_inc(v_a_2056_);
lean_dec_ref_known(v___x_2055_, 1);
if (lean_obj_tag(v_a_2056_) == 0)
{
lean_object* v___x_2057_; lean_object* v_name_2058_; lean_object* v_ref_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; 
lean_dec(v_snd_2050_);
v___x_2057_ = l_Lean_linter_doc_deferred;
v_name_2058_ = lean_ctor_get(v___x_2057_, 0);
v_ref_2059_ = lean_ctor_get(v___y_2032_, 2);
lean_inc(v_fst_2048_);
v___x_2060_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2048_, v___x_2025_);
v___x_2061_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0));
v___x_2062_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(v_site_2054_);
v___x_2063_ = lean_string_append(v___x_2061_, v___x_2062_);
lean_dec_ref(v___x_2062_);
v___x_2064_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1));
v___x_2065_ = lean_string_append(v___x_2063_, v___x_2064_);
v___x_2066_ = lean_string_append(v___x_2065_, v___x_2060_);
lean_dec_ref(v___x_2060_);
v___x_2067_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2));
v___x_2068_ = lean_string_append(v___x_2066_, v___x_2067_);
lean_inc(v_name_2058_);
v___x_2069_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2058_, v___x_2025_);
v___x_2070_ = lean_string_append(v___x_2068_, v___x_2069_);
lean_dec_ref(v___x_2069_);
v___x_2071_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_2072_ = lean_string_append(v___x_2070_, v___x_2071_);
v___x_2073_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2072_);
if (lean_obj_tag(v___x_2073_) == 0)
{
lean_object* v___x_2074_; lean_object* v___x_2076_; 
lean_dec_ref_known(v___x_2073_, 1);
lean_del_object(v___x_2046_);
v___x_2074_ = lean_box(v_unlocated_2040_);
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 1, v___x_2074_);
v___x_2076_ = v___x_2052_;
goto v_reusejp_2075_;
}
else
{
lean_object* v_reuseFailAlloc_2077_; 
v_reuseFailAlloc_2077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2077_, 0, v_fst_2049_);
lean_ctor_set(v_reuseFailAlloc_2077_, 1, v___x_2074_);
v___x_2076_ = v_reuseFailAlloc_2077_;
goto v_reusejp_2075_;
}
v_reusejp_2075_:
{
v_a_2036_ = v___x_2076_;
goto v___jp_2035_;
}
}
else
{
lean_object* v_a_2078_; lean_object* v___x_2080_; uint8_t v_isShared_2081_; uint8_t v_isSharedCheck_2091_; 
lean_del_object(v___x_2052_);
lean_dec(v_fst_2049_);
lean_dec(v_sp_2027_);
lean_dec_ref(v_args_2026_);
v_a_2078_ = lean_ctor_get(v___x_2073_, 0);
v_isSharedCheck_2091_ = !lean_is_exclusive(v___x_2073_);
if (v_isSharedCheck_2091_ == 0)
{
v___x_2080_ = v___x_2073_;
v_isShared_2081_ = v_isSharedCheck_2091_;
goto v_resetjp_2079_;
}
else
{
lean_inc(v_a_2078_);
lean_dec(v___x_2073_);
v___x_2080_ = lean_box(0);
v_isShared_2081_ = v_isSharedCheck_2091_;
goto v_resetjp_2079_;
}
v_resetjp_2079_:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2086_; 
v___x_2082_ = lean_io_error_to_string(v_a_2078_);
v___x_2083_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2082_);
v___x_2084_ = l_Lean_MessageData_ofFormat(v___x_2083_);
lean_inc(v_ref_2059_);
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 1, v___x_2084_);
lean_ctor_set(v___x_2046_, 0, v_ref_2059_);
v___x_2086_ = v___x_2046_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2090_; 
v_reuseFailAlloc_2090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2090_, 0, v_ref_2059_);
lean_ctor_set(v_reuseFailAlloc_2090_, 1, v___x_2084_);
v___x_2086_ = v_reuseFailAlloc_2090_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
lean_object* v___x_2088_; 
if (v_isShared_2081_ == 0)
{
lean_ctor_set(v___x_2080_, 0, v___x_2086_);
v___x_2088_ = v___x_2080_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2089_; 
v_reuseFailAlloc_2089_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2089_, 0, v___x_2086_);
v___x_2088_ = v_reuseFailAlloc_2089_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
return v___x_2088_;
}
}
}
}
}
else
{
lean_object* v_val_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2155_; 
lean_dec_ref(v_site_2054_);
v_val_2092_ = lean_ctor_get(v_a_2056_, 0);
v_isSharedCheck_2155_ = !lean_is_exclusive(v_a_2056_);
if (v_isSharedCheck_2155_ == 0)
{
v___x_2094_ = v_a_2056_;
v_isShared_2095_ = v_isSharedCheck_2155_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_val_2092_);
lean_dec(v_a_2056_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2155_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v_ref_2096_; lean_object* v___x_2097_; 
v_ref_2096_ = lean_ctor_get(v___y_2032_, 2);
lean_inc(v_fst_2048_);
lean_inc(v_sp_2027_);
lean_inc_ref(v_args_2026_);
v___x_2097_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(v_args_2026_, v_sp_2027_, v_fst_2048_);
if (lean_obj_tag(v___x_2097_) == 0)
{
lean_object* v_a_2098_; 
v_a_2098_ = lean_ctor_get(v___x_2097_, 0);
lean_inc(v_a_2098_);
lean_dec_ref_known(v___x_2097_, 1);
if (lean_obj_tag(v_a_2098_) == 0)
{
lean_object* v___x_2099_; lean_object* v_name_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
lean_dec(v_val_2092_);
lean_dec(v_snd_2050_);
v___x_2099_ = l_Lean_linter_doc_deferred;
v_name_2100_ = lean_ctor_get(v___x_2099_, 0);
v___x_2101_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4));
lean_inc(v_fst_2048_);
v___x_2102_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2048_, v___x_2025_);
v___x_2103_ = lean_string_append(v___x_2101_, v___x_2102_);
lean_dec_ref(v___x_2102_);
v___x_2104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5));
v___x_2105_ = lean_string_append(v___x_2103_, v___x_2104_);
lean_inc(v_name_2100_);
v___x_2106_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2100_, v___x_2025_);
v___x_2107_ = lean_string_append(v___x_2105_, v___x_2106_);
lean_dec_ref(v___x_2106_);
v___x_2108_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_2109_ = lean_string_append(v___x_2107_, v___x_2108_);
v___x_2110_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2109_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v___x_2111_; lean_object* v___x_2113_; 
lean_dec_ref_known(v___x_2110_, 1);
lean_del_object(v___x_2094_);
lean_del_object(v___x_2046_);
v___x_2111_ = lean_box(v_unlocated_2040_);
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 1, v___x_2111_);
v___x_2113_ = v___x_2052_;
goto v_reusejp_2112_;
}
else
{
lean_object* v_reuseFailAlloc_2114_; 
v_reuseFailAlloc_2114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2114_, 0, v_fst_2049_);
lean_ctor_set(v_reuseFailAlloc_2114_, 1, v___x_2111_);
v___x_2113_ = v_reuseFailAlloc_2114_;
goto v_reusejp_2112_;
}
v_reusejp_2112_:
{
v_a_2036_ = v___x_2113_;
goto v___jp_2035_;
}
}
else
{
lean_object* v_a_2115_; lean_object* v___x_2117_; uint8_t v_isShared_2118_; uint8_t v_isSharedCheck_2130_; 
lean_del_object(v___x_2052_);
lean_dec(v_fst_2049_);
lean_dec(v_sp_2027_);
lean_dec_ref(v_args_2026_);
v_a_2115_ = lean_ctor_get(v___x_2110_, 0);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2117_ = v___x_2110_;
v_isShared_2118_ = v_isSharedCheck_2130_;
goto v_resetjp_2116_;
}
else
{
lean_inc(v_a_2115_);
lean_dec(v___x_2110_);
v___x_2117_ = lean_box(0);
v_isShared_2118_ = v_isSharedCheck_2130_;
goto v_resetjp_2116_;
}
v_resetjp_2116_:
{
lean_object* v___x_2119_; lean_object* v___x_2121_; 
v___x_2119_ = lean_io_error_to_string(v_a_2115_);
if (v_isShared_2095_ == 0)
{
lean_ctor_set_tag(v___x_2094_, 3);
lean_ctor_set(v___x_2094_, 0, v___x_2119_);
v___x_2121_ = v___x_2094_;
goto v_reusejp_2120_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v___x_2119_);
v___x_2121_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2120_;
}
v_reusejp_2120_:
{
lean_object* v___x_2122_; lean_object* v___x_2124_; 
v___x_2122_ = l_Lean_MessageData_ofFormat(v___x_2121_);
lean_inc(v_ref_2096_);
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 1, v___x_2122_);
lean_ctor_set(v___x_2046_, 0, v_ref_2096_);
v___x_2124_ = v___x_2046_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v_ref_2096_);
lean_ctor_set(v_reuseFailAlloc_2128_, 1, v___x_2122_);
v___x_2124_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
lean_object* v___x_2126_; 
if (v_isShared_2118_ == 0)
{
lean_ctor_set(v___x_2117_, 0, v___x_2124_);
v___x_2126_ = v___x_2117_;
goto v_reusejp_2125_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v___x_2124_);
v___x_2126_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2125_;
}
v_reusejp_2125_:
{
return v___x_2126_;
}
}
}
}
}
}
else
{
lean_object* v_val_2131_; lean_object* v___x_2132_; lean_object* v_name_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2137_; 
lean_del_object(v___x_2094_);
lean_del_object(v___x_2046_);
v_val_2131_ = lean_ctor_get(v_a_2098_, 0);
lean_inc(v_val_2131_);
lean_dec_ref_known(v_a_2098_, 1);
v___x_2132_ = l_Lean_linter_doc_deferred;
v_name_2133_ = lean_ctor_get(v___x_2132_, 0);
lean_inc(v_name_2133_);
v___x_2134_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2134_, 0, v_val_2131_);
lean_ctor_set(v___x_2134_, 1, v_val_2092_);
lean_ctor_set(v___x_2134_, 2, v_name_2133_);
v___x_2135_ = lean_array_push(v_fst_2049_, v___x_2134_);
if (v_isShared_2053_ == 0)
{
lean_ctor_set(v___x_2052_, 0, v___x_2135_);
v___x_2137_ = v___x_2052_;
goto v_reusejp_2136_;
}
else
{
lean_object* v_reuseFailAlloc_2138_; 
v_reuseFailAlloc_2138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2138_, 0, v___x_2135_);
lean_ctor_set(v_reuseFailAlloc_2138_, 1, v_snd_2050_);
v___x_2137_ = v_reuseFailAlloc_2138_;
goto v_reusejp_2136_;
}
v_reusejp_2136_:
{
v_a_2036_ = v___x_2137_;
goto v___jp_2035_;
}
}
}
else
{
lean_object* v_a_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2154_; 
lean_dec(v_val_2092_);
lean_del_object(v___x_2052_);
lean_dec(v_snd_2050_);
lean_dec(v_fst_2049_);
lean_dec(v_sp_2027_);
lean_dec_ref(v_args_2026_);
v_a_2139_ = lean_ctor_get(v___x_2097_, 0);
v_isSharedCheck_2154_ = !lean_is_exclusive(v___x_2097_);
if (v_isSharedCheck_2154_ == 0)
{
v___x_2141_ = v___x_2097_;
v_isShared_2142_ = v_isSharedCheck_2154_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_a_2139_);
lean_dec(v___x_2097_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2154_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2143_; lean_object* v___x_2145_; 
v___x_2143_ = lean_io_error_to_string(v_a_2139_);
if (v_isShared_2095_ == 0)
{
lean_ctor_set_tag(v___x_2094_, 3);
lean_ctor_set(v___x_2094_, 0, v___x_2143_);
v___x_2145_ = v___x_2094_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v___x_2143_);
v___x_2145_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
lean_object* v___x_2146_; lean_object* v___x_2148_; 
v___x_2146_ = l_Lean_MessageData_ofFormat(v___x_2145_);
lean_inc(v_ref_2096_);
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 1, v___x_2146_);
lean_ctor_set(v___x_2046_, 0, v_ref_2096_);
v___x_2148_ = v___x_2046_;
goto v_reusejp_2147_;
}
else
{
lean_object* v_reuseFailAlloc_2152_; 
v_reuseFailAlloc_2152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2152_, 0, v_ref_2096_);
lean_ctor_set(v_reuseFailAlloc_2152_, 1, v___x_2146_);
v___x_2148_ = v_reuseFailAlloc_2152_;
goto v_reusejp_2147_;
}
v_reusejp_2147_:
{
lean_object* v___x_2150_; 
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 0, v___x_2148_);
v___x_2150_ = v___x_2141_;
goto v_reusejp_2149_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v___x_2148_);
v___x_2150_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2149_;
}
v_reusejp_2149_:
{
return v___x_2150_;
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
lean_object* v_a_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2163_; 
lean_dec_ref(v_site_2054_);
lean_del_object(v___x_2052_);
lean_dec(v_snd_2050_);
lean_dec(v_fst_2049_);
lean_del_object(v___x_2046_);
lean_dec(v_sp_2027_);
lean_dec_ref(v_args_2026_);
v_a_2156_ = lean_ctor_get(v___x_2055_, 0);
v_isSharedCheck_2163_ = !lean_is_exclusive(v___x_2055_);
if (v_isSharedCheck_2163_ == 0)
{
v___x_2158_ = v___x_2055_;
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_a_2156_);
lean_dec(v___x_2055_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2163_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v___x_2161_; 
if (v_isShared_2159_ == 0)
{
v___x_2161_ = v___x_2158_;
goto v_reusejp_2160_;
}
else
{
lean_object* v_reuseFailAlloc_2162_; 
v_reuseFailAlloc_2162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2162_, 0, v_a_2156_);
v___x_2161_ = v_reuseFailAlloc_2162_;
goto v_reusejp_2160_;
}
v_reusejp_2160_:
{
return v___x_2161_;
}
}
}
}
}
}
v___jp_2035_:
{
size_t v___x_2037_; size_t v___x_2038_; 
v___x_2037_ = ((size_t)1ULL);
v___x_2038_ = lean_usize_add(v_i_2030_, v___x_2037_);
v_i_2030_ = v___x_2038_;
v_b_2031_ = v_a_2036_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___boxed(lean_object* v___x_2167_, lean_object* v_args_2168_, lean_object* v_sp_2169_, lean_object* v_as_2170_, lean_object* v_sz_2171_, lean_object* v_i_2172_, lean_object* v_b_2173_, lean_object* v___y_2174_, lean_object* v___y_2175_, lean_object* v___y_2176_){
_start:
{
uint8_t v___x_7535__boxed_2177_; size_t v_sz_boxed_2178_; size_t v_i_boxed_2179_; lean_object* v_res_2180_; 
v___x_7535__boxed_2177_ = lean_unbox(v___x_2167_);
v_sz_boxed_2178_ = lean_unbox_usize(v_sz_2171_);
lean_dec(v_sz_2171_);
v_i_boxed_2179_ = lean_unbox_usize(v_i_2172_);
lean_dec(v_i_2172_);
v_res_2180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(v___x_7535__boxed_2177_, v_args_2168_, v_sp_2169_, v_as_2170_, v_sz_boxed_2178_, v_i_boxed_2179_, v_b_2173_, v___y_2174_, v___y_2175_);
lean_dec(v___y_2175_);
lean_dec_ref(v___y_2174_);
lean_dec_ref(v_as_2170_);
return v_res_2180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(lean_object* v_args_2187_, lean_object* v_sp_2188_, uint8_t v___y_2189_, lean_object* v_as_2190_, size_t v_sz_2191_, size_t v_i_2192_, lean_object* v_b_2193_, lean_object* v___y_2194_){
_start:
{
lean_object* v_a_2197_; uint8_t v___x_2201_; 
v___x_2201_ = lean_usize_dec_lt(v_i_2192_, v_sz_2191_);
if (v___x_2201_ == 0)
{
lean_object* v___x_2202_; 
lean_dec(v_sp_2188_);
lean_dec_ref(v_args_2187_);
v___x_2202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2202_, 0, v_b_2193_);
return v___x_2202_;
}
else
{
lean_object* v_a_2203_; lean_object* v_snd_2204_; lean_object* v_fst_2205_; lean_object* v_fst_2206_; lean_object* v_snd_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2299_; 
v_a_2203_ = lean_array_uget_borrowed(v_as_2190_, v_i_2192_);
v_snd_2204_ = lean_ctor_get(v_a_2203_, 1);
lean_inc(v_snd_2204_);
v_fst_2205_ = lean_ctor_get(v_snd_2204_, 0);
lean_inc(v_fst_2205_);
v_fst_2206_ = lean_ctor_get(v_a_2203_, 0);
v_snd_2207_ = lean_ctor_get(v_snd_2204_, 1);
v_isSharedCheck_2299_ = !lean_is_exclusive(v_snd_2204_);
if (v_isSharedCheck_2299_ == 0)
{
lean_object* v_unused_2300_; 
v_unused_2300_ = lean_ctor_get(v_snd_2204_, 0);
lean_dec(v_unused_2300_);
v___x_2209_ = v_snd_2204_;
v_isShared_2210_ = v_isSharedCheck_2299_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_snd_2207_);
lean_dec(v_snd_2204_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2299_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v_site_2211_; lean_object* v_sourceString_2212_; lean_object* v___x_2213_; lean_object* v___y_2215_; lean_object* v___x_2291_; lean_object* v___x_2292_; uint8_t v___x_2293_; 
v_site_2211_ = lean_ctor_get(v_fst_2205_, 0);
lean_inc_ref(v_site_2211_);
v_sourceString_2212_ = lean_ctor_get(v_fst_2205_, 2);
lean_inc_ref(v_sourceString_2212_);
lean_dec(v_fst_2205_);
v___x_2213_ = lean_box(0);
v___x_2291_ = lean_string_utf8_byte_size(v_sourceString_2212_);
v___x_2292_ = lean_unsigned_to_nat(0u);
v___x_2293_ = lean_nat_dec_eq(v___x_2291_, v___x_2292_);
if (v___x_2293_ == 0)
{
lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; 
v___x_2294_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4));
v___x_2295_ = lean_string_append(v___x_2294_, v_sourceString_2212_);
lean_dec_ref(v_sourceString_2212_);
v___x_2296_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5));
v___x_2297_ = lean_string_append(v___x_2295_, v___x_2296_);
v___y_2215_ = v___x_2297_;
goto v___jp_2214_;
}
else
{
lean_object* v___x_2298_; 
lean_dec_ref(v_sourceString_2212_);
v___x_2298_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___y_2215_ = v___x_2298_;
goto v___jp_2214_;
}
v___jp_2214_:
{
lean_object* v_ref_2216_; lean_object* v___x_2217_; 
v_ref_2216_ = lean_ctor_get(v___y_2194_, 2);
lean_inc(v_fst_2206_);
lean_inc(v_sp_2188_);
lean_inc_ref(v_args_2187_);
v___x_2217_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(v_args_2187_, v_sp_2188_, v_fst_2206_);
if (lean_obj_tag(v___x_2217_) == 0)
{
lean_object* v_a_2218_; 
v_a_2218_ = lean_ctor_get(v___x_2217_, 0);
lean_inc(v_a_2218_);
lean_dec_ref_known(v___x_2217_, 1);
if (lean_obj_tag(v_a_2218_) == 0)
{
lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; 
v___x_2219_ = l_Lean_MessageData_toString(v_snd_2207_);
v___x_2220_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0));
lean_inc(v_fst_2206_);
v___x_2221_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2206_, v___y_2189_);
v___x_2222_ = lean_string_append(v___x_2220_, v___x_2221_);
lean_dec_ref(v___x_2221_);
v___x_2223_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1));
v___x_2224_ = lean_string_append(v___x_2222_, v___x_2223_);
v___x_2225_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(v_site_2211_);
v___x_2226_ = lean_string_append(v___x_2224_, v___x_2225_);
lean_dec_ref(v___x_2225_);
v___x_2227_ = lean_string_append(v___x_2226_, v___y_2215_);
lean_dec_ref(v___y_2215_);
v___x_2228_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2));
v___x_2229_ = lean_string_append(v___x_2227_, v___x_2228_);
v___x_2230_ = lean_string_append(v___x_2229_, v___x_2219_);
lean_dec_ref(v___x_2219_);
v___x_2231_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2230_);
if (lean_obj_tag(v___x_2231_) == 0)
{
lean_dec_ref_known(v___x_2231_, 1);
lean_del_object(v___x_2209_);
v_a_2197_ = v___x_2213_;
goto v___jp_2196_;
}
else
{
lean_object* v_a_2232_; lean_object* v___x_2234_; uint8_t v_isShared_2235_; uint8_t v_isSharedCheck_2245_; 
lean_dec(v_sp_2188_);
lean_dec_ref(v_args_2187_);
v_a_2232_ = lean_ctor_get(v___x_2231_, 0);
v_isSharedCheck_2245_ = !lean_is_exclusive(v___x_2231_);
if (v_isSharedCheck_2245_ == 0)
{
v___x_2234_ = v___x_2231_;
v_isShared_2235_ = v_isSharedCheck_2245_;
goto v_resetjp_2233_;
}
else
{
lean_inc(v_a_2232_);
lean_dec(v___x_2231_);
v___x_2234_ = lean_box(0);
v_isShared_2235_ = v_isSharedCheck_2245_;
goto v_resetjp_2233_;
}
v_resetjp_2233_:
{
lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2240_; 
v___x_2236_ = lean_io_error_to_string(v_a_2232_);
v___x_2237_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2237_, 0, v___x_2236_);
v___x_2238_ = l_Lean_MessageData_ofFormat(v___x_2237_);
lean_inc(v_ref_2216_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2238_);
lean_ctor_set(v___x_2209_, 0, v_ref_2216_);
v___x_2240_ = v___x_2209_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2244_; 
v_reuseFailAlloc_2244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2244_, 0, v_ref_2216_);
lean_ctor_set(v_reuseFailAlloc_2244_, 1, v___x_2238_);
v___x_2240_ = v_reuseFailAlloc_2244_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
lean_object* v___x_2242_; 
if (v_isShared_2235_ == 0)
{
lean_ctor_set(v___x_2234_, 0, v___x_2240_);
v___x_2242_ = v___x_2234_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v___x_2240_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
return v___x_2242_;
}
}
}
}
}
else
{
lean_object* v_val_2246_; lean_object* v___x_2248_; uint8_t v_isShared_2249_; uint8_t v_isSharedCheck_2276_; 
v_val_2246_ = lean_ctor_get(v_a_2218_, 0);
v_isSharedCheck_2276_ = !lean_is_exclusive(v_a_2218_);
if (v_isSharedCheck_2276_ == 0)
{
v___x_2248_ = v_a_2218_;
v_isShared_2249_ = v_isSharedCheck_2276_;
goto v_resetjp_2247_;
}
else
{
lean_inc(v_val_2246_);
lean_dec(v_a_2218_);
v___x_2248_ = lean_box(0);
v_isShared_2249_ = v_isSharedCheck_2276_;
goto v_resetjp_2247_;
}
v_resetjp_2247_:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2250_ = l_Lean_MessageData_toString(v_snd_2207_);
v___x_2251_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3));
v___x_2252_ = lean_string_append(v_val_2246_, v___x_2251_);
v___x_2253_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(v_site_2211_);
v___x_2254_ = lean_string_append(v___x_2252_, v___x_2253_);
lean_dec_ref(v___x_2253_);
v___x_2255_ = lean_string_append(v___x_2254_, v___y_2215_);
lean_dec_ref(v___y_2215_);
v___x_2256_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2));
v___x_2257_ = lean_string_append(v___x_2255_, v___x_2256_);
v___x_2258_ = lean_string_append(v___x_2257_, v___x_2250_);
lean_dec_ref(v___x_2250_);
v___x_2259_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2258_);
if (lean_obj_tag(v___x_2259_) == 0)
{
lean_dec_ref_known(v___x_2259_, 1);
lean_del_object(v___x_2248_);
lean_del_object(v___x_2209_);
v_a_2197_ = v___x_2213_;
goto v___jp_2196_;
}
else
{
lean_object* v_a_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2275_; 
lean_dec(v_sp_2188_);
lean_dec_ref(v_args_2187_);
v_a_2260_ = lean_ctor_get(v___x_2259_, 0);
v_isSharedCheck_2275_ = !lean_is_exclusive(v___x_2259_);
if (v_isSharedCheck_2275_ == 0)
{
v___x_2262_ = v___x_2259_;
v_isShared_2263_ = v_isSharedCheck_2275_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_a_2260_);
lean_dec(v___x_2259_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2275_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v___x_2264_; lean_object* v___x_2266_; 
v___x_2264_ = lean_io_error_to_string(v_a_2260_);
if (v_isShared_2249_ == 0)
{
lean_ctor_set_tag(v___x_2248_, 3);
lean_ctor_set(v___x_2248_, 0, v___x_2264_);
v___x_2266_ = v___x_2248_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2274_; 
v_reuseFailAlloc_2274_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2274_, 0, v___x_2264_);
v___x_2266_ = v_reuseFailAlloc_2274_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
lean_object* v___x_2267_; lean_object* v___x_2269_; 
v___x_2267_ = l_Lean_MessageData_ofFormat(v___x_2266_);
lean_inc(v_ref_2216_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2267_);
lean_ctor_set(v___x_2209_, 0, v_ref_2216_);
v___x_2269_ = v___x_2209_;
goto v_reusejp_2268_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_ref_2216_);
lean_ctor_set(v_reuseFailAlloc_2273_, 1, v___x_2267_);
v___x_2269_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2268_;
}
v_reusejp_2268_:
{
lean_object* v___x_2271_; 
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 0, v___x_2269_);
v___x_2271_ = v___x_2262_;
goto v_reusejp_2270_;
}
else
{
lean_object* v_reuseFailAlloc_2272_; 
v_reuseFailAlloc_2272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2272_, 0, v___x_2269_);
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
}
}
else
{
lean_object* v_a_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2290_; 
lean_dec_ref(v___y_2215_);
lean_dec_ref(v_site_2211_);
lean_dec(v_snd_2207_);
lean_dec(v_sp_2188_);
lean_dec_ref(v_args_2187_);
v_a_2277_ = lean_ctor_get(v___x_2217_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2217_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2279_ = v___x_2217_;
v_isShared_2280_ = v_isSharedCheck_2290_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_a_2277_);
lean_dec(v___x_2217_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2290_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2285_; 
v___x_2281_ = lean_io_error_to_string(v_a_2277_);
v___x_2282_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2282_, 0, v___x_2281_);
v___x_2283_ = l_Lean_MessageData_ofFormat(v___x_2282_);
lean_inc(v_ref_2216_);
if (v_isShared_2210_ == 0)
{
lean_ctor_set(v___x_2209_, 1, v___x_2283_);
lean_ctor_set(v___x_2209_, 0, v_ref_2216_);
v___x_2285_ = v___x_2209_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_ref_2216_);
lean_ctor_set(v_reuseFailAlloc_2289_, 1, v___x_2283_);
v___x_2285_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
lean_object* v___x_2287_; 
if (v_isShared_2280_ == 0)
{
lean_ctor_set(v___x_2279_, 0, v___x_2285_);
v___x_2287_ = v___x_2279_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v___x_2285_);
v___x_2287_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
return v___x_2287_;
}
}
}
}
}
}
}
v___jp_2196_:
{
size_t v___x_2198_; size_t v___x_2199_; 
v___x_2198_ = ((size_t)1ULL);
v___x_2199_ = lean_usize_add(v_i_2192_, v___x_2198_);
v_i_2192_ = v___x_2199_;
v_b_2193_ = v_a_2197_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___boxed(lean_object* v_args_2301_, lean_object* v_sp_2302_, lean_object* v___y_2303_, lean_object* v_as_2304_, lean_object* v_sz_2305_, lean_object* v_i_2306_, lean_object* v_b_2307_, lean_object* v___y_2308_, lean_object* v___y_2309_){
_start:
{
uint8_t v___y_7813__boxed_2310_; size_t v_sz_boxed_2311_; size_t v_i_boxed_2312_; lean_object* v_res_2313_; 
v___y_7813__boxed_2310_ = lean_unbox(v___y_2303_);
v_sz_boxed_2311_ = lean_unbox_usize(v_sz_2305_);
lean_dec(v_sz_2305_);
v_i_boxed_2312_ = lean_unbox_usize(v_i_2306_);
lean_dec(v_i_2306_);
v_res_2313_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(v_args_2301_, v_sp_2302_, v___y_7813__boxed_2310_, v_as_2304_, v_sz_boxed_2311_, v_i_boxed_2312_, v_b_2307_, v___y_2308_);
lean_dec_ref(v___y_2308_);
lean_dec_ref(v_as_2304_);
return v_res_2313_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(lean_object* v_pkgRoot_2314_, lean_object* v_as_2315_, size_t v_sz_2316_, size_t v_i_2317_, lean_object* v_b_2318_){
_start:
{
lean_object* v_a_2321_; uint8_t v___x_2325_; 
v___x_2325_ = lean_usize_dec_lt(v_i_2317_, v_sz_2316_);
if (v___x_2325_ == 0)
{
lean_object* v___x_2326_; 
v___x_2326_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2326_, 0, v_b_2318_);
return v___x_2326_;
}
else
{
lean_object* v_a_2327_; uint8_t v___x_2328_; 
v_a_2327_ = lean_array_uget_borrowed(v_as_2315_, v_i_2317_);
v___x_2328_ = l_Lean_Name_isPrefixOf(v_pkgRoot_2314_, v_a_2327_);
if (v___x_2328_ == 0)
{
v_a_2321_ = v_b_2318_;
goto v___jp_2320_;
}
else
{
lean_object* v___x_2329_; 
lean_inc(v_a_2327_);
v___x_2329_ = l_Lean_NameSet_insert(v_b_2318_, v_a_2327_);
v_a_2321_ = v___x_2329_;
goto v___jp_2320_;
}
}
v___jp_2320_:
{
size_t v___x_2322_; size_t v___x_2323_; 
v___x_2322_ = ((size_t)1ULL);
v___x_2323_ = lean_usize_add(v_i_2317_, v___x_2322_);
v_i_2317_ = v___x_2323_;
v_b_2318_ = v_a_2321_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1___boxed(lean_object* v_pkgRoot_2330_, lean_object* v_as_2331_, lean_object* v_sz_2332_, lean_object* v_i_2333_, lean_object* v_b_2334_, lean_object* v___y_2335_){
_start:
{
size_t v_sz_boxed_2336_; size_t v_i_boxed_2337_; lean_object* v_res_2338_; 
v_sz_boxed_2336_ = lean_unbox_usize(v_sz_2332_);
lean_dec(v_sz_2332_);
v_i_boxed_2337_ = lean_unbox_usize(v_i_2333_);
lean_dec(v_i_2333_);
v_res_2338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(v_pkgRoot_2330_, v_as_2331_, v_sz_boxed_2336_, v_i_boxed_2337_, v_b_2334_);
lean_dec_ref(v_as_2331_);
lean_dec(v_pkgRoot_2330_);
return v_res_2338_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5(void){
_start:
{
lean_object* v___x_2345_; lean_object* v___x_2346_; 
v___x_2345_ = l_Lean_Options_empty;
v___x_2346_ = l_Lean_Core_getMaxHeartbeats(v___x_2345_);
return v___x_2346_;
}
}
static uint16_t _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6(void){
_start:
{
lean_object* v___x_2347_; uint16_t v___x_2348_; 
v___x_2347_ = l_Lean_Options_empty;
v___x_2348_ = l_Lean_OptionFlags_ofOptions(v___x_2347_);
return v___x_2348_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7(void){
_start:
{
lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; 
v___x_2349_ = lean_unsigned_to_nat(1u);
v___x_2350_ = l_Lean_firstFrontendMacroScope;
v___x_2351_ = lean_nat_add(v___x_2350_, v___x_2349_);
return v___x_2351_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12(void){
_start:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; 
v___x_2362_ = lean_unsigned_to_nat(32u);
v___x_2363_ = lean_mk_empty_array_with_capacity(v___x_2362_);
v___x_2364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2364_, 0, v___x_2363_);
return v___x_2364_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13(void){
_start:
{
size_t v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; 
v___x_2365_ = ((size_t)5ULL);
v___x_2366_ = lean_unsigned_to_nat(0u);
v___x_2367_ = lean_unsigned_to_nat(32u);
v___x_2368_ = lean_mk_empty_array_with_capacity(v___x_2367_);
v___x_2369_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12);
v___x_2370_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2370_, 0, v___x_2369_);
lean_ctor_set(v___x_2370_, 1, v___x_2368_);
lean_ctor_set(v___x_2370_, 2, v___x_2366_);
lean_ctor_set(v___x_2370_, 3, v___x_2366_);
lean_ctor_set_usize(v___x_2370_, 4, v___x_2365_);
return v___x_2370_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14(void){
_start:
{
lean_object* v___x_2371_; uint64_t v___x_2372_; lean_object* v___x_2373_; 
v___x_2371_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13);
v___x_2372_ = 0ULL;
v___x_2373_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2373_, 0, v___x_2371_);
lean_ctor_set_uint64(v___x_2373_, sizeof(void*)*1, v___x_2372_);
return v___x_2373_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15(void){
_start:
{
lean_object* v___x_2374_; 
v___x_2374_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2374_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16(void){
_start:
{
lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___x_2375_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15);
v___x_2376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2376_, 0, v___x_2375_);
return v___x_2376_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17(void){
_start:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; 
v___x_2377_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16);
v___x_2378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2378_, 0, v___x_2377_);
lean_ctor_set(v___x_2378_, 1, v___x_2377_);
return v___x_2378_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18(void){
_start:
{
lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; 
v___x_2379_ = lean_unsigned_to_nat(0u);
v___x_2380_ = l_Lean_Options_empty;
v___x_2381_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_2382_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2382_, 0, v___x_2381_);
lean_ctor_set(v___x_2382_, 1, v___x_2380_);
lean_ctor_set(v___x_2382_, 2, v___x_2381_);
lean_ctor_set(v___x_2382_, 3, v___x_2379_);
lean_ctor_set(v___x_2382_, 4, v___x_2379_);
lean_ctor_set(v___x_2382_, 5, v___x_2379_);
return v___x_2382_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19(void){
_start:
{
lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; 
v___x_2383_ = l_Lean_NameSet_empty;
v___x_2384_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13);
v___x_2385_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2385_, 0, v___x_2384_);
lean_ctor_set(v___x_2385_, 1, v___x_2384_);
lean_ctor_set(v___x_2385_, 2, v___x_2383_);
return v___x_2385_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20(void){
_start:
{
lean_object* v___x_2386_; lean_object* v___x_2387_; uint8_t v_unlocated_2388_; lean_object* v___x_2389_; 
v___x_2386_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13);
v___x_2387_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16);
v_unlocated_2388_ = 1;
v___x_2389_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2389_, 0, v___x_2387_);
lean_ctor_set(v___x_2389_, 1, v___x_2387_);
lean_ctor_set(v___x_2389_, 2, v___x_2386_);
lean_ctor_set_uint8(v___x_2389_, sizeof(void*)*3, v_unlocated_2388_);
return v___x_2389_;
}
}
static uint16_t _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21(void){
_start:
{
uint16_t v___x_2390_; uint16_t v___x_2391_; uint16_t v___x_2392_; 
v___x_2390_ = 512;
v___x_2391_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_2392_ = lean_uint16_land(v___x_2391_, v___x_2390_);
return v___x_2392_;
}
}
static uint8_t _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22(void){
_start:
{
uint16_t v___x_2393_; uint16_t v___x_2394_; uint8_t v___x_2395_; 
v___x_2393_ = 0;
v___x_2394_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21);
v___x_2395_ = lean_uint16_dec_eq(v___x_2394_, v___x_2393_);
return v___x_2395_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(lean_object* v_args_2396_, lean_object* v_linterOpts_2397_, lean_object* v_sp_2398_, lean_object* v_env_2399_, lean_object* v_pkgRoot_2400_, lean_object* v_docCheckedModules_2401_){
_start:
{
lean_object* v___y_2404_; lean_object* v_a_2408_; uint8_t v___y_2412_; lean_object* v_a_2413_; lean_object* v___y_2430_; lean_object* v_a_2431_; lean_object* v___y_2456_; uint8_t v___y_2457_; uint8_t v_lintOnly_2459_; uint8_t v_mode_2460_; lean_object* v___f_2461_; lean_object* v___y_2463_; lean_object* v___y_2464_; lean_object* v___y_2465_; lean_object* v___y_2466_; uint8_t v___y_2467_; uint16_t v___y_2468_; uint8_t v___y_2469_; lean_object* v_fileName_2470_; lean_object* v_fileMap_2471_; lean_object* v_currNamespace_2472_; lean_object* v_openDecls_2473_; lean_object* v_initHeartbeats_2474_; lean_object* v_maxHeartbeats_2475_; lean_object* v_quotContext_2476_; lean_object* v_currMacroScope_2477_; lean_object* v_cancelTk_x3f_2478_; lean_object* v_inheritedTraceOptions_2479_; lean_object* v_currRecDepth_2480_; lean_object* v_ref_2481_; uint8_t v_suppressElabErrors_2482_; uint8_t v_isRecordingDeps_2483_; lean_object* v___y_2484_; lean_object* v___y_2514_; lean_object* v___y_2515_; lean_object* v___y_2516_; lean_object* v___y_2517_; lean_object* v___y_2518_; lean_object* v___y_2519_; uint8_t v___y_2520_; uint8_t v___y_2521_; uint16_t v___y_2522_; uint8_t v___y_2523_; uint8_t v___y_2560_; 
v_lintOnly_2459_ = lean_ctor_get_uint8(v_args_2396_, sizeof(void*)*6);
v_mode_2460_ = lean_ctor_get_uint8(v_args_2396_, sizeof(void*)*6 + 1);
v___f_2461_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3));
if (v_lintOnly_2459_ == 0)
{
lean_object* v___x_2601_; uint8_t v___x_2602_; 
v___x_2601_ = l_Lean_linter_doc_deferred;
v___x_2602_ = l_Lean_Linter_getLinterValue(v___x_2601_, v_linterOpts_2397_);
v___y_2560_ = v___x_2602_;
goto v___jp_2559_;
}
else
{
lean_object* v___x_2603_; lean_object* v_name_2604_; uint8_t v___x_2605_; 
v___x_2603_ = l_Lean_linter_doc_deferred;
v_name_2604_ = lean_ctor_get(v___x_2603_, 0);
v___x_2605_ = l_Lean_Linter_isLinterEnabledByOptions(v_name_2604_, v_linterOpts_2397_);
v___y_2560_ = v___x_2605_;
goto v___jp_2559_;
}
v___jp_2403_:
{
lean_object* v___x_2405_; lean_object* v___x_2406_; 
v___x_2405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2405_, 0, v___y_2404_);
lean_ctor_set(v___x_2405_, 1, v_docCheckedModules_2401_);
v___x_2406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2406_, 0, v___x_2405_);
return v___x_2406_;
}
v___jp_2407_:
{
lean_object* v___x_2409_; lean_object* v___x_2410_; 
v___x_2409_ = lean_mk_io_user_error(v_a_2408_);
v___x_2410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2410_, 0, v___x_2409_);
return v___x_2410_;
}
v___jp_2411_:
{
if (lean_obj_tag(v_a_2413_) == 0)
{
lean_object* v_msg_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
v_msg_2414_ = lean_ctor_get(v_a_2413_, 1);
lean_inc_ref(v_msg_2414_);
lean_dec_ref_known(v_a_2413_, 2);
v___x_2415_ = l_Lean_MessageData_toString(v_msg_2414_);
v___x_2416_ = lean_mk_io_user_error(v___x_2415_);
v___x_2417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2416_);
return v___x_2417_;
}
else
{
lean_object* v_id_2418_; lean_object* v___x_2419_; 
v_id_2418_ = lean_ctor_get(v_a_2413_, 0);
lean_inc(v_id_2418_);
lean_dec_ref_known(v_a_2413_, 2);
v___x_2419_ = l_Lean_InternalExceptionId_getName(v_id_2418_);
if (lean_obj_tag(v___x_2419_) == 0)
{
lean_object* v_a_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; 
lean_dec(v_id_2418_);
v_a_2420_ = lean_ctor_get(v___x_2419_, 0);
lean_inc(v_a_2420_);
lean_dec_ref_known(v___x_2419_, 1);
v___x_2421_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0));
v___x_2422_ = l_Lean_Name_toString(v_a_2420_, v___y_2412_);
v___x_2423_ = lean_string_append(v___x_2421_, v___x_2422_);
lean_dec_ref(v___x_2422_);
v_a_2408_ = v___x_2423_;
goto v___jp_2407_;
}
else
{
lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; 
lean_dec_ref_known(v___x_2419_, 1);
v___x_2424_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1));
v___x_2425_ = l_Nat_reprFast(v_id_2418_);
v___x_2426_ = lean_string_append(v___x_2424_, v___x_2425_);
lean_dec_ref(v___x_2425_);
v___x_2427_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2));
v___x_2428_ = lean_string_append(v___x_2426_, v___x_2427_);
v_a_2408_ = v___x_2428_;
goto v___jp_2407_;
}
}
}
v___jp_2429_:
{
lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; size_t v_sz_2435_; size_t v___x_2436_; lean_object* v___x_2437_; 
v___x_2432_ = lean_st_ref_get(v___y_2430_);
lean_dec(v___y_2430_);
lean_dec(v___x_2432_);
v___x_2433_ = l_Lean_Environment_header(v_env_2399_);
lean_dec_ref(v_env_2399_);
v___x_2434_ = l_Lean_EnvironmentHeader_moduleNames(v___x_2433_);
v_sz_2435_ = lean_array_size(v___x_2434_);
v___x_2436_ = ((size_t)0ULL);
v___x_2437_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(v_pkgRoot_2400_, v___x_2434_, v_sz_2435_, v___x_2436_, v_docCheckedModules_2401_);
lean_dec_ref(v___x_2434_);
lean_dec(v_pkgRoot_2400_);
if (lean_obj_tag(v___x_2437_) == 0)
{
lean_object* v_a_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2446_; 
v_a_2438_ = lean_ctor_get(v___x_2437_, 0);
v_isSharedCheck_2446_ = !lean_is_exclusive(v___x_2437_);
if (v_isSharedCheck_2446_ == 0)
{
v___x_2440_ = v___x_2437_;
v_isShared_2441_ = v_isSharedCheck_2446_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_a_2438_);
lean_dec(v___x_2437_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2446_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2442_; lean_object* v___x_2444_; 
v___x_2442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2442_, 0, v_a_2431_);
lean_ctor_set(v___x_2442_, 1, v_a_2438_);
if (v_isShared_2441_ == 0)
{
lean_ctor_set(v___x_2440_, 0, v___x_2442_);
v___x_2444_ = v___x_2440_;
goto v_reusejp_2443_;
}
else
{
lean_object* v_reuseFailAlloc_2445_; 
v_reuseFailAlloc_2445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2445_, 0, v___x_2442_);
v___x_2444_ = v_reuseFailAlloc_2445_;
goto v_reusejp_2443_;
}
v_reusejp_2443_:
{
return v___x_2444_;
}
}
}
else
{
lean_object* v_a_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2454_; 
lean_dec_ref(v_a_2431_);
v_a_2447_ = lean_ctor_get(v___x_2437_, 0);
v_isSharedCheck_2454_ = !lean_is_exclusive(v___x_2437_);
if (v_isSharedCheck_2454_ == 0)
{
v___x_2449_ = v___x_2437_;
v_isShared_2450_ = v_isSharedCheck_2454_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_a_2447_);
lean_dec(v___x_2437_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2454_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
lean_object* v___x_2452_; 
if (v_isShared_2450_ == 0)
{
v___x_2452_ = v___x_2449_;
goto v_reusejp_2451_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v_a_2447_);
v___x_2452_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2451_;
}
v_reusejp_2451_:
{
return v___x_2452_;
}
}
}
}
v___jp_2455_:
{
lean_object* v___x_2458_; 
v___x_2458_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_2458_, 0, v___y_2457_);
v___y_2430_ = v___y_2456_;
v_a_2431_ = v___x_2458_;
goto v___jp_2429_;
}
v___jp_2462_:
{
lean_object* v___x_2485_; lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; 
v___x_2485_ = l_Lean_maxRecDepth;
v___x_2486_ = l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(v___y_2465_, v___x_2485_);
lean_inc_ref(v___y_2465_);
v___x_2487_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2487_, 0, v_fileName_2470_);
lean_ctor_set(v___x_2487_, 1, v_fileMap_2471_);
lean_ctor_set(v___x_2487_, 2, v___y_2465_);
lean_ctor_set(v___x_2487_, 3, v___x_2486_);
lean_ctor_set(v___x_2487_, 4, v_currNamespace_2472_);
lean_ctor_set(v___x_2487_, 5, v_openDecls_2473_);
lean_ctor_set(v___x_2487_, 6, v_initHeartbeats_2474_);
lean_ctor_set(v___x_2487_, 7, v_maxHeartbeats_2475_);
lean_ctor_set(v___x_2487_, 8, v_quotContext_2476_);
lean_ctor_set(v___x_2487_, 9, v_currMacroScope_2477_);
lean_ctor_set(v___x_2487_, 10, v_cancelTk_x3f_2478_);
lean_ctor_set(v___x_2487_, 11, v_inheritedTraceOptions_2479_);
v___x_2488_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_2488_, 0, v___x_2487_);
lean_ctor_set(v___x_2488_, 1, v_currRecDepth_2480_);
lean_ctor_set(v___x_2488_, 2, v_ref_2481_);
lean_ctor_set_uint16(v___x_2488_, sizeof(void*)*3, v___y_2468_);
lean_ctor_set_uint8(v___x_2488_, sizeof(void*)*3 + 2, v_suppressElabErrors_2482_);
lean_ctor_set_uint8(v___x_2488_, sizeof(void*)*3 + 3, v_isRecordingDeps_2483_);
v___x_2489_ = l_Lean_Doc_DeferredCheck_run(v___y_2464_, v___f_2461_, v___x_2488_, v___y_2484_);
if (lean_obj_tag(v___x_2489_) == 0)
{
lean_object* v_a_2490_; uint8_t v___x_2491_; uint8_t v___x_2492_; 
v_a_2490_ = lean_ctor_get(v___x_2489_, 0);
lean_inc(v_a_2490_);
lean_dec_ref_known(v___x_2489_, 1);
v___x_2491_ = 1;
v___x_2492_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_2460_, v___x_2491_);
if (v___x_2492_ == 0)
{
lean_object* v___x_2493_; size_t v_sz_2494_; size_t v___x_2495_; lean_object* v___x_2496_; 
lean_dec(v___y_2484_);
v___x_2493_ = lean_box(0);
v_sz_2494_ = lean_array_size(v_a_2490_);
v___x_2495_ = ((size_t)0ULL);
v___x_2496_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(v_args_2396_, v_sp_2398_, v___y_2467_, v_a_2490_, v_sz_2494_, v___x_2495_, v___x_2493_, v___x_2488_);
lean_dec_ref_known(v___x_2488_, 3);
if (lean_obj_tag(v___x_2496_) == 0)
{
lean_object* v___x_2497_; uint8_t v___x_2498_; 
lean_dec_ref_known(v___x_2496_, 1);
v___x_2497_ = lean_array_get_size(v_a_2490_);
lean_dec(v_a_2490_);
v___x_2498_ = lean_nat_dec_eq(v___x_2497_, v___y_2466_);
lean_dec(v___y_2466_);
if (v___x_2498_ == 0)
{
v___y_2456_ = v___y_2463_;
v___y_2457_ = v___y_2467_;
goto v___jp_2455_;
}
else
{
v___y_2456_ = v___y_2463_;
v___y_2457_ = v___x_2492_;
goto v___jp_2455_;
}
}
else
{
lean_object* v_a_2499_; 
lean_dec(v_a_2490_);
lean_dec(v___y_2466_);
lean_dec(v___y_2463_);
lean_dec(v_docCheckedModules_2401_);
lean_dec(v_pkgRoot_2400_);
lean_dec_ref(v_env_2399_);
v_a_2499_ = lean_ctor_get(v___x_2496_, 0);
lean_inc(v_a_2499_);
lean_dec_ref_known(v___x_2496_, 1);
v___y_2412_ = v___y_2467_;
v_a_2413_ = v_a_2499_;
goto v___jp_2411_;
}
}
else
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; size_t v_sz_2503_; size_t v___x_2504_; lean_object* v___x_2505_; 
v___x_2500_ = lean_mk_empty_array_with_capacity(v___y_2466_);
lean_dec(v___y_2466_);
v___x_2501_ = lean_box(v___y_2469_);
v___x_2502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2502_, 0, v___x_2500_);
lean_ctor_set(v___x_2502_, 1, v___x_2501_);
v_sz_2503_ = lean_array_size(v_a_2490_);
v___x_2504_ = ((size_t)0ULL);
v___x_2505_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(v___x_2492_, v_args_2396_, v_sp_2398_, v_a_2490_, v_sz_2503_, v___x_2504_, v___x_2502_, v___x_2488_, v___y_2484_);
lean_dec(v___y_2484_);
lean_dec_ref_known(v___x_2488_, 3);
lean_dec(v_a_2490_);
if (lean_obj_tag(v___x_2505_) == 0)
{
lean_object* v_a_2506_; lean_object* v_fst_2507_; lean_object* v_snd_2508_; lean_object* v___x_2509_; uint8_t v___x_2510_; 
v_a_2506_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2506_);
lean_dec_ref_known(v___x_2505_, 1);
v_fst_2507_ = lean_ctor_get(v_a_2506_, 0);
lean_inc(v_fst_2507_);
v_snd_2508_ = lean_ctor_get(v_a_2506_, 1);
lean_inc(v_snd_2508_);
lean_dec(v_a_2506_);
v___x_2509_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_2509_, 0, v_fst_2507_);
v___x_2510_ = lean_unbox(v_snd_2508_);
lean_dec(v_snd_2508_);
lean_ctor_set_uint8(v___x_2509_, sizeof(void*)*1, v___x_2510_);
v___y_2430_ = v___y_2463_;
v_a_2431_ = v___x_2509_;
goto v___jp_2429_;
}
else
{
lean_object* v_a_2511_; 
lean_dec(v___y_2463_);
lean_dec(v_docCheckedModules_2401_);
lean_dec(v_pkgRoot_2400_);
lean_dec_ref(v_env_2399_);
v_a_2511_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2511_);
lean_dec_ref_known(v___x_2505_, 1);
v___y_2412_ = v___y_2467_;
v_a_2413_ = v_a_2511_;
goto v___jp_2411_;
}
}
}
else
{
lean_object* v_a_2512_; 
lean_dec_ref_known(v___x_2488_, 3);
lean_dec(v___y_2484_);
lean_dec(v___y_2466_);
lean_dec(v___y_2463_);
lean_dec(v_docCheckedModules_2401_);
lean_dec(v_pkgRoot_2400_);
lean_dec_ref(v_env_2399_);
lean_dec(v_sp_2398_);
lean_dec_ref(v_args_2396_);
v_a_2512_ = lean_ctor_get(v___x_2489_, 0);
lean_inc(v_a_2512_);
lean_dec_ref_known(v___x_2489_, 1);
v___y_2412_ = v___y_2467_;
v_a_2413_ = v_a_2512_;
goto v___jp_2411_;
}
}
v___jp_2513_:
{
lean_object* v___x_2524_; lean_object* v_env_2525_; lean_object* v_nextMacroScope_2526_; lean_object* v_ngen_2527_; lean_object* v_auxDeclNGen_2528_; lean_object* v_traceState_2529_; lean_object* v_recordedDeps_2530_; lean_object* v_messages_2531_; lean_object* v_infoState_2532_; lean_object* v_snapshotTasks_2533_; lean_object* v___x_2535_; uint8_t v_isShared_2536_; uint8_t v_isSharedCheck_2557_; 
v___x_2524_ = lean_st_ref_take(v___y_2516_);
v_env_2525_ = lean_ctor_get(v___x_2524_, 0);
v_nextMacroScope_2526_ = lean_ctor_get(v___x_2524_, 1);
v_ngen_2527_ = lean_ctor_get(v___x_2524_, 2);
v_auxDeclNGen_2528_ = lean_ctor_get(v___x_2524_, 3);
v_traceState_2529_ = lean_ctor_get(v___x_2524_, 4);
v_recordedDeps_2530_ = lean_ctor_get(v___x_2524_, 6);
v_messages_2531_ = lean_ctor_get(v___x_2524_, 7);
v_infoState_2532_ = lean_ctor_get(v___x_2524_, 8);
v_snapshotTasks_2533_ = lean_ctor_get(v___x_2524_, 9);
v_isSharedCheck_2557_ = !lean_is_exclusive(v___x_2524_);
if (v_isSharedCheck_2557_ == 0)
{
lean_object* v_unused_2558_; 
v_unused_2558_ = lean_ctor_get(v___x_2524_, 5);
lean_dec(v_unused_2558_);
v___x_2535_ = v___x_2524_;
v_isShared_2536_ = v_isSharedCheck_2557_;
goto v_resetjp_2534_;
}
else
{
lean_inc(v_snapshotTasks_2533_);
lean_inc(v_infoState_2532_);
lean_inc(v_messages_2531_);
lean_inc(v_recordedDeps_2530_);
lean_inc(v_traceState_2529_);
lean_inc(v_auxDeclNGen_2528_);
lean_inc(v_ngen_2527_);
lean_inc(v_nextMacroScope_2526_);
lean_inc(v_env_2525_);
lean_dec(v___x_2524_);
v___x_2535_ = lean_box(0);
v_isShared_2536_ = v_isSharedCheck_2557_;
goto v_resetjp_2534_;
}
v_resetjp_2534_:
{
lean_object* v___x_2537_; lean_object* v___x_2539_; 
v___x_2537_ = l_Lean_Kernel_enableDiag(v_env_2525_, v___y_2520_);
lean_inc_ref(v___y_2515_);
if (v_isShared_2536_ == 0)
{
lean_ctor_set(v___x_2535_, 5, v___y_2515_);
lean_ctor_set(v___x_2535_, 0, v___x_2537_);
v___x_2539_ = v___x_2535_;
goto v_reusejp_2538_;
}
else
{
lean_object* v_reuseFailAlloc_2556_; 
v_reuseFailAlloc_2556_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2556_, 0, v___x_2537_);
lean_ctor_set(v_reuseFailAlloc_2556_, 1, v_nextMacroScope_2526_);
lean_ctor_set(v_reuseFailAlloc_2556_, 2, v_ngen_2527_);
lean_ctor_set(v_reuseFailAlloc_2556_, 3, v_auxDeclNGen_2528_);
lean_ctor_set(v_reuseFailAlloc_2556_, 4, v_traceState_2529_);
lean_ctor_set(v_reuseFailAlloc_2556_, 5, v___y_2515_);
lean_ctor_set(v_reuseFailAlloc_2556_, 6, v_recordedDeps_2530_);
lean_ctor_set(v_reuseFailAlloc_2556_, 7, v_messages_2531_);
lean_ctor_set(v_reuseFailAlloc_2556_, 8, v_infoState_2532_);
lean_ctor_set(v_reuseFailAlloc_2556_, 9, v_snapshotTasks_2533_);
v___x_2539_ = v_reuseFailAlloc_2556_;
goto v_reusejp_2538_;
}
v_reusejp_2538_:
{
lean_object* v___x_2540_; lean_object* v_toCold_2541_; lean_object* v_currRecDepth_2542_; lean_object* v_ref_2543_; uint8_t v_suppressElabErrors_2544_; uint8_t v_isRecordingDeps_2545_; lean_object* v_fileName_2546_; lean_object* v_fileMap_2547_; lean_object* v_currNamespace_2548_; lean_object* v_openDecls_2549_; lean_object* v_initHeartbeats_2550_; lean_object* v_maxHeartbeats_2551_; lean_object* v_quotContext_2552_; lean_object* v_currMacroScope_2553_; lean_object* v_cancelTk_x3f_2554_; lean_object* v_inheritedTraceOptions_2555_; 
v___x_2540_ = lean_st_ref_put(v___y_2516_, v___x_2539_);
v_toCold_2541_ = lean_ctor_get(v___y_2514_, 0);
lean_inc_ref(v_toCold_2541_);
v_currRecDepth_2542_ = lean_ctor_get(v___y_2514_, 1);
lean_inc(v_currRecDepth_2542_);
v_ref_2543_ = lean_ctor_get(v___y_2514_, 2);
lean_inc(v_ref_2543_);
v_suppressElabErrors_2544_ = lean_ctor_get_uint8(v___y_2514_, sizeof(void*)*3 + 2);
v_isRecordingDeps_2545_ = lean_ctor_get_uint8(v___y_2514_, sizeof(void*)*3 + 3);
lean_dec_ref(v___y_2514_);
v_fileName_2546_ = lean_ctor_get(v_toCold_2541_, 0);
lean_inc_ref(v_fileName_2546_);
v_fileMap_2547_ = lean_ctor_get(v_toCold_2541_, 1);
lean_inc_ref(v_fileMap_2547_);
v_currNamespace_2548_ = lean_ctor_get(v_toCold_2541_, 4);
lean_inc(v_currNamespace_2548_);
v_openDecls_2549_ = lean_ctor_get(v_toCold_2541_, 5);
lean_inc(v_openDecls_2549_);
v_initHeartbeats_2550_ = lean_ctor_get(v_toCold_2541_, 6);
lean_inc(v_initHeartbeats_2550_);
v_maxHeartbeats_2551_ = lean_ctor_get(v_toCold_2541_, 7);
lean_inc(v_maxHeartbeats_2551_);
v_quotContext_2552_ = lean_ctor_get(v_toCold_2541_, 8);
lean_inc(v_quotContext_2552_);
v_currMacroScope_2553_ = lean_ctor_get(v_toCold_2541_, 9);
lean_inc(v_currMacroScope_2553_);
v_cancelTk_x3f_2554_ = lean_ctor_get(v_toCold_2541_, 10);
lean_inc(v_cancelTk_x3f_2554_);
v_inheritedTraceOptions_2555_ = lean_ctor_get(v_toCold_2541_, 11);
lean_inc_ref(v_inheritedTraceOptions_2555_);
lean_dec_ref(v_toCold_2541_);
lean_inc(v___y_2516_);
v___y_2463_ = v___y_2516_;
v___y_2464_ = v___y_2517_;
v___y_2465_ = v___y_2518_;
v___y_2466_ = v___y_2519_;
v___y_2467_ = v___y_2521_;
v___y_2468_ = v___y_2522_;
v___y_2469_ = v___y_2523_;
v_fileName_2470_ = v_fileName_2546_;
v_fileMap_2471_ = v_fileMap_2547_;
v_currNamespace_2472_ = v_currNamespace_2548_;
v_openDecls_2473_ = v_openDecls_2549_;
v_initHeartbeats_2474_ = v_initHeartbeats_2550_;
v_maxHeartbeats_2475_ = v_maxHeartbeats_2551_;
v_quotContext_2476_ = v_quotContext_2552_;
v_currMacroScope_2477_ = v_currMacroScope_2553_;
v_cancelTk_x3f_2478_ = v_cancelTk_x3f_2554_;
v_inheritedTraceOptions_2479_ = v_inheritedTraceOptions_2555_;
v_currRecDepth_2480_ = v_currRecDepth_2542_;
v_ref_2481_ = v_ref_2543_;
v_suppressElabErrors_2482_ = v_suppressElabErrors_2544_;
v_isRecordingDeps_2483_ = v_isRecordingDeps_2545_;
v___y_2484_ = v___y_2516_;
goto v___jp_2462_;
}
}
}
v___jp_2559_:
{
if (v___y_2560_ == 0)
{
uint8_t v___x_2561_; uint8_t v___x_2562_; 
lean_dec(v_pkgRoot_2400_);
lean_dec_ref(v_env_2399_);
lean_dec(v_sp_2398_);
lean_dec_ref(v_args_2396_);
v___x_2561_ = 1;
v___x_2562_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_2460_, v___x_2561_);
if (v___x_2562_ == 0)
{
lean_object* v___x_2563_; 
v___x_2563_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_2563_, 0, v___x_2562_);
v___y_2404_ = v___x_2563_;
goto v___jp_2403_;
}
else
{
lean_object* v___x_2564_; lean_object* v___x_2565_; 
v___x_2564_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4));
v___x_2565_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_2565_, 0, v___x_2564_);
lean_ctor_set_uint8(v___x_2565_, sizeof(void*)*1, v___y_2560_);
v___y_2404_ = v___x_2565_;
goto v___jp_2403_;
}
}
else
{
lean_object* v___x_2566_; lean_object* v___f_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; lean_object* v___x_2578_; uint16_t v___x_2579_; uint8_t v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; lean_object* v_env_2598_; uint8_t v___x_2599_; uint8_t v___x_2600_; 
v___x_2566_ = lean_box(v___y_2560_);
lean_inc(v_docCheckedModules_2401_);
lean_inc(v_pkgRoot_2400_);
v___f_2567_ = lean_alloc_closure((void*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2567_, 0, v_pkgRoot_2400_);
lean_closure_set(v___f_2567_, 1, v_docCheckedModules_2401_);
lean_closure_set(v___f_2567_, 2, v___x_2566_);
v___x_2568_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_2569_ = l_Lean_instInhabitedFileMap_default;
v___x_2570_ = l_Lean_Options_empty;
v___x_2571_ = lean_unsigned_to_nat(1000u);
v___x_2572_ = lean_box(0);
v___x_2573_ = lean_box(0);
v___x_2574_ = lean_unsigned_to_nat(0u);
v___x_2575_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5);
v___x_2576_ = l_Lean_firstFrontendMacroScope;
v___x_2577_ = lean_box(0);
v___x_2578_ = lean_box(0);
v___x_2579_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_2580_ = 0;
v___x_2581_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7);
v___x_2582_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10));
v___x_2583_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11));
v___x_2584_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14);
v___x_2585_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17);
v___x_2586_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_2587_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18);
v___x_2588_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19);
v___x_2589_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20);
lean_inc_ref(v_env_2399_);
v___x_2590_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2590_, 0, v_env_2399_);
lean_ctor_set(v___x_2590_, 1, v___x_2581_);
lean_ctor_set(v___x_2590_, 2, v___x_2582_);
lean_ctor_set(v___x_2590_, 3, v___x_2583_);
lean_ctor_set(v___x_2590_, 4, v___x_2584_);
lean_ctor_set(v___x_2590_, 5, v___x_2585_);
lean_ctor_set(v___x_2590_, 6, v___x_2587_);
lean_ctor_set(v___x_2590_, 7, v___x_2588_);
lean_ctor_set(v___x_2590_, 8, v___x_2589_);
lean_ctor_set(v___x_2590_, 9, v___x_2586_);
v___x_2591_ = lean_io_get_num_heartbeats_unobserved();
v___x_2592_ = lean_st_mk_ref(v___x_2590_);
v___x_2593_ = l_Lean_inheritedTraceOptions;
v___x_2594_ = lean_st_ref_get(v___x_2593_);
lean_inc(v___x_2594_);
lean_inc(v___x_2591_);
v___x_2595_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2595_, 0, v___x_2568_);
lean_ctor_set(v___x_2595_, 1, v___x_2569_);
lean_ctor_set(v___x_2595_, 2, v___x_2570_);
lean_ctor_set(v___x_2595_, 3, v___x_2571_);
lean_ctor_set(v___x_2595_, 4, v___x_2572_);
lean_ctor_set(v___x_2595_, 5, v___x_2573_);
lean_ctor_set(v___x_2595_, 6, v___x_2591_);
lean_ctor_set(v___x_2595_, 7, v___x_2575_);
lean_ctor_set(v___x_2595_, 8, v___x_2572_);
lean_ctor_set(v___x_2595_, 9, v___x_2576_);
lean_ctor_set(v___x_2595_, 10, v___x_2577_);
lean_ctor_set(v___x_2595_, 11, v___x_2594_);
v___x_2596_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_2596_, 0, v___x_2595_);
lean_ctor_set(v___x_2596_, 1, v___x_2574_);
lean_ctor_set(v___x_2596_, 2, v___x_2578_);
lean_ctor_set_uint16(v___x_2596_, sizeof(void*)*3, v___x_2579_);
lean_ctor_set_uint8(v___x_2596_, sizeof(void*)*3 + 2, v___x_2580_);
lean_ctor_set_uint8(v___x_2596_, sizeof(void*)*3 + 3, v___x_2580_);
v___x_2597_ = lean_st_ref_get(v___x_2592_);
v_env_2598_ = lean_ctor_get(v___x_2597_, 0);
lean_inc_ref(v_env_2598_);
lean_dec(v___x_2597_);
v___x_2599_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_2598_);
lean_dec_ref(v_env_2598_);
v___x_2600_ = lean_uint8_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22);
if (v___x_2600_ == 0)
{
if (v___x_2599_ == 0)
{
lean_dec(v___x_2594_);
lean_dec(v___x_2591_);
v___y_2514_ = v___x_2596_;
v___y_2515_ = v___x_2585_;
v___y_2516_ = v___x_2592_;
v___y_2517_ = v___f_2567_;
v___y_2518_ = v___x_2570_;
v___y_2519_ = v___x_2574_;
v___y_2520_ = v___y_2560_;
v___y_2521_ = v___y_2560_;
v___y_2522_ = v___x_2579_;
v___y_2523_ = v___x_2580_;
goto v___jp_2513_;
}
else
{
lean_dec_ref_known(v___x_2596_, 3);
lean_inc(v___x_2592_);
v___y_2463_ = v___x_2592_;
v___y_2464_ = v___f_2567_;
v___y_2465_ = v___x_2570_;
v___y_2466_ = v___x_2574_;
v___y_2467_ = v___y_2560_;
v___y_2468_ = v___x_2579_;
v___y_2469_ = v___x_2580_;
v_fileName_2470_ = v___x_2568_;
v_fileMap_2471_ = v___x_2569_;
v_currNamespace_2472_ = v___x_2572_;
v_openDecls_2473_ = v___x_2573_;
v_initHeartbeats_2474_ = v___x_2591_;
v_maxHeartbeats_2475_ = v___x_2575_;
v_quotContext_2476_ = v___x_2572_;
v_currMacroScope_2477_ = v___x_2576_;
v_cancelTk_x3f_2478_ = v___x_2577_;
v_inheritedTraceOptions_2479_ = v___x_2594_;
v_currRecDepth_2480_ = v___x_2574_;
v_ref_2481_ = v___x_2578_;
v_suppressElabErrors_2482_ = v___x_2580_;
v_isRecordingDeps_2483_ = v___x_2580_;
v___y_2484_ = v___x_2592_;
goto v___jp_2462_;
}
}
else
{
if (v___x_2599_ == 0)
{
lean_dec_ref_known(v___x_2596_, 3);
lean_inc(v___x_2592_);
v___y_2463_ = v___x_2592_;
v___y_2464_ = v___f_2567_;
v___y_2465_ = v___x_2570_;
v___y_2466_ = v___x_2574_;
v___y_2467_ = v___y_2560_;
v___y_2468_ = v___x_2579_;
v___y_2469_ = v___x_2580_;
v_fileName_2470_ = v___x_2568_;
v_fileMap_2471_ = v___x_2569_;
v_currNamespace_2472_ = v___x_2572_;
v_openDecls_2473_ = v___x_2573_;
v_initHeartbeats_2474_ = v___x_2591_;
v_maxHeartbeats_2475_ = v___x_2575_;
v_quotContext_2476_ = v___x_2572_;
v_currMacroScope_2477_ = v___x_2576_;
v_cancelTk_x3f_2478_ = v___x_2577_;
v_inheritedTraceOptions_2479_ = v___x_2594_;
v_currRecDepth_2480_ = v___x_2574_;
v_ref_2481_ = v___x_2578_;
v_suppressElabErrors_2482_ = v___x_2580_;
v_isRecordingDeps_2483_ = v___x_2580_;
v___y_2484_ = v___x_2592_;
goto v___jp_2462_;
}
else
{
lean_dec(v___x_2594_);
lean_dec(v___x_2591_);
v___y_2514_ = v___x_2596_;
v___y_2515_ = v___x_2585_;
v___y_2516_ = v___x_2592_;
v___y_2517_ = v___f_2567_;
v___y_2518_ = v___x_2570_;
v___y_2519_ = v___x_2574_;
v___y_2520_ = v___x_2580_;
v___y_2521_ = v___y_2560_;
v___y_2522_ = v___x_2579_;
v___y_2523_ = v___x_2580_;
goto v___jp_2513_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___boxed(lean_object* v_args_2606_, lean_object* v_linterOpts_2607_, lean_object* v_sp_2608_, lean_object* v_env_2609_, lean_object* v_pkgRoot_2610_, lean_object* v_docCheckedModules_2611_, lean_object* v_a_2612_){
_start:
{
lean_object* v_res_2613_; 
v_res_2613_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(v_args_2606_, v_linterOpts_2607_, v_sp_2608_, v_env_2609_, v_pkgRoot_2610_, v_docCheckedModules_2611_);
lean_dec_ref(v_linterOpts_2607_);
return v_res_2613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3(lean_object* v_args_2614_, lean_object* v_sp_2615_, uint8_t v___y_2616_, lean_object* v_as_2617_, size_t v_sz_2618_, size_t v_i_2619_, lean_object* v_b_2620_, lean_object* v___y_2621_, lean_object* v___y_2622_){
_start:
{
lean_object* v___x_2624_; 
v___x_2624_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(v_args_2614_, v_sp_2615_, v___y_2616_, v_as_2617_, v_sz_2618_, v_i_2619_, v_b_2620_, v___y_2621_);
return v___x_2624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___boxed(lean_object* v_args_2625_, lean_object* v_sp_2626_, lean_object* v___y_2627_, lean_object* v_as_2628_, lean_object* v_sz_2629_, lean_object* v_i_2630_, lean_object* v_b_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_){
_start:
{
uint8_t v___y_8557__boxed_2635_; size_t v_sz_boxed_2636_; size_t v_i_boxed_2637_; lean_object* v_res_2638_; 
v___y_8557__boxed_2635_ = lean_unbox(v___y_2627_);
v_sz_boxed_2636_ = lean_unbox_usize(v_sz_2629_);
lean_dec(v_sz_2629_);
v_i_boxed_2637_ = lean_unbox_usize(v_i_2630_);
lean_dec(v_i_2630_);
v_res_2638_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3(v_args_2625_, v_sp_2626_, v___y_8557__boxed_2635_, v_as_2628_, v_sz_boxed_2636_, v_i_boxed_2637_, v_b_2631_, v___y_2632_, v___y_2633_);
lean_dec(v___y_2633_);
lean_dec_ref(v___y_2632_);
lean_dec_ref(v_as_2628_);
return v_res_2638_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(lean_object* v_linterOpts_2639_, lean_object* v_as_2640_, size_t v_i_2641_, size_t v_stop_2642_, lean_object* v_b_2643_){
_start:
{
lean_object* v___y_2645_; uint8_t v___x_2649_; 
v___x_2649_ = lean_usize_dec_eq(v_i_2641_, v_stop_2642_);
if (v___x_2649_ == 0)
{
lean_object* v___x_2650_; lean_object* v_linter_2651_; uint8_t v___x_2652_; 
v___x_2650_ = lean_array_uget_borrowed(v_as_2640_, v_i_2641_);
v_linter_2651_ = lean_ctor_get(v___x_2650_, 0);
v___x_2652_ = l_Lean_Linter_isLinterEnabledByOptions(v_linter_2651_, v_linterOpts_2639_);
if (v___x_2652_ == 0)
{
v___y_2645_ = v_b_2643_;
goto v___jp_2644_;
}
else
{
lean_object* v___x_2653_; 
lean_inc(v___x_2650_);
v___x_2653_ = lean_array_push(v_b_2643_, v___x_2650_);
v___y_2645_ = v___x_2653_;
goto v___jp_2644_;
}
}
else
{
return v_b_2643_;
}
v___jp_2644_:
{
size_t v___x_2646_; size_t v___x_2647_; 
v___x_2646_ = ((size_t)1ULL);
v___x_2647_ = lean_usize_add(v_i_2641_, v___x_2646_);
v_i_2641_ = v___x_2647_;
v_b_2643_ = v___y_2645_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1___boxed(lean_object* v_linterOpts_2654_, lean_object* v_as_2655_, lean_object* v_i_2656_, lean_object* v_stop_2657_, lean_object* v_b_2658_){
_start:
{
size_t v_i_boxed_2659_; size_t v_stop_boxed_2660_; lean_object* v_res_2661_; 
v_i_boxed_2659_ = lean_unbox_usize(v_i_2656_);
lean_dec(v_i_2656_);
v_stop_boxed_2660_ = lean_unbox_usize(v_stop_2657_);
lean_dec(v_stop_2657_);
v_res_2661_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(v_linterOpts_2654_, v_as_2655_, v_i_boxed_2659_, v_stop_boxed_2660_, v_b_2658_);
lean_dec_ref(v_as_2655_);
lean_dec_ref(v_linterOpts_2654_);
return v_res_2661_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(lean_object* v_linterOpts_2664_, lean_object* v_as_2665_, size_t v_i_2666_, size_t v_stop_2667_, lean_object* v_b_2668_){
_start:
{
lean_object* v___y_2670_; uint8_t v___x_2674_; 
v___x_2674_ = lean_usize_dec_eq(v_i_2666_, v_stop_2667_);
if (v___x_2674_ == 0)
{
lean_object* v___x_2675_; lean_object* v_fst_2676_; lean_object* v_snd_2677_; lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2697_; 
v___x_2675_ = lean_array_uget(v_as_2665_, v_i_2666_);
v_fst_2676_ = lean_ctor_get(v___x_2675_, 0);
v_snd_2677_ = lean_ctor_get(v___x_2675_, 1);
v_isSharedCheck_2697_ = !lean_is_exclusive(v___x_2675_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2679_ = v___x_2675_;
v_isShared_2680_ = v_isSharedCheck_2697_;
goto v_resetjp_2678_;
}
else
{
lean_inc(v_snd_2677_);
lean_inc(v_fst_2676_);
lean_dec(v___x_2675_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2697_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
lean_object* v___y_2682_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; uint8_t v___x_2693_; 
v___x_2690_ = lean_unsigned_to_nat(0u);
v___x_2691_ = lean_array_get_size(v_snd_2677_);
v___x_2692_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0));
v___x_2693_ = lean_nat_dec_lt(v___x_2690_, v___x_2691_);
if (v___x_2693_ == 0)
{
lean_dec(v_snd_2677_);
v___y_2682_ = v___x_2692_;
goto v___jp_2681_;
}
else
{
size_t v___x_2694_; size_t v___x_2695_; lean_object* v___x_2696_; 
v___x_2694_ = ((size_t)0ULL);
v___x_2695_ = lean_usize_of_nat(v___x_2691_);
v___x_2696_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(v_linterOpts_2664_, v_snd_2677_, v___x_2694_, v___x_2695_, v___x_2692_);
lean_dec(v_snd_2677_);
v___y_2682_ = v___x_2696_;
goto v___jp_2681_;
}
v___jp_2681_:
{
lean_object* v___x_2683_; lean_object* v___x_2684_; uint8_t v___x_2685_; 
v___x_2683_ = lean_array_get_size(v___y_2682_);
v___x_2684_ = lean_unsigned_to_nat(0u);
v___x_2685_ = lean_nat_dec_eq(v___x_2683_, v___x_2684_);
if (v___x_2685_ == 0)
{
lean_object* v___x_2687_; 
if (v_isShared_2680_ == 0)
{
lean_ctor_set(v___x_2679_, 1, v___y_2682_);
v___x_2687_ = v___x_2679_;
goto v_reusejp_2686_;
}
else
{
lean_object* v_reuseFailAlloc_2689_; 
v_reuseFailAlloc_2689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2689_, 0, v_fst_2676_);
lean_ctor_set(v_reuseFailAlloc_2689_, 1, v___y_2682_);
v___x_2687_ = v_reuseFailAlloc_2689_;
goto v_reusejp_2686_;
}
v_reusejp_2686_:
{
lean_object* v___x_2688_; 
v___x_2688_ = lean_array_push(v_b_2668_, v___x_2687_);
v___y_2670_ = v___x_2688_;
goto v___jp_2669_;
}
}
else
{
lean_dec_ref(v___y_2682_);
lean_del_object(v___x_2679_);
lean_dec(v_fst_2676_);
v___y_2670_ = v_b_2668_;
goto v___jp_2669_;
}
}
}
}
else
{
return v_b_2668_;
}
v___jp_2669_:
{
size_t v___x_2671_; size_t v___x_2672_; 
v___x_2671_ = ((size_t)1ULL);
v___x_2672_ = lean_usize_add(v_i_2666_, v___x_2671_);
v_i_2666_ = v___x_2672_;
v_b_2668_ = v___y_2670_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___boxed(lean_object* v_linterOpts_2698_, lean_object* v_as_2699_, lean_object* v_i_2700_, lean_object* v_stop_2701_, lean_object* v_b_2702_){
_start:
{
size_t v_i_boxed_2703_; size_t v_stop_boxed_2704_; lean_object* v_res_2705_; 
v_i_boxed_2703_ = lean_unbox_usize(v_i_2700_);
lean_dec(v_i_2700_);
v_stop_boxed_2704_ = lean_unbox_usize(v_stop_2701_);
lean_dec(v_stop_2701_);
v_res_2705_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(v_linterOpts_2698_, v_as_2699_, v_i_boxed_2703_, v_stop_boxed_2704_, v_b_2702_);
lean_dec_ref(v_as_2699_);
lean_dec_ref(v_linterOpts_2698_);
return v_res_2705_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(lean_object* v_linterOpts_2706_, lean_object* v_as_2707_, lean_object* v_start_2708_, lean_object* v_stop_2709_){
_start:
{
lean_object* v___x_2710_; uint8_t v___x_2711_; 
v___x_2710_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0));
v___x_2711_ = lean_nat_dec_lt(v_start_2708_, v_stop_2709_);
if (v___x_2711_ == 0)
{
return v___x_2710_;
}
else
{
lean_object* v___x_2712_; uint8_t v___x_2713_; 
v___x_2712_ = lean_array_get_size(v_as_2707_);
v___x_2713_ = lean_nat_dec_le(v_stop_2709_, v___x_2712_);
if (v___x_2713_ == 0)
{
uint8_t v___x_2714_; 
v___x_2714_ = lean_nat_dec_lt(v_start_2708_, v___x_2712_);
if (v___x_2714_ == 0)
{
return v___x_2710_;
}
else
{
size_t v___x_2715_; size_t v___x_2716_; lean_object* v___x_2717_; 
v___x_2715_ = lean_usize_of_nat(v_start_2708_);
v___x_2716_ = lean_usize_of_nat(v___x_2712_);
v___x_2717_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(v_linterOpts_2706_, v_as_2707_, v___x_2715_, v___x_2716_, v___x_2710_);
return v___x_2717_;
}
}
else
{
size_t v___x_2718_; size_t v___x_2719_; lean_object* v___x_2720_; 
v___x_2718_ = lean_usize_of_nat(v_start_2708_);
v___x_2719_ = lean_usize_of_nat(v_stop_2709_);
v___x_2720_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(v_linterOpts_2706_, v_as_2707_, v___x_2718_, v___x_2719_, v___x_2710_);
return v___x_2720_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9___boxed(lean_object* v_linterOpts_2721_, lean_object* v_as_2722_, lean_object* v_start_2723_, lean_object* v_stop_2724_){
_start:
{
lean_object* v_res_2725_; 
v_res_2725_ = l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(v_linterOpts_2721_, v_as_2722_, v_start_2723_, v_stop_2724_);
lean_dec(v_stop_2724_);
lean_dec(v_start_2723_);
lean_dec_ref(v_as_2722_);
lean_dec_ref(v_linterOpts_2721_);
return v_res_2725_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(lean_object* v_fst_2726_, lean_object* v_init_2727_, lean_object* v_x_2728_){
_start:
{
if (lean_obj_tag(v_x_2728_) == 0)
{
lean_object* v_k_2730_; lean_object* v_v_2731_; lean_object* v_l_2732_; lean_object* v_r_2733_; uint8_t v_anyUnlocated_2734_; lean_object* v___x_2735_; lean_object* v_a_2736_; lean_object* v_a_2737_; lean_object* v___x_2739_; uint8_t v_isShared_2740_; uint8_t v_isSharedCheck_2750_; 
v_k_2730_ = lean_ctor_get(v_x_2728_, 1);
lean_inc(v_k_2730_);
v_v_2731_ = lean_ctor_get(v_x_2728_, 2);
lean_inc(v_v_2731_);
v_l_2732_ = lean_ctor_get(v_x_2728_, 3);
lean_inc(v_l_2732_);
v_r_2733_ = lean_ctor_get(v_x_2728_, 4);
lean_inc(v_r_2733_);
lean_dec_ref_known(v_x_2728_, 5);
v_anyUnlocated_2734_ = 1;
lean_inc(v_fst_2726_);
v___x_2735_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(v_fst_2726_, v_init_2727_, v_l_2732_);
v_a_2736_ = lean_ctor_get(v___x_2735_, 0);
lean_inc(v_a_2736_);
lean_dec_ref(v___x_2735_);
v_a_2737_ = lean_ctor_get(v_a_2736_, 0);
v_isSharedCheck_2750_ = !lean_is_exclusive(v_a_2736_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2739_ = v_a_2736_;
v_isShared_2740_ = v_isSharedCheck_2750_;
goto v_resetjp_2738_;
}
else
{
lean_inc(v_a_2737_);
lean_dec(v_a_2736_);
v___x_2739_ = lean_box(0);
v_isShared_2740_ = v_isSharedCheck_2750_;
goto v_resetjp_2738_;
}
v_resetjp_2738_:
{
lean_object* v___x_2741_; lean_object* v___x_2743_; 
v___x_2741_ = l_Lean_Name_toString(v_k_2730_, v_anyUnlocated_2734_);
lean_inc(v_fst_2726_);
if (v_isShared_2740_ == 0)
{
lean_ctor_set_tag(v___x_2739_, 0);
lean_ctor_set(v___x_2739_, 0, v_fst_2726_);
v___x_2743_ = v___x_2739_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v_fst_2726_);
v___x_2743_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
double v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; 
v___x_2744_ = lean_float_of_nat(v_v_2731_);
v___x_2745_ = lean_alloc_ctor(0, 0, 8);
lean_ctor_set_float(v___x_2745_, 0, v___x_2744_);
v___x_2746_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2746_, 0, v___x_2741_);
lean_ctor_set(v___x_2746_, 1, v___x_2743_);
lean_ctor_set(v___x_2746_, 2, v___x_2745_);
v___x_2747_ = lean_array_push(v_a_2737_, v___x_2746_);
v_init_2727_ = v___x_2747_;
v_x_2728_ = v_r_2733_;
goto _start;
}
}
}
else
{
lean_object* v___x_2751_; lean_object* v___x_2752_; 
lean_dec(v_fst_2726_);
v___x_2751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2751_, 0, v_init_2727_);
v___x_2752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2751_);
return v___x_2752_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3___boxed(lean_object* v_fst_2753_, lean_object* v_init_2754_, lean_object* v_x_2755_, lean_object* v___y_2756_){
_start:
{
lean_object* v_res_2757_; 
v_res_2757_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(v_fst_2753_, v_init_2754_, v_x_2755_);
return v_res_2757_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(lean_object* v_t_2758_, lean_object* v_k_2759_, lean_object* v_fallback_2760_){
_start:
{
if (lean_obj_tag(v_t_2758_) == 0)
{
lean_object* v_k_2761_; lean_object* v_v_2762_; lean_object* v_l_2763_; lean_object* v_r_2764_; uint8_t v___x_2765_; 
v_k_2761_ = lean_ctor_get(v_t_2758_, 1);
v_v_2762_ = lean_ctor_get(v_t_2758_, 2);
v_l_2763_ = lean_ctor_get(v_t_2758_, 3);
v_r_2764_ = lean_ctor_get(v_t_2758_, 4);
v___x_2765_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2759_, v_k_2761_);
switch(v___x_2765_)
{
case 0:
{
v_t_2758_ = v_l_2763_;
goto _start;
}
case 1:
{
lean_inc(v_v_2762_);
return v_v_2762_;
}
default: 
{
v_t_2758_ = v_r_2764_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_2760_);
return v_fallback_2760_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg___boxed(lean_object* v_t_2768_, lean_object* v_k_2769_, lean_object* v_fallback_2770_){
_start:
{
lean_object* v_res_2771_; 
v_res_2771_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(v_t_2768_, v_k_2769_, v_fallback_2770_);
lean_dec(v_fallback_2770_);
lean_dec(v_k_2769_);
lean_dec(v_t_2768_);
return v_res_2771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(lean_object* v_as_2772_, size_t v_i_2773_, size_t v_stop_2774_, lean_object* v_b_2775_){
_start:
{
uint8_t v___x_2776_; 
v___x_2776_ = lean_usize_dec_eq(v_i_2773_, v_stop_2774_);
if (v___x_2776_ == 0)
{
lean_object* v___x_2777_; lean_object* v_linter_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; size_t v___x_2784_; size_t v___x_2785_; 
v___x_2777_ = lean_array_uget_borrowed(v_as_2772_, v_i_2773_);
v_linter_2778_ = lean_ctor_get(v___x_2777_, 0);
v___x_2779_ = lean_unsigned_to_nat(0u);
v___x_2780_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(v_b_2775_, v_linter_2778_, v___x_2779_);
v___x_2781_ = lean_unsigned_to_nat(1u);
v___x_2782_ = lean_nat_add(v___x_2780_, v___x_2781_);
lean_dec(v___x_2780_);
lean_inc(v_linter_2778_);
v___x_2783_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_linter_2778_, v___x_2782_, v_b_2775_);
v___x_2784_ = ((size_t)1ULL);
v___x_2785_ = lean_usize_add(v_i_2773_, v___x_2784_);
v_i_2773_ = v___x_2785_;
v_b_2775_ = v___x_2783_;
goto _start;
}
else
{
return v_b_2775_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4___boxed(lean_object* v_as_2787_, lean_object* v_i_2788_, lean_object* v_stop_2789_, lean_object* v_b_2790_){
_start:
{
size_t v_i_boxed_2791_; size_t v_stop_boxed_2792_; lean_object* v_res_2793_; 
v_i_boxed_2791_ = lean_unbox_usize(v_i_2788_);
lean_dec(v_i_2788_);
v_stop_boxed_2792_ = lean_unbox_usize(v_stop_2789_);
lean_dec(v_stop_2789_);
v_res_2793_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(v_as_2787_, v_i_boxed_2791_, v_stop_boxed_2792_, v_b_2790_);
lean_dec_ref(v_as_2787_);
return v_res_2793_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(lean_object* v_as_2794_, size_t v_sz_2795_, size_t v_i_2796_, lean_object* v_b_2797_){
_start:
{
lean_object* v_a_2800_; uint8_t v___x_2804_; 
v___x_2804_ = lean_usize_dec_lt(v_i_2796_, v_sz_2795_);
if (v___x_2804_ == 0)
{
lean_object* v___x_2805_; 
v___x_2805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2805_, 0, v_b_2797_);
return v___x_2805_;
}
else
{
lean_object* v_a_2806_; lean_object* v_fst_2807_; lean_object* v_snd_2808_; lean_object* v___y_2810_; lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; uint8_t v___x_2825_; 
v_a_2806_ = lean_array_uget_borrowed(v_as_2794_, v_i_2796_);
v_fst_2807_ = lean_ctor_get(v_a_2806_, 0);
v_snd_2808_ = lean_ctor_get(v_a_2806_, 1);
v___x_2822_ = lean_box(1);
v___x_2823_ = lean_unsigned_to_nat(0u);
v___x_2824_ = lean_array_get_size(v_snd_2808_);
v___x_2825_ = lean_nat_dec_lt(v___x_2823_, v___x_2824_);
if (v___x_2825_ == 0)
{
v___y_2810_ = v___x_2822_;
goto v___jp_2809_;
}
else
{
size_t v___x_2826_; size_t v___x_2827_; lean_object* v___x_2828_; 
v___x_2826_ = ((size_t)0ULL);
v___x_2827_ = lean_usize_of_nat(v___x_2824_);
v___x_2828_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(v_snd_2808_, v___x_2826_, v___x_2827_, v___x_2822_);
v___y_2810_ = v___x_2828_;
goto v___jp_2809_;
}
v___jp_2809_:
{
lean_object* v___x_2811_; 
lean_inc(v_fst_2807_);
v___x_2811_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(v_fst_2807_, v_b_2797_, v___y_2810_);
if (lean_obj_tag(v___x_2811_) == 0)
{
lean_object* v_a_2812_; lean_object* v_a_2813_; 
v_a_2812_ = lean_ctor_get(v___x_2811_, 0);
lean_inc(v_a_2812_);
lean_dec_ref_known(v___x_2811_, 1);
v_a_2813_ = lean_ctor_get(v_a_2812_, 0);
lean_inc(v_a_2813_);
lean_dec(v_a_2812_);
v_a_2800_ = v_a_2813_;
goto v___jp_2799_;
}
else
{
lean_object* v_a_2814_; lean_object* v___x_2816_; uint8_t v_isShared_2817_; uint8_t v_isSharedCheck_2821_; 
v_a_2814_ = lean_ctor_get(v___x_2811_, 0);
v_isSharedCheck_2821_ = !lean_is_exclusive(v___x_2811_);
if (v_isSharedCheck_2821_ == 0)
{
v___x_2816_ = v___x_2811_;
v_isShared_2817_ = v_isSharedCheck_2821_;
goto v_resetjp_2815_;
}
else
{
lean_inc(v_a_2814_);
lean_dec(v___x_2811_);
v___x_2816_ = lean_box(0);
v_isShared_2817_ = v_isSharedCheck_2821_;
goto v_resetjp_2815_;
}
v_resetjp_2815_:
{
lean_object* v___x_2819_; 
if (v_isShared_2817_ == 0)
{
v___x_2819_ = v___x_2816_;
goto v_reusejp_2818_;
}
else
{
lean_object* v_reuseFailAlloc_2820_; 
v_reuseFailAlloc_2820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2820_, 0, v_a_2814_);
v___x_2819_ = v_reuseFailAlloc_2820_;
goto v_reusejp_2818_;
}
v_reusejp_2818_:
{
return v___x_2819_;
}
}
}
}
}
v___jp_2799_:
{
size_t v___x_2801_; size_t v___x_2802_; 
v___x_2801_ = ((size_t)1ULL);
v___x_2802_ = lean_usize_add(v_i_2796_, v___x_2801_);
v_i_2796_ = v___x_2802_;
v_b_2797_ = v_a_2800_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8___boxed(lean_object* v_as_2829_, lean_object* v_sz_2830_, lean_object* v_i_2831_, lean_object* v_b_2832_, lean_object* v___y_2833_){
_start:
{
size_t v_sz_boxed_2834_; size_t v_i_boxed_2835_; lean_object* v_res_2836_; 
v_sz_boxed_2834_ = lean_unbox_usize(v_sz_2830_);
lean_dec(v_sz_2830_);
v_i_boxed_2835_ = lean_unbox_usize(v_i_2831_);
lean_dec(v_i_2831_);
v_res_2836_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(v_as_2829_, v_sz_boxed_2834_, v_i_boxed_2835_, v_b_2832_);
lean_dec_ref(v_as_2829_);
return v_res_2836_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(lean_object* v_fst_2840_, lean_object* v_a_2841_, lean_object* v_as_2842_, size_t v_sz_2843_, size_t v_i_2844_, lean_object* v_b_2845_){
_start:
{
lean_object* v_a_2848_; uint8_t v_anyUnlocated_2852_; 
v_anyUnlocated_2852_ = lean_usize_dec_lt(v_i_2844_, v_sz_2843_);
if (v_anyUnlocated_2852_ == 0)
{
lean_object* v___x_2853_; 
lean_dec(v_fst_2840_);
v___x_2853_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2853_, 0, v_b_2845_);
return v___x_2853_;
}
else
{
lean_object* v_fst_2854_; lean_object* v_snd_2855_; lean_object* v___x_2857_; uint8_t v_isShared_2858_; uint8_t v_isSharedCheck_2923_; 
v_fst_2854_ = lean_ctor_get(v_b_2845_, 0);
v_snd_2855_ = lean_ctor_get(v_b_2845_, 1);
v_isSharedCheck_2923_ = !lean_is_exclusive(v_b_2845_);
if (v_isSharedCheck_2923_ == 0)
{
v___x_2857_ = v_b_2845_;
v_isShared_2858_ = v_isSharedCheck_2923_;
goto v_resetjp_2856_;
}
else
{
lean_inc(v_snd_2855_);
lean_inc(v_fst_2854_);
lean_dec(v_b_2845_);
v___x_2857_ = lean_box(0);
v_isShared_2858_ = v_isSharedCheck_2923_;
goto v_resetjp_2856_;
}
v_resetjp_2856_:
{
lean_object* v_a_2859_; lean_object* v_position_x3f_2860_; 
v_a_2859_ = lean_array_uget(v_as_2842_, v_i_2844_);
v_position_x3f_2860_ = lean_ctor_get(v_a_2859_, 2);
if (lean_obj_tag(v_position_x3f_2860_) == 0)
{
lean_object* v_linter_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; 
lean_dec(v_snd_2855_);
v_linter_2861_ = lean_ctor_get(v_a_2859_, 0);
lean_inc(v_linter_2861_);
lean_dec(v_a_2859_);
v___x_2862_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0));
v___x_2863_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_linter_2861_, v_anyUnlocated_2852_);
v___x_2864_ = lean_string_append(v___x_2862_, v___x_2863_);
lean_dec_ref(v___x_2863_);
v___x_2865_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1));
v___x_2866_ = lean_string_append(v___x_2864_, v___x_2865_);
lean_inc(v_fst_2840_);
v___x_2867_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2840_, v_anyUnlocated_2852_);
v___x_2868_ = lean_string_append(v___x_2866_, v___x_2867_);
lean_dec_ref(v___x_2867_);
v___x_2869_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2));
v___x_2870_ = lean_string_append(v___x_2868_, v___x_2869_);
v___x_2871_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2870_);
if (lean_obj_tag(v___x_2871_) == 0)
{
lean_object* v___x_2872_; lean_object* v___x_2874_; 
lean_dec_ref_known(v___x_2871_, 1);
v___x_2872_ = lean_box(v_anyUnlocated_2852_);
if (v_isShared_2858_ == 0)
{
lean_ctor_set(v___x_2857_, 1, v___x_2872_);
v___x_2874_ = v___x_2857_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2875_; 
v_reuseFailAlloc_2875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2875_, 0, v_fst_2854_);
lean_ctor_set(v_reuseFailAlloc_2875_, 1, v___x_2872_);
v___x_2874_ = v_reuseFailAlloc_2875_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
v_a_2848_ = v___x_2874_;
goto v___jp_2847_;
}
}
else
{
lean_object* v_a_2876_; lean_object* v___x_2878_; uint8_t v_isShared_2879_; uint8_t v_isSharedCheck_2883_; 
lean_del_object(v___x_2857_);
lean_dec(v_fst_2854_);
lean_dec(v_fst_2840_);
v_a_2876_ = lean_ctor_get(v___x_2871_, 0);
v_isSharedCheck_2883_ = !lean_is_exclusive(v___x_2871_);
if (v_isSharedCheck_2883_ == 0)
{
v___x_2878_ = v___x_2871_;
v_isShared_2879_ = v_isSharedCheck_2883_;
goto v_resetjp_2877_;
}
else
{
lean_inc(v_a_2876_);
lean_dec(v___x_2871_);
v___x_2878_ = lean_box(0);
v_isShared_2879_ = v_isSharedCheck_2883_;
goto v_resetjp_2877_;
}
v_resetjp_2877_:
{
lean_object* v___x_2881_; 
if (v_isShared_2879_ == 0)
{
v___x_2881_ = v___x_2878_;
goto v_reusejp_2880_;
}
else
{
lean_object* v_reuseFailAlloc_2882_; 
v_reuseFailAlloc_2882_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2882_, 0, v_a_2876_);
v___x_2881_ = v_reuseFailAlloc_2882_;
goto v_reusejp_2880_;
}
v_reusejp_2880_:
{
return v___x_2881_;
}
}
}
}
else
{
if (lean_obj_tag(v_a_2841_) == 0)
{
lean_object* v_linter_2884_; lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
lean_dec(v_snd_2855_);
v_linter_2884_ = lean_ctor_get(v_a_2859_, 0);
lean_inc(v_linter_2884_);
lean_dec(v_a_2859_);
v___x_2885_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4));
lean_inc(v_fst_2840_);
v___x_2886_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2840_, v_anyUnlocated_2852_);
v___x_2887_ = lean_string_append(v___x_2885_, v___x_2886_);
lean_dec_ref(v___x_2886_);
v___x_2888_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5));
v___x_2889_ = lean_string_append(v___x_2887_, v___x_2888_);
v___x_2890_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_linter_2884_, v_anyUnlocated_2852_);
v___x_2891_ = lean_string_append(v___x_2889_, v___x_2890_);
lean_dec_ref(v___x_2890_);
v___x_2892_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_2893_ = lean_string_append(v___x_2891_, v___x_2892_);
v___x_2894_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2893_);
if (lean_obj_tag(v___x_2894_) == 0)
{
lean_object* v___x_2895_; lean_object* v___x_2897_; 
lean_dec_ref_known(v___x_2894_, 1);
v___x_2895_ = lean_box(v_anyUnlocated_2852_);
if (v_isShared_2858_ == 0)
{
lean_ctor_set(v___x_2857_, 1, v___x_2895_);
v___x_2897_ = v___x_2857_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v_fst_2854_);
lean_ctor_set(v_reuseFailAlloc_2898_, 1, v___x_2895_);
v___x_2897_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
v_a_2848_ = v___x_2897_;
goto v___jp_2847_;
}
}
else
{
lean_object* v_a_2899_; lean_object* v___x_2901_; uint8_t v_isShared_2902_; uint8_t v_isSharedCheck_2906_; 
lean_del_object(v___x_2857_);
lean_dec(v_fst_2854_);
lean_dec(v_fst_2840_);
v_a_2899_ = lean_ctor_get(v___x_2894_, 0);
v_isSharedCheck_2906_ = !lean_is_exclusive(v___x_2894_);
if (v_isSharedCheck_2906_ == 0)
{
v___x_2901_ = v___x_2894_;
v_isShared_2902_ = v_isSharedCheck_2906_;
goto v_resetjp_2900_;
}
else
{
lean_inc(v_a_2899_);
lean_dec(v___x_2894_);
v___x_2901_ = lean_box(0);
v_isShared_2902_ = v_isSharedCheck_2906_;
goto v_resetjp_2900_;
}
v_resetjp_2900_:
{
lean_object* v___x_2904_; 
if (v_isShared_2902_ == 0)
{
v___x_2904_ = v___x_2901_;
goto v_reusejp_2903_;
}
else
{
lean_object* v_reuseFailAlloc_2905_; 
v_reuseFailAlloc_2905_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2905_, 0, v_a_2899_);
v___x_2904_ = v_reuseFailAlloc_2905_;
goto v_reusejp_2903_;
}
v_reusejp_2903_:
{
return v___x_2904_;
}
}
}
}
else
{
lean_object* v_linter_2907_; lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2920_; 
lean_inc_ref(v_position_x3f_2860_);
v_linter_2907_ = lean_ctor_get(v_a_2859_, 0);
v_isSharedCheck_2920_ = !lean_is_exclusive(v_a_2859_);
if (v_isSharedCheck_2920_ == 0)
{
lean_object* v_unused_2921_; lean_object* v_unused_2922_; 
v_unused_2921_ = lean_ctor_get(v_a_2859_, 2);
lean_dec(v_unused_2921_);
v_unused_2922_ = lean_ctor_get(v_a_2859_, 1);
lean_dec(v_unused_2922_);
v___x_2909_ = v_a_2859_;
v_isShared_2910_ = v_isSharedCheck_2920_;
goto v_resetjp_2908_;
}
else
{
lean_inc(v_linter_2907_);
lean_dec(v_a_2859_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2920_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
lean_object* v_val_2911_; lean_object* v_val_2912_; lean_object* v___x_2914_; 
v_val_2911_ = lean_ctor_get(v_position_x3f_2860_, 0);
lean_inc(v_val_2911_);
lean_dec_ref_known(v_position_x3f_2860_, 1);
v_val_2912_ = lean_ctor_get(v_a_2841_, 0);
lean_inc(v_val_2912_);
if (v_isShared_2910_ == 0)
{
lean_ctor_set(v___x_2909_, 2, v_linter_2907_);
lean_ctor_set(v___x_2909_, 1, v_val_2911_);
lean_ctor_set(v___x_2909_, 0, v_val_2912_);
v___x_2914_ = v___x_2909_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_val_2912_);
lean_ctor_set(v_reuseFailAlloc_2919_, 1, v_val_2911_);
lean_ctor_set(v_reuseFailAlloc_2919_, 2, v_linter_2907_);
v___x_2914_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
lean_object* v___x_2915_; lean_object* v___x_2917_; 
v___x_2915_ = lean_array_push(v_fst_2854_, v___x_2914_);
if (v_isShared_2858_ == 0)
{
lean_ctor_set(v___x_2857_, 0, v___x_2915_);
v___x_2917_ = v___x_2857_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v___x_2915_);
lean_ctor_set(v_reuseFailAlloc_2918_, 1, v_snd_2855_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
v_a_2848_ = v___x_2917_;
goto v___jp_2847_;
}
}
}
}
}
}
}
v___jp_2847_:
{
size_t v___x_2849_; size_t v___x_2850_; 
v___x_2849_ = ((size_t)1ULL);
v___x_2850_ = lean_usize_add(v_i_2844_, v___x_2849_);
v_i_2844_ = v___x_2850_;
v_b_2845_ = v_a_2848_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___boxed(lean_object* v_fst_2924_, lean_object* v_a_2925_, lean_object* v_as_2926_, lean_object* v_sz_2927_, lean_object* v_i_2928_, lean_object* v_b_2929_, lean_object* v___y_2930_){
_start:
{
size_t v_sz_boxed_2931_; size_t v_i_boxed_2932_; lean_object* v_res_2933_; 
v_sz_boxed_2931_ = lean_unbox_usize(v_sz_2927_);
lean_dec(v_sz_2927_);
v_i_boxed_2932_ = lean_unbox_usize(v_i_2928_);
lean_dec(v_i_2928_);
v_res_2933_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(v_fst_2924_, v_a_2925_, v_as_2926_, v_sz_boxed_2931_, v_i_boxed_2932_, v_b_2929_);
lean_dec_ref(v_as_2926_);
lean_dec(v_a_2925_);
return v_res_2933_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(lean_object* v_args_2934_, lean_object* v_sp_2935_, lean_object* v_as_2936_, size_t v_sz_2937_, size_t v_i_2938_, lean_object* v_b_2939_){
_start:
{
uint8_t v___x_2941_; 
v___x_2941_ = lean_usize_dec_lt(v_i_2938_, v_sz_2937_);
if (v___x_2941_ == 0)
{
lean_object* v___x_2942_; 
lean_dec(v_sp_2935_);
lean_dec_ref(v_args_2934_);
v___x_2942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2942_, 0, v_b_2939_);
return v___x_2942_;
}
else
{
lean_object* v_a_2943_; lean_object* v_fst_2944_; lean_object* v_snd_2945_; lean_object* v_fst_2946_; lean_object* v_snd_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2980_; 
v_a_2943_ = lean_array_uget_borrowed(v_as_2936_, v_i_2938_);
v_fst_2944_ = lean_ctor_get(v_a_2943_, 0);
v_snd_2945_ = lean_ctor_get(v_a_2943_, 1);
v_fst_2946_ = lean_ctor_get(v_b_2939_, 0);
v_snd_2947_ = lean_ctor_get(v_b_2939_, 1);
v_isSharedCheck_2980_ = !lean_is_exclusive(v_b_2939_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2949_ = v_b_2939_;
v_isShared_2950_ = v_isSharedCheck_2980_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_snd_2947_);
lean_inc(v_fst_2946_);
lean_dec(v_b_2939_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2980_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
lean_object* v___x_2951_; 
lean_inc(v_fst_2944_);
lean_inc(v_sp_2935_);
lean_inc_ref(v_args_2934_);
v___x_2951_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(v_args_2934_, v_sp_2935_, v_fst_2944_);
if (lean_obj_tag(v___x_2951_) == 0)
{
lean_object* v_a_2952_; lean_object* v___x_2954_; 
v_a_2952_ = lean_ctor_get(v___x_2951_, 0);
lean_inc(v_a_2952_);
lean_dec_ref_known(v___x_2951_, 1);
if (v_isShared_2950_ == 0)
{
v___x_2954_ = v___x_2949_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2971_; 
v_reuseFailAlloc_2971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2971_, 0, v_fst_2946_);
lean_ctor_set(v_reuseFailAlloc_2971_, 1, v_snd_2947_);
v___x_2954_ = v_reuseFailAlloc_2971_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
size_t v_sz_2955_; size_t v___x_2956_; lean_object* v___x_2957_; 
v_sz_2955_ = lean_array_size(v_snd_2945_);
v___x_2956_ = ((size_t)0ULL);
lean_inc(v_fst_2944_);
v___x_2957_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(v_fst_2944_, v_a_2952_, v_snd_2945_, v_sz_2955_, v___x_2956_, v___x_2954_);
lean_dec(v_a_2952_);
if (lean_obj_tag(v___x_2957_) == 0)
{
lean_object* v_a_2958_; lean_object* v_fst_2959_; lean_object* v_snd_2960_; lean_object* v___x_2962_; uint8_t v_isShared_2963_; uint8_t v_isSharedCheck_2970_; 
v_a_2958_ = lean_ctor_get(v___x_2957_, 0);
lean_inc(v_a_2958_);
lean_dec_ref_known(v___x_2957_, 1);
v_fst_2959_ = lean_ctor_get(v_a_2958_, 0);
v_snd_2960_ = lean_ctor_get(v_a_2958_, 1);
v_isSharedCheck_2970_ = !lean_is_exclusive(v_a_2958_);
if (v_isSharedCheck_2970_ == 0)
{
v___x_2962_ = v_a_2958_;
v_isShared_2963_ = v_isSharedCheck_2970_;
goto v_resetjp_2961_;
}
else
{
lean_inc(v_snd_2960_);
lean_inc(v_fst_2959_);
lean_dec(v_a_2958_);
v___x_2962_ = lean_box(0);
v_isShared_2963_ = v_isSharedCheck_2970_;
goto v_resetjp_2961_;
}
v_resetjp_2961_:
{
lean_object* v___x_2965_; 
if (v_isShared_2963_ == 0)
{
v___x_2965_ = v___x_2962_;
goto v_reusejp_2964_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v_fst_2959_);
lean_ctor_set(v_reuseFailAlloc_2969_, 1, v_snd_2960_);
v___x_2965_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2964_;
}
v_reusejp_2964_:
{
size_t v___x_2966_; size_t v___x_2967_; 
v___x_2966_ = ((size_t)1ULL);
v___x_2967_ = lean_usize_add(v_i_2938_, v___x_2966_);
v_i_2938_ = v___x_2967_;
v_b_2939_ = v___x_2965_;
goto _start;
}
}
}
else
{
lean_dec(v_sp_2935_);
lean_dec_ref(v_args_2934_);
return v___x_2957_;
}
}
}
else
{
lean_object* v_a_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2979_; 
lean_del_object(v___x_2949_);
lean_dec(v_snd_2947_);
lean_dec(v_fst_2946_);
lean_dec(v_sp_2935_);
lean_dec_ref(v_args_2934_);
v_a_2972_ = lean_ctor_get(v___x_2951_, 0);
v_isSharedCheck_2979_ = !lean_is_exclusive(v___x_2951_);
if (v_isSharedCheck_2979_ == 0)
{
v___x_2974_ = v___x_2951_;
v_isShared_2975_ = v_isSharedCheck_2979_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_a_2972_);
lean_dec(v___x_2951_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2979_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v___x_2977_; 
if (v_isShared_2975_ == 0)
{
v___x_2977_ = v___x_2974_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v_a_2972_);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7___boxed(lean_object* v_args_2981_, lean_object* v_sp_2982_, lean_object* v_as_2983_, lean_object* v_sz_2984_, lean_object* v_i_2985_, lean_object* v_b_2986_, lean_object* v___y_2987_){
_start:
{
size_t v_sz_boxed_2988_; size_t v_i_boxed_2989_; lean_object* v_res_2990_; 
v_sz_boxed_2988_ = lean_unbox_usize(v_sz_2984_);
lean_dec(v_sz_2984_);
v_i_boxed_2989_ = lean_unbox_usize(v_i_2985_);
lean_dec(v_i_2985_);
v_res_2990_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(v_args_2981_, v_sp_2982_, v_as_2983_, v_sz_boxed_2988_, v_i_boxed_2989_, v_b_2986_);
lean_dec_ref(v_as_2983_);
return v_res_2990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(lean_object* v___y_2991_, lean_object* v_as_2992_, size_t v_sz_2993_, size_t v_i_2994_, lean_object* v_b_2995_){
_start:
{
uint8_t v___x_2997_; 
v___x_2997_ = lean_usize_dec_lt(v_i_2994_, v_sz_2993_);
if (v___x_2997_ == 0)
{
lean_object* v___x_2998_; 
lean_dec_ref(v___y_2991_);
v___x_2998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2998_, 0, v_b_2995_);
return v___x_2998_;
}
else
{
lean_object* v_a_2999_; lean_object* v_message_3000_; lean_object* v_toBaseMessage_3001_; lean_object* v_kind_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3031_; 
v_a_2999_ = lean_array_uget_borrowed(v_as_2992_, v_i_2994_);
v_message_3000_ = lean_ctor_get(v_a_2999_, 1);
lean_inc_ref(v_message_3000_);
v_toBaseMessage_3001_ = lean_ctor_get(v_message_3000_, 0);
v_kind_3002_ = lean_ctor_get(v_message_3000_, 1);
v_isSharedCheck_3031_ = !lean_is_exclusive(v_message_3000_);
if (v_isSharedCheck_3031_ == 0)
{
v___x_3004_ = v_message_3000_;
v_isShared_3005_ = v_isSharedCheck_3031_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_kind_3002_);
lean_inc(v_toBaseMessage_3001_);
lean_dec(v_message_3000_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3031_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v_pos_3006_; lean_object* v_endPos_3007_; uint8_t v_keepFullRange_3008_; uint8_t v_severity_3009_; uint8_t v_isSilent_3010_; lean_object* v_caption_3011_; lean_object* v_data_3012_; lean_object* v___x_3014_; uint8_t v_isShared_3015_; uint8_t v_isSharedCheck_3029_; 
v_pos_3006_ = lean_ctor_get(v_toBaseMessage_3001_, 1);
v_endPos_3007_ = lean_ctor_get(v_toBaseMessage_3001_, 2);
v_keepFullRange_3008_ = lean_ctor_get_uint8(v_toBaseMessage_3001_, sizeof(void*)*5);
v_severity_3009_ = lean_ctor_get_uint8(v_toBaseMessage_3001_, sizeof(void*)*5 + 1);
v_isSilent_3010_ = lean_ctor_get_uint8(v_toBaseMessage_3001_, sizeof(void*)*5 + 2);
v_caption_3011_ = lean_ctor_get(v_toBaseMessage_3001_, 3);
v_data_3012_ = lean_ctor_get(v_toBaseMessage_3001_, 4);
v_isSharedCheck_3029_ = !lean_is_exclusive(v_toBaseMessage_3001_);
if (v_isSharedCheck_3029_ == 0)
{
lean_object* v_unused_3030_; 
v_unused_3030_ = lean_ctor_get(v_toBaseMessage_3001_, 0);
lean_dec(v_unused_3030_);
v___x_3014_ = v_toBaseMessage_3001_;
v_isShared_3015_ = v_isSharedCheck_3029_;
goto v_resetjp_3013_;
}
else
{
lean_inc(v_data_3012_);
lean_inc(v_caption_3011_);
lean_inc(v_endPos_3007_);
lean_inc(v_pos_3006_);
lean_dec(v_toBaseMessage_3001_);
v___x_3014_ = lean_box(0);
v_isShared_3015_ = v_isSharedCheck_3029_;
goto v_resetjp_3013_;
}
v_resetjp_3013_:
{
lean_object* v___x_3016_; lean_object* v___x_3018_; 
v___x_3016_ = lean_box(0);
lean_inc_ref(v___y_2991_);
if (v_isShared_3015_ == 0)
{
lean_ctor_set(v___x_3014_, 0, v___y_2991_);
v___x_3018_ = v___x_3014_;
goto v_reusejp_3017_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v___y_2991_);
lean_ctor_set(v_reuseFailAlloc_3028_, 1, v_pos_3006_);
lean_ctor_set(v_reuseFailAlloc_3028_, 2, v_endPos_3007_);
lean_ctor_set(v_reuseFailAlloc_3028_, 3, v_caption_3011_);
lean_ctor_set(v_reuseFailAlloc_3028_, 4, v_data_3012_);
lean_ctor_set_uint8(v_reuseFailAlloc_3028_, sizeof(void*)*5, v_keepFullRange_3008_);
lean_ctor_set_uint8(v_reuseFailAlloc_3028_, sizeof(void*)*5 + 1, v_severity_3009_);
lean_ctor_set_uint8(v_reuseFailAlloc_3028_, sizeof(void*)*5 + 2, v_isSilent_3010_);
v___x_3018_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3017_;
}
v_reusejp_3017_:
{
lean_object* v___x_3020_; 
if (v_isShared_3005_ == 0)
{
lean_ctor_set(v___x_3004_, 0, v___x_3018_);
v___x_3020_ = v___x_3004_;
goto v_reusejp_3019_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v___x_3018_);
lean_ctor_set(v_reuseFailAlloc_3027_, 1, v_kind_3002_);
v___x_3020_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3019_;
}
v_reusejp_3019_:
{
uint8_t v___x_3021_; lean_object* v___x_3022_; lean_object* v___x_3023_; 
v___x_3021_ = 0;
v___x_3022_ = l_Lean_SerialMessage_toString(v___x_3020_, v___x_3021_);
v___x_3023_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_3022_);
if (lean_obj_tag(v___x_3023_) == 0)
{
size_t v___x_3024_; size_t v___x_3025_; 
lean_dec_ref_known(v___x_3023_, 1);
v___x_3024_ = ((size_t)1ULL);
v___x_3025_ = lean_usize_add(v_i_2994_, v___x_3024_);
v_i_2994_ = v___x_3025_;
v_b_2995_ = v___x_3016_;
goto _start;
}
else
{
lean_dec_ref(v___y_2991_);
return v___x_3023_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5___boxed(lean_object* v___y_3032_, lean_object* v_as_3033_, lean_object* v_sz_3034_, lean_object* v_i_3035_, lean_object* v_b_3036_, lean_object* v___y_3037_){
_start:
{
size_t v_sz_boxed_3038_; size_t v_i_boxed_3039_; lean_object* v_res_3040_; 
v_sz_boxed_3038_ = lean_unbox_usize(v_sz_3034_);
lean_dec(v_sz_3034_);
v_i_boxed_3039_ = lean_unbox_usize(v_i_3035_);
lean_dec(v_i_3035_);
v_res_3040_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(v___y_3032_, v_as_3033_, v_sz_boxed_3038_, v_i_boxed_3039_, v_b_3036_);
lean_dec_ref(v_as_3033_);
return v_res_3040_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(lean_object* v_args_3044_, lean_object* v_sp_3045_, lean_object* v_as_3046_, size_t v_sz_3047_, size_t v_i_3048_, lean_object* v_b_3049_){
_start:
{
uint8_t v___x_3051_; 
v___x_3051_ = lean_usize_dec_lt(v_i_3048_, v_sz_3047_);
if (v___x_3051_ == 0)
{
lean_object* v___x_3052_; 
lean_dec(v_sp_3045_);
lean_dec_ref(v_args_3044_);
v___x_3052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3052_, 0, v_b_3049_);
return v___x_3052_;
}
else
{
lean_object* v_a_3053_; lean_object* v_fst_3054_; lean_object* v_snd_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; 
v_a_3053_ = lean_array_uget_borrowed(v_as_3046_, v_i_3048_);
v_fst_3054_ = lean_ctor_get(v_a_3053_, 0);
v_snd_3055_ = lean_ctor_get(v_a_3053_, 1);
v___x_3056_ = lean_box(0);
v___x_3057_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0));
lean_inc(v_fst_3054_);
v___x_3058_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_3054_, v___x_3051_);
v___x_3059_ = lean_string_append(v___x_3057_, v___x_3058_);
lean_dec_ref(v___x_3058_);
v___x_3060_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1));
v___x_3061_ = lean_string_append(v___x_3059_, v___x_3060_);
v___x_3062_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_3061_);
if (lean_obj_tag(v___x_3062_) == 0)
{
lean_object* v___x_3063_; 
lean_dec_ref_known(v___x_3062_, 1);
lean_inc(v_fst_3054_);
lean_inc(v_sp_3045_);
lean_inc_ref(v_args_3044_);
v___x_3063_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(v_args_3044_, v_sp_3045_, v_fst_3054_);
if (lean_obj_tag(v___x_3063_) == 0)
{
lean_object* v_a_3064_; lean_object* v___y_3066_; 
v_a_3064_ = lean_ctor_get(v___x_3063_, 0);
lean_inc(v_a_3064_);
lean_dec_ref_known(v___x_3063_, 1);
if (lean_obj_tag(v_a_3064_) == 0)
{
lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3075_; 
v___x_3073_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__2));
v___x_3074_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___closed__0));
lean_inc(v_fst_3054_);
v___x_3075_ = l_Lean_modToFilePath(v___x_3073_, v_fst_3054_, v___x_3074_);
v___y_3066_ = v___x_3075_;
goto v___jp_3065_;
}
else
{
lean_object* v_val_3076_; 
v_val_3076_ = lean_ctor_get(v_a_3064_, 0);
lean_inc(v_val_3076_);
lean_dec_ref_known(v_a_3064_, 1);
v___y_3066_ = v_val_3076_;
goto v___jp_3065_;
}
v___jp_3065_:
{
size_t v_sz_3067_; size_t v___x_3068_; lean_object* v___x_3069_; 
v_sz_3067_ = lean_array_size(v_snd_3055_);
v___x_3068_ = ((size_t)0ULL);
v___x_3069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(v___y_3066_, v_snd_3055_, v_sz_3067_, v___x_3068_, v___x_3056_);
if (lean_obj_tag(v___x_3069_) == 0)
{
size_t v___x_3070_; size_t v___x_3071_; 
lean_dec_ref_known(v___x_3069_, 1);
v___x_3070_ = ((size_t)1ULL);
v___x_3071_ = lean_usize_add(v_i_3048_, v___x_3070_);
v_i_3048_ = v___x_3071_;
v_b_3049_ = v___x_3056_;
goto _start;
}
else
{
lean_dec(v_sp_3045_);
lean_dec_ref(v_args_3044_);
return v___x_3069_;
}
}
}
else
{
lean_object* v_a_3077_; lean_object* v___x_3079_; uint8_t v_isShared_3080_; uint8_t v_isSharedCheck_3084_; 
lean_dec(v_sp_3045_);
lean_dec_ref(v_args_3044_);
v_a_3077_ = lean_ctor_get(v___x_3063_, 0);
v_isSharedCheck_3084_ = !lean_is_exclusive(v___x_3063_);
if (v_isSharedCheck_3084_ == 0)
{
v___x_3079_ = v___x_3063_;
v_isShared_3080_ = v_isSharedCheck_3084_;
goto v_resetjp_3078_;
}
else
{
lean_inc(v_a_3077_);
lean_dec(v___x_3063_);
v___x_3079_ = lean_box(0);
v_isShared_3080_ = v_isSharedCheck_3084_;
goto v_resetjp_3078_;
}
v_resetjp_3078_:
{
lean_object* v___x_3082_; 
if (v_isShared_3080_ == 0)
{
v___x_3082_ = v___x_3079_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v_a_3077_);
v___x_3082_ = v_reuseFailAlloc_3083_;
goto v_reusejp_3081_;
}
v_reusejp_3081_:
{
return v___x_3082_;
}
}
}
}
else
{
lean_dec(v_sp_3045_);
lean_dec_ref(v_args_3044_);
return v___x_3062_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___boxed(lean_object* v_args_3085_, lean_object* v_sp_3086_, lean_object* v_as_3087_, lean_object* v_sz_3088_, lean_object* v_i_3089_, lean_object* v_b_3090_, lean_object* v___y_3091_){
_start:
{
size_t v_sz_boxed_3092_; size_t v_i_boxed_3093_; lean_object* v_res_3094_; 
v_sz_boxed_3092_ = lean_unbox_usize(v_sz_3088_);
lean_dec(v_sz_3088_);
v_i_boxed_3093_ = lean_unbox_usize(v_i_3089_);
lean_dec(v_i_3089_);
v_res_3094_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(v_args_3085_, v_sp_3086_, v_as_3087_, v_sz_boxed_3092_, v_i_boxed_3093_, v_b_3090_);
lean_dec_ref(v_as_3087_);
return v_res_3094_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(lean_object* v_args_3099_, lean_object* v_linterOpts_3100_, lean_object* v_sp_3101_, lean_object* v_env_3102_, lean_object* v_mod_3103_){
_start:
{
uint8_t v_lintOnly_3105_; uint8_t v_mode_3106_; lean_object* v___y_3108_; uint8_t v___y_3109_; lean_object* v___y_3177_; lean_object* v___x_3183_; lean_object* v_textGroups_3184_; 
v_lintOnly_3105_ = lean_ctor_get_uint8(v_args_3099_, sizeof(void*)*6);
v_mode_3106_ = lean_ctor_get_uint8(v_args_3099_, sizeof(void*)*6 + 1);
v___x_3183_ = l_Lean_Name_getRoot(v_mod_3103_);
v_textGroups_3184_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(v_env_3102_, v___x_3183_);
lean_dec(v___x_3183_);
if (v_lintOnly_3105_ == 0)
{
v___y_3177_ = v_textGroups_3184_;
goto v___jp_3176_;
}
else
{
lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; 
v___x_3185_ = lean_unsigned_to_nat(0u);
v___x_3186_ = lean_array_get_size(v_textGroups_3184_);
v___x_3187_ = l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(v_linterOpts_3100_, v_textGroups_3184_, v___x_3185_, v___x_3186_);
lean_dec_ref(v_textGroups_3184_);
v___y_3177_ = v___x_3187_;
goto v___jp_3176_;
}
v___jp_3107_:
{
switch(v_mode_3106_)
{
case 0:
{
lean_object* v___x_3110_; size_t v_sz_3111_; size_t v___x_3112_; lean_object* v___x_3113_; 
v___x_3110_ = lean_box(0);
v_sz_3111_ = lean_array_size(v___y_3108_);
v___x_3112_ = ((size_t)0ULL);
v___x_3113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(v_args_3099_, v_sp_3101_, v___y_3108_, v_sz_3111_, v___x_3112_, v___x_3110_);
lean_dec_ref(v___y_3108_);
if (lean_obj_tag(v___x_3113_) == 0)
{
lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3121_; 
v_isSharedCheck_3121_ = !lean_is_exclusive(v___x_3113_);
if (v_isSharedCheck_3121_ == 0)
{
lean_object* v_unused_3122_; 
v_unused_3122_ = lean_ctor_get(v___x_3113_, 0);
lean_dec(v_unused_3122_);
v___x_3115_ = v___x_3113_;
v_isShared_3116_ = v_isSharedCheck_3121_;
goto v_resetjp_3114_;
}
else
{
lean_dec(v___x_3113_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3121_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3117_; lean_object* v___x_3119_; 
v___x_3117_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_3117_, 0, v___y_3109_);
if (v_isShared_3116_ == 0)
{
lean_ctor_set(v___x_3115_, 0, v___x_3117_);
v___x_3119_ = v___x_3115_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3120_; 
v_reuseFailAlloc_3120_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3120_, 0, v___x_3117_);
v___x_3119_ = v_reuseFailAlloc_3120_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
return v___x_3119_;
}
}
}
else
{
lean_object* v_a_3123_; lean_object* v___x_3125_; uint8_t v_isShared_3126_; uint8_t v_isSharedCheck_3130_; 
v_a_3123_ = lean_ctor_get(v___x_3113_, 0);
v_isSharedCheck_3130_ = !lean_is_exclusive(v___x_3113_);
if (v_isSharedCheck_3130_ == 0)
{
v___x_3125_ = v___x_3113_;
v_isShared_3126_ = v_isSharedCheck_3130_;
goto v_resetjp_3124_;
}
else
{
lean_inc(v_a_3123_);
lean_dec(v___x_3113_);
v___x_3125_ = lean_box(0);
v_isShared_3126_ = v_isSharedCheck_3130_;
goto v_resetjp_3124_;
}
v_resetjp_3124_:
{
lean_object* v___x_3128_; 
if (v_isShared_3126_ == 0)
{
v___x_3128_ = v___x_3125_;
goto v_reusejp_3127_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v_a_3123_);
v___x_3128_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3127_;
}
v_reusejp_3127_:
{
return v___x_3128_;
}
}
}
}
case 1:
{
lean_object* v___x_3131_; size_t v_sz_3132_; size_t v___x_3133_; lean_object* v___x_3134_; 
v___x_3131_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0));
v_sz_3132_ = lean_array_size(v___y_3108_);
v___x_3133_ = ((size_t)0ULL);
v___x_3134_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(v_args_3099_, v_sp_3101_, v___y_3108_, v_sz_3132_, v___x_3133_, v___x_3131_);
lean_dec_ref(v___y_3108_);
if (lean_obj_tag(v___x_3134_) == 0)
{
lean_object* v_a_3135_; lean_object* v___x_3137_; uint8_t v_isShared_3138_; uint8_t v_isSharedCheck_3146_; 
v_a_3135_ = lean_ctor_get(v___x_3134_, 0);
v_isSharedCheck_3146_ = !lean_is_exclusive(v___x_3134_);
if (v_isSharedCheck_3146_ == 0)
{
v___x_3137_ = v___x_3134_;
v_isShared_3138_ = v_isSharedCheck_3146_;
goto v_resetjp_3136_;
}
else
{
lean_inc(v_a_3135_);
lean_dec(v___x_3134_);
v___x_3137_ = lean_box(0);
v_isShared_3138_ = v_isSharedCheck_3146_;
goto v_resetjp_3136_;
}
v_resetjp_3136_:
{
lean_object* v_fst_3139_; lean_object* v_snd_3140_; lean_object* v___x_3141_; uint8_t v___x_3142_; lean_object* v___x_3144_; 
v_fst_3139_ = lean_ctor_get(v_a_3135_, 0);
lean_inc(v_fst_3139_);
v_snd_3140_ = lean_ctor_get(v_a_3135_, 1);
lean_inc(v_snd_3140_);
lean_dec(v_a_3135_);
v___x_3141_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3141_, 0, v_fst_3139_);
v___x_3142_ = lean_unbox(v_snd_3140_);
lean_dec(v_snd_3140_);
lean_ctor_set_uint8(v___x_3141_, sizeof(void*)*1, v___x_3142_);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 0, v___x_3141_);
v___x_3144_ = v___x_3137_;
goto v_reusejp_3143_;
}
else
{
lean_object* v_reuseFailAlloc_3145_; 
v_reuseFailAlloc_3145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3145_, 0, v___x_3141_);
v___x_3144_ = v_reuseFailAlloc_3145_;
goto v_reusejp_3143_;
}
v_reusejp_3143_:
{
return v___x_3144_;
}
}
}
else
{
lean_object* v_a_3147_; lean_object* v___x_3149_; uint8_t v_isShared_3150_; uint8_t v_isSharedCheck_3154_; 
v_a_3147_ = lean_ctor_get(v___x_3134_, 0);
v_isSharedCheck_3154_ = !lean_is_exclusive(v___x_3134_);
if (v_isSharedCheck_3154_ == 0)
{
v___x_3149_ = v___x_3134_;
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
else
{
lean_inc(v_a_3147_);
lean_dec(v___x_3134_);
v___x_3149_ = lean_box(0);
v_isShared_3150_ = v_isSharedCheck_3154_;
goto v_resetjp_3148_;
}
v_resetjp_3148_:
{
lean_object* v___x_3152_; 
if (v_isShared_3150_ == 0)
{
v___x_3152_ = v___x_3149_;
goto v_reusejp_3151_;
}
else
{
lean_object* v_reuseFailAlloc_3153_; 
v_reuseFailAlloc_3153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3153_, 0, v_a_3147_);
v___x_3152_ = v_reuseFailAlloc_3153_;
goto v_reusejp_3151_;
}
v_reusejp_3151_:
{
return v___x_3152_;
}
}
}
}
default: 
{
lean_object* v_codeQualityEntries_3155_; size_t v_sz_3156_; size_t v___x_3157_; lean_object* v___x_3158_; 
lean_dec(v_sp_3101_);
lean_dec_ref(v_args_3099_);
v_codeQualityEntries_3155_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0));
v_sz_3156_ = lean_array_size(v___y_3108_);
v___x_3157_ = ((size_t)0ULL);
v___x_3158_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(v___y_3108_, v_sz_3156_, v___x_3157_, v_codeQualityEntries_3155_);
lean_dec_ref(v___y_3108_);
if (lean_obj_tag(v___x_3158_) == 0)
{
lean_object* v_a_3159_; lean_object* v___x_3161_; uint8_t v_isShared_3162_; uint8_t v_isSharedCheck_3167_; 
v_a_3159_ = lean_ctor_get(v___x_3158_, 0);
v_isSharedCheck_3167_ = !lean_is_exclusive(v___x_3158_);
if (v_isSharedCheck_3167_ == 0)
{
v___x_3161_ = v___x_3158_;
v_isShared_3162_ = v_isSharedCheck_3167_;
goto v_resetjp_3160_;
}
else
{
lean_inc(v_a_3159_);
lean_dec(v___x_3158_);
v___x_3161_ = lean_box(0);
v_isShared_3162_ = v_isSharedCheck_3167_;
goto v_resetjp_3160_;
}
v_resetjp_3160_:
{
lean_object* v___x_3163_; lean_object* v___x_3165_; 
v___x_3163_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3163_, 0, v_a_3159_);
if (v_isShared_3162_ == 0)
{
lean_ctor_set(v___x_3161_, 0, v___x_3163_);
v___x_3165_ = v___x_3161_;
goto v_reusejp_3164_;
}
else
{
lean_object* v_reuseFailAlloc_3166_; 
v_reuseFailAlloc_3166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3166_, 0, v___x_3163_);
v___x_3165_ = v_reuseFailAlloc_3166_;
goto v_reusejp_3164_;
}
v_reusejp_3164_:
{
return v___x_3165_;
}
}
}
else
{
lean_object* v_a_3168_; lean_object* v___x_3170_; uint8_t v_isShared_3171_; uint8_t v_isSharedCheck_3175_; 
v_a_3168_ = lean_ctor_get(v___x_3158_, 0);
v_isSharedCheck_3175_ = !lean_is_exclusive(v___x_3158_);
if (v_isSharedCheck_3175_ == 0)
{
v___x_3170_ = v___x_3158_;
v_isShared_3171_ = v_isSharedCheck_3175_;
goto v_resetjp_3169_;
}
else
{
lean_inc(v_a_3168_);
lean_dec(v___x_3158_);
v___x_3170_ = lean_box(0);
v_isShared_3171_ = v_isSharedCheck_3175_;
goto v_resetjp_3169_;
}
v_resetjp_3169_:
{
lean_object* v___x_3173_; 
if (v_isShared_3171_ == 0)
{
v___x_3173_ = v___x_3170_;
goto v_reusejp_3172_;
}
else
{
lean_object* v_reuseFailAlloc_3174_; 
v_reuseFailAlloc_3174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3174_, 0, v_a_3168_);
v___x_3173_ = v_reuseFailAlloc_3174_;
goto v_reusejp_3172_;
}
v_reusejp_3172_:
{
return v___x_3173_;
}
}
}
}
}
}
v___jp_3176_:
{
lean_object* v___x_3178_; lean_object* v___x_3179_; uint8_t v___x_3180_; 
v___x_3178_ = lean_array_get_size(v___y_3177_);
v___x_3179_ = lean_unsigned_to_nat(0u);
v___x_3180_ = lean_nat_dec_eq(v___x_3178_, v___x_3179_);
if (v___x_3180_ == 0)
{
uint8_t v___x_3181_; 
v___x_3181_ = 1;
v___y_3108_ = v___y_3177_;
v___y_3109_ = v___x_3181_;
goto v___jp_3107_;
}
else
{
uint8_t v___x_3182_; 
v___x_3182_ = 0;
v___y_3108_ = v___y_3177_;
v___y_3109_ = v___x_3182_;
goto v___jp_3107_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___boxed(lean_object* v_args_3188_, lean_object* v_linterOpts_3189_, lean_object* v_sp_3190_, lean_object* v_env_3191_, lean_object* v_mod_3192_, lean_object* v_a_3193_){
_start:
{
lean_object* v_res_3194_; 
v_res_3194_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(v_args_3188_, v_linterOpts_3189_, v_sp_3190_, v_env_3191_, v_mod_3192_);
lean_dec(v_mod_3192_);
lean_dec_ref(v_linterOpts_3189_);
return v_res_3194_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0(lean_object* v_00_u03b4_3195_, lean_object* v_t_3196_, lean_object* v_k_3197_, lean_object* v_fallback_3198_){
_start:
{
lean_object* v___x_3199_; 
v___x_3199_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(v_t_3196_, v_k_3197_, v_fallback_3198_);
return v___x_3199_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___boxed(lean_object* v_00_u03b4_3200_, lean_object* v_t_3201_, lean_object* v_k_3202_, lean_object* v_fallback_3203_){
_start:
{
lean_object* v_res_3204_; 
v_res_3204_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0(v_00_u03b4_3200_, v_t_3201_, v_k_3202_, v_fallback_3203_);
lean_dec(v_fallback_3203_);
lean_dec(v_k_3202_);
lean_dec(v_t_3201_);
return v_res_3204_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(uint8_t v___y_3205_, lean_object* v_____r_3206_, lean_object* v___y_3207_, lean_object* v___y_3208_){
_start:
{
lean_object* v___x_3210_; lean_object* v___x_3211_; 
v___x_3210_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_3210_, 0, v___y_3205_);
v___x_3211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3210_);
return v___x_3211_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0___boxed(lean_object* v___y_3212_, lean_object* v_____r_3213_, lean_object* v___y_3214_, lean_object* v___y_3215_, lean_object* v___y_3216_){
_start:
{
uint8_t v___y_16274__boxed_3217_; lean_object* v_res_3218_; 
v___y_16274__boxed_3217_ = lean_unbox(v___y_3212_);
v_res_3218_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(v___y_16274__boxed_3217_, v_____r_3213_, v___y_3214_, v___y_3215_);
lean_dec(v___y_3215_);
lean_dec_ref(v___y_3214_);
return v_res_3218_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0(void){
_start:
{
lean_object* v___x_3219_; lean_object* v___x_3220_; 
v___x_3219_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15);
v___x_3220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3220_, 0, v___x_3219_);
return v___x_3220_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1(void){
_start:
{
lean_object* v___x_3221_; lean_object* v___x_3222_; lean_object* v___x_3223_; lean_object* v___x_3224_; 
v___x_3221_ = l_Lean_instInhabitedSynthNormMemoSlot_default;
v___x_3222_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0);
v___x_3223_ = lean_unsigned_to_nat(0u);
v___x_3224_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3224_, 0, v___x_3223_);
lean_ctor_set(v___x_3224_, 1, v___x_3223_);
lean_ctor_set(v___x_3224_, 2, v___x_3223_);
lean_ctor_set(v___x_3224_, 3, v___x_3223_);
lean_ctor_set(v___x_3224_, 4, v___x_3222_);
lean_ctor_set(v___x_3224_, 5, v___x_3222_);
lean_ctor_set(v___x_3224_, 6, v___x_3222_);
lean_ctor_set(v___x_3224_, 7, v___x_3222_);
lean_ctor_set(v___x_3224_, 8, v___x_3222_);
lean_ctor_set(v___x_3224_, 9, v___x_3222_);
lean_ctor_set(v___x_3224_, 10, v___x_3222_);
lean_ctor_set(v___x_3224_, 11, v___x_3221_);
return v___x_3224_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2(void){
_start:
{
lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; 
v___x_3225_ = lean_unsigned_to_nat(32u);
v___x_3226_ = lean_mk_empty_array_with_capacity(v___x_3225_);
v___x_3227_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3227_, 0, v___x_3226_);
return v___x_3227_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3(void){
_start:
{
size_t v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; lean_object* v___x_3231_; lean_object* v___x_3232_; lean_object* v___x_3233_; 
v___x_3228_ = ((size_t)5ULL);
v___x_3229_ = lean_unsigned_to_nat(0u);
v___x_3230_ = lean_unsigned_to_nat(32u);
v___x_3231_ = lean_mk_empty_array_with_capacity(v___x_3230_);
v___x_3232_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2);
v___x_3233_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3233_, 0, v___x_3232_);
lean_ctor_set(v___x_3233_, 1, v___x_3231_);
lean_ctor_set(v___x_3233_, 2, v___x_3229_);
lean_ctor_set(v___x_3233_, 3, v___x_3229_);
lean_ctor_set_usize(v___x_3233_, 4, v___x_3228_);
return v___x_3233_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4(void){
_start:
{
lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; lean_object* v___x_3237_; 
v___x_3234_ = lean_box(1);
v___x_3235_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3);
v___x_3236_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0);
v___x_3237_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3237_, 0, v___x_3236_);
lean_ctor_set(v___x_3237_, 1, v___x_3235_);
lean_ctor_set(v___x_3237_, 2, v___x_3234_);
return v___x_3237_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(lean_object* v_msgData_3238_, lean_object* v___y_3239_, lean_object* v___y_3240_){
_start:
{
lean_object* v___x_3242_; lean_object* v_toCold_3243_; lean_object* v_env_3244_; lean_object* v_options_3245_; uint8_t v___x_3246_; lean_object* v_env_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; 
v___x_3242_ = lean_st_ref_get(v___y_3240_);
v_toCold_3243_ = lean_ctor_get(v___y_3239_, 0);
v_env_3244_ = lean_ctor_get(v___x_3242_, 0);
lean_inc_ref(v_env_3244_);
lean_dec(v___x_3242_);
v_options_3245_ = lean_ctor_get(v_toCold_3243_, 2);
v___x_3246_ = 0;
v_env_3247_ = l_Lean_Environment_setRecordingDeps(v_env_3244_, v___x_3246_);
v___x_3248_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1);
v___x_3249_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4);
lean_inc_ref(v_options_3245_);
v___x_3250_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3250_, 0, v_env_3247_);
lean_ctor_set(v___x_3250_, 1, v___x_3248_);
lean_ctor_set(v___x_3250_, 2, v___x_3249_);
lean_ctor_set(v___x_3250_, 3, v_options_3245_);
v___x_3251_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3251_, 0, v___x_3250_);
lean_ctor_set(v___x_3251_, 1, v_msgData_3238_);
v___x_3252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3252_, 0, v___x_3251_);
return v___x_3252_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___boxed(lean_object* v_msgData_3253_, lean_object* v___y_3254_, lean_object* v___y_3255_, lean_object* v___y_3256_){
_start:
{
lean_object* v_res_3257_; 
v_res_3257_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(v_msgData_3253_, v___y_3254_, v___y_3255_);
lean_dec(v___y_3255_);
lean_dec_ref(v___y_3254_);
return v_res_3257_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(lean_object* v_msg_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_){
_start:
{
lean_object* v_ref_3262_; lean_object* v___x_3263_; lean_object* v_a_3264_; lean_object* v___x_3266_; uint8_t v_isShared_3267_; uint8_t v_isSharedCheck_3272_; 
v_ref_3262_ = lean_ctor_get(v___y_3259_, 2);
v___x_3263_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(v_msg_3258_, v___y_3259_, v___y_3260_);
v_a_3264_ = lean_ctor_get(v___x_3263_, 0);
v_isSharedCheck_3272_ = !lean_is_exclusive(v___x_3263_);
if (v_isSharedCheck_3272_ == 0)
{
v___x_3266_ = v___x_3263_;
v_isShared_3267_ = v_isSharedCheck_3272_;
goto v_resetjp_3265_;
}
else
{
lean_inc(v_a_3264_);
lean_dec(v___x_3263_);
v___x_3266_ = lean_box(0);
v_isShared_3267_ = v_isSharedCheck_3272_;
goto v_resetjp_3265_;
}
v_resetjp_3265_:
{
lean_object* v___x_3268_; lean_object* v___x_3270_; 
lean_inc(v_ref_3262_);
v___x_3268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3268_, 0, v_ref_3262_);
lean_ctor_set(v___x_3268_, 1, v_a_3264_);
if (v_isShared_3267_ == 0)
{
lean_ctor_set_tag(v___x_3266_, 1);
lean_ctor_set(v___x_3266_, 0, v___x_3268_);
v___x_3270_ = v___x_3266_;
goto v_reusejp_3269_;
}
else
{
lean_object* v_reuseFailAlloc_3271_; 
v_reuseFailAlloc_3271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3271_, 0, v___x_3268_);
v___x_3270_ = v_reuseFailAlloc_3271_;
goto v_reusejp_3269_;
}
v_reusejp_3269_:
{
return v___x_3270_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg___boxed(lean_object* v_msg_3273_, lean_object* v___y_3274_, lean_object* v___y_3275_, lean_object* v___y_3276_){
_start:
{
lean_object* v_res_3277_; 
v_res_3277_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(v_msg_3273_, v___y_3274_, v___y_3275_);
lean_dec(v___y_3275_);
lean_dec_ref(v___y_3274_);
return v_res_3277_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(lean_object* v_ref_3278_, lean_object* v_msg_3279_, lean_object* v___y_3280_, lean_object* v___y_3281_){
_start:
{
lean_object* v_toCold_3283_; lean_object* v_currRecDepth_3284_; lean_object* v_ref_3285_; uint16_t v_optionFlags_3286_; uint8_t v_suppressElabErrors_3287_; uint8_t v_isRecordingDeps_3288_; lean_object* v_ref_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; 
v_toCold_3283_ = lean_ctor_get(v___y_3280_, 0);
v_currRecDepth_3284_ = lean_ctor_get(v___y_3280_, 1);
v_ref_3285_ = lean_ctor_get(v___y_3280_, 2);
v_optionFlags_3286_ = lean_ctor_get_uint16(v___y_3280_, sizeof(void*)*3);
v_suppressElabErrors_3287_ = lean_ctor_get_uint8(v___y_3280_, sizeof(void*)*3 + 2);
v_isRecordingDeps_3288_ = lean_ctor_get_uint8(v___y_3280_, sizeof(void*)*3 + 3);
v_ref_3289_ = l_Lean_replaceRef(v_ref_3278_, v_ref_3285_);
lean_inc(v_currRecDepth_3284_);
lean_inc_ref(v_toCold_3283_);
v___x_3290_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_3290_, 0, v_toCold_3283_);
lean_ctor_set(v___x_3290_, 1, v_currRecDepth_3284_);
lean_ctor_set(v___x_3290_, 2, v_ref_3289_);
lean_ctor_set_uint16(v___x_3290_, sizeof(void*)*3, v_optionFlags_3286_);
lean_ctor_set_uint8(v___x_3290_, sizeof(void*)*3 + 2, v_suppressElabErrors_3287_);
lean_ctor_set_uint8(v___x_3290_, sizeof(void*)*3 + 3, v_isRecordingDeps_3288_);
v___x_3291_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(v_msg_3279_, v___x_3290_, v___y_3281_);
lean_dec_ref_known(v___x_3290_, 3);
return v___x_3291_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg___boxed(lean_object* v_ref_3292_, lean_object* v_msg_3293_, lean_object* v___y_3294_, lean_object* v___y_3295_, lean_object* v___y_3296_){
_start:
{
lean_object* v_res_3297_; 
v_res_3297_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(v_ref_3292_, v_msg_3293_, v___y_3294_, v___y_3295_);
lean_dec(v___y_3295_);
lean_dec_ref(v___y_3294_);
lean_dec(v_ref_3292_);
return v_res_3297_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1(void){
_start:
{
lean_object* v___x_3299_; lean_object* v___x_3300_; 
v___x_3299_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0));
v___x_3300_ = l_Lean_stringToMessageData(v___x_3299_);
return v___x_3300_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3(void){
_start:
{
lean_object* v___x_3302_; lean_object* v___x_3303_; 
v___x_3302_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2));
v___x_3303_ = l_Lean_stringToMessageData(v___x_3302_);
return v___x_3303_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5(void){
_start:
{
lean_object* v___x_3305_; lean_object* v___x_3306_; 
v___x_3305_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4));
v___x_3306_ = l_Lean_stringToMessageData(v___x_3305_);
return v___x_3306_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7(void){
_start:
{
lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3308_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6));
v___x_3309_ = l_Lean_stringToMessageData(v___x_3308_);
return v___x_3309_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9(void){
_start:
{
lean_object* v___x_3311_; lean_object* v___x_3312_; 
v___x_3311_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8));
v___x_3312_ = l_Lean_stringToMessageData(v___x_3311_);
return v___x_3312_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11(void){
_start:
{
lean_object* v___x_3314_; lean_object* v___x_3315_; 
v___x_3314_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10));
v___x_3315_ = l_Lean_stringToMessageData(v___x_3314_);
return v___x_3315_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13(void){
_start:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; 
v___x_3317_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12));
v___x_3318_ = l_Lean_stringToMessageData(v___x_3317_);
return v___x_3318_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(lean_object* v_msg_3319_, lean_object* v_declHint_3320_, lean_object* v___y_3321_){
_start:
{
lean_object* v___x_3323_; lean_object* v_env_3324_; uint8_t v___x_3325_; 
v___x_3323_ = lean_st_ref_get(v___y_3321_);
v_env_3324_ = lean_ctor_get(v___x_3323_, 0);
lean_inc_ref(v_env_3324_);
lean_dec(v___x_3323_);
v___x_3325_ = l_Lean_Name_isAnonymous(v_declHint_3320_);
if (v___x_3325_ == 0)
{
uint8_t v_isExporting_3326_; 
v_isExporting_3326_ = lean_ctor_get_uint8(v_env_3324_, sizeof(void*)*13);
if (v_isExporting_3326_ == 0)
{
lean_object* v___x_3327_; 
lean_dec_ref(v_env_3324_);
lean_dec(v_declHint_3320_);
v___x_3327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3327_, 0, v_msg_3319_);
return v___x_3327_;
}
else
{
lean_object* v___x_3328_; uint8_t v___x_3329_; 
lean_inc_ref(v_env_3324_);
v___x_3328_ = l_Lean_Environment_setExporting(v_env_3324_, v___x_3325_);
lean_inc(v_declHint_3320_);
lean_inc_ref(v___x_3328_);
v___x_3329_ = l_Lean_Environment_contains(v___x_3328_, v_declHint_3320_, v_isExporting_3326_);
if (v___x_3329_ == 0)
{
lean_object* v___x_3330_; 
lean_dec_ref(v___x_3328_);
lean_dec_ref(v_env_3324_);
lean_dec(v_declHint_3320_);
v___x_3330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3330_, 0, v_msg_3319_);
return v___x_3330_;
}
else
{
lean_object* v___x_3331_; lean_object* v___x_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; lean_object* v_c_3336_; lean_object* v___x_3337_; 
v___x_3331_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1);
v___x_3332_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4);
v___x_3333_ = l_Lean_Options_empty;
v___x_3334_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3334_, 0, v___x_3328_);
lean_ctor_set(v___x_3334_, 1, v___x_3331_);
lean_ctor_set(v___x_3334_, 2, v___x_3332_);
lean_ctor_set(v___x_3334_, 3, v___x_3333_);
lean_inc(v_declHint_3320_);
v___x_3335_ = l_Lean_MessageData_ofConstName(v_declHint_3320_, v___x_3325_);
v_c_3336_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_3336_, 0, v___x_3334_);
lean_ctor_set(v_c_3336_, 1, v___x_3335_);
v___x_3337_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3324_, v_declHint_3320_);
lean_dec_ref(v_env_3324_);
if (lean_obj_tag(v___x_3337_) == 0)
{
lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; 
lean_dec(v_declHint_3320_);
v___x_3338_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1);
v___x_3339_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3339_, 0, v___x_3338_);
lean_ctor_set(v___x_3339_, 1, v_c_3336_);
v___x_3340_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3);
v___x_3341_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3341_, 0, v___x_3339_);
lean_ctor_set(v___x_3341_, 1, v___x_3340_);
v___x_3342_ = l_Lean_MessageData_note(v___x_3341_);
v___x_3343_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3343_, 0, v_msg_3319_);
lean_ctor_set(v___x_3343_, 1, v___x_3342_);
v___x_3344_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3344_, 0, v___x_3343_);
return v___x_3344_;
}
else
{
lean_object* v_val_3345_; lean_object* v___x_3347_; uint8_t v_isShared_3348_; uint8_t v_isSharedCheck_3386_; 
v_val_3345_ = lean_ctor_get(v___x_3337_, 0);
v_isSharedCheck_3386_ = !lean_is_exclusive(v___x_3337_);
if (v_isSharedCheck_3386_ == 0)
{
v___x_3347_ = v___x_3337_;
v_isShared_3348_ = v_isSharedCheck_3386_;
goto v_resetjp_3346_;
}
else
{
lean_inc(v_val_3345_);
lean_dec(v___x_3337_);
v___x_3347_ = lean_box(0);
v_isShared_3348_ = v_isSharedCheck_3386_;
goto v_resetjp_3346_;
}
v_resetjp_3346_:
{
lean_object* v_module_3349_; lean_object* v___x_3351_; uint8_t v_isShared_3352_; uint8_t v_isSharedCheck_3384_; 
v_module_3349_ = lean_ctor_get(v_val_3345_, 1);
v_isSharedCheck_3384_ = !lean_is_exclusive(v_val_3345_);
if (v_isSharedCheck_3384_ == 0)
{
lean_object* v_unused_3385_; 
v_unused_3385_ = lean_ctor_get(v_val_3345_, 0);
lean_dec(v_unused_3385_);
v___x_3351_ = v_val_3345_;
v_isShared_3352_ = v_isSharedCheck_3384_;
goto v_resetjp_3350_;
}
else
{
lean_inc(v_module_3349_);
lean_dec(v_val_3345_);
v___x_3351_ = lean_box(0);
v_isShared_3352_ = v_isSharedCheck_3384_;
goto v_resetjp_3350_;
}
v_resetjp_3350_:
{
uint8_t v___x_3353_; 
v___x_3353_ = l_Lean_isPrivateName(v_declHint_3320_);
lean_dec(v_declHint_3320_);
if (v___x_3353_ == 0)
{
lean_object* v___x_3354_; lean_object* v___x_3356_; 
v___x_3354_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5);
if (v_isShared_3352_ == 0)
{
lean_ctor_set_tag(v___x_3351_, 7);
lean_ctor_set(v___x_3351_, 1, v_c_3336_);
lean_ctor_set(v___x_3351_, 0, v___x_3354_);
v___x_3356_ = v___x_3351_;
goto v_reusejp_3355_;
}
else
{
lean_object* v_reuseFailAlloc_3368_; 
v_reuseFailAlloc_3368_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3368_, 0, v___x_3354_);
lean_ctor_set(v_reuseFailAlloc_3368_, 1, v_c_3336_);
v___x_3356_ = v_reuseFailAlloc_3368_;
goto v_reusejp_3355_;
}
v_reusejp_3355_:
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3366_; 
v___x_3357_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7);
v___x_3358_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3358_, 0, v___x_3356_);
lean_ctor_set(v___x_3358_, 1, v___x_3357_);
v___x_3359_ = l_Lean_MessageData_ofName(v_module_3349_);
v___x_3360_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3360_, 0, v___x_3358_);
lean_ctor_set(v___x_3360_, 1, v___x_3359_);
v___x_3361_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9);
v___x_3362_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3362_, 0, v___x_3360_);
lean_ctor_set(v___x_3362_, 1, v___x_3361_);
v___x_3363_ = l_Lean_MessageData_note(v___x_3362_);
v___x_3364_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3364_, 0, v_msg_3319_);
lean_ctor_set(v___x_3364_, 1, v___x_3363_);
if (v_isShared_3348_ == 0)
{
lean_ctor_set_tag(v___x_3347_, 0);
lean_ctor_set(v___x_3347_, 0, v___x_3364_);
v___x_3366_ = v___x_3347_;
goto v_reusejp_3365_;
}
else
{
lean_object* v_reuseFailAlloc_3367_; 
v_reuseFailAlloc_3367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3367_, 0, v___x_3364_);
v___x_3366_ = v_reuseFailAlloc_3367_;
goto v_reusejp_3365_;
}
v_reusejp_3365_:
{
return v___x_3366_;
}
}
}
else
{
lean_object* v___x_3369_; lean_object* v___x_3371_; 
v___x_3369_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1);
if (v_isShared_3352_ == 0)
{
lean_ctor_set_tag(v___x_3351_, 7);
lean_ctor_set(v___x_3351_, 1, v_c_3336_);
lean_ctor_set(v___x_3351_, 0, v___x_3369_);
v___x_3371_ = v___x_3351_;
goto v_reusejp_3370_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v___x_3369_);
lean_ctor_set(v_reuseFailAlloc_3383_, 1, v_c_3336_);
v___x_3371_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3370_;
}
v_reusejp_3370_:
{
lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3381_; 
v___x_3372_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11);
v___x_3373_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3373_, 0, v___x_3371_);
lean_ctor_set(v___x_3373_, 1, v___x_3372_);
v___x_3374_ = l_Lean_MessageData_ofName(v_module_3349_);
v___x_3375_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3375_, 0, v___x_3373_);
lean_ctor_set(v___x_3375_, 1, v___x_3374_);
v___x_3376_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13);
v___x_3377_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3377_, 0, v___x_3375_);
lean_ctor_set(v___x_3377_, 1, v___x_3376_);
v___x_3378_ = l_Lean_MessageData_note(v___x_3377_);
v___x_3379_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3379_, 0, v_msg_3319_);
lean_ctor_set(v___x_3379_, 1, v___x_3378_);
if (v_isShared_3348_ == 0)
{
lean_ctor_set_tag(v___x_3347_, 0);
lean_ctor_set(v___x_3347_, 0, v___x_3379_);
v___x_3381_ = v___x_3347_;
goto v_reusejp_3380_;
}
else
{
lean_object* v_reuseFailAlloc_3382_; 
v_reuseFailAlloc_3382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3382_, 0, v___x_3379_);
v___x_3381_ = v_reuseFailAlloc_3382_;
goto v_reusejp_3380_;
}
v_reusejp_3380_:
{
return v___x_3381_;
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
lean_object* v___x_3387_; 
lean_dec_ref(v_env_3324_);
lean_dec(v_declHint_3320_);
v___x_3387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3387_, 0, v_msg_3319_);
return v___x_3387_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___boxed(lean_object* v_msg_3388_, lean_object* v_declHint_3389_, lean_object* v___y_3390_, lean_object* v___y_3391_){
_start:
{
lean_object* v_res_3392_; 
v_res_3392_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(v_msg_3388_, v_declHint_3389_, v___y_3390_);
lean_dec(v___y_3390_);
return v_res_3392_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(lean_object* v_msg_3393_, lean_object* v_declHint_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_){
_start:
{
lean_object* v___x_3398_; lean_object* v_a_3399_; lean_object* v___x_3401_; uint8_t v_isShared_3402_; uint8_t v_isSharedCheck_3408_; 
v___x_3398_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(v_msg_3393_, v_declHint_3394_, v___y_3396_);
v_a_3399_ = lean_ctor_get(v___x_3398_, 0);
v_isSharedCheck_3408_ = !lean_is_exclusive(v___x_3398_);
if (v_isSharedCheck_3408_ == 0)
{
v___x_3401_ = v___x_3398_;
v_isShared_3402_ = v_isSharedCheck_3408_;
goto v_resetjp_3400_;
}
else
{
lean_inc(v_a_3399_);
lean_dec(v___x_3398_);
v___x_3401_ = lean_box(0);
v_isShared_3402_ = v_isSharedCheck_3408_;
goto v_resetjp_3400_;
}
v_resetjp_3400_:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3406_; 
v___x_3403_ = l_Lean_unknownIdentifierMessageTag;
v___x_3404_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_3404_, 0, v___x_3403_);
lean_ctor_set(v___x_3404_, 1, v_a_3399_);
if (v_isShared_3402_ == 0)
{
lean_ctor_set(v___x_3401_, 0, v___x_3404_);
v___x_3406_ = v___x_3401_;
goto v_reusejp_3405_;
}
else
{
lean_object* v_reuseFailAlloc_3407_; 
v_reuseFailAlloc_3407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3407_, 0, v___x_3404_);
v___x_3406_ = v_reuseFailAlloc_3407_;
goto v_reusejp_3405_;
}
v_reusejp_3405_:
{
return v___x_3406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14___boxed(lean_object* v_msg_3409_, lean_object* v_declHint_3410_, lean_object* v___y_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_){
_start:
{
lean_object* v_res_3414_; 
v_res_3414_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(v_msg_3409_, v_declHint_3410_, v___y_3411_, v___y_3412_);
lean_dec(v___y_3412_);
lean_dec_ref(v___y_3411_);
return v_res_3414_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(lean_object* v_ref_3415_, lean_object* v_msg_3416_, lean_object* v_declHint_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_){
_start:
{
lean_object* v___x_3421_; lean_object* v_a_3422_; lean_object* v___x_3423_; 
v___x_3421_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(v_msg_3416_, v_declHint_3417_, v___y_3418_, v___y_3419_);
v_a_3422_ = lean_ctor_get(v___x_3421_, 0);
lean_inc(v_a_3422_);
lean_dec_ref(v___x_3421_);
v___x_3423_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(v_ref_3415_, v_a_3422_, v___y_3418_, v___y_3419_);
return v___x_3423_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg___boxed(lean_object* v_ref_3424_, lean_object* v_msg_3425_, lean_object* v_declHint_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_){
_start:
{
lean_object* v_res_3430_; 
v_res_3430_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(v_ref_3424_, v_msg_3425_, v_declHint_3426_, v___y_3427_, v___y_3428_);
lean_dec(v___y_3428_);
lean_dec_ref(v___y_3427_);
lean_dec(v_ref_3424_);
return v_res_3430_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1(void){
_start:
{
lean_object* v___x_3432_; lean_object* v___x_3433_; 
v___x_3432_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0));
v___x_3433_ = l_Lean_stringToMessageData(v___x_3432_);
return v___x_3433_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2(void){
_start:
{
lean_object* v___x_3434_; lean_object* v___x_3435_; 
v___x_3434_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1));
v___x_3435_ = l_Lean_stringToMessageData(v___x_3434_);
return v___x_3435_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(lean_object* v_ref_3436_, lean_object* v_constName_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_){
_start:
{
lean_object* v___x_3441_; uint8_t v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; 
v___x_3441_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1);
v___x_3442_ = 0;
lean_inc(v_constName_3437_);
v___x_3443_ = l_Lean_MessageData_ofConstName(v_constName_3437_, v___x_3442_);
v___x_3444_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3444_, 0, v___x_3441_);
lean_ctor_set(v___x_3444_, 1, v___x_3443_);
v___x_3445_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2);
v___x_3446_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3446_, 0, v___x_3444_);
lean_ctor_set(v___x_3446_, 1, v___x_3445_);
v___x_3447_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(v_ref_3436_, v___x_3446_, v_constName_3437_, v___y_3438_, v___y_3439_);
return v___x_3447_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___boxed(lean_object* v_ref_3448_, lean_object* v_constName_3449_, lean_object* v___y_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_){
_start:
{
lean_object* v_res_3453_; 
v_res_3453_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(v_ref_3448_, v_constName_3449_, v___y_3450_, v___y_3451_);
lean_dec(v___y_3451_);
lean_dec_ref(v___y_3450_);
lean_dec(v_ref_3448_);
return v_res_3453_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(lean_object* v_constName_3454_, lean_object* v___y_3455_, lean_object* v___y_3456_){
_start:
{
lean_object* v_ref_3458_; lean_object* v___x_3459_; 
v_ref_3458_ = lean_ctor_get(v___y_3455_, 2);
v___x_3459_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(v_ref_3458_, v_constName_3454_, v___y_3455_, v___y_3456_);
return v___x_3459_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_constName_3460_, lean_object* v___y_3461_, lean_object* v___y_3462_, lean_object* v___y_3463_){
_start:
{
lean_object* v_res_3464_; 
v_res_3464_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(v_constName_3460_, v___y_3461_, v___y_3462_);
lean_dec(v___y_3462_);
lean_dec_ref(v___y_3461_);
return v_res_3464_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(lean_object* v_constName_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_){
_start:
{
lean_object* v___x_3469_; lean_object* v_env_3470_; uint8_t v___x_3471_; lean_object* v___x_3472_; 
v___x_3469_ = lean_st_ref_get(v___y_3467_);
v_env_3470_ = lean_ctor_get(v___x_3469_, 0);
lean_inc_ref(v_env_3470_);
lean_dec(v___x_3469_);
v___x_3471_ = 0;
lean_inc(v_constName_3465_);
v___x_3472_ = l_Lean_Environment_find_x3f(v_env_3470_, v_constName_3465_, v___x_3471_);
if (lean_obj_tag(v___x_3472_) == 0)
{
lean_object* v___x_3473_; 
v___x_3473_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(v_constName_3465_, v___y_3466_, v___y_3467_);
return v___x_3473_;
}
else
{
lean_object* v_val_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3481_; 
lean_dec(v_constName_3465_);
v_val_3474_ = lean_ctor_get(v___x_3472_, 0);
v_isSharedCheck_3481_ = !lean_is_exclusive(v___x_3472_);
if (v_isSharedCheck_3481_ == 0)
{
v___x_3476_ = v___x_3472_;
v_isShared_3477_ = v_isSharedCheck_3481_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_val_3474_);
lean_dec(v___x_3472_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3481_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3479_; 
if (v_isShared_3477_ == 0)
{
lean_ctor_set_tag(v___x_3476_, 0);
v___x_3479_ = v___x_3476_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3480_; 
v_reuseFailAlloc_3480_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3480_, 0, v_val_3474_);
v___x_3479_ = v_reuseFailAlloc_3480_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
return v___x_3479_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0___boxed(lean_object* v_constName_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_){
_start:
{
lean_object* v_res_3486_; 
v_res_3486_ = l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(v_constName_3482_, v___y_3483_, v___y_3484_);
lean_dec(v___y_3484_);
lean_dec_ref(v___y_3483_);
return v_res_3486_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(lean_object* v_declName_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_){
_start:
{
lean_object* v___x_3491_; 
lean_inc(v_declName_3487_);
v___x_3491_ = l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(v_declName_3487_, v___y_3488_, v___y_3489_);
if (lean_obj_tag(v___x_3491_) == 0)
{
lean_object* v___x_3493_; uint8_t v_isShared_3494_; uint8_t v_isSharedCheck_3514_; 
v_isSharedCheck_3514_ = !lean_is_exclusive(v___x_3491_);
if (v_isSharedCheck_3514_ == 0)
{
lean_object* v_unused_3515_; 
v_unused_3515_ = lean_ctor_get(v___x_3491_, 0);
lean_dec(v_unused_3515_);
v___x_3493_ = v___x_3491_;
v_isShared_3494_ = v_isSharedCheck_3514_;
goto v_resetjp_3492_;
}
else
{
lean_dec(v___x_3491_);
v___x_3493_ = lean_box(0);
v_isShared_3494_ = v_isSharedCheck_3514_;
goto v_resetjp_3492_;
}
v_resetjp_3492_:
{
lean_object* v___x_3495_; lean_object* v_env_3496_; lean_object* v___x_3497_; 
v___x_3495_ = lean_st_ref_get(v___y_3489_);
v_env_3496_ = lean_ctor_get(v___x_3495_, 0);
lean_inc_ref(v_env_3496_);
lean_dec(v___x_3495_);
v___x_3497_ = l_Lean_Environment_getModuleHandleFor_x3f(v_env_3496_, v_declName_3487_);
lean_dec(v_declName_3487_);
lean_dec_ref(v_env_3496_);
if (lean_obj_tag(v___x_3497_) == 0)
{
lean_object* v___x_3498_; lean_object* v___x_3500_; 
v___x_3498_ = lean_box(0);
if (v_isShared_3494_ == 0)
{
lean_ctor_set(v___x_3493_, 0, v___x_3498_);
v___x_3500_ = v___x_3493_;
goto v_reusejp_3499_;
}
else
{
lean_object* v_reuseFailAlloc_3501_; 
v_reuseFailAlloc_3501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3501_, 0, v___x_3498_);
v___x_3500_ = v_reuseFailAlloc_3501_;
goto v_reusejp_3499_;
}
v_reusejp_3499_:
{
return v___x_3500_;
}
}
else
{
lean_object* v_val_3502_; lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3513_; 
v_val_3502_ = lean_ctor_get(v___x_3497_, 0);
v_isSharedCheck_3513_ = !lean_is_exclusive(v___x_3497_);
if (v_isSharedCheck_3513_ == 0)
{
v___x_3504_ = v___x_3497_;
v_isShared_3505_ = v_isSharedCheck_3513_;
goto v_resetjp_3503_;
}
else
{
lean_inc(v_val_3502_);
lean_dec(v___x_3497_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3513_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
lean_object* v_module_3506_; lean_object* v___x_3508_; 
v_module_3506_ = lean_ctor_get(v_val_3502_, 1);
lean_inc(v_module_3506_);
lean_dec(v_val_3502_);
if (v_isShared_3505_ == 0)
{
lean_ctor_set(v___x_3504_, 0, v_module_3506_);
v___x_3508_ = v___x_3504_;
goto v_reusejp_3507_;
}
else
{
lean_object* v_reuseFailAlloc_3512_; 
v_reuseFailAlloc_3512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3512_, 0, v_module_3506_);
v___x_3508_ = v_reuseFailAlloc_3512_;
goto v_reusejp_3507_;
}
v_reusejp_3507_:
{
lean_object* v___x_3510_; 
if (v_isShared_3494_ == 0)
{
lean_ctor_set(v___x_3493_, 0, v___x_3508_);
v___x_3510_ = v___x_3493_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v___x_3508_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
return v___x_3510_;
}
}
}
}
}
}
else
{
lean_object* v_a_3516_; lean_object* v___x_3518_; uint8_t v_isShared_3519_; uint8_t v_isSharedCheck_3523_; 
lean_dec(v_declName_3487_);
v_a_3516_ = lean_ctor_get(v___x_3491_, 0);
v_isSharedCheck_3523_ = !lean_is_exclusive(v___x_3491_);
if (v_isSharedCheck_3523_ == 0)
{
v___x_3518_ = v___x_3491_;
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
else
{
lean_inc(v_a_3516_);
lean_dec(v___x_3491_);
v___x_3518_ = lean_box(0);
v_isShared_3519_ = v_isSharedCheck_3523_;
goto v_resetjp_3517_;
}
v_resetjp_3517_:
{
lean_object* v___x_3521_; 
if (v_isShared_3519_ == 0)
{
v___x_3521_ = v___x_3518_;
goto v_reusejp_3520_;
}
else
{
lean_object* v_reuseFailAlloc_3522_; 
v_reuseFailAlloc_3522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3522_, 0, v_a_3516_);
v___x_3521_ = v_reuseFailAlloc_3522_;
goto v_reusejp_3520_;
}
v_reusejp_3520_:
{
return v___x_3521_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0___boxed(lean_object* v_declName_3524_, lean_object* v___y_3525_, lean_object* v___y_3526_, lean_object* v___y_3527_){
_start:
{
lean_object* v_res_3528_; 
v_res_3528_ = l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(v_declName_3524_, v___y_3525_, v___y_3526_);
lean_dec(v___y_3526_);
lean_dec_ref(v___y_3525_);
return v_res_3528_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(lean_object* v_fst_3530_, lean_object* v_args_3531_, lean_object* v_sp_3532_, lean_object* v___x_3533_, lean_object* v_as_3534_, size_t v_sz_3535_, size_t v_i_3536_, lean_object* v_b_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_){
_start:
{
lean_object* v_a_3542_; uint8_t v___x_3546_; 
v___x_3546_ = lean_usize_dec_lt(v_i_3536_, v_sz_3535_);
if (v___x_3546_ == 0)
{
lean_object* v___x_3547_; 
lean_dec(v___x_3533_);
lean_dec(v_sp_3532_);
lean_dec_ref(v_args_3531_);
lean_dec_ref(v_fst_3530_);
v___x_3547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3547_, 0, v_b_3537_);
return v___x_3547_;
}
else
{
lean_object* v_a_3548_; lean_object* v_fst_3549_; lean_object* v___x_3551_; uint8_t v_isShared_3552_; uint8_t v_isSharedCheck_3676_; 
v_a_3548_ = lean_array_uget(v_as_3534_, v_i_3536_);
v_fst_3549_ = lean_ctor_get(v_a_3548_, 0);
v_isSharedCheck_3676_ = !lean_is_exclusive(v_a_3548_);
if (v_isSharedCheck_3676_ == 0)
{
lean_object* v_unused_3677_; 
v_unused_3677_ = lean_ctor_get(v_a_3548_, 1);
lean_dec(v_unused_3677_);
v___x_3551_ = v_a_3548_;
v_isShared_3552_ = v_isSharedCheck_3676_;
goto v_resetjp_3550_;
}
else
{
lean_inc(v_fst_3549_);
lean_dec(v_a_3548_);
v___x_3551_ = lean_box(0);
v_isShared_3552_ = v_isSharedCheck_3676_;
goto v_resetjp_3550_;
}
v_resetjp_3550_:
{
lean_object* v_fst_3553_; lean_object* v_snd_3554_; lean_object* v___x_3556_; uint8_t v_isShared_3557_; uint8_t v_isSharedCheck_3675_; 
v_fst_3553_ = lean_ctor_get(v_b_3537_, 0);
v_snd_3554_ = lean_ctor_get(v_b_3537_, 1);
v_isSharedCheck_3675_ = !lean_is_exclusive(v_b_3537_);
if (v_isSharedCheck_3675_ == 0)
{
v___x_3556_ = v_b_3537_;
v_isShared_3557_ = v_isSharedCheck_3675_;
goto v_resetjp_3555_;
}
else
{
lean_inc(v_snd_3554_);
lean_inc(v_fst_3553_);
lean_dec(v_b_3537_);
v___x_3556_ = lean_box(0);
v_isShared_3557_ = v_isSharedCheck_3675_;
goto v_resetjp_3555_;
}
v_resetjp_3555_:
{
lean_object* v___x_3558_; 
lean_inc(v_fst_3549_);
v___x_3558_ = l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(v_fst_3549_, v___y_3538_, v___y_3539_);
if (lean_obj_tag(v___x_3558_) == 0)
{
lean_object* v_a_3559_; 
v_a_3559_ = lean_ctor_get(v___x_3558_, 0);
lean_inc(v_a_3559_);
lean_dec_ref_known(v___x_3558_, 1);
if (lean_obj_tag(v_a_3559_) == 0)
{
lean_object* v_optName_3560_; lean_object* v_ref_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; 
lean_dec(v_snd_3554_);
v_optName_3560_ = lean_ctor_get(v_fst_3530_, 1);
v_ref_3561_ = lean_ctor_get(v___y_3538_, 2);
v___x_3562_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_3549_, v___x_3546_);
v___x_3563_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___closed__0));
v___x_3564_ = lean_string_append(v___x_3563_, v___x_3562_);
lean_dec_ref(v___x_3562_);
v___x_3565_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2));
v___x_3566_ = lean_string_append(v___x_3564_, v___x_3565_);
lean_inc(v_optName_3560_);
v___x_3567_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_optName_3560_, v___x_3546_);
v___x_3568_ = lean_string_append(v___x_3566_, v___x_3567_);
lean_dec_ref(v___x_3567_);
v___x_3569_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_3570_ = lean_string_append(v___x_3568_, v___x_3569_);
v___x_3571_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_3570_);
if (lean_obj_tag(v___x_3571_) == 0)
{
lean_object* v___x_3572_; lean_object* v___x_3574_; 
lean_dec_ref_known(v___x_3571_, 1);
lean_del_object(v___x_3551_);
v___x_3572_ = lean_box(v___x_3546_);
if (v_isShared_3557_ == 0)
{
lean_ctor_set(v___x_3556_, 1, v___x_3572_);
v___x_3574_ = v___x_3556_;
goto v_reusejp_3573_;
}
else
{
lean_object* v_reuseFailAlloc_3575_; 
v_reuseFailAlloc_3575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3575_, 0, v_fst_3553_);
lean_ctor_set(v_reuseFailAlloc_3575_, 1, v___x_3572_);
v___x_3574_ = v_reuseFailAlloc_3575_;
goto v_reusejp_3573_;
}
v_reusejp_3573_:
{
v_a_3542_ = v___x_3574_;
goto v___jp_3541_;
}
}
else
{
lean_object* v_a_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3589_; 
lean_del_object(v___x_3556_);
lean_dec(v_fst_3553_);
lean_dec(v___x_3533_);
lean_dec(v_sp_3532_);
lean_dec_ref(v_args_3531_);
lean_dec_ref(v_fst_3530_);
v_a_3576_ = lean_ctor_get(v___x_3571_, 0);
v_isSharedCheck_3589_ = !lean_is_exclusive(v___x_3571_);
if (v_isSharedCheck_3589_ == 0)
{
v___x_3578_ = v___x_3571_;
v_isShared_3579_ = v_isSharedCheck_3589_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_a_3576_);
lean_dec(v___x_3571_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3589_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; lean_object* v___x_3584_; 
v___x_3580_ = lean_io_error_to_string(v_a_3576_);
v___x_3581_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3581_, 0, v___x_3580_);
v___x_3582_ = l_Lean_MessageData_ofFormat(v___x_3581_);
lean_inc(v_ref_3561_);
if (v_isShared_3552_ == 0)
{
lean_ctor_set(v___x_3551_, 1, v___x_3582_);
lean_ctor_set(v___x_3551_, 0, v_ref_3561_);
v___x_3584_ = v___x_3551_;
goto v_reusejp_3583_;
}
else
{
lean_object* v_reuseFailAlloc_3588_; 
v_reuseFailAlloc_3588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3588_, 0, v_ref_3561_);
lean_ctor_set(v_reuseFailAlloc_3588_, 1, v___x_3582_);
v___x_3584_ = v_reuseFailAlloc_3588_;
goto v_reusejp_3583_;
}
v_reusejp_3583_:
{
lean_object* v___x_3586_; 
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 0, v___x_3584_);
v___x_3586_ = v___x_3578_;
goto v_reusejp_3585_;
}
else
{
lean_object* v_reuseFailAlloc_3587_; 
v_reuseFailAlloc_3587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3587_, 0, v___x_3584_);
v___x_3586_ = v_reuseFailAlloc_3587_;
goto v_reusejp_3585_;
}
v_reusejp_3585_:
{
return v___x_3586_;
}
}
}
}
}
else
{
lean_object* v_val_3590_; lean_object* v___x_3592_; uint8_t v_isShared_3593_; uint8_t v_isSharedCheck_3666_; 
v_val_3590_ = lean_ctor_get(v_a_3559_, 0);
v_isSharedCheck_3666_ = !lean_is_exclusive(v_a_3559_);
if (v_isSharedCheck_3666_ == 0)
{
v___x_3592_ = v_a_3559_;
v_isShared_3593_ = v_isSharedCheck_3666_;
goto v_resetjp_3591_;
}
else
{
lean_inc(v_val_3590_);
lean_dec(v_a_3559_);
v___x_3592_ = lean_box(0);
v_isShared_3593_ = v_isSharedCheck_3666_;
goto v_resetjp_3591_;
}
v_resetjp_3591_:
{
lean_object* v___x_3594_; 
v___x_3594_ = l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(v_fst_3549_, v___y_3538_, v___y_3539_);
if (lean_obj_tag(v___x_3594_) == 0)
{
lean_object* v_a_3595_; lean_object* v___y_3597_; 
v_a_3595_ = lean_ctor_get(v___x_3594_, 0);
lean_inc(v_a_3595_);
lean_dec_ref_known(v___x_3594_, 1);
if (lean_obj_tag(v_a_3595_) == 0)
{
lean_inc(v___x_3533_);
v___y_3597_ = v___x_3533_;
goto v___jp_3596_;
}
else
{
lean_object* v_val_3657_; 
v_val_3657_ = lean_ctor_get(v_a_3595_, 0);
lean_inc(v_val_3657_);
lean_dec_ref_known(v_a_3595_, 1);
v___y_3597_ = v_val_3657_;
goto v___jp_3596_;
}
v___jp_3596_:
{
lean_object* v_ref_3598_; lean_object* v___x_3599_; 
v_ref_3598_ = lean_ctor_get(v___y_3538_, 2);
lean_inc(v___y_3597_);
lean_inc(v_sp_3532_);
lean_inc_ref(v_args_3531_);
v___x_3599_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f(v_args_3531_, v_sp_3532_, v___y_3597_);
if (lean_obj_tag(v___x_3599_) == 0)
{
lean_object* v_a_3600_; 
v_a_3600_ = lean_ctor_get(v___x_3599_, 0);
lean_inc(v_a_3600_);
lean_dec_ref_known(v___x_3599_, 1);
if (lean_obj_tag(v_a_3600_) == 0)
{
lean_object* v_optName_3601_; lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3605_; lean_object* v___x_3606_; lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; lean_object* v___x_3611_; 
lean_dec(v_val_3590_);
lean_dec(v_snd_3554_);
v_optName_3601_ = lean_ctor_get(v_fst_3530_, 1);
v___x_3602_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4));
v___x_3603_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_3597_, v___x_3546_);
v___x_3604_ = lean_string_append(v___x_3602_, v___x_3603_);
lean_dec_ref(v___x_3603_);
v___x_3605_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5));
v___x_3606_ = lean_string_append(v___x_3604_, v___x_3605_);
lean_inc(v_optName_3601_);
v___x_3607_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_optName_3601_, v___x_3546_);
v___x_3608_ = lean_string_append(v___x_3606_, v___x_3607_);
lean_dec_ref(v___x_3607_);
v___x_3609_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_3610_ = lean_string_append(v___x_3608_, v___x_3609_);
v___x_3611_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_3610_);
if (lean_obj_tag(v___x_3611_) == 0)
{
lean_object* v___x_3612_; lean_object* v___x_3614_; 
lean_dec_ref_known(v___x_3611_, 1);
lean_del_object(v___x_3592_);
lean_del_object(v___x_3551_);
v___x_3612_ = lean_box(v___x_3546_);
if (v_isShared_3557_ == 0)
{
lean_ctor_set(v___x_3556_, 1, v___x_3612_);
v___x_3614_ = v___x_3556_;
goto v_reusejp_3613_;
}
else
{
lean_object* v_reuseFailAlloc_3615_; 
v_reuseFailAlloc_3615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3615_, 0, v_fst_3553_);
lean_ctor_set(v_reuseFailAlloc_3615_, 1, v___x_3612_);
v___x_3614_ = v_reuseFailAlloc_3615_;
goto v_reusejp_3613_;
}
v_reusejp_3613_:
{
v_a_3542_ = v___x_3614_;
goto v___jp_3541_;
}
}
else
{
lean_object* v_a_3616_; lean_object* v___x_3618_; uint8_t v_isShared_3619_; uint8_t v_isSharedCheck_3631_; 
lean_del_object(v___x_3556_);
lean_dec(v_fst_3553_);
lean_dec(v___x_3533_);
lean_dec(v_sp_3532_);
lean_dec_ref(v_args_3531_);
lean_dec_ref(v_fst_3530_);
v_a_3616_ = lean_ctor_get(v___x_3611_, 0);
v_isSharedCheck_3631_ = !lean_is_exclusive(v___x_3611_);
if (v_isSharedCheck_3631_ == 0)
{
v___x_3618_ = v___x_3611_;
v_isShared_3619_ = v_isSharedCheck_3631_;
goto v_resetjp_3617_;
}
else
{
lean_inc(v_a_3616_);
lean_dec(v___x_3611_);
v___x_3618_ = lean_box(0);
v_isShared_3619_ = v_isSharedCheck_3631_;
goto v_resetjp_3617_;
}
v_resetjp_3617_:
{
lean_object* v___x_3620_; lean_object* v___x_3622_; 
v___x_3620_ = lean_io_error_to_string(v_a_3616_);
if (v_isShared_3593_ == 0)
{
lean_ctor_set_tag(v___x_3592_, 3);
lean_ctor_set(v___x_3592_, 0, v___x_3620_);
v___x_3622_ = v___x_3592_;
goto v_reusejp_3621_;
}
else
{
lean_object* v_reuseFailAlloc_3630_; 
v_reuseFailAlloc_3630_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3630_, 0, v___x_3620_);
v___x_3622_ = v_reuseFailAlloc_3630_;
goto v_reusejp_3621_;
}
v_reusejp_3621_:
{
lean_object* v___x_3623_; lean_object* v___x_3625_; 
v___x_3623_ = l_Lean_MessageData_ofFormat(v___x_3622_);
lean_inc(v_ref_3598_);
if (v_isShared_3552_ == 0)
{
lean_ctor_set(v___x_3551_, 1, v___x_3623_);
lean_ctor_set(v___x_3551_, 0, v_ref_3598_);
v___x_3625_ = v___x_3551_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v_ref_3598_);
lean_ctor_set(v_reuseFailAlloc_3629_, 1, v___x_3623_);
v___x_3625_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
lean_object* v___x_3627_; 
if (v_isShared_3619_ == 0)
{
lean_ctor_set(v___x_3618_, 0, v___x_3625_);
v___x_3627_ = v___x_3618_;
goto v_reusejp_3626_;
}
else
{
lean_object* v_reuseFailAlloc_3628_; 
v_reuseFailAlloc_3628_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3628_, 0, v___x_3625_);
v___x_3627_ = v_reuseFailAlloc_3628_;
goto v_reusejp_3626_;
}
v_reusejp_3626_:
{
return v___x_3627_;
}
}
}
}
}
}
else
{
lean_object* v_range_3632_; lean_object* v_val_3633_; lean_object* v_pos_3634_; lean_object* v_optName_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3639_; 
lean_dec(v___y_3597_);
lean_del_object(v___x_3592_);
lean_del_object(v___x_3551_);
v_range_3632_ = lean_ctor_get(v_val_3590_, 0);
lean_inc_ref(v_range_3632_);
lean_dec(v_val_3590_);
v_val_3633_ = lean_ctor_get(v_a_3600_, 0);
lean_inc(v_val_3633_);
lean_dec_ref_known(v_a_3600_, 1);
v_pos_3634_ = lean_ctor_get(v_range_3632_, 0);
lean_inc_ref(v_pos_3634_);
lean_dec_ref(v_range_3632_);
v_optName_3635_ = lean_ctor_get(v_fst_3530_, 1);
lean_inc(v_optName_3635_);
v___x_3636_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3636_, 0, v_val_3633_);
lean_ctor_set(v___x_3636_, 1, v_pos_3634_);
lean_ctor_set(v___x_3636_, 2, v_optName_3635_);
v___x_3637_ = lean_array_push(v_fst_3553_, v___x_3636_);
if (v_isShared_3557_ == 0)
{
lean_ctor_set(v___x_3556_, 0, v___x_3637_);
v___x_3639_ = v___x_3556_;
goto v_reusejp_3638_;
}
else
{
lean_object* v_reuseFailAlloc_3640_; 
v_reuseFailAlloc_3640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3640_, 0, v___x_3637_);
lean_ctor_set(v_reuseFailAlloc_3640_, 1, v_snd_3554_);
v___x_3639_ = v_reuseFailAlloc_3640_;
goto v_reusejp_3638_;
}
v_reusejp_3638_:
{
v_a_3542_ = v___x_3639_;
goto v___jp_3541_;
}
}
}
else
{
lean_object* v_a_3641_; lean_object* v___x_3643_; uint8_t v_isShared_3644_; uint8_t v_isSharedCheck_3656_; 
lean_dec(v___y_3597_);
lean_dec(v_val_3590_);
lean_del_object(v___x_3556_);
lean_dec(v_snd_3554_);
lean_dec(v_fst_3553_);
lean_dec(v___x_3533_);
lean_dec(v_sp_3532_);
lean_dec_ref(v_args_3531_);
lean_dec_ref(v_fst_3530_);
v_a_3641_ = lean_ctor_get(v___x_3599_, 0);
v_isSharedCheck_3656_ = !lean_is_exclusive(v___x_3599_);
if (v_isSharedCheck_3656_ == 0)
{
v___x_3643_ = v___x_3599_;
v_isShared_3644_ = v_isSharedCheck_3656_;
goto v_resetjp_3642_;
}
else
{
lean_inc(v_a_3641_);
lean_dec(v___x_3599_);
v___x_3643_ = lean_box(0);
v_isShared_3644_ = v_isSharedCheck_3656_;
goto v_resetjp_3642_;
}
v_resetjp_3642_:
{
lean_object* v___x_3645_; lean_object* v___x_3647_; 
v___x_3645_ = lean_io_error_to_string(v_a_3641_);
if (v_isShared_3593_ == 0)
{
lean_ctor_set_tag(v___x_3592_, 3);
lean_ctor_set(v___x_3592_, 0, v___x_3645_);
v___x_3647_ = v___x_3592_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v___x_3645_);
v___x_3647_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
lean_object* v___x_3648_; lean_object* v___x_3650_; 
v___x_3648_ = l_Lean_MessageData_ofFormat(v___x_3647_);
lean_inc(v_ref_3598_);
if (v_isShared_3552_ == 0)
{
lean_ctor_set(v___x_3551_, 1, v___x_3648_);
lean_ctor_set(v___x_3551_, 0, v_ref_3598_);
v___x_3650_ = v___x_3551_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v_ref_3598_);
lean_ctor_set(v_reuseFailAlloc_3654_, 1, v___x_3648_);
v___x_3650_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
lean_object* v___x_3652_; 
if (v_isShared_3644_ == 0)
{
lean_ctor_set(v___x_3643_, 0, v___x_3650_);
v___x_3652_ = v___x_3643_;
goto v_reusejp_3651_;
}
else
{
lean_object* v_reuseFailAlloc_3653_; 
v_reuseFailAlloc_3653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3653_, 0, v___x_3650_);
v___x_3652_ = v_reuseFailAlloc_3653_;
goto v_reusejp_3651_;
}
v_reusejp_3651_:
{
return v___x_3652_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3658_; lean_object* v___x_3660_; uint8_t v_isShared_3661_; uint8_t v_isSharedCheck_3665_; 
lean_del_object(v___x_3592_);
lean_dec(v_val_3590_);
lean_del_object(v___x_3556_);
lean_dec(v_snd_3554_);
lean_dec(v_fst_3553_);
lean_del_object(v___x_3551_);
lean_dec(v___x_3533_);
lean_dec(v_sp_3532_);
lean_dec_ref(v_args_3531_);
lean_dec_ref(v_fst_3530_);
v_a_3658_ = lean_ctor_get(v___x_3594_, 0);
v_isSharedCheck_3665_ = !lean_is_exclusive(v___x_3594_);
if (v_isSharedCheck_3665_ == 0)
{
v___x_3660_ = v___x_3594_;
v_isShared_3661_ = v_isSharedCheck_3665_;
goto v_resetjp_3659_;
}
else
{
lean_inc(v_a_3658_);
lean_dec(v___x_3594_);
v___x_3660_ = lean_box(0);
v_isShared_3661_ = v_isSharedCheck_3665_;
goto v_resetjp_3659_;
}
v_resetjp_3659_:
{
lean_object* v___x_3663_; 
if (v_isShared_3661_ == 0)
{
v___x_3663_ = v___x_3660_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v_a_3658_);
v___x_3663_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
return v___x_3663_;
}
}
}
}
}
}
else
{
lean_object* v_a_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3674_; 
lean_del_object(v___x_3556_);
lean_dec(v_snd_3554_);
lean_dec(v_fst_3553_);
lean_del_object(v___x_3551_);
lean_dec(v_fst_3549_);
lean_dec(v___x_3533_);
lean_dec(v_sp_3532_);
lean_dec_ref(v_args_3531_);
lean_dec_ref(v_fst_3530_);
v_a_3667_ = lean_ctor_get(v___x_3558_, 0);
v_isSharedCheck_3674_ = !lean_is_exclusive(v___x_3558_);
if (v_isSharedCheck_3674_ == 0)
{
v___x_3669_ = v___x_3558_;
v_isShared_3670_ = v_isSharedCheck_3674_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_a_3667_);
lean_dec(v___x_3558_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3674_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3672_; 
if (v_isShared_3670_ == 0)
{
v___x_3672_ = v___x_3669_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v_a_3667_);
v___x_3672_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
return v___x_3672_;
}
}
}
}
}
}
v___jp_3541_:
{
size_t v___x_3543_; size_t v___x_3544_; 
v___x_3543_ = ((size_t)1ULL);
v___x_3544_ = lean_usize_add(v_i_3536_, v___x_3543_);
v_i_3536_ = v___x_3544_;
v_b_3537_ = v_a_3542_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___boxed(lean_object* v_fst_3678_, lean_object* v_args_3679_, lean_object* v_sp_3680_, lean_object* v___x_3681_, lean_object* v_as_3682_, lean_object* v_sz_3683_, lean_object* v_i_3684_, lean_object* v_b_3685_, lean_object* v___y_3686_, lean_object* v___y_3687_, lean_object* v___y_3688_){
_start:
{
size_t v_sz_boxed_3689_; size_t v_i_boxed_3690_; lean_object* v_res_3691_; 
v_sz_boxed_3689_ = lean_unbox_usize(v_sz_3683_);
lean_dec(v_sz_3683_);
v_i_boxed_3690_ = lean_unbox_usize(v_i_3684_);
lean_dec(v_i_3684_);
v_res_3691_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(v_fst_3678_, v_args_3679_, v_sp_3680_, v___x_3681_, v_as_3682_, v_sz_boxed_3689_, v_i_boxed_3690_, v_b_3685_, v___y_3686_, v___y_3687_);
lean_dec(v___y_3687_);
lean_dec_ref(v___y_3686_);
lean_dec_ref(v_as_3682_);
return v_res_3691_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(lean_object* v_x_3692_, lean_object* v_x_3693_){
_start:
{
if (lean_obj_tag(v_x_3693_) == 0)
{
return v_x_3692_;
}
else
{
lean_object* v_key_3694_; lean_object* v_value_3695_; lean_object* v_tail_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; 
v_key_3694_ = lean_ctor_get(v_x_3693_, 0);
v_value_3695_ = lean_ctor_get(v_x_3693_, 1);
v_tail_3696_ = lean_ctor_get(v_x_3693_, 2);
lean_inc(v_value_3695_);
lean_inc(v_key_3694_);
v___x_3697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3697_, 0, v_key_3694_);
lean_ctor_set(v___x_3697_, 1, v_value_3695_);
v___x_3698_ = lean_array_push(v_x_3692_, v___x_3697_);
v_x_3692_ = v___x_3698_;
v_x_3693_ = v_tail_3696_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2___boxed(lean_object* v_x_3700_, lean_object* v_x_3701_){
_start:
{
lean_object* v_res_3702_; 
v_res_3702_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(v_x_3700_, v_x_3701_);
lean_dec(v_x_3701_);
return v_res_3702_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(lean_object* v_as_3703_, size_t v_i_3704_, size_t v_stop_3705_, lean_object* v_b_3706_){
_start:
{
uint8_t v___x_3707_; 
v___x_3707_ = lean_usize_dec_eq(v_i_3704_, v_stop_3705_);
if (v___x_3707_ == 0)
{
lean_object* v___x_3708_; lean_object* v___x_3709_; size_t v___x_3710_; size_t v___x_3711_; 
v___x_3708_ = lean_array_uget_borrowed(v_as_3703_, v_i_3704_);
v___x_3709_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(v_b_3706_, v___x_3708_);
v___x_3710_ = ((size_t)1ULL);
v___x_3711_ = lean_usize_add(v_i_3704_, v___x_3710_);
v_i_3704_ = v___x_3711_;
v_b_3706_ = v___x_3709_;
goto _start;
}
else
{
return v_b_3706_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3___boxed(lean_object* v_as_3713_, lean_object* v_i_3714_, lean_object* v_stop_3715_, lean_object* v_b_3716_){
_start:
{
size_t v_i_boxed_3717_; size_t v_stop_boxed_3718_; lean_object* v_res_3719_; 
v_i_boxed_3717_ = lean_unbox_usize(v_i_3714_);
lean_dec(v_i_3714_);
v_stop_boxed_3718_ = lean_unbox_usize(v_stop_3715_);
lean_dec(v_stop_3715_);
v_res_3719_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(v_as_3713_, v_i_boxed_3717_, v_stop_boxed_3718_, v_b_3716_);
lean_dec_ref(v_as_3713_);
return v_res_3719_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(lean_object* v_args_3720_, lean_object* v_sp_3721_, lean_object* v___x_3722_, lean_object* v_as_3723_, size_t v_sz_3724_, size_t v_i_3725_, lean_object* v_b_3726_, lean_object* v___y_3727_, lean_object* v___y_3728_){
_start:
{
uint8_t v___x_3730_; 
v___x_3730_ = lean_usize_dec_lt(v_i_3725_, v_sz_3724_);
if (v___x_3730_ == 0)
{
lean_object* v___x_3731_; 
lean_dec(v___x_3722_);
lean_dec(v_sp_3721_);
lean_dec_ref(v_args_3720_);
v___x_3731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3731_, 0, v_b_3726_);
return v___x_3731_;
}
else
{
lean_object* v_a_3732_; lean_object* v_fst_3733_; lean_object* v_snd_3734_; lean_object* v_fst_3735_; lean_object* v_snd_3736_; lean_object* v___x_3738_; uint8_t v_isShared_3739_; uint8_t v_isSharedCheck_3770_; 
v_a_3732_ = lean_array_uget_borrowed(v_as_3723_, v_i_3725_);
v_fst_3733_ = lean_ctor_get(v_a_3732_, 0);
v_snd_3734_ = lean_ctor_get(v_a_3732_, 1);
v_fst_3735_ = lean_ctor_get(v_b_3726_, 0);
v_snd_3736_ = lean_ctor_get(v_b_3726_, 1);
v_isSharedCheck_3770_ = !lean_is_exclusive(v_b_3726_);
if (v_isSharedCheck_3770_ == 0)
{
v___x_3738_ = v_b_3726_;
v_isShared_3739_ = v_isSharedCheck_3770_;
goto v_resetjp_3737_;
}
else
{
lean_inc(v_snd_3736_);
lean_inc(v_fst_3735_);
lean_dec(v_b_3726_);
v___x_3738_ = lean_box(0);
v_isShared_3739_ = v_isSharedCheck_3770_;
goto v_resetjp_3737_;
}
v_resetjp_3737_:
{
lean_object* v___y_3741_; lean_object* v_size_3761_; lean_object* v_buckets_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; uint8_t v___x_3766_; 
v_size_3761_ = lean_ctor_get(v_snd_3734_, 0);
v_buckets_3762_ = lean_ctor_get(v_snd_3734_, 1);
v___x_3763_ = lean_mk_empty_array_with_capacity(v_size_3761_);
v___x_3764_ = lean_unsigned_to_nat(0u);
v___x_3765_ = lean_array_get_size(v_buckets_3762_);
v___x_3766_ = lean_nat_dec_lt(v___x_3764_, v___x_3765_);
if (v___x_3766_ == 0)
{
v___y_3741_ = v___x_3763_;
goto v___jp_3740_;
}
else
{
size_t v___x_3767_; size_t v___x_3768_; lean_object* v___x_3769_; 
v___x_3767_ = ((size_t)0ULL);
v___x_3768_ = lean_usize_of_nat(v___x_3765_);
v___x_3769_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(v_buckets_3762_, v___x_3767_, v___x_3768_, v___x_3763_);
v___y_3741_ = v___x_3769_;
goto v___jp_3740_;
}
v___jp_3740_:
{
lean_object* v___x_3743_; 
if (v_isShared_3739_ == 0)
{
v___x_3743_ = v___x_3738_;
goto v_reusejp_3742_;
}
else
{
lean_object* v_reuseFailAlloc_3760_; 
v_reuseFailAlloc_3760_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3760_, 0, v_fst_3735_);
lean_ctor_set(v_reuseFailAlloc_3760_, 1, v_snd_3736_);
v___x_3743_ = v_reuseFailAlloc_3760_;
goto v_reusejp_3742_;
}
v_reusejp_3742_:
{
size_t v_sz_3744_; size_t v___x_3745_; lean_object* v___x_3746_; 
v_sz_3744_ = lean_array_size(v___y_3741_);
v___x_3745_ = ((size_t)0ULL);
lean_inc(v___x_3722_);
lean_inc(v_sp_3721_);
lean_inc_ref(v_args_3720_);
lean_inc(v_fst_3733_);
v___x_3746_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(v_fst_3733_, v_args_3720_, v_sp_3721_, v___x_3722_, v___y_3741_, v_sz_3744_, v___x_3745_, v___x_3743_, v___y_3727_, v___y_3728_);
lean_dec_ref(v___y_3741_);
if (lean_obj_tag(v___x_3746_) == 0)
{
lean_object* v_a_3747_; lean_object* v_fst_3748_; lean_object* v_snd_3749_; lean_object* v___x_3751_; uint8_t v_isShared_3752_; uint8_t v_isSharedCheck_3759_; 
v_a_3747_ = lean_ctor_get(v___x_3746_, 0);
lean_inc(v_a_3747_);
lean_dec_ref_known(v___x_3746_, 1);
v_fst_3748_ = lean_ctor_get(v_a_3747_, 0);
v_snd_3749_ = lean_ctor_get(v_a_3747_, 1);
v_isSharedCheck_3759_ = !lean_is_exclusive(v_a_3747_);
if (v_isSharedCheck_3759_ == 0)
{
v___x_3751_ = v_a_3747_;
v_isShared_3752_ = v_isSharedCheck_3759_;
goto v_resetjp_3750_;
}
else
{
lean_inc(v_snd_3749_);
lean_inc(v_fst_3748_);
lean_dec(v_a_3747_);
v___x_3751_ = lean_box(0);
v_isShared_3752_ = v_isSharedCheck_3759_;
goto v_resetjp_3750_;
}
v_resetjp_3750_:
{
lean_object* v___x_3754_; 
if (v_isShared_3752_ == 0)
{
v___x_3754_ = v___x_3751_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3758_; 
v_reuseFailAlloc_3758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3758_, 0, v_fst_3748_);
lean_ctor_set(v_reuseFailAlloc_3758_, 1, v_snd_3749_);
v___x_3754_ = v_reuseFailAlloc_3758_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
size_t v___x_3755_; size_t v___x_3756_; 
v___x_3755_ = ((size_t)1ULL);
v___x_3756_ = lean_usize_add(v_i_3725_, v___x_3755_);
v_i_3725_ = v___x_3756_;
v_b_3726_ = v___x_3754_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3722_);
lean_dec(v_sp_3721_);
lean_dec_ref(v_args_3720_);
return v___x_3746_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4___boxed(lean_object* v_args_3771_, lean_object* v_sp_3772_, lean_object* v___x_3773_, lean_object* v_as_3774_, lean_object* v_sz_3775_, lean_object* v_i_3776_, lean_object* v_b_3777_, lean_object* v___y_3778_, lean_object* v___y_3779_, lean_object* v___y_3780_){
_start:
{
size_t v_sz_boxed_3781_; size_t v_i_boxed_3782_; lean_object* v_res_3783_; 
v_sz_boxed_3781_ = lean_unbox_usize(v_sz_3775_);
lean_dec(v_sz_3775_);
v_i_boxed_3782_ = lean_unbox_usize(v_i_3776_);
lean_dec(v_i_3776_);
v_res_3783_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(v_args_3771_, v_sp_3772_, v___x_3773_, v_as_3774_, v_sz_boxed_3781_, v_i_boxed_3782_, v_b_3777_, v___y_3778_, v___y_3779_);
lean_dec(v___y_3779_);
lean_dec_ref(v___y_3778_);
lean_dec_ref(v_as_3774_);
return v_res_3783_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(uint8_t v___y_3784_, lean_object* v_as_3785_, size_t v_i_3786_, size_t v_stop_3787_){
_start:
{
uint8_t v___x_3788_; 
v___x_3788_ = lean_usize_dec_eq(v_i_3786_, v_stop_3787_);
if (v___x_3788_ == 0)
{
lean_object* v___x_3789_; lean_object* v_snd_3790_; lean_object* v_size_3791_; uint8_t v___x_3792_; lean_object* v___x_3793_; uint8_t v___x_3794_; 
v___x_3789_ = lean_array_uget_borrowed(v_as_3785_, v_i_3786_);
v_snd_3790_ = lean_ctor_get(v___x_3789_, 1);
v_size_3791_ = lean_ctor_get(v_snd_3790_, 0);
v___x_3792_ = 1;
v___x_3793_ = lean_unsigned_to_nat(0u);
v___x_3794_ = lean_nat_dec_eq(v_size_3791_, v___x_3793_);
if (v___x_3794_ == 0)
{
return v___x_3792_;
}
else
{
if (v___y_3784_ == 0)
{
size_t v___x_3795_; size_t v___x_3796_; 
v___x_3795_ = ((size_t)1ULL);
v___x_3796_ = lean_usize_add(v_i_3786_, v___x_3795_);
v_i_3786_ = v___x_3796_;
goto _start;
}
else
{
return v___x_3792_;
}
}
}
else
{
uint8_t v___x_3798_; 
v___x_3798_ = 0;
return v___x_3798_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10___boxed(lean_object* v___y_3799_, lean_object* v_as_3800_, lean_object* v_i_3801_, lean_object* v_stop_3802_){
_start:
{
uint8_t v___y_17252__boxed_3803_; size_t v_i_boxed_3804_; size_t v_stop_boxed_3805_; uint8_t v_res_3806_; lean_object* v_r_3807_; 
v___y_17252__boxed_3803_ = lean_unbox(v___y_3799_);
v_i_boxed_3804_ = lean_unbox_usize(v_i_3801_);
lean_dec(v_i_3801_);
v_stop_boxed_3805_ = lean_unbox_usize(v_stop_3802_);
lean_dec(v_stop_3802_);
v_res_3806_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(v___y_17252__boxed_3803_, v_as_3800_, v_i_boxed_3804_, v_stop_boxed_3805_);
lean_dec_ref(v_as_3800_);
v_r_3807_ = lean_box(v_res_3806_);
return v_r_3807_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(lean_object* v_k_3808_, lean_object* v_v_3809_, lean_object* v_t_3810_){
_start:
{
lean_object* v___y_3812_; lean_object* v___y_3813_; lean_object* v___y_3814_; lean_object* v___y_3815_; lean_object* v___y_3816_; lean_object* v___y_3817_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; 
if (lean_obj_tag(v_t_3810_) == 0)
{
lean_object* v_size_3825_; lean_object* v_k_3826_; lean_object* v_v_3827_; lean_object* v_l_3828_; lean_object* v_r_3829_; lean_object* v___x_3831_; uint8_t v_isShared_3832_; uint8_t v_isSharedCheck_4089_; 
v_size_3825_ = lean_ctor_get(v_t_3810_, 0);
v_k_3826_ = lean_ctor_get(v_t_3810_, 1);
v_v_3827_ = lean_ctor_get(v_t_3810_, 2);
v_l_3828_ = lean_ctor_get(v_t_3810_, 3);
v_r_3829_ = lean_ctor_get(v_t_3810_, 4);
v_isSharedCheck_4089_ = !lean_is_exclusive(v_t_3810_);
if (v_isSharedCheck_4089_ == 0)
{
v___x_3831_ = v_t_3810_;
v_isShared_3832_ = v_isSharedCheck_4089_;
goto v_resetjp_3830_;
}
else
{
lean_inc(v_r_3829_);
lean_inc(v_l_3828_);
lean_inc(v_v_3827_);
lean_inc(v_k_3826_);
lean_inc(v_size_3825_);
lean_dec(v_t_3810_);
v___x_3831_ = lean_box(0);
v_isShared_3832_ = v_isSharedCheck_4089_;
goto v_resetjp_3830_;
}
v_resetjp_3830_:
{
lean_object* v___y_3834_; lean_object* v___y_3835_; lean_object* v___y_3836_; lean_object* v___y_3837_; lean_object* v___y_3838_; lean_object* v___y_3839_; lean_object* v___y_3840_; lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v___y_3849_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___y_3865_; lean_object* v___y_3866_; lean_object* v___y_3867_; lean_object* v___y_3868_; lean_object* v___y_3869_; lean_object* v___y_3870_; lean_object* v___y_3871_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___y_3874_; lean_object* v___y_3875_; lean_object* v___y_3876_; uint8_t v___y_3883_; lean_object* v_fst_4083_; lean_object* v_snd_4084_; lean_object* v_fst_4085_; lean_object* v_snd_4086_; uint8_t v___x_4087_; 
v_fst_4083_ = lean_ctor_get(v_k_3808_, 0);
v_snd_4084_ = lean_ctor_get(v_k_3808_, 1);
v_fst_4085_ = lean_ctor_get(v_k_3826_, 0);
v_snd_4086_ = lean_ctor_get(v_k_3826_, 1);
v___x_4087_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_fst_4083_, v_fst_4085_);
if (v___x_4087_ == 1)
{
uint8_t v___x_4088_; 
v___x_4088_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_snd_4084_, v_snd_4086_);
v___y_3883_ = v___x_4088_;
goto v___jp_3882_;
}
else
{
v___y_3883_ = v___x_4087_;
goto v___jp_3882_;
}
v___jp_3833_:
{
lean_object* v___x_3841_; lean_object* v___x_3843_; 
v___x_3841_ = lean_nat_add(v___y_3838_, v___y_3840_);
lean_dec(v___y_3840_);
lean_dec(v___y_3838_);
if (v_isShared_3832_ == 0)
{
lean_ctor_set(v___x_3831_, 3, v___y_3837_);
lean_ctor_set(v___x_3831_, 0, v___x_3841_);
v___x_3843_ = v___x_3831_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3841_);
lean_ctor_set(v_reuseFailAlloc_3845_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_3845_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_3845_, 3, v___y_3837_);
lean_ctor_set(v_reuseFailAlloc_3845_, 4, v_r_3829_);
v___x_3843_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
lean_object* v___x_3844_; 
v___x_3844_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3844_, 0, v___y_3834_);
lean_ctor_set(v___x_3844_, 1, v___y_3839_);
lean_ctor_set(v___x_3844_, 2, v___y_3835_);
lean_ctor_set(v___x_3844_, 3, v___y_3836_);
lean_ctor_set(v___x_3844_, 4, v___x_3843_);
return v___x_3844_;
}
}
v___jp_3846_:
{
lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; 
v___x_3859_ = lean_nat_add(v___y_3852_, v___y_3858_);
lean_dec(v___y_3858_);
lean_dec(v___y_3852_);
v___x_3860_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3860_, 0, v___x_3859_);
lean_ctor_set(v___x_3860_, 1, v___y_3857_);
lean_ctor_set(v___x_3860_, 2, v___y_3849_);
lean_ctor_set(v___x_3860_, 3, v___y_3850_);
lean_ctor_set(v___x_3860_, 4, v___y_3855_);
v___x_3861_ = lean_nat_add(v___y_3853_, v___y_3854_);
lean_dec(v___y_3854_);
if (lean_obj_tag(v___y_3851_) == 0)
{
lean_object* v_size_3862_; 
v_size_3862_ = lean_ctor_get(v___y_3851_, 0);
lean_inc(v_size_3862_);
v___y_3834_ = v___y_3847_;
v___y_3835_ = v___y_3848_;
v___y_3836_ = v___x_3860_;
v___y_3837_ = v___y_3851_;
v___y_3838_ = v___x_3861_;
v___y_3839_ = v___y_3856_;
v___y_3840_ = v_size_3862_;
goto v___jp_3833_;
}
else
{
lean_object* v___x_3863_; 
v___x_3863_ = lean_unsigned_to_nat(0u);
v___y_3834_ = v___y_3847_;
v___y_3835_ = v___y_3848_;
v___y_3836_ = v___x_3860_;
v___y_3837_ = v___y_3851_;
v___y_3838_ = v___x_3861_;
v___y_3839_ = v___y_3856_;
v___y_3840_ = v___x_3863_;
goto v___jp_3833_;
}
}
v___jp_3864_:
{
lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; 
v___x_3877_ = lean_nat_add(v___y_3865_, v___y_3876_);
lean_dec(v___y_3876_);
lean_dec(v___y_3865_);
v___x_3878_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3878_, 0, v___x_3877_);
lean_ctor_set(v___x_3878_, 1, v_k_3826_);
lean_ctor_set(v___x_3878_, 2, v_v_3827_);
lean_ctor_set(v___x_3878_, 3, v_l_3828_);
lean_ctor_set(v___x_3878_, 4, v___y_3875_);
v___x_3879_ = lean_nat_add(v___y_3874_, v___y_3869_);
lean_dec(v___y_3869_);
if (lean_obj_tag(v___y_3866_) == 0)
{
lean_object* v_size_3880_; 
v_size_3880_ = lean_ctor_get(v___y_3866_, 0);
lean_inc(v_size_3880_);
v___y_3812_ = v___y_3866_;
v___y_3813_ = v___x_3879_;
v___y_3814_ = v___y_3867_;
v___y_3815_ = v___y_3868_;
v___y_3816_ = v___y_3870_;
v___y_3817_ = v___y_3871_;
v___y_3818_ = v___x_3878_;
v___y_3819_ = v___y_3873_;
v___y_3820_ = v___y_3872_;
v___y_3821_ = v_size_3880_;
goto v___jp_3811_;
}
else
{
lean_object* v___x_3881_; 
v___x_3881_ = lean_unsigned_to_nat(0u);
v___y_3812_ = v___y_3866_;
v___y_3813_ = v___x_3879_;
v___y_3814_ = v___y_3867_;
v___y_3815_ = v___y_3868_;
v___y_3816_ = v___y_3870_;
v___y_3817_ = v___y_3871_;
v___y_3818_ = v___x_3878_;
v___y_3819_ = v___y_3873_;
v___y_3820_ = v___y_3872_;
v___y_3821_ = v___x_3881_;
goto v___jp_3811_;
}
}
v___jp_3882_:
{
switch(v___y_3883_)
{
case 0:
{
lean_object* v_impl_3884_; lean_object* v___x_3885_; 
lean_dec(v_size_3825_);
v_impl_3884_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v_k_3808_, v_v_3809_, v_l_3828_);
v___x_3885_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3829_) == 0)
{
lean_object* v_size_3886_; lean_object* v_size_3887_; lean_object* v_k_3888_; lean_object* v_v_3889_; lean_object* v_l_3890_; lean_object* v_r_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; uint8_t v___x_3894_; 
v_size_3886_ = lean_ctor_get(v_r_3829_, 0);
v_size_3887_ = lean_ctor_get(v_impl_3884_, 0);
v_k_3888_ = lean_ctor_get(v_impl_3884_, 1);
v_v_3889_ = lean_ctor_get(v_impl_3884_, 2);
v_l_3890_ = lean_ctor_get(v_impl_3884_, 3);
v_r_3891_ = lean_ctor_get(v_impl_3884_, 4);
v___x_3892_ = lean_unsigned_to_nat(3u);
v___x_3893_ = lean_nat_mul(v___x_3892_, v_size_3886_);
v___x_3894_ = lean_nat_dec_lt(v___x_3893_, v_size_3887_);
lean_dec(v___x_3893_);
if (v___x_3894_ == 0)
{
lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; 
lean_del_object(v___x_3831_);
v___x_3895_ = lean_nat_add(v___x_3885_, v_size_3887_);
v___x_3896_ = lean_nat_add(v___x_3895_, v_size_3886_);
lean_dec(v___x_3895_);
v___x_3897_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3897_, 0, v___x_3896_);
lean_ctor_set(v___x_3897_, 1, v_k_3826_);
lean_ctor_set(v___x_3897_, 2, v_v_3827_);
lean_ctor_set(v___x_3897_, 3, v_impl_3884_);
lean_ctor_set(v___x_3897_, 4, v_r_3829_);
return v___x_3897_;
}
else
{
lean_object* v___x_3899_; uint8_t v_isShared_3900_; uint8_t v_isSharedCheck_3934_; 
lean_inc(v_r_3891_);
lean_inc(v_l_3890_);
lean_inc(v_v_3889_);
lean_inc(v_k_3888_);
lean_inc(v_size_3887_);
v_isSharedCheck_3934_ = !lean_is_exclusive(v_impl_3884_);
if (v_isSharedCheck_3934_ == 0)
{
lean_object* v_unused_3935_; lean_object* v_unused_3936_; lean_object* v_unused_3937_; lean_object* v_unused_3938_; lean_object* v_unused_3939_; 
v_unused_3935_ = lean_ctor_get(v_impl_3884_, 4);
lean_dec(v_unused_3935_);
v_unused_3936_ = lean_ctor_get(v_impl_3884_, 3);
lean_dec(v_unused_3936_);
v_unused_3937_ = lean_ctor_get(v_impl_3884_, 2);
lean_dec(v_unused_3937_);
v_unused_3938_ = lean_ctor_get(v_impl_3884_, 1);
lean_dec(v_unused_3938_);
v_unused_3939_ = lean_ctor_get(v_impl_3884_, 0);
lean_dec(v_unused_3939_);
v___x_3899_ = v_impl_3884_;
v_isShared_3900_ = v_isSharedCheck_3934_;
goto v_resetjp_3898_;
}
else
{
lean_dec(v_impl_3884_);
v___x_3899_ = lean_box(0);
v_isShared_3900_ = v_isSharedCheck_3934_;
goto v_resetjp_3898_;
}
v_resetjp_3898_:
{
lean_object* v_size_3901_; lean_object* v_size_3902_; lean_object* v_k_3903_; lean_object* v_v_3904_; lean_object* v_l_3905_; lean_object* v_r_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; uint8_t v___x_3909_; 
v_size_3901_ = lean_ctor_get(v_l_3890_, 0);
v_size_3902_ = lean_ctor_get(v_r_3891_, 0);
v_k_3903_ = lean_ctor_get(v_r_3891_, 1);
v_v_3904_ = lean_ctor_get(v_r_3891_, 2);
v_l_3905_ = lean_ctor_get(v_r_3891_, 3);
v_r_3906_ = lean_ctor_get(v_r_3891_, 4);
v___x_3907_ = lean_unsigned_to_nat(2u);
v___x_3908_ = lean_nat_mul(v___x_3907_, v_size_3901_);
v___x_3909_ = lean_nat_dec_lt(v_size_3902_, v___x_3908_);
lean_dec(v___x_3908_);
if (v___x_3909_ == 0)
{
lean_object* v___x_3910_; lean_object* v___x_3911_; lean_object* v___x_3912_; 
lean_inc(v_r_3906_);
lean_inc(v_l_3905_);
lean_inc(v_v_3904_);
lean_inc(v_k_3903_);
lean_del_object(v___x_3899_);
lean_dec(v_r_3891_);
v___x_3910_ = lean_nat_add(v___x_3885_, v_size_3887_);
lean_dec(v_size_3887_);
v___x_3911_ = lean_nat_add(v___x_3910_, v_size_3886_);
lean_dec(v___x_3910_);
v___x_3912_ = lean_nat_add(v___x_3885_, v_size_3901_);
if (lean_obj_tag(v_l_3905_) == 0)
{
lean_object* v_size_3913_; 
v_size_3913_ = lean_ctor_get(v_l_3905_, 0);
lean_inc(v_size_3913_);
lean_inc(v_size_3886_);
v___y_3847_ = v___x_3911_;
v___y_3848_ = v_v_3904_;
v___y_3849_ = v_v_3889_;
v___y_3850_ = v_l_3890_;
v___y_3851_ = v_r_3906_;
v___y_3852_ = v___x_3912_;
v___y_3853_ = v___x_3885_;
v___y_3854_ = v_size_3886_;
v___y_3855_ = v_l_3905_;
v___y_3856_ = v_k_3903_;
v___y_3857_ = v_k_3888_;
v___y_3858_ = v_size_3913_;
goto v___jp_3846_;
}
else
{
lean_object* v___x_3914_; 
v___x_3914_ = lean_unsigned_to_nat(0u);
lean_inc(v_size_3886_);
v___y_3847_ = v___x_3911_;
v___y_3848_ = v_v_3904_;
v___y_3849_ = v_v_3889_;
v___y_3850_ = v_l_3890_;
v___y_3851_ = v_r_3906_;
v___y_3852_ = v___x_3912_;
v___y_3853_ = v___x_3885_;
v___y_3854_ = v_size_3886_;
v___y_3855_ = v_l_3905_;
v___y_3856_ = v_k_3903_;
v___y_3857_ = v_k_3888_;
v___y_3858_ = v___x_3914_;
goto v___jp_3846_;
}
}
else
{
lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v___x_3920_; 
lean_del_object(v___x_3831_);
v___x_3915_ = lean_nat_add(v___x_3885_, v_size_3887_);
lean_dec(v_size_3887_);
v___x_3916_ = lean_nat_add(v___x_3915_, v_size_3886_);
lean_dec(v___x_3915_);
v___x_3917_ = lean_nat_add(v___x_3885_, v_size_3886_);
v___x_3918_ = lean_nat_add(v___x_3917_, v_size_3902_);
lean_dec(v___x_3917_);
lean_inc_ref(v_r_3829_);
if (v_isShared_3900_ == 0)
{
lean_ctor_set(v___x_3899_, 4, v_r_3829_);
lean_ctor_set(v___x_3899_, 3, v_r_3891_);
lean_ctor_set(v___x_3899_, 2, v_v_3827_);
lean_ctor_set(v___x_3899_, 1, v_k_3826_);
lean_ctor_set(v___x_3899_, 0, v___x_3918_);
v___x_3920_ = v___x_3899_;
goto v_reusejp_3919_;
}
else
{
lean_object* v_reuseFailAlloc_3933_; 
v_reuseFailAlloc_3933_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3933_, 0, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3933_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_3933_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_3933_, 3, v_r_3891_);
lean_ctor_set(v_reuseFailAlloc_3933_, 4, v_r_3829_);
v___x_3920_ = v_reuseFailAlloc_3933_;
goto v_reusejp_3919_;
}
v_reusejp_3919_:
{
lean_object* v___x_3922_; uint8_t v_isShared_3923_; uint8_t v_isSharedCheck_3927_; 
v_isSharedCheck_3927_ = !lean_is_exclusive(v_r_3829_);
if (v_isSharedCheck_3927_ == 0)
{
lean_object* v_unused_3928_; lean_object* v_unused_3929_; lean_object* v_unused_3930_; lean_object* v_unused_3931_; lean_object* v_unused_3932_; 
v_unused_3928_ = lean_ctor_get(v_r_3829_, 4);
lean_dec(v_unused_3928_);
v_unused_3929_ = lean_ctor_get(v_r_3829_, 3);
lean_dec(v_unused_3929_);
v_unused_3930_ = lean_ctor_get(v_r_3829_, 2);
lean_dec(v_unused_3930_);
v_unused_3931_ = lean_ctor_get(v_r_3829_, 1);
lean_dec(v_unused_3931_);
v_unused_3932_ = lean_ctor_get(v_r_3829_, 0);
lean_dec(v_unused_3932_);
v___x_3922_ = v_r_3829_;
v_isShared_3923_ = v_isSharedCheck_3927_;
goto v_resetjp_3921_;
}
else
{
lean_dec(v_r_3829_);
v___x_3922_ = lean_box(0);
v_isShared_3923_ = v_isSharedCheck_3927_;
goto v_resetjp_3921_;
}
v_resetjp_3921_:
{
lean_object* v___x_3925_; 
if (v_isShared_3923_ == 0)
{
lean_ctor_set(v___x_3922_, 4, v___x_3920_);
lean_ctor_set(v___x_3922_, 3, v_l_3890_);
lean_ctor_set(v___x_3922_, 2, v_v_3889_);
lean_ctor_set(v___x_3922_, 1, v_k_3888_);
lean_ctor_set(v___x_3922_, 0, v___x_3916_);
v___x_3925_ = v___x_3922_;
goto v_reusejp_3924_;
}
else
{
lean_object* v_reuseFailAlloc_3926_; 
v_reuseFailAlloc_3926_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3926_, 0, v___x_3916_);
lean_ctor_set(v_reuseFailAlloc_3926_, 1, v_k_3888_);
lean_ctor_set(v_reuseFailAlloc_3926_, 2, v_v_3889_);
lean_ctor_set(v_reuseFailAlloc_3926_, 3, v_l_3890_);
lean_ctor_set(v_reuseFailAlloc_3926_, 4, v___x_3920_);
v___x_3925_ = v_reuseFailAlloc_3926_;
goto v_reusejp_3924_;
}
v_reusejp_3924_:
{
return v___x_3925_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3940_; 
lean_del_object(v___x_3831_);
v_l_3940_ = lean_ctor_get(v_impl_3884_, 3);
if (lean_obj_tag(v_l_3940_) == 0)
{
lean_object* v_r_3941_; lean_object* v_k_3942_; lean_object* v_v_3943_; lean_object* v___x_3945_; uint8_t v_isShared_3946_; uint8_t v_isSharedCheck_3952_; 
lean_inc_ref(v_l_3940_);
v_r_3941_ = lean_ctor_get(v_impl_3884_, 4);
v_k_3942_ = lean_ctor_get(v_impl_3884_, 1);
v_v_3943_ = lean_ctor_get(v_impl_3884_, 2);
v_isSharedCheck_3952_ = !lean_is_exclusive(v_impl_3884_);
if (v_isSharedCheck_3952_ == 0)
{
lean_object* v_unused_3953_; lean_object* v_unused_3954_; 
v_unused_3953_ = lean_ctor_get(v_impl_3884_, 3);
lean_dec(v_unused_3953_);
v_unused_3954_ = lean_ctor_get(v_impl_3884_, 0);
lean_dec(v_unused_3954_);
v___x_3945_ = v_impl_3884_;
v_isShared_3946_ = v_isSharedCheck_3952_;
goto v_resetjp_3944_;
}
else
{
lean_inc(v_r_3941_);
lean_inc(v_v_3943_);
lean_inc(v_k_3942_);
lean_dec(v_impl_3884_);
v___x_3945_ = lean_box(0);
v_isShared_3946_ = v_isSharedCheck_3952_;
goto v_resetjp_3944_;
}
v_resetjp_3944_:
{
lean_object* v___x_3947_; lean_object* v___x_3949_; 
v___x_3947_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3941_);
if (v_isShared_3946_ == 0)
{
lean_ctor_set(v___x_3945_, 3, v_r_3941_);
lean_ctor_set(v___x_3945_, 2, v_v_3827_);
lean_ctor_set(v___x_3945_, 1, v_k_3826_);
lean_ctor_set(v___x_3945_, 0, v___x_3885_);
v___x_3949_ = v___x_3945_;
goto v_reusejp_3948_;
}
else
{
lean_object* v_reuseFailAlloc_3951_; 
v_reuseFailAlloc_3951_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3951_, 0, v___x_3885_);
lean_ctor_set(v_reuseFailAlloc_3951_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_3951_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_3951_, 3, v_r_3941_);
lean_ctor_set(v_reuseFailAlloc_3951_, 4, v_r_3941_);
v___x_3949_ = v_reuseFailAlloc_3951_;
goto v_reusejp_3948_;
}
v_reusejp_3948_:
{
lean_object* v___x_3950_; 
v___x_3950_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3950_, 0, v___x_3947_);
lean_ctor_set(v___x_3950_, 1, v_k_3942_);
lean_ctor_set(v___x_3950_, 2, v_v_3943_);
lean_ctor_set(v___x_3950_, 3, v_l_3940_);
lean_ctor_set(v___x_3950_, 4, v___x_3949_);
return v___x_3950_;
}
}
}
else
{
lean_object* v_r_3955_; 
v_r_3955_ = lean_ctor_get(v_impl_3884_, 4);
lean_inc(v_r_3955_);
if (lean_obj_tag(v_r_3955_) == 0)
{
lean_object* v_k_3956_; lean_object* v_v_3957_; lean_object* v___x_3959_; uint8_t v_isShared_3960_; uint8_t v_isSharedCheck_3978_; 
lean_inc(v_l_3940_);
v_k_3956_ = lean_ctor_get(v_impl_3884_, 1);
v_v_3957_ = lean_ctor_get(v_impl_3884_, 2);
v_isSharedCheck_3978_ = !lean_is_exclusive(v_impl_3884_);
if (v_isSharedCheck_3978_ == 0)
{
lean_object* v_unused_3979_; lean_object* v_unused_3980_; lean_object* v_unused_3981_; 
v_unused_3979_ = lean_ctor_get(v_impl_3884_, 4);
lean_dec(v_unused_3979_);
v_unused_3980_ = lean_ctor_get(v_impl_3884_, 3);
lean_dec(v_unused_3980_);
v_unused_3981_ = lean_ctor_get(v_impl_3884_, 0);
lean_dec(v_unused_3981_);
v___x_3959_ = v_impl_3884_;
v_isShared_3960_ = v_isSharedCheck_3978_;
goto v_resetjp_3958_;
}
else
{
lean_inc(v_v_3957_);
lean_inc(v_k_3956_);
lean_dec(v_impl_3884_);
v___x_3959_ = lean_box(0);
v_isShared_3960_ = v_isSharedCheck_3978_;
goto v_resetjp_3958_;
}
v_resetjp_3958_:
{
lean_object* v_k_3961_; lean_object* v_v_3962_; lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_3974_; 
v_k_3961_ = lean_ctor_get(v_r_3955_, 1);
v_v_3962_ = lean_ctor_get(v_r_3955_, 2);
v_isSharedCheck_3974_ = !lean_is_exclusive(v_r_3955_);
if (v_isSharedCheck_3974_ == 0)
{
lean_object* v_unused_3975_; lean_object* v_unused_3976_; lean_object* v_unused_3977_; 
v_unused_3975_ = lean_ctor_get(v_r_3955_, 4);
lean_dec(v_unused_3975_);
v_unused_3976_ = lean_ctor_get(v_r_3955_, 3);
lean_dec(v_unused_3976_);
v_unused_3977_ = lean_ctor_get(v_r_3955_, 0);
lean_dec(v_unused_3977_);
v___x_3964_ = v_r_3955_;
v_isShared_3965_ = v_isSharedCheck_3974_;
goto v_resetjp_3963_;
}
else
{
lean_inc(v_v_3962_);
lean_inc(v_k_3961_);
lean_dec(v_r_3955_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_3974_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
lean_object* v___x_3966_; lean_object* v___x_3968_; 
v___x_3966_ = lean_unsigned_to_nat(3u);
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 4, v_l_3940_);
lean_ctor_set(v___x_3964_, 3, v_l_3940_);
lean_ctor_set(v___x_3964_, 2, v_v_3957_);
lean_ctor_set(v___x_3964_, 1, v_k_3956_);
lean_ctor_set(v___x_3964_, 0, v___x_3885_);
v___x_3968_ = v___x_3964_;
goto v_reusejp_3967_;
}
else
{
lean_object* v_reuseFailAlloc_3973_; 
v_reuseFailAlloc_3973_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3973_, 0, v___x_3885_);
lean_ctor_set(v_reuseFailAlloc_3973_, 1, v_k_3956_);
lean_ctor_set(v_reuseFailAlloc_3973_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_3973_, 3, v_l_3940_);
lean_ctor_set(v_reuseFailAlloc_3973_, 4, v_l_3940_);
v___x_3968_ = v_reuseFailAlloc_3973_;
goto v_reusejp_3967_;
}
v_reusejp_3967_:
{
lean_object* v___x_3970_; 
if (v_isShared_3960_ == 0)
{
lean_ctor_set(v___x_3959_, 4, v_l_3940_);
lean_ctor_set(v___x_3959_, 2, v_v_3827_);
lean_ctor_set(v___x_3959_, 1, v_k_3826_);
lean_ctor_set(v___x_3959_, 0, v___x_3885_);
v___x_3970_ = v___x_3959_;
goto v_reusejp_3969_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v___x_3885_);
lean_ctor_set(v_reuseFailAlloc_3972_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_3972_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_3972_, 3, v_l_3940_);
lean_ctor_set(v_reuseFailAlloc_3972_, 4, v_l_3940_);
v___x_3970_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3969_;
}
v_reusejp_3969_:
{
lean_object* v___x_3971_; 
v___x_3971_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3971_, 0, v___x_3966_);
lean_ctor_set(v___x_3971_, 1, v_k_3961_);
lean_ctor_set(v___x_3971_, 2, v_v_3962_);
lean_ctor_set(v___x_3971_, 3, v___x_3968_);
lean_ctor_set(v___x_3971_, 4, v___x_3970_);
return v___x_3971_;
}
}
}
}
}
else
{
lean_object* v___x_3982_; lean_object* v___x_3983_; 
v___x_3982_ = lean_unsigned_to_nat(2u);
v___x_3983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3983_, 0, v___x_3982_);
lean_ctor_set(v___x_3983_, 1, v_k_3826_);
lean_ctor_set(v___x_3983_, 2, v_v_3827_);
lean_ctor_set(v___x_3983_, 3, v_impl_3884_);
lean_ctor_set(v___x_3983_, 4, v_r_3955_);
return v___x_3983_;
}
}
}
}
case 1:
{
lean_object* v___x_3984_; 
lean_del_object(v___x_3831_);
lean_dec(v_v_3827_);
lean_dec(v_k_3826_);
v___x_3984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3984_, 0, v_size_3825_);
lean_ctor_set(v___x_3984_, 1, v_k_3808_);
lean_ctor_set(v___x_3984_, 2, v_v_3809_);
lean_ctor_set(v___x_3984_, 3, v_l_3828_);
lean_ctor_set(v___x_3984_, 4, v_r_3829_);
return v___x_3984_;
}
default: 
{
lean_object* v_impl_3985_; lean_object* v___x_3986_; 
lean_del_object(v___x_3831_);
lean_dec(v_size_3825_);
v_impl_3985_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v_k_3808_, v_v_3809_, v_r_3829_);
v___x_3986_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3828_) == 0)
{
lean_object* v_size_3987_; lean_object* v_size_3988_; lean_object* v_k_3989_; lean_object* v_v_3990_; lean_object* v_l_3991_; lean_object* v_r_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; uint8_t v___x_3995_; 
v_size_3987_ = lean_ctor_get(v_l_3828_, 0);
v_size_3988_ = lean_ctor_get(v_impl_3985_, 0);
v_k_3989_ = lean_ctor_get(v_impl_3985_, 1);
v_v_3990_ = lean_ctor_get(v_impl_3985_, 2);
v_l_3991_ = lean_ctor_get(v_impl_3985_, 3);
v_r_3992_ = lean_ctor_get(v_impl_3985_, 4);
v___x_3993_ = lean_unsigned_to_nat(3u);
v___x_3994_ = lean_nat_mul(v___x_3993_, v_size_3987_);
v___x_3995_ = lean_nat_dec_lt(v___x_3994_, v_size_3988_);
lean_dec(v___x_3994_);
if (v___x_3995_ == 0)
{
lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; 
v___x_3996_ = lean_nat_add(v___x_3986_, v_size_3987_);
v___x_3997_ = lean_nat_add(v___x_3996_, v_size_3988_);
lean_dec(v___x_3996_);
v___x_3998_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3998_, 0, v___x_3997_);
lean_ctor_set(v___x_3998_, 1, v_k_3826_);
lean_ctor_set(v___x_3998_, 2, v_v_3827_);
lean_ctor_set(v___x_3998_, 3, v_l_3828_);
lean_ctor_set(v___x_3998_, 4, v_impl_3985_);
return v___x_3998_;
}
else
{
lean_object* v___x_4000_; uint8_t v_isShared_4001_; uint8_t v_isSharedCheck_4033_; 
lean_inc(v_r_3992_);
lean_inc(v_l_3991_);
lean_inc(v_v_3990_);
lean_inc(v_k_3989_);
lean_inc(v_size_3988_);
v_isSharedCheck_4033_ = !lean_is_exclusive(v_impl_3985_);
if (v_isSharedCheck_4033_ == 0)
{
lean_object* v_unused_4034_; lean_object* v_unused_4035_; lean_object* v_unused_4036_; lean_object* v_unused_4037_; lean_object* v_unused_4038_; 
v_unused_4034_ = lean_ctor_get(v_impl_3985_, 4);
lean_dec(v_unused_4034_);
v_unused_4035_ = lean_ctor_get(v_impl_3985_, 3);
lean_dec(v_unused_4035_);
v_unused_4036_ = lean_ctor_get(v_impl_3985_, 2);
lean_dec(v_unused_4036_);
v_unused_4037_ = lean_ctor_get(v_impl_3985_, 1);
lean_dec(v_unused_4037_);
v_unused_4038_ = lean_ctor_get(v_impl_3985_, 0);
lean_dec(v_unused_4038_);
v___x_4000_ = v_impl_3985_;
v_isShared_4001_ = v_isSharedCheck_4033_;
goto v_resetjp_3999_;
}
else
{
lean_dec(v_impl_3985_);
v___x_4000_ = lean_box(0);
v_isShared_4001_ = v_isSharedCheck_4033_;
goto v_resetjp_3999_;
}
v_resetjp_3999_:
{
lean_object* v_size_4002_; lean_object* v_k_4003_; lean_object* v_v_4004_; lean_object* v_l_4005_; lean_object* v_r_4006_; lean_object* v_size_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; uint8_t v___x_4010_; 
v_size_4002_ = lean_ctor_get(v_l_3991_, 0);
v_k_4003_ = lean_ctor_get(v_l_3991_, 1);
v_v_4004_ = lean_ctor_get(v_l_3991_, 2);
v_l_4005_ = lean_ctor_get(v_l_3991_, 3);
v_r_4006_ = lean_ctor_get(v_l_3991_, 4);
v_size_4007_ = lean_ctor_get(v_r_3992_, 0);
v___x_4008_ = lean_unsigned_to_nat(2u);
v___x_4009_ = lean_nat_mul(v___x_4008_, v_size_4007_);
v___x_4010_ = lean_nat_dec_lt(v_size_4002_, v___x_4009_);
lean_dec(v___x_4009_);
if (v___x_4010_ == 0)
{
lean_object* v___x_4011_; lean_object* v___x_4012_; 
lean_inc(v_size_4007_);
lean_inc(v_r_4006_);
lean_inc(v_l_4005_);
lean_inc(v_v_4004_);
lean_inc(v_k_4003_);
lean_del_object(v___x_4000_);
lean_dec(v_l_3991_);
v___x_4011_ = lean_nat_add(v___x_3986_, v_size_3987_);
v___x_4012_ = lean_nat_add(v___x_4011_, v_size_3988_);
lean_dec(v_size_3988_);
if (lean_obj_tag(v_l_4005_) == 0)
{
lean_object* v_size_4013_; 
v_size_4013_ = lean_ctor_get(v_l_4005_, 0);
lean_inc(v_size_4013_);
v___y_3865_ = v___x_4011_;
v___y_3866_ = v_r_4006_;
v___y_3867_ = v_k_4003_;
v___y_3868_ = v_k_3989_;
v___y_3869_ = v_size_4007_;
v___y_3870_ = v_r_3992_;
v___y_3871_ = v_v_3990_;
v___y_3872_ = v___x_4012_;
v___y_3873_ = v_v_4004_;
v___y_3874_ = v___x_3986_;
v___y_3875_ = v_l_4005_;
v___y_3876_ = v_size_4013_;
goto v___jp_3864_;
}
else
{
lean_object* v___x_4014_; 
v___x_4014_ = lean_unsigned_to_nat(0u);
v___y_3865_ = v___x_4011_;
v___y_3866_ = v_r_4006_;
v___y_3867_ = v_k_4003_;
v___y_3868_ = v_k_3989_;
v___y_3869_ = v_size_4007_;
v___y_3870_ = v_r_3992_;
v___y_3871_ = v_v_3990_;
v___y_3872_ = v___x_4012_;
v___y_3873_ = v_v_4004_;
v___y_3874_ = v___x_3986_;
v___y_3875_ = v_l_4005_;
v___y_3876_ = v___x_4014_;
goto v___jp_3864_;
}
}
else
{
lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4019_; 
v___x_4015_ = lean_nat_add(v___x_3986_, v_size_3987_);
v___x_4016_ = lean_nat_add(v___x_4015_, v_size_3988_);
lean_dec(v_size_3988_);
v___x_4017_ = lean_nat_add(v___x_4015_, v_size_4002_);
lean_dec(v___x_4015_);
lean_inc_ref(v_l_3828_);
if (v_isShared_4001_ == 0)
{
lean_ctor_set(v___x_4000_, 4, v_l_3991_);
lean_ctor_set(v___x_4000_, 3, v_l_3828_);
lean_ctor_set(v___x_4000_, 2, v_v_3827_);
lean_ctor_set(v___x_4000_, 1, v_k_3826_);
lean_ctor_set(v___x_4000_, 0, v___x_4017_);
v___x_4019_ = v___x_4000_;
goto v_reusejp_4018_;
}
else
{
lean_object* v_reuseFailAlloc_4032_; 
v_reuseFailAlloc_4032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4032_, 0, v___x_4017_);
lean_ctor_set(v_reuseFailAlloc_4032_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_4032_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_4032_, 3, v_l_3828_);
lean_ctor_set(v_reuseFailAlloc_4032_, 4, v_l_3991_);
v___x_4019_ = v_reuseFailAlloc_4032_;
goto v_reusejp_4018_;
}
v_reusejp_4018_:
{
lean_object* v___x_4021_; uint8_t v_isShared_4022_; uint8_t v_isSharedCheck_4026_; 
v_isSharedCheck_4026_ = !lean_is_exclusive(v_l_3828_);
if (v_isSharedCheck_4026_ == 0)
{
lean_object* v_unused_4027_; lean_object* v_unused_4028_; lean_object* v_unused_4029_; lean_object* v_unused_4030_; lean_object* v_unused_4031_; 
v_unused_4027_ = lean_ctor_get(v_l_3828_, 4);
lean_dec(v_unused_4027_);
v_unused_4028_ = lean_ctor_get(v_l_3828_, 3);
lean_dec(v_unused_4028_);
v_unused_4029_ = lean_ctor_get(v_l_3828_, 2);
lean_dec(v_unused_4029_);
v_unused_4030_ = lean_ctor_get(v_l_3828_, 1);
lean_dec(v_unused_4030_);
v_unused_4031_ = lean_ctor_get(v_l_3828_, 0);
lean_dec(v_unused_4031_);
v___x_4021_ = v_l_3828_;
v_isShared_4022_ = v_isSharedCheck_4026_;
goto v_resetjp_4020_;
}
else
{
lean_dec(v_l_3828_);
v___x_4021_ = lean_box(0);
v_isShared_4022_ = v_isSharedCheck_4026_;
goto v_resetjp_4020_;
}
v_resetjp_4020_:
{
lean_object* v___x_4024_; 
if (v_isShared_4022_ == 0)
{
lean_ctor_set(v___x_4021_, 4, v_r_3992_);
lean_ctor_set(v___x_4021_, 3, v___x_4019_);
lean_ctor_set(v___x_4021_, 2, v_v_3990_);
lean_ctor_set(v___x_4021_, 1, v_k_3989_);
lean_ctor_set(v___x_4021_, 0, v___x_4016_);
v___x_4024_ = v___x_4021_;
goto v_reusejp_4023_;
}
else
{
lean_object* v_reuseFailAlloc_4025_; 
v_reuseFailAlloc_4025_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4025_, 0, v___x_4016_);
lean_ctor_set(v_reuseFailAlloc_4025_, 1, v_k_3989_);
lean_ctor_set(v_reuseFailAlloc_4025_, 2, v_v_3990_);
lean_ctor_set(v_reuseFailAlloc_4025_, 3, v___x_4019_);
lean_ctor_set(v_reuseFailAlloc_4025_, 4, v_r_3992_);
v___x_4024_ = v_reuseFailAlloc_4025_;
goto v_reusejp_4023_;
}
v_reusejp_4023_:
{
return v___x_4024_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4039_; 
v_l_4039_ = lean_ctor_get(v_impl_3985_, 3);
lean_inc(v_l_4039_);
if (lean_obj_tag(v_l_4039_) == 0)
{
lean_object* v_r_4040_; lean_object* v_k_4041_; lean_object* v_v_4042_; lean_object* v___x_4044_; uint8_t v_isShared_4045_; uint8_t v_isSharedCheck_4063_; 
v_r_4040_ = lean_ctor_get(v_impl_3985_, 4);
v_k_4041_ = lean_ctor_get(v_impl_3985_, 1);
v_v_4042_ = lean_ctor_get(v_impl_3985_, 2);
v_isSharedCheck_4063_ = !lean_is_exclusive(v_impl_3985_);
if (v_isSharedCheck_4063_ == 0)
{
lean_object* v_unused_4064_; lean_object* v_unused_4065_; 
v_unused_4064_ = lean_ctor_get(v_impl_3985_, 3);
lean_dec(v_unused_4064_);
v_unused_4065_ = lean_ctor_get(v_impl_3985_, 0);
lean_dec(v_unused_4065_);
v___x_4044_ = v_impl_3985_;
v_isShared_4045_ = v_isSharedCheck_4063_;
goto v_resetjp_4043_;
}
else
{
lean_inc(v_r_4040_);
lean_inc(v_v_4042_);
lean_inc(v_k_4041_);
lean_dec(v_impl_3985_);
v___x_4044_ = lean_box(0);
v_isShared_4045_ = v_isSharedCheck_4063_;
goto v_resetjp_4043_;
}
v_resetjp_4043_:
{
lean_object* v_k_4046_; lean_object* v_v_4047_; lean_object* v___x_4049_; uint8_t v_isShared_4050_; uint8_t v_isSharedCheck_4059_; 
v_k_4046_ = lean_ctor_get(v_l_4039_, 1);
v_v_4047_ = lean_ctor_get(v_l_4039_, 2);
v_isSharedCheck_4059_ = !lean_is_exclusive(v_l_4039_);
if (v_isSharedCheck_4059_ == 0)
{
lean_object* v_unused_4060_; lean_object* v_unused_4061_; lean_object* v_unused_4062_; 
v_unused_4060_ = lean_ctor_get(v_l_4039_, 4);
lean_dec(v_unused_4060_);
v_unused_4061_ = lean_ctor_get(v_l_4039_, 3);
lean_dec(v_unused_4061_);
v_unused_4062_ = lean_ctor_get(v_l_4039_, 0);
lean_dec(v_unused_4062_);
v___x_4049_ = v_l_4039_;
v_isShared_4050_ = v_isSharedCheck_4059_;
goto v_resetjp_4048_;
}
else
{
lean_inc(v_v_4047_);
lean_inc(v_k_4046_);
lean_dec(v_l_4039_);
v___x_4049_ = lean_box(0);
v_isShared_4050_ = v_isSharedCheck_4059_;
goto v_resetjp_4048_;
}
v_resetjp_4048_:
{
lean_object* v___x_4051_; lean_object* v___x_4053_; 
v___x_4051_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4040_, 2);
if (v_isShared_4050_ == 0)
{
lean_ctor_set(v___x_4049_, 4, v_r_4040_);
lean_ctor_set(v___x_4049_, 3, v_r_4040_);
lean_ctor_set(v___x_4049_, 2, v_v_3827_);
lean_ctor_set(v___x_4049_, 1, v_k_3826_);
lean_ctor_set(v___x_4049_, 0, v___x_3986_);
v___x_4053_ = v___x_4049_;
goto v_reusejp_4052_;
}
else
{
lean_object* v_reuseFailAlloc_4058_; 
v_reuseFailAlloc_4058_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4058_, 0, v___x_3986_);
lean_ctor_set(v_reuseFailAlloc_4058_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_4058_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_4058_, 3, v_r_4040_);
lean_ctor_set(v_reuseFailAlloc_4058_, 4, v_r_4040_);
v___x_4053_ = v_reuseFailAlloc_4058_;
goto v_reusejp_4052_;
}
v_reusejp_4052_:
{
lean_object* v___x_4055_; 
lean_inc(v_r_4040_);
if (v_isShared_4045_ == 0)
{
lean_ctor_set(v___x_4044_, 3, v_r_4040_);
lean_ctor_set(v___x_4044_, 0, v___x_3986_);
v___x_4055_ = v___x_4044_;
goto v_reusejp_4054_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v___x_3986_);
lean_ctor_set(v_reuseFailAlloc_4057_, 1, v_k_4041_);
lean_ctor_set(v_reuseFailAlloc_4057_, 2, v_v_4042_);
lean_ctor_set(v_reuseFailAlloc_4057_, 3, v_r_4040_);
lean_ctor_set(v_reuseFailAlloc_4057_, 4, v_r_4040_);
v___x_4055_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4054_;
}
v_reusejp_4054_:
{
lean_object* v___x_4056_; 
v___x_4056_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4056_, 0, v___x_4051_);
lean_ctor_set(v___x_4056_, 1, v_k_4046_);
lean_ctor_set(v___x_4056_, 2, v_v_4047_);
lean_ctor_set(v___x_4056_, 3, v___x_4053_);
lean_ctor_set(v___x_4056_, 4, v___x_4055_);
return v___x_4056_;
}
}
}
}
}
else
{
lean_object* v_r_4066_; 
v_r_4066_ = lean_ctor_get(v_impl_3985_, 4);
lean_inc(v_r_4066_);
if (lean_obj_tag(v_r_4066_) == 0)
{
lean_object* v_k_4067_; lean_object* v_v_4068_; lean_object* v___x_4070_; uint8_t v_isShared_4071_; uint8_t v_isSharedCheck_4077_; 
v_k_4067_ = lean_ctor_get(v_impl_3985_, 1);
v_v_4068_ = lean_ctor_get(v_impl_3985_, 2);
v_isSharedCheck_4077_ = !lean_is_exclusive(v_impl_3985_);
if (v_isSharedCheck_4077_ == 0)
{
lean_object* v_unused_4078_; lean_object* v_unused_4079_; lean_object* v_unused_4080_; 
v_unused_4078_ = lean_ctor_get(v_impl_3985_, 4);
lean_dec(v_unused_4078_);
v_unused_4079_ = lean_ctor_get(v_impl_3985_, 3);
lean_dec(v_unused_4079_);
v_unused_4080_ = lean_ctor_get(v_impl_3985_, 0);
lean_dec(v_unused_4080_);
v___x_4070_ = v_impl_3985_;
v_isShared_4071_ = v_isSharedCheck_4077_;
goto v_resetjp_4069_;
}
else
{
lean_inc(v_v_4068_);
lean_inc(v_k_4067_);
lean_dec(v_impl_3985_);
v___x_4070_ = lean_box(0);
v_isShared_4071_ = v_isSharedCheck_4077_;
goto v_resetjp_4069_;
}
v_resetjp_4069_:
{
lean_object* v___x_4072_; lean_object* v___x_4074_; 
v___x_4072_ = lean_unsigned_to_nat(3u);
if (v_isShared_4071_ == 0)
{
lean_ctor_set(v___x_4070_, 4, v_l_4039_);
lean_ctor_set(v___x_4070_, 2, v_v_3827_);
lean_ctor_set(v___x_4070_, 1, v_k_3826_);
lean_ctor_set(v___x_4070_, 0, v___x_3986_);
v___x_4074_ = v___x_4070_;
goto v_reusejp_4073_;
}
else
{
lean_object* v_reuseFailAlloc_4076_; 
v_reuseFailAlloc_4076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4076_, 0, v___x_3986_);
lean_ctor_set(v_reuseFailAlloc_4076_, 1, v_k_3826_);
lean_ctor_set(v_reuseFailAlloc_4076_, 2, v_v_3827_);
lean_ctor_set(v_reuseFailAlloc_4076_, 3, v_l_4039_);
lean_ctor_set(v_reuseFailAlloc_4076_, 4, v_l_4039_);
v___x_4074_ = v_reuseFailAlloc_4076_;
goto v_reusejp_4073_;
}
v_reusejp_4073_:
{
lean_object* v___x_4075_; 
v___x_4075_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4075_, 0, v___x_4072_);
lean_ctor_set(v___x_4075_, 1, v_k_4067_);
lean_ctor_set(v___x_4075_, 2, v_v_4068_);
lean_ctor_set(v___x_4075_, 3, v___x_4074_);
lean_ctor_set(v___x_4075_, 4, v_r_4066_);
return v___x_4075_;
}
}
}
else
{
lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4081_ = lean_unsigned_to_nat(2u);
v___x_4082_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4082_, 0, v___x_4081_);
lean_ctor_set(v___x_4082_, 1, v_k_3826_);
lean_ctor_set(v___x_4082_, 2, v_v_3827_);
lean_ctor_set(v___x_4082_, 3, v_r_4066_);
lean_ctor_set(v___x_4082_, 4, v_impl_3985_);
return v___x_4082_;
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
lean_object* v___x_4090_; lean_object* v___x_4091_; 
v___x_4090_ = lean_unsigned_to_nat(1u);
v___x_4091_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4091_, 0, v___x_4090_);
lean_ctor_set(v___x_4091_, 1, v_k_3808_);
lean_ctor_set(v___x_4091_, 2, v_v_3809_);
lean_ctor_set(v___x_4091_, 3, v_t_3810_);
lean_ctor_set(v___x_4091_, 4, v_t_3810_);
return v___x_4091_;
}
v___jp_3811_:
{
lean_object* v___x_3822_; lean_object* v___x_3823_; lean_object* v___x_3824_; 
v___x_3822_ = lean_nat_add(v___y_3813_, v___y_3821_);
lean_dec(v___y_3821_);
lean_dec(v___y_3813_);
v___x_3823_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3823_, 0, v___x_3822_);
lean_ctor_set(v___x_3823_, 1, v___y_3815_);
lean_ctor_set(v___x_3823_, 2, v___y_3817_);
lean_ctor_set(v___x_3823_, 3, v___y_3812_);
lean_ctor_set(v___x_3823_, 4, v___y_3816_);
v___x_3824_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3824_, 0, v___y_3820_);
lean_ctor_set(v___x_3824_, 1, v___y_3814_);
lean_ctor_set(v___x_3824_, 2, v___y_3819_);
lean_ctor_set(v___x_3824_, 3, v___y_3818_);
lean_ctor_set(v___x_3824_, 4, v___x_3823_);
return v___x_3824_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg(lean_object* v_t_4092_, lean_object* v_k_4093_, lean_object* v_fallback_4094_){
_start:
{
if (lean_obj_tag(v_t_4092_) == 0)
{
lean_object* v_k_4095_; lean_object* v_v_4096_; lean_object* v_l_4097_; lean_object* v_r_4098_; uint8_t v___y_4100_; lean_object* v_fst_4103_; lean_object* v_snd_4104_; lean_object* v_fst_4105_; lean_object* v_snd_4106_; uint8_t v___x_4107_; 
v_k_4095_ = lean_ctor_get(v_t_4092_, 1);
v_v_4096_ = lean_ctor_get(v_t_4092_, 2);
v_l_4097_ = lean_ctor_get(v_t_4092_, 3);
v_r_4098_ = lean_ctor_get(v_t_4092_, 4);
v_fst_4103_ = lean_ctor_get(v_k_4093_, 0);
v_snd_4104_ = lean_ctor_get(v_k_4093_, 1);
v_fst_4105_ = lean_ctor_get(v_k_4095_, 0);
v_snd_4106_ = lean_ctor_get(v_k_4095_, 1);
v___x_4107_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_fst_4103_, v_fst_4105_);
if (v___x_4107_ == 1)
{
uint8_t v___x_4108_; 
v___x_4108_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_snd_4104_, v_snd_4106_);
v___y_4100_ = v___x_4108_;
goto v___jp_4099_;
}
else
{
v___y_4100_ = v___x_4107_;
goto v___jp_4099_;
}
v___jp_4099_:
{
switch(v___y_4100_)
{
case 0:
{
v_t_4092_ = v_l_4097_;
goto _start;
}
case 1:
{
lean_inc(v_v_4096_);
return v_v_4096_;
}
default: 
{
v_t_4092_ = v_r_4098_;
goto _start;
}
}
}
}
else
{
lean_inc(v_fallback_4094_);
return v_fallback_4094_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg___boxed(lean_object* v_t_4109_, lean_object* v_k_4110_, lean_object* v_fallback_4111_){
_start:
{
lean_object* v_res_4112_; 
v_res_4112_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg(v_t_4109_, v_k_4110_, v_fallback_4111_);
lean_dec(v_fallback_4111_);
lean_dec_ref(v_k_4110_);
lean_dec(v_t_4109_);
return v_res_4112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(lean_object* v___x_4113_, lean_object* v_as_4114_, size_t v_sz_4115_, size_t v_i_4116_, lean_object* v_b_4117_, lean_object* v___y_4118_, lean_object* v___y_4119_){
_start:
{
uint8_t v___x_4121_; 
v___x_4121_ = lean_usize_dec_lt(v_i_4116_, v_sz_4115_);
if (v___x_4121_ == 0)
{
lean_object* v___x_4122_; 
lean_dec(v___x_4113_);
v___x_4122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4122_, 0, v_b_4117_);
return v___x_4122_;
}
else
{
lean_object* v_a_4123_; lean_object* v_fst_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4152_; 
v_a_4123_ = lean_array_uget(v_as_4114_, v_i_4116_);
v_fst_4124_ = lean_ctor_get(v_a_4123_, 0);
v_isSharedCheck_4152_ = !lean_is_exclusive(v_a_4123_);
if (v_isSharedCheck_4152_ == 0)
{
lean_object* v_unused_4153_; 
v_unused_4153_ = lean_ctor_get(v_a_4123_, 1);
lean_dec(v_unused_4153_);
v___x_4126_ = v_a_4123_;
v_isShared_4127_ = v_isSharedCheck_4152_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_fst_4124_);
lean_dec(v_a_4123_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4152_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v___x_4128_; lean_object* v___x_4129_; 
v___x_4128_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_4124_);
v___x_4129_ = l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(v_fst_4124_, v___y_4118_, v___y_4119_);
if (lean_obj_tag(v___x_4129_) == 0)
{
lean_object* v_a_4130_; lean_object* v___y_4132_; 
v_a_4130_ = lean_ctor_get(v___x_4129_, 0);
lean_inc(v_a_4130_);
lean_dec_ref_known(v___x_4129_, 1);
if (lean_obj_tag(v_a_4130_) == 0)
{
lean_inc(v___x_4113_);
v___y_4132_ = v___x_4113_;
goto v___jp_4131_;
}
else
{
lean_object* v_val_4143_; 
v_val_4143_ = lean_ctor_get(v_a_4130_, 0);
lean_inc(v_val_4143_);
lean_dec_ref_known(v_a_4130_, 1);
v___y_4132_ = v_val_4143_;
goto v___jp_4131_;
}
v___jp_4131_:
{
lean_object* v___x_4134_; 
if (v_isShared_4127_ == 0)
{
lean_ctor_set(v___x_4126_, 1, v_fst_4124_);
lean_ctor_set(v___x_4126_, 0, v___y_4132_);
v___x_4134_ = v___x_4126_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4142_; 
v_reuseFailAlloc_4142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4142_, 0, v___y_4132_);
lean_ctor_set(v_reuseFailAlloc_4142_, 1, v_fst_4124_);
v___x_4134_ = v_reuseFailAlloc_4142_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; size_t v___x_4139_; size_t v___x_4140_; 
v___x_4135_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg(v_b_4117_, v___x_4134_, v___x_4128_);
v___x_4136_ = lean_unsigned_to_nat(1u);
v___x_4137_ = lean_nat_add(v___x_4135_, v___x_4136_);
lean_dec(v___x_4135_);
v___x_4138_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v___x_4134_, v___x_4137_, v_b_4117_);
v___x_4139_ = ((size_t)1ULL);
v___x_4140_ = lean_usize_add(v_i_4116_, v___x_4139_);
v_i_4116_ = v___x_4140_;
v_b_4117_ = v___x_4138_;
goto _start;
}
}
}
else
{
lean_object* v_a_4144_; lean_object* v___x_4146_; uint8_t v_isShared_4147_; uint8_t v_isSharedCheck_4151_; 
lean_del_object(v___x_4126_);
lean_dec(v_fst_4124_);
lean_dec(v_b_4117_);
lean_dec(v___x_4113_);
v_a_4144_ = lean_ctor_get(v___x_4129_, 0);
v_isSharedCheck_4151_ = !lean_is_exclusive(v___x_4129_);
if (v_isSharedCheck_4151_ == 0)
{
v___x_4146_ = v___x_4129_;
v_isShared_4147_ = v_isSharedCheck_4151_;
goto v_resetjp_4145_;
}
else
{
lean_inc(v_a_4144_);
lean_dec(v___x_4129_);
v___x_4146_ = lean_box(0);
v_isShared_4147_ = v_isSharedCheck_4151_;
goto v_resetjp_4145_;
}
v_resetjp_4145_:
{
lean_object* v___x_4149_; 
if (v_isShared_4147_ == 0)
{
v___x_4149_ = v___x_4146_;
goto v_reusejp_4148_;
}
else
{
lean_object* v_reuseFailAlloc_4150_; 
v_reuseFailAlloc_4150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4150_, 0, v_a_4144_);
v___x_4149_ = v_reuseFailAlloc_4150_;
goto v_reusejp_4148_;
}
v_reusejp_4148_:
{
return v___x_4149_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7___boxed(lean_object* v___x_4154_, lean_object* v_as_4155_, lean_object* v_sz_4156_, lean_object* v_i_4157_, lean_object* v_b_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_){
_start:
{
size_t v_sz_boxed_4162_; size_t v_i_boxed_4163_; lean_object* v_res_4164_; 
v_sz_boxed_4162_ = lean_unbox_usize(v_sz_4156_);
lean_dec(v_sz_4156_);
v_i_boxed_4163_ = lean_unbox_usize(v_i_4157_);
lean_dec(v_i_4157_);
v_res_4164_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(v___x_4154_, v_as_4155_, v_sz_boxed_4162_, v_i_boxed_4163_, v_b_4158_, v___y_4159_, v___y_4160_);
lean_dec(v___y_4160_);
lean_dec_ref(v___y_4159_);
lean_dec_ref(v_as_4155_);
return v_res_4164_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg(lean_object* v_fst_4165_, lean_object* v_init_4166_, lean_object* v_x_4167_){
_start:
{
if (lean_obj_tag(v_x_4167_) == 0)
{
lean_object* v_k_4169_; lean_object* v_v_4170_; lean_object* v_l_4171_; lean_object* v_r_4172_; uint8_t v___x_4173_; lean_object* v___x_4174_; lean_object* v_a_4175_; lean_object* v_a_4176_; lean_object* v_fst_4177_; lean_object* v_snd_4178_; lean_object* v___x_4180_; uint8_t v_isShared_4181_; uint8_t v_isSharedCheck_4192_; 
v_k_4169_ = lean_ctor_get(v_x_4167_, 1);
lean_inc(v_k_4169_);
v_v_4170_ = lean_ctor_get(v_x_4167_, 2);
lean_inc(v_v_4170_);
v_l_4171_ = lean_ctor_get(v_x_4167_, 3);
lean_inc(v_l_4171_);
v_r_4172_ = lean_ctor_get(v_x_4167_, 4);
lean_inc(v_r_4172_);
lean_dec_ref_known(v_x_4167_, 5);
v___x_4173_ = 1;
lean_inc_ref(v_fst_4165_);
v___x_4174_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg(v_fst_4165_, v_init_4166_, v_l_4171_);
v_a_4175_ = lean_ctor_get(v___x_4174_, 0);
lean_inc(v_a_4175_);
lean_dec_ref(v___x_4174_);
v_a_4176_ = lean_ctor_get(v_a_4175_, 0);
lean_inc(v_a_4176_);
lean_dec(v_a_4175_);
v_fst_4177_ = lean_ctor_get(v_k_4169_, 0);
v_snd_4178_ = lean_ctor_get(v_k_4169_, 1);
v_isSharedCheck_4192_ = !lean_is_exclusive(v_k_4169_);
if (v_isSharedCheck_4192_ == 0)
{
v___x_4180_ = v_k_4169_;
v_isShared_4181_ = v_isSharedCheck_4192_;
goto v_resetjp_4179_;
}
else
{
lean_inc(v_snd_4178_);
lean_inc(v_fst_4177_);
lean_dec(v_k_4169_);
v___x_4180_ = lean_box(0);
v_isShared_4181_ = v_isSharedCheck_4192_;
goto v_resetjp_4179_;
}
v_resetjp_4179_:
{
lean_object* v_optName_4182_; lean_object* v___x_4183_; lean_object* v___x_4185_; 
v_optName_4182_ = lean_ctor_get(v_fst_4165_, 1);
lean_inc(v_optName_4182_);
v___x_4183_ = l_Lean_Name_toString(v_optName_4182_, v___x_4173_);
if (v_isShared_4181_ == 0)
{
lean_ctor_set_tag(v___x_4180_, 1);
v___x_4185_ = v___x_4180_;
goto v_reusejp_4184_;
}
else
{
lean_object* v_reuseFailAlloc_4191_; 
v_reuseFailAlloc_4191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4191_, 0, v_fst_4177_);
lean_ctor_set(v_reuseFailAlloc_4191_, 1, v_snd_4178_);
v___x_4185_ = v_reuseFailAlloc_4191_;
goto v_reusejp_4184_;
}
v_reusejp_4184_:
{
double v___x_4186_; lean_object* v___x_4187_; lean_object* v___x_4188_; lean_object* v___x_4189_; 
v___x_4186_ = lean_float_of_nat(v_v_4170_);
v___x_4187_ = lean_alloc_ctor(0, 0, 8);
lean_ctor_set_float(v___x_4187_, 0, v___x_4186_);
v___x_4188_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4188_, 0, v___x_4183_);
lean_ctor_set(v___x_4188_, 1, v___x_4185_);
lean_ctor_set(v___x_4188_, 2, v___x_4187_);
v___x_4189_ = lean_array_push(v_a_4176_, v___x_4188_);
v_init_4166_ = v___x_4189_;
v_x_4167_ = v_r_4172_;
goto _start;
}
}
}
else
{
lean_object* v___x_4193_; lean_object* v___x_4194_; 
lean_dec_ref(v_fst_4165_);
v___x_4193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4193_, 0, v_init_4166_);
v___x_4194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4194_, 0, v___x_4193_);
return v___x_4194_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg___boxed(lean_object* v_fst_4195_, lean_object* v_init_4196_, lean_object* v_x_4197_, lean_object* v___y_4198_){
_start:
{
lean_object* v_res_4199_; 
v_res_4199_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg(v_fst_4195_, v_init_4196_, v_x_4197_);
return v_res_4199_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(lean_object* v___x_4200_, lean_object* v_as_4201_, size_t v_sz_4202_, size_t v_i_4203_, lean_object* v_b_4204_, lean_object* v___y_4205_, lean_object* v___y_4206_){
_start:
{
lean_object* v_a_4209_; uint8_t v___x_4213_; 
v___x_4213_ = lean_usize_dec_lt(v_i_4203_, v_sz_4202_);
if (v___x_4213_ == 0)
{
lean_object* v___x_4214_; 
lean_dec(v___x_4200_);
v___x_4214_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4214_, 0, v_b_4204_);
return v___x_4214_;
}
else
{
lean_object* v_a_4215_; lean_object* v_snd_4216_; lean_object* v_fst_4217_; lean_object* v_size_4218_; lean_object* v_buckets_4219_; lean_object* v___x_4220_; lean_object* v___y_4222_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; uint8_t v___x_4249_; 
v_a_4215_ = lean_array_uget_borrowed(v_as_4201_, v_i_4203_);
v_snd_4216_ = lean_ctor_get(v_a_4215_, 1);
v_fst_4217_ = lean_ctor_get(v_a_4215_, 0);
v_size_4218_ = lean_ctor_get(v_snd_4216_, 0);
v_buckets_4219_ = lean_ctor_get(v_snd_4216_, 1);
v___x_4220_ = lean_box(1);
v___x_4246_ = lean_mk_empty_array_with_capacity(v_size_4218_);
v___x_4247_ = lean_unsigned_to_nat(0u);
v___x_4248_ = lean_array_get_size(v_buckets_4219_);
v___x_4249_ = lean_nat_dec_lt(v___x_4247_, v___x_4248_);
if (v___x_4249_ == 0)
{
v___y_4222_ = v___x_4246_;
goto v___jp_4221_;
}
else
{
size_t v___x_4250_; size_t v___x_4251_; lean_object* v___x_4252_; 
v___x_4250_ = ((size_t)0ULL);
v___x_4251_ = lean_usize_of_nat(v___x_4248_);
v___x_4252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(v_buckets_4219_, v___x_4250_, v___x_4251_, v___x_4246_);
v___y_4222_ = v___x_4252_;
goto v___jp_4221_;
}
v___jp_4221_:
{
size_t v_sz_4223_; size_t v___x_4224_; lean_object* v___x_4225_; 
v_sz_4223_ = lean_array_size(v___y_4222_);
v___x_4224_ = ((size_t)0ULL);
lean_inc(v___x_4200_);
v___x_4225_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(v___x_4200_, v___y_4222_, v_sz_4223_, v___x_4224_, v___x_4220_, v___y_4205_, v___y_4206_);
lean_dec_ref(v___y_4222_);
if (lean_obj_tag(v___x_4225_) == 0)
{
lean_object* v_a_4226_; lean_object* v___x_4227_; 
v_a_4226_ = lean_ctor_get(v___x_4225_, 0);
lean_inc(v_a_4226_);
lean_dec_ref_known(v___x_4225_, 1);
lean_inc(v_fst_4217_);
v___x_4227_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg(v_fst_4217_, v_b_4204_, v_a_4226_);
if (lean_obj_tag(v___x_4227_) == 0)
{
lean_object* v_a_4228_; lean_object* v_a_4229_; 
v_a_4228_ = lean_ctor_get(v___x_4227_, 0);
lean_inc(v_a_4228_);
lean_dec_ref_known(v___x_4227_, 1);
v_a_4229_ = lean_ctor_get(v_a_4228_, 0);
lean_inc(v_a_4229_);
lean_dec(v_a_4228_);
v_a_4209_ = v_a_4229_;
goto v___jp_4208_;
}
else
{
lean_object* v_a_4230_; lean_object* v___x_4232_; uint8_t v_isShared_4233_; uint8_t v_isSharedCheck_4237_; 
lean_dec(v___x_4200_);
v_a_4230_ = lean_ctor_get(v___x_4227_, 0);
v_isSharedCheck_4237_ = !lean_is_exclusive(v___x_4227_);
if (v_isSharedCheck_4237_ == 0)
{
v___x_4232_ = v___x_4227_;
v_isShared_4233_ = v_isSharedCheck_4237_;
goto v_resetjp_4231_;
}
else
{
lean_inc(v_a_4230_);
lean_dec(v___x_4227_);
v___x_4232_ = lean_box(0);
v_isShared_4233_ = v_isSharedCheck_4237_;
goto v_resetjp_4231_;
}
v_resetjp_4231_:
{
lean_object* v___x_4235_; 
if (v_isShared_4233_ == 0)
{
v___x_4235_ = v___x_4232_;
goto v_reusejp_4234_;
}
else
{
lean_object* v_reuseFailAlloc_4236_; 
v_reuseFailAlloc_4236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4236_, 0, v_a_4230_);
v___x_4235_ = v_reuseFailAlloc_4236_;
goto v_reusejp_4234_;
}
v_reusejp_4234_:
{
return v___x_4235_;
}
}
}
}
else
{
lean_object* v_a_4238_; lean_object* v___x_4240_; uint8_t v_isShared_4241_; uint8_t v_isSharedCheck_4245_; 
lean_dec_ref(v_b_4204_);
lean_dec(v___x_4200_);
v_a_4238_ = lean_ctor_get(v___x_4225_, 0);
v_isSharedCheck_4245_ = !lean_is_exclusive(v___x_4225_);
if (v_isSharedCheck_4245_ == 0)
{
v___x_4240_ = v___x_4225_;
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
else
{
lean_inc(v_a_4238_);
lean_dec(v___x_4225_);
v___x_4240_ = lean_box(0);
v_isShared_4241_ = v_isSharedCheck_4245_;
goto v_resetjp_4239_;
}
v_resetjp_4239_:
{
lean_object* v___x_4243_; 
if (v_isShared_4241_ == 0)
{
v___x_4243_ = v___x_4240_;
goto v_reusejp_4242_;
}
else
{
lean_object* v_reuseFailAlloc_4244_; 
v_reuseFailAlloc_4244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4244_, 0, v_a_4238_);
v___x_4243_ = v_reuseFailAlloc_4244_;
goto v_reusejp_4242_;
}
v_reusejp_4242_:
{
return v___x_4243_;
}
}
}
}
}
v___jp_4208_:
{
size_t v___x_4210_; size_t v___x_4211_; 
v___x_4210_ = ((size_t)1ULL);
v___x_4211_ = lean_usize_add(v_i_4203_, v___x_4210_);
v_i_4203_ = v___x_4211_;
v_b_4204_ = v_a_4209_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9___boxed(lean_object* v___x_4253_, lean_object* v_as_4254_, lean_object* v_sz_4255_, lean_object* v_i_4256_, lean_object* v_b_4257_, lean_object* v___y_4258_, lean_object* v___y_4259_, lean_object* v___y_4260_){
_start:
{
size_t v_sz_boxed_4261_; size_t v_i_boxed_4262_; lean_object* v_res_4263_; 
v_sz_boxed_4261_ = lean_unbox_usize(v_sz_4255_);
lean_dec(v_sz_4255_);
v_i_boxed_4262_ = lean_unbox_usize(v_i_4256_);
lean_dec(v_i_4256_);
v_res_4263_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(v___x_4253_, v_as_4254_, v_sz_boxed_4261_, v_i_boxed_4262_, v_b_4257_, v___y_4258_, v___y_4259_);
lean_dec(v___y_4259_);
lean_dec_ref(v___y_4258_);
lean_dec_ref(v_as_4254_);
return v_res_4263_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4(void){
_start:
{
lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; 
v___x_4269_ = l_Lean_maxRecDepth;
v___x_4270_ = l_Lean_Options_empty;
v___x_4271_ = l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(v___x_4270_, v___x_4269_);
return v___x_4271_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(lean_object* v_args_4272_, lean_object* v_linterOpts_4273_, lean_object* v_sp_4274_, lean_object* v_env_4275_, lean_object* v_mod_4276_){
_start:
{
lean_object* v_a_4279_; lean_object* v_msg_4283_; lean_object* v_a_4288_; lean_object* v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; lean_object* v___x_4305_; lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; uint16_t v___x_4313_; uint8_t v___x_4314_; lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; lean_object* v___x_4322_; uint8_t v___x_4323_; lean_object* v___x_4324_; lean_object* v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v_a_4329_; lean_object* v___y_4333_; uint8_t v___y_4336_; lean_object* v___y_4337_; lean_object* v___y_4338_; lean_object* v___y_4339_; lean_object* v___y_4340_; uint8_t v___y_4341_; lean_object* v___y_4342_; uint8_t v___y_4343_; lean_object* v___y_4414_; lean_object* v___y_4415_; lean_object* v___y_4416_; lean_object* v___y_4417_; uint8_t v___y_4418_; uint8_t v___y_4419_; lean_object* v___y_4429_; lean_object* v___y_4430_; lean_object* v___y_4431_; uint8_t v___y_4432_; lean_object* v___y_4433_; lean_object* v_fileName_4459_; lean_object* v_fileMap_4460_; lean_object* v_currNamespace_4461_; lean_object* v_openDecls_4462_; lean_object* v_initHeartbeats_4463_; lean_object* v_maxHeartbeats_4464_; lean_object* v_quotContext_4465_; lean_object* v_currMacroScope_4466_; lean_object* v_cancelTk_x3f_4467_; lean_object* v_inheritedTraceOptions_4468_; lean_object* v_currRecDepth_4469_; lean_object* v_ref_4470_; uint8_t v_suppressElabErrors_4471_; uint8_t v_isRecordingDeps_4472_; lean_object* v___x_4490_; lean_object* v___x_4491_; lean_object* v___x_4492_; uint8_t v___y_4494_; lean_object* v_env_4515_; uint8_t v___x_4516_; uint8_t v___x_4517_; 
v___x_4302_ = l_Lean_Name_getRoot(v_mod_4276_);
v___x_4303_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_4304_ = l_Lean_instInhabitedFileMap_default;
v___x_4305_ = l_Lean_Options_empty;
v___x_4306_ = lean_box(0);
v___x_4307_ = lean_box(0);
v___x_4308_ = lean_unsigned_to_nat(0u);
v___x_4309_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5);
v___x_4310_ = l_Lean_firstFrontendMacroScope;
v___x_4311_ = lean_box(0);
v___x_4312_ = lean_box(0);
v___x_4313_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_4314_ = 0;
v___x_4315_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7);
v___x_4316_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10));
v___x_4317_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11));
v___x_4318_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14);
v___x_4319_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17);
v___x_4320_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_4321_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18);
v___x_4322_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19);
v___x_4323_ = 1;
v___x_4324_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20);
v___x_4325_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4325_, 0, v_env_4275_);
lean_ctor_set(v___x_4325_, 1, v___x_4315_);
lean_ctor_set(v___x_4325_, 2, v___x_4316_);
lean_ctor_set(v___x_4325_, 3, v___x_4317_);
lean_ctor_set(v___x_4325_, 4, v___x_4318_);
lean_ctor_set(v___x_4325_, 5, v___x_4319_);
lean_ctor_set(v___x_4325_, 6, v___x_4321_);
lean_ctor_set(v___x_4325_, 7, v___x_4322_);
lean_ctor_set(v___x_4325_, 8, v___x_4324_);
lean_ctor_set(v___x_4325_, 9, v___x_4320_);
v___x_4326_ = lean_io_get_num_heartbeats_unobserved();
v___x_4327_ = lean_st_mk_ref(v___x_4325_);
v___x_4490_ = l_Lean_inheritedTraceOptions;
v___x_4491_ = lean_st_ref_get(v___x_4490_);
v___x_4492_ = lean_st_ref_get(v___x_4327_);
v_env_4515_ = lean_ctor_get(v___x_4492_, 0);
lean_inc_ref(v_env_4515_);
lean_dec(v___x_4492_);
v___x_4516_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_4515_);
lean_dec_ref(v_env_4515_);
v___x_4517_ = lean_uint8_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22);
if (v___x_4517_ == 0)
{
if (v___x_4516_ == 0)
{
v___y_4494_ = v___x_4323_;
goto v___jp_4493_;
}
else
{
v_fileName_4459_ = v___x_4303_;
v_fileMap_4460_ = v___x_4304_;
v_currNamespace_4461_ = v___x_4306_;
v_openDecls_4462_ = v___x_4307_;
v_initHeartbeats_4463_ = v___x_4326_;
v_maxHeartbeats_4464_ = v___x_4309_;
v_quotContext_4465_ = v___x_4306_;
v_currMacroScope_4466_ = v___x_4310_;
v_cancelTk_x3f_4467_ = v___x_4311_;
v_inheritedTraceOptions_4468_ = v___x_4491_;
v_currRecDepth_4469_ = v___x_4308_;
v_ref_4470_ = v___x_4312_;
v_suppressElabErrors_4471_ = v___x_4314_;
v_isRecordingDeps_4472_ = v___x_4314_;
goto v___jp_4458_;
}
}
else
{
if (v___x_4516_ == 0)
{
v_fileName_4459_ = v___x_4303_;
v_fileMap_4460_ = v___x_4304_;
v_currNamespace_4461_ = v___x_4306_;
v_openDecls_4462_ = v___x_4307_;
v_initHeartbeats_4463_ = v___x_4326_;
v_maxHeartbeats_4464_ = v___x_4309_;
v_quotContext_4465_ = v___x_4306_;
v_currMacroScope_4466_ = v___x_4310_;
v_cancelTk_x3f_4467_ = v___x_4311_;
v_inheritedTraceOptions_4468_ = v___x_4491_;
v_currRecDepth_4469_ = v___x_4308_;
v_ref_4470_ = v___x_4312_;
v_suppressElabErrors_4471_ = v___x_4314_;
v_isRecordingDeps_4472_ = v___x_4314_;
goto v___jp_4458_;
}
else
{
v___y_4494_ = v___x_4314_;
goto v___jp_4493_;
}
}
v___jp_4278_:
{
lean_object* v___x_4280_; lean_object* v___x_4281_; 
v___x_4280_ = lean_mk_io_user_error(v_a_4279_);
v___x_4281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4281_, 0, v___x_4280_);
return v___x_4281_;
}
v___jp_4282_:
{
lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; 
v___x_4284_ = l_Lean_MessageData_toString(v_msg_4283_);
v___x_4285_ = lean_mk_io_user_error(v___x_4284_);
v___x_4286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4286_, 0, v___x_4285_);
return v___x_4286_;
}
v___jp_4287_:
{
if (lean_obj_tag(v_a_4288_) == 0)
{
lean_object* v_msg_4289_; 
v_msg_4289_ = lean_ctor_get(v_a_4288_, 1);
lean_inc_ref(v_msg_4289_);
lean_dec_ref_known(v_a_4288_, 2);
v_msg_4283_ = v_msg_4289_;
goto v___jp_4282_;
}
else
{
lean_object* v_id_4290_; lean_object* v___x_4291_; 
v_id_4290_ = lean_ctor_get(v_a_4288_, 0);
lean_inc(v_id_4290_);
lean_dec_ref_known(v_a_4288_, 2);
v___x_4291_ = l_Lean_InternalExceptionId_getName(v_id_4290_);
if (lean_obj_tag(v___x_4291_) == 0)
{
lean_object* v_a_4292_; lean_object* v___x_4293_; uint8_t v___x_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; 
lean_dec(v_id_4290_);
v_a_4292_ = lean_ctor_get(v___x_4291_, 0);
lean_inc(v_a_4292_);
lean_dec_ref_known(v___x_4291_, 1);
v___x_4293_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0));
v___x_4294_ = 1;
v___x_4295_ = l_Lean_Name_toString(v_a_4292_, v___x_4294_);
v___x_4296_ = lean_string_append(v___x_4293_, v___x_4295_);
lean_dec_ref(v___x_4295_);
v_a_4279_ = v___x_4296_;
goto v___jp_4278_;
}
else
{
lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v___x_4299_; lean_object* v___x_4300_; lean_object* v___x_4301_; 
lean_dec_ref_known(v___x_4291_, 1);
v___x_4297_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1));
v___x_4298_ = l_Nat_reprFast(v_id_4290_);
v___x_4299_ = lean_string_append(v___x_4297_, v___x_4298_);
lean_dec_ref(v___x_4298_);
v___x_4300_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2));
v___x_4301_ = lean_string_append(v___x_4299_, v___x_4300_);
v_a_4279_ = v___x_4301_;
goto v___jp_4278_;
}
}
}
v___jp_4328_:
{
lean_object* v___x_4330_; lean_object* v___x_4331_; 
v___x_4330_ = lean_st_ref_get(v___x_4327_);
lean_dec(v___x_4327_);
lean_dec(v___x_4330_);
v___x_4331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4331_, 0, v_a_4329_);
return v___x_4331_;
}
v___jp_4332_:
{
lean_object* v_a_4334_; 
v_a_4334_ = lean_ctor_get(v___y_4333_, 0);
lean_inc(v_a_4334_);
lean_dec_ref(v___y_4333_);
v_a_4329_ = v_a_4334_;
goto v___jp_4328_;
}
v___jp_4335_:
{
switch(v___y_4341_)
{
case 0:
{
if (v___y_4343_ == 0)
{
lean_object* v___x_4344_; lean_object* v___x_4345_; lean_object* v___x_4346_; lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; 
lean_dec_ref(v___y_4342_);
lean_dec_ref(v___y_4338_);
lean_dec_ref(v___y_4337_);
lean_dec(v_sp_4274_);
lean_dec_ref(v_args_4272_);
v___x_4344_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0));
v___x_4345_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mod_4276_, v___x_4323_);
v___x_4346_ = lean_string_append(v___x_4344_, v___x_4345_);
lean_dec_ref(v___x_4345_);
v___x_4347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__2));
v___x_4348_ = lean_string_append(v___x_4346_, v___x_4347_);
v___x_4349_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_4348_);
if (lean_obj_tag(v___x_4349_) == 0)
{
lean_object* v_a_4350_; lean_object* v___x_4351_; 
v_a_4350_ = lean_ctor_get(v___x_4349_, 0);
lean_inc(v_a_4350_);
lean_dec_ref_known(v___x_4349_, 1);
v___x_4351_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(v___y_4343_, v_a_4350_, v___y_4340_, v___y_4339_);
lean_dec(v___y_4339_);
lean_dec_ref(v___y_4340_);
v___y_4333_ = v___x_4351_;
goto v___jp_4332_;
}
else
{
lean_object* v_a_4352_; lean_object* v___x_4354_; uint8_t v_isShared_4355_; uint8_t v_isSharedCheck_4361_; 
lean_dec_ref(v___y_4340_);
lean_dec(v___y_4339_);
lean_dec(v___x_4327_);
v_a_4352_ = lean_ctor_get(v___x_4349_, 0);
v_isSharedCheck_4361_ = !lean_is_exclusive(v___x_4349_);
if (v_isSharedCheck_4361_ == 0)
{
v___x_4354_ = v___x_4349_;
v_isShared_4355_ = v_isSharedCheck_4361_;
goto v_resetjp_4353_;
}
else
{
lean_inc(v_a_4352_);
lean_dec(v___x_4349_);
v___x_4354_ = lean_box(0);
v_isShared_4355_ = v_isSharedCheck_4361_;
goto v_resetjp_4353_;
}
v_resetjp_4353_:
{
lean_object* v___x_4356_; lean_object* v___x_4358_; 
v___x_4356_ = lean_io_error_to_string(v_a_4352_);
if (v_isShared_4355_ == 0)
{
lean_ctor_set_tag(v___x_4354_, 3);
lean_ctor_set(v___x_4354_, 0, v___x_4356_);
v___x_4358_ = v___x_4354_;
goto v_reusejp_4357_;
}
else
{
lean_object* v_reuseFailAlloc_4360_; 
v_reuseFailAlloc_4360_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4360_, 0, v___x_4356_);
v___x_4358_ = v_reuseFailAlloc_4360_;
goto v_reusejp_4357_;
}
v_reusejp_4357_:
{
lean_object* v___x_4359_; 
v___x_4359_ = l_Lean_MessageData_ofFormat(v___x_4358_);
v_msg_4283_ = v___x_4359_;
goto v___jp_4282_;
}
}
}
}
else
{
lean_object* v___x_4362_; lean_object* v___x_4363_; lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4366_; lean_object* v___x_4367_; 
v___x_4362_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1));
v___x_4363_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mod_4276_, v___y_4343_);
v___x_4364_ = lean_string_append(v___x_4362_, v___x_4363_);
lean_dec_ref(v___x_4363_);
v___x_4365_ = lean_array_get_size(v___y_4337_);
lean_dec_ref(v___y_4337_);
v___x_4366_ = lean_alloc_closure((void*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_Args_findSrcFile_x3f___boxed), 4, 2);
lean_closure_set(v___x_4366_, 0, v_args_4272_);
lean_closure_set(v___x_4366_, 1, v_sp_4274_);
v___x_4367_ = l_Lean_Linter_EnvLinter_formatLinterResults(v___y_4342_, v___y_4338_, v___x_4323_, v___x_4364_, v___x_4365_, v___x_4323_, v___x_4366_, v___y_4340_, v___y_4339_);
lean_dec_ref(v___y_4338_);
if (lean_obj_tag(v___x_4367_) == 0)
{
lean_object* v_a_4368_; lean_object* v___x_4369_; lean_object* v___x_4370_; 
v_a_4368_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4368_);
lean_dec_ref_known(v___x_4367_, 1);
v___x_4369_ = l_Lean_MessageData_toString(v_a_4368_);
v___x_4370_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_4369_);
if (lean_obj_tag(v___x_4370_) == 0)
{
lean_object* v_a_4371_; lean_object* v___x_4372_; 
v_a_4371_ = lean_ctor_get(v___x_4370_, 0);
lean_inc(v_a_4371_);
lean_dec_ref_known(v___x_4370_, 1);
v___x_4372_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(v___y_4343_, v_a_4371_, v___y_4340_, v___y_4339_);
lean_dec(v___y_4339_);
lean_dec_ref(v___y_4340_);
v___y_4333_ = v___x_4372_;
goto v___jp_4332_;
}
else
{
lean_object* v_a_4373_; lean_object* v___x_4375_; uint8_t v_isShared_4376_; uint8_t v_isSharedCheck_4382_; 
lean_dec_ref(v___y_4340_);
lean_dec(v___y_4339_);
lean_dec(v___x_4327_);
v_a_4373_ = lean_ctor_get(v___x_4370_, 0);
v_isSharedCheck_4382_ = !lean_is_exclusive(v___x_4370_);
if (v_isSharedCheck_4382_ == 0)
{
v___x_4375_ = v___x_4370_;
v_isShared_4376_ = v_isSharedCheck_4382_;
goto v_resetjp_4374_;
}
else
{
lean_inc(v_a_4373_);
lean_dec(v___x_4370_);
v___x_4375_ = lean_box(0);
v_isShared_4376_ = v_isSharedCheck_4382_;
goto v_resetjp_4374_;
}
v_resetjp_4374_:
{
lean_object* v___x_4377_; lean_object* v___x_4379_; 
v___x_4377_ = lean_io_error_to_string(v_a_4373_);
if (v_isShared_4376_ == 0)
{
lean_ctor_set_tag(v___x_4375_, 3);
lean_ctor_set(v___x_4375_, 0, v___x_4377_);
v___x_4379_ = v___x_4375_;
goto v_reusejp_4378_;
}
else
{
lean_object* v_reuseFailAlloc_4381_; 
v_reuseFailAlloc_4381_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4381_, 0, v___x_4377_);
v___x_4379_ = v_reuseFailAlloc_4381_;
goto v_reusejp_4378_;
}
v_reusejp_4378_:
{
lean_object* v___x_4380_; 
v___x_4380_ = l_Lean_MessageData_ofFormat(v___x_4379_);
v_msg_4283_ = v___x_4380_;
goto v___jp_4282_;
}
}
}
}
else
{
lean_object* v_a_4383_; 
lean_dec_ref(v___y_4340_);
lean_dec(v___y_4339_);
lean_dec(v___x_4327_);
v_a_4383_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4383_);
lean_dec_ref_known(v___x_4367_, 1);
v_a_4288_ = v_a_4383_;
goto v___jp_4287_;
}
}
}
case 1:
{
lean_object* v___x_4384_; lean_object* v_env_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; size_t v_sz_4389_; size_t v___x_4390_; lean_object* v___x_4391_; 
lean_dec_ref(v___y_4338_);
lean_dec_ref(v___y_4337_);
lean_dec(v_mod_4276_);
v___x_4384_ = lean_st_ref_get(v___y_4339_);
v_env_4385_ = lean_ctor_get(v___x_4384_, 0);
lean_inc_ref(v_env_4385_);
lean_dec(v___x_4384_);
v___x_4386_ = l_Lean_Environment_mainModule(v_env_4385_);
lean_dec_ref(v_env_4385_);
v___x_4387_ = lean_box(v___y_4336_);
v___x_4388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4388_, 0, v___x_4320_);
lean_ctor_set(v___x_4388_, 1, v___x_4387_);
v_sz_4389_ = lean_array_size(v___y_4342_);
v___x_4390_ = ((size_t)0ULL);
v___x_4391_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(v_args_4272_, v_sp_4274_, v___x_4386_, v___y_4342_, v_sz_4389_, v___x_4390_, v___x_4388_, v___y_4340_, v___y_4339_);
lean_dec(v___y_4339_);
lean_dec_ref(v___y_4340_);
lean_dec_ref(v___y_4342_);
if (lean_obj_tag(v___x_4391_) == 0)
{
lean_object* v_a_4392_; lean_object* v_fst_4393_; lean_object* v_snd_4394_; lean_object* v___x_4395_; uint8_t v___x_4396_; 
v_a_4392_ = lean_ctor_get(v___x_4391_, 0);
lean_inc(v_a_4392_);
lean_dec_ref_known(v___x_4391_, 1);
v_fst_4393_ = lean_ctor_get(v_a_4392_, 0);
lean_inc(v_fst_4393_);
v_snd_4394_ = lean_ctor_get(v_a_4392_, 1);
lean_inc(v_snd_4394_);
lean_dec(v_a_4392_);
v___x_4395_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_4395_, 0, v_fst_4393_);
v___x_4396_ = lean_unbox(v_snd_4394_);
lean_dec(v_snd_4394_);
lean_ctor_set_uint8(v___x_4395_, sizeof(void*)*1, v___x_4396_);
v_a_4329_ = v___x_4395_;
goto v___jp_4328_;
}
else
{
lean_object* v_a_4397_; 
lean_dec(v___x_4327_);
v_a_4397_ = lean_ctor_get(v___x_4391_, 0);
lean_inc(v_a_4397_);
lean_dec_ref_known(v___x_4391_, 1);
v_a_4288_ = v_a_4397_;
goto v___jp_4287_;
}
}
default: 
{
lean_object* v___x_4398_; lean_object* v_env_4399_; lean_object* v___x_4400_; size_t v_sz_4401_; size_t v___x_4402_; lean_object* v___x_4403_; 
lean_dec_ref(v___y_4338_);
lean_dec_ref(v___y_4337_);
lean_dec(v_mod_4276_);
lean_dec(v_sp_4274_);
lean_dec_ref(v_args_4272_);
v___x_4398_ = lean_st_ref_get(v___y_4339_);
v_env_4399_ = lean_ctor_get(v___x_4398_, 0);
lean_inc_ref(v_env_4399_);
lean_dec(v___x_4398_);
v___x_4400_ = l_Lean_Environment_mainModule(v_env_4399_);
lean_dec_ref(v_env_4399_);
v_sz_4401_ = lean_array_size(v___y_4342_);
v___x_4402_ = ((size_t)0ULL);
v___x_4403_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(v___x_4400_, v___y_4342_, v_sz_4401_, v___x_4402_, v___x_4320_, v___y_4340_, v___y_4339_);
lean_dec(v___y_4339_);
lean_dec_ref(v___y_4340_);
lean_dec_ref(v___y_4342_);
if (lean_obj_tag(v___x_4403_) == 0)
{
lean_object* v_a_4404_; lean_object* v___x_4406_; uint8_t v_isShared_4407_; uint8_t v_isSharedCheck_4411_; 
v_a_4404_ = lean_ctor_get(v___x_4403_, 0);
v_isSharedCheck_4411_ = !lean_is_exclusive(v___x_4403_);
if (v_isSharedCheck_4411_ == 0)
{
v___x_4406_ = v___x_4403_;
v_isShared_4407_ = v_isSharedCheck_4411_;
goto v_resetjp_4405_;
}
else
{
lean_inc(v_a_4404_);
lean_dec(v___x_4403_);
v___x_4406_ = lean_box(0);
v_isShared_4407_ = v_isSharedCheck_4411_;
goto v_resetjp_4405_;
}
v_resetjp_4405_:
{
lean_object* v___x_4409_; 
if (v_isShared_4407_ == 0)
{
lean_ctor_set_tag(v___x_4406_, 2);
v___x_4409_ = v___x_4406_;
goto v_reusejp_4408_;
}
else
{
lean_object* v_reuseFailAlloc_4410_; 
v_reuseFailAlloc_4410_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4410_, 0, v_a_4404_);
v___x_4409_ = v_reuseFailAlloc_4410_;
goto v_reusejp_4408_;
}
v_reusejp_4408_:
{
v_a_4329_ = v___x_4409_;
goto v___jp_4328_;
}
}
}
else
{
lean_object* v_a_4412_; 
lean_dec(v___x_4327_);
v_a_4412_ = lean_ctor_get(v___x_4403_, 0);
lean_inc(v_a_4412_);
lean_dec_ref_known(v___x_4403_, 1);
v_a_4288_ = v_a_4412_;
goto v___jp_4287_;
}
}
}
}
v___jp_4413_:
{
lean_object* v___x_4420_; 
lean_inc_ref(v___y_4414_);
v___x_4420_ = l_Lean_Linter_EnvLinter_lintCore(v___y_4417_, v___y_4414_, v___y_4416_, v___y_4415_);
if (lean_obj_tag(v___x_4420_) == 0)
{
lean_object* v_a_4421_; lean_object* v___x_4422_; uint8_t v___x_4423_; 
v_a_4421_ = lean_ctor_get(v___x_4420_, 0);
lean_inc(v_a_4421_);
lean_dec_ref_known(v___x_4420_, 1);
v___x_4422_ = lean_array_get_size(v_a_4421_);
v___x_4423_ = lean_nat_dec_lt(v___x_4308_, v___x_4422_);
if (v___x_4423_ == 0)
{
v___y_4336_ = v___y_4419_;
v___y_4337_ = v___y_4414_;
v___y_4338_ = v___y_4417_;
v___y_4339_ = v___y_4415_;
v___y_4340_ = v___y_4416_;
v___y_4341_ = v___y_4418_;
v___y_4342_ = v_a_4421_;
v___y_4343_ = v___x_4423_;
goto v___jp_4335_;
}
else
{
if (v___x_4423_ == 0)
{
v___y_4336_ = v___y_4419_;
v___y_4337_ = v___y_4414_;
v___y_4338_ = v___y_4417_;
v___y_4339_ = v___y_4415_;
v___y_4340_ = v___y_4416_;
v___y_4341_ = v___y_4418_;
v___y_4342_ = v_a_4421_;
v___y_4343_ = v___x_4423_;
goto v___jp_4335_;
}
else
{
size_t v___x_4424_; size_t v___x_4425_; uint8_t v___x_4426_; 
v___x_4424_ = ((size_t)0ULL);
v___x_4425_ = lean_usize_of_nat(v___x_4422_);
v___x_4426_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(v___y_4419_, v_a_4421_, v___x_4424_, v___x_4425_);
v___y_4336_ = v___y_4419_;
v___y_4337_ = v___y_4414_;
v___y_4338_ = v___y_4417_;
v___y_4339_ = v___y_4415_;
v___y_4340_ = v___y_4416_;
v___y_4341_ = v___y_4418_;
v___y_4342_ = v_a_4421_;
v___y_4343_ = v___x_4426_;
goto v___jp_4335_;
}
}
}
else
{
lean_object* v_a_4427_; 
lean_dec_ref(v___y_4417_);
lean_dec_ref(v___y_4416_);
lean_dec(v___y_4415_);
lean_dec_ref(v___y_4414_);
lean_dec(v___x_4327_);
lean_dec(v_mod_4276_);
lean_dec(v_sp_4274_);
lean_dec_ref(v_args_4272_);
v_a_4427_ = lean_ctor_get(v___x_4420_, 0);
lean_inc(v_a_4427_);
lean_dec_ref_known(v___x_4420_, 1);
v_a_4288_ = v_a_4427_;
goto v___jp_4287_;
}
}
v___jp_4428_:
{
lean_object* v___x_4434_; 
v___x_4434_ = l_Lean_Linter_EnvLinter_getEnvLinters(v___y_4433_, v___y_4431_, v___y_4430_);
lean_dec(v___y_4433_);
if (lean_obj_tag(v___x_4434_) == 0)
{
lean_object* v_a_4435_; lean_object* v___x_4436_; uint8_t v___x_4437_; 
v_a_4435_ = lean_ctor_get(v___x_4434_, 0);
lean_inc(v_a_4435_);
lean_dec_ref_known(v___x_4434_, 1);
v___x_4436_ = lean_array_get_size(v_a_4435_);
v___x_4437_ = lean_nat_dec_eq(v___x_4436_, v___x_4308_);
if (v___x_4437_ == 0)
{
v___y_4414_ = v_a_4435_;
v___y_4415_ = v___y_4430_;
v___y_4416_ = v___y_4431_;
v___y_4417_ = v___y_4429_;
v___y_4418_ = v___y_4432_;
v___y_4419_ = v___x_4437_;
goto v___jp_4413_;
}
else
{
uint8_t v___x_4438_; uint8_t v___x_4439_; 
v___x_4438_ = 0;
v___x_4439_ = l_Lake_BuiltinLint_instBEqMode_beq(v___y_4432_, v___x_4438_);
if (v___x_4439_ == 0)
{
v___y_4414_ = v_a_4435_;
v___y_4415_ = v___y_4430_;
v___y_4416_ = v___y_4431_;
v___y_4417_ = v___y_4429_;
v___y_4418_ = v___y_4432_;
v___y_4419_ = v___x_4439_;
goto v___jp_4413_;
}
else
{
lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; 
lean_dec(v_a_4435_);
lean_dec_ref(v___y_4431_);
lean_dec(v___y_4430_);
lean_dec_ref(v___y_4429_);
lean_dec(v_sp_4274_);
lean_dec_ref(v_args_4272_);
v___x_4440_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2));
v___x_4441_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mod_4276_, v___x_4439_);
v___x_4442_ = lean_string_append(v___x_4440_, v___x_4441_);
lean_dec_ref(v___x_4441_);
v___x_4443_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__2));
v___x_4444_ = lean_string_append(v___x_4442_, v___x_4443_);
v___x_4445_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_4444_);
if (lean_obj_tag(v___x_4445_) == 0)
{
lean_object* v___x_4446_; 
lean_dec_ref_known(v___x_4445_, 1);
v___x_4446_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3));
v_a_4329_ = v___x_4446_;
goto v___jp_4328_;
}
else
{
lean_object* v_a_4447_; lean_object* v___x_4449_; uint8_t v_isShared_4450_; uint8_t v_isSharedCheck_4456_; 
lean_dec(v___x_4327_);
v_a_4447_ = lean_ctor_get(v___x_4445_, 0);
v_isSharedCheck_4456_ = !lean_is_exclusive(v___x_4445_);
if (v_isSharedCheck_4456_ == 0)
{
v___x_4449_ = v___x_4445_;
v_isShared_4450_ = v_isSharedCheck_4456_;
goto v_resetjp_4448_;
}
else
{
lean_inc(v_a_4447_);
lean_dec(v___x_4445_);
v___x_4449_ = lean_box(0);
v_isShared_4450_ = v_isSharedCheck_4456_;
goto v_resetjp_4448_;
}
v_resetjp_4448_:
{
lean_object* v___x_4451_; lean_object* v___x_4453_; 
v___x_4451_ = lean_io_error_to_string(v_a_4447_);
if (v_isShared_4450_ == 0)
{
lean_ctor_set_tag(v___x_4449_, 3);
lean_ctor_set(v___x_4449_, 0, v___x_4451_);
v___x_4453_ = v___x_4449_;
goto v_reusejp_4452_;
}
else
{
lean_object* v_reuseFailAlloc_4455_; 
v_reuseFailAlloc_4455_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4455_, 0, v___x_4451_);
v___x_4453_ = v_reuseFailAlloc_4455_;
goto v_reusejp_4452_;
}
v_reusejp_4452_:
{
lean_object* v___x_4454_; 
v___x_4454_ = l_Lean_MessageData_ofFormat(v___x_4453_);
v_msg_4283_ = v___x_4454_;
goto v___jp_4282_;
}
}
}
}
}
}
else
{
lean_object* v_a_4457_; 
lean_dec_ref(v___y_4431_);
lean_dec(v___y_4430_);
lean_dec_ref(v___y_4429_);
lean_dec(v___x_4327_);
lean_dec(v_mod_4276_);
lean_dec(v_sp_4274_);
lean_dec_ref(v_args_4272_);
v_a_4457_ = lean_ctor_get(v___x_4434_, 0);
lean_inc(v_a_4457_);
lean_dec_ref_known(v___x_4434_, 1);
v_a_4288_ = v_a_4457_;
goto v___jp_4287_;
}
}
v___jp_4458_:
{
lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; 
v___x_4473_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4);
lean_inc(v_currMacroScope_4466_);
lean_inc(v_quotContext_4465_);
lean_inc(v_maxHeartbeats_4464_);
lean_inc(v_openDecls_4462_);
lean_inc(v_currNamespace_4461_);
lean_inc_ref(v_fileMap_4460_);
lean_inc_ref(v_fileName_4459_);
v___x_4474_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4474_, 0, v_fileName_4459_);
lean_ctor_set(v___x_4474_, 1, v_fileMap_4460_);
lean_ctor_set(v___x_4474_, 2, v___x_4305_);
lean_ctor_set(v___x_4474_, 3, v___x_4473_);
lean_ctor_set(v___x_4474_, 4, v_currNamespace_4461_);
lean_ctor_set(v___x_4474_, 5, v_openDecls_4462_);
lean_ctor_set(v___x_4474_, 6, v_initHeartbeats_4463_);
lean_ctor_set(v___x_4474_, 7, v_maxHeartbeats_4464_);
lean_ctor_set(v___x_4474_, 8, v_quotContext_4465_);
lean_ctor_set(v___x_4474_, 9, v_currMacroScope_4466_);
lean_ctor_set(v___x_4474_, 10, v_cancelTk_x3f_4467_);
lean_ctor_set(v___x_4474_, 11, v_inheritedTraceOptions_4468_);
lean_inc(v_ref_4470_);
v___x_4475_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4475_, 0, v___x_4474_);
lean_ctor_set(v___x_4475_, 1, v_currRecDepth_4469_);
lean_ctor_set(v___x_4475_, 2, v_ref_4470_);
lean_ctor_set_uint16(v___x_4475_, sizeof(void*)*3, v___x_4313_);
lean_ctor_set_uint8(v___x_4475_, sizeof(void*)*3 + 2, v_suppressElabErrors_4471_);
lean_ctor_set_uint8(v___x_4475_, sizeof(void*)*3 + 3, v_isRecordingDeps_4472_);
v___x_4476_ = l_Lean_Linter_EnvLinter_getDeclsInPackage___redArg(v___x_4302_, v___x_4327_);
if (lean_obj_tag(v___x_4476_) == 0)
{
uint8_t v_lintOnly_4477_; 
v_lintOnly_4477_ = lean_ctor_get_uint8(v_args_4272_, sizeof(void*)*6);
if (v_lintOnly_4477_ == 0)
{
lean_object* v_a_4478_; uint8_t v_mode_4479_; 
lean_dec_ref(v_linterOpts_4273_);
v_a_4478_ = lean_ctor_get(v___x_4476_, 0);
lean_inc(v_a_4478_);
lean_dec_ref_known(v___x_4476_, 1);
v_mode_4479_ = lean_ctor_get_uint8(v_args_4272_, sizeof(void*)*6 + 1);
lean_inc(v___x_4327_);
v___y_4429_ = v_a_4478_;
v___y_4430_ = v___x_4327_;
v___y_4431_ = v___x_4475_;
v___y_4432_ = v_mode_4479_;
v___y_4433_ = v___x_4311_;
goto v___jp_4428_;
}
else
{
lean_object* v_a_4480_; lean_object* v___x_4482_; uint8_t v_isShared_4483_; uint8_t v_isSharedCheck_4488_; 
v_a_4480_ = lean_ctor_get(v___x_4476_, 0);
v_isSharedCheck_4488_ = !lean_is_exclusive(v___x_4476_);
if (v_isSharedCheck_4488_ == 0)
{
v___x_4482_ = v___x_4476_;
v_isShared_4483_ = v_isSharedCheck_4488_;
goto v_resetjp_4481_;
}
else
{
lean_inc(v_a_4480_);
lean_dec(v___x_4476_);
v___x_4482_ = lean_box(0);
v_isShared_4483_ = v_isSharedCheck_4488_;
goto v_resetjp_4481_;
}
v_resetjp_4481_:
{
uint8_t v_mode_4484_; lean_object* v___x_4486_; 
v_mode_4484_ = lean_ctor_get_uint8(v_args_4272_, sizeof(void*)*6 + 1);
if (v_isShared_4483_ == 0)
{
lean_ctor_set_tag(v___x_4482_, 1);
lean_ctor_set(v___x_4482_, 0, v_linterOpts_4273_);
v___x_4486_ = v___x_4482_;
goto v_reusejp_4485_;
}
else
{
lean_object* v_reuseFailAlloc_4487_; 
v_reuseFailAlloc_4487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4487_, 0, v_linterOpts_4273_);
v___x_4486_ = v_reuseFailAlloc_4487_;
goto v_reusejp_4485_;
}
v_reusejp_4485_:
{
lean_inc(v___x_4327_);
v___y_4429_ = v_a_4480_;
v___y_4430_ = v___x_4327_;
v___y_4431_ = v___x_4475_;
v___y_4432_ = v_mode_4484_;
v___y_4433_ = v___x_4486_;
goto v___jp_4428_;
}
}
}
}
else
{
lean_object* v_a_4489_; 
lean_dec_ref_known(v___x_4475_, 3);
lean_dec(v___x_4327_);
lean_dec(v_mod_4276_);
lean_dec(v_sp_4274_);
lean_dec_ref(v_linterOpts_4273_);
lean_dec_ref(v_args_4272_);
v_a_4489_ = lean_ctor_get(v___x_4476_, 0);
lean_inc(v_a_4489_);
lean_dec_ref_known(v___x_4476_, 1);
v_a_4288_ = v_a_4489_;
goto v___jp_4287_;
}
}
v___jp_4493_:
{
lean_object* v___x_4495_; lean_object* v_env_4496_; lean_object* v_nextMacroScope_4497_; lean_object* v_ngen_4498_; lean_object* v_auxDeclNGen_4499_; lean_object* v_traceState_4500_; lean_object* v_recordedDeps_4501_; lean_object* v_messages_4502_; lean_object* v_infoState_4503_; lean_object* v_snapshotTasks_4504_; lean_object* v___x_4506_; uint8_t v_isShared_4507_; uint8_t v_isSharedCheck_4513_; 
v___x_4495_ = lean_st_ref_take(v___x_4327_);
v_env_4496_ = lean_ctor_get(v___x_4495_, 0);
v_nextMacroScope_4497_ = lean_ctor_get(v___x_4495_, 1);
v_ngen_4498_ = lean_ctor_get(v___x_4495_, 2);
v_auxDeclNGen_4499_ = lean_ctor_get(v___x_4495_, 3);
v_traceState_4500_ = lean_ctor_get(v___x_4495_, 4);
v_recordedDeps_4501_ = lean_ctor_get(v___x_4495_, 6);
v_messages_4502_ = lean_ctor_get(v___x_4495_, 7);
v_infoState_4503_ = lean_ctor_get(v___x_4495_, 8);
v_snapshotTasks_4504_ = lean_ctor_get(v___x_4495_, 9);
v_isSharedCheck_4513_ = !lean_is_exclusive(v___x_4495_);
if (v_isSharedCheck_4513_ == 0)
{
lean_object* v_unused_4514_; 
v_unused_4514_ = lean_ctor_get(v___x_4495_, 5);
lean_dec(v_unused_4514_);
v___x_4506_ = v___x_4495_;
v_isShared_4507_ = v_isSharedCheck_4513_;
goto v_resetjp_4505_;
}
else
{
lean_inc(v_snapshotTasks_4504_);
lean_inc(v_infoState_4503_);
lean_inc(v_messages_4502_);
lean_inc(v_recordedDeps_4501_);
lean_inc(v_traceState_4500_);
lean_inc(v_auxDeclNGen_4499_);
lean_inc(v_ngen_4498_);
lean_inc(v_nextMacroScope_4497_);
lean_inc(v_env_4496_);
lean_dec(v___x_4495_);
v___x_4506_ = lean_box(0);
v_isShared_4507_ = v_isSharedCheck_4513_;
goto v_resetjp_4505_;
}
v_resetjp_4505_:
{
lean_object* v___x_4508_; lean_object* v___x_4510_; 
v___x_4508_ = l_Lean_Kernel_enableDiag(v_env_4496_, v___y_4494_);
if (v_isShared_4507_ == 0)
{
lean_ctor_set(v___x_4506_, 5, v___x_4319_);
lean_ctor_set(v___x_4506_, 0, v___x_4508_);
v___x_4510_ = v___x_4506_;
goto v_reusejp_4509_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v___x_4508_);
lean_ctor_set(v_reuseFailAlloc_4512_, 1, v_nextMacroScope_4497_);
lean_ctor_set(v_reuseFailAlloc_4512_, 2, v_ngen_4498_);
lean_ctor_set(v_reuseFailAlloc_4512_, 3, v_auxDeclNGen_4499_);
lean_ctor_set(v_reuseFailAlloc_4512_, 4, v_traceState_4500_);
lean_ctor_set(v_reuseFailAlloc_4512_, 5, v___x_4319_);
lean_ctor_set(v_reuseFailAlloc_4512_, 6, v_recordedDeps_4501_);
lean_ctor_set(v_reuseFailAlloc_4512_, 7, v_messages_4502_);
lean_ctor_set(v_reuseFailAlloc_4512_, 8, v_infoState_4503_);
lean_ctor_set(v_reuseFailAlloc_4512_, 9, v_snapshotTasks_4504_);
v___x_4510_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4509_;
}
v_reusejp_4509_:
{
lean_object* v___x_4511_; 
v___x_4511_ = lean_st_ref_put(v___x_4327_, v___x_4510_);
v_fileName_4459_ = v___x_4303_;
v_fileMap_4460_ = v___x_4304_;
v_currNamespace_4461_ = v___x_4306_;
v_openDecls_4462_ = v___x_4307_;
v_initHeartbeats_4463_ = v___x_4326_;
v_maxHeartbeats_4464_ = v___x_4309_;
v_quotContext_4465_ = v___x_4306_;
v_currMacroScope_4466_ = v___x_4310_;
v_cancelTk_x3f_4467_ = v___x_4311_;
v_inheritedTraceOptions_4468_ = v___x_4491_;
v_currRecDepth_4469_ = v___x_4308_;
v_ref_4470_ = v___x_4312_;
v_suppressElabErrors_4471_ = v___x_4314_;
v_isRecordingDeps_4472_ = v___x_4314_;
goto v___jp_4458_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___boxed(lean_object* v_args_4518_, lean_object* v_linterOpts_4519_, lean_object* v_sp_4520_, lean_object* v_env_4521_, lean_object* v_mod_4522_, lean_object* v_a_4523_){
_start:
{
lean_object* v_res_4524_; 
v_res_4524_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(v_args_4518_, v_linterOpts_4519_, v_sp_4520_, v_env_4521_, v_mod_4522_);
return v_res_4524_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5(lean_object* v_00_u03b4_4525_, lean_object* v_t_4526_, lean_object* v_k_4527_, lean_object* v_fallback_4528_){
_start:
{
lean_object* v___x_4529_; 
v___x_4529_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___redArg(v_t_4526_, v_k_4527_, v_fallback_4528_);
return v___x_4529_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___boxed(lean_object* v_00_u03b4_4530_, lean_object* v_t_4531_, lean_object* v_k_4532_, lean_object* v_fallback_4533_){
_start:
{
lean_object* v_res_4534_; 
v_res_4534_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5(v_00_u03b4_4530_, v_t_4531_, v_k_4532_, v_fallback_4533_);
lean_dec(v_fallback_4533_);
lean_dec_ref(v_k_4532_);
lean_dec(v_t_4531_);
return v_res_4534_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6(lean_object* v_00_u03b2_4535_, lean_object* v_k_4536_, lean_object* v_v_4537_, lean_object* v_t_4538_, lean_object* v_hl_4539_){
_start:
{
lean_object* v___x_4540_; 
v___x_4540_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v_k_4536_, v_v_4537_, v_t_4538_);
return v___x_4540_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8(lean_object* v_fst_4541_, lean_object* v_init_4542_, lean_object* v_x_4543_, lean_object* v___y_4544_, lean_object* v___y_4545_){
_start:
{
lean_object* v___x_4547_; 
v___x_4547_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___redArg(v_fst_4541_, v_init_4542_, v_x_4543_);
return v___x_4547_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___boxed(lean_object* v_fst_4548_, lean_object* v_init_4549_, lean_object* v_x_4550_, lean_object* v___y_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_){
_start:
{
lean_object* v_res_4554_; 
v_res_4554_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8(v_fst_4548_, v_init_4549_, v_x_4550_, v___y_4551_, v___y_4552_);
lean_dec(v___y_4552_);
lean_dec_ref(v___y_4551_);
return v_res_4554_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4555_, lean_object* v_constName_4556_, lean_object* v___y_4557_, lean_object* v___y_4558_){
_start:
{
lean_object* v___x_4560_; 
v___x_4560_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(v_constName_4556_, v___y_4557_, v___y_4558_);
return v___x_4560_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_4561_, lean_object* v_constName_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_){
_start:
{
lean_object* v_res_4566_; 
v_res_4566_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1(v_00_u03b1_4561_, v_constName_4562_, v___y_4563_, v___y_4564_);
lean_dec(v___y_4564_);
lean_dec_ref(v___y_4563_);
return v_res_4566_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12(lean_object* v_00_u03b1_4567_, lean_object* v_ref_4568_, lean_object* v_constName_4569_, lean_object* v___y_4570_, lean_object* v___y_4571_){
_start:
{
lean_object* v___x_4573_; 
v___x_4573_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(v_ref_4568_, v_constName_4569_, v___y_4570_, v___y_4571_);
return v___x_4573_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___boxed(lean_object* v_00_u03b1_4574_, lean_object* v_ref_4575_, lean_object* v_constName_4576_, lean_object* v___y_4577_, lean_object* v___y_4578_, lean_object* v___y_4579_){
_start:
{
lean_object* v_res_4580_; 
v_res_4580_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12(v_00_u03b1_4574_, v_ref_4575_, v_constName_4576_, v___y_4577_, v___y_4578_);
lean_dec(v___y_4578_);
lean_dec_ref(v___y_4577_);
lean_dec(v_ref_4575_);
return v_res_4580_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13(lean_object* v_00_u03b1_4581_, lean_object* v_ref_4582_, lean_object* v_msg_4583_, lean_object* v_declHint_4584_, lean_object* v___y_4585_, lean_object* v___y_4586_){
_start:
{
lean_object* v___x_4588_; 
v___x_4588_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(v_ref_4582_, v_msg_4583_, v_declHint_4584_, v___y_4585_, v___y_4586_);
return v___x_4588_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___boxed(lean_object* v_00_u03b1_4589_, lean_object* v_ref_4590_, lean_object* v_msg_4591_, lean_object* v_declHint_4592_, lean_object* v___y_4593_, lean_object* v___y_4594_, lean_object* v___y_4595_){
_start:
{
lean_object* v_res_4596_; 
v_res_4596_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13(v_00_u03b1_4589_, v_ref_4590_, v_msg_4591_, v_declHint_4592_, v___y_4593_, v___y_4594_);
lean_dec(v___y_4594_);
lean_dec_ref(v___y_4593_);
lean_dec(v_ref_4590_);
return v_res_4596_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15(lean_object* v_msg_4597_, lean_object* v_declHint_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_){
_start:
{
lean_object* v___x_4602_; 
v___x_4602_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(v_msg_4597_, v_declHint_4598_, v___y_4600_);
return v___x_4602_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___boxed(lean_object* v_msg_4603_, lean_object* v_declHint_4604_, lean_object* v___y_4605_, lean_object* v___y_4606_, lean_object* v___y_4607_){
_start:
{
lean_object* v_res_4608_; 
v_res_4608_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15(v_msg_4603_, v_declHint_4604_, v___y_4605_, v___y_4606_);
lean_dec(v___y_4606_);
lean_dec_ref(v___y_4605_);
return v_res_4608_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15(lean_object* v_00_u03b1_4609_, lean_object* v_ref_4610_, lean_object* v_msg_4611_, lean_object* v___y_4612_, lean_object* v___y_4613_){
_start:
{
lean_object* v___x_4615_; 
v___x_4615_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(v_ref_4610_, v_msg_4611_, v___y_4612_, v___y_4613_);
return v___x_4615_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___boxed(lean_object* v_00_u03b1_4616_, lean_object* v_ref_4617_, lean_object* v_msg_4618_, lean_object* v___y_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_){
_start:
{
lean_object* v_res_4622_; 
v_res_4622_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15(v_00_u03b1_4616_, v_ref_4617_, v_msg_4618_, v___y_4619_, v___y_4620_);
lean_dec(v___y_4620_);
lean_dec_ref(v___y_4619_);
lean_dec(v_ref_4617_);
return v_res_4622_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17(lean_object* v_00_u03b1_4623_, lean_object* v_msg_4624_, lean_object* v___y_4625_, lean_object* v___y_4626_){
_start:
{
lean_object* v___x_4628_; 
v___x_4628_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(v_msg_4624_, v___y_4625_, v___y_4626_);
return v___x_4628_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___boxed(lean_object* v_00_u03b1_4629_, lean_object* v_msg_4630_, lean_object* v___y_4631_, lean_object* v___y_4632_, lean_object* v___y_4633_){
_start:
{
lean_object* v_res_4634_; 
v_res_4634_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17(v_00_u03b1_4629_, v_msg_4630_, v___y_4631_, v___y_4632_);
lean_dec(v___y_4632_);
lean_dec_ref(v___y_4631_);
return v_res_4634_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(lean_object* v_s_4635_){
_start:
{
lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; uint32_t v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; 
v___x_4637_ = l_Std_Format_defWidth;
v___x_4638_ = lean_unsigned_to_nat(0u);
v___x_4639_ = l_Std_Format_pretty(v_s_4635_, v___x_4637_, v___x_4638_, v___x_4638_);
v___x_4640_ = 10;
v___x_4641_ = lean_string_push(v___x_4639_, v___x_4640_);
v___x_4642_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(v___x_4641_);
return v___x_4642_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0___boxed(lean_object* v_s_4643_, lean_object* v_a_4644_){
_start:
{
lean_object* v_res_4645_; 
v_res_4645_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(v_s_4643_);
return v_res_4645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(lean_object* v_as_4646_, size_t v_sz_4647_, size_t v_i_4648_, lean_object* v_b_4649_, lean_object* v___y_4650_){
_start:
{
uint8_t v___x_4652_; 
v___x_4652_ = lean_usize_dec_lt(v_i_4648_, v_sz_4647_);
if (v___x_4652_ == 0)
{
lean_object* v___x_4653_; 
v___x_4653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4653_, 0, v_b_4649_);
return v___x_4653_;
}
else
{
lean_object* v___x_4654_; lean_object* v_a_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v_ref_4658_; lean_object* v___x_4659_; 
v___x_4654_ = lean_box(0);
v_a_4655_ = lean_array_uget_borrowed(v_as_4646_, v_i_4648_);
v___x_4656_ = lean_box(0);
lean_inc(v_a_4655_);
v___x_4657_ = l_Lean_MessageData_format(v_a_4655_, v___x_4656_);
v_ref_4658_ = lean_ctor_get(v___y_4650_, 2);
v___x_4659_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(v___x_4657_);
if (lean_obj_tag(v___x_4659_) == 0)
{
size_t v___x_4660_; size_t v___x_4661_; 
lean_dec_ref_known(v___x_4659_, 1);
v___x_4660_ = ((size_t)1ULL);
v___x_4661_ = lean_usize_add(v_i_4648_, v___x_4660_);
v_i_4648_ = v___x_4661_;
v_b_4649_ = v___x_4654_;
goto _start;
}
else
{
lean_object* v_a_4663_; lean_object* v___x_4665_; uint8_t v_isShared_4666_; uint8_t v_isSharedCheck_4674_; 
v_a_4663_ = lean_ctor_get(v___x_4659_, 0);
v_isSharedCheck_4674_ = !lean_is_exclusive(v___x_4659_);
if (v_isSharedCheck_4674_ == 0)
{
v___x_4665_ = v___x_4659_;
v_isShared_4666_ = v_isSharedCheck_4674_;
goto v_resetjp_4664_;
}
else
{
lean_inc(v_a_4663_);
lean_dec(v___x_4659_);
v___x_4665_ = lean_box(0);
v_isShared_4666_ = v_isSharedCheck_4674_;
goto v_resetjp_4664_;
}
v_resetjp_4664_:
{
lean_object* v___x_4667_; lean_object* v___x_4668_; lean_object* v___x_4669_; lean_object* v___x_4670_; lean_object* v___x_4672_; 
v___x_4667_ = lean_io_error_to_string(v_a_4663_);
v___x_4668_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4668_, 0, v___x_4667_);
v___x_4669_ = l_Lean_MessageData_ofFormat(v___x_4668_);
lean_inc(v_ref_4658_);
v___x_4670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4670_, 0, v_ref_4658_);
lean_ctor_set(v___x_4670_, 1, v___x_4669_);
if (v_isShared_4666_ == 0)
{
lean_ctor_set(v___x_4665_, 0, v___x_4670_);
v___x_4672_ = v___x_4665_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4673_; 
v_reuseFailAlloc_4673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4673_, 0, v___x_4670_);
v___x_4672_ = v_reuseFailAlloc_4673_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
return v___x_4672_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg___boxed(lean_object* v_as_4675_, lean_object* v_sz_4676_, lean_object* v_i_4677_, lean_object* v_b_4678_, lean_object* v___y_4679_, lean_object* v___y_4680_){
_start:
{
size_t v_sz_boxed_4681_; size_t v_i_boxed_4682_; lean_object* v_res_4683_; 
v_sz_boxed_4681_ = lean_unbox_usize(v_sz_4676_);
lean_dec(v_sz_4676_);
v_i_boxed_4682_ = lean_unbox_usize(v_i_4677_);
lean_dec(v_i_4677_);
v_res_4683_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(v_as_4675_, v_sz_boxed_4681_, v_i_boxed_4682_, v_b_4678_, v___y_4679_);
lean_dec_ref(v___y_4679_);
lean_dec_ref(v_as_4675_);
return v_res_4683_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(lean_object* v_errors_4684_, lean_object* v_entries_4685_, lean_object* v_____r_4686_, uint8_t v_anyFailed_4687_, lean_object* v___y_4688_, lean_object* v___y_4689_){
_start:
{
lean_object* v___x_4691_; size_t v_sz_4692_; size_t v___x_4693_; lean_object* v___x_4694_; 
v___x_4691_ = lean_box(0);
v_sz_4692_ = lean_array_size(v_errors_4684_);
v___x_4693_ = ((size_t)0ULL);
v___x_4694_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(v_errors_4684_, v_sz_4692_, v___x_4693_, v___x_4691_, v___y_4688_);
if (lean_obj_tag(v___x_4694_) == 0)
{
lean_object* v___x_4696_; uint8_t v_isShared_4697_; uint8_t v_isSharedCheck_4703_; 
v_isSharedCheck_4703_ = !lean_is_exclusive(v___x_4694_);
if (v_isSharedCheck_4703_ == 0)
{
lean_object* v_unused_4704_; 
v_unused_4704_ = lean_ctor_get(v___x_4694_, 0);
lean_dec(v_unused_4704_);
v___x_4696_ = v___x_4694_;
v_isShared_4697_ = v_isSharedCheck_4703_;
goto v_resetjp_4695_;
}
else
{
lean_dec(v___x_4694_);
v___x_4696_ = lean_box(0);
v_isShared_4697_ = v_isSharedCheck_4703_;
goto v_resetjp_4695_;
}
v_resetjp_4695_:
{
lean_object* v___x_4698_; lean_object* v___x_4699_; lean_object* v___x_4701_; 
v___x_4698_ = lean_box(v_anyFailed_4687_);
v___x_4699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4699_, 0, v_entries_4685_);
lean_ctor_set(v___x_4699_, 1, v___x_4698_);
if (v_isShared_4697_ == 0)
{
lean_ctor_set(v___x_4696_, 0, v___x_4699_);
v___x_4701_ = v___x_4696_;
goto v_reusejp_4700_;
}
else
{
lean_object* v_reuseFailAlloc_4702_; 
v_reuseFailAlloc_4702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4702_, 0, v___x_4699_);
v___x_4701_ = v_reuseFailAlloc_4702_;
goto v_reusejp_4700_;
}
v_reusejp_4700_:
{
return v___x_4701_;
}
}
}
else
{
lean_object* v_a_4705_; lean_object* v___x_4707_; uint8_t v_isShared_4708_; uint8_t v_isSharedCheck_4712_; 
lean_dec_ref(v_entries_4685_);
v_a_4705_ = lean_ctor_get(v___x_4694_, 0);
v_isSharedCheck_4712_ = !lean_is_exclusive(v___x_4694_);
if (v_isSharedCheck_4712_ == 0)
{
v___x_4707_ = v___x_4694_;
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
else
{
lean_inc(v_a_4705_);
lean_dec(v___x_4694_);
v___x_4707_ = lean_box(0);
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
v_resetjp_4706_:
{
lean_object* v___x_4710_; 
if (v_isShared_4708_ == 0)
{
v___x_4710_ = v___x_4707_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v_a_4705_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0___boxed(lean_object* v_errors_4713_, lean_object* v_entries_4714_, lean_object* v_____r_4715_, lean_object* v_anyFailed_4716_, lean_object* v___y_4717_, lean_object* v___y_4718_, lean_object* v___y_4719_){
_start:
{
uint8_t v_anyFailed_boxed_4720_; lean_object* v_res_4721_; 
v_anyFailed_boxed_4720_ = lean_unbox(v_anyFailed_4716_);
v_res_4721_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(v_errors_4713_, v_entries_4714_, v_____r_4715_, v_anyFailed_boxed_4720_, v___y_4717_, v___y_4718_);
lean_dec(v___y_4718_);
lean_dec_ref(v___y_4717_);
lean_dec_ref(v_errors_4713_);
return v_res_4721_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(lean_object* v_sp_4722_, lean_object* v_env_4723_, lean_object* v_mod_4724_){
_start:
{
lean_object* v_a_4727_; lean_object* v_a_4731_; uint8_t v_anyFailed_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; lean_object* v___x_4751_; lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; uint16_t v___x_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; lean_object* v___x_4762_; lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; lean_object* v___x_4769_; uint8_t v___x_4770_; lean_object* v___x_4771_; lean_object* v___x_4772_; lean_object* v___x_4773_; lean_object* v___x_4774_; lean_object* v___y_4776_; lean_object* v_fileName_4792_; lean_object* v_fileMap_4793_; lean_object* v_currNamespace_4794_; lean_object* v_openDecls_4795_; lean_object* v_initHeartbeats_4796_; lean_object* v_maxHeartbeats_4797_; lean_object* v_quotContext_4798_; lean_object* v_currMacroScope_4799_; lean_object* v_cancelTk_x3f_4800_; lean_object* v_inheritedTraceOptions_4801_; lean_object* v_currRecDepth_4802_; lean_object* v_ref_4803_; uint8_t v_suppressElabErrors_4804_; uint8_t v_isRecordingDeps_4805_; lean_object* v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4826_; uint8_t v___y_4828_; lean_object* v_env_4849_; uint8_t v___x_4850_; uint8_t v___x_4851_; 
v_anyFailed_4748_ = 0;
v___x_4749_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_4750_ = l_Lean_instInhabitedFileMap_default;
v___x_4751_ = l_Lean_Options_empty;
v___x_4752_ = lean_box(0);
v___x_4753_ = lean_box(0);
v___x_4754_ = lean_unsigned_to_nat(0u);
v___x_4755_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5);
v___x_4756_ = l_Lean_firstFrontendMacroScope;
v___x_4757_ = lean_box(0);
v___x_4758_ = lean_box(0);
v___x_4759_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_4760_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7);
v___x_4761_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10));
v___x_4762_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11));
v___x_4763_ = lean_unsigned_to_nat(32u);
v___x_4764_ = lean_mk_empty_array_with_capacity(v___x_4763_);
lean_dec_ref(v___x_4764_);
v___x_4765_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14);
v___x_4766_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17);
v___x_4767_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_4768_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18);
v___x_4769_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19);
v___x_4770_ = 1;
v___x_4771_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20);
v___x_4772_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4772_, 0, v_env_4723_);
lean_ctor_set(v___x_4772_, 1, v___x_4760_);
lean_ctor_set(v___x_4772_, 2, v___x_4761_);
lean_ctor_set(v___x_4772_, 3, v___x_4762_);
lean_ctor_set(v___x_4772_, 4, v___x_4765_);
lean_ctor_set(v___x_4772_, 5, v___x_4766_);
lean_ctor_set(v___x_4772_, 6, v___x_4768_);
lean_ctor_set(v___x_4772_, 7, v___x_4769_);
lean_ctor_set(v___x_4772_, 8, v___x_4771_);
lean_ctor_set(v___x_4772_, 9, v___x_4767_);
v___x_4773_ = lean_io_get_num_heartbeats_unobserved();
v___x_4774_ = lean_st_mk_ref(v___x_4772_);
v___x_4824_ = l_Lean_inheritedTraceOptions;
v___x_4825_ = lean_st_ref_get(v___x_4824_);
v___x_4826_ = lean_st_ref_get(v___x_4774_);
v_env_4849_ = lean_ctor_get(v___x_4826_, 0);
lean_inc_ref(v_env_4849_);
lean_dec(v___x_4826_);
v___x_4850_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_4849_);
lean_dec_ref(v_env_4849_);
v___x_4851_ = lean_uint8_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22);
if (v___x_4851_ == 0)
{
if (v___x_4850_ == 0)
{
v___y_4828_ = v___x_4770_;
goto v___jp_4827_;
}
else
{
v_fileName_4792_ = v___x_4749_;
v_fileMap_4793_ = v___x_4750_;
v_currNamespace_4794_ = v___x_4752_;
v_openDecls_4795_ = v___x_4753_;
v_initHeartbeats_4796_ = v___x_4773_;
v_maxHeartbeats_4797_ = v___x_4755_;
v_quotContext_4798_ = v___x_4752_;
v_currMacroScope_4799_ = v___x_4756_;
v_cancelTk_x3f_4800_ = v___x_4757_;
v_inheritedTraceOptions_4801_ = v___x_4825_;
v_currRecDepth_4802_ = v___x_4754_;
v_ref_4803_ = v___x_4758_;
v_suppressElabErrors_4804_ = v_anyFailed_4748_;
v_isRecordingDeps_4805_ = v_anyFailed_4748_;
goto v___jp_4791_;
}
}
else
{
if (v___x_4850_ == 0)
{
v_fileName_4792_ = v___x_4749_;
v_fileMap_4793_ = v___x_4750_;
v_currNamespace_4794_ = v___x_4752_;
v_openDecls_4795_ = v___x_4753_;
v_initHeartbeats_4796_ = v___x_4773_;
v_maxHeartbeats_4797_ = v___x_4755_;
v_quotContext_4798_ = v___x_4752_;
v_currMacroScope_4799_ = v___x_4756_;
v_cancelTk_x3f_4800_ = v___x_4757_;
v_inheritedTraceOptions_4801_ = v___x_4825_;
v_currRecDepth_4802_ = v___x_4754_;
v_ref_4803_ = v___x_4758_;
v_suppressElabErrors_4804_ = v_anyFailed_4748_;
v_isRecordingDeps_4805_ = v_anyFailed_4748_;
goto v___jp_4791_;
}
else
{
v___y_4828_ = v_anyFailed_4748_;
goto v___jp_4827_;
}
}
v___jp_4726_:
{
lean_object* v___x_4728_; lean_object* v___x_4729_; 
v___x_4728_ = lean_mk_io_user_error(v_a_4727_);
v___x_4729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4729_, 0, v___x_4728_);
return v___x_4729_;
}
v___jp_4730_:
{
if (lean_obj_tag(v_a_4731_) == 0)
{
lean_object* v_msg_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; 
v_msg_4732_ = lean_ctor_get(v_a_4731_, 1);
lean_inc_ref(v_msg_4732_);
lean_dec_ref_known(v_a_4731_, 2);
v___x_4733_ = l_Lean_MessageData_toString(v_msg_4732_);
v___x_4734_ = lean_mk_io_user_error(v___x_4733_);
v___x_4735_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4735_, 0, v___x_4734_);
return v___x_4735_;
}
else
{
lean_object* v_id_4736_; lean_object* v___x_4737_; 
v_id_4736_ = lean_ctor_get(v_a_4731_, 0);
lean_inc(v_id_4736_);
lean_dec_ref_known(v_a_4731_, 2);
v___x_4737_ = l_Lean_InternalExceptionId_getName(v_id_4736_);
if (lean_obj_tag(v___x_4737_) == 0)
{
lean_object* v_a_4738_; lean_object* v___x_4739_; uint8_t v___x_4740_; lean_object* v___x_4741_; lean_object* v___x_4742_; 
lean_dec(v_id_4736_);
v_a_4738_ = lean_ctor_get(v___x_4737_, 0);
lean_inc(v_a_4738_);
lean_dec_ref_known(v___x_4737_, 1);
v___x_4739_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0));
v___x_4740_ = 1;
v___x_4741_ = l_Lean_Name_toString(v_a_4738_, v___x_4740_);
v___x_4742_ = lean_string_append(v___x_4739_, v___x_4741_);
lean_dec_ref(v___x_4741_);
v_a_4727_ = v___x_4742_;
goto v___jp_4726_;
}
else
{
lean_object* v___x_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; 
lean_dec_ref_known(v___x_4737_, 1);
v___x_4743_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1));
v___x_4744_ = l_Nat_reprFast(v_id_4736_);
v___x_4745_ = lean_string_append(v___x_4743_, v___x_4744_);
lean_dec_ref(v___x_4744_);
v___x_4746_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2));
v___x_4747_ = lean_string_append(v___x_4745_, v___x_4746_);
v_a_4727_ = v___x_4747_;
goto v___jp_4726_;
}
}
}
v___jp_4775_:
{
if (lean_obj_tag(v___y_4776_) == 0)
{
lean_object* v_a_4777_; lean_object* v___x_4779_; uint8_t v_isShared_4780_; uint8_t v_isSharedCheck_4789_; 
v_a_4777_ = lean_ctor_get(v___y_4776_, 0);
v_isSharedCheck_4789_ = !lean_is_exclusive(v___y_4776_);
if (v_isSharedCheck_4789_ == 0)
{
v___x_4779_ = v___y_4776_;
v_isShared_4780_ = v_isSharedCheck_4789_;
goto v_resetjp_4778_;
}
else
{
lean_inc(v_a_4777_);
lean_dec(v___y_4776_);
v___x_4779_ = lean_box(0);
v_isShared_4780_ = v_isSharedCheck_4789_;
goto v_resetjp_4778_;
}
v_resetjp_4778_:
{
lean_object* v___x_4781_; lean_object* v_fst_4782_; lean_object* v_snd_4783_; lean_object* v___x_4784_; uint8_t v___x_4785_; lean_object* v___x_4787_; 
v___x_4781_ = lean_st_ref_get(v___x_4774_);
lean_dec(v___x_4774_);
lean_dec(v___x_4781_);
v_fst_4782_ = lean_ctor_get(v_a_4777_, 0);
lean_inc(v_fst_4782_);
v_snd_4783_ = lean_ctor_get(v_a_4777_, 1);
lean_inc(v_snd_4783_);
lean_dec(v_a_4777_);
v___x_4784_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4784_, 0, v_fst_4782_);
v___x_4785_ = lean_unbox(v_snd_4783_);
lean_dec(v_snd_4783_);
lean_ctor_set_uint8(v___x_4784_, sizeof(void*)*1, v___x_4785_);
if (v_isShared_4780_ == 0)
{
lean_ctor_set(v___x_4779_, 0, v___x_4784_);
v___x_4787_ = v___x_4779_;
goto v_reusejp_4786_;
}
else
{
lean_object* v_reuseFailAlloc_4788_; 
v_reuseFailAlloc_4788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4788_, 0, v___x_4784_);
v___x_4787_ = v_reuseFailAlloc_4788_;
goto v_reusejp_4786_;
}
v_reusejp_4786_:
{
return v___x_4787_;
}
}
}
else
{
lean_object* v_a_4790_; 
lean_dec(v___x_4774_);
v_a_4790_ = lean_ctor_get(v___y_4776_, 0);
lean_inc(v_a_4790_);
lean_dec_ref_known(v___y_4776_, 1);
v_a_4731_ = v_a_4790_;
goto v___jp_4730_;
}
}
v___jp_4791_:
{
lean_object* v___x_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; 
v___x_4806_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4);
lean_inc(v_cancelTk_x3f_4800_);
lean_inc(v_currMacroScope_4799_);
lean_inc(v_quotContext_4798_);
lean_inc(v_maxHeartbeats_4797_);
lean_inc(v_openDecls_4795_);
lean_inc(v_currNamespace_4794_);
lean_inc_ref(v_fileMap_4793_);
lean_inc_ref(v_fileName_4792_);
v___x_4807_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4807_, 0, v_fileName_4792_);
lean_ctor_set(v___x_4807_, 1, v_fileMap_4793_);
lean_ctor_set(v___x_4807_, 2, v___x_4751_);
lean_ctor_set(v___x_4807_, 3, v___x_4806_);
lean_ctor_set(v___x_4807_, 4, v_currNamespace_4794_);
lean_ctor_set(v___x_4807_, 5, v_openDecls_4795_);
lean_ctor_set(v___x_4807_, 6, v_initHeartbeats_4796_);
lean_ctor_set(v___x_4807_, 7, v_maxHeartbeats_4797_);
lean_ctor_set(v___x_4807_, 8, v_quotContext_4798_);
lean_ctor_set(v___x_4807_, 9, v_currMacroScope_4799_);
lean_ctor_set(v___x_4807_, 10, v_cancelTk_x3f_4800_);
lean_ctor_set(v___x_4807_, 11, v_inheritedTraceOptions_4801_);
lean_inc(v_ref_4803_);
v___x_4808_ = lean_alloc_ctor(0, 3, 4);
lean_ctor_set(v___x_4808_, 0, v___x_4807_);
lean_ctor_set(v___x_4808_, 1, v_currRecDepth_4802_);
lean_ctor_set(v___x_4808_, 2, v_ref_4803_);
lean_ctor_set_uint16(v___x_4808_, sizeof(void*)*3, v___x_4759_);
lean_ctor_set_uint8(v___x_4808_, sizeof(void*)*3 + 2, v_suppressElabErrors_4804_);
lean_ctor_set_uint8(v___x_4808_, sizeof(void*)*3 + 3, v_isRecordingDeps_4805_);
v___x_4809_ = l_Lean_Linter_CodeQuality_getPackageChecks(v___x_4808_, v___x_4774_);
if (lean_obj_tag(v___x_4809_) == 0)
{
lean_object* v_a_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; 
v_a_4810_ = lean_ctor_get(v___x_4809_, 0);
lean_inc(v_a_4810_);
lean_dec_ref_known(v___x_4809_, 1);
v___x_4811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4811_, 0, v_sp_4722_);
lean_ctor_set(v___x_4811_, 1, v_mod_4724_);
v___x_4812_ = l_Lean_Linter_CodeQuality_runPackageChecks(v_a_4810_, v___x_4811_, v___x_4808_, v___x_4774_);
if (lean_obj_tag(v___x_4812_) == 0)
{
lean_object* v_a_4813_; lean_object* v_entries_4814_; lean_object* v_errors_4815_; lean_object* v___x_4816_; uint8_t v___x_4817_; 
v_a_4813_ = lean_ctor_get(v___x_4812_, 0);
lean_inc(v_a_4813_);
lean_dec_ref_known(v___x_4812_, 1);
v_entries_4814_ = lean_ctor_get(v_a_4813_, 0);
lean_inc_ref(v_entries_4814_);
v_errors_4815_ = lean_ctor_get(v_a_4813_, 1);
lean_inc_ref(v_errors_4815_);
lean_dec(v_a_4813_);
v___x_4816_ = lean_array_get_size(v_errors_4815_);
v___x_4817_ = lean_nat_dec_eq(v___x_4816_, v___x_4754_);
if (v___x_4817_ == 0)
{
lean_object* v___x_4818_; lean_object* v___x_4819_; 
v___x_4818_ = lean_box(0);
v___x_4819_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(v_errors_4815_, v_entries_4814_, v___x_4818_, v___x_4770_, v___x_4808_, v___x_4774_);
lean_dec_ref_known(v___x_4808_, 3);
lean_dec_ref(v_errors_4815_);
v___y_4776_ = v___x_4819_;
goto v___jp_4775_;
}
else
{
lean_object* v___x_4820_; lean_object* v___x_4821_; 
v___x_4820_ = lean_box(0);
v___x_4821_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(v_errors_4815_, v_entries_4814_, v___x_4820_, v_anyFailed_4748_, v___x_4808_, v___x_4774_);
lean_dec_ref_known(v___x_4808_, 3);
lean_dec_ref(v_errors_4815_);
v___y_4776_ = v___x_4821_;
goto v___jp_4775_;
}
}
else
{
lean_object* v_a_4822_; 
lean_dec_ref_known(v___x_4808_, 3);
lean_dec(v___x_4774_);
v_a_4822_ = lean_ctor_get(v___x_4812_, 0);
lean_inc(v_a_4822_);
lean_dec_ref_known(v___x_4812_, 1);
v_a_4731_ = v_a_4822_;
goto v___jp_4730_;
}
}
else
{
lean_object* v_a_4823_; 
lean_dec_ref_known(v___x_4808_, 3);
lean_dec(v___x_4774_);
lean_dec(v_mod_4724_);
lean_dec(v_sp_4722_);
v_a_4823_ = lean_ctor_get(v___x_4809_, 0);
lean_inc(v_a_4823_);
lean_dec_ref_known(v___x_4809_, 1);
v_a_4731_ = v_a_4823_;
goto v___jp_4730_;
}
}
v___jp_4827_:
{
lean_object* v___x_4829_; lean_object* v_env_4830_; lean_object* v_nextMacroScope_4831_; lean_object* v_ngen_4832_; lean_object* v_auxDeclNGen_4833_; lean_object* v_traceState_4834_; lean_object* v_recordedDeps_4835_; lean_object* v_messages_4836_; lean_object* v_infoState_4837_; lean_object* v_snapshotTasks_4838_; lean_object* v___x_4840_; uint8_t v_isShared_4841_; uint8_t v_isSharedCheck_4847_; 
v___x_4829_ = lean_st_ref_take(v___x_4774_);
v_env_4830_ = lean_ctor_get(v___x_4829_, 0);
v_nextMacroScope_4831_ = lean_ctor_get(v___x_4829_, 1);
v_ngen_4832_ = lean_ctor_get(v___x_4829_, 2);
v_auxDeclNGen_4833_ = lean_ctor_get(v___x_4829_, 3);
v_traceState_4834_ = lean_ctor_get(v___x_4829_, 4);
v_recordedDeps_4835_ = lean_ctor_get(v___x_4829_, 6);
v_messages_4836_ = lean_ctor_get(v___x_4829_, 7);
v_infoState_4837_ = lean_ctor_get(v___x_4829_, 8);
v_snapshotTasks_4838_ = lean_ctor_get(v___x_4829_, 9);
v_isSharedCheck_4847_ = !lean_is_exclusive(v___x_4829_);
if (v_isSharedCheck_4847_ == 0)
{
lean_object* v_unused_4848_; 
v_unused_4848_ = lean_ctor_get(v___x_4829_, 5);
lean_dec(v_unused_4848_);
v___x_4840_ = v___x_4829_;
v_isShared_4841_ = v_isSharedCheck_4847_;
goto v_resetjp_4839_;
}
else
{
lean_inc(v_snapshotTasks_4838_);
lean_inc(v_infoState_4837_);
lean_inc(v_messages_4836_);
lean_inc(v_recordedDeps_4835_);
lean_inc(v_traceState_4834_);
lean_inc(v_auxDeclNGen_4833_);
lean_inc(v_ngen_4832_);
lean_inc(v_nextMacroScope_4831_);
lean_inc(v_env_4830_);
lean_dec(v___x_4829_);
v___x_4840_ = lean_box(0);
v_isShared_4841_ = v_isSharedCheck_4847_;
goto v_resetjp_4839_;
}
v_resetjp_4839_:
{
lean_object* v___x_4842_; lean_object* v___x_4844_; 
v___x_4842_ = l_Lean_Kernel_enableDiag(v_env_4830_, v___y_4828_);
if (v_isShared_4841_ == 0)
{
lean_ctor_set(v___x_4840_, 5, v___x_4766_);
lean_ctor_set(v___x_4840_, 0, v___x_4842_);
v___x_4844_ = v___x_4840_;
goto v_reusejp_4843_;
}
else
{
lean_object* v_reuseFailAlloc_4846_; 
v_reuseFailAlloc_4846_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4846_, 0, v___x_4842_);
lean_ctor_set(v_reuseFailAlloc_4846_, 1, v_nextMacroScope_4831_);
lean_ctor_set(v_reuseFailAlloc_4846_, 2, v_ngen_4832_);
lean_ctor_set(v_reuseFailAlloc_4846_, 3, v_auxDeclNGen_4833_);
lean_ctor_set(v_reuseFailAlloc_4846_, 4, v_traceState_4834_);
lean_ctor_set(v_reuseFailAlloc_4846_, 5, v___x_4766_);
lean_ctor_set(v_reuseFailAlloc_4846_, 6, v_recordedDeps_4835_);
lean_ctor_set(v_reuseFailAlloc_4846_, 7, v_messages_4836_);
lean_ctor_set(v_reuseFailAlloc_4846_, 8, v_infoState_4837_);
lean_ctor_set(v_reuseFailAlloc_4846_, 9, v_snapshotTasks_4838_);
v___x_4844_ = v_reuseFailAlloc_4846_;
goto v_reusejp_4843_;
}
v_reusejp_4843_:
{
lean_object* v___x_4845_; 
v___x_4845_ = lean_st_ref_put(v___x_4774_, v___x_4844_);
v_fileName_4792_ = v___x_4749_;
v_fileMap_4793_ = v___x_4750_;
v_currNamespace_4794_ = v___x_4752_;
v_openDecls_4795_ = v___x_4753_;
v_initHeartbeats_4796_ = v___x_4773_;
v_maxHeartbeats_4797_ = v___x_4755_;
v_quotContext_4798_ = v___x_4752_;
v_currMacroScope_4799_ = v___x_4756_;
v_cancelTk_x3f_4800_ = v___x_4757_;
v_inheritedTraceOptions_4801_ = v___x_4825_;
v_currRecDepth_4802_ = v___x_4754_;
v_ref_4803_ = v___x_4758_;
v_suppressElabErrors_4804_ = v_anyFailed_4748_;
v_isRecordingDeps_4805_ = v_anyFailed_4748_;
goto v___jp_4791_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___boxed(lean_object* v_sp_4852_, lean_object* v_env_4853_, lean_object* v_mod_4854_, lean_object* v_a_4855_){
_start:
{
lean_object* v_res_4856_; 
v_res_4856_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(v_sp_4852_, v_env_4853_, v_mod_4854_);
return v_res_4856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1(lean_object* v_as_4857_, size_t v_sz_4858_, size_t v_i_4859_, lean_object* v_b_4860_, lean_object* v___y_4861_, lean_object* v___y_4862_){
_start:
{
lean_object* v___x_4864_; 
v___x_4864_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(v_as_4857_, v_sz_4858_, v_i_4859_, v_b_4860_, v___y_4861_);
return v___x_4864_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___boxed(lean_object* v_as_4865_, lean_object* v_sz_4866_, lean_object* v_i_4867_, lean_object* v_b_4868_, lean_object* v___y_4869_, lean_object* v___y_4870_, lean_object* v___y_4871_){
_start:
{
size_t v_sz_boxed_4872_; size_t v_i_boxed_4873_; lean_object* v_res_4874_; 
v_sz_boxed_4872_ = lean_unbox_usize(v_sz_4866_);
lean_dec(v_sz_4866_);
v_i_boxed_4873_ = lean_unbox_usize(v_i_4867_);
lean_dec(v_i_4867_);
v_res_4874_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1(v_as_4865_, v_sz_boxed_4872_, v_i_boxed_4873_, v_b_4868_, v___y_4869_, v___y_4870_);
lean_dec(v___y_4870_);
lean_dec_ref(v___y_4869_);
lean_dec_ref(v_as_4865_);
return v_res_4874_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1(){
_start:
{
lean_object* v___x_4876_; 
v___x_4876_ = lean_enable_initializer_execution();
return v___x_4876_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1___boxed(lean_object* v_a_4877_){
_start:
{
lean_object* v_res_4878_; 
v_res_4878_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1();
return v_res_4878_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4(lean_object* v_region_4879_){
_start:
{
lean_object* v___x_4881_; 
v___x_4881_ = lean_compacted_region_free(v_region_4879_);
return v___x_4881_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4___boxed(lean_object* v_region_4882_, lean_object* v_a_4883_){
_start:
{
lean_object* v_res_4884_; 
v_res_4884_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4(v_region_4882_);
return v_res_4884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(lean_object* v_o_4888_, lean_object* v_k_4889_, uint8_t v_v_4890_){
_start:
{
lean_object* v_map_4891_; uint8_t v_hasTrace_4892_; lean_object* v___x_4894_; uint8_t v_isShared_4895_; uint8_t v_isSharedCheck_4906_; 
v_map_4891_ = lean_ctor_get(v_o_4888_, 0);
v_hasTrace_4892_ = lean_ctor_get_uint8(v_o_4888_, sizeof(void*)*1);
v_isSharedCheck_4906_ = !lean_is_exclusive(v_o_4888_);
if (v_isSharedCheck_4906_ == 0)
{
v___x_4894_ = v_o_4888_;
v_isShared_4895_ = v_isSharedCheck_4906_;
goto v_resetjp_4893_;
}
else
{
lean_inc(v_map_4891_);
lean_dec(v_o_4888_);
v___x_4894_ = lean_box(0);
v_isShared_4895_ = v_isSharedCheck_4906_;
goto v_resetjp_4893_;
}
v_resetjp_4893_:
{
lean_object* v___x_4896_; lean_object* v___x_4897_; 
v___x_4896_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_4896_, 0, v_v_4890_);
lean_inc(v_k_4889_);
v___x_4897_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_4889_, v___x_4896_, v_map_4891_);
if (v_hasTrace_4892_ == 0)
{
lean_object* v___x_4898_; uint8_t v___x_4899_; lean_object* v___x_4901_; 
v___x_4898_ = ((lean_object*)(l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1));
v___x_4899_ = l_Lean_Name_isPrefixOf(v___x_4898_, v_k_4889_);
lean_dec(v_k_4889_);
if (v_isShared_4895_ == 0)
{
lean_ctor_set(v___x_4894_, 0, v___x_4897_);
v___x_4901_ = v___x_4894_;
goto v_reusejp_4900_;
}
else
{
lean_object* v_reuseFailAlloc_4902_; 
v_reuseFailAlloc_4902_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4902_, 0, v___x_4897_);
v___x_4901_ = v_reuseFailAlloc_4902_;
goto v_reusejp_4900_;
}
v_reusejp_4900_:
{
lean_ctor_set_uint8(v___x_4901_, sizeof(void*)*1, v___x_4899_);
return v___x_4901_;
}
}
else
{
lean_object* v___x_4904_; 
lean_dec(v_k_4889_);
if (v_isShared_4895_ == 0)
{
lean_ctor_set(v___x_4894_, 0, v___x_4897_);
v___x_4904_ = v___x_4894_;
goto v_reusejp_4903_;
}
else
{
lean_object* v_reuseFailAlloc_4905_; 
v_reuseFailAlloc_4905_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4905_, 0, v___x_4897_);
lean_ctor_set_uint8(v_reuseFailAlloc_4905_, sizeof(void*)*1, v_hasTrace_4892_);
v___x_4904_ = v_reuseFailAlloc_4905_;
goto v_reusejp_4903_;
}
v_reusejp_4903_:
{
return v___x_4904_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___boxed(lean_object* v_o_4907_, lean_object* v_k_4908_, lean_object* v_v_4909_){
_start:
{
uint8_t v_v_boxed_4910_; lean_object* v_res_4911_; 
v_v_boxed_4910_ = lean_unbox(v_v_4909_);
v_res_4911_ = l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(v_o_4907_, v_k_4908_, v_v_boxed_4910_);
return v_res_4911_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4(lean_object* v_s_4912_){
_start:
{
lean_object* v___x_4914_; lean_object* v___x_4915_; uint32_t v___x_4916_; lean_object* v___x_4917_; lean_object* v___x_4918_; 
v___x_4914_ = lean_unsigned_to_nat(80u);
v___x_4915_ = l_Lean_Json_pretty(v_s_4912_, v___x_4914_);
v___x_4916_ = 10;
v___x_4917_ = lean_string_push(v___x_4915_, v___x_4916_);
v___x_4918_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_4917_);
return v___x_4918_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4___boxed(lean_object* v_s_4919_, lean_object* v_a_4920_){
_start:
{
lean_object* v_res_4921_; 
v_res_4921_ = l_IO_println___at___00Lake_BuiltinLint_run_spec__4(v_s_4919_);
return v_res_4921_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(lean_object* v_as_4922_, size_t v_sz_4923_, size_t v_i_4924_, lean_object* v_b_4925_){
_start:
{
uint8_t v___x_4927_; 
v___x_4927_ = lean_usize_dec_lt(v_i_4924_, v_sz_4923_);
if (v___x_4927_ == 0)
{
lean_object* v___x_4928_; 
v___x_4928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4928_, 0, v_b_4925_);
return v___x_4928_;
}
else
{
lean_object* v___x_4929_; lean_object* v_a_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; 
v___x_4929_ = lean_box(0);
v_a_4930_ = lean_array_uget_borrowed(v_as_4922_, v_i_4924_);
lean_inc(v_a_4930_);
v___x_4931_ = l_Lean_Linter_CodeQuality_instToJsonEntry_toJson(v_a_4930_);
v___x_4932_ = l_IO_println___at___00Lake_BuiltinLint_run_spec__4(v___x_4931_);
if (lean_obj_tag(v___x_4932_) == 0)
{
size_t v___x_4933_; size_t v___x_4934_; 
lean_dec_ref_known(v___x_4932_, 1);
v___x_4933_ = ((size_t)1ULL);
v___x_4934_ = lean_usize_add(v_i_4924_, v___x_4933_);
v_i_4924_ = v___x_4934_;
v_b_4925_ = v___x_4929_;
goto _start;
}
else
{
return v___x_4932_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5___boxed(lean_object* v_as_4936_, lean_object* v_sz_4937_, lean_object* v_i_4938_, lean_object* v_b_4939_, lean_object* v___y_4940_){
_start:
{
size_t v_sz_boxed_4941_; size_t v_i_boxed_4942_; lean_object* v_res_4943_; 
v_sz_boxed_4941_ = lean_unbox_usize(v_sz_4937_);
lean_dec(v_sz_4937_);
v_i_boxed_4942_ = lean_unbox_usize(v_i_4938_);
lean_dec(v_i_4938_);
v_res_4943_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(v_as_4936_, v_sz_boxed_4941_, v_i_boxed_4942_, v_b_4939_);
lean_dec_ref(v_as_4936_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(lean_object* v___x_4944_, size_t v_sz_4945_, size_t v_i_4946_, lean_object* v_bs_4947_){
_start:
{
uint8_t v_anyUnlocated_4948_; 
v_anyUnlocated_4948_ = lean_usize_dec_lt(v_i_4946_, v_sz_4945_);
if (v_anyUnlocated_4948_ == 0)
{
return v_bs_4947_;
}
else
{
lean_object* v___x_4949_; uint8_t v_anyFailed_4950_; lean_object* v_v_4951_; lean_object* v_bs_x27_4952_; lean_object* v___x_4953_; size_t v___x_4954_; size_t v___x_4955_; lean_object* v___x_4956_; 
v___x_4949_ = lean_unsigned_to_nat(0u);
v_anyFailed_4950_ = lean_nat_dec_eq(v___x_4944_, v___x_4949_);
v_v_4951_ = lean_array_uget(v_bs_4947_, v_i_4946_);
v_bs_x27_4952_ = lean_array_uset(v_bs_4947_, v_i_4946_, v___x_4949_);
v___x_4953_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_4953_, 0, v_v_4951_);
lean_ctor_set_uint8(v___x_4953_, sizeof(void*)*1, v_anyFailed_4950_);
lean_ctor_set_uint8(v___x_4953_, sizeof(void*)*1 + 1, v_anyUnlocated_4948_);
lean_ctor_set_uint8(v___x_4953_, sizeof(void*)*1 + 2, v_anyFailed_4950_);
v___x_4954_ = ((size_t)1ULL);
v___x_4955_ = lean_usize_add(v_i_4946_, v___x_4954_);
v___x_4956_ = lean_array_uset(v_bs_x27_4952_, v_i_4946_, v___x_4953_);
v_i_4946_ = v___x_4955_;
v_bs_4947_ = v___x_4956_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1___boxed(lean_object* v___x_4958_, lean_object* v_sz_4959_, lean_object* v_i_4960_, lean_object* v_bs_4961_){
_start:
{
size_t v_sz_boxed_4962_; size_t v_i_boxed_4963_; lean_object* v_res_4964_; 
v_sz_boxed_4962_ = lean_unbox_usize(v_sz_4959_);
lean_dec(v_sz_4959_);
v_i_boxed_4963_ = lean_unbox_usize(v_i_4960_);
lean_dec(v_i_4960_);
v_res_4964_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(v___x_4958_, v_sz_boxed_4962_, v_i_boxed_4963_, v_bs_4961_);
lean_dec(v___x_4958_);
return v_res_4964_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(lean_object* v_as_4965_, size_t v_i_4966_, size_t v_stop_4967_, lean_object* v_b_4968_){
_start:
{
uint8_t v___x_4969_; 
v___x_4969_ = lean_usize_dec_eq(v_i_4966_, v_stop_4967_);
if (v___x_4969_ == 0)
{
lean_object* v___x_4970_; lean_object* v_fst_4971_; lean_object* v_snd_4972_; uint8_t v___x_4973_; lean_object* v___x_4974_; size_t v___x_4975_; size_t v___x_4976_; 
v___x_4970_ = lean_array_uget_borrowed(v_as_4965_, v_i_4966_);
v_fst_4971_ = lean_ctor_get(v___x_4970_, 0);
v_snd_4972_ = lean_ctor_get(v___x_4970_, 1);
v___x_4973_ = lean_unbox(v_snd_4972_);
lean_inc(v_fst_4971_);
v___x_4974_ = l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(v_b_4968_, v_fst_4971_, v___x_4973_);
v___x_4975_ = ((size_t)1ULL);
v___x_4976_ = lean_usize_add(v_i_4966_, v___x_4975_);
v_i_4966_ = v___x_4976_;
v_b_4968_ = v___x_4974_;
goto _start;
}
else
{
return v_b_4968_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2___boxed(lean_object* v_as_4978_, lean_object* v_i_4979_, lean_object* v_stop_4980_, lean_object* v_b_4981_){
_start:
{
size_t v_i_boxed_4982_; size_t v_stop_boxed_4983_; lean_object* v_res_4984_; 
v_i_boxed_4982_ = lean_unbox_usize(v_i_4979_);
lean_dec(v_i_4979_);
v_stop_boxed_4983_ = lean_unbox_usize(v_stop_4980_);
lean_dec(v_stop_4980_);
v_res_4984_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(v_as_4978_, v_i_boxed_4982_, v_stop_boxed_4983_, v_b_4981_);
lean_dec_ref(v_as_4978_);
return v_res_4984_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(lean_object* v___x_4994_, lean_object* v_checkImports_4995_, lean_object* v_args_4996_, lean_object* v___x_4997_, lean_object* v_as_4998_, size_t v_sz_4999_, size_t v_i_5000_, lean_object* v_b_5001_){
_start:
{
lean_object* v_a_5004_; lean_object* v___x_5008_; uint8_t v_anyFailed_5009_; uint8_t v_anyUnlocated_5010_; lean_object* v___x_5011_; lean_object* v_envLinterModule_5012_; uint8_t v___x_5013_; 
v___x_5008_ = lean_unsigned_to_nat(0u);
v_anyFailed_5009_ = lean_nat_dec_eq(v___x_4994_, v___x_5008_);
v_anyUnlocated_5010_ = 1;
v___x_5011_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3));
v_envLinterModule_5012_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_envLinterModule_5012_, 0, v___x_5011_);
lean_ctor_set_uint8(v_envLinterModule_5012_, sizeof(void*)*1, v_anyFailed_5009_);
lean_ctor_set_uint8(v_envLinterModule_5012_, sizeof(void*)*1 + 1, v_anyUnlocated_5010_);
lean_ctor_set_uint8(v_envLinterModule_5012_, sizeof(void*)*1 + 2, v_anyFailed_5009_);
v___x_5013_ = lean_usize_dec_lt(v_i_5000_, v_sz_4999_);
if (v___x_5013_ == 0)
{
lean_object* v___x_5014_; 
lean_dec_ref_known(v_envLinterModule_5012_, 1);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v___x_5014_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5014_, 0, v_b_5001_);
return v___x_5014_;
}
else
{
lean_object* v_snd_5015_; lean_object* v_snd_5016_; lean_object* v_snd_5017_; lean_object* v_snd_5018_; lean_object* v_fst_5019_; lean_object* v___x_5021_; uint8_t v_isShared_5022_; uint8_t v_isSharedCheck_5341_; 
v_snd_5015_ = lean_ctor_get(v_b_5001_, 1);
lean_inc(v_snd_5015_);
v_snd_5016_ = lean_ctor_get(v_snd_5015_, 1);
lean_inc(v_snd_5016_);
v_snd_5017_ = lean_ctor_get(v_snd_5016_, 1);
lean_inc(v_snd_5017_);
v_snd_5018_ = lean_ctor_get(v_snd_5017_, 1);
lean_inc(v_snd_5018_);
v_fst_5019_ = lean_ctor_get(v_b_5001_, 0);
v_isSharedCheck_5341_ = !lean_is_exclusive(v_b_5001_);
if (v_isSharedCheck_5341_ == 0)
{
lean_object* v_unused_5342_; 
v_unused_5342_ = lean_ctor_get(v_b_5001_, 1);
lean_dec(v_unused_5342_);
v___x_5021_ = v_b_5001_;
v_isShared_5022_ = v_isSharedCheck_5341_;
goto v_resetjp_5020_;
}
else
{
lean_inc(v_fst_5019_);
lean_dec(v_b_5001_);
v___x_5021_ = lean_box(0);
v_isShared_5022_ = v_isSharedCheck_5341_;
goto v_resetjp_5020_;
}
v_resetjp_5020_:
{
lean_object* v_fst_5023_; lean_object* v___x_5025_; uint8_t v_isShared_5026_; uint8_t v_isSharedCheck_5339_; 
v_fst_5023_ = lean_ctor_get(v_snd_5015_, 0);
v_isSharedCheck_5339_ = !lean_is_exclusive(v_snd_5015_);
if (v_isSharedCheck_5339_ == 0)
{
lean_object* v_unused_5340_; 
v_unused_5340_ = lean_ctor_get(v_snd_5015_, 1);
lean_dec(v_unused_5340_);
v___x_5025_ = v_snd_5015_;
v_isShared_5026_ = v_isSharedCheck_5339_;
goto v_resetjp_5024_;
}
else
{
lean_inc(v_fst_5023_);
lean_dec(v_snd_5015_);
v___x_5025_ = lean_box(0);
v_isShared_5026_ = v_isSharedCheck_5339_;
goto v_resetjp_5024_;
}
v_resetjp_5024_:
{
lean_object* v_fst_5027_; lean_object* v___x_5029_; uint8_t v_isShared_5030_; uint8_t v_isSharedCheck_5337_; 
v_fst_5027_ = lean_ctor_get(v_snd_5016_, 0);
v_isSharedCheck_5337_ = !lean_is_exclusive(v_snd_5016_);
if (v_isSharedCheck_5337_ == 0)
{
lean_object* v_unused_5338_; 
v_unused_5338_ = lean_ctor_get(v_snd_5016_, 1);
lean_dec(v_unused_5338_);
v___x_5029_ = v_snd_5016_;
v_isShared_5030_ = v_isSharedCheck_5337_;
goto v_resetjp_5028_;
}
else
{
lean_inc(v_fst_5027_);
lean_dec(v_snd_5016_);
v___x_5029_ = lean_box(0);
v_isShared_5030_ = v_isSharedCheck_5337_;
goto v_resetjp_5028_;
}
v_resetjp_5028_:
{
lean_object* v_fst_5031_; lean_object* v___x_5033_; uint8_t v_isShared_5034_; uint8_t v_isSharedCheck_5335_; 
v_fst_5031_ = lean_ctor_get(v_snd_5017_, 0);
v_isSharedCheck_5335_ = !lean_is_exclusive(v_snd_5017_);
if (v_isSharedCheck_5335_ == 0)
{
lean_object* v_unused_5336_; 
v_unused_5336_ = lean_ctor_get(v_snd_5017_, 1);
lean_dec(v_unused_5336_);
v___x_5033_ = v_snd_5017_;
v_isShared_5034_ = v_isSharedCheck_5335_;
goto v_resetjp_5032_;
}
else
{
lean_inc(v_fst_5031_);
lean_dec(v_snd_5017_);
v___x_5033_ = lean_box(0);
v_isShared_5034_ = v_isSharedCheck_5335_;
goto v_resetjp_5032_;
}
v_resetjp_5032_:
{
lean_object* v_fst_5035_; lean_object* v_snd_5036_; lean_object* v___x_5038_; uint8_t v_isShared_5039_; uint8_t v_isSharedCheck_5334_; 
v_fst_5035_ = lean_ctor_get(v_snd_5018_, 0);
v_snd_5036_ = lean_ctor_get(v_snd_5018_, 1);
v_isSharedCheck_5334_ = !lean_is_exclusive(v_snd_5018_);
if (v_isSharedCheck_5334_ == 0)
{
v___x_5038_ = v_snd_5018_;
v_isShared_5039_ = v_isSharedCheck_5334_;
goto v_resetjp_5037_;
}
else
{
lean_inc(v_snd_5036_);
lean_inc(v_fst_5035_);
lean_dec(v_snd_5018_);
v___x_5038_ = lean_box(0);
v_isShared_5039_ = v_isSharedCheck_5334_;
goto v_resetjp_5037_;
}
v_resetjp_5037_:
{
lean_object* v___x_5040_; lean_object* v_a_5041_; uint8_t v___y_5043_; lean_object* v___y_5044_; lean_object* v___y_5045_; uint8_t v_anyFailed_5046_; uint8_t v_anyUnlocated_5047_; lean_object* v_records_5048_; lean_object* v_codeQualityEntries_5049_; uint8_t v___y_5195_; lean_object* v___y_5196_; lean_object* v___y_5197_; uint8_t v_anyFailed_5198_; uint8_t v_anyUnlocated_5199_; lean_object* v_records_5200_; lean_object* v_codeQualityEntries_5201_; uint8_t v___y_5219_; lean_object* v___y_5220_; lean_object* v___y_5221_; lean_object* v___y_5261_; uint8_t v___y_5262_; lean_object* v_modFile_5301_; lean_object* v___x_5317_; lean_object* v_importArts_5329_; lean_object* v___x_5330_; 
v___x_5040_ = l_Lean_Linter_instInhabitedLinterSetsState_default;
v_a_5041_ = lean_array_uget_borrowed(v_as_4998_, v_i_5000_);
v___x_5317_ = lean_enable_initializer_execution();
v_importArts_5329_ = lean_ctor_get(v_args_4996_, 5);
v___x_5330_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_importArts_5329_, v_a_5041_);
if (lean_obj_tag(v___x_5330_) == 0)
{
goto v___jp_5318_;
}
else
{
lean_object* v_val_5331_; lean_object* v___x_5332_; 
v_val_5331_ = lean_ctor_get(v___x_5330_, 0);
lean_inc(v_val_5331_);
lean_dec_ref_known(v___x_5330_, 1);
v___x_5332_ = l_Lean_ImportArtifacts_olean_x3f(v_val_5331_);
lean_dec(v_val_5331_);
if (lean_obj_tag(v___x_5332_) == 0)
{
goto v___jp_5318_;
}
else
{
lean_object* v_val_5333_; 
v_val_5333_ = lean_ctor_get(v___x_5332_, 0);
lean_inc(v_val_5333_);
lean_dec_ref_known(v___x_5332_, 1);
v_modFile_5301_ = v_val_5333_;
goto v___jp_5300_;
}
}
v___jp_5042_:
{
uint8_t v___x_5050_; uint8_t v___x_5051_; 
v___x_5050_ = 2;
v___x_5051_ = l_Lake_BuiltinLint_instBEqMode_beq(v___y_5043_, v___x_5050_);
if (v___x_5051_ == 0)
{
lean_object* v___x_5052_; lean_object* v___x_5053_; 
v___x_5052_ = l_Lean_Name_getRoot(v_a_5041_);
lean_inc(v___x_4997_);
lean_inc_ref(v_args_4996_);
v___x_5053_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(v_args_4996_, v___y_5044_, v___x_4997_, v___y_5045_, v___x_5052_, v_fst_5035_);
lean_dec_ref(v___y_5044_);
if (lean_obj_tag(v___x_5053_) == 0)
{
lean_object* v_a_5054_; lean_object* v_outcome_5055_; 
v_a_5054_ = lean_ctor_get(v___x_5053_, 0);
lean_inc(v_a_5054_);
lean_dec_ref_known(v___x_5053_, 1);
v_outcome_5055_ = lean_ctor_get(v_a_5054_, 0);
if (lean_obj_tag(v_outcome_5055_) == 0)
{
uint8_t v_failed_5056_; 
v_failed_5056_ = lean_ctor_get_uint8(v_outcome_5055_, 0);
if (v_failed_5056_ == 0)
{
lean_object* v_checkedModules_5057_; lean_object* v___x_5059_; 
v_checkedModules_5057_ = lean_ctor_get(v_a_5054_, 1);
lean_inc(v_checkedModules_5057_);
lean_dec(v_a_5054_);
if (v_isShared_5039_ == 0)
{
lean_ctor_set(v___x_5038_, 0, v_checkedModules_5057_);
v___x_5059_ = v___x_5038_;
goto v_reusejp_5058_;
}
else
{
lean_object* v_reuseFailAlloc_5074_; 
v_reuseFailAlloc_5074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5074_, 0, v_checkedModules_5057_);
lean_ctor_set(v_reuseFailAlloc_5074_, 1, v_snd_5036_);
v___x_5059_ = v_reuseFailAlloc_5074_;
goto v_reusejp_5058_;
}
v_reusejp_5058_:
{
lean_object* v___x_5061_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 1, v___x_5059_);
lean_ctor_set(v___x_5033_, 0, v_codeQualityEntries_5049_);
v___x_5061_ = v___x_5033_;
goto v_reusejp_5060_;
}
else
{
lean_object* v_reuseFailAlloc_5073_; 
v_reuseFailAlloc_5073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5073_, 0, v_codeQualityEntries_5049_);
lean_ctor_set(v_reuseFailAlloc_5073_, 1, v___x_5059_);
v___x_5061_ = v_reuseFailAlloc_5073_;
goto v_reusejp_5060_;
}
v_reusejp_5060_:
{
lean_object* v___x_5063_; 
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5061_);
lean_ctor_set(v___x_5029_, 0, v_records_5048_);
v___x_5063_ = v___x_5029_;
goto v_reusejp_5062_;
}
else
{
lean_object* v_reuseFailAlloc_5072_; 
v_reuseFailAlloc_5072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5072_, 0, v_records_5048_);
lean_ctor_set(v_reuseFailAlloc_5072_, 1, v___x_5061_);
v___x_5063_ = v_reuseFailAlloc_5072_;
goto v_reusejp_5062_;
}
v_reusejp_5062_:
{
lean_object* v___x_5064_; lean_object* v___x_5066_; 
v___x_5064_ = lean_box(v_anyUnlocated_5047_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v___x_5063_);
lean_ctor_set(v___x_5025_, 0, v___x_5064_);
v___x_5066_ = v___x_5025_;
goto v_reusejp_5065_;
}
else
{
lean_object* v_reuseFailAlloc_5071_; 
v_reuseFailAlloc_5071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5071_, 0, v___x_5064_);
lean_ctor_set(v_reuseFailAlloc_5071_, 1, v___x_5063_);
v___x_5066_ = v_reuseFailAlloc_5071_;
goto v_reusejp_5065_;
}
v_reusejp_5065_:
{
lean_object* v___x_5067_; lean_object* v___x_5069_; 
v___x_5067_ = lean_box(v_anyFailed_5046_);
if (v_isShared_5022_ == 0)
{
lean_ctor_set(v___x_5021_, 1, v___x_5066_);
lean_ctor_set(v___x_5021_, 0, v___x_5067_);
v___x_5069_ = v___x_5021_;
goto v_reusejp_5068_;
}
else
{
lean_object* v_reuseFailAlloc_5070_; 
v_reuseFailAlloc_5070_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5070_, 0, v___x_5067_);
lean_ctor_set(v_reuseFailAlloc_5070_, 1, v___x_5066_);
v___x_5069_ = v_reuseFailAlloc_5070_;
goto v_reusejp_5068_;
}
v_reusejp_5068_:
{
v_a_5004_ = v___x_5069_;
goto v___jp_5003_;
}
}
}
}
}
}
else
{
lean_object* v_checkedModules_5075_; lean_object* v___x_5077_; 
v_checkedModules_5075_ = lean_ctor_get(v_a_5054_, 1);
lean_inc(v_checkedModules_5075_);
lean_dec(v_a_5054_);
if (v_isShared_5039_ == 0)
{
lean_ctor_set(v___x_5038_, 0, v_checkedModules_5075_);
v___x_5077_ = v___x_5038_;
goto v_reusejp_5076_;
}
else
{
lean_object* v_reuseFailAlloc_5092_; 
v_reuseFailAlloc_5092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5092_, 0, v_checkedModules_5075_);
lean_ctor_set(v_reuseFailAlloc_5092_, 1, v_snd_5036_);
v___x_5077_ = v_reuseFailAlloc_5092_;
goto v_reusejp_5076_;
}
v_reusejp_5076_:
{
lean_object* v___x_5079_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 1, v___x_5077_);
lean_ctor_set(v___x_5033_, 0, v_codeQualityEntries_5049_);
v___x_5079_ = v___x_5033_;
goto v_reusejp_5078_;
}
else
{
lean_object* v_reuseFailAlloc_5091_; 
v_reuseFailAlloc_5091_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5091_, 0, v_codeQualityEntries_5049_);
lean_ctor_set(v_reuseFailAlloc_5091_, 1, v___x_5077_);
v___x_5079_ = v_reuseFailAlloc_5091_;
goto v_reusejp_5078_;
}
v_reusejp_5078_:
{
lean_object* v___x_5081_; 
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5079_);
lean_ctor_set(v___x_5029_, 0, v_records_5048_);
v___x_5081_ = v___x_5029_;
goto v_reusejp_5080_;
}
else
{
lean_object* v_reuseFailAlloc_5090_; 
v_reuseFailAlloc_5090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5090_, 0, v_records_5048_);
lean_ctor_set(v_reuseFailAlloc_5090_, 1, v___x_5079_);
v___x_5081_ = v_reuseFailAlloc_5090_;
goto v_reusejp_5080_;
}
v_reusejp_5080_:
{
lean_object* v___x_5082_; lean_object* v___x_5084_; 
v___x_5082_ = lean_box(v_anyUnlocated_5047_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v___x_5081_);
lean_ctor_set(v___x_5025_, 0, v___x_5082_);
v___x_5084_ = v___x_5025_;
goto v_reusejp_5083_;
}
else
{
lean_object* v_reuseFailAlloc_5089_; 
v_reuseFailAlloc_5089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5089_, 0, v___x_5082_);
lean_ctor_set(v_reuseFailAlloc_5089_, 1, v___x_5081_);
v___x_5084_ = v_reuseFailAlloc_5089_;
goto v_reusejp_5083_;
}
v_reusejp_5083_:
{
lean_object* v___x_5085_; lean_object* v___x_5087_; 
v___x_5085_ = lean_box(v_anyUnlocated_5010_);
if (v_isShared_5022_ == 0)
{
lean_ctor_set(v___x_5021_, 1, v___x_5084_);
lean_ctor_set(v___x_5021_, 0, v___x_5085_);
v___x_5087_ = v___x_5021_;
goto v_reusejp_5086_;
}
else
{
lean_object* v_reuseFailAlloc_5088_; 
v_reuseFailAlloc_5088_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5088_, 0, v___x_5085_);
lean_ctor_set(v_reuseFailAlloc_5088_, 1, v___x_5084_);
v___x_5087_ = v_reuseFailAlloc_5088_;
goto v_reusejp_5086_;
}
v_reusejp_5086_:
{
v_a_5004_ = v___x_5087_;
goto v___jp_5003_;
}
}
}
}
}
}
}
else
{
lean_object* v_checkedModules_5093_; lean_object* v_records_5094_; uint8_t v_unlocated_5095_; lean_object* v___x_5096_; 
lean_inc_ref(v_outcome_5055_);
v_checkedModules_5093_ = lean_ctor_get(v_a_5054_, 1);
lean_inc(v_checkedModules_5093_);
lean_dec(v_a_5054_);
v_records_5094_ = lean_ctor_get(v_outcome_5055_, 0);
lean_inc_ref(v_records_5094_);
v_unlocated_5095_ = lean_ctor_get_uint8(v_outcome_5055_, sizeof(void*)*1);
lean_dec_ref_known(v_outcome_5055_, 1);
v___x_5096_ = l_Array_append___redArg(v_records_5048_, v_records_5094_);
lean_dec_ref(v_records_5094_);
if (v_unlocated_5095_ == 0)
{
lean_object* v___x_5098_; 
if (v_isShared_5039_ == 0)
{
lean_ctor_set(v___x_5038_, 0, v_checkedModules_5093_);
v___x_5098_ = v___x_5038_;
goto v_reusejp_5097_;
}
else
{
lean_object* v_reuseFailAlloc_5113_; 
v_reuseFailAlloc_5113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5113_, 0, v_checkedModules_5093_);
lean_ctor_set(v_reuseFailAlloc_5113_, 1, v_snd_5036_);
v___x_5098_ = v_reuseFailAlloc_5113_;
goto v_reusejp_5097_;
}
v_reusejp_5097_:
{
lean_object* v___x_5100_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 1, v___x_5098_);
lean_ctor_set(v___x_5033_, 0, v_codeQualityEntries_5049_);
v___x_5100_ = v___x_5033_;
goto v_reusejp_5099_;
}
else
{
lean_object* v_reuseFailAlloc_5112_; 
v_reuseFailAlloc_5112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5112_, 0, v_codeQualityEntries_5049_);
lean_ctor_set(v_reuseFailAlloc_5112_, 1, v___x_5098_);
v___x_5100_ = v_reuseFailAlloc_5112_;
goto v_reusejp_5099_;
}
v_reusejp_5099_:
{
lean_object* v___x_5102_; 
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5100_);
lean_ctor_set(v___x_5029_, 0, v___x_5096_);
v___x_5102_ = v___x_5029_;
goto v_reusejp_5101_;
}
else
{
lean_object* v_reuseFailAlloc_5111_; 
v_reuseFailAlloc_5111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5111_, 0, v___x_5096_);
lean_ctor_set(v_reuseFailAlloc_5111_, 1, v___x_5100_);
v___x_5102_ = v_reuseFailAlloc_5111_;
goto v_reusejp_5101_;
}
v_reusejp_5101_:
{
lean_object* v___x_5103_; lean_object* v___x_5105_; 
v___x_5103_ = lean_box(v_anyUnlocated_5047_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v___x_5102_);
lean_ctor_set(v___x_5025_, 0, v___x_5103_);
v___x_5105_ = v___x_5025_;
goto v_reusejp_5104_;
}
else
{
lean_object* v_reuseFailAlloc_5110_; 
v_reuseFailAlloc_5110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5110_, 0, v___x_5103_);
lean_ctor_set(v_reuseFailAlloc_5110_, 1, v___x_5102_);
v___x_5105_ = v_reuseFailAlloc_5110_;
goto v_reusejp_5104_;
}
v_reusejp_5104_:
{
lean_object* v___x_5106_; lean_object* v___x_5108_; 
v___x_5106_ = lean_box(v_anyFailed_5046_);
if (v_isShared_5022_ == 0)
{
lean_ctor_set(v___x_5021_, 1, v___x_5105_);
lean_ctor_set(v___x_5021_, 0, v___x_5106_);
v___x_5108_ = v___x_5021_;
goto v_reusejp_5107_;
}
else
{
lean_object* v_reuseFailAlloc_5109_; 
v_reuseFailAlloc_5109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5109_, 0, v___x_5106_);
lean_ctor_set(v_reuseFailAlloc_5109_, 1, v___x_5105_);
v___x_5108_ = v_reuseFailAlloc_5109_;
goto v_reusejp_5107_;
}
v_reusejp_5107_:
{
v_a_5004_ = v___x_5108_;
goto v___jp_5003_;
}
}
}
}
}
}
else
{
lean_object* v___x_5115_; 
if (v_isShared_5039_ == 0)
{
lean_ctor_set(v___x_5038_, 0, v_checkedModules_5093_);
v___x_5115_ = v___x_5038_;
goto v_reusejp_5114_;
}
else
{
lean_object* v_reuseFailAlloc_5130_; 
v_reuseFailAlloc_5130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5130_, 0, v_checkedModules_5093_);
lean_ctor_set(v_reuseFailAlloc_5130_, 1, v_snd_5036_);
v___x_5115_ = v_reuseFailAlloc_5130_;
goto v_reusejp_5114_;
}
v_reusejp_5114_:
{
lean_object* v___x_5117_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 1, v___x_5115_);
lean_ctor_set(v___x_5033_, 0, v_codeQualityEntries_5049_);
v___x_5117_ = v___x_5033_;
goto v_reusejp_5116_;
}
else
{
lean_object* v_reuseFailAlloc_5129_; 
v_reuseFailAlloc_5129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5129_, 0, v_codeQualityEntries_5049_);
lean_ctor_set(v_reuseFailAlloc_5129_, 1, v___x_5115_);
v___x_5117_ = v_reuseFailAlloc_5129_;
goto v_reusejp_5116_;
}
v_reusejp_5116_:
{
lean_object* v___x_5119_; 
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5117_);
lean_ctor_set(v___x_5029_, 0, v___x_5096_);
v___x_5119_ = v___x_5029_;
goto v_reusejp_5118_;
}
else
{
lean_object* v_reuseFailAlloc_5128_; 
v_reuseFailAlloc_5128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5128_, 0, v___x_5096_);
lean_ctor_set(v_reuseFailAlloc_5128_, 1, v___x_5117_);
v___x_5119_ = v_reuseFailAlloc_5128_;
goto v_reusejp_5118_;
}
v_reusejp_5118_:
{
lean_object* v___x_5120_; lean_object* v___x_5122_; 
v___x_5120_ = lean_box(v_anyUnlocated_5010_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v___x_5119_);
lean_ctor_set(v___x_5025_, 0, v___x_5120_);
v___x_5122_ = v___x_5025_;
goto v_reusejp_5121_;
}
else
{
lean_object* v_reuseFailAlloc_5127_; 
v_reuseFailAlloc_5127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5127_, 0, v___x_5120_);
lean_ctor_set(v_reuseFailAlloc_5127_, 1, v___x_5119_);
v___x_5122_ = v_reuseFailAlloc_5127_;
goto v_reusejp_5121_;
}
v_reusejp_5121_:
{
lean_object* v___x_5123_; lean_object* v___x_5125_; 
v___x_5123_ = lean_box(v_anyFailed_5046_);
if (v_isShared_5022_ == 0)
{
lean_ctor_set(v___x_5021_, 1, v___x_5122_);
lean_ctor_set(v___x_5021_, 0, v___x_5123_);
v___x_5125_ = v___x_5021_;
goto v_reusejp_5124_;
}
else
{
lean_object* v_reuseFailAlloc_5126_; 
v_reuseFailAlloc_5126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5126_, 0, v___x_5123_);
lean_ctor_set(v_reuseFailAlloc_5126_, 1, v___x_5122_);
v___x_5125_ = v_reuseFailAlloc_5126_;
goto v_reusejp_5124_;
}
v_reusejp_5124_:
{
v_a_5004_ = v___x_5125_;
goto v___jp_5003_;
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
lean_object* v_a_5131_; lean_object* v___x_5133_; uint8_t v_isShared_5134_; uint8_t v_isSharedCheck_5138_; 
lean_dec_ref(v_codeQualityEntries_5049_);
lean_dec_ref(v_records_5048_);
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_del_object(v___x_5033_);
lean_del_object(v___x_5029_);
lean_del_object(v___x_5025_);
lean_del_object(v___x_5021_);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5131_ = lean_ctor_get(v___x_5053_, 0);
v_isSharedCheck_5138_ = !lean_is_exclusive(v___x_5053_);
if (v_isSharedCheck_5138_ == 0)
{
v___x_5133_ = v___x_5053_;
v_isShared_5134_ = v_isSharedCheck_5138_;
goto v_resetjp_5132_;
}
else
{
lean_inc(v_a_5131_);
lean_dec(v___x_5053_);
v___x_5133_ = lean_box(0);
v_isShared_5134_ = v_isSharedCheck_5138_;
goto v_resetjp_5132_;
}
v_resetjp_5132_:
{
lean_object* v___x_5136_; 
if (v_isShared_5134_ == 0)
{
v___x_5136_ = v___x_5133_;
goto v_reusejp_5135_;
}
else
{
lean_object* v_reuseFailAlloc_5137_; 
v_reuseFailAlloc_5137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5137_, 0, v_a_5131_);
v___x_5136_ = v_reuseFailAlloc_5137_;
goto v_reusejp_5135_;
}
v_reusejp_5135_:
{
return v___x_5136_;
}
}
}
}
else
{
lean_object* v___x_5139_; lean_object* v_fst_5140_; lean_object* v_snd_5141_; lean_object* v___x_5143_; uint8_t v_isShared_5144_; uint8_t v_isSharedCheck_5193_; 
lean_del_object(v___x_5021_);
lean_inc_ref(v___y_5045_);
v___x_5139_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(v_args_4996_, v___y_5044_, v___y_5045_, v_a_5041_, v_snd_5036_);
lean_dec_ref(v___y_5044_);
v_fst_5140_ = lean_ctor_get(v___x_5139_, 0);
v_snd_5141_ = lean_ctor_get(v___x_5139_, 1);
v_isSharedCheck_5193_ = !lean_is_exclusive(v___x_5139_);
if (v_isSharedCheck_5193_ == 0)
{
v___x_5143_ = v___x_5139_;
v_isShared_5144_ = v_isSharedCheck_5193_;
goto v_resetjp_5142_;
}
else
{
lean_inc(v_snd_5141_);
lean_inc(v_fst_5140_);
lean_dec(v___x_5139_);
v___x_5143_ = lean_box(0);
v_isShared_5144_ = v_isSharedCheck_5193_;
goto v_resetjp_5142_;
}
v_resetjp_5142_:
{
lean_object* v___x_5145_; lean_object* v___x_5146_; 
v___x_5145_ = l_Array_append___redArg(v_codeQualityEntries_5049_, v_fst_5140_);
lean_dec(v_fst_5140_);
lean_inc(v_a_5041_);
lean_inc(v___x_4997_);
v___x_5146_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(v___x_4997_, v___y_5045_, v_a_5041_);
if (lean_obj_tag(v___x_5146_) == 0)
{
lean_object* v_a_5147_; lean_object* v_entries_5148_; uint8_t v_failed_5149_; lean_object* v___x_5150_; 
v_a_5147_ = lean_ctor_get(v___x_5146_, 0);
lean_inc(v_a_5147_);
lean_dec_ref_known(v___x_5146_, 1);
v_entries_5148_ = lean_ctor_get(v_a_5147_, 0);
lean_inc_ref(v_entries_5148_);
v_failed_5149_ = lean_ctor_get_uint8(v_a_5147_, sizeof(void*)*1);
lean_dec(v_a_5147_);
v___x_5150_ = l_Array_append___redArg(v___x_5145_, v_entries_5148_);
lean_dec_ref(v_entries_5148_);
if (v_failed_5149_ == 0)
{
lean_object* v___x_5152_; 
if (v_isShared_5144_ == 0)
{
lean_ctor_set(v___x_5143_, 0, v_fst_5035_);
v___x_5152_ = v___x_5143_;
goto v_reusejp_5151_;
}
else
{
lean_object* v_reuseFailAlloc_5167_; 
v_reuseFailAlloc_5167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5167_, 0, v_fst_5035_);
lean_ctor_set(v_reuseFailAlloc_5167_, 1, v_snd_5141_);
v___x_5152_ = v_reuseFailAlloc_5167_;
goto v_reusejp_5151_;
}
v_reusejp_5151_:
{
lean_object* v___x_5154_; 
if (v_isShared_5039_ == 0)
{
lean_ctor_set(v___x_5038_, 1, v___x_5152_);
lean_ctor_set(v___x_5038_, 0, v___x_5150_);
v___x_5154_ = v___x_5038_;
goto v_reusejp_5153_;
}
else
{
lean_object* v_reuseFailAlloc_5166_; 
v_reuseFailAlloc_5166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5166_, 0, v___x_5150_);
lean_ctor_set(v_reuseFailAlloc_5166_, 1, v___x_5152_);
v___x_5154_ = v_reuseFailAlloc_5166_;
goto v_reusejp_5153_;
}
v_reusejp_5153_:
{
lean_object* v___x_5156_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 1, v___x_5154_);
lean_ctor_set(v___x_5033_, 0, v_records_5048_);
v___x_5156_ = v___x_5033_;
goto v_reusejp_5155_;
}
else
{
lean_object* v_reuseFailAlloc_5165_; 
v_reuseFailAlloc_5165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5165_, 0, v_records_5048_);
lean_ctor_set(v_reuseFailAlloc_5165_, 1, v___x_5154_);
v___x_5156_ = v_reuseFailAlloc_5165_;
goto v_reusejp_5155_;
}
v_reusejp_5155_:
{
lean_object* v___x_5157_; lean_object* v___x_5159_; 
v___x_5157_ = lean_box(v_anyUnlocated_5047_);
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5156_);
lean_ctor_set(v___x_5029_, 0, v___x_5157_);
v___x_5159_ = v___x_5029_;
goto v_reusejp_5158_;
}
else
{
lean_object* v_reuseFailAlloc_5164_; 
v_reuseFailAlloc_5164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5164_, 0, v___x_5157_);
lean_ctor_set(v_reuseFailAlloc_5164_, 1, v___x_5156_);
v___x_5159_ = v_reuseFailAlloc_5164_;
goto v_reusejp_5158_;
}
v_reusejp_5158_:
{
lean_object* v___x_5160_; lean_object* v___x_5162_; 
v___x_5160_ = lean_box(v_anyFailed_5046_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v___x_5159_);
lean_ctor_set(v___x_5025_, 0, v___x_5160_);
v___x_5162_ = v___x_5025_;
goto v_reusejp_5161_;
}
else
{
lean_object* v_reuseFailAlloc_5163_; 
v_reuseFailAlloc_5163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5163_, 0, v___x_5160_);
lean_ctor_set(v_reuseFailAlloc_5163_, 1, v___x_5159_);
v___x_5162_ = v_reuseFailAlloc_5163_;
goto v_reusejp_5161_;
}
v_reusejp_5161_:
{
v_a_5004_ = v___x_5162_;
goto v___jp_5003_;
}
}
}
}
}
}
else
{
lean_object* v___x_5169_; 
if (v_isShared_5144_ == 0)
{
lean_ctor_set(v___x_5143_, 0, v_fst_5035_);
v___x_5169_ = v___x_5143_;
goto v_reusejp_5168_;
}
else
{
lean_object* v_reuseFailAlloc_5184_; 
v_reuseFailAlloc_5184_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5184_, 0, v_fst_5035_);
lean_ctor_set(v_reuseFailAlloc_5184_, 1, v_snd_5141_);
v___x_5169_ = v_reuseFailAlloc_5184_;
goto v_reusejp_5168_;
}
v_reusejp_5168_:
{
lean_object* v___x_5171_; 
if (v_isShared_5039_ == 0)
{
lean_ctor_set(v___x_5038_, 1, v___x_5169_);
lean_ctor_set(v___x_5038_, 0, v___x_5150_);
v___x_5171_ = v___x_5038_;
goto v_reusejp_5170_;
}
else
{
lean_object* v_reuseFailAlloc_5183_; 
v_reuseFailAlloc_5183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5183_, 0, v___x_5150_);
lean_ctor_set(v_reuseFailAlloc_5183_, 1, v___x_5169_);
v___x_5171_ = v_reuseFailAlloc_5183_;
goto v_reusejp_5170_;
}
v_reusejp_5170_:
{
lean_object* v___x_5173_; 
if (v_isShared_5034_ == 0)
{
lean_ctor_set(v___x_5033_, 1, v___x_5171_);
lean_ctor_set(v___x_5033_, 0, v_records_5048_);
v___x_5173_ = v___x_5033_;
goto v_reusejp_5172_;
}
else
{
lean_object* v_reuseFailAlloc_5182_; 
v_reuseFailAlloc_5182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5182_, 0, v_records_5048_);
lean_ctor_set(v_reuseFailAlloc_5182_, 1, v___x_5171_);
v___x_5173_ = v_reuseFailAlloc_5182_;
goto v_reusejp_5172_;
}
v_reusejp_5172_:
{
lean_object* v___x_5174_; lean_object* v___x_5176_; 
v___x_5174_ = lean_box(v_anyUnlocated_5047_);
if (v_isShared_5030_ == 0)
{
lean_ctor_set(v___x_5029_, 1, v___x_5173_);
lean_ctor_set(v___x_5029_, 0, v___x_5174_);
v___x_5176_ = v___x_5029_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5181_; 
v_reuseFailAlloc_5181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5181_, 0, v___x_5174_);
lean_ctor_set(v_reuseFailAlloc_5181_, 1, v___x_5173_);
v___x_5176_ = v_reuseFailAlloc_5181_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
lean_object* v___x_5177_; lean_object* v___x_5179_; 
v___x_5177_ = lean_box(v_anyUnlocated_5010_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 1, v___x_5176_);
lean_ctor_set(v___x_5025_, 0, v___x_5177_);
v___x_5179_ = v___x_5025_;
goto v_reusejp_5178_;
}
else
{
lean_object* v_reuseFailAlloc_5180_; 
v_reuseFailAlloc_5180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5180_, 0, v___x_5177_);
lean_ctor_set(v_reuseFailAlloc_5180_, 1, v___x_5176_);
v___x_5179_ = v_reuseFailAlloc_5180_;
goto v_reusejp_5178_;
}
v_reusejp_5178_:
{
v_a_5004_ = v___x_5179_;
goto v___jp_5003_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5185_; lean_object* v___x_5187_; uint8_t v_isShared_5188_; uint8_t v_isSharedCheck_5192_; 
lean_dec_ref(v___x_5145_);
lean_del_object(v___x_5143_);
lean_dec(v_snd_5141_);
lean_dec_ref(v_records_5048_);
lean_del_object(v___x_5038_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_del_object(v___x_5029_);
lean_del_object(v___x_5025_);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5185_ = lean_ctor_get(v___x_5146_, 0);
v_isSharedCheck_5192_ = !lean_is_exclusive(v___x_5146_);
if (v_isSharedCheck_5192_ == 0)
{
v___x_5187_ = v___x_5146_;
v_isShared_5188_ = v_isSharedCheck_5192_;
goto v_resetjp_5186_;
}
else
{
lean_inc(v_a_5185_);
lean_dec(v___x_5146_);
v___x_5187_ = lean_box(0);
v_isShared_5188_ = v_isSharedCheck_5192_;
goto v_resetjp_5186_;
}
v_resetjp_5186_:
{
lean_object* v___x_5190_; 
if (v_isShared_5188_ == 0)
{
v___x_5190_ = v___x_5187_;
goto v_reusejp_5189_;
}
else
{
lean_object* v_reuseFailAlloc_5191_; 
v_reuseFailAlloc_5191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5191_, 0, v_a_5185_);
v___x_5190_ = v_reuseFailAlloc_5191_;
goto v_reusejp_5189_;
}
v_reusejp_5189_:
{
return v___x_5190_;
}
}
}
}
}
}
v___jp_5194_:
{
lean_object* v___x_5202_; 
lean_inc(v_a_5041_);
lean_inc_ref(v___y_5197_);
lean_inc(v___x_4997_);
lean_inc_ref(v___y_5196_);
lean_inc_ref(v_args_4996_);
v___x_5202_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(v_args_4996_, v___y_5196_, v___x_4997_, v___y_5197_, v_a_5041_);
if (lean_obj_tag(v___x_5202_) == 0)
{
lean_object* v_a_5203_; 
v_a_5203_ = lean_ctor_get(v___x_5202_, 0);
lean_inc(v_a_5203_);
lean_dec_ref_known(v___x_5202_, 1);
switch(lean_obj_tag(v_a_5203_))
{
case 0:
{
uint8_t v_failed_5204_; 
v_failed_5204_ = lean_ctor_get_uint8(v_a_5203_, 0);
lean_dec_ref_known(v_a_5203_, 0);
if (v_failed_5204_ == 0)
{
v___y_5043_ = v___y_5195_;
v___y_5044_ = v___y_5196_;
v___y_5045_ = v___y_5197_;
v_anyFailed_5046_ = v_anyFailed_5198_;
v_anyUnlocated_5047_ = v_anyUnlocated_5199_;
v_records_5048_ = v_records_5200_;
v_codeQualityEntries_5049_ = v_codeQualityEntries_5201_;
goto v___jp_5042_;
}
else
{
v___y_5043_ = v___y_5195_;
v___y_5044_ = v___y_5196_;
v___y_5045_ = v___y_5197_;
v_anyFailed_5046_ = v_anyUnlocated_5010_;
v_anyUnlocated_5047_ = v_anyUnlocated_5199_;
v_records_5048_ = v_records_5200_;
v_codeQualityEntries_5049_ = v_codeQualityEntries_5201_;
goto v___jp_5042_;
}
}
case 1:
{
lean_object* v_records_5205_; uint8_t v_unlocated_5206_; lean_object* v___x_5207_; 
v_records_5205_ = lean_ctor_get(v_a_5203_, 0);
lean_inc_ref(v_records_5205_);
v_unlocated_5206_ = lean_ctor_get_uint8(v_a_5203_, sizeof(void*)*1);
lean_dec_ref_known(v_a_5203_, 1);
v___x_5207_ = l_Array_append___redArg(v_records_5200_, v_records_5205_);
lean_dec_ref(v_records_5205_);
if (v_unlocated_5206_ == 0)
{
v___y_5043_ = v___y_5195_;
v___y_5044_ = v___y_5196_;
v___y_5045_ = v___y_5197_;
v_anyFailed_5046_ = v_anyFailed_5198_;
v_anyUnlocated_5047_ = v_anyUnlocated_5199_;
v_records_5048_ = v___x_5207_;
v_codeQualityEntries_5049_ = v_codeQualityEntries_5201_;
goto v___jp_5042_;
}
else
{
v___y_5043_ = v___y_5195_;
v___y_5044_ = v___y_5196_;
v___y_5045_ = v___y_5197_;
v_anyFailed_5046_ = v_anyFailed_5198_;
v_anyUnlocated_5047_ = v_anyUnlocated_5010_;
v_records_5048_ = v___x_5207_;
v_codeQualityEntries_5049_ = v_codeQualityEntries_5201_;
goto v___jp_5042_;
}
}
default: 
{
lean_object* v_entries_5208_; lean_object* v___x_5209_; 
v_entries_5208_ = lean_ctor_get(v_a_5203_, 0);
lean_inc_ref(v_entries_5208_);
lean_dec_ref_known(v_a_5203_, 1);
v___x_5209_ = l_Array_append___redArg(v_codeQualityEntries_5201_, v_entries_5208_);
lean_dec_ref(v_entries_5208_);
v___y_5043_ = v___y_5195_;
v___y_5044_ = v___y_5196_;
v___y_5045_ = v___y_5197_;
v_anyFailed_5046_ = v_anyFailed_5198_;
v_anyUnlocated_5047_ = v_anyUnlocated_5199_;
v_records_5048_ = v_records_5200_;
v_codeQualityEntries_5049_ = v___x_5209_;
goto v___jp_5042_;
}
}
}
else
{
lean_object* v_a_5210_; lean_object* v___x_5212_; uint8_t v_isShared_5213_; uint8_t v_isSharedCheck_5217_; 
lean_dec_ref(v_codeQualityEntries_5201_);
lean_dec_ref(v_records_5200_);
lean_dec_ref(v___y_5197_);
lean_dec_ref(v___y_5196_);
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_del_object(v___x_5029_);
lean_del_object(v___x_5025_);
lean_del_object(v___x_5021_);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5210_ = lean_ctor_get(v___x_5202_, 0);
v_isSharedCheck_5217_ = !lean_is_exclusive(v___x_5202_);
if (v_isSharedCheck_5217_ == 0)
{
v___x_5212_ = v___x_5202_;
v_isShared_5213_ = v_isSharedCheck_5217_;
goto v_resetjp_5211_;
}
else
{
lean_inc(v_a_5210_);
lean_dec(v___x_5202_);
v___x_5212_ = lean_box(0);
v_isShared_5213_ = v_isSharedCheck_5217_;
goto v_resetjp_5211_;
}
v_resetjp_5211_:
{
lean_object* v___x_5215_; 
if (v_isShared_5213_ == 0)
{
v___x_5215_ = v___x_5212_;
goto v_reusejp_5214_;
}
else
{
lean_object* v_reuseFailAlloc_5216_; 
v_reuseFailAlloc_5216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5216_, 0, v_a_5210_);
v___x_5215_ = v_reuseFailAlloc_5216_;
goto v_reusejp_5214_;
}
v_reusejp_5214_:
{
return v___x_5215_;
}
}
}
}
v___jp_5218_:
{
lean_object* v___x_5222_; lean_object* v_toEnvExtension_5223_; lean_object* v_asyncMode_5224_; lean_object* v___x_5225_; lean_object* v___x_5226_; lean_object* v_merged_5227_; lean_object* v___x_5229_; uint8_t v_isShared_5230_; uint8_t v_isSharedCheck_5258_; 
v___x_5222_ = l_Lean_Linter_linterSetsExt;
v_toEnvExtension_5223_ = lean_ctor_get(v___x_5222_, 0);
v_asyncMode_5224_ = lean_ctor_get(v_toEnvExtension_5223_, 2);
v___x_5225_ = lean_box(0);
lean_inc_ref(v___y_5220_);
v___x_5226_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_5040_, v___x_5222_, v___y_5220_, v_asyncMode_5224_, v___x_5225_, v_anyFailed_5009_);
v_merged_5227_ = lean_ctor_get(v___x_5226_, 0);
v_isSharedCheck_5258_ = !lean_is_exclusive(v___x_5226_);
if (v_isSharedCheck_5258_ == 0)
{
lean_object* v_unused_5259_; 
v_unused_5259_ = lean_ctor_get(v___x_5226_, 1);
lean_dec(v_unused_5259_);
v___x_5229_ = v___x_5226_;
v_isShared_5230_ = v_isSharedCheck_5258_;
goto v_resetjp_5228_;
}
else
{
lean_inc(v_merged_5227_);
lean_dec(v___x_5226_);
v___x_5229_ = lean_box(0);
v_isShared_5230_ = v_isSharedCheck_5258_;
goto v_resetjp_5228_;
}
v_resetjp_5228_:
{
lean_object* v___x_5232_; 
if (v_isShared_5230_ == 0)
{
lean_ctor_set(v___x_5229_, 1, v_merged_5227_);
lean_ctor_set(v___x_5229_, 0, v___y_5221_);
v___x_5232_ = v___x_5229_;
goto v_reusejp_5231_;
}
else
{
lean_object* v_reuseFailAlloc_5257_; 
v_reuseFailAlloc_5257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5257_, 0, v___y_5221_);
lean_ctor_set(v_reuseFailAlloc_5257_, 1, v_merged_5227_);
v___x_5232_ = v_reuseFailAlloc_5257_;
goto v_reusejp_5231_;
}
v_reusejp_5231_:
{
lean_object* v___x_5233_; 
lean_inc_ref(v___y_5220_);
lean_inc(v___x_4997_);
lean_inc_ref(v_args_4996_);
v___x_5233_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(v_args_4996_, v___x_5232_, v___x_4997_, v___y_5220_, v_a_5041_);
if (lean_obj_tag(v___x_5233_) == 0)
{
lean_object* v_a_5234_; 
v_a_5234_ = lean_ctor_get(v___x_5233_, 0);
lean_inc(v_a_5234_);
lean_dec_ref_known(v___x_5233_, 1);
switch(lean_obj_tag(v_a_5234_))
{
case 0:
{
uint8_t v___x_5235_; 
v___x_5235_ = lean_unbox(v_fst_5019_);
lean_dec(v_fst_5019_);
if (v___x_5235_ == 0)
{
uint8_t v_failed_5236_; uint8_t v___x_5237_; 
v_failed_5236_ = lean_ctor_get_uint8(v_a_5234_, 0);
lean_dec_ref_known(v_a_5234_, 0);
v___x_5237_ = lean_unbox(v_fst_5023_);
lean_dec(v_fst_5023_);
v___y_5195_ = v___y_5219_;
v___y_5196_ = v___x_5232_;
v___y_5197_ = v___y_5220_;
v_anyFailed_5198_ = v_failed_5236_;
v_anyUnlocated_5199_ = v___x_5237_;
v_records_5200_ = v_fst_5027_;
v_codeQualityEntries_5201_ = v_fst_5031_;
goto v___jp_5194_;
}
else
{
uint8_t v___x_5238_; 
lean_dec_ref_known(v_a_5234_, 0);
v___x_5238_ = lean_unbox(v_fst_5023_);
lean_dec(v_fst_5023_);
v___y_5195_ = v___y_5219_;
v___y_5196_ = v___x_5232_;
v___y_5197_ = v___y_5220_;
v_anyFailed_5198_ = v_anyUnlocated_5010_;
v_anyUnlocated_5199_ = v___x_5238_;
v_records_5200_ = v_fst_5027_;
v_codeQualityEntries_5201_ = v_fst_5031_;
goto v___jp_5194_;
}
}
case 1:
{
lean_object* v_records_5239_; uint8_t v_unlocated_5240_; lean_object* v___x_5241_; 
v_records_5239_ = lean_ctor_get(v_a_5234_, 0);
lean_inc_ref(v_records_5239_);
v_unlocated_5240_ = lean_ctor_get_uint8(v_a_5234_, sizeof(void*)*1);
lean_dec_ref_known(v_a_5234_, 1);
v___x_5241_ = l_Array_append___redArg(v_fst_5027_, v_records_5239_);
lean_dec_ref(v_records_5239_);
if (v_unlocated_5240_ == 0)
{
uint8_t v___x_5242_; uint8_t v___x_5243_; 
v___x_5242_ = lean_unbox(v_fst_5019_);
lean_dec(v_fst_5019_);
v___x_5243_ = lean_unbox(v_fst_5023_);
lean_dec(v_fst_5023_);
v___y_5195_ = v___y_5219_;
v___y_5196_ = v___x_5232_;
v___y_5197_ = v___y_5220_;
v_anyFailed_5198_ = v___x_5242_;
v_anyUnlocated_5199_ = v___x_5243_;
v_records_5200_ = v___x_5241_;
v_codeQualityEntries_5201_ = v_fst_5031_;
goto v___jp_5194_;
}
else
{
uint8_t v___x_5244_; 
lean_dec(v_fst_5023_);
v___x_5244_ = lean_unbox(v_fst_5019_);
lean_dec(v_fst_5019_);
v___y_5195_ = v___y_5219_;
v___y_5196_ = v___x_5232_;
v___y_5197_ = v___y_5220_;
v_anyFailed_5198_ = v___x_5244_;
v_anyUnlocated_5199_ = v_anyUnlocated_5010_;
v_records_5200_ = v___x_5241_;
v_codeQualityEntries_5201_ = v_fst_5031_;
goto v___jp_5194_;
}
}
default: 
{
lean_object* v_entries_5245_; lean_object* v___x_5246_; uint8_t v___x_5247_; uint8_t v___x_5248_; 
v_entries_5245_ = lean_ctor_get(v_a_5234_, 0);
lean_inc_ref(v_entries_5245_);
lean_dec_ref_known(v_a_5234_, 1);
v___x_5246_ = l_Array_append___redArg(v_fst_5031_, v_entries_5245_);
lean_dec_ref(v_entries_5245_);
v___x_5247_ = lean_unbox(v_fst_5019_);
lean_dec(v_fst_5019_);
v___x_5248_ = lean_unbox(v_fst_5023_);
lean_dec(v_fst_5023_);
v___y_5195_ = v___y_5219_;
v___y_5196_ = v___x_5232_;
v___y_5197_ = v___y_5220_;
v_anyFailed_5198_ = v___x_5247_;
v_anyUnlocated_5199_ = v___x_5248_;
v_records_5200_ = v_fst_5027_;
v_codeQualityEntries_5201_ = v___x_5246_;
goto v___jp_5194_;
}
}
}
else
{
lean_object* v_a_5249_; lean_object* v___x_5251_; uint8_t v_isShared_5252_; uint8_t v_isSharedCheck_5256_; 
lean_dec_ref(v___x_5232_);
lean_dec_ref(v___y_5220_);
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_dec(v_fst_5031_);
lean_del_object(v___x_5029_);
lean_dec(v_fst_5027_);
lean_del_object(v___x_5025_);
lean_dec(v_fst_5023_);
lean_del_object(v___x_5021_);
lean_dec(v_fst_5019_);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5249_ = lean_ctor_get(v___x_5233_, 0);
v_isSharedCheck_5256_ = !lean_is_exclusive(v___x_5233_);
if (v_isSharedCheck_5256_ == 0)
{
v___x_5251_ = v___x_5233_;
v_isShared_5252_ = v_isSharedCheck_5256_;
goto v_resetjp_5250_;
}
else
{
lean_inc(v_a_5249_);
lean_dec(v___x_5233_);
v___x_5251_ = lean_box(0);
v_isShared_5252_ = v_isSharedCheck_5256_;
goto v_resetjp_5250_;
}
v_resetjp_5250_:
{
lean_object* v___x_5254_; 
if (v_isShared_5252_ == 0)
{
v___x_5254_ = v___x_5251_;
goto v_reusejp_5253_;
}
else
{
lean_object* v_reuseFailAlloc_5255_; 
v_reuseFailAlloc_5255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5255_, 0, v_a_5249_);
v___x_5254_ = v_reuseFailAlloc_5255_;
goto v_reusejp_5253_;
}
v_reusejp_5253_:
{
return v___x_5254_;
}
}
}
}
}
}
v___jp_5260_:
{
lean_object* v___x_5263_; 
v___x_5263_ = lean_compacted_region_free(v___y_5261_);
if (lean_obj_tag(v___x_5263_) == 0)
{
lean_object* v___x_5264_; lean_object* v_linterOverrides_5265_; uint8_t v_mode_5266_; lean_object* v_importArts_5267_; lean_object* v___x_5268_; lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; lean_object* v___x_5273_; uint32_t v___x_5274_; lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; 
lean_dec_ref_known(v___x_5263_, 1);
lean_inc(v_a_5041_);
v___x_5264_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_5264_, 0, v_a_5041_);
lean_ctor_set_uint8(v___x_5264_, sizeof(void*)*1, v_anyFailed_5009_);
lean_ctor_set_uint8(v___x_5264_, sizeof(void*)*1 + 1, v_anyUnlocated_5010_);
lean_ctor_set_uint8(v___x_5264_, sizeof(void*)*1 + 2, v_anyFailed_5009_);
v_linterOverrides_5265_ = lean_ctor_get(v_args_4996_, 0);
v_mode_5266_ = lean_ctor_get_uint8(v_args_4996_, sizeof(void*)*6 + 1);
v_importArts_5267_ = lean_ctor_get(v_args_4996_, 5);
v___x_5268_ = lean_unsigned_to_nat(2u);
v___x_5269_ = lean_mk_empty_array_with_capacity(v___x_5268_);
v___x_5270_ = lean_array_push(v___x_5269_, v___x_5264_);
v___x_5271_ = lean_array_push(v___x_5270_, v_envLinterModule_5012_);
v___x_5272_ = l_Array_append___redArg(v___x_5271_, v_checkImports_4995_);
v___x_5273_ = l_Lean_Options_empty;
v___x_5274_ = 1024;
v___x_5275_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4));
v___x_5276_ = lean_box(0);
lean_inc(v_importArts_5267_);
v___x_5277_ = l_Lean_importModules(v___x_5272_, v___x_5273_, v___x_5274_, v___x_5275_, v_anyFailed_5009_, v_anyUnlocated_5010_, v___y_5262_, v_importArts_5267_, v_anyFailed_5009_, v___x_5276_);
if (lean_obj_tag(v___x_5277_) == 0)
{
lean_object* v_a_5278_; lean_object* v___x_5279_; uint8_t v___x_5280_; 
v_a_5278_ = lean_ctor_get(v___x_5277_, 0);
lean_inc(v_a_5278_);
lean_dec_ref_known(v___x_5277_, 1);
v___x_5279_ = lean_array_get_size(v_linterOverrides_5265_);
v___x_5280_ = lean_nat_dec_lt(v___x_5008_, v___x_5279_);
if (v___x_5280_ == 0)
{
v___y_5219_ = v_mode_5266_;
v___y_5220_ = v_a_5278_;
v___y_5221_ = v___x_5273_;
goto v___jp_5218_;
}
else
{
size_t v___x_5281_; size_t v___x_5282_; lean_object* v___x_5283_; 
v___x_5281_ = ((size_t)0ULL);
v___x_5282_ = lean_usize_of_nat(v___x_5279_);
v___x_5283_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(v_linterOverrides_5265_, v___x_5281_, v___x_5282_, v___x_5273_);
v___y_5219_ = v_mode_5266_;
v___y_5220_ = v_a_5278_;
v___y_5221_ = v___x_5283_;
goto v___jp_5218_;
}
}
else
{
lean_object* v_a_5284_; lean_object* v___x_5286_; uint8_t v_isShared_5287_; uint8_t v_isSharedCheck_5291_; 
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_dec(v_fst_5031_);
lean_del_object(v___x_5029_);
lean_dec(v_fst_5027_);
lean_del_object(v___x_5025_);
lean_dec(v_fst_5023_);
lean_del_object(v___x_5021_);
lean_dec(v_fst_5019_);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5284_ = lean_ctor_get(v___x_5277_, 0);
v_isSharedCheck_5291_ = !lean_is_exclusive(v___x_5277_);
if (v_isSharedCheck_5291_ == 0)
{
v___x_5286_ = v___x_5277_;
v_isShared_5287_ = v_isSharedCheck_5291_;
goto v_resetjp_5285_;
}
else
{
lean_inc(v_a_5284_);
lean_dec(v___x_5277_);
v___x_5286_ = lean_box(0);
v_isShared_5287_ = v_isSharedCheck_5291_;
goto v_resetjp_5285_;
}
v_resetjp_5285_:
{
lean_object* v___x_5289_; 
if (v_isShared_5287_ == 0)
{
v___x_5289_ = v___x_5286_;
goto v_reusejp_5288_;
}
else
{
lean_object* v_reuseFailAlloc_5290_; 
v_reuseFailAlloc_5290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5290_, 0, v_a_5284_);
v___x_5289_ = v_reuseFailAlloc_5290_;
goto v_reusejp_5288_;
}
v_reusejp_5288_:
{
return v___x_5289_;
}
}
}
}
else
{
lean_object* v_a_5292_; lean_object* v___x_5294_; uint8_t v_isShared_5295_; uint8_t v_isSharedCheck_5299_; 
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_dec(v_fst_5031_);
lean_del_object(v___x_5029_);
lean_dec(v_fst_5027_);
lean_del_object(v___x_5025_);
lean_dec(v_fst_5023_);
lean_del_object(v___x_5021_);
lean_dec(v_fst_5019_);
lean_dec_ref_known(v_envLinterModule_5012_, 1);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5292_ = lean_ctor_get(v___x_5263_, 0);
v_isSharedCheck_5299_ = !lean_is_exclusive(v___x_5263_);
if (v_isSharedCheck_5299_ == 0)
{
v___x_5294_ = v___x_5263_;
v_isShared_5295_ = v_isSharedCheck_5299_;
goto v_resetjp_5293_;
}
else
{
lean_inc(v_a_5292_);
lean_dec(v___x_5263_);
v___x_5294_ = lean_box(0);
v_isShared_5295_ = v_isSharedCheck_5299_;
goto v_resetjp_5293_;
}
v_resetjp_5293_:
{
lean_object* v___x_5297_; 
if (v_isShared_5295_ == 0)
{
v___x_5297_ = v___x_5294_;
goto v_reusejp_5296_;
}
else
{
lean_object* v_reuseFailAlloc_5298_; 
v_reuseFailAlloc_5298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5298_, 0, v_a_5292_);
v___x_5297_ = v_reuseFailAlloc_5298_;
goto v_reusejp_5296_;
}
v_reusejp_5296_:
{
return v___x_5297_;
}
}
}
}
v___jp_5300_:
{
lean_object* v___x_5302_; 
v___x_5302_ = l_Lean_readModuleData(v_modFile_5301_);
lean_dec_ref(v_modFile_5301_);
if (lean_obj_tag(v___x_5302_) == 0)
{
lean_object* v_a_5303_; lean_object* v_fst_5304_; lean_object* v_snd_5305_; uint8_t v___x_5306_; 
v_a_5303_ = lean_ctor_get(v___x_5302_, 0);
lean_inc(v_a_5303_);
lean_dec_ref_known(v___x_5302_, 1);
v_fst_5304_ = lean_ctor_get(v_a_5303_, 0);
lean_inc(v_fst_5304_);
v_snd_5305_ = lean_ctor_get(v_a_5303_, 1);
lean_inc(v_snd_5305_);
lean_dec(v_a_5303_);
v___x_5306_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(v_fst_5304_);
lean_dec(v_fst_5304_);
if (v___x_5306_ == 0)
{
uint8_t v___x_5307_; 
v___x_5307_ = 2;
v___y_5261_ = v_snd_5305_;
v___y_5262_ = v___x_5307_;
goto v___jp_5260_;
}
else
{
uint8_t v___x_5308_; 
v___x_5308_ = 1;
v___y_5261_ = v_snd_5305_;
v___y_5262_ = v___x_5308_;
goto v___jp_5260_;
}
}
else
{
lean_object* v_a_5309_; lean_object* v___x_5311_; uint8_t v_isShared_5312_; uint8_t v_isSharedCheck_5316_; 
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_dec(v_fst_5031_);
lean_del_object(v___x_5029_);
lean_dec(v_fst_5027_);
lean_del_object(v___x_5025_);
lean_dec(v_fst_5023_);
lean_del_object(v___x_5021_);
lean_dec(v_fst_5019_);
lean_dec_ref_known(v_envLinterModule_5012_, 1);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5309_ = lean_ctor_get(v___x_5302_, 0);
v_isSharedCheck_5316_ = !lean_is_exclusive(v___x_5302_);
if (v_isSharedCheck_5316_ == 0)
{
v___x_5311_ = v___x_5302_;
v_isShared_5312_ = v_isSharedCheck_5316_;
goto v_resetjp_5310_;
}
else
{
lean_inc(v_a_5309_);
lean_dec(v___x_5302_);
v___x_5311_ = lean_box(0);
v_isShared_5312_ = v_isSharedCheck_5316_;
goto v_resetjp_5310_;
}
v_resetjp_5310_:
{
lean_object* v___x_5314_; 
if (v_isShared_5312_ == 0)
{
v___x_5314_ = v___x_5311_;
goto v_reusejp_5313_;
}
else
{
lean_object* v_reuseFailAlloc_5315_; 
v_reuseFailAlloc_5315_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5315_, 0, v_a_5309_);
v___x_5314_ = v_reuseFailAlloc_5315_;
goto v_reusejp_5313_;
}
v_reusejp_5313_:
{
return v___x_5314_;
}
}
}
}
v___jp_5318_:
{
lean_object* v___x_5319_; 
lean_inc(v_a_5041_);
v___x_5319_ = l_Lean_findOLean(v_a_5041_);
if (lean_obj_tag(v___x_5319_) == 0)
{
lean_object* v_a_5320_; 
v_a_5320_ = lean_ctor_get(v___x_5319_, 0);
lean_inc(v_a_5320_);
lean_dec_ref_known(v___x_5319_, 1);
v_modFile_5301_ = v_a_5320_;
goto v___jp_5300_;
}
else
{
lean_object* v_a_5321_; lean_object* v___x_5323_; uint8_t v_isShared_5324_; uint8_t v_isSharedCheck_5328_; 
lean_del_object(v___x_5038_);
lean_dec(v_snd_5036_);
lean_dec(v_fst_5035_);
lean_del_object(v___x_5033_);
lean_dec(v_fst_5031_);
lean_del_object(v___x_5029_);
lean_dec(v_fst_5027_);
lean_del_object(v___x_5025_);
lean_dec(v_fst_5023_);
lean_del_object(v___x_5021_);
lean_dec(v_fst_5019_);
lean_dec_ref_known(v_envLinterModule_5012_, 1);
lean_dec(v___x_4997_);
lean_dec_ref(v_args_4996_);
v_a_5321_ = lean_ctor_get(v___x_5319_, 0);
v_isSharedCheck_5328_ = !lean_is_exclusive(v___x_5319_);
if (v_isSharedCheck_5328_ == 0)
{
v___x_5323_ = v___x_5319_;
v_isShared_5324_ = v_isSharedCheck_5328_;
goto v_resetjp_5322_;
}
else
{
lean_inc(v_a_5321_);
lean_dec(v___x_5319_);
v___x_5323_ = lean_box(0);
v_isShared_5324_ = v_isSharedCheck_5328_;
goto v_resetjp_5322_;
}
v_resetjp_5322_:
{
lean_object* v___x_5326_; 
if (v_isShared_5324_ == 0)
{
v___x_5326_ = v___x_5323_;
goto v_reusejp_5325_;
}
else
{
lean_object* v_reuseFailAlloc_5327_; 
v_reuseFailAlloc_5327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5327_, 0, v_a_5321_);
v___x_5326_ = v_reuseFailAlloc_5327_;
goto v_reusejp_5325_;
}
v_reusejp_5325_:
{
return v___x_5326_;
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
v___jp_5003_:
{
size_t v___x_5005_; size_t v___x_5006_; 
v___x_5005_ = ((size_t)1ULL);
v___x_5006_ = lean_usize_add(v_i_5000_, v___x_5005_);
v_i_5000_ = v___x_5006_;
v_b_5001_ = v_a_5004_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___boxed(lean_object* v___x_5343_, lean_object* v_checkImports_5344_, lean_object* v_args_5345_, lean_object* v___x_5346_, lean_object* v_as_5347_, lean_object* v_sz_5348_, lean_object* v_i_5349_, lean_object* v_b_5350_, lean_object* v___y_5351_){
_start:
{
size_t v_sz_boxed_5352_; size_t v_i_boxed_5353_; lean_object* v_res_5354_; 
v_sz_boxed_5352_ = lean_unbox_usize(v_sz_5348_);
lean_dec(v_sz_5348_);
v_i_boxed_5353_ = lean_unbox_usize(v_i_5349_);
lean_dec(v_i_5349_);
v_res_5354_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(v___x_5343_, v_checkImports_5344_, v_args_5345_, v___x_5346_, v_as_5347_, v_sz_boxed_5352_, v_i_boxed_5353_, v_b_5350_);
lean_dec_ref(v_as_5347_);
lean_dec_ref(v_checkImports_5344_);
lean_dec(v___x_5343_);
return v_res_5354_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___closed__0(void){
_start:
{
lean_object* v___x_5355_; lean_object* v___x_5356_; 
v___x_5355_ = l_Lean_NameSet_empty;
v___x_5356_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5356_, 0, v___x_5355_);
lean_ctor_set(v___x_5356_, 1, v___x_5355_);
return v___x_5356_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___closed__1(void){
_start:
{
lean_object* v___x_5357_; lean_object* v___x_5358_; lean_object* v___x_5359_; 
v___x_5357_ = lean_obj_once(&l_Lake_BuiltinLint_run___closed__0, &l_Lake_BuiltinLint_run___closed__0_once, _init_l_Lake_BuiltinLint_run___closed__0);
v___x_5358_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4));
v___x_5359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5359_, 0, v___x_5358_);
lean_ctor_set(v___x_5359_, 1, v___x_5357_);
return v___x_5359_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___closed__2(void){
_start:
{
lean_object* v___x_5360_; lean_object* v___x_5361_; lean_object* v___x_5362_; 
v___x_5360_ = lean_obj_once(&l_Lake_BuiltinLint_run___closed__1, &l_Lake_BuiltinLint_run___closed__1_once, _init_l_Lake_BuiltinLint_run___closed__1);
v___x_5361_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4));
v___x_5362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5362_, 0, v___x_5361_);
lean_ctor_set(v___x_5362_, 1, v___x_5360_);
return v___x_5362_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___boxed__const__1(void){
_start:
{
uint32_t v___x_5364_; lean_object* v___x_5365_; 
v___x_5364_ = 0;
v___x_5365_ = lean_box_uint32(v___x_5364_);
return v___x_5365_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___boxed__const__2(void){
_start:
{
uint32_t v___x_5366_; lean_object* v___x_5367_; 
v___x_5366_ = 1;
v___x_5367_ = lean_box_uint32(v___x_5366_);
return v___x_5367_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run(lean_object* v_args_5368_){
_start:
{
lean_object* v_mods_5370_; uint8_t v_mode_5371_; lean_object* v_checks_5372_; lean_object* v_srcSearchPath_5373_; lean_object* v___x_5374_; lean_object* v___x_5375_; uint8_t v_anyFailed_5376_; 
v_mods_5370_ = lean_ctor_get(v_args_5368_, 1);
lean_inc_ref(v_mods_5370_);
v_mode_5371_ = lean_ctor_get_uint8(v_args_5368_, sizeof(void*)*6 + 1);
v_checks_5372_ = lean_ctor_get(v_args_5368_, 2);
v_srcSearchPath_5373_ = lean_ctor_get(v_args_5368_, 3);
v___x_5374_ = lean_array_get_size(v_mods_5370_);
v___x_5375_ = lean_unsigned_to_nat(0u);
v_anyFailed_5376_ = lean_nat_dec_eq(v___x_5374_, v___x_5375_);
if (v_anyFailed_5376_ == 0)
{
size_t v_sz_5377_; size_t v___x_5378_; lean_object* v_checkImports_5379_; lean_object* v___x_5380_; 
v_sz_5377_ = lean_array_size(v_checks_5372_);
v___x_5378_ = ((size_t)0ULL);
lean_inc_ref(v_checks_5372_);
v_checkImports_5379_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(v___x_5374_, v_sz_5377_, v___x_5378_, v_checks_5372_);
v___x_5380_ = l_Lean_getSrcSearchPath();
if (lean_obj_tag(v___x_5380_) == 0)
{
lean_object* v_a_5381_; lean_object* v___x_5382_; lean_object* v___x_5383_; lean_object* v___x_5384_; lean_object* v___x_5385_; lean_object* v___x_5386_; lean_object* v___x_5387_; size_t v_sz_5388_; lean_object* v___x_5389_; 
v_a_5381_ = lean_ctor_get(v___x_5380_, 0);
lean_inc(v_a_5381_);
lean_dec_ref_known(v___x_5380_, 1);
lean_inc(v_srcSearchPath_5373_);
v___x_5382_ = l_List_appendTR___redArg(v_srcSearchPath_5373_, v_a_5381_);
v___x_5383_ = lean_obj_once(&l_Lake_BuiltinLint_run___closed__2, &l_Lake_BuiltinLint_run___closed__2_once, _init_l_Lake_BuiltinLint_run___closed__2);
v___x_5384_ = lean_box(v_anyFailed_5376_);
v___x_5385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5385_, 0, v___x_5384_);
lean_ctor_set(v___x_5385_, 1, v___x_5383_);
v___x_5386_ = lean_box(v_anyFailed_5376_);
v___x_5387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5387_, 0, v___x_5386_);
lean_ctor_set(v___x_5387_, 1, v___x_5385_);
v_sz_5388_ = lean_array_size(v_mods_5370_);
v___x_5389_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(v___x_5374_, v_checkImports_5379_, v_args_5368_, v___x_5382_, v_mods_5370_, v_sz_5388_, v___x_5378_, v___x_5387_);
lean_dec_ref(v_mods_5370_);
lean_dec_ref(v_checkImports_5379_);
if (lean_obj_tag(v___x_5389_) == 0)
{
lean_object* v_a_5390_; lean_object* v___x_5392_; uint8_t v_isShared_5393_; uint8_t v_isSharedCheck_5461_; 
v_a_5390_ = lean_ctor_get(v___x_5389_, 0);
v_isSharedCheck_5461_ = !lean_is_exclusive(v___x_5389_);
if (v_isSharedCheck_5461_ == 0)
{
v___x_5392_ = v___x_5389_;
v_isShared_5393_ = v_isSharedCheck_5461_;
goto v_resetjp_5391_;
}
else
{
lean_inc(v_a_5390_);
lean_dec(v___x_5389_);
v___x_5392_ = lean_box(0);
v_isShared_5393_ = v_isSharedCheck_5461_;
goto v_resetjp_5391_;
}
v_resetjp_5391_:
{
switch(v_mode_5371_)
{
case 0:
{
lean_object* v_fst_5394_; uint8_t v___x_5395_; 
v_fst_5394_ = lean_ctor_get(v_a_5390_, 0);
lean_inc(v_fst_5394_);
lean_dec(v_a_5390_);
v___x_5395_ = lean_unbox(v_fst_5394_);
lean_dec(v_fst_5394_);
if (v___x_5395_ == 0)
{
lean_object* v___x_5396_; lean_object* v___x_5398_; 
v___x_5396_ = l_Lake_BuiltinLint_run___boxed__const__1;
if (v_isShared_5393_ == 0)
{
lean_ctor_set(v___x_5392_, 0, v___x_5396_);
v___x_5398_ = v___x_5392_;
goto v_reusejp_5397_;
}
else
{
lean_object* v_reuseFailAlloc_5399_; 
v_reuseFailAlloc_5399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5399_, 0, v___x_5396_);
v___x_5398_ = v_reuseFailAlloc_5399_;
goto v_reusejp_5397_;
}
v_reusejp_5397_:
{
return v___x_5398_;
}
}
else
{
lean_object* v___x_5400_; lean_object* v___x_5402_; 
v___x_5400_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5393_ == 0)
{
lean_ctor_set(v___x_5392_, 0, v___x_5400_);
v___x_5402_ = v___x_5392_;
goto v_reusejp_5401_;
}
else
{
lean_object* v_reuseFailAlloc_5403_; 
v_reuseFailAlloc_5403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5403_, 0, v___x_5400_);
v___x_5402_ = v_reuseFailAlloc_5403_;
goto v_reusejp_5401_;
}
v_reusejp_5401_:
{
return v___x_5402_;
}
}
}
case 1:
{
lean_object* v_snd_5404_; lean_object* v_snd_5405_; lean_object* v_fst_5406_; lean_object* v_fst_5407_; lean_object* v___x_5408_; 
v_snd_5404_ = lean_ctor_get(v_a_5390_, 1);
lean_inc(v_snd_5404_);
lean_del_object(v___x_5392_);
lean_dec(v_a_5390_);
v_snd_5405_ = lean_ctor_get(v_snd_5404_, 1);
lean_inc(v_snd_5405_);
v_fst_5406_ = lean_ctor_get(v_snd_5404_, 0);
lean_inc(v_fst_5406_);
lean_dec(v_snd_5404_);
v_fst_5407_ = lean_ctor_get(v_snd_5405_, 0);
lean_inc(v_fst_5407_);
lean_dec(v_snd_5405_);
v___x_5408_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(v_fst_5407_);
lean_dec(v_fst_5407_);
if (lean_obj_tag(v___x_5408_) == 0)
{
lean_object* v___x_5410_; uint8_t v_isShared_5411_; uint8_t v_isSharedCheck_5421_; 
v_isSharedCheck_5421_ = !lean_is_exclusive(v___x_5408_);
if (v_isSharedCheck_5421_ == 0)
{
lean_object* v_unused_5422_; 
v_unused_5422_ = lean_ctor_get(v___x_5408_, 0);
lean_dec(v_unused_5422_);
v___x_5410_ = v___x_5408_;
v_isShared_5411_ = v_isSharedCheck_5421_;
goto v_resetjp_5409_;
}
else
{
lean_dec(v___x_5408_);
v___x_5410_ = lean_box(0);
v_isShared_5411_ = v_isSharedCheck_5421_;
goto v_resetjp_5409_;
}
v_resetjp_5409_:
{
uint8_t v___x_5412_; 
v___x_5412_ = lean_unbox(v_fst_5406_);
lean_dec(v_fst_5406_);
if (v___x_5412_ == 0)
{
lean_object* v___x_5413_; lean_object* v___x_5415_; 
v___x_5413_ = l_Lake_BuiltinLint_run___boxed__const__1;
if (v_isShared_5411_ == 0)
{
lean_ctor_set(v___x_5410_, 0, v___x_5413_);
v___x_5415_ = v___x_5410_;
goto v_reusejp_5414_;
}
else
{
lean_object* v_reuseFailAlloc_5416_; 
v_reuseFailAlloc_5416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5416_, 0, v___x_5413_);
v___x_5415_ = v_reuseFailAlloc_5416_;
goto v_reusejp_5414_;
}
v_reusejp_5414_:
{
return v___x_5415_;
}
}
else
{
lean_object* v___x_5417_; lean_object* v___x_5419_; 
v___x_5417_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5411_ == 0)
{
lean_ctor_set(v___x_5410_, 0, v___x_5417_);
v___x_5419_ = v___x_5410_;
goto v_reusejp_5418_;
}
else
{
lean_object* v_reuseFailAlloc_5420_; 
v_reuseFailAlloc_5420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5420_, 0, v___x_5417_);
v___x_5419_ = v_reuseFailAlloc_5420_;
goto v_reusejp_5418_;
}
v_reusejp_5418_:
{
return v___x_5419_;
}
}
}
}
else
{
lean_object* v_a_5423_; lean_object* v___x_5425_; uint8_t v_isShared_5426_; uint8_t v_isSharedCheck_5430_; 
lean_dec(v_fst_5406_);
v_a_5423_ = lean_ctor_get(v___x_5408_, 0);
v_isSharedCheck_5430_ = !lean_is_exclusive(v___x_5408_);
if (v_isSharedCheck_5430_ == 0)
{
v___x_5425_ = v___x_5408_;
v_isShared_5426_ = v_isSharedCheck_5430_;
goto v_resetjp_5424_;
}
else
{
lean_inc(v_a_5423_);
lean_dec(v___x_5408_);
v___x_5425_ = lean_box(0);
v_isShared_5426_ = v_isSharedCheck_5430_;
goto v_resetjp_5424_;
}
v_resetjp_5424_:
{
lean_object* v___x_5428_; 
if (v_isShared_5426_ == 0)
{
v___x_5428_ = v___x_5425_;
goto v_reusejp_5427_;
}
else
{
lean_object* v_reuseFailAlloc_5429_; 
v_reuseFailAlloc_5429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5429_, 0, v_a_5423_);
v___x_5428_ = v_reuseFailAlloc_5429_;
goto v_reusejp_5427_;
}
v_reusejp_5427_:
{
return v___x_5428_;
}
}
}
}
default: 
{
lean_object* v_snd_5431_; lean_object* v_snd_5432_; lean_object* v_snd_5433_; lean_object* v_fst_5434_; lean_object* v_fst_5435_; lean_object* v___x_5436_; size_t v_sz_5437_; lean_object* v___x_5438_; 
v_snd_5431_ = lean_ctor_get(v_a_5390_, 1);
lean_del_object(v___x_5392_);
v_snd_5432_ = lean_ctor_get(v_snd_5431_, 1);
v_snd_5433_ = lean_ctor_get(v_snd_5432_, 1);
lean_inc(v_snd_5433_);
v_fst_5434_ = lean_ctor_get(v_a_5390_, 0);
lean_inc(v_fst_5434_);
lean_dec(v_a_5390_);
v_fst_5435_ = lean_ctor_get(v_snd_5433_, 0);
lean_inc(v_fst_5435_);
lean_dec(v_snd_5433_);
v___x_5436_ = lean_box(0);
v_sz_5437_ = lean_array_size(v_fst_5435_);
v___x_5438_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(v_fst_5435_, v_sz_5437_, v___x_5378_, v___x_5436_);
lean_dec(v_fst_5435_);
if (lean_obj_tag(v___x_5438_) == 0)
{
lean_object* v___x_5440_; uint8_t v_isShared_5441_; uint8_t v_isSharedCheck_5451_; 
v_isSharedCheck_5451_ = !lean_is_exclusive(v___x_5438_);
if (v_isSharedCheck_5451_ == 0)
{
lean_object* v_unused_5452_; 
v_unused_5452_ = lean_ctor_get(v___x_5438_, 0);
lean_dec(v_unused_5452_);
v___x_5440_ = v___x_5438_;
v_isShared_5441_ = v_isSharedCheck_5451_;
goto v_resetjp_5439_;
}
else
{
lean_dec(v___x_5438_);
v___x_5440_ = lean_box(0);
v_isShared_5441_ = v_isSharedCheck_5451_;
goto v_resetjp_5439_;
}
v_resetjp_5439_:
{
uint8_t v___x_5442_; 
v___x_5442_ = lean_unbox(v_fst_5434_);
lean_dec(v_fst_5434_);
if (v___x_5442_ == 0)
{
lean_object* v___x_5443_; lean_object* v___x_5445_; 
v___x_5443_ = l_Lake_BuiltinLint_run___boxed__const__1;
if (v_isShared_5441_ == 0)
{
lean_ctor_set(v___x_5440_, 0, v___x_5443_);
v___x_5445_ = v___x_5440_;
goto v_reusejp_5444_;
}
else
{
lean_object* v_reuseFailAlloc_5446_; 
v_reuseFailAlloc_5446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5446_, 0, v___x_5443_);
v___x_5445_ = v_reuseFailAlloc_5446_;
goto v_reusejp_5444_;
}
v_reusejp_5444_:
{
return v___x_5445_;
}
}
else
{
lean_object* v___x_5447_; lean_object* v___x_5449_; 
v___x_5447_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5441_ == 0)
{
lean_ctor_set(v___x_5440_, 0, v___x_5447_);
v___x_5449_ = v___x_5440_;
goto v_reusejp_5448_;
}
else
{
lean_object* v_reuseFailAlloc_5450_; 
v_reuseFailAlloc_5450_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5450_, 0, v___x_5447_);
v___x_5449_ = v_reuseFailAlloc_5450_;
goto v_reusejp_5448_;
}
v_reusejp_5448_:
{
return v___x_5449_;
}
}
}
}
else
{
lean_object* v_a_5453_; lean_object* v___x_5455_; uint8_t v_isShared_5456_; uint8_t v_isSharedCheck_5460_; 
lean_dec(v_fst_5434_);
v_a_5453_ = lean_ctor_get(v___x_5438_, 0);
v_isSharedCheck_5460_ = !lean_is_exclusive(v___x_5438_);
if (v_isSharedCheck_5460_ == 0)
{
v___x_5455_ = v___x_5438_;
v_isShared_5456_ = v_isSharedCheck_5460_;
goto v_resetjp_5454_;
}
else
{
lean_inc(v_a_5453_);
lean_dec(v___x_5438_);
v___x_5455_ = lean_box(0);
v_isShared_5456_ = v_isSharedCheck_5460_;
goto v_resetjp_5454_;
}
v_resetjp_5454_:
{
lean_object* v___x_5458_; 
if (v_isShared_5456_ == 0)
{
v___x_5458_ = v___x_5455_;
goto v_reusejp_5457_;
}
else
{
lean_object* v_reuseFailAlloc_5459_; 
v_reuseFailAlloc_5459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5459_, 0, v_a_5453_);
v___x_5458_ = v_reuseFailAlloc_5459_;
goto v_reusejp_5457_;
}
v_reusejp_5457_:
{
return v___x_5458_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5462_; lean_object* v___x_5464_; uint8_t v_isShared_5465_; uint8_t v_isSharedCheck_5469_; 
v_a_5462_ = lean_ctor_get(v___x_5389_, 0);
v_isSharedCheck_5469_ = !lean_is_exclusive(v___x_5389_);
if (v_isSharedCheck_5469_ == 0)
{
v___x_5464_ = v___x_5389_;
v_isShared_5465_ = v_isSharedCheck_5469_;
goto v_resetjp_5463_;
}
else
{
lean_inc(v_a_5462_);
lean_dec(v___x_5389_);
v___x_5464_ = lean_box(0);
v_isShared_5465_ = v_isSharedCheck_5469_;
goto v_resetjp_5463_;
}
v_resetjp_5463_:
{
lean_object* v___x_5467_; 
if (v_isShared_5465_ == 0)
{
v___x_5467_ = v___x_5464_;
goto v_reusejp_5466_;
}
else
{
lean_object* v_reuseFailAlloc_5468_; 
v_reuseFailAlloc_5468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5468_, 0, v_a_5462_);
v___x_5467_ = v_reuseFailAlloc_5468_;
goto v_reusejp_5466_;
}
v_reusejp_5466_:
{
return v___x_5467_;
}
}
}
}
else
{
lean_object* v_a_5470_; lean_object* v___x_5472_; uint8_t v_isShared_5473_; uint8_t v_isSharedCheck_5477_; 
lean_dec_ref(v_checkImports_5379_);
lean_dec_ref(v_mods_5370_);
lean_dec_ref(v_args_5368_);
v_a_5470_ = lean_ctor_get(v___x_5380_, 0);
v_isSharedCheck_5477_ = !lean_is_exclusive(v___x_5380_);
if (v_isSharedCheck_5477_ == 0)
{
v___x_5472_ = v___x_5380_;
v_isShared_5473_ = v_isSharedCheck_5477_;
goto v_resetjp_5471_;
}
else
{
lean_inc(v_a_5470_);
lean_dec(v___x_5380_);
v___x_5472_ = lean_box(0);
v_isShared_5473_ = v_isSharedCheck_5477_;
goto v_resetjp_5471_;
}
v_resetjp_5471_:
{
lean_object* v___x_5475_; 
if (v_isShared_5473_ == 0)
{
v___x_5475_ = v___x_5472_;
goto v_reusejp_5474_;
}
else
{
lean_object* v_reuseFailAlloc_5476_; 
v_reuseFailAlloc_5476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5476_, 0, v_a_5470_);
v___x_5475_ = v_reuseFailAlloc_5476_;
goto v_reusejp_5474_;
}
v_reusejp_5474_:
{
return v___x_5475_;
}
}
}
}
else
{
lean_object* v___x_5478_; lean_object* v___x_5479_; 
lean_dec_ref(v_mods_5370_);
lean_dec_ref(v_args_5368_);
v___x_5478_ = ((lean_object*)(l_Lake_BuiltinLint_run___closed__3));
v___x_5479_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_5478_);
if (lean_obj_tag(v___x_5479_) == 0)
{
lean_object* v___x_5481_; uint8_t v_isShared_5482_; uint8_t v_isSharedCheck_5487_; 
v_isSharedCheck_5487_ = !lean_is_exclusive(v___x_5479_);
if (v_isSharedCheck_5487_ == 0)
{
lean_object* v_unused_5488_; 
v_unused_5488_ = lean_ctor_get(v___x_5479_, 0);
lean_dec(v_unused_5488_);
v___x_5481_ = v___x_5479_;
v_isShared_5482_ = v_isSharedCheck_5487_;
goto v_resetjp_5480_;
}
else
{
lean_dec(v___x_5479_);
v___x_5481_ = lean_box(0);
v_isShared_5482_ = v_isSharedCheck_5487_;
goto v_resetjp_5480_;
}
v_resetjp_5480_:
{
lean_object* v___x_5483_; lean_object* v___x_5485_; 
v___x_5483_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5482_ == 0)
{
lean_ctor_set(v___x_5481_, 0, v___x_5483_);
v___x_5485_ = v___x_5481_;
goto v_reusejp_5484_;
}
else
{
lean_object* v_reuseFailAlloc_5486_; 
v_reuseFailAlloc_5486_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5486_, 0, v___x_5483_);
v___x_5485_ = v_reuseFailAlloc_5486_;
goto v_reusejp_5484_;
}
v_reusejp_5484_:
{
return v___x_5485_;
}
}
}
else
{
lean_object* v_a_5489_; lean_object* v___x_5491_; uint8_t v_isShared_5492_; uint8_t v_isSharedCheck_5496_; 
v_a_5489_ = lean_ctor_get(v___x_5479_, 0);
v_isSharedCheck_5496_ = !lean_is_exclusive(v___x_5479_);
if (v_isSharedCheck_5496_ == 0)
{
v___x_5491_ = v___x_5479_;
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
else
{
lean_inc(v_a_5489_);
lean_dec(v___x_5479_);
v___x_5491_ = lean_box(0);
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
v_resetjp_5490_:
{
lean_object* v___x_5494_; 
if (v_isShared_5492_ == 0)
{
v___x_5494_ = v___x_5491_;
goto v_reusejp_5493_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v_a_5489_);
v___x_5494_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5493_;
}
v_reusejp_5493_:
{
return v___x_5494_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed(lean_object* v_args_5497_, lean_object* v_a_5498_){
_start:
{
lean_object* v_res_5499_; 
v_res_5499_ = l_Lake_BuiltinLint_run(v_args_5497_);
return v_res_5499_;
}
}
lean_object* runtime_initialize_Lean_Linter_EnvLinter(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_DocString_Builtin_Postponed(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_CodeQuality(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_BuiltinLint(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Linter_EnvLinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_DocString_Builtin_Postponed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_CodeQuality(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_BuiltinLint_instInhabitedExceptionRecord_default = _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default();
lean_mark_persistent(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default);
l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord = _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord();
lean_mark_persistent(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord);
l_Lake_BuiltinLint_run___boxed__const__1 = _init_l_Lake_BuiltinLint_run___boxed__const__1();
lean_mark_persistent(l_Lake_BuiltinLint_run___boxed__const__1);
l_Lake_BuiltinLint_run___boxed__const__2 = _init_l_Lake_BuiltinLint_run___boxed__const__2();
lean_mark_persistent(l_Lake_BuiltinLint_run___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_BuiltinLint(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Linter_EnvLinter(uint8_t builtin);
lean_object* initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* initialize_Lean_Elab_DocString_Builtin_Postponed(uint8_t builtin);
lean_object* initialize_Lean_Linter_CodeQuality(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_BuiltinLint(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Linter_EnvLinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_DocString_Builtin_Postponed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_CodeQuality(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_BuiltinLint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_BuiltinLint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_BuiltinLint(builtin);
}
#ifdef __cplusplus
}
#endif
