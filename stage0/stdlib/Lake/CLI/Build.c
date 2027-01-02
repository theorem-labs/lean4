// Lean compiler output
// Module: Lake.CLI.Build
// Imports: public import Lake.CLI.Error public import Lake.Config.Workspace import Lake.Config.Monad import Lake.Build.Facets import Lake.Build.Infos import Lake.Build.Module import Lake.Build.RemoteExec import Lake.Build.Job.Monad public import Lake.Build.Job.Register import Lake.Util.IO import Init.Data.Iterators.Consumers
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_fetchNativeFiles(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_get_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lake_Package_findTargetModule_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_keyword;
lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
extern lean_object* l_Lake_Module_irArtsFacet;
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lake_BuildInfo_key(lean_object*);
lean_object* l_Lake_BuildKey_toSimpleString(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_oleanFacet;
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_oleanServerFacet;
extern lean_object* l_Lake_Module_oleanPrivateFacet;
extern lean_object* l_Lake_Module_ileanFacet;
extern lean_object* l_Lake_Module_irFacet;
extern lean_object* l_Lake_Module_irSigFacet;
extern lean_object* l_Lake_Module_cFacet;
extern lean_object* l_Lake_Module_bcFacet;
lean_object* lean_io_wait(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_Lake_Job_cancelJob___redArg(lean_object*);
lean_object* l_Lake_Module_currentOutputs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Module_restoreRecordedOutput(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Module_fetchOutputs(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_Module_elabArtsFacet;
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_sharedFacet;
lean_object* l_Lake_LeanLib_libName(lean_object*);
lean_object* l_Lake_nameToSharedLib(lean_object*, uint8_t);
extern lean_object* l_Lake_Module_dynlibFacet;
extern lean_object* l_Lake_Module_coExportFacet;
extern lean_object* l_Lake_Module_oExportFacet;
extern lean_object* l_Lake_Module_coNoExportFacet;
extern lean_object* l_Lake_Module_oNoExportFacet;
lean_object* l_Lake_Package_id_x3f(lean_object*);
lean_object* l_Lean_mkModuleInitializationStem(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lake_sharedLibExt;
lean_object* lean_task_map(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
lean_object* l_Lake_Job_collectArray___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lake_resolvePath(lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* l_Lake_Workspace_findModuleBySrc_x3f(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_stringToLegalOrSimpleName(lean_object*);
lean_object* l_Lake_Workspace_findTargetModule_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Workspace_findTargetDecl_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_keyword;
lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* l_String_Slice_toName(lean_object*);
lean_object* l_Lake_formatQuery___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_mixArray___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanExe_keyword;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_mkBuildSpec___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_mkBuildSpec(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_fetch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_fetch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__1 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__2 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__3 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__3_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__4 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__4_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__5 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__5_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__6 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__6_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__7 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__7_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__8 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__8_value;
static const lean_ctor_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__9 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f(lean_object*);
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "c.o.noexport"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "c.o.export"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__1 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__1_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__2 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__2_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__3 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__1 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__1_value;
static lean_once_cell_t l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_build(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_build___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_buildSpecs_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_buildSpecs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_buildSpecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "<collection>"};
static const lean_object* l_Lake_buildSpecs___closed__0 = (const lean_object*)&l_Lake_buildSpecs___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_buildSpecs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildSpecs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0(uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_querySpecs(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_querySpecs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_parsePackageSpec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_parsePackageSpec___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveCustomTarget(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__0_value),LEAN_SCALAR_PTR_LITERAL(29, 214, 131, 210, 10, 90, 37, 134)}};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__1 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__0_value;
static const lean_ctor_object l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__0_value)}};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__1 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "package"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInWorkspace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInWorkspace___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__0_value;
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__1 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___closed__0 = (const lean_object*)&l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_parseExeTargetSpec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_parseExeTargetSpec___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_parseTargetSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_parseTargetSpec___closed__0 = (const lean_object*)&l_Lake_parseTargetSpec___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_parseTargetSpec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_parseTargetSpec___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_parseTargetSpecs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_parseTargetSpecs___closed__0 = (const lean_object*)&l_Lake_parseTargetSpecs___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_parseTargetSpecs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_parseTargetSpecs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_mkBuildSpec___redArg(lean_object* v_info_1_, lean_object* v_inst_2_){
_start:
{
uint8_t v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = 1;
v___x_4_ = lean_alloc_closure((void*)(l_Lake_formatQuery___boxed), 4, 2);
lean_closure_set(v___x_4_, 0, lean_box(0));
lean_closure_set(v___x_4_, 1, v_inst_2_);
v___x_5_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_5_, 0, v_info_1_);
lean_ctor_set(v___x_5_, 1, v___x_4_);
lean_ctor_set_uint8(v___x_5_, sizeof(void*)*2, v___x_3_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_mkBuildSpec(lean_object* v_00_u03b1_6_, lean_object* v_info_7_, lean_object* v_inst_8_, lean_object* v_h_9_){
_start:
{
uint8_t v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_10_ = 1;
v___x_11_ = lean_alloc_closure((void*)(l_Lake_formatQuery___boxed), 4, 2);
lean_closure_set(v___x_11_, 0, lean_box(0));
lean_closure_set(v___x_11_, 1, v_inst_8_);
v___x_12_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_12_, 0, v_info_7_);
lean_ctor_set(v___x_12_, 1, v___x_11_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*2, v___x_10_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec___redArg(lean_object* v_info_13_, lean_object* v_config_14_){
_start:
{
uint8_t v_buildable_15_; lean_object* v_format_16_; lean_object* v___x_17_; 
v_buildable_15_ = lean_ctor_get_uint8(v_config_14_, sizeof(void*)*4);
v_format_16_ = lean_ctor_get(v_config_14_, 3);
lean_inc_ref(v_format_16_);
v___x_17_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_17_, 0, v_info_13_);
lean_ctor_set(v___x_17_, 1, v_format_16_);
lean_ctor_set_uint8(v___x_17_, sizeof(void*)*2, v_buildable_15_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec___redArg___boxed(lean_object* v_info_18_, lean_object* v_config_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lake_mkConfigBuildSpec___redArg(v_info_18_, v_config_19_);
lean_dec_ref(v_config_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec(lean_object* v_facet_21_, lean_object* v_info_22_, lean_object* v_config_23_, lean_object* v_h_24_){
_start:
{
uint8_t v_buildable_25_; lean_object* v_format_26_; lean_object* v___x_27_; 
v_buildable_25_ = lean_ctor_get_uint8(v_config_23_, sizeof(void*)*4);
v_format_26_ = lean_ctor_get(v_config_23_, 3);
lean_inc_ref(v_format_26_);
v___x_27_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_27_, 0, v_info_22_);
lean_ctor_set(v___x_27_, 1, v_format_26_);
lean_ctor_set_uint8(v___x_27_, sizeof(void*)*2, v_buildable_25_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lake_mkConfigBuildSpec___boxed(lean_object* v_facet_28_, lean_object* v_info_29_, lean_object* v_config_30_, lean_object* v_h_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lake_mkConfigBuildSpec(v_facet_28_, v_info_29_, v_config_30_, v_h_31_);
lean_dec_ref(v_config_30_);
lean_dec(v_facet_28_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_fetch(lean_object* v_self_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_, lean_object* v_a_39_){
_start:
{
lean_object* v_info_41_; lean_object* v___x_42_; 
v_info_41_ = lean_ctor_get(v_self_33_, 0);
lean_inc_ref_n(v_info_41_, 2);
lean_dec_ref(v_self_33_);
lean_inc_ref(v_a_38_);
lean_inc(v_a_37_);
lean_inc(v_a_36_);
lean_inc(v_a_35_);
v___x_42_ = lean_apply_7(v_a_34_, v_info_41_, v_a_35_, v_a_36_, v_a_37_, v_a_38_, v_a_39_, lean_box(0));
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v_a_43_; lean_object* v_a_44_; lean_object* v_task_45_; lean_object* v_kind_46_; lean_object* v_caption_47_; lean_object* v___x_49_; uint8_t v_isShared_50_; uint8_t v_isSharedCheck_75_; 
v_a_43_ = lean_ctor_get(v___x_42_, 0);
lean_inc(v_a_43_);
v_a_44_ = lean_ctor_get(v___x_42_, 1);
lean_inc(v_a_44_);
v_task_45_ = lean_ctor_get(v_a_43_, 0);
v_kind_46_ = lean_ctor_get(v_a_43_, 1);
v_caption_47_ = lean_ctor_get(v_a_43_, 2);
v_isSharedCheck_75_ = !lean_is_exclusive(v_a_43_);
if (v_isSharedCheck_75_ == 0)
{
v___x_49_ = v_a_43_;
v_isShared_50_ = v_isSharedCheck_75_;
goto v_resetjp_48_;
}
else
{
lean_inc(v_caption_47_);
lean_inc(v_kind_46_);
lean_inc(v_task_45_);
lean_dec(v_a_43_);
v___x_49_ = lean_box(0);
v_isShared_50_ = v_isSharedCheck_75_;
goto v_resetjp_48_;
}
v_resetjp_48_:
{
lean_object* v___x_51_; lean_object* v___x_52_; uint8_t v___x_53_; 
v___x_51_ = lean_string_utf8_byte_size(v_caption_47_);
lean_dec_ref(v_caption_47_);
v___x_52_ = lean_unsigned_to_nat(0u);
v___x_53_ = lean_nat_dec_eq(v___x_51_, v___x_52_);
if (v___x_53_ == 0)
{
lean_del_object(v___x_49_);
lean_dec(v_kind_46_);
lean_dec_ref(v_task_45_);
lean_dec(v_a_44_);
lean_dec_ref(v_info_41_);
return v___x_42_;
}
else
{
lean_object* v___x_55_; uint8_t v_isShared_56_; uint8_t v_isSharedCheck_72_; 
v_isSharedCheck_72_ = !lean_is_exclusive(v___x_42_);
if (v_isSharedCheck_72_ == 0)
{
lean_object* v_unused_73_; lean_object* v_unused_74_; 
v_unused_73_ = lean_ctor_get(v___x_42_, 1);
lean_dec(v_unused_73_);
v_unused_74_ = lean_ctor_get(v___x_42_, 0);
lean_dec(v_unused_74_);
v___x_55_ = v___x_42_;
v_isShared_56_ = v_isSharedCheck_72_;
goto v_resetjp_54_;
}
else
{
lean_dec(v___x_42_);
v___x_55_ = lean_box(0);
v_isShared_56_ = v_isSharedCheck_72_;
goto v_resetjp_54_;
}
v_resetjp_54_:
{
lean_object* v_registeredJobs_57_; lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; lean_object* v_job_62_; 
v_registeredJobs_57_ = lean_ctor_get(v_a_38_, 5);
v___x_58_ = l_Lake_BuildInfo_key(v_info_41_);
v___x_59_ = l_Lake_BuildKey_toSimpleString(v___x_58_);
v___x_60_ = 0;
if (v_isShared_50_ == 0)
{
lean_ctor_set(v___x_49_, 2, v___x_59_);
v_job_62_ = v___x_49_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_task_45_);
lean_ctor_set(v_reuseFailAlloc_71_, 1, v_kind_46_);
lean_ctor_set(v_reuseFailAlloc_71_, 2, v___x_59_);
v_job_62_ = v_reuseFailAlloc_71_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_69_; 
lean_ctor_set_uint8(v_job_62_, sizeof(void*)*3, v___x_60_);
v___x_63_ = lean_st_ref_take(v_registeredJobs_57_);
lean_inc_ref(v_job_62_);
v___x_64_ = l_Lake_Job_toOpaque___redArg(v_job_62_);
v___x_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_64_);
lean_ctor_set(v___x_65_, 1, v___x_63_);
v___x_66_ = lean_st_ref_put(v_registeredJobs_57_, v___x_65_);
v___x_67_ = l_Lake_Job_renew___redArg(v_job_62_);
if (v_isShared_56_ == 0)
{
lean_ctor_set(v___x_55_, 0, v___x_67_);
v___x_69_ = v___x_55_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v___x_67_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v_a_44_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
return v___x_69_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_info_41_);
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_fetch___boxed(lean_object* v_self_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lake_BuildSpec_fetch(v_self_76_, v_a_77_, v_a_78_, v_a_79_, v_a_80_, v_a_81_, v_a_82_);
lean_dec_ref(v_a_81_);
lean_dec(v_a_80_);
lean_dec(v_a_79_);
lean_dec(v_a_78_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f(lean_object* v_x_98_){
_start:
{
if (lean_obj_tag(v_x_98_) == 1)
{
lean_object* v_target_99_; lean_object* v_kind_100_; lean_object* v_data_101_; lean_object* v_facet_102_; lean_object* v_____x_104_; 
v_target_99_ = lean_ctor_get(v_x_98_, 0);
lean_inc_ref(v_target_99_);
v_kind_100_ = lean_ctor_get(v_x_98_, 1);
lean_inc(v_kind_100_);
v_data_101_ = lean_ctor_get(v_x_98_, 2);
lean_inc(v_data_101_);
v_facet_102_ = lean_ctor_get(v_x_98_, 3);
lean_inc(v_facet_102_);
lean_dec_ref_known(v_x_98_, 4);
if (lean_obj_tag(v_target_99_) == 2)
{
lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_170_; 
v_isSharedCheck_170_ = !lean_is_exclusive(v_target_99_);
if (v_isSharedCheck_170_ == 0)
{
lean_object* v_unused_171_; lean_object* v_unused_172_; 
v_unused_171_ = lean_ctor_get(v_target_99_, 1);
lean_dec(v_unused_171_);
v_unused_172_ = lean_ctor_get(v_target_99_, 0);
lean_dec(v_unused_172_);
v___x_108_ = v_target_99_;
v_isShared_109_ = v_isSharedCheck_170_;
goto v_resetjp_107_;
}
else
{
lean_dec(v_target_99_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_170_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
if (lean_obj_tag(v_kind_100_) == 1)
{
lean_object* v_pre_110_; 
v_pre_110_ = lean_ctor_get(v_kind_100_, 0);
if (lean_obj_tag(v_pre_110_) == 0)
{
lean_object* v_str_111_; lean_object* v___x_112_; uint8_t v___x_113_; 
v_str_111_ = lean_ctor_get(v_kind_100_, 1);
lean_inc_ref(v_str_111_);
lean_dec_ref_known(v_kind_100_, 2);
v___x_112_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__0));
v___x_113_ = lean_string_dec_eq(v_str_111_, v___x_112_);
lean_dec_ref(v_str_111_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
lean_del_object(v___x_108_);
lean_dec(v_facet_102_);
lean_dec(v_data_101_);
v___x_114_ = lean_box(0);
return v___x_114_;
}
else
{
lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_115_ = l_Lake_Module_oleanFacet;
v___x_116_ = lean_name_eq(v_facet_102_, v___x_115_);
if (v___x_116_ == 0)
{
lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_117_ = l_Lake_Module_oleanServerFacet;
v___x_118_ = lean_name_eq(v_facet_102_, v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; uint8_t v___x_120_; 
v___x_119_ = l_Lake_Module_oleanPrivateFacet;
v___x_120_ = lean_name_eq(v_facet_102_, v___x_119_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_121_ = l_Lake_Module_ileanFacet;
v___x_122_ = lean_name_eq(v_facet_102_, v___x_121_);
if (v___x_122_ == 0)
{
lean_object* v___x_123_; uint8_t v___x_124_; 
v___x_123_ = l_Lake_Module_irFacet;
v___x_124_ = lean_name_eq(v_facet_102_, v___x_123_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_125_ = l_Lake_Module_irSigFacet;
v___x_126_ = lean_name_eq(v_facet_102_, v___x_125_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_127_ = l_Lake_Module_cFacet;
v___x_128_ = lean_name_eq(v_facet_102_, v___x_127_);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; uint8_t v___x_130_; 
v___x_129_ = l_Lake_Module_bcFacet;
v___x_130_ = lean_name_eq(v_facet_102_, v___x_129_);
lean_dec(v_facet_102_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; 
lean_del_object(v___x_108_);
lean_dec(v_data_101_);
v___x_131_ = lean_box(0);
return v___x_131_;
}
else
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_135_; 
v___x_132_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__1));
v___x_133_ = lean_box(v___x_113_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_133_);
lean_ctor_set(v___x_108_, 0, v___x_132_);
v___x_135_ = v___x_108_;
goto v_reusejp_134_;
}
else
{
lean_object* v_reuseFailAlloc_136_; 
v_reuseFailAlloc_136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_136_, 0, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_136_, 1, v___x_133_);
v___x_135_ = v_reuseFailAlloc_136_;
goto v_reusejp_134_;
}
v_reusejp_134_:
{
v_____x_104_ = v___x_135_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_140_; 
lean_dec(v_facet_102_);
v___x_137_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__2));
v___x_138_ = lean_box(v___x_113_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_138_);
lean_ctor_set(v___x_108_, 0, v___x_137_);
v___x_140_ = v___x_108_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v___x_137_);
lean_ctor_set(v_reuseFailAlloc_141_, 1, v___x_138_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
v_____x_104_ = v___x_140_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_145_; 
lean_dec(v_facet_102_);
v___x_142_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__3));
v___x_143_ = lean_box(v___x_113_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_143_);
lean_ctor_set(v___x_108_, 0, v___x_142_);
v___x_145_ = v___x_108_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v___x_142_);
lean_ctor_set(v_reuseFailAlloc_146_, 1, v___x_143_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
v_____x_104_ = v___x_145_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_150_; 
lean_dec(v_facet_102_);
v___x_147_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__4));
v___x_148_ = lean_box(v___x_113_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_148_);
lean_ctor_set(v___x_108_, 0, v___x_147_);
v___x_150_ = v___x_108_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v___x_147_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v___x_148_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
v_____x_104_ = v___x_150_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; 
lean_dec(v_facet_102_);
v___x_152_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__5));
v___x_153_ = lean_box(v___x_120_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_153_);
lean_ctor_set(v___x_108_, 0, v___x_152_);
v___x_155_ = v___x_108_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_152_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v___x_153_);
v___x_155_ = v_reuseFailAlloc_156_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
v_____x_104_ = v___x_155_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_160_; 
lean_dec(v_facet_102_);
v___x_157_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__6));
v___x_158_ = lean_box(v___x_118_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_158_);
lean_ctor_set(v___x_108_, 0, v___x_157_);
v___x_160_ = v___x_108_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v___x_157_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v___x_158_);
v___x_160_ = v_reuseFailAlloc_161_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
v_____x_104_ = v___x_160_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_165_; 
lean_dec(v_facet_102_);
v___x_162_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__7));
v___x_163_ = lean_box(v___x_116_);
if (v_isShared_109_ == 0)
{
lean_ctor_set_tag(v___x_108_, 0);
lean_ctor_set(v___x_108_, 1, v___x_163_);
lean_ctor_set(v___x_108_, 0, v___x_162_);
v___x_165_ = v___x_108_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v___x_162_);
lean_ctor_set(v_reuseFailAlloc_166_, 1, v___x_163_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
v_____x_104_ = v___x_165_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_167_; 
lean_del_object(v___x_108_);
lean_dec(v_facet_102_);
v___x_167_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__9));
v_____x_104_ = v___x_167_;
goto v___jp_103_;
}
}
}
else
{
lean_object* v___x_168_; 
lean_dec_ref_known(v_kind_100_, 2);
lean_del_object(v___x_108_);
lean_dec(v_facet_102_);
lean_dec(v_data_101_);
v___x_168_ = lean_box(0);
return v___x_168_;
}
}
else
{
lean_object* v___x_169_; 
lean_del_object(v___x_108_);
lean_dec(v_facet_102_);
lean_dec(v_data_101_);
lean_dec(v_kind_100_);
v___x_169_ = lean_box(0);
return v___x_169_;
}
}
}
else
{
lean_object* v___x_173_; 
lean_dec(v_facet_102_);
lean_dec(v_data_101_);
lean_dec(v_kind_100_);
lean_dec_ref(v_target_99_);
v___x_173_ = lean_box(0);
return v___x_173_;
}
v___jp_103_:
{
lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_105_, 0, v_data_101_);
lean_ctor_set(v___x_105_, 1, v_____x_104_);
v___x_106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
return v___x_106_;
}
}
else
{
lean_object* v___x_174_; 
lean_dec_ref(v_x_98_);
v___x_174_ = lean_box(0);
return v___x_174_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f(lean_object* v_x_179_){
_start:
{
if (lean_obj_tag(v_x_179_) == 1)
{
lean_object* v_target_180_; lean_object* v_kind_181_; lean_object* v_data_182_; lean_object* v_facet_183_; 
v_target_180_ = lean_ctor_get(v_x_179_, 0);
lean_inc_ref(v_target_180_);
v_kind_181_ = lean_ctor_get(v_x_179_, 1);
lean_inc(v_kind_181_);
v_data_182_ = lean_ctor_get(v_x_179_, 2);
lean_inc(v_data_182_);
v_facet_183_ = lean_ctor_get(v_x_179_, 3);
lean_inc(v_facet_183_);
lean_dec_ref_known(v_x_179_, 4);
if (lean_obj_tag(v_target_180_) == 2)
{
lean_dec_ref_known(v_target_180_, 2);
if (lean_obj_tag(v_kind_181_) == 1)
{
lean_object* v_pre_232_; 
v_pre_232_ = lean_ctor_get(v_kind_181_, 0);
if (lean_obj_tag(v_pre_232_) == 0)
{
lean_object* v_str_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
v_str_233_ = lean_ctor_get(v_kind_181_, 1);
lean_inc_ref(v_str_233_);
lean_dec_ref_known(v_kind_181_, 2);
v___x_234_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__0));
v___x_235_ = lean_string_dec_eq(v_str_233_, v___x_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_236_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__2));
v___x_237_ = lean_string_dec_eq(v_str_233_, v___x_236_);
lean_dec_ref(v_str_233_);
if (v___x_237_ == 0)
{
lean_object* v___x_238_; 
lean_dec(v_facet_183_);
lean_dec(v_data_182_);
v___x_238_ = lean_box(0);
return v___x_238_;
}
else
{
goto v___jp_214_;
}
}
else
{
lean_object* v___x_239_; uint8_t v___x_240_; 
lean_dec_ref(v_str_233_);
v___x_239_ = l_Lake_Module_dynlibFacet;
v___x_240_ = lean_name_eq(v_facet_183_, v___x_239_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; uint8_t v___x_242_; 
v___x_241_ = l_Lake_Module_coExportFacet;
v___x_242_ = lean_name_eq(v_facet_183_, v___x_241_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_243_ = l_Lake_Module_oExportFacet;
v___x_244_ = lean_name_eq(v_facet_183_, v___x_243_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_245_ = l_Lake_Module_coNoExportFacet;
v___x_246_ = lean_name_eq(v_facet_183_, v___x_245_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_247_ = l_Lake_Module_oNoExportFacet;
v___x_248_ = lean_name_eq(v_facet_183_, v___x_247_);
lean_dec(v_facet_183_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; 
lean_dec(v_data_182_);
v___x_249_ = lean_box(0);
return v___x_249_;
}
else
{
goto v___jp_184_;
}
}
else
{
lean_dec(v_facet_183_);
goto v___jp_184_;
}
}
else
{
lean_dec(v_facet_183_);
goto v___jp_199_;
}
}
else
{
lean_dec(v_facet_183_);
goto v___jp_199_;
}
}
else
{
lean_object* v_lib_250_; lean_object* v_pkg_251_; lean_object* v_config_252_; lean_object* v_name_253_; lean_object* v_dir_254_; lean_object* v_buildDir_255_; lean_object* v_leanLibDir_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
lean_dec(v_facet_183_);
v_lib_250_ = lean_ctor_get(v_data_182_, 0);
v_pkg_251_ = lean_ctor_get(v_lib_250_, 0);
lean_inc_ref(v_pkg_251_);
v_config_252_ = lean_ctor_get(v_pkg_251_, 6);
v_name_253_ = lean_ctor_get(v_data_182_, 1);
lean_inc(v_name_253_);
lean_dec(v_data_182_);
v_dir_254_ = lean_ctor_get(v_pkg_251_, 4);
v_buildDir_255_ = lean_ctor_get(v_config_252_, 5);
v_leanLibDir_256_ = lean_ctor_get(v_config_252_, 6);
lean_inc_ref(v_buildDir_255_);
v___x_257_ = l_System_FilePath_normalize(v_buildDir_255_);
lean_inc_ref(v_dir_254_);
v___x_258_ = l_Lake_joinRelative(v_dir_254_, v___x_257_);
lean_inc_ref(v_leanLibDir_256_);
v___x_259_ = l_System_FilePath_normalize(v_leanLibDir_256_);
v___x_260_ = l_Lake_joinRelative(v___x_258_, v___x_259_);
v___x_261_ = l_Lake_Package_id_x3f(v_pkg_251_);
v___x_262_ = l_Lean_mkModuleInitializationStem(v_name_253_, v___x_261_);
lean_dec(v___x_261_);
v___x_263_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__3));
v___x_264_ = lean_string_append(v___x_262_, v___x_263_);
v___x_265_ = l_Lake_sharedLibExt;
v___x_266_ = lean_string_append(v___x_264_, v___x_265_);
v___x_267_ = l_Lake_joinRelative(v___x_260_, v___x_266_);
v___x_268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_268_, 0, v___x_267_);
return v___x_268_;
}
}
}
else
{
lean_object* v___x_269_; 
lean_dec_ref_known(v_kind_181_, 2);
lean_dec(v_facet_183_);
lean_dec(v_data_182_);
v___x_269_ = lean_box(0);
return v___x_269_;
}
}
else
{
lean_object* v___x_270_; 
lean_dec(v_facet_183_);
lean_dec(v_data_182_);
lean_dec(v_kind_181_);
v___x_270_ = lean_box(0);
return v___x_270_;
}
}
else
{
lean_dec_ref(v_target_180_);
if (lean_obj_tag(v_kind_181_) == 1)
{
lean_object* v_pre_271_; 
v_pre_271_ = lean_ctor_get(v_kind_181_, 0);
if (lean_obj_tag(v_pre_271_) == 0)
{
lean_object* v_str_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v_str_272_ = lean_ctor_get(v_kind_181_, 1);
lean_inc_ref(v_str_272_);
lean_dec_ref_known(v_kind_181_, 2);
v___x_273_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__2));
v___x_274_ = lean_string_dec_eq(v_str_272_, v___x_273_);
lean_dec_ref(v_str_272_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
lean_dec(v_facet_183_);
lean_dec(v_data_182_);
v___x_275_ = lean_box(0);
return v___x_275_;
}
else
{
goto v___jp_214_;
}
}
else
{
lean_object* v___x_276_; 
lean_dec_ref_known(v_kind_181_, 2);
lean_dec(v_facet_183_);
lean_dec(v_data_182_);
v___x_276_ = lean_box(0);
return v___x_276_;
}
}
else
{
lean_object* v___x_277_; 
lean_dec(v_facet_183_);
lean_dec(v_data_182_);
lean_dec(v_kind_181_);
v___x_277_ = lean_box(0);
return v___x_277_;
}
}
v___jp_184_:
{
lean_object* v_lib_185_; lean_object* v_pkg_186_; lean_object* v_config_187_; lean_object* v_name_188_; lean_object* v_dir_189_; lean_object* v_buildDir_190_; lean_object* v_irDir_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v_lib_185_ = lean_ctor_get(v_data_182_, 0);
v_pkg_186_ = lean_ctor_get(v_lib_185_, 0);
lean_inc_ref(v_pkg_186_);
v_config_187_ = lean_ctor_get(v_pkg_186_, 6);
lean_inc_ref(v_config_187_);
v_name_188_ = lean_ctor_get(v_data_182_, 1);
lean_inc(v_name_188_);
lean_dec(v_data_182_);
v_dir_189_ = lean_ctor_get(v_pkg_186_, 4);
lean_inc_ref(v_dir_189_);
lean_dec_ref(v_pkg_186_);
v_buildDir_190_ = lean_ctor_get(v_config_187_, 5);
lean_inc_ref(v_buildDir_190_);
v_irDir_191_ = lean_ctor_get(v_config_187_, 9);
lean_inc_ref(v_irDir_191_);
lean_dec_ref(v_config_187_);
v___x_192_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__0));
v___x_193_ = l_System_FilePath_normalize(v_buildDir_190_);
v___x_194_ = l_Lake_joinRelative(v_dir_189_, v___x_193_);
v___x_195_ = l_System_FilePath_normalize(v_irDir_191_);
v___x_196_ = l_Lake_joinRelative(v___x_194_, v___x_195_);
v___x_197_ = l_Lean_modToFilePath(v___x_196_, v_name_188_, v___x_192_);
lean_dec_ref(v___x_196_);
v___x_198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_198_, 0, v___x_197_);
return v___x_198_;
}
v___jp_199_:
{
lean_object* v_lib_200_; lean_object* v_pkg_201_; lean_object* v_config_202_; lean_object* v_name_203_; lean_object* v_dir_204_; lean_object* v_buildDir_205_; lean_object* v_irDir_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v_lib_200_ = lean_ctor_get(v_data_182_, 0);
v_pkg_201_ = lean_ctor_get(v_lib_200_, 0);
lean_inc_ref(v_pkg_201_);
v_config_202_ = lean_ctor_get(v_pkg_201_, 6);
lean_inc_ref(v_config_202_);
v_name_203_ = lean_ctor_get(v_data_182_, 1);
lean_inc(v_name_203_);
lean_dec(v_data_182_);
v_dir_204_ = lean_ctor_get(v_pkg_201_, 4);
lean_inc_ref(v_dir_204_);
lean_dec_ref(v_pkg_201_);
v_buildDir_205_ = lean_ctor_get(v_config_202_, 5);
lean_inc_ref(v_buildDir_205_);
v_irDir_206_ = lean_ctor_get(v_config_202_, 9);
lean_inc_ref(v_irDir_206_);
lean_dec_ref(v_config_202_);
v___x_207_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f___closed__1));
v___x_208_ = l_System_FilePath_normalize(v_buildDir_205_);
v___x_209_ = l_Lake_joinRelative(v_dir_204_, v___x_208_);
v___x_210_ = l_System_FilePath_normalize(v_irDir_206_);
v___x_211_ = l_Lake_joinRelative(v___x_209_, v___x_210_);
v___x_212_ = l_Lean_modToFilePath(v___x_211_, v_name_203_, v___x_207_);
lean_dec_ref(v___x_211_);
v___x_213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
return v___x_213_;
}
v___jp_214_:
{
lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_215_ = l_Lake_LeanLib_sharedFacet;
v___x_216_ = lean_name_eq(v_facet_183_, v___x_215_);
lean_dec(v_facet_183_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; 
lean_dec(v_data_182_);
v___x_217_ = lean_box(0);
return v___x_217_;
}
else
{
lean_object* v_pkg_218_; lean_object* v_config_219_; lean_object* v_dir_220_; lean_object* v_buildDir_221_; lean_object* v_nativeLibDir_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v_pkg_218_ = lean_ctor_get(v_data_182_, 0);
v_config_219_ = lean_ctor_get(v_pkg_218_, 6);
v_dir_220_ = lean_ctor_get(v_pkg_218_, 4);
v_buildDir_221_ = lean_ctor_get(v_config_219_, 5);
v_nativeLibDir_222_ = lean_ctor_get(v_config_219_, 7);
lean_inc_ref(v_buildDir_221_);
v___x_223_ = l_System_FilePath_normalize(v_buildDir_221_);
lean_inc_ref(v_dir_220_);
v___x_224_ = l_Lake_joinRelative(v_dir_220_, v___x_223_);
lean_inc_ref(v_nativeLibDir_222_);
v___x_225_ = l_System_FilePath_normalize(v_nativeLibDir_222_);
v___x_226_ = l_Lake_joinRelative(v___x_224_, v___x_225_);
v___x_227_ = l_Lake_LeanLib_libName(v_data_182_);
v___x_228_ = 0;
v___x_229_ = l_Lake_nameToSharedLib(v___x_227_, v___x_228_);
lean_dec_ref(v___x_227_);
v___x_230_ = l_Lake_joinRelative(v___x_226_, v___x_229_);
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
return v___x_231_;
}
}
}
else
{
lean_object* v___x_278_; 
lean_dec_ref(v_x_179_);
v___x_278_ = lean_box(0);
return v___x_278_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0(lean_object* v_as_279_, size_t v_i_280_, size_t v_stop_281_, lean_object* v_b_282_, lean_object* v___y_283_){
_start:
{
uint8_t v___x_285_; 
v___x_285_ = lean_usize_dec_eq(v_i_280_, v_stop_281_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; size_t v___x_289_; size_t v___x_290_; 
v___x_286_ = lean_array_uget_borrowed(v_as_279_, v_i_280_);
v___x_287_ = lean_box(0);
lean_inc(v___x_286_);
v___x_288_ = lean_array_push(v___y_283_, v___x_286_);
v___x_289_ = ((size_t)1ULL);
v___x_290_ = lean_usize_add(v_i_280_, v___x_289_);
v_i_280_ = v___x_290_;
v_b_282_ = v___x_287_;
v___y_283_ = v___x_288_;
goto _start;
}
else
{
lean_object* v___x_292_; 
v___x_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_292_, 0, v_b_282_);
lean_ctor_set(v___x_292_, 1, v___y_283_);
return v___x_292_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0___boxed(lean_object* v_as_293_, lean_object* v_i_294_, lean_object* v_stop_295_, lean_object* v_b_296_, lean_object* v___y_297_, lean_object* v___y_298_){
_start:
{
size_t v_i_boxed_299_; size_t v_stop_boxed_300_; lean_object* v_res_301_; 
v_i_boxed_299_ = lean_unbox_usize(v_i_294_);
lean_dec(v_i_294_);
v_stop_boxed_300_ = lean_unbox_usize(v_stop_295_);
lean_dec(v_stop_295_);
v_res_301_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0(v_as_293_, v_i_boxed_299_, v_stop_boxed_300_, v_b_296_, v___y_297_);
lean_dec_ref(v_as_293_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__0(lean_object* v_artsJob_302_, lean_object* v___y_303_, lean_object* v___y_304_, lean_object* v___y_305_, lean_object* v___y_306_, lean_object* v___y_307_, lean_object* v___y_308_){
_start:
{
lean_object* v_log_310_; uint8_t v_action_311_; uint8_t v_wantsRebuild_312_; uint8_t v_canceled_313_; lean_object* v_trace_314_; lean_object* v_buildTime_315_; lean_object* v_slotPrio_316_; lean_object* v_slotWait_317_; uint8_t v_built_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_415_; 
v_log_310_ = lean_ctor_get(v___y_308_, 0);
v_action_311_ = lean_ctor_get_uint8(v___y_308_, sizeof(void*)*5);
v_wantsRebuild_312_ = lean_ctor_get_uint8(v___y_308_, sizeof(void*)*5 + 1);
v_canceled_313_ = lean_ctor_get_uint8(v___y_308_, sizeof(void*)*5 + 2);
v_trace_314_ = lean_ctor_get(v___y_308_, 1);
v_buildTime_315_ = lean_ctor_get(v___y_308_, 2);
v_slotPrio_316_ = lean_ctor_get(v___y_308_, 3);
v_slotWait_317_ = lean_ctor_get(v___y_308_, 4);
v_built_318_ = lean_ctor_get_uint8(v___y_308_, sizeof(void*)*5 + 3);
v_isSharedCheck_415_ = !lean_is_exclusive(v___y_308_);
if (v_isSharedCheck_415_ == 0)
{
v___x_320_ = v___y_308_;
v_isShared_321_ = v_isSharedCheck_415_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_slotWait_317_);
lean_inc(v_slotPrio_316_);
lean_inc(v_buildTime_315_);
lean_inc(v_trace_314_);
lean_inc(v_log_310_);
lean_dec(v___y_308_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_415_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v_task_322_; lean_object* v___x_323_; 
v_task_322_ = lean_ctor_get(v_artsJob_302_, 0);
lean_inc_ref(v_task_322_);
lean_dec_ref(v_artsJob_302_);
v___x_323_ = lean_io_wait(v_task_322_);
if (lean_obj_tag(v___x_323_) == 0)
{
lean_object* v_a_324_; lean_object* v_a_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_366_; 
v_a_324_ = lean_ctor_get(v___x_323_, 0);
v_a_325_ = lean_ctor_get(v___x_323_, 1);
v_isSharedCheck_366_ = !lean_is_exclusive(v___x_323_);
if (v_isSharedCheck_366_ == 0)
{
v___x_327_ = v___x_323_;
v_isShared_328_ = v_isSharedCheck_366_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_a_325_);
lean_inc(v_a_324_);
lean_dec(v___x_323_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_366_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v_a_330_; lean_object* v_log_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_361_; 
v_log_337_ = lean_ctor_get(v_a_325_, 0);
v_isSharedCheck_361_ = !lean_is_exclusive(v_a_325_);
if (v_isSharedCheck_361_ == 0)
{
lean_object* v_unused_362_; lean_object* v_unused_363_; lean_object* v_unused_364_; lean_object* v_unused_365_; 
v_unused_362_ = lean_ctor_get(v_a_325_, 4);
lean_dec(v_unused_362_);
v_unused_363_ = lean_ctor_get(v_a_325_, 3);
lean_dec(v_unused_363_);
v_unused_364_ = lean_ctor_get(v_a_325_, 2);
lean_dec(v_unused_364_);
v_unused_365_ = lean_ctor_get(v_a_325_, 1);
lean_dec(v_unused_365_);
v___x_339_ = v_a_325_;
v_isShared_340_ = v_isSharedCheck_361_;
goto v_resetjp_338_;
}
else
{
lean_inc(v_log_337_);
lean_dec(v_a_325_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_361_;
goto v_resetjp_338_;
}
v___jp_329_:
{
lean_object* v___x_332_; 
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v_a_330_);
v___x_332_ = v___x_320_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_a_330_);
lean_ctor_set(v_reuseFailAlloc_336_, 1, v_trace_314_);
lean_ctor_set(v_reuseFailAlloc_336_, 2, v_buildTime_315_);
lean_ctor_set(v_reuseFailAlloc_336_, 3, v_slotPrio_316_);
lean_ctor_set(v_reuseFailAlloc_336_, 4, v_slotWait_317_);
lean_ctor_set_uint8(v_reuseFailAlloc_336_, sizeof(void*)*5, v_action_311_);
lean_ctor_set_uint8(v_reuseFailAlloc_336_, sizeof(void*)*5 + 1, v_wantsRebuild_312_);
lean_ctor_set_uint8(v_reuseFailAlloc_336_, sizeof(void*)*5 + 2, v_canceled_313_);
lean_ctor_set_uint8(v_reuseFailAlloc_336_, sizeof(void*)*5 + 3, v_built_318_);
v___x_332_ = v_reuseFailAlloc_336_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
lean_object* v___x_334_; 
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 1, v___x_332_);
v___x_334_ = v___x_327_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_a_324_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v___x_332_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
v_resetjp_338_:
{
lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; 
v___x_341_ = lean_unsigned_to_nat(0u);
v___x_342_ = lean_array_get_size(v_log_337_);
v___x_343_ = lean_nat_dec_lt(v___x_341_, v___x_342_);
if (v___x_343_ == 0)
{
lean_del_object(v___x_339_);
lean_dec_ref(v_log_337_);
v_a_330_ = v_log_310_;
goto v___jp_329_;
}
else
{
lean_object* v___x_344_; size_t v___x_345_; size_t v___x_346_; lean_object* v___x_347_; 
v___x_344_ = lean_box(0);
v___x_345_ = ((size_t)0ULL);
v___x_346_ = lean_usize_of_nat(v___x_342_);
v___x_347_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0(v_log_337_, v___x_345_, v___x_346_, v___x_344_, v_log_310_);
lean_dec_ref(v_log_337_);
if (lean_obj_tag(v___x_347_) == 0)
{
lean_object* v_a_348_; 
lean_del_object(v___x_339_);
v_a_348_ = lean_ctor_get(v___x_347_, 1);
lean_inc(v_a_348_);
lean_dec_ref_known(v___x_347_, 2);
v_a_330_ = v_a_348_;
goto v___jp_329_;
}
else
{
lean_object* v_a_349_; lean_object* v_a_350_; lean_object* v___x_352_; uint8_t v_isShared_353_; uint8_t v_isSharedCheck_360_; 
lean_del_object(v___x_327_);
lean_dec(v_a_324_);
lean_del_object(v___x_320_);
v_a_349_ = lean_ctor_get(v___x_347_, 0);
v_a_350_ = lean_ctor_get(v___x_347_, 1);
v_isSharedCheck_360_ = !lean_is_exclusive(v___x_347_);
if (v_isSharedCheck_360_ == 0)
{
v___x_352_ = v___x_347_;
v_isShared_353_ = v_isSharedCheck_360_;
goto v_resetjp_351_;
}
else
{
lean_inc(v_a_350_);
lean_inc(v_a_349_);
lean_dec(v___x_347_);
v___x_352_ = lean_box(0);
v_isShared_353_ = v_isSharedCheck_360_;
goto v_resetjp_351_;
}
v_resetjp_351_:
{
lean_object* v___x_355_; 
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 4, v_slotWait_317_);
lean_ctor_set(v___x_339_, 3, v_slotPrio_316_);
lean_ctor_set(v___x_339_, 2, v_buildTime_315_);
lean_ctor_set(v___x_339_, 1, v_trace_314_);
lean_ctor_set(v___x_339_, 0, v_a_350_);
v___x_355_ = v___x_339_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_a_350_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_trace_314_);
lean_ctor_set(v_reuseFailAlloc_359_, 2, v_buildTime_315_);
lean_ctor_set(v_reuseFailAlloc_359_, 3, v_slotPrio_316_);
lean_ctor_set(v_reuseFailAlloc_359_, 4, v_slotWait_317_);
v___x_355_ = v_reuseFailAlloc_359_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
lean_object* v___x_357_; 
lean_ctor_set_uint8(v___x_355_, sizeof(void*)*5, v_action_311_);
lean_ctor_set_uint8(v___x_355_, sizeof(void*)*5 + 1, v_wantsRebuild_312_);
lean_ctor_set_uint8(v___x_355_, sizeof(void*)*5 + 2, v_canceled_313_);
lean_ctor_set_uint8(v___x_355_, sizeof(void*)*5 + 3, v_built_318_);
if (v_isShared_353_ == 0)
{
lean_ctor_set(v___x_352_, 1, v___x_355_);
v___x_357_ = v___x_352_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v_a_349_);
lean_ctor_set(v_reuseFailAlloc_358_, 1, v___x_355_);
v___x_357_ = v_reuseFailAlloc_358_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
return v___x_357_;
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
lean_object* v_a_367_; lean_object* v_a_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_414_; 
v_a_367_ = lean_ctor_get(v___x_323_, 1);
v_a_368_ = lean_ctor_get(v___x_323_, 0);
v_isSharedCheck_414_ = !lean_is_exclusive(v___x_323_);
if (v_isSharedCheck_414_ == 0)
{
v___x_370_ = v___x_323_;
v_isShared_371_ = v_isSharedCheck_414_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_a_367_);
lean_inc(v_a_368_);
lean_dec(v___x_323_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_414_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v_log_372_; uint8_t v_canceled_373_; lean_object* v___x_375_; uint8_t v_isShared_376_; uint8_t v_isSharedCheck_409_; 
v_log_372_ = lean_ctor_get(v_a_367_, 0);
v_canceled_373_ = lean_ctor_get_uint8(v_a_367_, sizeof(void*)*5 + 2);
v_isSharedCheck_409_ = !lean_is_exclusive(v_a_367_);
if (v_isSharedCheck_409_ == 0)
{
lean_object* v_unused_410_; lean_object* v_unused_411_; lean_object* v_unused_412_; lean_object* v_unused_413_; 
v_unused_410_ = lean_ctor_get(v_a_367_, 4);
lean_dec(v_unused_410_);
v_unused_411_ = lean_ctor_get(v_a_367_, 3);
lean_dec(v_unused_411_);
v_unused_412_ = lean_ctor_get(v_a_367_, 2);
lean_dec(v_unused_412_);
v_unused_413_ = lean_ctor_get(v_a_367_, 1);
lean_dec(v_unused_413_);
v___x_375_ = v_a_367_;
v_isShared_376_ = v_isSharedCheck_409_;
goto v_resetjp_374_;
}
else
{
lean_inc(v_log_372_);
lean_dec(v_a_367_);
v___x_375_ = lean_box(0);
v_isShared_376_ = v_isSharedCheck_409_;
goto v_resetjp_374_;
}
v_resetjp_374_:
{
lean_object* v_a_378_; lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_array_get_size(v_log_372_);
v___x_391_ = lean_nat_dec_lt(v___x_389_, v___x_390_);
if (v___x_391_ == 0)
{
lean_dec_ref(v_log_372_);
lean_del_object(v___x_320_);
v_a_378_ = v_log_310_;
goto v___jp_377_;
}
else
{
lean_object* v___x_392_; size_t v___x_393_; size_t v___x_394_; lean_object* v___x_395_; 
v___x_392_ = lean_box(0);
v___x_393_ = ((size_t)0ULL);
v___x_394_ = lean_usize_of_nat(v___x_390_);
v___x_395_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli_spec__0(v_log_372_, v___x_393_, v___x_394_, v___x_392_, v_log_310_);
lean_dec_ref(v_log_372_);
if (lean_obj_tag(v___x_395_) == 0)
{
lean_object* v_a_396_; 
lean_del_object(v___x_320_);
v_a_396_ = lean_ctor_get(v___x_395_, 1);
lean_inc(v_a_396_);
lean_dec_ref_known(v___x_395_, 2);
v_a_378_ = v_a_396_;
goto v___jp_377_;
}
else
{
lean_object* v_a_397_; lean_object* v_a_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_408_; 
lean_del_object(v___x_375_);
lean_del_object(v___x_370_);
lean_dec(v_a_368_);
v_a_397_ = lean_ctor_get(v___x_395_, 0);
v_a_398_ = lean_ctor_get(v___x_395_, 1);
v_isSharedCheck_408_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_408_ == 0)
{
v___x_400_ = v___x_395_;
v_isShared_401_ = v_isSharedCheck_408_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_a_398_);
lean_inc(v_a_397_);
lean_dec(v___x_395_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_408_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_403_; 
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 0, v_a_398_);
v___x_403_ = v___x_320_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v_a_398_);
lean_ctor_set(v_reuseFailAlloc_407_, 1, v_trace_314_);
lean_ctor_set(v_reuseFailAlloc_407_, 2, v_buildTime_315_);
lean_ctor_set(v_reuseFailAlloc_407_, 3, v_slotPrio_316_);
lean_ctor_set(v_reuseFailAlloc_407_, 4, v_slotWait_317_);
lean_ctor_set_uint8(v_reuseFailAlloc_407_, sizeof(void*)*5, v_action_311_);
lean_ctor_set_uint8(v_reuseFailAlloc_407_, sizeof(void*)*5 + 1, v_wantsRebuild_312_);
lean_ctor_set_uint8(v_reuseFailAlloc_407_, sizeof(void*)*5 + 2, v_canceled_313_);
lean_ctor_set_uint8(v_reuseFailAlloc_407_, sizeof(void*)*5 + 3, v_built_318_);
v___x_403_ = v_reuseFailAlloc_407_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
lean_object* v___x_405_; 
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 1, v___x_403_);
v___x_405_ = v___x_400_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_406_; 
v_reuseFailAlloc_406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_406_, 0, v_a_397_);
lean_ctor_set(v_reuseFailAlloc_406_, 1, v___x_403_);
v___x_405_ = v_reuseFailAlloc_406_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
return v___x_405_;
}
}
}
}
}
v___jp_377_:
{
if (v_canceled_373_ == 0)
{
lean_object* v___x_380_; 
if (v_isShared_376_ == 0)
{
lean_ctor_set(v___x_375_, 4, v_slotWait_317_);
lean_ctor_set(v___x_375_, 3, v_slotPrio_316_);
lean_ctor_set(v___x_375_, 2, v_buildTime_315_);
lean_ctor_set(v___x_375_, 1, v_trace_314_);
lean_ctor_set(v___x_375_, 0, v_a_378_);
v___x_380_ = v___x_375_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_384_; 
v_reuseFailAlloc_384_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_384_, 0, v_a_378_);
lean_ctor_set(v_reuseFailAlloc_384_, 1, v_trace_314_);
lean_ctor_set(v_reuseFailAlloc_384_, 2, v_buildTime_315_);
lean_ctor_set(v_reuseFailAlloc_384_, 3, v_slotPrio_316_);
lean_ctor_set(v_reuseFailAlloc_384_, 4, v_slotWait_317_);
v___x_380_ = v_reuseFailAlloc_384_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
lean_object* v___x_382_; 
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5, v_action_311_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5 + 1, v_wantsRebuild_312_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5 + 2, v_canceled_313_);
lean_ctor_set_uint8(v___x_380_, sizeof(void*)*5 + 3, v_built_318_);
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 1, v___x_380_);
v___x_382_ = v___x_370_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_a_368_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v___x_380_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
else
{
lean_object* v___x_386_; 
lean_del_object(v___x_370_);
lean_dec(v_a_368_);
if (v_isShared_376_ == 0)
{
lean_ctor_set(v___x_375_, 4, v_slotWait_317_);
lean_ctor_set(v___x_375_, 3, v_slotPrio_316_);
lean_ctor_set(v___x_375_, 2, v_buildTime_315_);
lean_ctor_set(v___x_375_, 1, v_trace_314_);
lean_ctor_set(v___x_375_, 0, v_a_378_);
v___x_386_ = v___x_375_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_a_378_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v_trace_314_);
lean_ctor_set(v_reuseFailAlloc_388_, 2, v_buildTime_315_);
lean_ctor_set(v_reuseFailAlloc_388_, 3, v_slotPrio_316_);
lean_ctor_set(v_reuseFailAlloc_388_, 4, v_slotWait_317_);
v___x_386_ = v_reuseFailAlloc_388_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
lean_object* v___x_387_; 
lean_ctor_set_uint8(v___x_386_, sizeof(void*)*5, v_action_311_);
lean_ctor_set_uint8(v___x_386_, sizeof(void*)*5 + 1, v_wantsRebuild_312_);
lean_ctor_set_uint8(v___x_386_, sizeof(void*)*5 + 2, v_canceled_313_);
lean_ctor_set_uint8(v___x_386_, sizeof(void*)*5 + 3, v_built_318_);
v___x_387_ = l_Lake_Job_cancelJob___redArg(v___x_386_);
return v___x_387_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__0___boxed(lean_object* v_artsJob_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__0(v_artsJob_416_, v___y_417_, v___y_418_, v___y_419_, v___y_420_, v___y_421_, v___y_422_);
lean_dec_ref(v___y_421_);
lean_dec(v___y_420_);
lean_dec(v___y_419_);
lean_dec(v___y_418_);
lean_dec_ref(v___y_417_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__1(lean_object* v_fst_425_, lean_object* v___f_426_, lean_object* v_fst_427_, lean_object* v_data_428_, lean_object* v___y_429_, lean_object* v___y_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_){
_start:
{
lean_object* v___x_436_; 
lean_inc_ref(v___y_429_);
v___x_436_ = l_Lake_Module_currentOutputs(v_fst_425_, v___f_426_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v_a_437_; lean_object* v_a_438_; lean_object* v___x_439_; 
v_a_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc_n(v_a_437_, 2);
v_a_438_ = lean_ctor_get(v___x_436_, 1);
lean_inc(v_a_438_);
lean_dec_ref_known(v___x_436_, 2);
lean_inc_ref(v___y_429_);
lean_inc_ref(v_fst_427_);
lean_inc_ref(v_fst_425_);
v___x_439_ = l_Lake_Module_restoreRecordedOutput(v_fst_425_, v_a_437_, v_fst_427_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v_a_438_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v_a_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; uint8_t v___x_445_; lean_object* v___x_446_; 
v_a_440_ = lean_ctor_get(v___x_439_, 1);
lean_inc(v_a_440_);
lean_dec_ref_known(v___x_439_, 2);
v___x_441_ = lean_unsigned_to_nat(1u);
v___x_442_ = lean_mk_empty_array_with_capacity(v___x_441_);
v___x_443_ = lean_array_push(v___x_442_, v_fst_427_);
v___x_444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_444_, 0, v_a_437_);
v___x_445_ = 0;
v___x_446_ = l_Lake_Module_fetchOutputs(v_fst_425_, v___x_443_, v___x_444_, v___x_445_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v_a_440_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v_a_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_454_; 
v_a_447_ = lean_ctor_get(v___x_446_, 1);
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_454_ == 0)
{
lean_object* v_unused_455_; 
v_unused_455_ = lean_ctor_get(v___x_446_, 0);
lean_dec(v_unused_455_);
v___x_449_ = v___x_446_;
v_isShared_450_ = v_isSharedCheck_454_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_a_447_);
lean_dec(v___x_446_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_454_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_452_; 
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 0, v_data_428_);
v___x_452_ = v___x_449_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_data_428_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_a_447_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
return v___x_452_;
}
}
}
else
{
lean_object* v_a_456_; lean_object* v_a_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_464_; 
lean_dec(v_data_428_);
v_a_456_ = lean_ctor_get(v___x_446_, 0);
v_a_457_ = lean_ctor_get(v___x_446_, 1);
v_isSharedCheck_464_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_464_ == 0)
{
v___x_459_ = v___x_446_;
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_a_457_);
lean_inc(v_a_456_);
lean_dec(v___x_446_);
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
v_reuseFailAlloc_463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_a_456_);
lean_ctor_set(v_reuseFailAlloc_463_, 1, v_a_457_);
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
else
{
lean_object* v_a_465_; lean_object* v_a_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_473_; 
lean_dec(v_a_437_);
lean_dec_ref(v___y_429_);
lean_dec(v_data_428_);
lean_dec_ref(v_fst_427_);
lean_dec_ref(v_fst_425_);
v_a_465_ = lean_ctor_get(v___x_439_, 0);
v_a_466_ = lean_ctor_get(v___x_439_, 1);
v_isSharedCheck_473_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_473_ == 0)
{
v___x_468_ = v___x_439_;
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_a_466_);
lean_inc(v_a_465_);
lean_dec(v___x_439_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v___x_471_; 
if (v_isShared_469_ == 0)
{
v___x_471_ = v___x_468_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_a_465_);
lean_ctor_set(v_reuseFailAlloc_472_, 1, v_a_466_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
return v___x_471_;
}
}
}
}
else
{
lean_object* v_a_474_; lean_object* v_a_475_; lean_object* v___x_477_; uint8_t v_isShared_478_; uint8_t v_isSharedCheck_482_; 
lean_dec_ref(v___y_429_);
lean_dec(v_data_428_);
lean_dec_ref(v_fst_427_);
lean_dec_ref(v_fst_425_);
v_a_474_ = lean_ctor_get(v___x_436_, 0);
v_a_475_ = lean_ctor_get(v___x_436_, 1);
v_isSharedCheck_482_ = !lean_is_exclusive(v___x_436_);
if (v_isSharedCheck_482_ == 0)
{
v___x_477_ = v___x_436_;
v_isShared_478_ = v_isSharedCheck_482_;
goto v_resetjp_476_;
}
else
{
lean_inc(v_a_475_);
lean_inc(v_a_474_);
lean_dec(v___x_436_);
v___x_477_ = lean_box(0);
v_isShared_478_ = v_isSharedCheck_482_;
goto v_resetjp_476_;
}
v_resetjp_476_:
{
lean_object* v___x_480_; 
if (v_isShared_478_ == 0)
{
v___x_480_ = v___x_477_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_a_474_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_a_475_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
return v___x_480_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__1___boxed(lean_object* v_fst_483_, lean_object* v___f_484_, lean_object* v_fst_485_, lean_object* v_data_486_, lean_object* v___y_487_, lean_object* v___y_488_, lean_object* v___y_489_, lean_object* v___y_490_, lean_object* v___y_491_, lean_object* v___y_492_, lean_object* v___y_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__1(v_fst_483_, v___f_484_, v_fst_485_, v_data_486_, v___y_487_, v___y_488_, v___y_489_, v___y_490_, v___y_491_, v___y_492_);
lean_dec_ref(v___y_491_);
lean_dec(v___y_490_);
lean_dec(v___y_489_);
lean_dec(v___y_488_);
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__2(lean_object* v_val_495_, lean_object* v_data_496_, lean_object* v___y_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v___y_500_, lean_object* v___y_501_, lean_object* v___y_502_){
_start:
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_mk_empty_array_with_capacity(v___x_504_);
v___x_506_ = lean_array_push(v___x_505_, v_val_495_);
v___x_507_ = l_Lake_fetchNativeFiles(v___x_506_, v___y_497_, v___y_498_, v___y_499_, v___y_500_, v___y_501_, v___y_502_);
lean_dec_ref(v___x_506_);
if (lean_obj_tag(v___x_507_) == 0)
{
lean_object* v_a_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_515_; 
v_a_508_ = lean_ctor_get(v___x_507_, 1);
v_isSharedCheck_515_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_515_ == 0)
{
lean_object* v_unused_516_; 
v_unused_516_ = lean_ctor_get(v___x_507_, 0);
lean_dec(v_unused_516_);
v___x_510_ = v___x_507_;
v_isShared_511_ = v_isSharedCheck_515_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_a_508_);
lean_dec(v___x_507_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_515_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v___x_513_; 
if (v_isShared_511_ == 0)
{
lean_ctor_set(v___x_510_, 0, v_data_496_);
v___x_513_ = v___x_510_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v_data_496_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v_a_508_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
}
else
{
lean_object* v_a_517_; lean_object* v_a_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_525_; 
lean_dec(v_data_496_);
v_a_517_ = lean_ctor_get(v___x_507_, 0);
v_a_518_ = lean_ctor_get(v___x_507_, 1);
v_isSharedCheck_525_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_525_ == 0)
{
v___x_520_ = v___x_507_;
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_a_518_);
lean_inc(v_a_517_);
lean_dec(v___x_507_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_523_; 
if (v_isShared_521_ == 0)
{
v___x_523_ = v___x_520_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_a_517_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_a_518_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__2___boxed(lean_object* v_val_526_, lean_object* v_data_527_, lean_object* v___y_528_, lean_object* v___y_529_, lean_object* v___y_530_, lean_object* v___y_531_, lean_object* v___y_532_, lean_object* v___y_533_, lean_object* v___y_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__2(v_val_526_, v_data_527_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_);
lean_dec_ref(v___y_532_);
lean_dec(v___y_531_);
lean_dec(v___y_530_);
lean_dec(v___y_529_);
return v_res_535_;
}
}
static lean_object* _init_l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2(void){
_start:
{
lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_538_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__1));
v___x_539_ = l_Lake_BuildTrace_nil(v___x_538_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(lean_object* v_self_540_, lean_object* v_a_541_, lean_object* v_a_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_){
_start:
{
lean_object* v_reader_549_; lean_object* v___y_550_; lean_object* v_info_564_; lean_object* v___x_565_; 
v_info_564_ = lean_ctor_get(v_self_540_, 0);
lean_inc_ref_n(v_info_564_, 2);
lean_dec_ref(v_self_540_);
lean_inc_ref(v_a_541_);
lean_inc_ref(v_a_545_);
lean_inc(v_a_544_);
lean_inc(v_a_543_);
lean_inc(v_a_542_);
v___x_565_ = lean_apply_7(v_a_541_, v_info_564_, v_a_542_, v_a_543_, v_a_544_, v_a_545_, v_a_546_, lean_box(0));
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v_a_566_; lean_object* v_toContext_567_; lean_object* v_lakeEnv_568_; lean_object* v_remoteExec_x3f_569_; 
v_a_566_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_a_566_);
v_toContext_567_ = lean_ctor_get(v_a_545_, 1);
v_lakeEnv_568_ = lean_ctor_get(v_toContext_567_, 0);
v_remoteExec_x3f_569_ = lean_ctor_get(v_lakeEnv_568_, 20);
if (lean_obj_tag(v_remoteExec_x3f_569_) == 0)
{
lean_dec(v_a_566_);
lean_dec_ref(v_info_564_);
lean_dec_ref(v_a_541_);
return v___x_565_;
}
else
{
lean_object* v_val_570_; uint8_t v_lazy_571_; 
v_val_570_ = lean_ctor_get(v_remoteExec_x3f_569_, 0);
v_lazy_571_ = lean_ctor_get_uint8(v_val_570_, sizeof(void*)*21 + 2);
if (v_lazy_571_ == 0)
{
lean_dec(v_a_566_);
lean_dec_ref(v_info_564_);
lean_dec_ref(v_a_541_);
return v___x_565_;
}
else
{
lean_object* v_a_572_; lean_object* v_kind_573_; lean_object* v___x_574_; 
v_a_572_ = lean_ctor_get(v___x_565_, 1);
lean_inc(v_a_572_);
v_kind_573_ = lean_ctor_get(v_a_566_, 1);
lean_inc(v_kind_573_);
lean_inc_ref(v_info_564_);
v___x_574_ = l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f(v_info_564_);
if (lean_obj_tag(v___x_574_) == 1)
{
lean_object* v_val_575_; lean_object* v_snd_576_; lean_object* v_fst_577_; lean_object* v_fst_578_; lean_object* v_snd_579_; lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_642_; 
lean_dec_ref_known(v___x_565_, 2);
lean_dec_ref(v_info_564_);
v_val_575_ = lean_ctor_get(v___x_574_, 0);
lean_inc(v_val_575_);
lean_dec_ref_known(v___x_574_, 1);
v_snd_576_ = lean_ctor_get(v_val_575_, 1);
lean_inc(v_snd_576_);
v_fst_577_ = lean_ctor_get(v_val_575_, 0);
lean_inc(v_fst_577_);
lean_dec(v_val_575_);
v_fst_578_ = lean_ctor_get(v_snd_576_, 0);
v_snd_579_ = lean_ctor_get(v_snd_576_, 1);
v_isSharedCheck_642_ = !lean_is_exclusive(v_snd_576_);
if (v_isSharedCheck_642_ == 0)
{
v___x_581_ = v_snd_576_;
v_isShared_582_ = v_isSharedCheck_642_;
goto v_resetjp_580_;
}
else
{
lean_inc(v_snd_579_);
lean_inc(v_fst_578_);
lean_dec(v_snd_576_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_642_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v_artsJob_584_; lean_object* v___y_585_; lean_object* v___y_586_; lean_object* v___y_587_; lean_object* v___y_588_; lean_object* v___y_589_; lean_object* v___y_590_; uint8_t v___x_597_; 
v___x_597_ = lean_unbox(v_snd_579_);
lean_dec(v_snd_579_);
if (v___x_597_ == 0)
{
lean_object* v_lib_598_; lean_object* v_pkg_599_; lean_object* v_name_600_; lean_object* v_keyName_601_; lean_object* v___x_602_; lean_object* v___x_604_; 
v_lib_598_ = lean_ctor_get(v_fst_577_, 0);
v_pkg_599_ = lean_ctor_get(v_lib_598_, 0);
v_name_600_ = lean_ctor_get(v_fst_577_, 1);
v_keyName_601_ = lean_ctor_get(v_pkg_599_, 2);
v___x_602_ = l_Lake_Module_elabArtsFacet;
lean_inc(v_name_600_);
lean_inc(v_keyName_601_);
if (v_isShared_582_ == 0)
{
lean_ctor_set_tag(v___x_581_, 2);
lean_ctor_set(v___x_581_, 1, v_name_600_);
lean_ctor_set(v___x_581_, 0, v_keyName_601_);
v___x_604_ = v___x_581_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_keyName_601_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v_name_600_);
v___x_604_ = v_reuseFailAlloc_619_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_605_ = l_Lake_Module_keyword;
lean_inc(v_fst_577_);
v___x_606_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_606_, 0, v___x_604_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
lean_ctor_set(v___x_606_, 2, v_fst_577_);
lean_ctor_set(v___x_606_, 3, v___x_602_);
lean_inc_ref(v_a_541_);
lean_inc_ref(v_a_545_);
lean_inc(v_a_544_);
lean_inc(v_a_543_);
lean_inc(v_a_542_);
v___x_607_ = lean_apply_7(v_a_541_, v___x_606_, v_a_542_, v_a_543_, v_a_544_, v_a_545_, v_a_572_, lean_box(0));
if (lean_obj_tag(v___x_607_) == 0)
{
lean_object* v_a_608_; lean_object* v_a_609_; 
v_a_608_ = lean_ctor_get(v___x_607_, 0);
lean_inc(v_a_608_);
v_a_609_ = lean_ctor_get(v___x_607_, 1);
lean_inc(v_a_609_);
lean_dec_ref_known(v___x_607_, 2);
v_artsJob_584_ = v_a_608_;
v___y_585_ = v_a_541_;
v___y_586_ = v_a_542_;
v___y_587_ = v_a_543_;
v___y_588_ = v_a_544_;
v___y_589_ = v_a_545_;
v___y_590_ = v_a_609_;
goto v___jp_583_;
}
else
{
lean_object* v_a_610_; lean_object* v_a_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_618_; 
lean_dec(v_fst_578_);
lean_dec(v_fst_577_);
lean_dec(v_kind_573_);
lean_dec(v_a_566_);
lean_dec_ref(v_a_541_);
v_a_610_ = lean_ctor_get(v___x_607_, 0);
v_a_611_ = lean_ctor_get(v___x_607_, 1);
v_isSharedCheck_618_ = !lean_is_exclusive(v___x_607_);
if (v_isSharedCheck_618_ == 0)
{
v___x_613_ = v___x_607_;
v_isShared_614_ = v_isSharedCheck_618_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_a_611_);
lean_inc(v_a_610_);
lean_dec(v___x_607_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_618_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_616_; 
if (v_isShared_614_ == 0)
{
v___x_616_ = v___x_613_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v_a_610_);
lean_ctor_set(v_reuseFailAlloc_617_, 1, v_a_611_);
v___x_616_ = v_reuseFailAlloc_617_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
return v___x_616_;
}
}
}
}
}
else
{
lean_object* v_lib_620_; lean_object* v_pkg_621_; lean_object* v_name_622_; lean_object* v_keyName_623_; lean_object* v___x_624_; lean_object* v___x_626_; 
v_lib_620_ = lean_ctor_get(v_fst_577_, 0);
v_pkg_621_ = lean_ctor_get(v_lib_620_, 0);
v_name_622_ = lean_ctor_get(v_fst_577_, 1);
v_keyName_623_ = lean_ctor_get(v_pkg_621_, 2);
v___x_624_ = l_Lake_Module_irArtsFacet;
lean_inc(v_name_622_);
lean_inc(v_keyName_623_);
if (v_isShared_582_ == 0)
{
lean_ctor_set_tag(v___x_581_, 2);
lean_ctor_set(v___x_581_, 1, v_name_622_);
lean_ctor_set(v___x_581_, 0, v_keyName_623_);
v___x_626_ = v___x_581_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v_keyName_623_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_name_622_);
v___x_626_ = v_reuseFailAlloc_641_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v___x_627_ = l_Lake_Module_keyword;
lean_inc(v_fst_577_);
v___x_628_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_628_, 0, v___x_626_);
lean_ctor_set(v___x_628_, 1, v___x_627_);
lean_ctor_set(v___x_628_, 2, v_fst_577_);
lean_ctor_set(v___x_628_, 3, v___x_624_);
lean_inc_ref(v_a_541_);
lean_inc_ref(v_a_545_);
lean_inc(v_a_544_);
lean_inc(v_a_543_);
lean_inc(v_a_542_);
v___x_629_ = lean_apply_7(v_a_541_, v___x_628_, v_a_542_, v_a_543_, v_a_544_, v_a_545_, v_a_572_, lean_box(0));
if (lean_obj_tag(v___x_629_) == 0)
{
lean_object* v_a_630_; lean_object* v_a_631_; 
v_a_630_ = lean_ctor_get(v___x_629_, 0);
lean_inc(v_a_630_);
v_a_631_ = lean_ctor_get(v___x_629_, 1);
lean_inc(v_a_631_);
lean_dec_ref_known(v___x_629_, 2);
v_artsJob_584_ = v_a_630_;
v___y_585_ = v_a_541_;
v___y_586_ = v_a_542_;
v___y_587_ = v_a_543_;
v___y_588_ = v_a_544_;
v___y_589_ = v_a_545_;
v___y_590_ = v_a_631_;
goto v___jp_583_;
}
else
{
lean_object* v_a_632_; lean_object* v_a_633_; lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_640_; 
lean_dec(v_fst_578_);
lean_dec(v_fst_577_);
lean_dec(v_kind_573_);
lean_dec(v_a_566_);
lean_dec_ref(v_a_541_);
v_a_632_ = lean_ctor_get(v___x_629_, 0);
v_a_633_ = lean_ctor_get(v___x_629_, 1);
v_isSharedCheck_640_ = !lean_is_exclusive(v___x_629_);
if (v_isSharedCheck_640_ == 0)
{
v___x_635_ = v___x_629_;
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
else
{
lean_inc(v_a_633_);
lean_inc(v_a_632_);
lean_dec(v___x_629_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_638_; 
if (v_isShared_636_ == 0)
{
v___x_638_ = v___x_635_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_a_632_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v_a_633_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
}
}
v___jp_583_:
{
lean_object* v___f_591_; lean_object* v___f_592_; lean_object* v___x_593_; uint8_t v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v___f_591_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__0___boxed), 8, 1);
lean_closure_set(v___f_591_, 0, v_artsJob_584_);
v___f_592_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__1___boxed), 11, 3);
lean_closure_set(v___f_592_, 0, v_fst_577_);
lean_closure_set(v___f_592_, 1, v___f_591_);
lean_closure_set(v___f_592_, 2, v_fst_578_);
v___x_593_ = lean_unsigned_to_nat(8u);
v___x_594_ = 0;
v___x_595_ = lean_obj_once(&l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2, &l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2_once, _init_l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2);
v___x_596_ = l_Lake_Job_mapM___redArg(v_kind_573_, v_a_566_, v___f_592_, v___x_593_, v___x_594_, v___y_585_, v___y_586_, v___y_587_, v___y_588_, v___y_589_, v___x_595_);
v_reader_549_ = v___x_596_;
v___y_550_ = v___y_590_;
goto v___jp_548_;
}
}
}
else
{
lean_object* v___x_643_; 
lean_dec(v___x_574_);
v___x_643_ = l___private_Lake_CLI_Build_0__Lake_BuildInfo_nativeOutputFile_x3f(v_info_564_);
if (lean_obj_tag(v___x_643_) == 1)
{
lean_object* v_val_644_; lean_object* v___f_645_; lean_object* v___x_646_; uint8_t v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
lean_dec_ref_known(v___x_565_, 2);
v_val_644_ = lean_ctor_get(v___x_643_, 0);
lean_inc(v_val_644_);
lean_dec_ref_known(v___x_643_, 1);
v___f_645_ = lean_alloc_closure((void*)(l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___lam__2___boxed), 9, 1);
lean_closure_set(v___f_645_, 0, v_val_644_);
v___x_646_ = lean_unsigned_to_nat(8u);
v___x_647_ = 0;
v___x_648_ = lean_obj_once(&l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2, &l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2_once, _init_l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__2);
v___x_649_ = l_Lake_Job_mapM___redArg(v_kind_573_, v_a_566_, v___f_645_, v___x_646_, v___x_647_, v_a_541_, v_a_542_, v_a_543_, v_a_544_, v_a_545_, v___x_648_);
v_reader_549_ = v___x_649_;
v___y_550_ = v_a_572_;
goto v___jp_548_;
}
else
{
lean_dec(v___x_643_);
lean_dec(v_kind_573_);
lean_dec(v_a_572_);
lean_dec(v_a_566_);
lean_dec_ref(v_a_541_);
return v___x_565_;
}
}
}
}
}
else
{
lean_dec_ref(v_info_564_);
lean_dec_ref(v_a_541_);
return v___x_565_;
}
v___jp_548_:
{
lean_object* v_task_551_; lean_object* v_kind_552_; uint8_t v_optional_553_; lean_object* v___x_555_; uint8_t v_isShared_556_; uint8_t v_isSharedCheck_562_; 
v_task_551_ = lean_ctor_get(v_reader_549_, 0);
v_kind_552_ = lean_ctor_get(v_reader_549_, 1);
v_optional_553_ = lean_ctor_get_uint8(v_reader_549_, sizeof(void*)*3);
v_isSharedCheck_562_ = !lean_is_exclusive(v_reader_549_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v_reader_549_, 2);
lean_dec(v_unused_563_);
v___x_555_ = v_reader_549_;
v_isShared_556_ = v_isSharedCheck_562_;
goto v_resetjp_554_;
}
else
{
lean_inc(v_kind_552_);
lean_inc(v_task_551_);
lean_dec(v_reader_549_);
v___x_555_ = lean_box(0);
v_isShared_556_ = v_isSharedCheck_562_;
goto v_resetjp_554_;
}
v_resetjp_554_:
{
lean_object* v___x_557_; lean_object* v___x_559_; 
v___x_557_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__0));
if (v_isShared_556_ == 0)
{
lean_ctor_set(v___x_555_, 2, v___x_557_);
v___x_559_ = v___x_555_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v_task_551_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_kind_552_);
lean_ctor_set(v_reuseFailAlloc_561_, 2, v___x_557_);
lean_ctor_set_uint8(v_reuseFailAlloc_561_, sizeof(void*)*3, v_optional_553_);
v___x_559_ = v_reuseFailAlloc_561_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
lean_object* v___x_560_; 
v___x_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
lean_ctor_set(v___x_560_, 1, v___y_550_);
return v___x_560_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___boxed(lean_object* v_self_650_, lean_object* v_a_651_, lean_object* v_a_652_, lean_object* v_a_653_, lean_object* v_a_654_, lean_object* v_a_655_, lean_object* v_a_656_, lean_object* v_a_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(v_self_650_, v_a_651_, v_a_652_, v_a_653_, v_a_654_, v_a_655_, v_a_656_);
lean_dec_ref(v_a_655_);
lean_dec(v_a_654_);
lean_dec(v_a_653_);
lean_dec(v_a_652_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_build(lean_object* v_self_659_, lean_object* v_a_660_, lean_object* v_a_661_, lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_){
_start:
{
lean_object* v_a_668_; lean_object* v_a_669_; lean_object* v___x_672_; 
lean_inc_ref(v_self_659_);
v___x_672_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(v_self_659_, v_a_660_, v_a_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_);
if (lean_obj_tag(v___x_672_) == 0)
{
lean_object* v_a_673_; lean_object* v_a_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_706_; 
v_a_673_ = lean_ctor_get(v___x_672_, 0);
v_a_674_ = lean_ctor_get(v___x_672_, 1);
v_isSharedCheck_706_ = !lean_is_exclusive(v___x_672_);
if (v_isSharedCheck_706_ == 0)
{
v___x_676_ = v___x_672_;
v_isShared_677_ = v_isSharedCheck_706_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_a_674_);
lean_inc(v_a_673_);
lean_dec(v___x_672_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_706_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v_task_678_; lean_object* v_kind_679_; lean_object* v_caption_680_; lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v_task_678_ = lean_ctor_get(v_a_673_, 0);
v_kind_679_ = lean_ctor_get(v_a_673_, 1);
v_caption_680_ = lean_ctor_get(v_a_673_, 2);
v___x_681_ = lean_string_utf8_byte_size(v_caption_680_);
v___x_682_ = lean_unsigned_to_nat(0u);
v___x_683_ = lean_nat_dec_eq(v___x_681_, v___x_682_);
if (v___x_683_ == 0)
{
lean_del_object(v___x_676_);
lean_dec_ref(v_self_659_);
v_a_668_ = v_a_673_;
v_a_669_ = v_a_674_;
goto v___jp_667_;
}
else
{
lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_702_; 
lean_inc(v_kind_679_);
lean_inc_ref(v_task_678_);
v_isSharedCheck_702_ = !lean_is_exclusive(v_a_673_);
if (v_isSharedCheck_702_ == 0)
{
lean_object* v_unused_703_; lean_object* v_unused_704_; lean_object* v_unused_705_; 
v_unused_703_ = lean_ctor_get(v_a_673_, 2);
lean_dec(v_unused_703_);
v_unused_704_ = lean_ctor_get(v_a_673_, 1);
lean_dec(v_unused_704_);
v_unused_705_ = lean_ctor_get(v_a_673_, 0);
lean_dec(v_unused_705_);
v___x_685_ = v_a_673_;
v_isShared_686_ = v_isSharedCheck_702_;
goto v_resetjp_684_;
}
else
{
lean_dec(v_a_673_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_702_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v_info_687_; lean_object* v_registeredJobs_688_; lean_object* v___x_689_; lean_object* v___x_690_; uint8_t v___x_691_; lean_object* v_job_693_; 
v_info_687_ = lean_ctor_get(v_self_659_, 0);
lean_inc_ref(v_info_687_);
lean_dec_ref(v_self_659_);
v_registeredJobs_688_ = lean_ctor_get(v_a_664_, 5);
v___x_689_ = l_Lake_BuildInfo_key(v_info_687_);
v___x_690_ = l_Lake_BuildKey_toSimpleString(v___x_689_);
v___x_691_ = 0;
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 2, v___x_690_);
v_job_693_ = v___x_685_;
goto v_reusejp_692_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_task_678_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v_kind_679_);
lean_ctor_set(v_reuseFailAlloc_701_, 2, v___x_690_);
v_job_693_ = v_reuseFailAlloc_701_;
goto v_reusejp_692_;
}
v_reusejp_692_:
{
lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_697_; 
lean_ctor_set_uint8(v_job_693_, sizeof(void*)*3, v___x_691_);
v___x_694_ = lean_st_ref_take(v_registeredJobs_688_);
lean_inc_ref(v_job_693_);
v___x_695_ = l_Lake_Job_toOpaque___redArg(v_job_693_);
if (v_isShared_677_ == 0)
{
lean_ctor_set_tag(v___x_676_, 1);
lean_ctor_set(v___x_676_, 1, v___x_694_);
lean_ctor_set(v___x_676_, 0, v___x_695_);
v___x_697_ = v___x_676_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v___x_695_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v___x_694_);
v___x_697_ = v_reuseFailAlloc_700_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_698_ = lean_st_ref_put(v_registeredJobs_688_, v___x_697_);
v___x_699_ = l_Lake_Job_renew___redArg(v_job_693_);
v_a_668_ = v___x_699_;
v_a_669_ = v_a_674_;
goto v___jp_667_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_self_659_);
return v___x_672_;
}
v___jp_667_:
{
lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_670_ = l_Lake_Job_toOpaque___redArg(v_a_668_);
v___x_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_670_);
lean_ctor_set(v___x_671_, 1, v_a_669_);
return v___x_671_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_build___boxed(lean_object* v_self_707_, lean_object* v_a_708_, lean_object* v_a_709_, lean_object* v_a_710_, lean_object* v_a_711_, lean_object* v_a_712_, lean_object* v_a_713_, lean_object* v_a_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Lake_BuildSpec_build(v_self_707_, v_a_708_, v_a_709_, v_a_710_, v_a_711_, v_a_712_, v_a_713_);
lean_dec_ref(v_a_712_);
lean_dec(v_a_711_);
lean_dec(v_a_710_);
lean_dec(v_a_709_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query___lam__0(lean_object* v_format_716_, uint8_t v_fmt_717_, lean_object* v_x_718_){
_start:
{
if (lean_obj_tag(v_x_718_) == 0)
{
lean_object* v_a_719_; lean_object* v_a_720_; lean_object* v___x_722_; uint8_t v_isShared_723_; uint8_t v_isSharedCheck_729_; 
v_a_719_ = lean_ctor_get(v_x_718_, 0);
v_a_720_ = lean_ctor_get(v_x_718_, 1);
v_isSharedCheck_729_ = !lean_is_exclusive(v_x_718_);
if (v_isSharedCheck_729_ == 0)
{
v___x_722_ = v_x_718_;
v_isShared_723_ = v_isSharedCheck_729_;
goto v_resetjp_721_;
}
else
{
lean_inc(v_a_720_);
lean_inc(v_a_719_);
lean_dec(v_x_718_);
v___x_722_ = lean_box(0);
v_isShared_723_ = v_isSharedCheck_729_;
goto v_resetjp_721_;
}
v_resetjp_721_:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_727_; 
v___x_724_ = lean_box(v_fmt_717_);
v___x_725_ = lean_apply_2(v_format_716_, v___x_724_, v_a_719_);
if (v_isShared_723_ == 0)
{
lean_ctor_set(v___x_722_, 0, v___x_725_);
v___x_727_ = v___x_722_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___x_725_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v_a_720_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
}
else
{
lean_object* v_a_730_; lean_object* v_a_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_738_; 
lean_dec_ref(v_format_716_);
v_a_730_ = lean_ctor_get(v_x_718_, 0);
v_a_731_ = lean_ctor_get(v_x_718_, 1);
v_isSharedCheck_738_ = !lean_is_exclusive(v_x_718_);
if (v_isSharedCheck_738_ == 0)
{
v___x_733_ = v_x_718_;
v_isShared_734_ = v_isSharedCheck_738_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_a_731_);
lean_inc(v_a_730_);
lean_dec(v_x_718_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_738_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v___x_736_; 
if (v_isShared_734_ == 0)
{
v___x_736_ = v___x_733_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v_a_730_);
lean_ctor_set(v_reuseFailAlloc_737_, 1, v_a_731_);
v___x_736_ = v_reuseFailAlloc_737_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
return v___x_736_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query___lam__0___boxed(lean_object* v_format_739_, lean_object* v_fmt_740_, lean_object* v_x_741_){
_start:
{
uint8_t v_fmt_boxed_742_; lean_object* v_res_743_; 
v_fmt_boxed_742_ = lean_unbox(v_fmt_740_);
v_res_743_ = l_Lake_BuildSpec_query___lam__0(v_format_739_, v_fmt_boxed_742_, v_x_741_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query(lean_object* v_self_744_, uint8_t v_fmt_745_, lean_object* v_a_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_, lean_object* v_a_750_, lean_object* v_a_751_){
_start:
{
lean_object* v_info_753_; lean_object* v_format_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___f_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
v_info_753_ = lean_ctor_get(v_self_744_, 0);
v_format_754_ = lean_ctor_get(v_self_744_, 1);
v___x_755_ = lean_box(0);
v___x_756_ = lean_box(v_fmt_745_);
lean_inc_ref(v_format_754_);
v___f_757_ = lean_alloc_closure((void*)(l_Lake_BuildSpec_query___lam__0___boxed), 3, 2);
lean_closure_set(v___f_757_, 0, v_format_754_);
lean_closure_set(v___f_757_, 1, v___x_756_);
lean_inc_ref(v_info_753_);
v___x_758_ = l_Lake_BuildInfo_key(v_info_753_);
v___x_759_ = l_Lake_BuildKey_toSimpleString(v___x_758_);
v___x_760_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(v_self_744_, v_a_746_, v_a_747_, v_a_748_, v_a_749_, v_a_750_, v_a_751_);
if (lean_obj_tag(v___x_760_) == 0)
{
lean_object* v_a_761_; lean_object* v_a_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_798_; 
v_a_761_ = lean_ctor_get(v___x_760_, 0);
v_a_762_ = lean_ctor_get(v___x_760_, 1);
v_isSharedCheck_798_ = !lean_is_exclusive(v___x_760_);
if (v_isSharedCheck_798_ == 0)
{
v___x_764_ = v___x_760_;
v_isShared_765_ = v_isSharedCheck_798_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_a_762_);
lean_inc(v_a_761_);
lean_dec(v___x_760_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_798_;
goto v_resetjp_763_;
}
v_resetjp_763_:
{
lean_object* v_task_766_; lean_object* v_caption_767_; uint8_t v_optional_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_796_; 
v_task_766_ = lean_ctor_get(v_a_761_, 0);
v_caption_767_ = lean_ctor_get(v_a_761_, 2);
v_optional_768_ = lean_ctor_get_uint8(v_a_761_, sizeof(void*)*3);
v_isSharedCheck_796_ = !lean_is_exclusive(v_a_761_);
if (v_isSharedCheck_796_ == 0)
{
lean_object* v_unused_797_; 
v_unused_797_ = lean_ctor_get(v_a_761_, 1);
lean_dec(v_unused_797_);
v___x_770_ = v_a_761_;
v_isShared_771_ = v_isSharedCheck_796_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_caption_767_);
lean_inc(v_task_766_);
lean_dec(v_a_761_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_796_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___x_772_; uint8_t v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v___x_772_ = lean_unsigned_to_nat(8u);
v___x_773_ = 0;
v___x_774_ = lean_task_map(v___f_757_, v_task_766_, v___x_772_, v___x_773_);
v___x_775_ = lean_string_utf8_byte_size(v_caption_767_);
v___x_776_ = lean_unsigned_to_nat(0u);
v___x_777_ = lean_nat_dec_eq(v___x_775_, v___x_776_);
if (v___x_777_ == 0)
{
lean_object* v___x_779_; 
lean_dec_ref(v___x_759_);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 1, v___x_755_);
lean_ctor_set(v___x_770_, 0, v___x_774_);
v___x_779_ = v___x_770_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_774_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v___x_755_);
lean_ctor_set(v_reuseFailAlloc_783_, 2, v_caption_767_);
lean_ctor_set_uint8(v_reuseFailAlloc_783_, sizeof(void*)*3, v_optional_768_);
v___x_779_ = v_reuseFailAlloc_783_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
lean_object* v___x_781_; 
if (v_isShared_765_ == 0)
{
lean_ctor_set(v___x_764_, 0, v___x_779_);
v___x_781_ = v___x_764_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v_a_762_);
v___x_781_ = v_reuseFailAlloc_782_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
return v___x_781_;
}
}
}
else
{
lean_object* v_registeredJobs_784_; lean_object* v_job_786_; 
lean_dec_ref(v_caption_767_);
v_registeredJobs_784_ = lean_ctor_get(v_a_750_, 5);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 2, v___x_759_);
lean_ctor_set(v___x_770_, 1, v___x_755_);
lean_ctor_set(v___x_770_, 0, v___x_774_);
v_job_786_ = v___x_770_;
goto v_reusejp_785_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_774_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v___x_755_);
lean_ctor_set(v_reuseFailAlloc_795_, 2, v___x_759_);
v_job_786_ = v_reuseFailAlloc_795_;
goto v_reusejp_785_;
}
v_reusejp_785_:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_793_; 
lean_ctor_set_uint8(v_job_786_, sizeof(void*)*3, v___x_773_);
v___x_787_ = lean_st_ref_take(v_registeredJobs_784_);
lean_inc_ref(v_job_786_);
v___x_788_ = l_Lake_Job_toOpaque___redArg(v_job_786_);
v___x_789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
lean_ctor_set(v___x_789_, 1, v___x_787_);
v___x_790_ = lean_st_ref_put(v_registeredJobs_784_, v___x_789_);
v___x_791_ = l_Lake_Job_renew___redArg(v_job_786_);
if (v_isShared_765_ == 0)
{
lean_ctor_set(v___x_764_, 0, v___x_791_);
v___x_793_ = v___x_764_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_791_);
lean_ctor_set(v_reuseFailAlloc_794_, 1, v_a_762_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
}
}
}
}
else
{
lean_object* v_a_799_; lean_object* v_a_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_807_; 
lean_dec_ref(v___x_759_);
lean_dec_ref(v___f_757_);
v_a_799_ = lean_ctor_get(v___x_760_, 0);
v_a_800_ = lean_ctor_get(v___x_760_, 1);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_760_);
if (v_isSharedCheck_807_ == 0)
{
v___x_802_ = v___x_760_;
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_a_800_);
lean_inc(v_a_799_);
lean_dec(v___x_760_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
if (v_isShared_803_ == 0)
{
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_a_799_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v_a_800_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuildSpec_query___boxed(lean_object* v_self_808_, lean_object* v_fmt_809_, lean_object* v_a_810_, lean_object* v_a_811_, lean_object* v_a_812_, lean_object* v_a_813_, lean_object* v_a_814_, lean_object* v_a_815_, lean_object* v_a_816_){
_start:
{
uint8_t v_fmt_boxed_817_; lean_object* v_res_818_; 
v_fmt_boxed_817_ = lean_unbox(v_fmt_809_);
v_res_818_ = l_Lake_BuildSpec_query(v_self_808_, v_fmt_boxed_817_, v_a_810_, v_a_811_, v_a_812_, v_a_813_, v_a_814_, v_a_815_);
lean_dec_ref(v_a_814_);
lean_dec(v_a_813_);
lean_dec(v_a_812_);
lean_dec(v_a_811_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_buildSpecs_spec__0(size_t v_sz_819_, size_t v_i_820_, lean_object* v_bs_821_, lean_object* v___y_822_, lean_object* v___y_823_, lean_object* v___y_824_, lean_object* v___y_825_, lean_object* v___y_826_, lean_object* v___y_827_){
_start:
{
uint8_t v___x_829_; 
v___x_829_ = lean_usize_dec_lt(v_i_820_, v_sz_819_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; 
lean_dec_ref(v___y_822_);
v___x_830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_830_, 0, v_bs_821_);
lean_ctor_set(v___x_830_, 1, v___y_827_);
return v___x_830_;
}
else
{
lean_object* v_v_831_; lean_object* v___x_832_; lean_object* v_bs_x27_833_; lean_object* v_a_835_; lean_object* v_a_836_; lean_object* v___x_842_; 
v_v_831_ = lean_array_uget(v_bs_821_, v_i_820_);
v___x_832_ = lean_unsigned_to_nat(0u);
v_bs_x27_833_ = lean_array_uset(v_bs_821_, v_i_820_, v___x_832_);
lean_inc_ref(v___y_822_);
lean_inc(v_v_831_);
v___x_842_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(v_v_831_, v___y_822_, v___y_823_, v___y_824_, v___y_825_, v___y_826_, v___y_827_);
if (lean_obj_tag(v___x_842_) == 0)
{
lean_object* v_a_843_; lean_object* v_a_844_; lean_object* v_task_845_; lean_object* v_kind_846_; lean_object* v_caption_847_; lean_object* v___x_848_; uint8_t v___x_849_; 
v_a_843_ = lean_ctor_get(v___x_842_, 0);
lean_inc(v_a_843_);
v_a_844_ = lean_ctor_get(v___x_842_, 1);
lean_inc(v_a_844_);
lean_dec_ref_known(v___x_842_, 2);
v_task_845_ = lean_ctor_get(v_a_843_, 0);
v_kind_846_ = lean_ctor_get(v_a_843_, 1);
v_caption_847_ = lean_ctor_get(v_a_843_, 2);
v___x_848_ = lean_string_utf8_byte_size(v_caption_847_);
v___x_849_ = lean_nat_dec_eq(v___x_848_, v___x_832_);
if (v___x_849_ == 0)
{
lean_dec(v_v_831_);
v_a_835_ = v_a_843_;
v_a_836_ = v_a_844_;
goto v___jp_834_;
}
else
{
lean_object* v___x_851_; uint8_t v_isShared_852_; uint8_t v_isSharedCheck_866_; 
lean_inc(v_kind_846_);
lean_inc_ref(v_task_845_);
v_isSharedCheck_866_ = !lean_is_exclusive(v_a_843_);
if (v_isSharedCheck_866_ == 0)
{
lean_object* v_unused_867_; lean_object* v_unused_868_; lean_object* v_unused_869_; 
v_unused_867_ = lean_ctor_get(v_a_843_, 2);
lean_dec(v_unused_867_);
v_unused_868_ = lean_ctor_get(v_a_843_, 1);
lean_dec(v_unused_868_);
v_unused_869_ = lean_ctor_get(v_a_843_, 0);
lean_dec(v_unused_869_);
v___x_851_ = v_a_843_;
v_isShared_852_ = v_isSharedCheck_866_;
goto v_resetjp_850_;
}
else
{
lean_dec(v_a_843_);
v___x_851_ = lean_box(0);
v_isShared_852_ = v_isSharedCheck_866_;
goto v_resetjp_850_;
}
v_resetjp_850_:
{
lean_object* v_info_853_; lean_object* v_registeredJobs_854_; lean_object* v___x_855_; lean_object* v___x_856_; uint8_t v___x_857_; lean_object* v_job_859_; 
v_info_853_ = lean_ctor_get(v_v_831_, 0);
lean_inc_ref(v_info_853_);
lean_dec(v_v_831_);
v_registeredJobs_854_ = lean_ctor_get(v___y_826_, 5);
v___x_855_ = l_Lake_BuildInfo_key(v_info_853_);
v___x_856_ = l_Lake_BuildKey_toSimpleString(v___x_855_);
v___x_857_ = 0;
if (v_isShared_852_ == 0)
{
lean_ctor_set(v___x_851_, 2, v___x_856_);
v_job_859_ = v___x_851_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v_task_845_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v_kind_846_);
lean_ctor_set(v_reuseFailAlloc_865_, 2, v___x_856_);
v_job_859_ = v_reuseFailAlloc_865_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
lean_ctor_set_uint8(v_job_859_, sizeof(void*)*3, v___x_857_);
v___x_860_ = lean_st_ref_take(v_registeredJobs_854_);
lean_inc_ref(v_job_859_);
v___x_861_ = l_Lake_Job_toOpaque___redArg(v_job_859_);
v___x_862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_862_, 0, v___x_861_);
lean_ctor_set(v___x_862_, 1, v___x_860_);
v___x_863_ = lean_st_ref_put(v_registeredJobs_854_, v___x_862_);
v___x_864_ = l_Lake_Job_renew___redArg(v_job_859_);
v_a_835_ = v___x_864_;
v_a_836_ = v_a_844_;
goto v___jp_834_;
}
}
}
}
else
{
lean_object* v_a_870_; lean_object* v_a_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_878_; 
lean_dec_ref(v_bs_x27_833_);
lean_dec(v_v_831_);
lean_dec_ref(v___y_822_);
v_a_870_ = lean_ctor_get(v___x_842_, 0);
v_a_871_ = lean_ctor_get(v___x_842_, 1);
v_isSharedCheck_878_ = !lean_is_exclusive(v___x_842_);
if (v_isSharedCheck_878_ == 0)
{
v___x_873_ = v___x_842_;
v_isShared_874_ = v_isSharedCheck_878_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_a_871_);
lean_inc(v_a_870_);
lean_dec(v___x_842_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_878_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___x_876_; 
if (v_isShared_874_ == 0)
{
v___x_876_ = v___x_873_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v_a_870_);
lean_ctor_set(v_reuseFailAlloc_877_, 1, v_a_871_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
return v___x_876_;
}
}
}
v___jp_834_:
{
lean_object* v___x_837_; size_t v___x_838_; size_t v___x_839_; lean_object* v___x_840_; 
v___x_837_ = l_Lake_Job_toOpaque___redArg(v_a_835_);
v___x_838_ = ((size_t)1ULL);
v___x_839_ = lean_usize_add(v_i_820_, v___x_838_);
v___x_840_ = lean_array_uset(v_bs_x27_833_, v_i_820_, v___x_837_);
v_i_820_ = v___x_839_;
v_bs_821_ = v___x_840_;
v___y_827_ = v_a_836_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_buildSpecs_spec__0___boxed(lean_object* v_sz_879_, lean_object* v_i_880_, lean_object* v_bs_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_, lean_object* v___y_885_, lean_object* v___y_886_, lean_object* v___y_887_, lean_object* v___y_888_){
_start:
{
size_t v_sz_boxed_889_; size_t v_i_boxed_890_; lean_object* v_res_891_; 
v_sz_boxed_889_ = lean_unbox_usize(v_sz_879_);
lean_dec(v_sz_879_);
v_i_boxed_890_ = lean_unbox_usize(v_i_880_);
lean_dec(v_i_880_);
v_res_891_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_buildSpecs_spec__0(v_sz_boxed_889_, v_i_boxed_890_, v_bs_881_, v___y_882_, v___y_883_, v___y_884_, v___y_885_, v___y_886_, v___y_887_);
lean_dec_ref(v___y_886_);
lean_dec(v___y_885_);
lean_dec(v___y_884_);
lean_dec(v___y_883_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildSpecs(lean_object* v_specs_893_, lean_object* v_a_894_, lean_object* v_a_895_, lean_object* v_a_896_, lean_object* v_a_897_, lean_object* v_a_898_, lean_object* v_a_899_){
_start:
{
size_t v_sz_901_; size_t v___x_902_; lean_object* v___x_903_; 
v_sz_901_ = lean_array_size(v_specs_893_);
v___x_902_ = ((size_t)0ULL);
v___x_903_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_buildSpecs_spec__0(v_sz_901_, v___x_902_, v_specs_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_, v_a_898_, v_a_899_);
if (lean_obj_tag(v___x_903_) == 0)
{
lean_object* v_a_904_; lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_914_; 
v_a_904_ = lean_ctor_get(v___x_903_, 0);
v_a_905_ = lean_ctor_get(v___x_903_, 1);
v_isSharedCheck_914_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_914_ == 0)
{
v___x_907_ = v___x_903_;
v_isShared_908_ = v_isSharedCheck_914_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_inc(v_a_904_);
lean_dec(v___x_903_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_914_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_912_; 
v___x_909_ = ((lean_object*)(l_Lake_buildSpecs___closed__0));
v___x_910_ = l_Lake_Job_mixArray___redArg(v_a_904_, v___x_909_);
if (v_isShared_908_ == 0)
{
lean_ctor_set(v___x_907_, 0, v___x_910_);
v___x_912_ = v___x_907_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v___x_910_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v_a_905_);
v___x_912_ = v_reuseFailAlloc_913_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
return v___x_912_;
}
}
}
else
{
lean_object* v_a_915_; lean_object* v_a_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_923_; 
v_a_915_ = lean_ctor_get(v___x_903_, 0);
v_a_916_ = lean_ctor_get(v___x_903_, 1);
v_isSharedCheck_923_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_923_ == 0)
{
v___x_918_ = v___x_903_;
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_a_916_);
lean_inc(v_a_915_);
lean_dec(v___x_903_);
v___x_918_ = lean_box(0);
v_isShared_919_ = v_isSharedCheck_923_;
goto v_resetjp_917_;
}
v_resetjp_917_:
{
lean_object* v___x_921_; 
if (v_isShared_919_ == 0)
{
v___x_921_ = v___x_918_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_a_915_);
lean_ctor_set(v_reuseFailAlloc_922_, 1, v_a_916_);
v___x_921_ = v_reuseFailAlloc_922_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
return v___x_921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_buildSpecs___boxed(lean_object* v_specs_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_, lean_object* v_a_929_, lean_object* v_a_930_, lean_object* v_a_931_){
_start:
{
lean_object* v_res_932_; 
v_res_932_ = l_Lake_buildSpecs(v_specs_924_, v_a_925_, v_a_926_, v_a_927_, v_a_928_, v_a_929_, v_a_930_);
lean_dec_ref(v_a_929_);
lean_dec(v_a_928_);
lean_dec(v_a_927_);
lean_dec(v_a_926_);
return v_res_932_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___lam__0(lean_object* v_format_933_, uint8_t v_fmt_934_, lean_object* v_x_935_){
_start:
{
if (lean_obj_tag(v_x_935_) == 0)
{
lean_object* v_a_936_; lean_object* v_a_937_; lean_object* v___x_939_; uint8_t v_isShared_940_; uint8_t v_isSharedCheck_946_; 
v_a_936_ = lean_ctor_get(v_x_935_, 0);
v_a_937_ = lean_ctor_get(v_x_935_, 1);
v_isSharedCheck_946_ = !lean_is_exclusive(v_x_935_);
if (v_isSharedCheck_946_ == 0)
{
v___x_939_ = v_x_935_;
v_isShared_940_ = v_isSharedCheck_946_;
goto v_resetjp_938_;
}
else
{
lean_inc(v_a_937_);
lean_inc(v_a_936_);
lean_dec(v_x_935_);
v___x_939_ = lean_box(0);
v_isShared_940_ = v_isSharedCheck_946_;
goto v_resetjp_938_;
}
v_resetjp_938_:
{
lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_944_; 
v___x_941_ = lean_box(v_fmt_934_);
v___x_942_ = lean_apply_2(v_format_933_, v___x_941_, v_a_936_);
if (v_isShared_940_ == 0)
{
lean_ctor_set(v___x_939_, 0, v___x_942_);
v___x_944_ = v___x_939_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v___x_942_);
lean_ctor_set(v_reuseFailAlloc_945_, 1, v_a_937_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
}
}
}
else
{
lean_object* v_a_947_; lean_object* v_a_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_955_; 
lean_dec_ref(v_format_933_);
v_a_947_ = lean_ctor_get(v_x_935_, 0);
v_a_948_ = lean_ctor_get(v_x_935_, 1);
v_isSharedCheck_955_ = !lean_is_exclusive(v_x_935_);
if (v_isSharedCheck_955_ == 0)
{
v___x_950_ = v_x_935_;
v_isShared_951_ = v_isSharedCheck_955_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_a_948_);
lean_inc(v_a_947_);
lean_dec(v_x_935_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_955_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v___x_953_; 
if (v_isShared_951_ == 0)
{
v___x_953_ = v___x_950_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_a_947_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_a_948_);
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
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___lam__0___boxed(lean_object* v_format_956_, lean_object* v_fmt_957_, lean_object* v_x_958_){
_start:
{
uint8_t v_fmt_boxed_959_; lean_object* v_res_960_; 
v_fmt_boxed_959_ = lean_unbox(v_fmt_957_);
v_res_960_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___lam__0(v_format_956_, v_fmt_boxed_959_, v_x_958_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0(uint8_t v_fmt_961_, size_t v_sz_962_, size_t v_i_963_, lean_object* v_bs_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_, lean_object* v___y_970_){
_start:
{
uint8_t v___x_972_; 
v___x_972_ = lean_usize_dec_lt(v_i_963_, v_sz_962_);
if (v___x_972_ == 0)
{
lean_object* v___x_973_; 
lean_dec_ref(v___y_965_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v_bs_964_);
lean_ctor_set(v___x_973_, 1, v___y_970_);
return v___x_973_;
}
else
{
lean_object* v_v_974_; lean_object* v_info_975_; lean_object* v_format_976_; lean_object* v___x_977_; lean_object* v_bs_x27_978_; lean_object* v_a_980_; lean_object* v_a_981_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___f_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; 
v_v_974_ = lean_array_uget(v_bs_964_, v_i_963_);
v_info_975_ = lean_ctor_get(v_v_974_, 0);
v_format_976_ = lean_ctor_get(v_v_974_, 1);
v___x_977_ = lean_unsigned_to_nat(0u);
v_bs_x27_978_ = lean_array_uset(v_bs_964_, v_i_963_, v___x_977_);
v___x_986_ = lean_box(0);
v___x_987_ = lean_box(v_fmt_961_);
lean_inc_ref(v_format_976_);
v___f_988_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___lam__0___boxed), 3, 2);
lean_closure_set(v___f_988_, 0, v_format_976_);
lean_closure_set(v___f_988_, 1, v___x_987_);
lean_inc_ref(v_info_975_);
v___x_989_ = l_Lake_BuildInfo_key(v_info_975_);
v___x_990_ = l_Lake_BuildKey_toSimpleString(v___x_989_);
lean_inc_ref(v___y_965_);
v___x_991_ = l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli(v_v_974_, v___y_965_, v___y_966_, v___y_967_, v___y_968_, v___y_969_, v___y_970_);
if (lean_obj_tag(v___x_991_) == 0)
{
lean_object* v_a_992_; lean_object* v_a_993_; lean_object* v_task_994_; lean_object* v_caption_995_; uint8_t v_optional_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1017_; 
v_a_992_ = lean_ctor_get(v___x_991_, 0);
lean_inc(v_a_992_);
v_a_993_ = lean_ctor_get(v___x_991_, 1);
lean_inc(v_a_993_);
lean_dec_ref_known(v___x_991_, 2);
v_task_994_ = lean_ctor_get(v_a_992_, 0);
v_caption_995_ = lean_ctor_get(v_a_992_, 2);
v_optional_996_ = lean_ctor_get_uint8(v_a_992_, sizeof(void*)*3);
v_isSharedCheck_1017_ = !lean_is_exclusive(v_a_992_);
if (v_isSharedCheck_1017_ == 0)
{
lean_object* v_unused_1018_; 
v_unused_1018_ = lean_ctor_get(v_a_992_, 1);
lean_dec(v_unused_1018_);
v___x_998_ = v_a_992_;
v_isShared_999_ = v_isSharedCheck_1017_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_caption_995_);
lean_inc(v_task_994_);
lean_dec(v_a_992_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1017_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
lean_object* v___x_1000_; uint8_t v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; uint8_t v___x_1004_; 
v___x_1000_ = lean_unsigned_to_nat(8u);
v___x_1001_ = 0;
v___x_1002_ = lean_task_map(v___f_988_, v_task_994_, v___x_1000_, v___x_1001_);
v___x_1003_ = lean_string_utf8_byte_size(v_caption_995_);
v___x_1004_ = lean_nat_dec_eq(v___x_1003_, v___x_977_);
if (v___x_1004_ == 0)
{
lean_object* v___x_1006_; 
lean_dec_ref(v___x_990_);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 1, v___x_986_);
lean_ctor_set(v___x_998_, 0, v___x_1002_);
v___x_1006_ = v___x_998_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_1002_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v___x_986_);
lean_ctor_set(v_reuseFailAlloc_1007_, 2, v_caption_995_);
lean_ctor_set_uint8(v_reuseFailAlloc_1007_, sizeof(void*)*3, v_optional_996_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
v_a_980_ = v___x_1006_;
v_a_981_ = v_a_993_;
goto v___jp_979_;
}
}
else
{
lean_object* v_registeredJobs_1008_; lean_object* v_job_1010_; 
lean_dec_ref(v_caption_995_);
v_registeredJobs_1008_ = lean_ctor_get(v___y_969_, 5);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 2, v___x_990_);
lean_ctor_set(v___x_998_, 1, v___x_986_);
lean_ctor_set(v___x_998_, 0, v___x_1002_);
v_job_1010_ = v___x_998_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1002_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v___x_986_);
lean_ctor_set(v_reuseFailAlloc_1016_, 2, v___x_990_);
v_job_1010_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; 
lean_ctor_set_uint8(v_job_1010_, sizeof(void*)*3, v___x_1001_);
v___x_1011_ = lean_st_ref_take(v_registeredJobs_1008_);
lean_inc_ref(v_job_1010_);
v___x_1012_ = l_Lake_Job_toOpaque___redArg(v_job_1010_);
v___x_1013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set(v___x_1013_, 1, v___x_1011_);
v___x_1014_ = lean_st_ref_put(v_registeredJobs_1008_, v___x_1013_);
v___x_1015_ = l_Lake_Job_renew___redArg(v_job_1010_);
v_a_980_ = v___x_1015_;
v_a_981_ = v_a_993_;
goto v___jp_979_;
}
}
}
}
else
{
lean_object* v_a_1019_; lean_object* v_a_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1027_; 
lean_dec_ref(v___x_990_);
lean_dec_ref(v___f_988_);
lean_dec_ref(v_bs_x27_978_);
lean_dec_ref(v___y_965_);
v_a_1019_ = lean_ctor_get(v___x_991_, 0);
v_a_1020_ = lean_ctor_get(v___x_991_, 1);
v_isSharedCheck_1027_ = !lean_is_exclusive(v___x_991_);
if (v_isSharedCheck_1027_ == 0)
{
v___x_1022_ = v___x_991_;
v_isShared_1023_ = v_isSharedCheck_1027_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_a_1020_);
lean_inc(v_a_1019_);
lean_dec(v___x_991_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1027_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1025_; 
if (v_isShared_1023_ == 0)
{
v___x_1025_ = v___x_1022_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v_a_1019_);
lean_ctor_set(v_reuseFailAlloc_1026_, 1, v_a_1020_);
v___x_1025_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
return v___x_1025_;
}
}
}
v___jp_979_:
{
size_t v___x_982_; size_t v___x_983_; lean_object* v___x_984_; 
v___x_982_ = ((size_t)1ULL);
v___x_983_ = lean_usize_add(v_i_963_, v___x_982_);
v___x_984_ = lean_array_uset(v_bs_x27_978_, v_i_963_, v_a_980_);
v_i_963_ = v___x_983_;
v_bs_964_ = v___x_984_;
v___y_970_ = v_a_981_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0___boxed(lean_object* v_fmt_1028_, lean_object* v_sz_1029_, lean_object* v_i_1030_, lean_object* v_bs_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_){
_start:
{
uint8_t v_fmt_boxed_1039_; size_t v_sz_boxed_1040_; size_t v_i_boxed_1041_; lean_object* v_res_1042_; 
v_fmt_boxed_1039_ = lean_unbox(v_fmt_1028_);
v_sz_boxed_1040_ = lean_unbox_usize(v_sz_1029_);
lean_dec(v_sz_1029_);
v_i_boxed_1041_ = lean_unbox_usize(v_i_1030_);
lean_dec(v_i_1030_);
v_res_1042_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0(v_fmt_boxed_1039_, v_sz_boxed_1040_, v_i_boxed_1041_, v_bs_1031_, v___y_1032_, v___y_1033_, v___y_1034_, v___y_1035_, v___y_1036_, v___y_1037_);
lean_dec_ref(v___y_1036_);
lean_dec(v___y_1035_);
lean_dec(v___y_1034_);
lean_dec(v___y_1033_);
return v_res_1042_;
}
}
LEAN_EXPORT lean_object* l_Lake_querySpecs(lean_object* v_specs_1043_, uint8_t v_fmt_1044_, lean_object* v_a_1045_, lean_object* v_a_1046_, lean_object* v_a_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_){
_start:
{
size_t v_sz_1052_; size_t v___x_1053_; lean_object* v___x_1054_; 
v_sz_1052_ = lean_array_size(v_specs_1043_);
v___x_1053_ = ((size_t)0ULL);
v___x_1054_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_querySpecs_spec__0(v_fmt_1044_, v_sz_1052_, v___x_1053_, v_specs_1043_, v_a_1045_, v_a_1046_, v_a_1047_, v_a_1048_, v_a_1049_, v_a_1050_);
if (lean_obj_tag(v___x_1054_) == 0)
{
lean_object* v_a_1055_; lean_object* v_a_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1065_; 
v_a_1055_ = lean_ctor_get(v___x_1054_, 0);
v_a_1056_ = lean_ctor_get(v___x_1054_, 1);
v_isSharedCheck_1065_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1065_ == 0)
{
v___x_1058_ = v___x_1054_;
v_isShared_1059_ = v_isSharedCheck_1065_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_a_1056_);
lean_inc(v_a_1055_);
lean_dec(v___x_1054_);
v___x_1058_ = lean_box(0);
v_isShared_1059_ = v_isSharedCheck_1065_;
goto v_resetjp_1057_;
}
v_resetjp_1057_:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1063_; 
v___x_1060_ = ((lean_object*)(l_Lake_buildSpecs___closed__0));
v___x_1061_ = l_Lake_Job_collectArray___redArg(v_a_1055_, v___x_1060_);
if (v_isShared_1059_ == 0)
{
lean_ctor_set(v___x_1058_, 0, v___x_1061_);
v___x_1063_ = v___x_1058_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v___x_1061_);
lean_ctor_set(v_reuseFailAlloc_1064_, 1, v_a_1056_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
}
else
{
lean_object* v_a_1066_; lean_object* v_a_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1074_; 
v_a_1066_ = lean_ctor_get(v___x_1054_, 0);
v_a_1067_ = lean_ctor_get(v___x_1054_, 1);
v_isSharedCheck_1074_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1074_ == 0)
{
v___x_1069_ = v___x_1054_;
v_isShared_1070_ = v_isSharedCheck_1074_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_a_1067_);
lean_inc(v_a_1066_);
lean_dec(v___x_1054_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1074_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1072_; 
if (v_isShared_1070_ == 0)
{
v___x_1072_ = v___x_1069_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v_a_1066_);
lean_ctor_set(v_reuseFailAlloc_1073_, 1, v_a_1067_);
v___x_1072_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
return v___x_1072_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_querySpecs___boxed(lean_object* v_specs_1075_, lean_object* v_fmt_1076_, lean_object* v_a_1077_, lean_object* v_a_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_, lean_object* v_a_1081_, lean_object* v_a_1082_, lean_object* v_a_1083_){
_start:
{
uint8_t v_fmt_boxed_1084_; lean_object* v_res_1085_; 
v_fmt_boxed_1084_ = lean_unbox(v_fmt_1076_);
v_res_1085_ = l_Lake_querySpecs(v_specs_1075_, v_fmt_boxed_1084_, v_a_1077_, v_a_1078_, v_a_1079_, v_a_1080_, v_a_1081_, v_a_1082_);
lean_dec_ref(v_a_1081_);
lean_dec(v_a_1080_);
lean_dec(v_a_1079_);
lean_dec(v_a_1078_);
return v_res_1085_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0(lean_object* v___x_1089_, lean_object* v_as_1090_, size_t v_sz_1091_, size_t v_i_1092_, lean_object* v_b_1093_){
_start:
{
uint8_t v___x_1094_; 
v___x_1094_ = lean_usize_dec_lt(v_i_1092_, v_sz_1091_);
if (v___x_1094_ == 0)
{
lean_inc_ref(v_b_1093_);
return v_b_1093_;
}
else
{
lean_object* v_a_1095_; lean_object* v_baseName_1096_; lean_object* v___x_1097_; uint8_t v___x_1098_; 
v_a_1095_ = lean_array_uget_borrowed(v_as_1090_, v_i_1092_);
v_baseName_1096_ = lean_ctor_get(v_a_1095_, 1);
v___x_1097_ = lean_box(0);
v___x_1098_ = lean_name_eq(v_baseName_1096_, v___x_1089_);
if (v___x_1098_ == 0)
{
lean_object* v___x_1099_; size_t v___x_1100_; size_t v___x_1101_; 
v___x_1099_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___closed__0));
v___x_1100_ = ((size_t)1ULL);
v___x_1101_ = lean_usize_add(v_i_1092_, v___x_1100_);
v_i_1092_ = v___x_1101_;
v_b_1093_ = v___x_1099_;
goto _start;
}
else
{
lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; 
lean_inc(v_a_1095_);
v___x_1103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1103_, 0, v_a_1095_);
v___x_1104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1104_, 0, v___x_1103_);
v___x_1105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1105_, 0, v___x_1104_);
lean_ctor_set(v___x_1105_, 1, v___x_1097_);
return v___x_1105_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___boxed(lean_object* v___x_1106_, lean_object* v_as_1107_, lean_object* v_sz_1108_, lean_object* v_i_1109_, lean_object* v_b_1110_){
_start:
{
size_t v_sz_boxed_1111_; size_t v_i_boxed_1112_; lean_object* v_res_1113_; 
v_sz_boxed_1111_ = lean_unbox_usize(v_sz_1108_);
lean_dec(v_sz_1108_);
v_i_boxed_1112_ = lean_unbox_usize(v_i_1109_);
lean_dec(v_i_1109_);
v_res_1113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0(v___x_1106_, v_as_1107_, v_sz_boxed_1111_, v_i_boxed_1112_, v_b_1110_);
lean_dec_ref(v_b_1110_);
lean_dec_ref(v_as_1107_);
lean_dec(v___x_1106_);
return v_res_1113_;
}
}
LEAN_EXPORT lean_object* l_Lake_parsePackageSpec(lean_object* v_ws_1114_, lean_object* v_spec_1115_){
_start:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; uint8_t v___x_1121_; 
v___x_1119_ = lean_string_utf8_byte_size(v_spec_1115_);
v___x_1120_ = lean_unsigned_to_nat(0u);
v___x_1121_ = lean_nat_dec_eq(v___x_1119_, v___x_1120_);
if (v___x_1121_ == 0)
{
lean_object* v_packages_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; size_t v_sz_1125_; size_t v___x_1126_; lean_object* v___x_1127_; lean_object* v_fst_1128_; 
v_packages_1122_ = lean_ctor_get(v_ws_1114_, 4);
lean_inc_ref(v_spec_1115_);
v___x_1123_ = l_Lake_stringToLegalOrSimpleName(v_spec_1115_);
v___x_1124_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___closed__0));
v_sz_1125_ = lean_array_size(v_packages_1122_);
v___x_1126_ = ((size_t)0ULL);
v___x_1127_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0(v___x_1123_, v_packages_1122_, v_sz_1125_, v___x_1126_, v___x_1124_);
lean_dec(v___x_1123_);
v_fst_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc(v_fst_1128_);
lean_dec_ref(v___x_1127_);
if (lean_obj_tag(v_fst_1128_) == 0)
{
goto v___jp_1116_;
}
else
{
lean_object* v_val_1129_; 
v_val_1129_ = lean_ctor_get(v_fst_1128_, 0);
lean_inc(v_val_1129_);
lean_dec_ref_known(v_fst_1128_, 1);
if (lean_obj_tag(v_val_1129_) == 0)
{
goto v___jp_1116_;
}
else
{
lean_object* v_val_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1137_; 
lean_dec_ref(v_spec_1115_);
v_val_1130_ = lean_ctor_get(v_val_1129_, 0);
v_isSharedCheck_1137_ = !lean_is_exclusive(v_val_1129_);
if (v_isSharedCheck_1137_ == 0)
{
v___x_1132_ = v_val_1129_;
v_isShared_1133_ = v_isSharedCheck_1137_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_val_1130_);
lean_dec(v_val_1129_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1137_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___x_1135_; 
if (v_isShared_1133_ == 0)
{
v___x_1135_ = v___x_1132_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v_val_1130_);
v___x_1135_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
return v___x_1135_;
}
}
}
}
}
else
{
lean_object* v_packages_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
lean_dec_ref(v_spec_1115_);
v_packages_1138_ = lean_ctor_get(v_ws_1114_, 4);
v___x_1139_ = lean_array_fget_borrowed(v_packages_1138_, v___x_1120_);
lean_inc(v___x_1139_);
v___x_1140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
return v___x_1140_;
}
v___jp_1116_:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___x_1117_ = lean_alloc_ctor(13, 1, 0);
lean_ctor_set(v___x_1117_, 0, v_spec_1115_);
v___x_1118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1118_, 0, v___x_1117_);
return v___x_1118_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_parsePackageSpec___boxed(lean_object* v_ws_1141_, lean_object* v_spec_1142_){
_start:
{
lean_object* v_res_1143_; 
v_res_1143_ = l_Lake_parsePackageSpec(v_ws_1141_, v_spec_1142_);
lean_dec_ref(v_ws_1141_);
return v_res_1143_;
}
}
static lean_object* _init_l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1144_ = lean_box(0);
v___x_1145_ = l_Lean_Json_compress(v___x_1144_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg(uint8_t v_fmt_1146_){
_start:
{
if (v_fmt_1146_ == 0)
{
lean_object* v___x_1147_; 
v___x_1147_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildSpec_fetchForCli___closed__0));
return v___x_1147_;
}
else
{
lean_object* v___x_1148_; 
v___x_1148_ = lean_obj_once(&l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___closed__0, &l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___closed__0_once, _init_l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___closed__0);
return v___x_1148_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg___boxed(lean_object* v_fmt_1149_){
_start:
{
uint8_t v_fmt_boxed_1150_; lean_object* v_res_1151_; 
v_fmt_boxed_1150_ = lean_unbox(v_fmt_1149_);
v_res_1151_ = l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg(v_fmt_boxed_1150_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0(uint8_t v_fmt_1152_, lean_object* v_a_1153_){
_start:
{
lean_object* v___x_1154_; 
v___x_1154_ = l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg(v_fmt_1152_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___boxed(lean_object* v_fmt_1155_, lean_object* v_a_1156_){
_start:
{
uint8_t v_fmt_boxed_1157_; lean_object* v_res_1158_; 
v_fmt_boxed_1157_ = lean_unbox(v_fmt_1155_);
v_res_1158_ = l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0(v_fmt_boxed_1157_, v_a_1156_);
lean_dec_ref(v_a_1156_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___lam__0(uint8_t v___y_1159_, lean_object* v___y_1160_){
_start:
{
lean_object* v___x_1161_; 
v___x_1161_ = l_Lake_formatQuery___at___00__private_Lake_CLI_Build_0__Lake_resolveModuleTarget_spec__0___redArg(v___y_1159_);
return v___x_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___lam__0___boxed(lean_object* v___y_1162_, lean_object* v___y_1163_){
_start:
{
uint8_t v___y_280__boxed_1164_; lean_object* v_res_1165_; 
v___y_280__boxed_1164_ = lean_unbox(v___y_1162_);
v_res_1165_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___lam__0(v___y_280__boxed_1164_, v___y_1163_);
lean_dec_ref(v___y_1163_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(lean_object* v_ws_1167_, lean_object* v_mod_1168_, lean_object* v_facet_1169_){
_start:
{
uint8_t v___x_1170_; 
v___x_1170_ = l_Lean_Name_isAnonymous(v_facet_1169_);
if (v___x_1170_ == 0)
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; 
v___x_1171_ = l_Lake_Module_keyword;
lean_inc(v_facet_1169_);
v___x_1172_ = l_Lean_Name_append(v___x_1171_, v_facet_1169_);
v___x_1173_ = l_Lake_Workspace_findModuleFacetConfig_x3f(v___x_1172_, v_ws_1167_);
if (lean_obj_tag(v___x_1173_) == 1)
{
lean_object* v_lib_1174_; lean_object* v_pkg_1175_; lean_object* v_val_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1190_; 
lean_dec(v_facet_1169_);
v_lib_1174_ = lean_ctor_get(v_mod_1168_, 0);
v_pkg_1175_ = lean_ctor_get(v_lib_1174_, 0);
v_val_1176_ = lean_ctor_get(v___x_1173_, 0);
v_isSharedCheck_1190_ = !lean_is_exclusive(v___x_1173_);
if (v_isSharedCheck_1190_ == 0)
{
v___x_1178_ = v___x_1173_;
v_isShared_1179_ = v_isSharedCheck_1190_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_val_1176_);
lean_dec(v___x_1173_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1190_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v_name_1180_; lean_object* v_keyName_1181_; uint8_t v_buildable_1182_; lean_object* v_format_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1188_; 
v_name_1180_ = lean_ctor_get(v_mod_1168_, 1);
v_keyName_1181_ = lean_ctor_get(v_pkg_1175_, 2);
v_buildable_1182_ = lean_ctor_get_uint8(v_val_1176_, sizeof(void*)*4);
v_format_1183_ = lean_ctor_get(v_val_1176_, 3);
lean_inc_ref(v_format_1183_);
lean_dec(v_val_1176_);
lean_inc(v_name_1180_);
lean_inc(v_keyName_1181_);
v___x_1184_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1184_, 0, v_keyName_1181_);
lean_ctor_set(v___x_1184_, 1, v_name_1180_);
v___x_1185_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1184_);
lean_ctor_set(v___x_1185_, 1, v___x_1171_);
lean_ctor_set(v___x_1185_, 2, v_mod_1168_);
lean_ctor_set(v___x_1185_, 3, v___x_1172_);
v___x_1186_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1186_, 0, v___x_1185_);
lean_ctor_set(v___x_1186_, 1, v_format_1183_);
lean_ctor_set_uint8(v___x_1186_, sizeof(void*)*2, v_buildable_1182_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 0, v___x_1186_);
v___x_1188_ = v___x_1178_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___x_1186_);
v___x_1188_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
return v___x_1188_;
}
}
}
else
{
lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
lean_dec(v___x_1173_);
lean_dec(v___x_1172_);
lean_dec_ref(v_mod_1168_);
v___x_1191_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_BuildInfo_moduleOutputFile_x3f___closed__0));
v___x_1192_ = lean_alloc_ctor(14, 2, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1191_);
lean_ctor_set(v___x_1192_, 1, v_facet_1169_);
v___x_1193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1193_, 0, v___x_1192_);
return v___x_1193_;
}
}
else
{
lean_object* v_lib_1194_; lean_object* v_pkg_1195_; lean_object* v_name_1196_; lean_object* v_keyName_1197_; lean_object* v___f_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
lean_dec(v_facet_1169_);
v_lib_1194_ = lean_ctor_get(v_mod_1168_, 0);
v_pkg_1195_ = lean_ctor_get(v_lib_1194_, 0);
v_name_1196_ = lean_ctor_get(v_mod_1168_, 1);
v_keyName_1197_ = lean_ctor_get(v_pkg_1195_, 2);
v___f_1198_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___closed__0));
v___x_1199_ = l_Lake_Module_irArtsFacet;
lean_inc(v_name_1196_);
lean_inc(v_keyName_1197_);
v___x_1200_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1200_, 0, v_keyName_1197_);
lean_ctor_set(v___x_1200_, 1, v_name_1196_);
v___x_1201_ = l_Lake_Module_keyword;
v___x_1202_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1202_, 0, v___x_1200_);
lean_ctor_set(v___x_1202_, 1, v___x_1201_);
lean_ctor_set(v___x_1202_, 2, v_mod_1168_);
lean_ctor_set(v___x_1202_, 3, v___x_1199_);
v___x_1203_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1203_, 0, v___x_1202_);
lean_ctor_set(v___x_1203_, 1, v___f_1198_);
lean_ctor_set_uint8(v___x_1203_, sizeof(void*)*2, v___x_1170_);
v___x_1204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1204_, 0, v___x_1203_);
return v___x_1204_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget___boxed(lean_object* v_ws_1205_, lean_object* v_mod_1206_, lean_object* v_facet_1207_){
_start:
{
lean_object* v_res_1208_; 
v_res_1208_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(v_ws_1205_, v_mod_1206_, v_facet_1207_);
lean_dec_ref(v_ws_1205_);
return v_res_1208_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveCustomTarget(lean_object* v_pkg_1209_, lean_object* v_name_1210_, lean_object* v_facet_1211_, lean_object* v_config_1212_){
_start:
{
uint8_t v___x_1213_; 
v___x_1213_ = l_Lean_Name_isAnonymous(v_facet_1211_);
if (v___x_1213_ == 0)
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
lean_dec_ref(v_config_1212_);
lean_dec_ref(v_pkg_1209_);
v___x_1214_ = lean_alloc_ctor(20, 2, 0);
lean_ctor_set(v___x_1214_, 0, v_name_1210_);
lean_ctor_set(v___x_1214_, 1, v_facet_1211_);
v___x_1215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
return v___x_1215_;
}
else
{
lean_object* v_format_1216_; lean_object* v___x_1218_; uint8_t v_isShared_1219_; uint8_t v_isSharedCheck_1225_; 
lean_dec(v_facet_1211_);
v_format_1216_ = lean_ctor_get(v_config_1212_, 1);
v_isSharedCheck_1225_ = !lean_is_exclusive(v_config_1212_);
if (v_isSharedCheck_1225_ == 0)
{
lean_object* v_unused_1226_; 
v_unused_1226_ = lean_ctor_get(v_config_1212_, 0);
lean_dec(v_unused_1226_);
v___x_1218_ = v_config_1212_;
v_isShared_1219_ = v_isSharedCheck_1225_;
goto v_resetjp_1217_;
}
else
{
lean_inc(v_format_1216_);
lean_dec(v_config_1212_);
v___x_1218_ = lean_box(0);
v_isShared_1219_ = v_isSharedCheck_1225_;
goto v_resetjp_1217_;
}
v_resetjp_1217_:
{
lean_object* v___x_1221_; 
if (v_isShared_1219_ == 0)
{
lean_ctor_set(v___x_1218_, 1, v_name_1210_);
lean_ctor_set(v___x_1218_, 0, v_pkg_1209_);
v___x_1221_ = v___x_1218_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_pkg_1209_);
lean_ctor_set(v_reuseFailAlloc_1224_, 1, v_name_1210_);
v___x_1221_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; 
v___x_1222_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1222_, 0, v___x_1221_);
lean_ctor_set(v___x_1222_, 1, v_format_1216_);
lean_ctor_set_uint8(v___x_1222_, sizeof(void*)*2, v___x_1213_);
v___x_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1223_, 0, v___x_1222_);
return v___x_1223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget(lean_object* v_ws_1230_, lean_object* v_pkg_1231_, lean_object* v_target_1232_, lean_object* v_decl_1233_, lean_object* v_facet_1234_){
_start:
{
lean_object* v_name_1235_; lean_object* v_kind_1236_; lean_object* v_config_1237_; lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1293_; 
v_name_1235_ = lean_ctor_get(v_decl_1233_, 1);
v_kind_1236_ = lean_ctor_get(v_decl_1233_, 2);
v_config_1237_ = lean_ctor_get(v_decl_1233_, 3);
v_isSharedCheck_1293_ = !lean_is_exclusive(v_decl_1233_);
if (v_isSharedCheck_1293_ == 0)
{
lean_object* v_unused_1294_; 
v_unused_1294_ = lean_ctor_get(v_decl_1233_, 0);
lean_dec(v_unused_1294_);
v___x_1239_ = v_decl_1233_;
v_isShared_1240_ = v_isSharedCheck_1293_;
goto v_resetjp_1238_;
}
else
{
lean_inc(v_config_1237_);
lean_inc(v_kind_1236_);
lean_inc(v_name_1235_);
lean_dec(v_decl_1233_);
v___x_1239_ = lean_box(0);
v_isShared_1240_ = v_isSharedCheck_1293_;
goto v_resetjp_1238_;
}
v_resetjp_1238_:
{
uint8_t v___x_1241_; 
v___x_1241_ = l_Lean_Name_isAnonymous(v_kind_1236_);
if (v___x_1241_ == 0)
{
uint8_t v___x_1242_; lean_object* v___y_1244_; uint8_t v___x_1271_; 
lean_dec(v_target_1232_);
v___x_1242_ = 1;
v___x_1271_ = l_Lean_Name_isAnonymous(v_facet_1234_);
if (v___x_1271_ == 0)
{
v___y_1244_ = v_facet_1234_;
goto v___jp_1243_;
}
else
{
lean_object* v___x_1272_; 
lean_dec(v_facet_1234_);
v___x_1272_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___closed__1));
v___y_1244_ = v___x_1272_;
goto v___jp_1243_;
}
v___jp_1243_:
{
lean_object* v_facetConfigs_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v_facetConfigs_1245_ = lean_ctor_get(v_ws_1230_, 6);
lean_inc(v___y_1244_);
lean_inc(v_kind_1236_);
v___x_1246_ = l_Lean_Name_append(v_kind_1236_, v___y_1244_);
v___x_1247_ = l_Lake_FacetConfigMap_get_x3f(v___x_1246_, v_facetConfigs_1245_);
if (lean_obj_tag(v___x_1247_) == 1)
{
lean_object* v_val_1248_; lean_object* v___x_1250_; uint8_t v_isShared_1251_; uint8_t v_isSharedCheck_1267_; 
lean_dec(v___y_1244_);
v_val_1248_ = lean_ctor_get(v___x_1247_, 0);
v_isSharedCheck_1267_ = !lean_is_exclusive(v___x_1247_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1250_ = v___x_1247_;
v_isShared_1251_ = v_isSharedCheck_1267_;
goto v_resetjp_1249_;
}
else
{
lean_inc(v_val_1248_);
lean_dec(v___x_1247_);
v___x_1250_ = lean_box(0);
v_isShared_1251_ = v_isSharedCheck_1267_;
goto v_resetjp_1249_;
}
v_resetjp_1249_:
{
lean_object* v_keyName_1252_; uint8_t v_buildable_1253_; lean_object* v_format_1254_; lean_object* v_tgt_1255_; lean_object* v___x_1256_; lean_object* v_info_1258_; 
v_keyName_1252_ = lean_ctor_get(v_pkg_1231_, 2);
lean_inc(v_keyName_1252_);
v_buildable_1253_ = lean_ctor_get_uint8(v_val_1248_, sizeof(void*)*4);
v_format_1254_ = lean_ctor_get(v_val_1248_, 3);
lean_inc_ref(v_format_1254_);
lean_dec(v_val_1248_);
lean_inc(v_name_1235_);
v_tgt_1255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_tgt_1255_, 0, v_pkg_1231_);
lean_ctor_set(v_tgt_1255_, 1, v_name_1235_);
lean_ctor_set(v_tgt_1255_, 2, v_config_1237_);
v___x_1256_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1256_, 0, v_keyName_1252_);
lean_ctor_set(v___x_1256_, 1, v_name_1235_);
if (v_isShared_1240_ == 0)
{
lean_ctor_set_tag(v___x_1239_, 1);
lean_ctor_set(v___x_1239_, 3, v___x_1246_);
lean_ctor_set(v___x_1239_, 2, v_tgt_1255_);
lean_ctor_set(v___x_1239_, 1, v_kind_1236_);
lean_ctor_set(v___x_1239_, 0, v___x_1256_);
v_info_1258_ = v___x_1239_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v___x_1256_);
lean_ctor_set(v_reuseFailAlloc_1266_, 1, v_kind_1236_);
lean_ctor_set(v_reuseFailAlloc_1266_, 2, v_tgt_1255_);
lean_ctor_set(v_reuseFailAlloc_1266_, 3, v___x_1246_);
v_info_1258_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1264_; 
v___x_1259_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1259_, 0, v_info_1258_);
lean_ctor_set(v___x_1259_, 1, v_format_1254_);
lean_ctor_set_uint8(v___x_1259_, sizeof(void*)*2, v_buildable_1253_);
v___x_1260_ = lean_unsigned_to_nat(1u);
v___x_1261_ = lean_mk_empty_array_with_capacity(v___x_1260_);
v___x_1262_ = lean_array_push(v___x_1261_, v___x_1259_);
if (v_isShared_1251_ == 0)
{
lean_ctor_set(v___x_1250_, 0, v___x_1262_);
v___x_1264_ = v___x_1250_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1265_; 
v_reuseFailAlloc_1265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1265_, 0, v___x_1262_);
v___x_1264_ = v_reuseFailAlloc_1265_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
return v___x_1264_;
}
}
}
}
else
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_dec(v___x_1247_);
lean_dec(v___x_1246_);
lean_del_object(v___x_1239_);
lean_dec(v_config_1237_);
lean_dec(v_name_1235_);
lean_dec_ref(v_pkg_1231_);
v___x_1268_ = l_Lean_Name_toString(v_kind_1236_, v___x_1242_);
v___x_1269_ = lean_alloc_ctor(14, 2, 0);
lean_ctor_set(v___x_1269_, 0, v___x_1268_);
lean_ctor_set(v___x_1269_, 1, v___y_1244_);
v___x_1270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1269_);
return v___x_1270_;
}
}
}
else
{
lean_object* v___x_1273_; 
lean_del_object(v___x_1239_);
lean_dec(v_kind_1236_);
lean_dec(v_name_1235_);
v___x_1273_ = l___private_Lake_CLI_Build_0__Lake_resolveCustomTarget(v_pkg_1231_, v_target_1232_, v_facet_1234_, v_config_1237_);
if (lean_obj_tag(v___x_1273_) == 0)
{
lean_object* v_a_1274_; lean_object* v___x_1276_; uint8_t v_isShared_1277_; uint8_t v_isSharedCheck_1281_; 
v_a_1274_ = lean_ctor_get(v___x_1273_, 0);
v_isSharedCheck_1281_ = !lean_is_exclusive(v___x_1273_);
if (v_isSharedCheck_1281_ == 0)
{
v___x_1276_ = v___x_1273_;
v_isShared_1277_ = v_isSharedCheck_1281_;
goto v_resetjp_1275_;
}
else
{
lean_inc(v_a_1274_);
lean_dec(v___x_1273_);
v___x_1276_ = lean_box(0);
v_isShared_1277_ = v_isSharedCheck_1281_;
goto v_resetjp_1275_;
}
v_resetjp_1275_:
{
lean_object* v___x_1279_; 
if (v_isShared_1277_ == 0)
{
v___x_1279_ = v___x_1276_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v_a_1274_);
v___x_1279_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
return v___x_1279_;
}
}
}
else
{
lean_object* v_a_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1292_; 
v_a_1282_ = lean_ctor_get(v___x_1273_, 0);
v_isSharedCheck_1292_ = !lean_is_exclusive(v___x_1273_);
if (v_isSharedCheck_1292_ == 0)
{
v___x_1284_ = v___x_1273_;
v_isShared_1285_ = v_isSharedCheck_1292_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_a_1282_);
lean_dec(v___x_1273_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1292_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1290_; 
v___x_1286_ = lean_unsigned_to_nat(1u);
v___x_1287_ = lean_mk_empty_array_with_capacity(v___x_1286_);
v___x_1288_ = lean_array_push(v___x_1287_, v_a_1282_);
if (v_isShared_1285_ == 0)
{
lean_ctor_set(v___x_1284_, 0, v___x_1288_);
v___x_1290_ = v___x_1284_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v___x_1288_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget___boxed(lean_object* v_ws_1295_, lean_object* v_pkg_1296_, lean_object* v_target_1297_, lean_object* v_decl_1298_, lean_object* v_facet_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget(v_ws_1295_, v_pkg_1296_, v_target_1297_, v_decl_1298_, v_facet_1299_);
lean_dec_ref(v_ws_1295_);
return v_res_1300_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage(lean_object* v_ws_1301_, lean_object* v_pkg_1302_, lean_object* v_target_1303_, lean_object* v_facet_1304_){
_start:
{
lean_object* v___x_1305_; 
v___x_1305_ = l_Lake_Package_findTargetDecl_x3f(v_target_1303_, v_pkg_1302_);
if (lean_obj_tag(v___x_1305_) == 1)
{
lean_object* v_val_1306_; lean_object* v___x_1307_; 
v_val_1306_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_val_1306_);
lean_dec_ref_known(v___x_1305_, 1);
v___x_1307_ = l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget(v_ws_1301_, v_pkg_1302_, v_target_1303_, v_val_1306_, v_facet_1304_);
return v___x_1307_;
}
else
{
lean_object* v___x_1308_; 
lean_dec(v___x_1305_);
lean_inc_ref(v_pkg_1302_);
lean_inc(v_target_1303_);
v___x_1308_ = l_Lake_Package_findTargetModule_x3f(v_target_1303_, v_pkg_1302_);
if (lean_obj_tag(v___x_1308_) == 1)
{
lean_object* v_val_1309_; lean_object* v___x_1310_; 
lean_dec(v_target_1303_);
lean_dec_ref(v_pkg_1302_);
v_val_1309_ = lean_ctor_get(v___x_1308_, 0);
lean_inc(v_val_1309_);
lean_dec_ref_known(v___x_1308_, 1);
v___x_1310_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(v_ws_1301_, v_val_1309_, v_facet_1304_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v_a_1311_; lean_object* v___x_1313_; uint8_t v_isShared_1314_; uint8_t v_isSharedCheck_1318_; 
v_a_1311_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1318_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1313_ = v___x_1310_;
v_isShared_1314_ = v_isSharedCheck_1318_;
goto v_resetjp_1312_;
}
else
{
lean_inc(v_a_1311_);
lean_dec(v___x_1310_);
v___x_1313_ = lean_box(0);
v_isShared_1314_ = v_isSharedCheck_1318_;
goto v_resetjp_1312_;
}
v_resetjp_1312_:
{
lean_object* v___x_1316_; 
if (v_isShared_1314_ == 0)
{
v___x_1316_ = v___x_1313_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v_a_1311_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
else
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1329_; 
v_a_1319_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1329_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1321_ = v___x_1310_;
v_isShared_1322_ = v_isSharedCheck_1329_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1310_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1329_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1327_; 
v___x_1323_ = lean_unsigned_to_nat(1u);
v___x_1324_ = lean_mk_empty_array_with_capacity(v___x_1323_);
v___x_1325_ = lean_array_push(v___x_1324_, v_a_1319_);
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 0, v___x_1325_);
v___x_1327_ = v___x_1321_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v___x_1325_);
v___x_1327_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
return v___x_1327_;
}
}
}
}
else
{
lean_object* v_baseName_1330_; uint8_t v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
lean_dec(v___x_1308_);
lean_dec(v_facet_1304_);
v_baseName_1330_ = lean_ctor_get(v_pkg_1302_, 1);
lean_inc(v_baseName_1330_);
lean_dec_ref(v_pkg_1302_);
v___x_1331_ = 0;
v___x_1332_ = l_Lean_Name_toString(v_target_1303_, v___x_1331_);
v___x_1333_ = lean_alloc_ctor(17, 2, 0);
lean_ctor_set(v___x_1333_, 0, v_baseName_1330_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
v___x_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1334_, 0, v___x_1333_);
return v___x_1334_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage___boxed(lean_object* v_ws_1335_, lean_object* v_pkg_1336_, lean_object* v_target_1337_, lean_object* v_facet_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage(v_ws_1335_, v_pkg_1336_, v_target_1337_, v_facet_1338_);
lean_dec_ref(v_ws_1335_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget_spec__0(lean_object* v_ws_1340_, lean_object* v_pkg_1341_, lean_object* v_as_1342_, size_t v_i_1343_, size_t v_stop_1344_, lean_object* v_b_1345_){
_start:
{
uint8_t v___x_1346_; 
v___x_1346_ = lean_usize_dec_eq(v_i_1343_, v_stop_1344_);
if (v___x_1346_ == 0)
{
lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; 
v___x_1347_ = lean_array_uget_borrowed(v_as_1342_, v_i_1343_);
v___x_1348_ = lean_box(0);
lean_inc(v___x_1347_);
lean_inc_ref(v_pkg_1341_);
v___x_1349_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage(v_ws_1340_, v_pkg_1341_, v___x_1347_, v___x_1348_);
if (lean_obj_tag(v___x_1349_) == 0)
{
lean_dec_ref(v_b_1345_);
lean_dec_ref(v_pkg_1341_);
return v___x_1349_;
}
else
{
lean_object* v_a_1350_; lean_object* v___x_1351_; size_t v___x_1352_; size_t v___x_1353_; 
v_a_1350_ = lean_ctor_get(v___x_1349_, 0);
lean_inc(v_a_1350_);
lean_dec_ref_known(v___x_1349_, 1);
v___x_1351_ = l_Array_append___redArg(v_b_1345_, v_a_1350_);
lean_dec(v_a_1350_);
v___x_1352_ = ((size_t)1ULL);
v___x_1353_ = lean_usize_add(v_i_1343_, v___x_1352_);
v_i_1343_ = v___x_1353_;
v_b_1345_ = v___x_1351_;
goto _start;
}
}
else
{
lean_object* v___x_1355_; 
lean_dec_ref(v_pkg_1341_);
v___x_1355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1355_, 0, v_b_1345_);
return v___x_1355_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget_spec__0___boxed(lean_object* v_ws_1356_, lean_object* v_pkg_1357_, lean_object* v_as_1358_, lean_object* v_i_1359_, lean_object* v_stop_1360_, lean_object* v_b_1361_){
_start:
{
size_t v_i_boxed_1362_; size_t v_stop_boxed_1363_; lean_object* v_res_1364_; 
v_i_boxed_1362_ = lean_unbox_usize(v_i_1359_);
lean_dec(v_i_1359_);
v_stop_boxed_1363_ = lean_unbox_usize(v_stop_1360_);
lean_dec(v_stop_1360_);
v_res_1364_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget_spec__0(v_ws_1356_, v_pkg_1357_, v_as_1358_, v_i_boxed_1362_, v_stop_boxed_1363_, v_b_1361_);
lean_dec_ref(v_as_1358_);
lean_dec_ref(v_ws_1356_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget(lean_object* v_ws_1369_, lean_object* v_pkg_1370_){
_start:
{
lean_object* v_defaultTargets_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; uint8_t v___x_1375_; 
v_defaultTargets_1371_ = lean_ctor_get(v_pkg_1370_, 17);
lean_inc_ref(v_defaultTargets_1371_);
v___x_1372_ = lean_unsigned_to_nat(0u);
v___x_1373_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__0));
v___x_1374_ = lean_array_get_size(v_defaultTargets_1371_);
v___x_1375_ = lean_nat_dec_lt(v___x_1372_, v___x_1374_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; 
lean_dec_ref(v_defaultTargets_1371_);
lean_dec_ref(v_pkg_1370_);
v___x_1376_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___closed__1));
return v___x_1376_;
}
else
{
size_t v___x_1377_; size_t v___x_1378_; lean_object* v___x_1379_; 
v___x_1377_ = ((size_t)0ULL);
v___x_1378_ = lean_usize_of_nat(v___x_1374_);
v___x_1379_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget_spec__0(v_ws_1369_, v_pkg_1370_, v_defaultTargets_1371_, v___x_1377_, v___x_1378_, v___x_1373_);
lean_dec_ref(v_defaultTargets_1371_);
return v___x_1379_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget___boxed(lean_object* v_ws_1380_, lean_object* v_pkg_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget(v_ws_1380_, v_pkg_1381_);
lean_dec_ref(v_ws_1380_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(lean_object* v_ws_1384_, lean_object* v_pkg_1385_, lean_object* v_facet_1386_){
_start:
{
uint8_t v___x_1387_; 
v___x_1387_ = l_Lean_Name_isAnonymous(v_facet_1386_);
if (v___x_1387_ == 0)
{
lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1388_ = l_Lake_Package_keyword;
lean_inc(v_facet_1386_);
v___x_1389_ = l_Lean_Name_append(v___x_1388_, v_facet_1386_);
v___x_1390_ = l_Lake_Workspace_findPackageFacetConfig_x3f(v___x_1389_, v_ws_1384_);
if (lean_obj_tag(v___x_1390_) == 1)
{
lean_object* v_val_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1407_; 
lean_dec(v_facet_1386_);
v_val_1391_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1393_ = v___x_1390_;
v_isShared_1394_ = v_isSharedCheck_1407_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_val_1391_);
lean_dec(v___x_1390_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1407_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v_keyName_1395_; uint8_t v_buildable_1396_; lean_object* v_format_1397_; lean_object* v___x_1399_; 
v_keyName_1395_ = lean_ctor_get(v_pkg_1385_, 2);
v_buildable_1396_ = lean_ctor_get_uint8(v_val_1391_, sizeof(void*)*4);
v_format_1397_ = lean_ctor_get(v_val_1391_, 3);
lean_inc_ref(v_format_1397_);
lean_dec(v_val_1391_);
lean_inc(v_keyName_1395_);
if (v_isShared_1394_ == 0)
{
lean_ctor_set(v___x_1393_, 0, v_keyName_1395_);
v___x_1399_ = v___x_1393_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_keyName_1395_);
v___x_1399_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1400_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1399_);
lean_ctor_set(v___x_1400_, 1, v___x_1388_);
lean_ctor_set(v___x_1400_, 2, v_pkg_1385_);
lean_ctor_set(v___x_1400_, 3, v___x_1389_);
v___x_1401_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1401_, 0, v___x_1400_);
lean_ctor_set(v___x_1401_, 1, v_format_1397_);
lean_ctor_set_uint8(v___x_1401_, sizeof(void*)*2, v_buildable_1396_);
v___x_1402_ = lean_unsigned_to_nat(1u);
v___x_1403_ = lean_mk_empty_array_with_capacity(v___x_1402_);
v___x_1404_ = lean_array_push(v___x_1403_, v___x_1401_);
v___x_1405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
return v___x_1405_;
}
}
}
else
{
lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; 
lean_dec(v___x_1390_);
lean_dec(v___x_1389_);
lean_dec_ref(v_pkg_1385_);
v___x_1408_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget___closed__0));
v___x_1409_ = lean_alloc_ctor(14, 2, 0);
lean_ctor_set(v___x_1409_, 0, v___x_1408_);
lean_ctor_set(v___x_1409_, 1, v_facet_1386_);
v___x_1410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1409_);
return v___x_1410_;
}
}
else
{
lean_object* v___x_1411_; 
lean_dec(v_facet_1386_);
v___x_1411_ = l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget(v_ws_1384_, v_pkg_1385_);
return v___x_1411_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget___boxed(lean_object* v_ws_1412_, lean_object* v_pkg_1413_, lean_object* v_facet_1414_){
_start:
{
lean_object* v_res_1415_; 
v_res_1415_ = l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(v_ws_1412_, v_pkg_1413_, v_facet_1414_);
lean_dec_ref(v_ws_1412_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInWorkspace(lean_object* v_ws_1416_, lean_object* v_target_1417_, lean_object* v_facet_1418_){
_start:
{
lean_object* v___x_1444_; 
v___x_1444_ = l_Lake_Workspace_findTargetDecl_x3f(v_target_1417_, v_ws_1416_);
if (lean_obj_tag(v___x_1444_) == 1)
{
lean_object* v_val_1445_; lean_object* v_fst_1446_; lean_object* v_snd_1447_; lean_object* v___x_1448_; 
v_val_1445_ = lean_ctor_get(v___x_1444_, 0);
lean_inc(v_val_1445_);
lean_dec_ref_known(v___x_1444_, 1);
v_fst_1446_ = lean_ctor_get(v_val_1445_, 0);
lean_inc(v_fst_1446_);
v_snd_1447_ = lean_ctor_get(v_val_1445_, 1);
lean_inc(v_snd_1447_);
lean_dec(v_val_1445_);
v___x_1448_ = l___private_Lake_CLI_Build_0__Lake_resolveConfigDeclTarget(v_ws_1416_, v_fst_1446_, v_target_1417_, v_snd_1447_, v_facet_1418_);
return v___x_1448_;
}
else
{
lean_object* v_packages_1449_; lean_object* v___x_1450_; size_t v_sz_1451_; size_t v___x_1452_; lean_object* v___x_1453_; lean_object* v_fst_1454_; 
lean_dec(v___x_1444_);
v_packages_1449_ = lean_ctor_get(v_ws_1416_, 4);
v___x_1450_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0___closed__0));
v_sz_1451_ = lean_array_size(v_packages_1449_);
v___x_1452_ = ((size_t)0ULL);
v___x_1453_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_parsePackageSpec_spec__0(v_target_1417_, v_packages_1449_, v_sz_1451_, v___x_1452_, v___x_1450_);
v_fst_1454_ = lean_ctor_get(v___x_1453_, 0);
lean_inc(v_fst_1454_);
lean_dec_ref(v___x_1453_);
if (lean_obj_tag(v_fst_1454_) == 0)
{
goto v___jp_1419_;
}
else
{
lean_object* v_val_1455_; 
v_val_1455_ = lean_ctor_get(v_fst_1454_, 0);
lean_inc(v_val_1455_);
lean_dec_ref_known(v_fst_1454_, 1);
if (lean_obj_tag(v_val_1455_) == 1)
{
lean_object* v_val_1456_; lean_object* v___x_1457_; 
lean_dec(v_target_1417_);
v_val_1456_ = lean_ctor_get(v_val_1455_, 0);
lean_inc(v_val_1456_);
lean_dec_ref_known(v_val_1455_, 1);
v___x_1457_ = l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(v_ws_1416_, v_val_1456_, v_facet_1418_);
return v___x_1457_;
}
else
{
lean_dec(v_val_1455_);
goto v___jp_1419_;
}
}
}
v___jp_1419_:
{
lean_object* v___x_1420_; 
lean_inc(v_target_1417_);
v___x_1420_ = l_Lake_Workspace_findTargetModule_x3f(v_target_1417_, v_ws_1416_);
if (lean_obj_tag(v___x_1420_) == 1)
{
lean_object* v_val_1421_; lean_object* v___x_1422_; 
lean_dec(v_target_1417_);
v_val_1421_ = lean_ctor_get(v___x_1420_, 0);
lean_inc(v_val_1421_);
lean_dec_ref_known(v___x_1420_, 1);
v___x_1422_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(v_ws_1416_, v_val_1421_, v_facet_1418_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1430_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
v_isSharedCheck_1430_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1430_ == 0)
{
v___x_1425_ = v___x_1422_;
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_a_1423_);
lean_dec(v___x_1422_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1430_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v___x_1428_; 
if (v_isShared_1426_ == 0)
{
v___x_1428_ = v___x_1425_;
goto v_reusejp_1427_;
}
else
{
lean_object* v_reuseFailAlloc_1429_; 
v_reuseFailAlloc_1429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1429_, 0, v_a_1423_);
v___x_1428_ = v_reuseFailAlloc_1429_;
goto v_reusejp_1427_;
}
v_reusejp_1427_:
{
return v___x_1428_;
}
}
}
else
{
lean_object* v_a_1431_; lean_object* v___x_1433_; uint8_t v_isShared_1434_; uint8_t v_isSharedCheck_1441_; 
v_a_1431_ = lean_ctor_get(v___x_1422_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1433_ = v___x_1422_;
v_isShared_1434_ = v_isSharedCheck_1441_;
goto v_resetjp_1432_;
}
else
{
lean_inc(v_a_1431_);
lean_dec(v___x_1422_);
v___x_1433_ = lean_box(0);
v_isShared_1434_ = v_isSharedCheck_1441_;
goto v_resetjp_1432_;
}
v_resetjp_1432_:
{
lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1439_; 
v___x_1435_ = lean_unsigned_to_nat(1u);
v___x_1436_ = lean_mk_empty_array_with_capacity(v___x_1435_);
v___x_1437_ = lean_array_push(v___x_1436_, v_a_1431_);
if (v_isShared_1434_ == 0)
{
lean_ctor_set(v___x_1433_, 0, v___x_1437_);
v___x_1439_ = v___x_1433_;
goto v_reusejp_1438_;
}
else
{
lean_object* v_reuseFailAlloc_1440_; 
v_reuseFailAlloc_1440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1440_, 0, v___x_1437_);
v___x_1439_ = v_reuseFailAlloc_1440_;
goto v_reusejp_1438_;
}
v_reusejp_1438_:
{
return v___x_1439_;
}
}
}
}
else
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
lean_dec(v___x_1420_);
lean_dec(v_facet_1418_);
v___x_1442_ = lean_alloc_ctor(15, 1, 0);
lean_ctor_set(v___x_1442_, 0, v_target_1417_);
v___x_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1443_, 0, v___x_1442_);
return v___x_1443_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetInWorkspace___boxed(lean_object* v_ws_1458_, lean_object* v_target_1459_, lean_object* v_facet_1460_){
_start:
{
lean_object* v_res_1461_; 
v_res_1461_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetInWorkspace(v_ws_1458_, v_target_1459_, v_facet_1460_);
lean_dec_ref(v_ws_1458_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg(){
_start:
{
lean_object* v___x_1465_; 
v___x_1465_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___closed__0));
return v___x_1465_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___boxed(lean_object* v___dummy_1466_){
_start:
{
lean_object* v_res_1467_; 
v_res_1467_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg();
return v_res_1467_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1468_; 
v___x_1468_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg();
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0(lean_object* v_s_1469_){
_start:
{
lean_object* v___x_1470_; 
v___x_1470_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___boxed(lean_object* v_s_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0(v_s_1471_);
lean_dec_ref(v_s_1471_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg(lean_object* v_spec_1473_, lean_object* v___x_1474_, lean_object* v___x_1475_, lean_object* v_a_1476_, lean_object* v_b_1477_){
_start:
{
lean_object* v_it_1479_; lean_object* v_startInclusive_1480_; lean_object* v_endExclusive_1481_; 
if (lean_obj_tag(v_a_1476_) == 0)
{
lean_object* v_currPos_1485_; lean_object* v_searcher_1486_; lean_object* v___x_1488_; uint8_t v_isShared_1489_; uint8_t v_isSharedCheck_1509_; 
v_currPos_1485_ = lean_ctor_get(v_a_1476_, 0);
v_searcher_1486_ = lean_ctor_get(v_a_1476_, 1);
v_isSharedCheck_1509_ = !lean_is_exclusive(v_a_1476_);
if (v_isSharedCheck_1509_ == 0)
{
v___x_1488_ = v_a_1476_;
v_isShared_1489_ = v_isSharedCheck_1509_;
goto v_resetjp_1487_;
}
else
{
lean_inc(v_searcher_1486_);
lean_inc(v_currPos_1485_);
lean_dec(v_a_1476_);
v___x_1488_ = lean_box(0);
v_isShared_1489_ = v_isSharedCheck_1509_;
goto v_resetjp_1487_;
}
v_resetjp_1487_:
{
uint8_t v_decide_1490_; 
v_decide_1490_ = lean_nat_dec_eq(v_searcher_1486_, v___x_1475_);
if (v_decide_1490_ == 0)
{
uint32_t v___x_1491_; uint32_t v___x_1492_; uint8_t v___x_1493_; 
v___x_1491_ = 47;
v___x_1492_ = lean_string_utf8_get_fast(v_spec_1473_, v_searcher_1486_);
v___x_1493_ = lean_uint32_dec_eq(v___x_1492_, v___x_1491_);
if (v___x_1493_ == 0)
{
lean_object* v___x_1494_; lean_object* v___x_1496_; 
v___x_1494_ = lean_string_utf8_next_fast(v_spec_1473_, v_searcher_1486_);
lean_dec(v_searcher_1486_);
if (v_isShared_1489_ == 0)
{
lean_ctor_set(v___x_1488_, 1, v___x_1494_);
v___x_1496_ = v___x_1488_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_currPos_1485_);
lean_ctor_set(v_reuseFailAlloc_1498_, 1, v___x_1494_);
v___x_1496_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
v_a_1476_ = v___x_1496_;
goto _start;
}
}
else
{
lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v_slice_1502_; lean_object* v_nextIt_1504_; 
v___x_1499_ = lean_string_utf8_next_fast(v_spec_1473_, v_searcher_1486_);
v___x_1500_ = lean_nat_sub(v___x_1499_, v_searcher_1486_);
v___x_1501_ = lean_nat_add(v_searcher_1486_, v___x_1500_);
lean_dec(v___x_1500_);
v_slice_1502_ = l_String_Slice_subslice_x21(v___x_1474_, v_currPos_1485_, v_searcher_1486_);
lean_inc(v___x_1501_);
if (v_isShared_1489_ == 0)
{
lean_ctor_set(v___x_1488_, 1, v___x_1501_);
lean_ctor_set(v___x_1488_, 0, v___x_1501_);
v_nextIt_1504_ = v___x_1488_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v___x_1501_);
lean_ctor_set(v_reuseFailAlloc_1507_, 1, v___x_1501_);
v_nextIt_1504_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
lean_object* v_startInclusive_1505_; lean_object* v_endExclusive_1506_; 
v_startInclusive_1505_ = lean_ctor_get(v_slice_1502_, 0);
lean_inc(v_startInclusive_1505_);
v_endExclusive_1506_ = lean_ctor_get(v_slice_1502_, 1);
lean_inc(v_endExclusive_1506_);
lean_dec_ref(v_slice_1502_);
v_it_1479_ = v_nextIt_1504_;
v_startInclusive_1480_ = v_startInclusive_1505_;
v_endExclusive_1481_ = v_endExclusive_1506_;
goto v___jp_1478_;
}
}
}
else
{
lean_object* v___x_1508_; 
lean_del_object(v___x_1488_);
lean_dec(v_searcher_1486_);
v___x_1508_ = lean_box(1);
lean_inc(v___x_1475_);
v_it_1479_ = v___x_1508_;
v_startInclusive_1480_ = v_currPos_1485_;
v_endExclusive_1481_ = v___x_1475_;
goto v___jp_1478_;
}
}
}
else
{
lean_dec(v___x_1475_);
lean_dec_ref(v_spec_1473_);
return v_b_1477_;
}
v___jp_1478_:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
lean_inc_ref(v_spec_1473_);
v___x_1482_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1482_, 0, v_spec_1473_);
lean_ctor_set(v___x_1482_, 1, v_startInclusive_1480_);
lean_ctor_set(v___x_1482_, 2, v_endExclusive_1481_);
v___x_1483_ = lean_array_push(v_b_1477_, v___x_1482_);
v_a_1476_ = v_it_1479_;
v_b_1477_ = v___x_1483_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg___boxed(lean_object* v_spec_1510_, lean_object* v___x_1511_, lean_object* v___x_1512_, lean_object* v_a_1513_, lean_object* v_b_1514_){
_start:
{
lean_object* v_res_1515_; 
v_res_1515_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg(v_spec_1510_, v___x_1511_, v___x_1512_, v_a_1513_, v_b_1514_);
lean_dec_ref(v___x_1511_);
return v_res_1515_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(lean_object* v_ws_1519_, lean_object* v_spec_1520_, lean_object* v_facet_1521_, uint8_t v_isMaybePath_1522_, uint8_t v_explicit_1523_){
_start:
{
lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; 
v___x_1530_ = lean_unsigned_to_nat(0u);
v___x_1531_ = lean_string_utf8_byte_size(v_spec_1520_);
lean_inc_ref_n(v_spec_1520_, 2);
v___x_1532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1532_, 0, v_spec_1520_);
lean_ctor_set(v___x_1532_, 1, v___x_1530_);
lean_ctor_set(v___x_1532_, 2, v___x_1531_);
v___x_1533_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0);
v___x_1534_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__0));
v___x_1535_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg(v_spec_1520_, v___x_1532_, v___x_1531_, v___x_1533_, v___x_1534_);
lean_dec_ref_known(v___x_1532_, 3);
v___x_1536_ = lean_array_to_list(v___x_1535_);
if (lean_obj_tag(v___x_1536_) == 1)
{
lean_object* v_tail_1537_; 
v_tail_1537_ = lean_ctor_get(v___x_1536_, 1);
if (lean_obj_tag(v_tail_1537_) == 0)
{
lean_object* v_head_1538_; lean_object* v_str_1539_; lean_object* v_startInclusive_1540_; lean_object* v_endExclusive_1541_; lean_object* v___x_1542_; uint8_t v___x_1543_; 
lean_dec_ref(v_spec_1520_);
v_head_1538_ = lean_ctor_get(v___x_1536_, 0);
lean_inc(v_head_1538_);
lean_dec_ref_known(v___x_1536_, 2);
v_str_1539_ = lean_ctor_get(v_head_1538_, 0);
lean_inc_ref(v_str_1539_);
v_startInclusive_1540_ = lean_ctor_get(v_head_1538_, 1);
lean_inc(v_startInclusive_1540_);
v_endExclusive_1541_ = lean_ctor_get(v_head_1538_, 2);
lean_inc(v_endExclusive_1541_);
lean_dec(v_head_1538_);
v___x_1542_ = lean_nat_sub(v_endExclusive_1541_, v_startInclusive_1540_);
v___x_1543_ = lean_nat_dec_eq(v___x_1542_, v___x_1530_);
lean_dec(v___x_1542_);
if (v___x_1543_ == 0)
{
if (v_explicit_1523_ == 0)
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v___x_1544_ = lean_string_utf8_extract_fast(v_str_1539_, v_startInclusive_1540_, v_endExclusive_1541_);
lean_dec(v_endExclusive_1541_);
lean_dec(v_startInclusive_1540_);
lean_dec_ref(v_str_1539_);
v___x_1545_ = l_Lake_stringToLegalOrSimpleName(v___x_1544_);
v___x_1546_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetInWorkspace(v_ws_1519_, v___x_1545_, v_facet_1521_);
return v___x_1546_;
}
else
{
lean_object* v___x_1547_; lean_object* v___x_1548_; 
v___x_1547_ = lean_string_utf8_extract_fast(v_str_1539_, v_startInclusive_1540_, v_endExclusive_1541_);
lean_dec(v_endExclusive_1541_);
lean_dec(v_startInclusive_1540_);
lean_dec_ref(v_str_1539_);
v___x_1548_ = l_Lake_parsePackageSpec(v_ws_1519_, v___x_1547_);
if (lean_obj_tag(v___x_1548_) == 0)
{
lean_object* v_a_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1556_; 
lean_dec(v_facet_1521_);
v_a_1549_ = lean_ctor_get(v___x_1548_, 0);
v_isSharedCheck_1556_ = !lean_is_exclusive(v___x_1548_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1551_ = v___x_1548_;
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_a_1549_);
lean_dec(v___x_1548_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1554_; 
if (v_isShared_1552_ == 0)
{
v___x_1554_ = v___x_1551_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_a_1549_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
}
else
{
lean_object* v_a_1557_; lean_object* v___x_1558_; 
v_a_1557_ = lean_ctor_get(v___x_1548_, 0);
lean_inc(v_a_1557_);
lean_dec_ref_known(v___x_1548_, 1);
v___x_1558_ = l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(v_ws_1519_, v_a_1557_, v_facet_1521_);
return v___x_1558_;
}
}
}
else
{
lean_object* v_packages_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
lean_dec(v_endExclusive_1541_);
lean_dec(v_startInclusive_1540_);
lean_dec_ref(v_str_1539_);
v_packages_1559_ = lean_ctor_get(v_ws_1519_, 4);
v___x_1560_ = lean_array_fget_borrowed(v_packages_1559_, v___x_1530_);
lean_inc(v___x_1560_);
v___x_1561_ = l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(v_ws_1519_, v___x_1560_, v_facet_1521_);
return v___x_1561_;
}
}
else
{
lean_object* v_tail_1562_; 
lean_inc_ref(v_tail_1537_);
v_tail_1562_ = lean_ctor_get(v_tail_1537_, 1);
if (lean_obj_tag(v_tail_1562_) == 0)
{
lean_object* v_head_1563_; lean_object* v_head_1564_; lean_object* v_str_1565_; lean_object* v_startInclusive_1566_; lean_object* v_endExclusive_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; 
lean_dec_ref(v_spec_1520_);
v_head_1563_ = lean_ctor_get(v___x_1536_, 0);
lean_inc(v_head_1563_);
lean_dec_ref_known(v___x_1536_, 2);
v_head_1564_ = lean_ctor_get(v_tail_1537_, 0);
lean_inc(v_head_1564_);
lean_dec_ref_known(v_tail_1537_, 2);
v_str_1565_ = lean_ctor_get(v_head_1563_, 0);
lean_inc_ref(v_str_1565_);
v_startInclusive_1566_ = lean_ctor_get(v_head_1563_, 1);
lean_inc(v_startInclusive_1566_);
v_endExclusive_1567_ = lean_ctor_get(v_head_1563_, 2);
lean_inc(v_endExclusive_1567_);
lean_dec(v_head_1563_);
v___x_1568_ = lean_string_utf8_extract_fast(v_str_1565_, v_startInclusive_1566_, v_endExclusive_1567_);
lean_dec(v_endExclusive_1567_);
lean_dec(v_startInclusive_1566_);
lean_dec_ref(v_str_1565_);
v___x_1569_ = l_Lake_parsePackageSpec(v_ws_1519_, v___x_1568_);
if (lean_obj_tag(v___x_1569_) == 0)
{
lean_object* v_a_1570_; lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1577_; 
lean_dec(v_head_1564_);
lean_dec(v_facet_1521_);
v_a_1570_ = lean_ctor_get(v___x_1569_, 0);
v_isSharedCheck_1577_ = !lean_is_exclusive(v___x_1569_);
if (v_isSharedCheck_1577_ == 0)
{
v___x_1572_ = v___x_1569_;
v_isShared_1573_ = v_isSharedCheck_1577_;
goto v_resetjp_1571_;
}
else
{
lean_inc(v_a_1570_);
lean_dec(v___x_1569_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1577_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___x_1575_; 
if (v_isShared_1573_ == 0)
{
v___x_1575_ = v___x_1572_;
goto v_reusejp_1574_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v_a_1570_);
v___x_1575_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1574_;
}
v_reusejp_1574_:
{
return v___x_1575_;
}
}
}
else
{
lean_object* v_a_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1625_; 
v_a_1578_ = lean_ctor_get(v___x_1569_, 0);
v_isSharedCheck_1625_ = !lean_is_exclusive(v___x_1569_);
if (v_isSharedCheck_1625_ == 0)
{
v___x_1580_ = v___x_1569_;
v_isShared_1581_ = v_isSharedCheck_1625_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_a_1578_);
lean_dec(v___x_1569_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1625_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v_str_1582_; lean_object* v_startInclusive_1583_; lean_object* v_endExclusive_1584_; lean_object* v___x_1589_; uint8_t v___x_1590_; 
v_str_1582_ = lean_ctor_get(v_head_1564_, 0);
lean_inc_ref(v_str_1582_);
v_startInclusive_1583_ = lean_ctor_get(v_head_1564_, 1);
lean_inc(v_startInclusive_1583_);
v_endExclusive_1584_ = lean_ctor_get(v_head_1564_, 2);
lean_inc(v_endExclusive_1584_);
v___x_1589_ = lean_nat_sub(v_endExclusive_1584_, v_startInclusive_1583_);
v___x_1590_ = lean_nat_dec_eq(v___x_1589_, v___x_1530_);
if (v___x_1590_ == 0)
{
lean_object* v___x_1591_; uint8_t v___x_1592_; 
v___x_1591_ = lean_unsigned_to_nat(1u);
v___x_1592_ = lean_nat_dec_le(v___x_1591_, v___x_1589_);
lean_dec(v___x_1589_);
if (v___x_1592_ == 0)
{
lean_del_object(v___x_1580_);
lean_dec(v_head_1564_);
goto v___jp_1585_;
}
else
{
lean_object* v___x_1593_; uint8_t v___x_1594_; 
v___x_1593_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__1));
v___x_1594_ = lean_string_memcmp(v_str_1582_, v___x_1593_, v_startInclusive_1583_, v___x_1530_, v___x_1591_);
if (v___x_1594_ == 0)
{
lean_del_object(v___x_1580_);
lean_dec(v_head_1564_);
goto v___jp_1585_;
}
else
{
lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; 
v___x_1595_ = l_String_Slice_Pos_nextn(v_head_1564_, v___x_1530_, v___x_1591_);
lean_dec(v_head_1564_);
v___x_1596_ = lean_nat_add(v_startInclusive_1583_, v___x_1595_);
lean_dec(v___x_1595_);
lean_dec(v_startInclusive_1583_);
v___x_1597_ = lean_string_utf8_extract_fast(v_str_1582_, v___x_1596_, v_endExclusive_1584_);
lean_dec(v_endExclusive_1584_);
lean_dec(v___x_1596_);
lean_dec_ref(v_str_1582_);
v___x_1598_ = l_String_toName(v___x_1597_);
lean_inc(v___x_1598_);
v___x_1599_ = l_Lake_Package_findTargetModule_x3f(v___x_1598_, v_a_1578_);
if (lean_obj_tag(v___x_1599_) == 1)
{
lean_object* v_val_1600_; lean_object* v___x_1601_; 
lean_dec(v___x_1598_);
lean_del_object(v___x_1580_);
v_val_1600_ = lean_ctor_get(v___x_1599_, 0);
lean_inc(v_val_1600_);
lean_dec_ref_known(v___x_1599_, 1);
v___x_1601_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(v_ws_1519_, v_val_1600_, v_facet_1521_);
if (lean_obj_tag(v___x_1601_) == 0)
{
lean_object* v_a_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1609_; 
v_a_1602_ = lean_ctor_get(v___x_1601_, 0);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1604_ = v___x_1601_;
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_a_1602_);
lean_dec(v___x_1601_);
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
v_reuseFailAlloc_1608_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1619_; 
v_a_1610_ = lean_ctor_get(v___x_1601_, 0);
v_isSharedCheck_1619_ = !lean_is_exclusive(v___x_1601_);
if (v_isSharedCheck_1619_ == 0)
{
v___x_1612_ = v___x_1601_;
v_isShared_1613_ = v_isSharedCheck_1619_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_a_1610_);
lean_dec(v___x_1601_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1619_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1617_; 
v___x_1614_ = lean_mk_empty_array_with_capacity(v___x_1591_);
v___x_1615_ = lean_array_push(v___x_1614_, v_a_1610_);
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v___x_1615_);
v___x_1617_ = v___x_1612_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1615_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
}
else
{
lean_object* v___x_1620_; lean_object* v___x_1622_; 
lean_dec(v___x_1599_);
lean_dec(v_facet_1521_);
v___x_1620_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_1620_, 0, v___x_1598_);
if (v_isShared_1581_ == 0)
{
lean_ctor_set_tag(v___x_1580_, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1620_);
v___x_1622_ = v___x_1580_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v___x_1620_);
v___x_1622_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
return v___x_1622_;
}
}
}
}
}
else
{
lean_object* v___x_1624_; 
lean_dec(v___x_1589_);
lean_dec(v_endExclusive_1584_);
lean_dec(v_startInclusive_1583_);
lean_dec_ref(v_str_1582_);
lean_del_object(v___x_1580_);
lean_dec(v_head_1564_);
v___x_1624_ = l___private_Lake_CLI_Build_0__Lake_resolvePackageTarget(v_ws_1519_, v_a_1578_, v_facet_1521_);
return v___x_1624_;
}
v___jp_1585_:
{
lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; 
v___x_1586_ = lean_string_utf8_extract_fast(v_str_1582_, v_startInclusive_1583_, v_endExclusive_1584_);
lean_dec(v_endExclusive_1584_);
lean_dec(v_startInclusive_1583_);
lean_dec_ref(v_str_1582_);
v___x_1587_ = l_Lake_stringToLegalOrSimpleName(v___x_1586_);
v___x_1588_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetInPackage(v_ws_1519_, v_a_1578_, v___x_1587_, v_facet_1521_);
return v___x_1588_;
}
}
}
}
else
{
lean_dec_ref_known(v_tail_1537_, 2);
lean_dec_ref_known(v___x_1536_, 2);
lean_dec(v_facet_1521_);
goto v___jp_1524_;
}
}
}
else
{
lean_dec(v___x_1536_);
lean_dec(v_facet_1521_);
goto v___jp_1524_;
}
v___jp_1524_:
{
if (v_isMaybePath_1522_ == 0)
{
uint32_t v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1525_ = 47;
v___x_1526_ = lean_alloc_ctor(19, 1, 4);
lean_ctor_set(v___x_1526_, 0, v_spec_1520_);
lean_ctor_set_uint32(v___x_1526_, sizeof(void*)*1, v___x_1525_);
v___x_1527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1527_, 0, v___x_1526_);
return v___x_1527_;
}
else
{
lean_object* v___x_1528_; lean_object* v___x_1529_; 
v___x_1528_ = lean_alloc_ctor(12, 1, 0);
lean_ctor_set(v___x_1528_, 0, v_spec_1520_);
v___x_1529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1529_, 0, v___x_1528_);
return v___x_1529_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___boxed(lean_object* v_ws_1626_, lean_object* v_spec_1627_, lean_object* v_facet_1628_, lean_object* v_isMaybePath_1629_, lean_object* v_explicit_1630_){
_start:
{
uint8_t v_isMaybePath_boxed_1631_; uint8_t v_explicit_boxed_1632_; lean_object* v_res_1633_; 
v_isMaybePath_boxed_1631_ = lean_unbox(v_isMaybePath_1629_);
v_explicit_boxed_1632_ = lean_unbox(v_explicit_1630_);
v_res_1633_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(v_ws_1626_, v_spec_1627_, v_facet_1628_, v_isMaybePath_boxed_1631_, v_explicit_boxed_1632_);
lean_dec_ref(v_ws_1626_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1(lean_object* v_spec_1634_, lean_object* v___x_1635_, lean_object* v___x_1636_, lean_object* v_inst_1637_, lean_object* v_R_1638_, lean_object* v_a_1639_, lean_object* v_b_1640_){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg(v_spec_1634_, v___x_1635_, v___x_1636_, v_a_1639_, v_b_1640_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___boxed(lean_object* v_spec_1642_, lean_object* v___x_1643_, lean_object* v___x_1644_, lean_object* v_inst_1645_, lean_object* v_R_1646_, lean_object* v_a_1647_, lean_object* v_b_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1(v_spec_1642_, v___x_1643_, v___x_1644_, v_inst_1645_, v_R_1646_, v_a_1647_, v_b_1648_);
lean_dec_ref(v___x_1643_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec(lean_object* v_ws_1651_, lean_object* v_spec_1652_, lean_object* v_facet_1653_){
_start:
{
uint8_t v___y_1656_; uint8_t v___y_1657_; lean_object* v___x_1771_; lean_object* v___x_1772_; uint8_t v___x_1773_; 
v___x_1771_ = lean_string_utf8_byte_size(v_spec_1652_);
v___x_1772_ = lean_unsigned_to_nat(1u);
v___x_1773_ = lean_nat_dec_le(v___x_1772_, v___x_1771_);
if (v___x_1773_ == 0)
{
goto v___jp_1736_;
}
else
{
lean_object* v___x_1774_; lean_object* v___x_1775_; uint8_t v___x_1776_; 
v___x_1774_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___closed__0));
v___x_1775_ = lean_unsigned_to_nat(0u);
v___x_1776_ = lean_string_memcmp(v_spec_1652_, v___x_1774_, v___x_1775_, v___x_1775_, v___x_1772_);
if (v___x_1776_ == 0)
{
goto v___jp_1736_;
}
else
{
lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; uint8_t v___x_1780_; lean_object* v___x_1781_; 
lean_inc_ref(v_spec_1652_);
v___x_1777_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1777_, 0, v_spec_1652_);
lean_ctor_set(v___x_1777_, 1, v___x_1775_);
lean_ctor_set(v___x_1777_, 2, v___x_1771_);
v___x_1778_ = l_String_Slice_Pos_nextn(v___x_1777_, v___x_1775_, v___x_1772_);
lean_dec_ref_known(v___x_1777_, 3);
v___x_1779_ = lean_string_utf8_extract_fast(v_spec_1652_, v___x_1778_, v___x_1771_);
lean_dec(v___x_1778_);
lean_dec_ref(v_spec_1652_);
v___x_1780_ = 0;
v___x_1781_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(v_ws_1651_, v___x_1779_, v_facet_1653_, v___x_1780_, v___x_1773_);
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_object* v_a_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1789_; 
v_a_1782_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1784_ = v___x_1781_;
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_a_1782_);
lean_dec(v___x_1781_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1789_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v___x_1787_; 
if (v_isShared_1785_ == 0)
{
lean_ctor_set_tag(v___x_1784_, 1);
v___x_1787_ = v___x_1784_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v_a_1782_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
}
else
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
v_a_1790_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v___x_1781_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1781_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
lean_ctor_set_tag(v___x_1792_, 0);
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
}
}
v___jp_1655_:
{
lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; uint8_t v___x_1661_; 
lean_inc_ref(v_spec_1652_);
v___x_1658_ = l_Lake_resolvePath(v_spec_1652_);
v___x_1659_ = lean_string_utf8_byte_size(v___x_1658_);
v___x_1660_ = lean_unsigned_to_nat(0u);
v___x_1661_ = lean_nat_dec_eq(v___x_1659_, v___x_1660_);
if (v___x_1661_ == 0)
{
uint8_t v___x_1662_; 
v___x_1662_ = l_System_FilePath_isDir(v___x_1658_);
if (v___x_1662_ == 0)
{
lean_object* v___x_1663_; 
v___x_1663_ = l_Lake_Workspace_findModuleBySrc_x3f(v___x_1658_, v_ws_1651_);
if (lean_obj_tag(v___x_1663_) == 1)
{
lean_object* v_val_1664_; lean_object* v___x_1665_; 
lean_dec_ref(v_spec_1652_);
v_val_1664_ = lean_ctor_get(v___x_1663_, 0);
lean_inc(v_val_1664_);
lean_dec_ref_known(v___x_1663_, 1);
v___x_1665_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(v_ws_1651_, v_val_1664_, v_facet_1653_);
if (lean_obj_tag(v___x_1665_) == 0)
{
lean_object* v_a_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1673_; 
v_a_1666_ = lean_ctor_get(v___x_1665_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v___x_1665_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1668_ = v___x_1665_;
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_a_1666_);
lean_dec(v___x_1665_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1671_; 
if (v_isShared_1669_ == 0)
{
lean_ctor_set_tag(v___x_1668_, 1);
v___x_1671_ = v___x_1668_;
goto v_reusejp_1670_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_a_1666_);
v___x_1671_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1670_;
}
v_reusejp_1670_:
{
return v___x_1671_;
}
}
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1684_; 
v_a_1674_ = lean_ctor_get(v___x_1665_, 0);
v_isSharedCheck_1684_ = !lean_is_exclusive(v___x_1665_);
if (v_isSharedCheck_1684_ == 0)
{
v___x_1676_ = v___x_1665_;
v_isShared_1677_ = v_isSharedCheck_1684_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_a_1674_);
lean_dec(v___x_1665_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1684_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1682_; 
v___x_1678_ = lean_unsigned_to_nat(1u);
v___x_1679_ = lean_mk_empty_array_with_capacity(v___x_1678_);
v___x_1680_ = lean_array_push(v___x_1679_, v_a_1674_);
if (v_isShared_1677_ == 0)
{
lean_ctor_set_tag(v___x_1676_, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1680_);
v___x_1682_ = v___x_1676_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v___x_1680_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
}
}
else
{
lean_object* v___x_1685_; 
lean_dec(v___x_1663_);
v___x_1685_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(v_ws_1651_, v_spec_1652_, v_facet_1653_, v___y_1656_, v___x_1662_);
if (lean_obj_tag(v___x_1685_) == 0)
{
lean_object* v_a_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1693_; 
v_a_1686_ = lean_ctor_get(v___x_1685_, 0);
v_isSharedCheck_1693_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1688_ = v___x_1685_;
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_a_1686_);
lean_dec(v___x_1685_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1691_; 
if (v_isShared_1689_ == 0)
{
lean_ctor_set_tag(v___x_1688_, 1);
v___x_1691_ = v___x_1688_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v_a_1686_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
else
{
lean_object* v_a_1694_; lean_object* v___x_1696_; uint8_t v_isShared_1697_; uint8_t v_isSharedCheck_1701_; 
v_a_1694_ = lean_ctor_get(v___x_1685_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1685_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1696_ = v___x_1685_;
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
else
{
lean_inc(v_a_1694_);
lean_dec(v___x_1685_);
v___x_1696_ = lean_box(0);
v_isShared_1697_ = v_isSharedCheck_1701_;
goto v_resetjp_1695_;
}
v_resetjp_1695_:
{
lean_object* v___x_1699_; 
if (v_isShared_1697_ == 0)
{
lean_ctor_set_tag(v___x_1696_, 0);
v___x_1699_ = v___x_1696_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1700_; 
v_reuseFailAlloc_1700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1700_, 0, v_a_1694_);
v___x_1699_ = v_reuseFailAlloc_1700_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
return v___x_1699_;
}
}
}
}
}
else
{
lean_object* v___x_1702_; 
lean_dec_ref(v___x_1658_);
v___x_1702_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(v_ws_1651_, v_spec_1652_, v_facet_1653_, v___y_1657_, v___y_1657_);
if (lean_obj_tag(v___x_1702_) == 0)
{
lean_object* v_a_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1710_; 
v_a_1703_ = lean_ctor_get(v___x_1702_, 0);
v_isSharedCheck_1710_ = !lean_is_exclusive(v___x_1702_);
if (v_isSharedCheck_1710_ == 0)
{
v___x_1705_ = v___x_1702_;
v_isShared_1706_ = v_isSharedCheck_1710_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_a_1703_);
lean_dec(v___x_1702_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1710_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v___x_1708_; 
if (v_isShared_1706_ == 0)
{
lean_ctor_set_tag(v___x_1705_, 1);
v___x_1708_ = v___x_1705_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1709_; 
v_reuseFailAlloc_1709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1709_, 0, v_a_1703_);
v___x_1708_ = v_reuseFailAlloc_1709_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
return v___x_1708_;
}
}
}
else
{
lean_object* v_a_1711_; lean_object* v___x_1713_; uint8_t v_isShared_1714_; uint8_t v_isSharedCheck_1718_; 
v_a_1711_ = lean_ctor_get(v___x_1702_, 0);
v_isSharedCheck_1718_ = !lean_is_exclusive(v___x_1702_);
if (v_isSharedCheck_1718_ == 0)
{
v___x_1713_ = v___x_1702_;
v_isShared_1714_ = v_isSharedCheck_1718_;
goto v_resetjp_1712_;
}
else
{
lean_inc(v_a_1711_);
lean_dec(v___x_1702_);
v___x_1713_ = lean_box(0);
v_isShared_1714_ = v_isSharedCheck_1718_;
goto v_resetjp_1712_;
}
v_resetjp_1712_:
{
lean_object* v___x_1716_; 
if (v_isShared_1714_ == 0)
{
lean_ctor_set_tag(v___x_1713_, 0);
v___x_1716_ = v___x_1713_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v_a_1711_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
}
}
else
{
lean_object* v___x_1719_; 
lean_dec_ref(v___x_1658_);
v___x_1719_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec(v_ws_1651_, v_spec_1652_, v_facet_1653_, v___y_1656_, v___y_1657_);
if (lean_obj_tag(v___x_1719_) == 0)
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
v_a_1720_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1719_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v___x_1719_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set_tag(v___x_1722_, 1);
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
else
{
lean_object* v_a_1728_; lean_object* v___x_1730_; uint8_t v_isShared_1731_; uint8_t v_isSharedCheck_1735_; 
v_a_1728_ = lean_ctor_get(v___x_1719_, 0);
v_isSharedCheck_1735_ = !lean_is_exclusive(v___x_1719_);
if (v_isSharedCheck_1735_ == 0)
{
v___x_1730_ = v___x_1719_;
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
else
{
lean_inc(v_a_1728_);
lean_dec(v___x_1719_);
v___x_1730_ = lean_box(0);
v_isShared_1731_ = v_isSharedCheck_1735_;
goto v_resetjp_1729_;
}
v_resetjp_1729_:
{
lean_object* v___x_1733_; 
if (v_isShared_1731_ == 0)
{
lean_ctor_set_tag(v___x_1730_, 0);
v___x_1733_ = v___x_1730_;
goto v_reusejp_1732_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v_a_1728_);
v___x_1733_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1732_;
}
v_reusejp_1732_:
{
return v___x_1733_;
}
}
}
}
}
v___jp_1736_:
{
uint8_t v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; uint8_t v___x_1740_; 
v___x_1737_ = 1;
v___x_1738_ = lean_string_utf8_byte_size(v_spec_1652_);
v___x_1739_ = lean_unsigned_to_nat(1u);
v___x_1740_ = lean_nat_dec_le(v___x_1739_, v___x_1738_);
if (v___x_1740_ == 0)
{
v___y_1656_ = v___x_1737_;
v___y_1657_ = v___x_1740_;
goto v___jp_1655_;
}
else
{
lean_object* v___x_1741_; lean_object* v___x_1742_; uint8_t v___x_1743_; 
v___x_1741_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__1));
v___x_1742_ = lean_unsigned_to_nat(0u);
v___x_1743_ = lean_string_memcmp(v_spec_1652_, v___x_1741_, v___x_1742_, v___x_1742_, v___x_1739_);
if (v___x_1743_ == 0)
{
v___y_1656_ = v___x_1737_;
v___y_1657_ = v___x_1743_;
goto v___jp_1655_;
}
else
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v_mod_1747_; lean_object* v___x_1748_; 
lean_inc_ref(v_spec_1652_);
v___x_1744_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1744_, 0, v_spec_1652_);
lean_ctor_set(v___x_1744_, 1, v___x_1742_);
lean_ctor_set(v___x_1744_, 2, v___x_1738_);
v___x_1745_ = l_String_Slice_Pos_nextn(v___x_1744_, v___x_1742_, v___x_1739_);
lean_dec_ref_known(v___x_1744_, 3);
v___x_1746_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1746_, 0, v_spec_1652_);
lean_ctor_set(v___x_1746_, 1, v___x_1745_);
lean_ctor_set(v___x_1746_, 2, v___x_1738_);
v_mod_1747_ = l_String_Slice_toName(v___x_1746_);
lean_dec_ref_known(v___x_1746_, 3);
lean_inc(v_mod_1747_);
v___x_1748_ = l_Lake_Workspace_findTargetModule_x3f(v_mod_1747_, v_ws_1651_);
if (lean_obj_tag(v___x_1748_) == 1)
{
lean_object* v_val_1749_; lean_object* v___x_1750_; 
lean_dec(v_mod_1747_);
v_val_1749_ = lean_ctor_get(v___x_1748_, 0);
lean_inc(v_val_1749_);
lean_dec_ref_known(v___x_1748_, 1);
v___x_1750_ = l___private_Lake_CLI_Build_0__Lake_resolveModuleTarget(v_ws_1651_, v_val_1749_, v_facet_1653_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1758_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1753_ = v___x_1750_;
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1750_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v___x_1756_; 
if (v_isShared_1754_ == 0)
{
lean_ctor_set_tag(v___x_1753_, 1);
v___x_1756_ = v___x_1753_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v_a_1751_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
else
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1768_; 
v_a_1759_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1768_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1761_ = v___x_1750_;
v_isShared_1762_ = v_isSharedCheck_1768_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1750_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1768_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1766_; 
v___x_1763_ = lean_mk_empty_array_with_capacity(v___x_1739_);
v___x_1764_ = lean_array_push(v___x_1763_, v_a_1759_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set_tag(v___x_1761_, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1764_);
v___x_1766_ = v___x_1761_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v___x_1764_);
v___x_1766_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
return v___x_1766_;
}
}
}
}
else
{
lean_object* v___x_1769_; lean_object* v___x_1770_; 
lean_dec(v___x_1748_);
lean_dec(v_facet_1653_);
v___x_1769_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_1769_, 0, v_mod_1747_);
v___x_1770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1770_, 0, v___x_1769_);
return v___x_1770_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___boxed(lean_object* v_ws_1798_, lean_object* v_spec_1799_, lean_object* v_facet_1800_, lean_object* v_a_1801_){
_start:
{
lean_object* v_res_1802_; 
v_res_1802_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec(v_ws_1798_, v_spec_1799_, v_facet_1800_);
lean_dec_ref(v_ws_1798_);
return v_res_1802_;
}
}
LEAN_EXPORT lean_object* l_Lake_parseExeTargetSpec(lean_object* v_ws_1803_, lean_object* v_spec_1804_){
_start:
{
lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; 
v___x_1812_ = lean_unsigned_to_nat(0u);
v___x_1813_ = lean_string_utf8_byte_size(v_spec_1804_);
lean_inc_ref_n(v_spec_1804_, 2);
v___x_1814_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1814_, 0, v_spec_1804_);
lean_ctor_set(v___x_1814_, 1, v___x_1812_);
lean_ctor_set(v___x_1814_, 2, v___x_1813_);
v___x_1815_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___closed__0);
v___x_1816_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec___closed__0));
v___x_1817_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__1___redArg(v_spec_1804_, v___x_1814_, v___x_1813_, v___x_1815_, v___x_1816_);
lean_dec_ref_known(v___x_1814_, 3);
v___x_1818_ = lean_array_to_list(v___x_1817_);
if (lean_obj_tag(v___x_1818_) == 1)
{
lean_object* v_tail_1819_; 
v_tail_1819_ = lean_ctor_get(v___x_1818_, 1);
if (lean_obj_tag(v_tail_1819_) == 0)
{
lean_object* v_head_1820_; lean_object* v_str_1821_; lean_object* v_startInclusive_1822_; lean_object* v_endExclusive_1823_; lean_object* v___x_1824_; lean_object* v_targetName_1825_; lean_object* v___x_1826_; 
v_head_1820_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_head_1820_);
lean_dec_ref_known(v___x_1818_, 2);
v_str_1821_ = lean_ctor_get(v_head_1820_, 0);
lean_inc_ref(v_str_1821_);
v_startInclusive_1822_ = lean_ctor_get(v_head_1820_, 1);
lean_inc(v_startInclusive_1822_);
v_endExclusive_1823_ = lean_ctor_get(v_head_1820_, 2);
lean_inc(v_endExclusive_1823_);
lean_dec(v_head_1820_);
v___x_1824_ = lean_string_utf8_extract_fast(v_str_1821_, v_startInclusive_1822_, v_endExclusive_1823_);
lean_dec(v_endExclusive_1823_);
lean_dec(v_startInclusive_1822_);
lean_dec_ref(v_str_1821_);
v_targetName_1825_ = l_Lake_stringToLegalOrSimpleName(v___x_1824_);
v___x_1826_ = l_Lake_Workspace_findLeanExe_x3f(v_targetName_1825_, v_ws_1803_);
lean_dec(v_targetName_1825_);
if (lean_obj_tag(v___x_1826_) == 0)
{
lean_object* v___x_1827_; lean_object* v___x_1828_; 
v___x_1827_ = lean_alloc_ctor(21, 1, 0);
lean_ctor_set(v___x_1827_, 0, v_spec_1804_);
v___x_1828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1828_, 0, v___x_1827_);
return v___x_1828_;
}
else
{
lean_object* v_val_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1836_; 
lean_dec_ref(v_spec_1804_);
v_val_1829_ = lean_ctor_get(v___x_1826_, 0);
v_isSharedCheck_1836_ = !lean_is_exclusive(v___x_1826_);
if (v_isSharedCheck_1836_ == 0)
{
v___x_1831_ = v___x_1826_;
v_isShared_1832_ = v_isSharedCheck_1836_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_val_1829_);
lean_dec(v___x_1826_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1836_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1834_; 
if (v_isShared_1832_ == 0)
{
v___x_1834_ = v___x_1831_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v_val_1829_);
v___x_1834_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
return v___x_1834_;
}
}
}
}
else
{
lean_object* v_head_1837_; lean_object* v_head_1838_; lean_object* v_tail_1839_; lean_object* v_str_1841_; lean_object* v_startInclusive_1842_; lean_object* v_endExclusive_1843_; 
lean_inc_ref(v_tail_1819_);
v_head_1837_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_head_1837_);
lean_dec_ref_known(v___x_1818_, 2);
v_head_1838_ = lean_ctor_get(v_tail_1819_, 0);
lean_inc(v_head_1838_);
v_tail_1839_ = lean_ctor_get(v_tail_1819_, 1);
lean_inc(v_tail_1839_);
lean_dec_ref_known(v_tail_1819_, 2);
if (lean_obj_tag(v_tail_1839_) == 0)
{
lean_object* v_str_1881_; lean_object* v_startInclusive_1882_; lean_object* v_endExclusive_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; uint8_t v___x_1886_; 
v_str_1881_ = lean_ctor_get(v_head_1837_, 0);
lean_inc_ref(v_str_1881_);
v_startInclusive_1882_ = lean_ctor_get(v_head_1837_, 1);
lean_inc(v_startInclusive_1882_);
v_endExclusive_1883_ = lean_ctor_get(v_head_1837_, 2);
lean_inc(v_endExclusive_1883_);
v___x_1884_ = lean_unsigned_to_nat(1u);
v___x_1885_ = lean_nat_sub(v_endExclusive_1883_, v_startInclusive_1882_);
v___x_1886_ = lean_nat_dec_le(v___x_1884_, v___x_1885_);
lean_dec(v___x_1885_);
if (v___x_1886_ == 0)
{
lean_dec(v_head_1837_);
v_str_1841_ = v_str_1881_;
v_startInclusive_1842_ = v_startInclusive_1882_;
v_endExclusive_1843_ = v_endExclusive_1883_;
goto v___jp_1840_;
}
else
{
lean_object* v___x_1887_; uint8_t v___x_1888_; 
v___x_1887_ = ((lean_object*)(l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec___closed__0));
v___x_1888_ = lean_string_memcmp(v_str_1881_, v___x_1887_, v_startInclusive_1882_, v___x_1812_, v___x_1884_);
if (v___x_1888_ == 0)
{
lean_dec(v_head_1837_);
v_str_1841_ = v_str_1881_;
v_startInclusive_1842_ = v_startInclusive_1882_;
v_endExclusive_1843_ = v_endExclusive_1883_;
goto v___jp_1840_;
}
else
{
lean_object* v___x_1889_; lean_object* v___x_1890_; 
v___x_1889_ = l_String_Slice_Pos_nextn(v_head_1837_, v___x_1812_, v___x_1884_);
lean_dec(v_head_1837_);
v___x_1890_ = lean_nat_add(v_startInclusive_1882_, v___x_1889_);
lean_dec(v___x_1889_);
lean_dec(v_startInclusive_1882_);
v_str_1841_ = v_str_1881_;
v_startInclusive_1842_ = v___x_1890_;
v_endExclusive_1843_ = v_endExclusive_1883_;
goto v___jp_1840_;
}
}
}
else
{
lean_dec(v_tail_1839_);
lean_dec(v_head_1838_);
lean_dec(v_head_1837_);
goto v___jp_1808_;
}
v___jp_1840_:
{
lean_object* v___x_1844_; lean_object* v___x_1845_; 
v___x_1844_ = lean_string_utf8_extract_fast(v_str_1841_, v_startInclusive_1842_, v_endExclusive_1843_);
lean_dec(v_endExclusive_1843_);
lean_dec(v_startInclusive_1842_);
lean_dec_ref(v_str_1841_);
v___x_1845_ = l_Lake_parsePackageSpec(v_ws_1803_, v___x_1844_);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_object* v_a_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1853_; 
lean_dec(v_head_1838_);
lean_dec_ref(v_spec_1804_);
v_a_1846_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1848_ = v___x_1845_;
v_isShared_1849_ = v_isSharedCheck_1853_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_a_1846_);
lean_dec(v___x_1845_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1853_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
lean_object* v___x_1851_; 
if (v_isShared_1849_ == 0)
{
v___x_1851_ = v___x_1848_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v_a_1846_);
v___x_1851_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
return v___x_1851_;
}
}
}
else
{
lean_object* v_a_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1880_; 
v_a_1854_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1880_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1880_ == 0)
{
v___x_1856_ = v___x_1845_;
v_isShared_1857_ = v_isSharedCheck_1880_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_a_1854_);
lean_dec(v___x_1845_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1880_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v_str_1858_; lean_object* v_startInclusive_1859_; lean_object* v_endExclusive_1860_; lean_object* v___x_1862_; uint8_t v_isShared_1863_; uint8_t v_isSharedCheck_1879_; 
v_str_1858_ = lean_ctor_get(v_head_1838_, 0);
v_startInclusive_1859_ = lean_ctor_get(v_head_1838_, 1);
v_endExclusive_1860_ = lean_ctor_get(v_head_1838_, 2);
v_isSharedCheck_1879_ = !lean_is_exclusive(v_head_1838_);
if (v_isSharedCheck_1879_ == 0)
{
v___x_1862_ = v_head_1838_;
v_isShared_1863_ = v_isSharedCheck_1879_;
goto v_resetjp_1861_;
}
else
{
lean_inc(v_endExclusive_1860_);
lean_inc(v_startInclusive_1859_);
lean_inc(v_str_1858_);
lean_dec(v_head_1838_);
v___x_1862_ = lean_box(0);
v_isShared_1863_ = v_isSharedCheck_1879_;
goto v_resetjp_1861_;
}
v_resetjp_1861_:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; 
v___x_1864_ = lean_string_utf8_extract_fast(v_str_1858_, v_startInclusive_1859_, v_endExclusive_1860_);
lean_dec(v_endExclusive_1860_);
lean_dec(v_startInclusive_1859_);
lean_dec_ref(v_str_1858_);
v___x_1865_ = l_Lake_stringToLegalOrSimpleName(v___x_1864_);
v___x_1866_ = l_Lake_Package_findTargetDecl_x3f(v___x_1865_, v_a_1854_);
lean_dec(v___x_1865_);
if (lean_obj_tag(v___x_1866_) == 0)
{
lean_del_object(v___x_1862_);
lean_del_object(v___x_1856_);
lean_dec(v_a_1854_);
goto v___jp_1805_;
}
else
{
lean_object* v_val_1867_; lean_object* v_name_1868_; lean_object* v_kind_1869_; lean_object* v_config_1870_; lean_object* v___x_1871_; uint8_t v___x_1872_; 
v_val_1867_ = lean_ctor_get(v___x_1866_, 0);
lean_inc(v_val_1867_);
lean_dec_ref_known(v___x_1866_, 1);
v_name_1868_ = lean_ctor_get(v_val_1867_, 1);
lean_inc(v_name_1868_);
v_kind_1869_ = lean_ctor_get(v_val_1867_, 2);
lean_inc(v_kind_1869_);
v_config_1870_ = lean_ctor_get(v_val_1867_, 3);
lean_inc(v_config_1870_);
lean_dec(v_val_1867_);
v___x_1871_ = l_Lake_LeanExe_keyword;
v___x_1872_ = lean_name_eq(v_kind_1869_, v___x_1871_);
lean_dec(v_kind_1869_);
if (v___x_1872_ == 0)
{
lean_dec(v_config_1870_);
lean_dec(v_name_1868_);
lean_del_object(v___x_1862_);
lean_del_object(v___x_1856_);
lean_dec(v_a_1854_);
goto v___jp_1805_;
}
else
{
lean_object* v___x_1874_; 
lean_dec_ref(v_spec_1804_);
if (v_isShared_1863_ == 0)
{
lean_ctor_set(v___x_1862_, 2, v_config_1870_);
lean_ctor_set(v___x_1862_, 1, v_name_1868_);
lean_ctor_set(v___x_1862_, 0, v_a_1854_);
v___x_1874_ = v___x_1862_;
goto v_reusejp_1873_;
}
else
{
lean_object* v_reuseFailAlloc_1878_; 
v_reuseFailAlloc_1878_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1878_, 0, v_a_1854_);
lean_ctor_set(v_reuseFailAlloc_1878_, 1, v_name_1868_);
lean_ctor_set(v_reuseFailAlloc_1878_, 2, v_config_1870_);
v___x_1874_ = v_reuseFailAlloc_1878_;
goto v_reusejp_1873_;
}
v_reusejp_1873_:
{
lean_object* v___x_1876_; 
if (v_isShared_1857_ == 0)
{
lean_ctor_set(v___x_1856_, 0, v___x_1874_);
v___x_1876_ = v___x_1856_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v___x_1874_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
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
lean_dec(v___x_1818_);
goto v___jp_1808_;
}
v___jp_1805_:
{
lean_object* v___x_1806_; lean_object* v___x_1807_; 
v___x_1806_ = lean_alloc_ctor(21, 1, 0);
lean_ctor_set(v___x_1806_, 0, v_spec_1804_);
v___x_1807_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1807_, 0, v___x_1806_);
return v___x_1807_;
}
v___jp_1808_:
{
uint32_t v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1809_ = 47;
v___x_1810_ = lean_alloc_ctor(19, 1, 4);
lean_ctor_set(v___x_1810_, 0, v_spec_1804_);
lean_ctor_set_uint32(v___x_1810_, sizeof(void*)*1, v___x_1809_);
v___x_1811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1810_);
return v___x_1811_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_parseExeTargetSpec___boxed(lean_object* v_ws_1891_, lean_object* v_spec_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = l_Lake_parseExeTargetSpec(v_ws_1891_, v_spec_1892_);
lean_dec_ref(v_ws_1891_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___redArg(){
_start:
{
lean_object* v___x_1895_; 
v___x_1895_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_Build_0__Lake_resolveTargetLikeSpec_spec__0___redArg___closed__0));
return v___x_1895_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___redArg___boxed(lean_object* v___dummy_1896_){
_start:
{
lean_object* v_res_1897_; 
v_res_1897_ = l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___redArg();
return v_res_1897_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1898_; 
v___x_1898_ = l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___redArg();
return v___x_1898_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0(lean_object* v_s_1899_){
_start:
{
lean_object* v___x_1900_; 
v___x_1900_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___boxed(lean_object* v_s_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0(v_s_1901_);
lean_dec_ref(v_s_1901_);
return v_res_1902_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg(lean_object* v_spec_1903_, lean_object* v___x_1904_, lean_object* v___x_1905_, lean_object* v_a_1906_, lean_object* v_b_1907_){
_start:
{
lean_object* v_it_1909_; lean_object* v_startInclusive_1910_; lean_object* v_endExclusive_1911_; 
if (lean_obj_tag(v_a_1906_) == 0)
{
lean_object* v_currPos_1916_; lean_object* v_searcher_1917_; lean_object* v___x_1919_; uint8_t v_isShared_1920_; uint8_t v_isSharedCheck_1940_; 
v_currPos_1916_ = lean_ctor_get(v_a_1906_, 0);
v_searcher_1917_ = lean_ctor_get(v_a_1906_, 1);
v_isSharedCheck_1940_ = !lean_is_exclusive(v_a_1906_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1919_ = v_a_1906_;
v_isShared_1920_ = v_isSharedCheck_1940_;
goto v_resetjp_1918_;
}
else
{
lean_inc(v_searcher_1917_);
lean_inc(v_currPos_1916_);
lean_dec(v_a_1906_);
v___x_1919_ = lean_box(0);
v_isShared_1920_ = v_isSharedCheck_1940_;
goto v_resetjp_1918_;
}
v_resetjp_1918_:
{
uint8_t v_decide_1921_; 
v_decide_1921_ = lean_nat_dec_eq(v_searcher_1917_, v___x_1905_);
if (v_decide_1921_ == 0)
{
uint32_t v___x_1922_; uint32_t v___x_1923_; uint8_t v___x_1924_; 
v___x_1922_ = 58;
v___x_1923_ = lean_string_utf8_get_fast(v_spec_1903_, v_searcher_1917_);
v___x_1924_ = lean_uint32_dec_eq(v___x_1923_, v___x_1922_);
if (v___x_1924_ == 0)
{
lean_object* v___x_1925_; lean_object* v___x_1927_; 
v___x_1925_ = lean_string_utf8_next_fast(v_spec_1903_, v_searcher_1917_);
lean_dec(v_searcher_1917_);
if (v_isShared_1920_ == 0)
{
lean_ctor_set(v___x_1919_, 1, v___x_1925_);
v___x_1927_ = v___x_1919_;
goto v_reusejp_1926_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v_currPos_1916_);
lean_ctor_set(v_reuseFailAlloc_1929_, 1, v___x_1925_);
v___x_1927_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1926_;
}
v_reusejp_1926_:
{
v_a_1906_ = v___x_1927_;
goto _start;
}
}
else
{
lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v_slice_1933_; lean_object* v_nextIt_1935_; 
v___x_1930_ = lean_string_utf8_next_fast(v_spec_1903_, v_searcher_1917_);
v___x_1931_ = lean_nat_sub(v___x_1930_, v_searcher_1917_);
v___x_1932_ = lean_nat_add(v_searcher_1917_, v___x_1931_);
lean_dec(v___x_1931_);
v_slice_1933_ = l_String_Slice_subslice_x21(v___x_1904_, v_currPos_1916_, v_searcher_1917_);
lean_inc(v___x_1932_);
if (v_isShared_1920_ == 0)
{
lean_ctor_set(v___x_1919_, 1, v___x_1932_);
lean_ctor_set(v___x_1919_, 0, v___x_1932_);
v_nextIt_1935_ = v___x_1919_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v___x_1932_);
lean_ctor_set(v_reuseFailAlloc_1938_, 1, v___x_1932_);
v_nextIt_1935_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
lean_object* v_startInclusive_1936_; lean_object* v_endExclusive_1937_; 
v_startInclusive_1936_ = lean_ctor_get(v_slice_1933_, 0);
lean_inc(v_startInclusive_1936_);
v_endExclusive_1937_ = lean_ctor_get(v_slice_1933_, 1);
lean_inc(v_endExclusive_1937_);
lean_dec_ref(v_slice_1933_);
v_it_1909_ = v_nextIt_1935_;
v_startInclusive_1910_ = v_startInclusive_1936_;
v_endExclusive_1911_ = v_endExclusive_1937_;
goto v___jp_1908_;
}
}
}
else
{
lean_object* v___x_1939_; 
lean_del_object(v___x_1919_);
lean_dec(v_searcher_1917_);
v___x_1939_ = lean_box(1);
lean_inc(v___x_1905_);
v_it_1909_ = v___x_1939_;
v_startInclusive_1910_ = v_currPos_1916_;
v_endExclusive_1911_ = v___x_1905_;
goto v___jp_1908_;
}
}
}
else
{
lean_dec(v___x_1905_);
lean_dec_ref(v_spec_1903_);
return v_b_1907_;
}
v___jp_1908_:
{
lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; 
lean_inc_ref(v_spec_1903_);
v___x_1912_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1912_, 0, v_spec_1903_);
lean_ctor_set(v___x_1912_, 1, v_startInclusive_1910_);
lean_ctor_set(v___x_1912_, 2, v_endExclusive_1911_);
v___x_1913_ = l_String_Slice_toString(v___x_1912_);
lean_dec_ref_known(v___x_1912_, 3);
v___x_1914_ = lean_array_push(v_b_1907_, v___x_1913_);
v_a_1906_ = v_it_1909_;
v_b_1907_ = v___x_1914_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg___boxed(lean_object* v_spec_1941_, lean_object* v___x_1942_, lean_object* v___x_1943_, lean_object* v_a_1944_, lean_object* v_b_1945_){
_start:
{
lean_object* v_res_1946_; 
v_res_1946_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg(v_spec_1941_, v___x_1942_, v___x_1943_, v_a_1944_, v_b_1945_);
lean_dec_ref(v___x_1942_);
return v_res_1946_;
}
}
LEAN_EXPORT lean_object* l_Lake_parseTargetSpec(lean_object* v_ws_1949_, lean_object* v_spec_1950_){
_start:
{
lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; 
v___x_1956_ = lean_unsigned_to_nat(0u);
v___x_1957_ = lean_string_utf8_byte_size(v_spec_1950_);
lean_inc_ref_n(v_spec_1950_, 2);
v___x_1958_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1958_, 0, v_spec_1950_);
lean_ctor_set(v___x_1958_, 1, v___x_1956_);
lean_ctor_set(v___x_1958_, 2, v___x_1957_);
v___x_1959_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_parseTargetSpec_spec__0___closed__0);
v___x_1960_ = ((lean_object*)(l_Lake_parseTargetSpec___closed__0));
v___x_1961_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg(v_spec_1950_, v___x_1958_, v___x_1957_, v___x_1959_, v___x_1960_);
lean_dec_ref_known(v___x_1958_, 3);
v___x_1962_ = lean_array_to_list(v___x_1961_);
if (lean_obj_tag(v___x_1962_) == 1)
{
lean_object* v_tail_1963_; 
v_tail_1963_ = lean_ctor_get(v___x_1962_, 1);
if (lean_obj_tag(v_tail_1963_) == 0)
{
lean_object* v_head_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
lean_dec_ref(v_spec_1950_);
v_head_1964_ = lean_ctor_get(v___x_1962_, 0);
lean_inc(v_head_1964_);
lean_dec_ref_known(v___x_1962_, 2);
v___x_1965_ = lean_box(0);
v___x_1966_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec(v_ws_1949_, v_head_1964_, v___x_1965_);
return v___x_1966_;
}
else
{
lean_object* v_tail_1967_; 
lean_inc_ref(v_tail_1963_);
v_tail_1967_ = lean_ctor_get(v_tail_1963_, 1);
if (lean_obj_tag(v_tail_1967_) == 0)
{
lean_object* v_head_1968_; lean_object* v_head_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; 
lean_dec_ref(v_spec_1950_);
v_head_1968_ = lean_ctor_get(v___x_1962_, 0);
lean_inc(v_head_1968_);
lean_dec_ref_known(v___x_1962_, 2);
v_head_1969_ = lean_ctor_get(v_tail_1963_, 0);
lean_inc(v_head_1969_);
lean_dec_ref_known(v_tail_1963_, 2);
v___x_1970_ = l_String_toName(v_head_1969_);
v___x_1971_ = l___private_Lake_CLI_Build_0__Lake_resolveTargetBaseSpec(v_ws_1949_, v_head_1968_, v___x_1970_);
return v___x_1971_;
}
else
{
lean_dec_ref_known(v_tail_1963_, 2);
lean_dec_ref_known(v___x_1962_, 2);
goto v___jp_1952_;
}
}
}
else
{
lean_dec(v___x_1962_);
goto v___jp_1952_;
}
v___jp_1952_:
{
uint32_t v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; 
v___x_1953_ = 58;
v___x_1954_ = lean_alloc_ctor(19, 1, 4);
lean_ctor_set(v___x_1954_, 0, v_spec_1950_);
lean_ctor_set_uint32(v___x_1954_, sizeof(void*)*1, v___x_1953_);
v___x_1955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1955_, 0, v___x_1954_);
return v___x_1955_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_parseTargetSpec___boxed(lean_object* v_ws_1972_, lean_object* v_spec_1973_, lean_object* v_a_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l_Lake_parseTargetSpec(v_ws_1972_, v_spec_1973_);
lean_dec_ref(v_ws_1972_);
return v_res_1975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1(lean_object* v_spec_1976_, lean_object* v___x_1977_, lean_object* v___x_1978_, lean_object* v_inst_1979_, lean_object* v_R_1980_, lean_object* v_a_1981_, lean_object* v_b_1982_){
_start:
{
lean_object* v___x_1983_; 
v___x_1983_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___redArg(v_spec_1976_, v___x_1977_, v___x_1978_, v_a_1981_, v_b_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1___boxed(lean_object* v_spec_1984_, lean_object* v___x_1985_, lean_object* v___x_1986_, lean_object* v_inst_1987_, lean_object* v_R_1988_, lean_object* v_a_1989_, lean_object* v_b_1990_){
_start:
{
lean_object* v_res_1991_; 
v_res_1991_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_parseTargetSpec_spec__1(v_spec_1984_, v___x_1985_, v___x_1986_, v_inst_1987_, v_R_1988_, v_a_1989_, v_b_1990_);
lean_dec_ref(v___x_1985_);
return v_res_1991_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg(lean_object* v_ws_1992_, lean_object* v_as_x27_1993_, lean_object* v_b_1994_){
_start:
{
if (lean_obj_tag(v_as_x27_1993_) == 0)
{
lean_object* v___x_1996_; 
v___x_1996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1996_, 0, v_b_1994_);
return v___x_1996_;
}
else
{
lean_object* v_head_1997_; lean_object* v_tail_1998_; lean_object* v___x_1999_; 
v_head_1997_ = lean_ctor_get(v_as_x27_1993_, 0);
v_tail_1998_ = lean_ctor_get(v_as_x27_1993_, 1);
lean_inc(v_head_1997_);
v___x_1999_ = l_Lake_parseTargetSpec(v_ws_1992_, v_head_1997_);
if (lean_obj_tag(v___x_1999_) == 0)
{
lean_object* v_a_2000_; lean_object* v___x_2001_; 
v_a_2000_ = lean_ctor_get(v___x_1999_, 0);
lean_inc(v_a_2000_);
lean_dec_ref_known(v___x_1999_, 1);
v___x_2001_ = l_Array_append___redArg(v_b_1994_, v_a_2000_);
lean_dec(v_a_2000_);
v_as_x27_1993_ = v_tail_1998_;
v_b_1994_ = v___x_2001_;
goto _start;
}
else
{
lean_dec_ref(v_b_1994_);
return v___x_1999_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg___boxed(lean_object* v_ws_2003_, lean_object* v_as_x27_2004_, lean_object* v_b_2005_, lean_object* v___y_2006_){
_start:
{
lean_object* v_res_2007_; 
v_res_2007_ = l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg(v_ws_2003_, v_as_x27_2004_, v_b_2005_);
lean_dec(v_as_x27_2004_);
lean_dec_ref(v_ws_2003_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l_Lake_parseTargetSpecs(lean_object* v_ws_2010_, lean_object* v_specs_2011_){
_start:
{
lean_object* v___x_2013_; lean_object* v_results_2014_; lean_object* v___x_2015_; 
v___x_2013_ = lean_unsigned_to_nat(0u);
v_results_2014_ = ((lean_object*)(l_Lake_parseTargetSpecs___closed__0));
v___x_2015_ = l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg(v_ws_2010_, v_specs_2011_, v_results_2014_);
if (lean_obj_tag(v___x_2015_) == 0)
{
lean_object* v_a_2016_; lean_object* v___x_2017_; uint8_t v___x_2018_; 
v_a_2016_ = lean_ctor_get(v___x_2015_, 0);
v___x_2017_ = lean_array_get_size(v_a_2016_);
v___x_2018_ = lean_nat_dec_eq(v___x_2017_, v___x_2013_);
if (v___x_2018_ == 0)
{
return v___x_2015_;
}
else
{
lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2033_; 
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_2015_);
if (v_isSharedCheck_2033_ == 0)
{
lean_object* v_unused_2034_; 
v_unused_2034_ = lean_ctor_get(v___x_2015_, 0);
lean_dec(v_unused_2034_);
v___x_2020_ = v___x_2015_;
v_isShared_2021_ = v_isSharedCheck_2033_;
goto v_resetjp_2019_;
}
else
{
lean_dec(v___x_2015_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2033_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v_packages_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; 
v_packages_2022_ = lean_ctor_get(v_ws_2010_, 4);
v___x_2023_ = lean_array_fget_borrowed(v_packages_2022_, v___x_2013_);
lean_inc(v___x_2023_);
v___x_2024_ = l___private_Lake_CLI_Build_0__Lake_resolveDefaultPackageTarget(v_ws_2010_, v___x_2023_);
if (lean_obj_tag(v___x_2024_) == 0)
{
lean_object* v_a_2025_; lean_object* v___x_2027_; 
v_a_2025_ = lean_ctor_get(v___x_2024_, 0);
lean_inc(v_a_2025_);
lean_dec_ref_known(v___x_2024_, 1);
if (v_isShared_2021_ == 0)
{
lean_ctor_set_tag(v___x_2020_, 1);
lean_ctor_set(v___x_2020_, 0, v_a_2025_);
v___x_2027_ = v___x_2020_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v_a_2025_);
v___x_2027_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
return v___x_2027_;
}
}
else
{
lean_object* v_a_2029_; lean_object* v___x_2031_; 
v_a_2029_ = lean_ctor_get(v___x_2024_, 0);
lean_inc(v_a_2029_);
lean_dec_ref_known(v___x_2024_, 1);
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 0, v_a_2029_);
v___x_2031_ = v___x_2020_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v_a_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
}
else
{
return v___x_2015_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_parseTargetSpecs___boxed(lean_object* v_ws_2035_, lean_object* v_specs_2036_, lean_object* v_a_2037_){
_start:
{
lean_object* v_res_2038_; 
v_res_2038_ = l_Lake_parseTargetSpecs(v_ws_2035_, v_specs_2036_);
lean_dec(v_specs_2036_);
lean_dec_ref(v_ws_2035_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0(lean_object* v_ws_2039_, lean_object* v_as_2040_, lean_object* v_as_x27_2041_, lean_object* v_b_2042_, lean_object* v_a_2043_){
_start:
{
lean_object* v___x_2045_; 
v___x_2045_ = l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___redArg(v_ws_2039_, v_as_x27_2041_, v_b_2042_);
return v___x_2045_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0___boxed(lean_object* v_ws_2046_, lean_object* v_as_2047_, lean_object* v_as_x27_2048_, lean_object* v_b_2049_, lean_object* v_a_2050_, lean_object* v___y_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = l_List_forIn_x27_loop___at___00Lake_parseTargetSpecs_spec__0(v_ws_2046_, v_as_2047_, v_as_x27_2048_, v_b_2049_, v_a_2050_);
lean_dec(v_as_x27_2048_);
lean_dec(v_as_2047_);
lean_dec_ref(v_ws_2046_);
return v_res_2052_;
}
}
lean_object* runtime_initialize_Lake_CLI_Error(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Facets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Module(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_Build(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_CLI_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Facets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_Build(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_CLI_Error(uint8_t builtin);
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Facets(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Build_Module(uint8_t builtin);
lean_object* initialize_Lake_Build_RemoteExec(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_Build(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_CLI_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Facets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_RemoteExec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_Build(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_Build(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_Build(builtin);
}
#ifdef __cplusplus
}
#endif
