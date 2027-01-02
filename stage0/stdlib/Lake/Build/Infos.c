// Lean compiler output
// Module: Lake.Build.Infos
// Imports: public import Lake.Build.Info public import Lake.Config.LeanExe public import Lake.Config.ExternLib public import Lake.Config.InputFile public import Lake.Build.ModuleReads meta import all Lake.Build.Data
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
extern lean_object* l_Lake_ExternLib_staticFacet;
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_keyword;
extern lean_object* l_Lake_Package_keyword;
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lake_LeanLib_extraDepFacet;
extern lean_object* l_Lake_Module_ltarFacet;
extern lean_object* l_Lake_Module_depHashFacet;
extern lean_object* l_Lake_Module_bcFacet;
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_reservoirBarrelFacet;
extern lean_object* l_Lake_Module_depTraceFacet;
extern lean_object* l_Lake_Package_buildCacheFacet;
lean_object* l_Lake_BuildTrace_mix(lean_object*, lean_object*);
extern lean_object* l_Lake_ExternLib_dynlibFacet;
extern lean_object* l_Lake_ExternLib_keyword;
extern lean_object* l_Lake_Package_optReservoirBarrelFacet;
extern lean_object* l_Lake_Module_coFacet;
extern lean_object* l_Lake_InputDir_keyword;
extern lean_object* l_Lake_Package_gitHubReleaseFacet;
extern lean_object* l_Lake_Module_oNoExportFacet;
extern lean_object* l_Lake_Module_irFacet;
extern lean_object* l_Lake_InputFile_keyword;
extern lean_object* l_Lake_LeanLib_sharedFacet;
extern lean_object* l_Lake_Module_ileanFacet;
extern lean_object* l_Lake_Module_cFacet;
extern lean_object* l_Lake_ExternLib_sharedFacet;
extern lean_object* l_Lake_Module_oleanFacet;
extern lean_object* l_Lake_Module_oExportFacet;
extern lean_object* l_Lake_InputDir_defaultFacet;
extern lean_object* l_Lake_Module_setupFacet;
extern lean_object* l_Lake_LeanLib_leanArtsFacet;
extern lean_object* l_Lake_LeanExe_exeFacet;
extern lean_object* l_Lake_Module_leanArtsFacet;
extern lean_object* l_Lake_Module_exportInfoFacet;
extern lean_object* l_Lake_Package_optGitHubReleaseFacet;
extern lean_object* l_Lake_Module_metaExportInfoFacet;
extern lean_object* l_Lake_Module_leanFacet;
extern lean_object* l_Lake_Module_elabArtsFacet;
extern lean_object* l_Lake_LeanLib_elabArtsFacet;
extern lean_object* l_Lake_Module_headerFacet;
extern lean_object* l_Lake_LeanExe_keyword;
extern lean_object* l_Lake_Module_coNoExportFacet;
extern lean_object* l_Lake_Module_irArtsFacet;
extern lean_object* l_Lake_Module_linkInfoNoExportFacet;
extern lean_object* l_Lake_Module_linkInfoExportFacet;
extern lean_object* l_Lake_Package_extraDepFacet;
extern lean_object* l_Lake_Module_bcoFacet;
extern lean_object* l_Lake_Module_oleanServerFacet;
extern lean_object* l_Lake_LeanLib_staticExportFacet;
extern lean_object* l_Lake_LeanLib_staticFacet;
extern lean_object* l_Lake_Module_oFacet;
extern lean_object* l_Lake_Module_importInfoFacet;
extern lean_object* l_Lake_Module_oleanPrivateFacet;
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
extern lean_object* l_Lake_InputFile_defaultFacet;
extern lean_object* l_Lake_LeanLib_irArtsFacet;
extern lean_object* l_Lake_Module_coExportFacet;
extern lean_object* l_Lake_Module_importArtsFacet;
extern lean_object* l_Lake_Module_irSigFacet;
extern lean_object* l_Lake_Package_optBuildCacheFacet;
extern lean_object* l_Lake_LeanLib_defaultFacet;
extern lean_object* l_Lake_Module_importAllArtsFacet;
extern lean_object* l_Lake_Module_depsFacet;
LEAN_EXPORT lean_object* l_Lake_Module_key(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanExe_exeBuildKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanExe_exeBuildKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_staticBuildKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_staticBuildKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_sharedBuildKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_sharedBuildKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlibBuildKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlibBuildKey___boxed(lean_object*);
static const lean_string_object l_Lake_instDataKindModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lake_instDataKindModule___closed__0 = (const lean_object*)&l_Lake_instDataKindModule___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_object* l_Lake_instDataKindModule___closed__1 = (const lean_object*)&l_Lake_instDataKindModule___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindModule = (const lean_object*)&l_Lake_instDataKindModule___closed__1_value;
static const lean_string_object l_Lake_instDataKindPackage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "package"};
static const lean_object* l_Lake_instDataKindPackage___closed__0 = (const lean_object*)&l_Lake_instDataKindPackage___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindPackage___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindPackage___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 155, 211, 46, 225, 213, 150, 92)}};
static const lean_object* l_Lake_instDataKindPackage___closed__1 = (const lean_object*)&l_Lake_instDataKindPackage___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindPackage = (const lean_object*)&l_Lake_instDataKindPackage___closed__1_value;
static const lean_string_object l_Lake_instDataKindLeanLib___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l_Lake_instDataKindLeanLib___closed__0 = (const lean_object*)&l_Lake_instDataKindLeanLib___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindLeanLib___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindLeanLib___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l_Lake_instDataKindLeanLib___closed__1 = (const lean_object*)&l_Lake_instDataKindLeanLib___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindLeanLib = (const lean_object*)&l_Lake_instDataKindLeanLib___closed__1_value;
static const lean_string_object l_Lake_instDataKindLeanExe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_exe"};
static const lean_object* l_Lake_instDataKindLeanExe___closed__0 = (const lean_object*)&l_Lake_instDataKindLeanExe___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindLeanExe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindLeanExe___closed__0_value),LEAN_SCALAR_PTR_LITERAL(195, 234, 10, 11, 117, 216, 237, 146)}};
static const lean_object* l_Lake_instDataKindLeanExe___closed__1 = (const lean_object*)&l_Lake_instDataKindLeanExe___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindLeanExe = (const lean_object*)&l_Lake_instDataKindLeanExe___closed__1_value;
static const lean_string_object l_Lake_instDataKindExternLib___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "extern_lib"};
static const lean_object* l_Lake_instDataKindExternLib___closed__0 = (const lean_object*)&l_Lake_instDataKindExternLib___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindExternLib___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindExternLib___closed__0_value),LEAN_SCALAR_PTR_LITERAL(160, 249, 245, 64, 44, 199, 117, 160)}};
static const lean_object* l_Lake_instDataKindExternLib___closed__1 = (const lean_object*)&l_Lake_instDataKindExternLib___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindExternLib = (const lean_object*)&l_Lake_instDataKindExternLib___closed__1_value;
static const lean_string_object l_Lake_instDataKindInputFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "input_file"};
static const lean_object* l_Lake_instDataKindInputFile___closed__0 = (const lean_object*)&l_Lake_instDataKindInputFile___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindInputFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindInputFile___closed__0_value),LEAN_SCALAR_PTR_LITERAL(242, 212, 171, 164, 114, 171, 114, 56)}};
static const lean_object* l_Lake_instDataKindInputFile___closed__1 = (const lean_object*)&l_Lake_instDataKindInputFile___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindInputFile = (const lean_object*)&l_Lake_instDataKindInputFile___closed__1_value;
static const lean_string_object l_Lake_instDataKindInputDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "input_dir"};
static const lean_object* l_Lake_instDataKindInputDir___closed__0 = (const lean_object*)&l_Lake_instDataKindInputDir___closed__0_value;
static const lean_ctor_object l_Lake_instDataKindInputDir___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindInputDir___closed__0_value),LEAN_SCALAR_PTR_LITERAL(120, 20, 59, 254, 237, 234, 192, 134)}};
static const lean_object* l_Lake_instDataKindInputDir___closed__1 = (const lean_object*)&l_Lake_instDataKindInputDir___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instDataKindInputDir = (const lean_object*)&l_Lake_instDataKindInputDir___closed__1_value;
static const lean_string_object l_Lake_sourceStampIdentity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lake_sourceStampIdentity___closed__0 = (const lean_object*)&l_Lake_sourceStampIdentity___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_sourceStampIdentity(lean_object*);
LEAN_EXPORT lean_object* l_Lake_sourceStampIdentity___boxed(lean_object*);
static const lean_string_object l_Lake_Module_inputFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "input"};
static const lean_object* l_Lake_Module_inputFacet___closed__0 = (const lean_object*)&l_Lake_Module_inputFacet___closed__0_value;
static const lean_ctor_object l_Lake_Module_inputFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_ctor_object l_Lake_Module_inputFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Module_inputFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Module_inputFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 188, 195, 125, 159, 248, 248, 201)}};
static const lean_object* l_Lake_Module_inputFacet___closed__1 = (const lean_object*)&l_Lake_Module_inputFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Module_inputFacet = (const lean_object*)&l_Lake_Module_inputFacet___closed__1_value;
static const lean_string_object l_Lake_Module_importsFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l_Lake_Module_importsFacet___closed__0 = (const lean_object*)&l_Lake_Module_importsFacet___closed__0_value;
static const lean_ctor_object l_Lake_Module_importsFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_ctor_object l_Lake_Module_importsFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Module_importsFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Module_importsFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(31, 36, 136, 67, 66, 204, 217, 95)}};
static const lean_object* l_Lake_Module_importsFacet___closed__1 = (const lean_object*)&l_Lake_Module_importsFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Module_importsFacet = (const lean_object*)&l_Lake_Module_importsFacet___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_tracesWith___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_tracesWith(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_withReads(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_ModulePreSetup_runtimeKeyTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__0 = (const lean_object*)&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__0_value;
static lean_once_cell_t l_Lake_ModulePreSetup_runtimeKeyTrace___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__1;
static lean_once_cell_t l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2;
static const lean_string_object l_Lake_ModulePreSetup_runtimeKeyTrace___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " launcher "};
static const lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__3 = (const lean_object*)&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__3_value;
static const lean_string_object l_Lake_ModulePreSetup_runtimeKeyTrace___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", launcher "};
static const lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__4 = (const lean_object*)&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__4_value;
static const lean_string_object l_Lake_ModulePreSetup_runtimeKeyTrace___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unmeasured "};
static const lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__5 = (const lean_object*)&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__5_value;
static const lean_string_object l_Lake_ModulePreSetup_runtimeKeyTrace___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean runtime (unmeasured)"};
static const lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__6 = (const lean_object*)&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__6_value;
static const lean_string_object l_Lake_ModulePreSetup_runtimeKeyTrace___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean runtime "};
static const lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___closed__7 = (const lean_object*)&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__7_value;
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_withRuntime(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_withRuntime___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_ModulePreSetup_readsKnown(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_readsKnown___boxed(lean_object*);
static const lean_string_object l_Lake_Module_presetupFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "presetup"};
static const lean_object* l_Lake_Module_presetupFacet___closed__0 = (const lean_object*)&l_Lake_Module_presetupFacet___closed__0_value;
static const lean_ctor_object l_Lake_Module_presetupFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_ctor_object l_Lake_Module_presetupFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Module_presetupFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Module_presetupFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 181, 103, 24, 18, 119, 83, 233)}};
static const lean_object* l_Lake_Module_presetupFacet___closed__1 = (const lean_object*)&l_Lake_Module_presetupFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Module_presetupFacet = (const lean_object*)&l_Lake_Module_presetupFacet___closed__1_value;
static const lean_string_object l_Lake_Module_transImportsFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "transImports"};
static const lean_object* l_Lake_Module_transImportsFacet___closed__0 = (const lean_object*)&l_Lake_Module_transImportsFacet___closed__0_value;
static const lean_ctor_object l_Lake_Module_transImportsFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_ctor_object l_Lake_Module_transImportsFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Module_transImportsFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Module_transImportsFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(120, 178, 150, 159, 10, 114, 46, 210)}};
static const lean_object* l_Lake_Module_transImportsFacet___closed__1 = (const lean_object*)&l_Lake_Module_transImportsFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Module_transImportsFacet = (const lean_object*)&l_Lake_Module_transImportsFacet___closed__1_value;
static const lean_string_object l_Lake_Module_precompileImportsFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "precompileImports"};
static const lean_object* l_Lake_Module_precompileImportsFacet___closed__0 = (const lean_object*)&l_Lake_Module_precompileImportsFacet___closed__0_value;
static const lean_ctor_object l_Lake_Module_precompileImportsFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_ctor_object l_Lake_Module_precompileImportsFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Module_precompileImportsFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Module_precompileImportsFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 74, 116, 56, 64, 94, 224, 128)}};
static const lean_object* l_Lake_Module_precompileImportsFacet___closed__1 = (const lean_object*)&l_Lake_Module_precompileImportsFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Module_precompileImportsFacet = (const lean_object*)&l_Lake_Module_precompileImportsFacet___closed__1_value;
static const lean_string_object l_Lake_Module_dynlibFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "dynlib"};
static const lean_object* l_Lake_Module_dynlibFacet___closed__0 = (const lean_object*)&l_Lake_Module_dynlibFacet___closed__0_value;
static const lean_ctor_object l_Lake_Module_dynlibFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindModule___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 181, 135, 119, 7, 66, 71)}};
static const lean_ctor_object l_Lake_Module_dynlibFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Module_dynlibFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Module_dynlibFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(156, 188, 165, 186, 132, 208, 180, 255)}};
static const lean_object* l_Lake_Module_dynlibFacet___closed__1 = (const lean_object*)&l_Lake_Module_dynlibFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Module_dynlibFacet = (const lean_object*)&l_Lake_Module_dynlibFacet___closed__1_value;
static const lean_string_object l_Lake_LeanLib_modulesFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modules"};
static const lean_object* l_Lake_LeanLib_modulesFacet___closed__0 = (const lean_object*)&l_Lake_LeanLib_modulesFacet___closed__0_value;
static const lean_ctor_object l_Lake_LeanLib_modulesFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindLeanLib___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_ctor_object l_Lake_LeanLib_modulesFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_LeanLib_modulesFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_LeanLib_modulesFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 219, 179, 173, 79, 151, 243, 216)}};
static const lean_object* l_Lake_LeanLib_modulesFacet___closed__1 = (const lean_object*)&l_Lake_LeanLib_modulesFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_LeanLib_modulesFacet = (const lean_object*)&l_Lake_LeanLib_modulesFacet___closed__1_value;
static const lean_string_object l_Lake_Package_depsFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "deps"};
static const lean_object* l_Lake_Package_depsFacet___closed__0 = (const lean_object*)&l_Lake_Package_depsFacet___closed__0_value;
static const lean_ctor_object l_Lake_Package_depsFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindPackage___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 155, 211, 46, 225, 213, 150, 92)}};
static const lean_ctor_object l_Lake_Package_depsFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Package_depsFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Package_depsFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 246, 164, 9, 121, 138, 190, 113)}};
static const lean_object* l_Lake_Package_depsFacet___closed__1 = (const lean_object*)&l_Lake_Package_depsFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Package_depsFacet = (const lean_object*)&l_Lake_Package_depsFacet___closed__1_value;
static const lean_string_object l_Lake_Package_transDepsFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transDeps"};
static const lean_object* l_Lake_Package_transDepsFacet___closed__0 = (const lean_object*)&l_Lake_Package_transDepsFacet___closed__0_value;
static const lean_ctor_object l_Lake_Package_transDepsFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindPackage___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 155, 211, 46, 225, 213, 150, 92)}};
static const lean_ctor_object l_Lake_Package_transDepsFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Package_transDepsFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Package_transDepsFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(254, 152, 91, 84, 111, 152, 106, 216)}};
static const lean_object* l_Lake_Package_transDepsFacet___closed__1 = (const lean_object*)&l_Lake_Package_transDepsFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Package_transDepsFacet = (const lean_object*)&l_Lake_Package_transDepsFacet___closed__1_value;
static const lean_string_object l_Lake_Package_defaultModulesFacet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "defaultModules"};
static const lean_object* l_Lake_Package_defaultModulesFacet___closed__0 = (const lean_object*)&l_Lake_Package_defaultModulesFacet___closed__0_value;
static const lean_ctor_object l_Lake_Package_defaultModulesFacet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instDataKindPackage___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 155, 211, 46, 225, 213, 150, 92)}};
static const lean_ctor_object l_Lake_Package_defaultModulesFacet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Package_defaultModulesFacet___closed__1_value_aux_0),((lean_object*)&l_Lake_Package_defaultModulesFacet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 87, 75, 88, 225, 29, 112, 197)}};
static const lean_object* l_Lake_Package_defaultModulesFacet___closed__1 = (const lean_object*)&l_Lake_Package_defaultModulesFacet___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Package_defaultModulesFacet = (const lean_object*)&l_Lake_Package_defaultModulesFacet___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Module_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_facet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_input(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_lean(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_header(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_imports(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_transImports(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_precompileImports(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_presetup(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_setup(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_depTrace(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_depHash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_deps(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_importInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_exportInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_metaExportInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_importArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_importAllArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_elabArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_olean(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_oleanServer(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_oleanPrivate(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_ilean(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irSig(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_ir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_c(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_bc(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_ltar(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_o(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_oExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_oNoExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_co(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_coExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_coNoExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_bco(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_linkInfoExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_linkInfoNoExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_dynlib(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_target(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_facet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCache(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBuildCache(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_reservoirBarrel(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optReservoirBarrel(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubRelease(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubRelease(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_extraDep(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_deps(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_defaultModules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_transDeps(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_facet(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_default(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_modules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_irArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArts(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_static(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExport(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_shared(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_extraDep(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanExe_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanExe_exe(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_static(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_shared(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlib(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFile_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputFile_default(lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDir_facetCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_InputDir_default(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_key(lean_object* v_self_1_){
_start:
{
lean_object* v_lib_2_; lean_object* v_pkg_3_; lean_object* v_name_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_12_; 
v_lib_2_ = lean_ctor_get(v_self_1_, 0);
v_pkg_3_ = lean_ctor_get(v_lib_2_, 0);
lean_inc_ref(v_pkg_3_);
v_name_4_ = lean_ctor_get(v_self_1_, 1);
v_isSharedCheck_12_ = !lean_is_exclusive(v_self_1_);
if (v_isSharedCheck_12_ == 0)
{
lean_object* v_unused_13_; 
v_unused_13_ = lean_ctor_get(v_self_1_, 0);
lean_dec(v_unused_13_);
v___x_6_ = v_self_1_;
v_isShared_7_ = v_isSharedCheck_12_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_name_4_);
lean_dec(v_self_1_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_12_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
lean_object* v_keyName_8_; lean_object* v___x_10_; 
v_keyName_8_ = lean_ctor_get(v_pkg_3_, 2);
lean_inc(v_keyName_8_);
lean_dec_ref(v_pkg_3_);
if (v_isShared_7_ == 0)
{
lean_ctor_set_tag(v___x_6_, 2);
lean_ctor_set(v___x_6_, 0, v_keyName_8_);
v___x_10_ = v___x_6_;
goto v_reusejp_9_;
}
else
{
lean_object* v_reuseFailAlloc_11_; 
v_reuseFailAlloc_11_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_11_, 0, v_keyName_8_);
lean_ctor_set(v_reuseFailAlloc_11_, 1, v_name_4_);
v___x_10_ = v_reuseFailAlloc_11_;
goto v_reusejp_9_;
}
v_reusejp_9_:
{
return v___x_10_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key___redArg(lean_object* v_self_14_){
_start:
{
lean_object* v_pkg_15_; lean_object* v_name_16_; lean_object* v_keyName_17_; lean_object* v___x_18_; 
v_pkg_15_ = lean_ctor_get(v_self_14_, 0);
v_name_16_ = lean_ctor_get(v_self_14_, 1);
v_keyName_17_ = lean_ctor_get(v_pkg_15_, 2);
lean_inc(v_name_16_);
lean_inc(v_keyName_17_);
v___x_18_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_18_, 0, v_keyName_17_);
lean_ctor_set(v___x_18_, 1, v_name_16_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key___redArg___boxed(lean_object* v_self_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lake_ConfigTarget_key___redArg(v_self_19_);
lean_dec_ref(v_self_19_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key(lean_object* v_kind_21_, lean_object* v_self_22_){
_start:
{
lean_object* v_pkg_23_; lean_object* v_name_24_; lean_object* v_keyName_25_; lean_object* v___x_26_; 
v_pkg_23_ = lean_ctor_get(v_self_22_, 0);
v_name_24_ = lean_ctor_get(v_self_22_, 1);
v_keyName_25_ = lean_ctor_get(v_pkg_23_, 2);
lean_inc(v_name_24_);
lean_inc(v_keyName_25_);
v___x_26_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_26_, 0, v_keyName_25_);
lean_ctor_set(v___x_26_, 1, v_name_24_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lake_ConfigTarget_key___boxed(lean_object* v_kind_27_, lean_object* v_self_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lake_ConfigTarget_key(v_kind_27_, v_self_28_);
lean_dec_ref(v_self_28_);
lean_dec(v_kind_27_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanExe_exeBuildKey(lean_object* v_self_30_){
_start:
{
lean_object* v_pkg_31_; lean_object* v_name_32_; lean_object* v_keyName_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v_pkg_31_ = lean_ctor_get(v_self_30_, 0);
v_name_32_ = lean_ctor_get(v_self_30_, 1);
v_keyName_33_ = lean_ctor_get(v_pkg_31_, 2);
lean_inc(v_name_32_);
lean_inc(v_keyName_33_);
v___x_34_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_34_, 0, v_keyName_33_);
lean_ctor_set(v___x_34_, 1, v_name_32_);
v___x_35_ = l_Lake_LeanExe_exeFacet;
v___x_36_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_34_);
lean_ctor_set(v___x_36_, 1, v___x_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanExe_exeBuildKey___boxed(lean_object* v_self_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Lake_LeanExe_exeBuildKey(v_self_37_);
lean_dec_ref(v_self_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_staticBuildKey(lean_object* v_self_39_){
_start:
{
lean_object* v_pkg_40_; lean_object* v_name_41_; lean_object* v_keyName_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v_pkg_40_ = lean_ctor_get(v_self_39_, 0);
v_name_41_ = lean_ctor_get(v_self_39_, 1);
v_keyName_42_ = lean_ctor_get(v_pkg_40_, 2);
lean_inc(v_name_41_);
lean_inc(v_keyName_42_);
v___x_43_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_43_, 0, v_keyName_42_);
lean_ctor_set(v___x_43_, 1, v_name_41_);
v___x_44_ = l_Lake_ExternLib_staticFacet;
v___x_45_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_45_, 0, v___x_43_);
lean_ctor_set(v___x_45_, 1, v___x_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_staticBuildKey___boxed(lean_object* v_self_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lake_ExternLib_staticBuildKey(v_self_46_);
lean_dec_ref(v_self_46_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_sharedBuildKey(lean_object* v_self_48_){
_start:
{
lean_object* v_pkg_49_; lean_object* v_name_50_; lean_object* v_keyName_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v_pkg_49_ = lean_ctor_get(v_self_48_, 0);
v_name_50_ = lean_ctor_get(v_self_48_, 1);
v_keyName_51_ = lean_ctor_get(v_pkg_49_, 2);
lean_inc(v_name_50_);
lean_inc(v_keyName_51_);
v___x_52_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_52_, 0, v_keyName_51_);
lean_ctor_set(v___x_52_, 1, v_name_50_);
v___x_53_ = l_Lake_ExternLib_sharedFacet;
v___x_54_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_52_);
lean_ctor_set(v___x_54_, 1, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_sharedBuildKey___boxed(lean_object* v_self_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lake_ExternLib_sharedBuildKey(v_self_55_);
lean_dec_ref(v_self_55_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlibBuildKey(lean_object* v_self_57_){
_start:
{
lean_object* v_pkg_58_; lean_object* v_name_59_; lean_object* v_keyName_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v_pkg_58_ = lean_ctor_get(v_self_57_, 0);
v_name_59_ = lean_ctor_get(v_self_57_, 1);
v_keyName_60_ = lean_ctor_get(v_pkg_58_, 2);
lean_inc(v_name_59_);
lean_inc(v_keyName_60_);
v___x_61_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_61_, 0, v_keyName_60_);
lean_ctor_set(v___x_61_, 1, v_name_59_);
v___x_62_ = l_Lake_ExternLib_dynlibFacet;
v___x_63_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_63_, 0, v___x_61_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlibBuildKey___boxed(lean_object* v_self_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Lake_ExternLib_dynlibBuildKey(v_self_64_);
lean_dec_ref(v_self_64_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Lake_sourceStampIdentity(lean_object* v_m_95_){
_start:
{
lean_object* v_modified_96_; lean_object* v_statusChanged_97_; uint64_t v_byteSize_98_; uint64_t v_device_99_; uint64_t v_inode_100_; lean_object* v_sec_101_; uint32_t v_nsec_102_; lean_object* v_sec_103_; uint32_t v_nsec_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v_modified_96_ = lean_ctor_get(v_m_95_, 1);
v_statusChanged_97_ = lean_ctor_get(v_m_95_, 2);
v_byteSize_98_ = lean_ctor_get_uint64(v_m_95_, sizeof(void*)*3);
v_device_99_ = lean_ctor_get_uint64(v_m_95_, sizeof(void*)*3 + 16);
v_inode_100_ = lean_ctor_get_uint64(v_m_95_, sizeof(void*)*3 + 24);
v_sec_101_ = lean_ctor_get(v_modified_96_, 0);
v_nsec_102_ = lean_ctor_get_uint32(v_modified_96_, sizeof(void*)*1);
v_sec_103_ = lean_ctor_get(v_statusChanged_97_, 0);
v_nsec_104_ = lean_ctor_get_uint32(v_statusChanged_97_, sizeof(void*)*1);
v___x_105_ = lean_uint64_to_nat(v_device_99_);
v___x_106_ = l_Nat_reprFast(v___x_105_);
v___x_107_ = ((lean_object*)(l_Lake_sourceStampIdentity___closed__0));
v___x_108_ = lean_string_append(v___x_106_, v___x_107_);
v___x_109_ = lean_uint64_to_nat(v_inode_100_);
v___x_110_ = l_Nat_reprFast(v___x_109_);
v___x_111_ = lean_string_append(v___x_108_, v___x_110_);
lean_dec_ref(v___x_110_);
v___x_112_ = lean_string_append(v___x_111_, v___x_107_);
v___x_113_ = lean_uint64_to_nat(v_byteSize_98_);
v___x_114_ = l_Nat_reprFast(v___x_113_);
v___x_115_ = lean_string_append(v___x_112_, v___x_114_);
lean_dec_ref(v___x_114_);
v___x_116_ = lean_string_append(v___x_115_, v___x_107_);
v___x_117_ = l_Int_repr(v_sec_101_);
v___x_118_ = lean_string_append(v___x_116_, v___x_117_);
lean_dec_ref(v___x_117_);
v___x_119_ = lean_string_append(v___x_118_, v___x_107_);
v___x_120_ = lean_uint32_to_nat(v_nsec_102_);
v___x_121_ = l_Nat_reprFast(v___x_120_);
v___x_122_ = lean_string_append(v___x_119_, v___x_121_);
lean_dec_ref(v___x_121_);
v___x_123_ = lean_string_append(v___x_122_, v___x_107_);
v___x_124_ = l_Int_repr(v_sec_103_);
v___x_125_ = lean_string_append(v___x_123_, v___x_124_);
lean_dec_ref(v___x_124_);
v___x_126_ = lean_string_append(v___x_125_, v___x_107_);
v___x_127_ = lean_uint32_to_nat(v_nsec_104_);
v___x_128_ = l_Nat_reprFast(v___x_127_);
v___x_129_ = lean_string_append(v___x_126_, v___x_128_);
lean_dec_ref(v___x_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l_Lake_sourceStampIdentity___boxed(lean_object* v_m_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Lake_sourceStampIdentity(v_m_130_);
lean_dec_ref(v_m_130_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_tracesWith___lam__0(lean_object* v_readsTrace_x3f_142_, lean_object* v_t_143_){
_start:
{
if (lean_obj_tag(v_readsTrace_x3f_142_) == 0)
{
return v_t_143_;
}
else
{
lean_object* v_val_144_; lean_object* v___x_145_; 
v_val_144_ = lean_ctor_get(v_readsTrace_x3f_142_, 0);
lean_inc(v_val_144_);
lean_dec_ref_known(v_readsTrace_x3f_142_, 1);
v___x_145_ = l_Lake_BuildTrace_mix(v_t_143_, v_val_144_);
return v___x_145_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_tracesWith(lean_object* v_self_146_, lean_object* v_readsTrace_x3f_147_){
_start:
{
lean_object* v_traceNoReads_148_; lean_object* v_localNoReads_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v_traceNoReads_148_ = lean_ctor_get(v_self_146_, 13);
lean_inc_ref(v_traceNoReads_148_);
v_localNoReads_149_ = lean_ctor_get(v_self_146_, 14);
lean_inc_ref(v_localNoReads_149_);
lean_dec_ref(v_self_146_);
lean_inc(v_readsTrace_x3f_147_);
v___x_150_ = l_Lake_ModulePreSetup_tracesWith___lam__0(v_readsTrace_x3f_147_, v_traceNoReads_148_);
v___x_151_ = l_Lake_ModulePreSetup_tracesWith___lam__0(v_readsTrace_x3f_147_, v_localNoReads_149_);
v___x_152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_152_, 0, v___x_150_);
lean_ctor_set(v___x_152_, 1, v___x_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_withReads(lean_object* v_self_153_, lean_object* v_reads_154_, lean_object* v_readsTrace_x3f_155_){
_start:
{
lean_object* v___x_156_; lean_object* v_fst_157_; lean_object* v_snd_158_; lean_object* v_irSigTrace_159_; lean_object* v_needsTrace_160_; lean_object* v_srcMTime_161_; uint64_t v_srcHash_162_; lean_object* v_srcStamp_x3f_163_; lean_object* v_srcFile_164_; uint8_t v_isModule_165_; lean_object* v_directImports_166_; lean_object* v_plugins_167_; lean_object* v_dynlibs_168_; lean_object* v_leanOptions_169_; uint8_t v_recordsQuestions_170_; lean_object* v_fullTrace_x3f_171_; lean_object* v_traceNoReads_172_; lean_object* v_localNoReads_173_; lean_object* v_traceNoRuntime_174_; lean_object* v_localNoRuntime_175_; lean_object* v_runtime_x3f_176_; lean_object* v_runtimeNonce_177_; lean_object* v_neededListings_178_; lean_object* v_neededFiles_179_; lean_object* v_libFiles_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_187_; 
lean_inc(v_readsTrace_x3f_155_);
lean_inc_ref(v_self_153_);
v___x_156_ = l_Lake_ModulePreSetup_tracesWith(v_self_153_, v_readsTrace_x3f_155_);
v_fst_157_ = lean_ctor_get(v___x_156_, 0);
lean_inc(v_fst_157_);
v_snd_158_ = lean_ctor_get(v___x_156_, 1);
lean_inc(v_snd_158_);
lean_dec_ref(v___x_156_);
v_irSigTrace_159_ = lean_ctor_get(v_self_153_, 1);
v_needsTrace_160_ = lean_ctor_get(v_self_153_, 3);
v_srcMTime_161_ = lean_ctor_get(v_self_153_, 4);
v_srcHash_162_ = lean_ctor_get_uint64(v_self_153_, sizeof(void*)*23);
v_srcStamp_x3f_163_ = lean_ctor_get(v_self_153_, 5);
v_srcFile_164_ = lean_ctor_get(v_self_153_, 6);
v_isModule_165_ = lean_ctor_get_uint8(v_self_153_, sizeof(void*)*23 + 8);
v_directImports_166_ = lean_ctor_get(v_self_153_, 7);
v_plugins_167_ = lean_ctor_get(v_self_153_, 8);
v_dynlibs_168_ = lean_ctor_get(v_self_153_, 9);
v_leanOptions_169_ = lean_ctor_get(v_self_153_, 10);
v_recordsQuestions_170_ = lean_ctor_get_uint8(v_self_153_, sizeof(void*)*23 + 9);
v_fullTrace_x3f_171_ = lean_ctor_get(v_self_153_, 12);
v_traceNoReads_172_ = lean_ctor_get(v_self_153_, 13);
v_localNoReads_173_ = lean_ctor_get(v_self_153_, 14);
v_traceNoRuntime_174_ = lean_ctor_get(v_self_153_, 15);
v_localNoRuntime_175_ = lean_ctor_get(v_self_153_, 16);
v_runtime_x3f_176_ = lean_ctor_get(v_self_153_, 17);
v_runtimeNonce_177_ = lean_ctor_get(v_self_153_, 18);
v_neededListings_178_ = lean_ctor_get(v_self_153_, 20);
v_neededFiles_179_ = lean_ctor_get(v_self_153_, 21);
v_libFiles_180_ = lean_ctor_get(v_self_153_, 22);
v_isSharedCheck_187_ = !lean_is_exclusive(v_self_153_);
if (v_isSharedCheck_187_ == 0)
{
lean_object* v_unused_188_; lean_object* v_unused_189_; lean_object* v_unused_190_; lean_object* v_unused_191_; 
v_unused_188_ = lean_ctor_get(v_self_153_, 19);
lean_dec(v_unused_188_);
v_unused_189_ = lean_ctor_get(v_self_153_, 11);
lean_dec(v_unused_189_);
v_unused_190_ = lean_ctor_get(v_self_153_, 2);
lean_dec(v_unused_190_);
v_unused_191_ = lean_ctor_get(v_self_153_, 0);
lean_dec(v_unused_191_);
v___x_182_ = v_self_153_;
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_libFiles_180_);
lean_inc(v_neededFiles_179_);
lean_inc(v_neededListings_178_);
lean_inc(v_runtimeNonce_177_);
lean_inc(v_runtime_x3f_176_);
lean_inc(v_localNoRuntime_175_);
lean_inc(v_traceNoRuntime_174_);
lean_inc(v_localNoReads_173_);
lean_inc(v_traceNoReads_172_);
lean_inc(v_fullTrace_x3f_171_);
lean_inc(v_leanOptions_169_);
lean_inc(v_dynlibs_168_);
lean_inc(v_plugins_167_);
lean_inc(v_directImports_166_);
lean_inc(v_srcFile_164_);
lean_inc(v_srcStamp_x3f_163_);
lean_inc(v_srcMTime_161_);
lean_inc(v_needsTrace_160_);
lean_inc(v_irSigTrace_159_);
lean_dec(v_self_153_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_185_; 
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 19, v_readsTrace_x3f_155_);
lean_ctor_set(v___x_182_, 11, v_reads_154_);
lean_ctor_set(v___x_182_, 2, v_snd_158_);
lean_ctor_set(v___x_182_, 0, v_fst_157_);
v___x_185_ = v___x_182_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 23, 10);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_fst_157_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v_irSigTrace_159_);
lean_ctor_set(v_reuseFailAlloc_186_, 2, v_snd_158_);
lean_ctor_set(v_reuseFailAlloc_186_, 3, v_needsTrace_160_);
lean_ctor_set(v_reuseFailAlloc_186_, 4, v_srcMTime_161_);
lean_ctor_set(v_reuseFailAlloc_186_, 5, v_srcStamp_x3f_163_);
lean_ctor_set(v_reuseFailAlloc_186_, 6, v_srcFile_164_);
lean_ctor_set(v_reuseFailAlloc_186_, 7, v_directImports_166_);
lean_ctor_set(v_reuseFailAlloc_186_, 8, v_plugins_167_);
lean_ctor_set(v_reuseFailAlloc_186_, 9, v_dynlibs_168_);
lean_ctor_set(v_reuseFailAlloc_186_, 10, v_leanOptions_169_);
lean_ctor_set(v_reuseFailAlloc_186_, 11, v_reads_154_);
lean_ctor_set(v_reuseFailAlloc_186_, 12, v_fullTrace_x3f_171_);
lean_ctor_set(v_reuseFailAlloc_186_, 13, v_traceNoReads_172_);
lean_ctor_set(v_reuseFailAlloc_186_, 14, v_localNoReads_173_);
lean_ctor_set(v_reuseFailAlloc_186_, 15, v_traceNoRuntime_174_);
lean_ctor_set(v_reuseFailAlloc_186_, 16, v_localNoRuntime_175_);
lean_ctor_set(v_reuseFailAlloc_186_, 17, v_runtime_x3f_176_);
lean_ctor_set(v_reuseFailAlloc_186_, 18, v_runtimeNonce_177_);
lean_ctor_set(v_reuseFailAlloc_186_, 19, v_readsTrace_x3f_155_);
lean_ctor_set(v_reuseFailAlloc_186_, 20, v_neededListings_178_);
lean_ctor_set(v_reuseFailAlloc_186_, 21, v_neededFiles_179_);
lean_ctor_set(v_reuseFailAlloc_186_, 22, v_libFiles_180_);
lean_ctor_set_uint64(v_reuseFailAlloc_186_, sizeof(void*)*23, v_srcHash_162_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*23 + 8, v_isModule_165_);
lean_ctor_set_uint8(v_reuseFailAlloc_186_, sizeof(void*)*23 + 9, v_recordsQuestions_170_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
}
}
static lean_object* _init_l_Lake_ModulePreSetup_runtimeKeyTrace___closed__1(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_unsigned_to_nat(0u);
v___x_195_ = lean_nat_to_int(v___x_194_);
return v___x_195_;
}
}
static lean_object* _init_l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2(void){
_start:
{
uint32_t v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_196_ = 0;
v___x_197_ = lean_obj_once(&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__1, &l_Lake_ModulePreSetup_runtimeKeyTrace___closed__1_once, _init_l_Lake_ModulePreSetup_runtimeKeyTrace___closed__1);
v___x_198_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_198_, 0, v___x_197_);
lean_ctor_set_uint32(v___x_198_, sizeof(void*)*1, v___x_196_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace(lean_object* v_runtime_x3f_204_, lean_object* v_nonce_205_, lean_object* v_launcher_x3f_206_){
_start:
{
lean_object* v_key_208_; lean_object* v_caption_209_; 
if (lean_obj_tag(v_runtime_x3f_204_) == 0)
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_233_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__5));
v___x_234_ = lean_string_append(v___x_233_, v_nonce_205_);
v___x_235_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__6));
v_key_208_ = v___x_234_;
v_caption_209_ = v___x_235_;
goto v___jp_207_;
}
else
{
lean_object* v_val_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v_val_236_ = lean_ctor_get(v_runtime_x3f_204_, 0);
lean_inc(v_val_236_);
lean_dec_ref_known(v_runtime_x3f_204_, 1);
v___x_237_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__7));
v___x_238_ = lean_string_append(v___x_237_, v_val_236_);
v_key_208_ = v_val_236_;
v_caption_209_ = v___x_238_;
goto v___jp_207_;
}
v___jp_207_:
{
if (lean_obj_tag(v_launcher_x3f_206_) == 0)
{
uint64_t v___x_210_; uint64_t v___x_211_; uint64_t v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; uint8_t v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_210_ = l_Lake_Hash_nil;
v___x_211_ = lean_string_hash(v_key_208_);
lean_dec_ref(v_key_208_);
v___x_212_ = lean_uint64_mix_hash(v___x_210_, v___x_211_);
v___x_213_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__0));
v___x_214_ = lean_box(0);
v___x_215_ = 0;
v___x_216_ = lean_obj_once(&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2, &l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2_once, _init_l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2);
v___x_217_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_217_, 0, v_caption_209_);
lean_ctor_set(v___x_217_, 1, v___x_213_);
lean_ctor_set(v___x_217_, 2, v___x_214_);
lean_ctor_set(v___x_217_, 3, v___x_214_);
lean_ctor_set(v___x_217_, 4, v___x_216_);
lean_ctor_set_uint8(v___x_217_, sizeof(void*)*5 + 8, v___x_215_);
lean_ctor_set_uint64(v___x_217_, sizeof(void*)*5, v___x_212_);
return v___x_217_;
}
else
{
lean_object* v_val_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; uint64_t v___x_222_; uint64_t v___x_223_; uint64_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v_val_218_ = lean_ctor_get(v_launcher_x3f_206_, 0);
v___x_219_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__3));
v___x_220_ = lean_string_append(v_key_208_, v___x_219_);
v___x_221_ = lean_string_append(v___x_220_, v_val_218_);
v___x_222_ = l_Lake_Hash_nil;
v___x_223_ = lean_string_hash(v___x_221_);
lean_dec_ref(v___x_221_);
v___x_224_ = lean_uint64_mix_hash(v___x_222_, v___x_223_);
v___x_225_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__4));
v___x_226_ = lean_string_append(v_caption_209_, v___x_225_);
v___x_227_ = lean_string_append(v___x_226_, v_val_218_);
v___x_228_ = ((lean_object*)(l_Lake_ModulePreSetup_runtimeKeyTrace___closed__0));
v___x_229_ = lean_box(0);
v___x_230_ = 0;
v___x_231_ = lean_obj_once(&l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2, &l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2_once, _init_l_Lake_ModulePreSetup_runtimeKeyTrace___closed__2);
v___x_232_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_232_, 0, v___x_227_);
lean_ctor_set(v___x_232_, 1, v___x_228_);
lean_ctor_set(v___x_232_, 2, v___x_229_);
lean_ctor_set(v___x_232_, 3, v___x_229_);
lean_ctor_set(v___x_232_, 4, v___x_231_);
lean_ctor_set_uint8(v___x_232_, sizeof(void*)*5 + 8, v___x_230_);
lean_ctor_set_uint64(v___x_232_, sizeof(void*)*5, v___x_224_);
return v___x_232_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_runtimeKeyTrace___boxed(lean_object* v_runtime_x3f_239_, lean_object* v_nonce_240_, lean_object* v_launcher_x3f_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_Lake_ModulePreSetup_runtimeKeyTrace(v_runtime_x3f_239_, v_nonce_240_, v_launcher_x3f_241_);
lean_dec(v_launcher_x3f_241_);
lean_dec_ref(v_nonce_240_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_withRuntime(lean_object* v_self_243_, lean_object* v_runtime_x3f_244_, lean_object* v_launcher_x3f_245_){
_start:
{
lean_object* v_trace_246_; lean_object* v_irSigTrace_247_; lean_object* v_localTrace_248_; lean_object* v_needsTrace_249_; lean_object* v_srcMTime_250_; uint64_t v_srcHash_251_; lean_object* v_srcStamp_x3f_252_; lean_object* v_srcFile_253_; uint8_t v_isModule_254_; lean_object* v_directImports_255_; lean_object* v_plugins_256_; lean_object* v_dynlibs_257_; lean_object* v_leanOptions_258_; lean_object* v_reads_259_; uint8_t v_recordsQuestions_260_; lean_object* v_fullTrace_x3f_261_; lean_object* v_traceNoRuntime_262_; lean_object* v_localNoRuntime_263_; lean_object* v_runtimeNonce_264_; lean_object* v_readsTrace_x3f_265_; lean_object* v_neededListings_266_; lean_object* v_neededFiles_267_; lean_object* v_libFiles_268_; lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_282_; 
v_trace_246_ = lean_ctor_get(v_self_243_, 0);
v_irSigTrace_247_ = lean_ctor_get(v_self_243_, 1);
v_localTrace_248_ = lean_ctor_get(v_self_243_, 2);
v_needsTrace_249_ = lean_ctor_get(v_self_243_, 3);
v_srcMTime_250_ = lean_ctor_get(v_self_243_, 4);
v_srcHash_251_ = lean_ctor_get_uint64(v_self_243_, sizeof(void*)*23);
v_srcStamp_x3f_252_ = lean_ctor_get(v_self_243_, 5);
v_srcFile_253_ = lean_ctor_get(v_self_243_, 6);
v_isModule_254_ = lean_ctor_get_uint8(v_self_243_, sizeof(void*)*23 + 8);
v_directImports_255_ = lean_ctor_get(v_self_243_, 7);
v_plugins_256_ = lean_ctor_get(v_self_243_, 8);
v_dynlibs_257_ = lean_ctor_get(v_self_243_, 9);
v_leanOptions_258_ = lean_ctor_get(v_self_243_, 10);
v_reads_259_ = lean_ctor_get(v_self_243_, 11);
v_recordsQuestions_260_ = lean_ctor_get_uint8(v_self_243_, sizeof(void*)*23 + 9);
v_fullTrace_x3f_261_ = lean_ctor_get(v_self_243_, 12);
v_traceNoRuntime_262_ = lean_ctor_get(v_self_243_, 15);
v_localNoRuntime_263_ = lean_ctor_get(v_self_243_, 16);
v_runtimeNonce_264_ = lean_ctor_get(v_self_243_, 18);
v_readsTrace_x3f_265_ = lean_ctor_get(v_self_243_, 19);
v_neededListings_266_ = lean_ctor_get(v_self_243_, 20);
v_neededFiles_267_ = lean_ctor_get(v_self_243_, 21);
v_libFiles_268_ = lean_ctor_get(v_self_243_, 22);
v_isSharedCheck_282_ = !lean_is_exclusive(v_self_243_);
if (v_isSharedCheck_282_ == 0)
{
lean_object* v_unused_283_; lean_object* v_unused_284_; lean_object* v_unused_285_; 
v_unused_283_ = lean_ctor_get(v_self_243_, 17);
lean_dec(v_unused_283_);
v_unused_284_ = lean_ctor_get(v_self_243_, 14);
lean_dec(v_unused_284_);
v_unused_285_ = lean_ctor_get(v_self_243_, 13);
lean_dec(v_unused_285_);
v___x_270_ = v_self_243_;
v_isShared_271_ = v_isSharedCheck_282_;
goto v_resetjp_269_;
}
else
{
lean_inc(v_libFiles_268_);
lean_inc(v_neededFiles_267_);
lean_inc(v_neededListings_266_);
lean_inc(v_readsTrace_x3f_265_);
lean_inc(v_runtimeNonce_264_);
lean_inc(v_localNoRuntime_263_);
lean_inc(v_traceNoRuntime_262_);
lean_inc(v_fullTrace_x3f_261_);
lean_inc(v_reads_259_);
lean_inc(v_leanOptions_258_);
lean_inc(v_dynlibs_257_);
lean_inc(v_plugins_256_);
lean_inc(v_directImports_255_);
lean_inc(v_srcFile_253_);
lean_inc(v_srcStamp_x3f_252_);
lean_inc(v_srcMTime_250_);
lean_inc(v_needsTrace_249_);
lean_inc(v_localTrace_248_);
lean_inc(v_irSigTrace_247_);
lean_inc(v_trace_246_);
lean_dec(v_self_243_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_282_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v_r_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v_self_276_; 
lean_inc_n(v_runtime_x3f_244_, 2);
v_r_272_ = l_Lake_ModulePreSetup_runtimeKeyTrace(v_runtime_x3f_244_, v_runtimeNonce_264_, v_launcher_x3f_245_);
lean_inc_ref(v_r_272_);
lean_inc_ref_n(v_traceNoRuntime_262_, 2);
v___x_273_ = l_Lake_BuildTrace_mix(v_traceNoRuntime_262_, v_r_272_);
lean_inc_ref_n(v_localNoRuntime_263_, 2);
v___x_274_ = l_Lake_BuildTrace_mix(v_localNoRuntime_263_, v_r_272_);
lean_inc_ref(v_libFiles_268_);
lean_inc_ref(v_neededFiles_267_);
lean_inc_ref(v_neededListings_266_);
lean_inc(v_readsTrace_x3f_265_);
lean_inc_ref(v_runtimeNonce_264_);
lean_inc_ref(v___x_274_);
lean_inc_ref(v___x_273_);
lean_inc(v_fullTrace_x3f_261_);
lean_inc_ref(v_reads_259_);
lean_inc(v_leanOptions_258_);
lean_inc_ref(v_dynlibs_257_);
lean_inc_ref(v_plugins_256_);
lean_inc_ref(v_directImports_255_);
lean_inc_ref(v_srcFile_253_);
lean_inc(v_srcStamp_x3f_252_);
lean_inc_ref(v_srcMTime_250_);
lean_inc_ref(v_needsTrace_249_);
lean_inc_ref(v_irSigTrace_247_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 17, v_runtime_x3f_244_);
lean_ctor_set(v___x_270_, 14, v___x_274_);
lean_ctor_set(v___x_270_, 13, v___x_273_);
v_self_276_ = v___x_270_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 23, 10);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_trace_246_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_irSigTrace_247_);
lean_ctor_set(v_reuseFailAlloc_281_, 2, v_localTrace_248_);
lean_ctor_set(v_reuseFailAlloc_281_, 3, v_needsTrace_249_);
lean_ctor_set(v_reuseFailAlloc_281_, 4, v_srcMTime_250_);
lean_ctor_set(v_reuseFailAlloc_281_, 5, v_srcStamp_x3f_252_);
lean_ctor_set(v_reuseFailAlloc_281_, 6, v_srcFile_253_);
lean_ctor_set(v_reuseFailAlloc_281_, 7, v_directImports_255_);
lean_ctor_set(v_reuseFailAlloc_281_, 8, v_plugins_256_);
lean_ctor_set(v_reuseFailAlloc_281_, 9, v_dynlibs_257_);
lean_ctor_set(v_reuseFailAlloc_281_, 10, v_leanOptions_258_);
lean_ctor_set(v_reuseFailAlloc_281_, 11, v_reads_259_);
lean_ctor_set(v_reuseFailAlloc_281_, 12, v_fullTrace_x3f_261_);
lean_ctor_set(v_reuseFailAlloc_281_, 13, v___x_273_);
lean_ctor_set(v_reuseFailAlloc_281_, 14, v___x_274_);
lean_ctor_set(v_reuseFailAlloc_281_, 15, v_traceNoRuntime_262_);
lean_ctor_set(v_reuseFailAlloc_281_, 16, v_localNoRuntime_263_);
lean_ctor_set(v_reuseFailAlloc_281_, 17, v_runtime_x3f_244_);
lean_ctor_set(v_reuseFailAlloc_281_, 18, v_runtimeNonce_264_);
lean_ctor_set(v_reuseFailAlloc_281_, 19, v_readsTrace_x3f_265_);
lean_ctor_set(v_reuseFailAlloc_281_, 20, v_neededListings_266_);
lean_ctor_set(v_reuseFailAlloc_281_, 21, v_neededFiles_267_);
lean_ctor_set(v_reuseFailAlloc_281_, 22, v_libFiles_268_);
lean_ctor_set_uint64(v_reuseFailAlloc_281_, sizeof(void*)*23, v_srcHash_251_);
lean_ctor_set_uint8(v_reuseFailAlloc_281_, sizeof(void*)*23 + 8, v_isModule_254_);
lean_ctor_set_uint8(v_reuseFailAlloc_281_, sizeof(void*)*23 + 9, v_recordsQuestions_260_);
v_self_276_ = v_reuseFailAlloc_281_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
lean_object* v___x_277_; lean_object* v_fst_278_; lean_object* v_snd_279_; lean_object* v___x_280_; 
lean_inc(v_readsTrace_x3f_265_);
v___x_277_ = l_Lake_ModulePreSetup_tracesWith(v_self_276_, v_readsTrace_x3f_265_);
v_fst_278_ = lean_ctor_get(v___x_277_, 0);
lean_inc(v_fst_278_);
v_snd_279_ = lean_ctor_get(v___x_277_, 1);
lean_inc(v_snd_279_);
lean_dec_ref(v___x_277_);
v___x_280_ = lean_alloc_ctor(0, 23, 10);
lean_ctor_set(v___x_280_, 0, v_fst_278_);
lean_ctor_set(v___x_280_, 1, v_irSigTrace_247_);
lean_ctor_set(v___x_280_, 2, v_snd_279_);
lean_ctor_set(v___x_280_, 3, v_needsTrace_249_);
lean_ctor_set(v___x_280_, 4, v_srcMTime_250_);
lean_ctor_set(v___x_280_, 5, v_srcStamp_x3f_252_);
lean_ctor_set(v___x_280_, 6, v_srcFile_253_);
lean_ctor_set(v___x_280_, 7, v_directImports_255_);
lean_ctor_set(v___x_280_, 8, v_plugins_256_);
lean_ctor_set(v___x_280_, 9, v_dynlibs_257_);
lean_ctor_set(v___x_280_, 10, v_leanOptions_258_);
lean_ctor_set(v___x_280_, 11, v_reads_259_);
lean_ctor_set(v___x_280_, 12, v_fullTrace_x3f_261_);
lean_ctor_set(v___x_280_, 13, v___x_273_);
lean_ctor_set(v___x_280_, 14, v___x_274_);
lean_ctor_set(v___x_280_, 15, v_traceNoRuntime_262_);
lean_ctor_set(v___x_280_, 16, v_localNoRuntime_263_);
lean_ctor_set(v___x_280_, 17, v_runtime_x3f_244_);
lean_ctor_set(v___x_280_, 18, v_runtimeNonce_264_);
lean_ctor_set(v___x_280_, 19, v_readsTrace_x3f_265_);
lean_ctor_set(v___x_280_, 20, v_neededListings_266_);
lean_ctor_set(v___x_280_, 21, v_neededFiles_267_);
lean_ctor_set(v___x_280_, 22, v_libFiles_268_);
lean_ctor_set_uint64(v___x_280_, sizeof(void*)*23, v_srcHash_251_);
lean_ctor_set_uint8(v___x_280_, sizeof(void*)*23 + 8, v_isModule_254_);
lean_ctor_set_uint8(v___x_280_, sizeof(void*)*23 + 9, v_recordsQuestions_260_);
return v___x_280_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_withRuntime___boxed(lean_object* v_self_286_, lean_object* v_runtime_x3f_287_, lean_object* v_launcher_x3f_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_Lake_ModulePreSetup_withRuntime(v_self_286_, v_runtime_x3f_287_, v_launcher_x3f_288_);
lean_dec(v_launcher_x3f_288_);
return v_res_289_;
}
}
LEAN_EXPORT uint8_t l_Lake_ModulePreSetup_readsKnown(lean_object* v_self_290_){
_start:
{
lean_object* v_reads_291_; uint8_t v_known_292_; 
v_reads_291_ = lean_ctor_get(v_self_290_, 11);
v_known_292_ = lean_ctor_get_uint8(v_reads_291_, sizeof(void*)*4);
return v_known_292_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModulePreSetup_readsKnown___boxed(lean_object* v_self_293_){
_start:
{
uint8_t v_res_294_; lean_object* v_r_295_; 
v_res_294_ = l_Lake_ModulePreSetup_readsKnown(v_self_293_);
lean_dec_ref(v_self_293_);
v_r_295_ = lean_box(v_res_294_);
return v_r_295_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_facetCore(lean_object* v_facet_336_, lean_object* v_self_337_){
_start:
{
lean_object* v_lib_338_; lean_object* v_pkg_339_; lean_object* v_name_340_; lean_object* v_keyName_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v_lib_338_ = lean_ctor_get(v_self_337_, 0);
v_pkg_339_ = lean_ctor_get(v_lib_338_, 0);
v_name_340_ = lean_ctor_get(v_self_337_, 1);
v_keyName_341_ = lean_ctor_get(v_pkg_339_, 2);
lean_inc(v_name_340_);
lean_inc(v_keyName_341_);
v___x_342_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_342_, 0, v_keyName_341_);
lean_ctor_set(v___x_342_, 1, v_name_340_);
v___x_343_ = l_Lake_Module_keyword;
v___x_344_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_344_, 0, v___x_342_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
lean_ctor_set(v___x_344_, 2, v_self_337_);
lean_ctor_set(v___x_344_, 3, v_facet_336_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_facet(lean_object* v_facet_345_, lean_object* v_self_346_){
_start:
{
lean_object* v_lib_347_; lean_object* v_pkg_348_; lean_object* v_name_349_; lean_object* v_keyName_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v_lib_347_ = lean_ctor_get(v_self_346_, 0);
v_pkg_348_ = lean_ctor_get(v_lib_347_, 0);
v_name_349_ = lean_ctor_get(v_self_346_, 1);
v_keyName_350_ = lean_ctor_get(v_pkg_348_, 2);
v___x_351_ = l_Lake_Module_keyword;
v___x_352_ = l_Lean_Name_append(v___x_351_, v_facet_345_);
lean_inc(v_name_349_);
lean_inc(v_keyName_350_);
v___x_353_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_353_, 0, v_keyName_350_);
lean_ctor_set(v___x_353_, 1, v_name_349_);
v___x_354_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
lean_ctor_set(v___x_354_, 1, v___x_351_);
lean_ctor_set(v___x_354_, 2, v_self_346_);
lean_ctor_set(v___x_354_, 3, v___x_352_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_input(lean_object* v_self_355_){
_start:
{
lean_object* v_lib_356_; lean_object* v_pkg_357_; lean_object* v_name_358_; lean_object* v_keyName_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; 
v_lib_356_ = lean_ctor_get(v_self_355_, 0);
v_pkg_357_ = lean_ctor_get(v_lib_356_, 0);
v_name_358_ = lean_ctor_get(v_self_355_, 1);
v_keyName_359_ = lean_ctor_get(v_pkg_357_, 2);
v___x_360_ = ((lean_object*)(l_Lake_Module_inputFacet));
lean_inc(v_name_358_);
lean_inc(v_keyName_359_);
v___x_361_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_361_, 0, v_keyName_359_);
lean_ctor_set(v___x_361_, 1, v_name_358_);
v___x_362_ = l_Lake_Module_keyword;
v___x_363_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_363_, 0, v___x_361_);
lean_ctor_set(v___x_363_, 1, v___x_362_);
lean_ctor_set(v___x_363_, 2, v_self_355_);
lean_ctor_set(v___x_363_, 3, v___x_360_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_lean(lean_object* v_self_364_){
_start:
{
lean_object* v_lib_365_; lean_object* v_pkg_366_; lean_object* v_name_367_; lean_object* v_keyName_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v_lib_365_ = lean_ctor_get(v_self_364_, 0);
v_pkg_366_ = lean_ctor_get(v_lib_365_, 0);
v_name_367_ = lean_ctor_get(v_self_364_, 1);
v_keyName_368_ = lean_ctor_get(v_pkg_366_, 2);
v___x_369_ = l_Lake_Module_leanFacet;
lean_inc(v_name_367_);
lean_inc(v_keyName_368_);
v___x_370_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_370_, 0, v_keyName_368_);
lean_ctor_set(v___x_370_, 1, v_name_367_);
v___x_371_ = l_Lake_Module_keyword;
v___x_372_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_372_, 0, v___x_370_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
lean_ctor_set(v___x_372_, 2, v_self_364_);
lean_ctor_set(v___x_372_, 3, v___x_369_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_header(lean_object* v_self_373_){
_start:
{
lean_object* v_lib_374_; lean_object* v_pkg_375_; lean_object* v_name_376_; lean_object* v_keyName_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v_lib_374_ = lean_ctor_get(v_self_373_, 0);
v_pkg_375_ = lean_ctor_get(v_lib_374_, 0);
v_name_376_ = lean_ctor_get(v_self_373_, 1);
v_keyName_377_ = lean_ctor_get(v_pkg_375_, 2);
v___x_378_ = l_Lake_Module_headerFacet;
lean_inc(v_name_376_);
lean_inc(v_keyName_377_);
v___x_379_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_379_, 0, v_keyName_377_);
lean_ctor_set(v___x_379_, 1, v_name_376_);
v___x_380_ = l_Lake_Module_keyword;
v___x_381_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_381_, 0, v___x_379_);
lean_ctor_set(v___x_381_, 1, v___x_380_);
lean_ctor_set(v___x_381_, 2, v_self_373_);
lean_ctor_set(v___x_381_, 3, v___x_378_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_imports(lean_object* v_self_382_){
_start:
{
lean_object* v_lib_383_; lean_object* v_pkg_384_; lean_object* v_name_385_; lean_object* v_keyName_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
v_lib_383_ = lean_ctor_get(v_self_382_, 0);
v_pkg_384_ = lean_ctor_get(v_lib_383_, 0);
v_name_385_ = lean_ctor_get(v_self_382_, 1);
v_keyName_386_ = lean_ctor_get(v_pkg_384_, 2);
v___x_387_ = ((lean_object*)(l_Lake_Module_importsFacet));
lean_inc(v_name_385_);
lean_inc(v_keyName_386_);
v___x_388_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_388_, 0, v_keyName_386_);
lean_ctor_set(v___x_388_, 1, v_name_385_);
v___x_389_ = l_Lake_Module_keyword;
v___x_390_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_390_, 0, v___x_388_);
lean_ctor_set(v___x_390_, 1, v___x_389_);
lean_ctor_set(v___x_390_, 2, v_self_382_);
lean_ctor_set(v___x_390_, 3, v___x_387_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_transImports(lean_object* v_self_391_){
_start:
{
lean_object* v_lib_392_; lean_object* v_pkg_393_; lean_object* v_name_394_; lean_object* v_keyName_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v_lib_392_ = lean_ctor_get(v_self_391_, 0);
v_pkg_393_ = lean_ctor_get(v_lib_392_, 0);
v_name_394_ = lean_ctor_get(v_self_391_, 1);
v_keyName_395_ = lean_ctor_get(v_pkg_393_, 2);
v___x_396_ = ((lean_object*)(l_Lake_Module_transImportsFacet));
lean_inc(v_name_394_);
lean_inc(v_keyName_395_);
v___x_397_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_397_, 0, v_keyName_395_);
lean_ctor_set(v___x_397_, 1, v_name_394_);
v___x_398_ = l_Lake_Module_keyword;
v___x_399_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_399_, 0, v___x_397_);
lean_ctor_set(v___x_399_, 1, v___x_398_);
lean_ctor_set(v___x_399_, 2, v_self_391_);
lean_ctor_set(v___x_399_, 3, v___x_396_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_precompileImports(lean_object* v_self_400_){
_start:
{
lean_object* v_lib_401_; lean_object* v_pkg_402_; lean_object* v_name_403_; lean_object* v_keyName_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v_lib_401_ = lean_ctor_get(v_self_400_, 0);
v_pkg_402_ = lean_ctor_get(v_lib_401_, 0);
v_name_403_ = lean_ctor_get(v_self_400_, 1);
v_keyName_404_ = lean_ctor_get(v_pkg_402_, 2);
v___x_405_ = ((lean_object*)(l_Lake_Module_precompileImportsFacet));
lean_inc(v_name_403_);
lean_inc(v_keyName_404_);
v___x_406_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_406_, 0, v_keyName_404_);
lean_ctor_set(v___x_406_, 1, v_name_403_);
v___x_407_ = l_Lake_Module_keyword;
v___x_408_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_408_, 0, v___x_406_);
lean_ctor_set(v___x_408_, 1, v___x_407_);
lean_ctor_set(v___x_408_, 2, v_self_400_);
lean_ctor_set(v___x_408_, 3, v___x_405_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_presetup(lean_object* v_self_409_){
_start:
{
lean_object* v_lib_410_; lean_object* v_pkg_411_; lean_object* v_name_412_; lean_object* v_keyName_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v_lib_410_ = lean_ctor_get(v_self_409_, 0);
v_pkg_411_ = lean_ctor_get(v_lib_410_, 0);
v_name_412_ = lean_ctor_get(v_self_409_, 1);
v_keyName_413_ = lean_ctor_get(v_pkg_411_, 2);
v___x_414_ = ((lean_object*)(l_Lake_Module_presetupFacet));
lean_inc(v_name_412_);
lean_inc(v_keyName_413_);
v___x_415_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_415_, 0, v_keyName_413_);
lean_ctor_set(v___x_415_, 1, v_name_412_);
v___x_416_ = l_Lake_Module_keyword;
v___x_417_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_417_, 0, v___x_415_);
lean_ctor_set(v___x_417_, 1, v___x_416_);
lean_ctor_set(v___x_417_, 2, v_self_409_);
lean_ctor_set(v___x_417_, 3, v___x_414_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_setup(lean_object* v_self_418_){
_start:
{
lean_object* v_lib_419_; lean_object* v_pkg_420_; lean_object* v_name_421_; lean_object* v_keyName_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v_lib_419_ = lean_ctor_get(v_self_418_, 0);
v_pkg_420_ = lean_ctor_get(v_lib_419_, 0);
v_name_421_ = lean_ctor_get(v_self_418_, 1);
v_keyName_422_ = lean_ctor_get(v_pkg_420_, 2);
v___x_423_ = l_Lake_Module_setupFacet;
lean_inc(v_name_421_);
lean_inc(v_keyName_422_);
v___x_424_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_424_, 0, v_keyName_422_);
lean_ctor_set(v___x_424_, 1, v_name_421_);
v___x_425_ = l_Lake_Module_keyword;
v___x_426_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_426_, 0, v___x_424_);
lean_ctor_set(v___x_426_, 1, v___x_425_);
lean_ctor_set(v___x_426_, 2, v_self_418_);
lean_ctor_set(v___x_426_, 3, v___x_423_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_depTrace(lean_object* v_self_427_){
_start:
{
lean_object* v_lib_428_; lean_object* v_pkg_429_; lean_object* v_name_430_; lean_object* v_keyName_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
v_lib_428_ = lean_ctor_get(v_self_427_, 0);
v_pkg_429_ = lean_ctor_get(v_lib_428_, 0);
v_name_430_ = lean_ctor_get(v_self_427_, 1);
v_keyName_431_ = lean_ctor_get(v_pkg_429_, 2);
v___x_432_ = l_Lake_Module_depTraceFacet;
lean_inc(v_name_430_);
lean_inc(v_keyName_431_);
v___x_433_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_433_, 0, v_keyName_431_);
lean_ctor_set(v___x_433_, 1, v_name_430_);
v___x_434_ = l_Lake_Module_keyword;
v___x_435_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_435_, 0, v___x_433_);
lean_ctor_set(v___x_435_, 1, v___x_434_);
lean_ctor_set(v___x_435_, 2, v_self_427_);
lean_ctor_set(v___x_435_, 3, v___x_432_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_depHash(lean_object* v_self_436_){
_start:
{
lean_object* v_lib_437_; lean_object* v_pkg_438_; lean_object* v_name_439_; lean_object* v_keyName_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; 
v_lib_437_ = lean_ctor_get(v_self_436_, 0);
v_pkg_438_ = lean_ctor_get(v_lib_437_, 0);
v_name_439_ = lean_ctor_get(v_self_436_, 1);
v_keyName_440_ = lean_ctor_get(v_pkg_438_, 2);
v___x_441_ = l_Lake_Module_depHashFacet;
lean_inc(v_name_439_);
lean_inc(v_keyName_440_);
v___x_442_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_442_, 0, v_keyName_440_);
lean_ctor_set(v___x_442_, 1, v_name_439_);
v___x_443_ = l_Lake_Module_keyword;
v___x_444_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_444_, 0, v___x_442_);
lean_ctor_set(v___x_444_, 1, v___x_443_);
lean_ctor_set(v___x_444_, 2, v_self_436_);
lean_ctor_set(v___x_444_, 3, v___x_441_);
return v___x_444_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_deps(lean_object* v_self_445_){
_start:
{
lean_object* v_lib_446_; lean_object* v_pkg_447_; lean_object* v_name_448_; lean_object* v_keyName_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v_lib_446_ = lean_ctor_get(v_self_445_, 0);
v_pkg_447_ = lean_ctor_get(v_lib_446_, 0);
v_name_448_ = lean_ctor_get(v_self_445_, 1);
v_keyName_449_ = lean_ctor_get(v_pkg_447_, 2);
v___x_450_ = l_Lake_Module_depsFacet;
lean_inc(v_name_448_);
lean_inc(v_keyName_449_);
v___x_451_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_451_, 0, v_keyName_449_);
lean_ctor_set(v___x_451_, 1, v_name_448_);
v___x_452_ = l_Lake_Module_keyword;
v___x_453_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_453_, 0, v___x_451_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
lean_ctor_set(v___x_453_, 2, v_self_445_);
lean_ctor_set(v___x_453_, 3, v___x_450_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_importInfo(lean_object* v_self_454_){
_start:
{
lean_object* v_lib_455_; lean_object* v_pkg_456_; lean_object* v_name_457_; lean_object* v_keyName_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
v_lib_455_ = lean_ctor_get(v_self_454_, 0);
v_pkg_456_ = lean_ctor_get(v_lib_455_, 0);
v_name_457_ = lean_ctor_get(v_self_454_, 1);
v_keyName_458_ = lean_ctor_get(v_pkg_456_, 2);
v___x_459_ = l_Lake_Module_importInfoFacet;
lean_inc(v_name_457_);
lean_inc(v_keyName_458_);
v___x_460_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_460_, 0, v_keyName_458_);
lean_ctor_set(v___x_460_, 1, v_name_457_);
v___x_461_ = l_Lake_Module_keyword;
v___x_462_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_462_, 0, v___x_460_);
lean_ctor_set(v___x_462_, 1, v___x_461_);
lean_ctor_set(v___x_462_, 2, v_self_454_);
lean_ctor_set(v___x_462_, 3, v___x_459_);
return v___x_462_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_exportInfo(lean_object* v_self_463_){
_start:
{
lean_object* v_lib_464_; lean_object* v_pkg_465_; lean_object* v_name_466_; lean_object* v_keyName_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; 
v_lib_464_ = lean_ctor_get(v_self_463_, 0);
v_pkg_465_ = lean_ctor_get(v_lib_464_, 0);
v_name_466_ = lean_ctor_get(v_self_463_, 1);
v_keyName_467_ = lean_ctor_get(v_pkg_465_, 2);
v___x_468_ = l_Lake_Module_exportInfoFacet;
lean_inc(v_name_466_);
lean_inc(v_keyName_467_);
v___x_469_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_469_, 0, v_keyName_467_);
lean_ctor_set(v___x_469_, 1, v_name_466_);
v___x_470_ = l_Lake_Module_keyword;
v___x_471_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_471_, 0, v___x_469_);
lean_ctor_set(v___x_471_, 1, v___x_470_);
lean_ctor_set(v___x_471_, 2, v_self_463_);
lean_ctor_set(v___x_471_, 3, v___x_468_);
return v___x_471_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_metaExportInfo(lean_object* v_self_472_){
_start:
{
lean_object* v_lib_473_; lean_object* v_pkg_474_; lean_object* v_name_475_; lean_object* v_keyName_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v_lib_473_ = lean_ctor_get(v_self_472_, 0);
v_pkg_474_ = lean_ctor_get(v_lib_473_, 0);
v_name_475_ = lean_ctor_get(v_self_472_, 1);
v_keyName_476_ = lean_ctor_get(v_pkg_474_, 2);
v___x_477_ = l_Lake_Module_metaExportInfoFacet;
lean_inc(v_name_475_);
lean_inc(v_keyName_476_);
v___x_478_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_478_, 0, v_keyName_476_);
lean_ctor_set(v___x_478_, 1, v_name_475_);
v___x_479_ = l_Lake_Module_keyword;
v___x_480_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_480_, 0, v___x_478_);
lean_ctor_set(v___x_480_, 1, v___x_479_);
lean_ctor_set(v___x_480_, 2, v_self_472_);
lean_ctor_set(v___x_480_, 3, v___x_477_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_importArts(lean_object* v_self_481_){
_start:
{
lean_object* v_lib_482_; lean_object* v_pkg_483_; lean_object* v_name_484_; lean_object* v_keyName_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v_lib_482_ = lean_ctor_get(v_self_481_, 0);
v_pkg_483_ = lean_ctor_get(v_lib_482_, 0);
v_name_484_ = lean_ctor_get(v_self_481_, 1);
v_keyName_485_ = lean_ctor_get(v_pkg_483_, 2);
v___x_486_ = l_Lake_Module_importArtsFacet;
lean_inc(v_name_484_);
lean_inc(v_keyName_485_);
v___x_487_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_487_, 0, v_keyName_485_);
lean_ctor_set(v___x_487_, 1, v_name_484_);
v___x_488_ = l_Lake_Module_keyword;
v___x_489_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_489_, 0, v___x_487_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
lean_ctor_set(v___x_489_, 2, v_self_481_);
lean_ctor_set(v___x_489_, 3, v___x_486_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_importAllArts(lean_object* v_self_490_){
_start:
{
lean_object* v_lib_491_; lean_object* v_pkg_492_; lean_object* v_name_493_; lean_object* v_keyName_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v_lib_491_ = lean_ctor_get(v_self_490_, 0);
v_pkg_492_ = lean_ctor_get(v_lib_491_, 0);
v_name_493_ = lean_ctor_get(v_self_490_, 1);
v_keyName_494_ = lean_ctor_get(v_pkg_492_, 2);
v___x_495_ = l_Lake_Module_importAllArtsFacet;
lean_inc(v_name_493_);
lean_inc(v_keyName_494_);
v___x_496_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_496_, 0, v_keyName_494_);
lean_ctor_set(v___x_496_, 1, v_name_493_);
v___x_497_ = l_Lake_Module_keyword;
v___x_498_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_498_, 0, v___x_496_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
lean_ctor_set(v___x_498_, 2, v_self_490_);
lean_ctor_set(v___x_498_, 3, v___x_495_);
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_elabArts(lean_object* v_self_499_){
_start:
{
lean_object* v_lib_500_; lean_object* v_pkg_501_; lean_object* v_name_502_; lean_object* v_keyName_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v_lib_500_ = lean_ctor_get(v_self_499_, 0);
v_pkg_501_ = lean_ctor_get(v_lib_500_, 0);
v_name_502_ = lean_ctor_get(v_self_499_, 1);
v_keyName_503_ = lean_ctor_get(v_pkg_501_, 2);
v___x_504_ = l_Lake_Module_elabArtsFacet;
lean_inc(v_name_502_);
lean_inc(v_keyName_503_);
v___x_505_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_505_, 0, v_keyName_503_);
lean_ctor_set(v___x_505_, 1, v_name_502_);
v___x_506_ = l_Lake_Module_keyword;
v___x_507_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_507_, 0, v___x_505_);
lean_ctor_set(v___x_507_, 1, v___x_506_);
lean_ctor_set(v___x_507_, 2, v_self_499_);
lean_ctor_set(v___x_507_, 3, v___x_504_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irArts(lean_object* v_self_508_){
_start:
{
lean_object* v_lib_509_; lean_object* v_pkg_510_; lean_object* v_name_511_; lean_object* v_keyName_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v_lib_509_ = lean_ctor_get(v_self_508_, 0);
v_pkg_510_ = lean_ctor_get(v_lib_509_, 0);
v_name_511_ = lean_ctor_get(v_self_508_, 1);
v_keyName_512_ = lean_ctor_get(v_pkg_510_, 2);
v___x_513_ = l_Lake_Module_irArtsFacet;
lean_inc(v_name_511_);
lean_inc(v_keyName_512_);
v___x_514_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_514_, 0, v_keyName_512_);
lean_ctor_set(v___x_514_, 1, v_name_511_);
v___x_515_ = l_Lake_Module_keyword;
v___x_516_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_516_, 0, v___x_514_);
lean_ctor_set(v___x_516_, 1, v___x_515_);
lean_ctor_set(v___x_516_, 2, v_self_508_);
lean_ctor_set(v___x_516_, 3, v___x_513_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanArts(lean_object* v_self_517_){
_start:
{
lean_object* v_lib_518_; lean_object* v_pkg_519_; lean_object* v_name_520_; lean_object* v_keyName_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v_lib_518_ = lean_ctor_get(v_self_517_, 0);
v_pkg_519_ = lean_ctor_get(v_lib_518_, 0);
v_name_520_ = lean_ctor_get(v_self_517_, 1);
v_keyName_521_ = lean_ctor_get(v_pkg_519_, 2);
v___x_522_ = l_Lake_Module_leanArtsFacet;
lean_inc(v_name_520_);
lean_inc(v_keyName_521_);
v___x_523_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_523_, 0, v_keyName_521_);
lean_ctor_set(v___x_523_, 1, v_name_520_);
v___x_524_ = l_Lake_Module_keyword;
v___x_525_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_525_, 0, v___x_523_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
lean_ctor_set(v___x_525_, 2, v_self_517_);
lean_ctor_set(v___x_525_, 3, v___x_522_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_olean(lean_object* v_self_526_){
_start:
{
lean_object* v_lib_527_; lean_object* v_pkg_528_; lean_object* v_name_529_; lean_object* v_keyName_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; 
v_lib_527_ = lean_ctor_get(v_self_526_, 0);
v_pkg_528_ = lean_ctor_get(v_lib_527_, 0);
v_name_529_ = lean_ctor_get(v_self_526_, 1);
v_keyName_530_ = lean_ctor_get(v_pkg_528_, 2);
v___x_531_ = l_Lake_Module_oleanFacet;
lean_inc(v_name_529_);
lean_inc(v_keyName_530_);
v___x_532_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_532_, 0, v_keyName_530_);
lean_ctor_set(v___x_532_, 1, v_name_529_);
v___x_533_ = l_Lake_Module_keyword;
v___x_534_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_534_, 0, v___x_532_);
lean_ctor_set(v___x_534_, 1, v___x_533_);
lean_ctor_set(v___x_534_, 2, v_self_526_);
lean_ctor_set(v___x_534_, 3, v___x_531_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanServer(lean_object* v_self_535_){
_start:
{
lean_object* v_lib_536_; lean_object* v_pkg_537_; lean_object* v_name_538_; lean_object* v_keyName_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; 
v_lib_536_ = lean_ctor_get(v_self_535_, 0);
v_pkg_537_ = lean_ctor_get(v_lib_536_, 0);
v_name_538_ = lean_ctor_get(v_self_535_, 1);
v_keyName_539_ = lean_ctor_get(v_pkg_537_, 2);
v___x_540_ = l_Lake_Module_oleanServerFacet;
lean_inc(v_name_538_);
lean_inc(v_keyName_539_);
v___x_541_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_541_, 0, v_keyName_539_);
lean_ctor_set(v___x_541_, 1, v_name_538_);
v___x_542_ = l_Lake_Module_keyword;
v___x_543_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_543_, 0, v___x_541_);
lean_ctor_set(v___x_543_, 1, v___x_542_);
lean_ctor_set(v___x_543_, 2, v_self_535_);
lean_ctor_set(v___x_543_, 3, v___x_540_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanPrivate(lean_object* v_self_544_){
_start:
{
lean_object* v_lib_545_; lean_object* v_pkg_546_; lean_object* v_name_547_; lean_object* v_keyName_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v_lib_545_ = lean_ctor_get(v_self_544_, 0);
v_pkg_546_ = lean_ctor_get(v_lib_545_, 0);
v_name_547_ = lean_ctor_get(v_self_544_, 1);
v_keyName_548_ = lean_ctor_get(v_pkg_546_, 2);
v___x_549_ = l_Lake_Module_oleanPrivateFacet;
lean_inc(v_name_547_);
lean_inc(v_keyName_548_);
v___x_550_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_550_, 0, v_keyName_548_);
lean_ctor_set(v___x_550_, 1, v_name_547_);
v___x_551_ = l_Lake_Module_keyword;
v___x_552_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_552_, 0, v___x_550_);
lean_ctor_set(v___x_552_, 1, v___x_551_);
lean_ctor_set(v___x_552_, 2, v_self_544_);
lean_ctor_set(v___x_552_, 3, v___x_549_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ilean(lean_object* v_self_553_){
_start:
{
lean_object* v_lib_554_; lean_object* v_pkg_555_; lean_object* v_name_556_; lean_object* v_keyName_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; 
v_lib_554_ = lean_ctor_get(v_self_553_, 0);
v_pkg_555_ = lean_ctor_get(v_lib_554_, 0);
v_name_556_ = lean_ctor_get(v_self_553_, 1);
v_keyName_557_ = lean_ctor_get(v_pkg_555_, 2);
v___x_558_ = l_Lake_Module_ileanFacet;
lean_inc(v_name_556_);
lean_inc(v_keyName_557_);
v___x_559_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_559_, 0, v_keyName_557_);
lean_ctor_set(v___x_559_, 1, v_name_556_);
v___x_560_ = l_Lake_Module_keyword;
v___x_561_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_561_, 0, v___x_559_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
lean_ctor_set(v___x_561_, 2, v_self_553_);
lean_ctor_set(v___x_561_, 3, v___x_558_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irSig(lean_object* v_self_562_){
_start:
{
lean_object* v_lib_563_; lean_object* v_pkg_564_; lean_object* v_name_565_; lean_object* v_keyName_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
v_lib_563_ = lean_ctor_get(v_self_562_, 0);
v_pkg_564_ = lean_ctor_get(v_lib_563_, 0);
v_name_565_ = lean_ctor_get(v_self_562_, 1);
v_keyName_566_ = lean_ctor_get(v_pkg_564_, 2);
v___x_567_ = l_Lake_Module_irSigFacet;
lean_inc(v_name_565_);
lean_inc(v_keyName_566_);
v___x_568_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_568_, 0, v_keyName_566_);
lean_ctor_set(v___x_568_, 1, v_name_565_);
v___x_569_ = l_Lake_Module_keyword;
v___x_570_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_570_, 0, v___x_568_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
lean_ctor_set(v___x_570_, 2, v_self_562_);
lean_ctor_set(v___x_570_, 3, v___x_567_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ir(lean_object* v_self_571_){
_start:
{
lean_object* v_lib_572_; lean_object* v_pkg_573_; lean_object* v_name_574_; lean_object* v_keyName_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
v_lib_572_ = lean_ctor_get(v_self_571_, 0);
v_pkg_573_ = lean_ctor_get(v_lib_572_, 0);
v_name_574_ = lean_ctor_get(v_self_571_, 1);
v_keyName_575_ = lean_ctor_get(v_pkg_573_, 2);
v___x_576_ = l_Lake_Module_irFacet;
lean_inc(v_name_574_);
lean_inc(v_keyName_575_);
v___x_577_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_577_, 0, v_keyName_575_);
lean_ctor_set(v___x_577_, 1, v_name_574_);
v___x_578_ = l_Lake_Module_keyword;
v___x_579_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_579_, 0, v___x_577_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
lean_ctor_set(v___x_579_, 2, v_self_571_);
lean_ctor_set(v___x_579_, 3, v___x_576_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_c(lean_object* v_self_580_){
_start:
{
lean_object* v_lib_581_; lean_object* v_pkg_582_; lean_object* v_name_583_; lean_object* v_keyName_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; 
v_lib_581_ = lean_ctor_get(v_self_580_, 0);
v_pkg_582_ = lean_ctor_get(v_lib_581_, 0);
v_name_583_ = lean_ctor_get(v_self_580_, 1);
v_keyName_584_ = lean_ctor_get(v_pkg_582_, 2);
v___x_585_ = l_Lake_Module_cFacet;
lean_inc(v_name_583_);
lean_inc(v_keyName_584_);
v___x_586_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_586_, 0, v_keyName_584_);
lean_ctor_set(v___x_586_, 1, v_name_583_);
v___x_587_ = l_Lake_Module_keyword;
v___x_588_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_588_, 0, v___x_586_);
lean_ctor_set(v___x_588_, 1, v___x_587_);
lean_ctor_set(v___x_588_, 2, v_self_580_);
lean_ctor_set(v___x_588_, 3, v___x_585_);
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bc(lean_object* v_self_589_){
_start:
{
lean_object* v_lib_590_; lean_object* v_pkg_591_; lean_object* v_name_592_; lean_object* v_keyName_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; 
v_lib_590_ = lean_ctor_get(v_self_589_, 0);
v_pkg_591_ = lean_ctor_get(v_lib_590_, 0);
v_name_592_ = lean_ctor_get(v_self_589_, 1);
v_keyName_593_ = lean_ctor_get(v_pkg_591_, 2);
v___x_594_ = l_Lake_Module_bcFacet;
lean_inc(v_name_592_);
lean_inc(v_keyName_593_);
v___x_595_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_595_, 0, v_keyName_593_);
lean_ctor_set(v___x_595_, 1, v_name_592_);
v___x_596_ = l_Lake_Module_keyword;
v___x_597_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_597_, 0, v___x_595_);
lean_ctor_set(v___x_597_, 1, v___x_596_);
lean_ctor_set(v___x_597_, 2, v_self_589_);
lean_ctor_set(v___x_597_, 3, v___x_594_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ltar(lean_object* v_self_598_){
_start:
{
lean_object* v_lib_599_; lean_object* v_pkg_600_; lean_object* v_name_601_; lean_object* v_keyName_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v_lib_599_ = lean_ctor_get(v_self_598_, 0);
v_pkg_600_ = lean_ctor_get(v_lib_599_, 0);
v_name_601_ = lean_ctor_get(v_self_598_, 1);
v_keyName_602_ = lean_ctor_get(v_pkg_600_, 2);
v___x_603_ = l_Lake_Module_ltarFacet;
lean_inc(v_name_601_);
lean_inc(v_keyName_602_);
v___x_604_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_604_, 0, v_keyName_602_);
lean_ctor_set(v___x_604_, 1, v_name_601_);
v___x_605_ = l_Lake_Module_keyword;
v___x_606_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_606_, 0, v___x_604_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
lean_ctor_set(v___x_606_, 2, v_self_598_);
lean_ctor_set(v___x_606_, 3, v___x_603_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_o(lean_object* v_self_607_){
_start:
{
lean_object* v_lib_608_; lean_object* v_pkg_609_; lean_object* v_name_610_; lean_object* v_keyName_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v_lib_608_ = lean_ctor_get(v_self_607_, 0);
v_pkg_609_ = lean_ctor_get(v_lib_608_, 0);
v_name_610_ = lean_ctor_get(v_self_607_, 1);
v_keyName_611_ = lean_ctor_get(v_pkg_609_, 2);
v___x_612_ = l_Lake_Module_oFacet;
lean_inc(v_name_610_);
lean_inc(v_keyName_611_);
v___x_613_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_613_, 0, v_keyName_611_);
lean_ctor_set(v___x_613_, 1, v_name_610_);
v___x_614_ = l_Lake_Module_keyword;
v___x_615_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_615_, 0, v___x_613_);
lean_ctor_set(v___x_615_, 1, v___x_614_);
lean_ctor_set(v___x_615_, 2, v_self_607_);
lean_ctor_set(v___x_615_, 3, v___x_612_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oExport(lean_object* v_self_616_){
_start:
{
lean_object* v_lib_617_; lean_object* v_pkg_618_; lean_object* v_name_619_; lean_object* v_keyName_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v_lib_617_ = lean_ctor_get(v_self_616_, 0);
v_pkg_618_ = lean_ctor_get(v_lib_617_, 0);
v_name_619_ = lean_ctor_get(v_self_616_, 1);
v_keyName_620_ = lean_ctor_get(v_pkg_618_, 2);
v___x_621_ = l_Lake_Module_oExportFacet;
lean_inc(v_name_619_);
lean_inc(v_keyName_620_);
v___x_622_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_622_, 0, v_keyName_620_);
lean_ctor_set(v___x_622_, 1, v_name_619_);
v___x_623_ = l_Lake_Module_keyword;
v___x_624_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_624_, 0, v___x_622_);
lean_ctor_set(v___x_624_, 1, v___x_623_);
lean_ctor_set(v___x_624_, 2, v_self_616_);
lean_ctor_set(v___x_624_, 3, v___x_621_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oNoExport(lean_object* v_self_625_){
_start:
{
lean_object* v_lib_626_; lean_object* v_pkg_627_; lean_object* v_name_628_; lean_object* v_keyName_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; 
v_lib_626_ = lean_ctor_get(v_self_625_, 0);
v_pkg_627_ = lean_ctor_get(v_lib_626_, 0);
v_name_628_ = lean_ctor_get(v_self_625_, 1);
v_keyName_629_ = lean_ctor_get(v_pkg_627_, 2);
v___x_630_ = l_Lake_Module_oNoExportFacet;
lean_inc(v_name_628_);
lean_inc(v_keyName_629_);
v___x_631_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_631_, 0, v_keyName_629_);
lean_ctor_set(v___x_631_, 1, v_name_628_);
v___x_632_ = l_Lake_Module_keyword;
v___x_633_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_633_, 0, v___x_631_);
lean_ctor_set(v___x_633_, 1, v___x_632_);
lean_ctor_set(v___x_633_, 2, v_self_625_);
lean_ctor_set(v___x_633_, 3, v___x_630_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_co(lean_object* v_self_634_){
_start:
{
lean_object* v_lib_635_; lean_object* v_pkg_636_; lean_object* v_name_637_; lean_object* v_keyName_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; 
v_lib_635_ = lean_ctor_get(v_self_634_, 0);
v_pkg_636_ = lean_ctor_get(v_lib_635_, 0);
v_name_637_ = lean_ctor_get(v_self_634_, 1);
v_keyName_638_ = lean_ctor_get(v_pkg_636_, 2);
v___x_639_ = l_Lake_Module_coFacet;
lean_inc(v_name_637_);
lean_inc(v_keyName_638_);
v___x_640_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_640_, 0, v_keyName_638_);
lean_ctor_set(v___x_640_, 1, v_name_637_);
v___x_641_ = l_Lake_Module_keyword;
v___x_642_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_642_, 0, v___x_640_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
lean_ctor_set(v___x_642_, 2, v_self_634_);
lean_ctor_set(v___x_642_, 3, v___x_639_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_coExport(lean_object* v_self_643_){
_start:
{
lean_object* v_lib_644_; lean_object* v_pkg_645_; lean_object* v_name_646_; lean_object* v_keyName_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
v_lib_644_ = lean_ctor_get(v_self_643_, 0);
v_pkg_645_ = lean_ctor_get(v_lib_644_, 0);
v_name_646_ = lean_ctor_get(v_self_643_, 1);
v_keyName_647_ = lean_ctor_get(v_pkg_645_, 2);
v___x_648_ = l_Lake_Module_coExportFacet;
lean_inc(v_name_646_);
lean_inc(v_keyName_647_);
v___x_649_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_649_, 0, v_keyName_647_);
lean_ctor_set(v___x_649_, 1, v_name_646_);
v___x_650_ = l_Lake_Module_keyword;
v___x_651_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_651_, 0, v___x_649_);
lean_ctor_set(v___x_651_, 1, v___x_650_);
lean_ctor_set(v___x_651_, 2, v_self_643_);
lean_ctor_set(v___x_651_, 3, v___x_648_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_coNoExport(lean_object* v_self_652_){
_start:
{
lean_object* v_lib_653_; lean_object* v_pkg_654_; lean_object* v_name_655_; lean_object* v_keyName_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v_lib_653_ = lean_ctor_get(v_self_652_, 0);
v_pkg_654_ = lean_ctor_get(v_lib_653_, 0);
v_name_655_ = lean_ctor_get(v_self_652_, 1);
v_keyName_656_ = lean_ctor_get(v_pkg_654_, 2);
v___x_657_ = l_Lake_Module_coNoExportFacet;
lean_inc(v_name_655_);
lean_inc(v_keyName_656_);
v___x_658_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_658_, 0, v_keyName_656_);
lean_ctor_set(v___x_658_, 1, v_name_655_);
v___x_659_ = l_Lake_Module_keyword;
v___x_660_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_660_, 0, v___x_658_);
lean_ctor_set(v___x_660_, 1, v___x_659_);
lean_ctor_set(v___x_660_, 2, v_self_652_);
lean_ctor_set(v___x_660_, 3, v___x_657_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bco(lean_object* v_self_661_){
_start:
{
lean_object* v_lib_662_; lean_object* v_pkg_663_; lean_object* v_name_664_; lean_object* v_keyName_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v_lib_662_ = lean_ctor_get(v_self_661_, 0);
v_pkg_663_ = lean_ctor_get(v_lib_662_, 0);
v_name_664_ = lean_ctor_get(v_self_661_, 1);
v_keyName_665_ = lean_ctor_get(v_pkg_663_, 2);
v___x_666_ = l_Lake_Module_bcoFacet;
lean_inc(v_name_664_);
lean_inc(v_keyName_665_);
v___x_667_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_667_, 0, v_keyName_665_);
lean_ctor_set(v___x_667_, 1, v_name_664_);
v___x_668_ = l_Lake_Module_keyword;
v___x_669_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_669_, 0, v___x_667_);
lean_ctor_set(v___x_669_, 1, v___x_668_);
lean_ctor_set(v___x_669_, 2, v_self_661_);
lean_ctor_set(v___x_669_, 3, v___x_666_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_linkInfoExport(lean_object* v_self_670_){
_start:
{
lean_object* v_lib_671_; lean_object* v_pkg_672_; lean_object* v_name_673_; lean_object* v_keyName_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; 
v_lib_671_ = lean_ctor_get(v_self_670_, 0);
v_pkg_672_ = lean_ctor_get(v_lib_671_, 0);
v_name_673_ = lean_ctor_get(v_self_670_, 1);
v_keyName_674_ = lean_ctor_get(v_pkg_672_, 2);
v___x_675_ = l_Lake_Module_linkInfoExportFacet;
lean_inc(v_name_673_);
lean_inc(v_keyName_674_);
v___x_676_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_676_, 0, v_keyName_674_);
lean_ctor_set(v___x_676_, 1, v_name_673_);
v___x_677_ = l_Lake_Module_keyword;
v___x_678_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_678_, 0, v___x_676_);
lean_ctor_set(v___x_678_, 1, v___x_677_);
lean_ctor_set(v___x_678_, 2, v_self_670_);
lean_ctor_set(v___x_678_, 3, v___x_675_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_linkInfoNoExport(lean_object* v_self_679_){
_start:
{
lean_object* v_lib_680_; lean_object* v_pkg_681_; lean_object* v_name_682_; lean_object* v_keyName_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; 
v_lib_680_ = lean_ctor_get(v_self_679_, 0);
v_pkg_681_ = lean_ctor_get(v_lib_680_, 0);
v_name_682_ = lean_ctor_get(v_self_679_, 1);
v_keyName_683_ = lean_ctor_get(v_pkg_681_, 2);
v___x_684_ = l_Lake_Module_linkInfoNoExportFacet;
lean_inc(v_name_682_);
lean_inc(v_keyName_683_);
v___x_685_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_685_, 0, v_keyName_683_);
lean_ctor_set(v___x_685_, 1, v_name_682_);
v___x_686_ = l_Lake_Module_keyword;
v___x_687_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_687_, 0, v___x_685_);
lean_ctor_set(v___x_687_, 1, v___x_686_);
lean_ctor_set(v___x_687_, 2, v_self_679_);
lean_ctor_set(v___x_687_, 3, v___x_684_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlib(lean_object* v_self_688_){
_start:
{
lean_object* v_lib_689_; lean_object* v_pkg_690_; lean_object* v_name_691_; lean_object* v_keyName_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
v_lib_689_ = lean_ctor_get(v_self_688_, 0);
v_pkg_690_ = lean_ctor_get(v_lib_689_, 0);
v_name_691_ = lean_ctor_get(v_self_688_, 1);
v_keyName_692_ = lean_ctor_get(v_pkg_690_, 2);
v___x_693_ = ((lean_object*)(l_Lake_Module_dynlibFacet));
lean_inc(v_name_691_);
lean_inc(v_keyName_692_);
v___x_694_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_694_, 0, v_keyName_692_);
lean_ctor_set(v___x_694_, 1, v_name_691_);
v___x_695_ = l_Lake_Module_keyword;
v___x_696_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_696_, 0, v___x_694_);
lean_ctor_set(v___x_696_, 1, v___x_695_);
lean_ctor_set(v___x_696_, 2, v_self_688_);
lean_ctor_set(v___x_696_, 3, v___x_693_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_target(lean_object* v_target_697_, lean_object* v_self_698_){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_699_, 0, v_self_698_);
lean_ctor_set(v___x_699_, 1, v_target_697_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_facetCore(lean_object* v_facet_700_, lean_object* v_self_701_){
_start:
{
lean_object* v_keyName_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; 
v_keyName_702_ = lean_ctor_get(v_self_701_, 2);
lean_inc(v_keyName_702_);
v___x_703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_703_, 0, v_keyName_702_);
v___x_704_ = l_Lake_Package_keyword;
v___x_705_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_705_, 0, v___x_703_);
lean_ctor_set(v___x_705_, 1, v___x_704_);
lean_ctor_set(v___x_705_, 2, v_self_701_);
lean_ctor_set(v___x_705_, 3, v_facet_700_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_facet(lean_object* v_facet_706_, lean_object* v_self_707_){
_start:
{
lean_object* v_keyName_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v_keyName_708_ = lean_ctor_get(v_self_707_, 2);
v___x_709_ = l_Lake_Package_keyword;
v___x_710_ = l_Lean_Name_append(v___x_709_, v_facet_706_);
lean_inc(v_keyName_708_);
v___x_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_711_, 0, v_keyName_708_);
v___x_712_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_712_, 0, v___x_711_);
lean_ctor_set(v___x_712_, 1, v___x_709_);
lean_ctor_set(v___x_712_, 2, v_self_707_);
lean_ctor_set(v___x_712_, 3, v___x_710_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCache(lean_object* v_self_713_){
_start:
{
lean_object* v_keyName_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v_keyName_714_ = lean_ctor_get(v_self_713_, 2);
v___x_715_ = l_Lake_Package_buildCacheFacet;
lean_inc(v_keyName_714_);
v___x_716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_716_, 0, v_keyName_714_);
v___x_717_ = l_Lake_Package_keyword;
v___x_718_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_718_, 0, v___x_716_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
lean_ctor_set(v___x_718_, 2, v_self_713_);
lean_ctor_set(v___x_718_, 3, v___x_715_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBuildCache(lean_object* v_self_719_){
_start:
{
lean_object* v_keyName_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; 
v_keyName_720_ = lean_ctor_get(v_self_719_, 2);
v___x_721_ = l_Lake_Package_optBuildCacheFacet;
lean_inc(v_keyName_720_);
v___x_722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_722_, 0, v_keyName_720_);
v___x_723_ = l_Lake_Package_keyword;
v___x_724_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_724_, 0, v___x_722_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
lean_ctor_set(v___x_724_, 2, v_self_719_);
lean_ctor_set(v___x_724_, 3, v___x_721_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_reservoirBarrel(lean_object* v_self_725_){
_start:
{
lean_object* v_keyName_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
v_keyName_726_ = lean_ctor_get(v_self_725_, 2);
v___x_727_ = l_Lake_Package_reservoirBarrelFacet;
lean_inc(v_keyName_726_);
v___x_728_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_728_, 0, v_keyName_726_);
v___x_729_ = l_Lake_Package_keyword;
v___x_730_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_730_, 0, v___x_728_);
lean_ctor_set(v___x_730_, 1, v___x_729_);
lean_ctor_set(v___x_730_, 2, v_self_725_);
lean_ctor_set(v___x_730_, 3, v___x_727_);
return v___x_730_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optReservoirBarrel(lean_object* v_self_731_){
_start:
{
lean_object* v_keyName_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v_keyName_732_ = lean_ctor_get(v_self_731_, 2);
v___x_733_ = l_Lake_Package_optReservoirBarrelFacet;
lean_inc(v_keyName_732_);
v___x_734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_734_, 0, v_keyName_732_);
v___x_735_ = l_Lake_Package_keyword;
v___x_736_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_736_, 0, v___x_734_);
lean_ctor_set(v___x_736_, 1, v___x_735_);
lean_ctor_set(v___x_736_, 2, v_self_731_);
lean_ctor_set(v___x_736_, 3, v___x_733_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubRelease(lean_object* v_self_737_){
_start:
{
lean_object* v_keyName_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v_keyName_738_ = lean_ctor_get(v_self_737_, 2);
v___x_739_ = l_Lake_Package_gitHubReleaseFacet;
lean_inc(v_keyName_738_);
v___x_740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_740_, 0, v_keyName_738_);
v___x_741_ = l_Lake_Package_keyword;
v___x_742_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_742_, 0, v___x_740_);
lean_ctor_set(v___x_742_, 1, v___x_741_);
lean_ctor_set(v___x_742_, 2, v_self_737_);
lean_ctor_set(v___x_742_, 3, v___x_739_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubRelease(lean_object* v_self_743_){
_start:
{
lean_object* v_keyName_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; 
v_keyName_744_ = lean_ctor_get(v_self_743_, 2);
v___x_745_ = l_Lake_Package_optGitHubReleaseFacet;
lean_inc(v_keyName_744_);
v___x_746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_746_, 0, v_keyName_744_);
v___x_747_ = l_Lake_Package_keyword;
v___x_748_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_748_, 0, v___x_746_);
lean_ctor_set(v___x_748_, 1, v___x_747_);
lean_ctor_set(v___x_748_, 2, v_self_743_);
lean_ctor_set(v___x_748_, 3, v___x_745_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_extraDep(lean_object* v_self_749_){
_start:
{
lean_object* v_keyName_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; 
v_keyName_750_ = lean_ctor_get(v_self_749_, 2);
v___x_751_ = l_Lake_Package_extraDepFacet;
lean_inc(v_keyName_750_);
v___x_752_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_752_, 0, v_keyName_750_);
v___x_753_ = l_Lake_Package_keyword;
v___x_754_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_754_, 0, v___x_752_);
lean_ctor_set(v___x_754_, 1, v___x_753_);
lean_ctor_set(v___x_754_, 2, v_self_749_);
lean_ctor_set(v___x_754_, 3, v___x_751_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_deps(lean_object* v_self_755_){
_start:
{
lean_object* v_keyName_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; 
v_keyName_756_ = lean_ctor_get(v_self_755_, 2);
v___x_757_ = ((lean_object*)(l_Lake_Package_depsFacet));
lean_inc(v_keyName_756_);
v___x_758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_758_, 0, v_keyName_756_);
v___x_759_ = l_Lake_Package_keyword;
v___x_760_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_760_, 0, v___x_758_);
lean_ctor_set(v___x_760_, 1, v___x_759_);
lean_ctor_set(v___x_760_, 2, v_self_755_);
lean_ctor_set(v___x_760_, 3, v___x_757_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_defaultModules(lean_object* v_self_761_){
_start:
{
lean_object* v_keyName_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
v_keyName_762_ = lean_ctor_get(v_self_761_, 2);
v___x_763_ = ((lean_object*)(l_Lake_Package_defaultModulesFacet));
lean_inc(v_keyName_762_);
v___x_764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_764_, 0, v_keyName_762_);
v___x_765_ = l_Lake_Package_keyword;
v___x_766_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_766_, 0, v___x_764_);
lean_ctor_set(v___x_766_, 1, v___x_765_);
lean_ctor_set(v___x_766_, 2, v_self_761_);
lean_ctor_set(v___x_766_, 3, v___x_763_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_transDeps(lean_object* v_self_767_){
_start:
{
lean_object* v_keyName_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v_keyName_768_ = lean_ctor_get(v_self_767_, 2);
v___x_769_ = ((lean_object*)(l_Lake_Package_transDepsFacet));
lean_inc(v_keyName_768_);
v___x_770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_770_, 0, v_keyName_768_);
v___x_771_ = l_Lake_Package_keyword;
v___x_772_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_772_, 0, v___x_770_);
lean_ctor_set(v___x_772_, 1, v___x_771_);
lean_ctor_set(v___x_772_, 2, v_self_767_);
lean_ctor_set(v___x_772_, 3, v___x_769_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_facetCore(lean_object* v_facet_773_, lean_object* v_self_774_){
_start:
{
lean_object* v_pkg_775_; lean_object* v_name_776_; lean_object* v_keyName_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v_pkg_775_ = lean_ctor_get(v_self_774_, 0);
v_name_776_ = lean_ctor_get(v_self_774_, 1);
v_keyName_777_ = lean_ctor_get(v_pkg_775_, 2);
lean_inc(v_name_776_);
lean_inc(v_keyName_777_);
v___x_778_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_778_, 0, v_keyName_777_);
lean_ctor_set(v___x_778_, 1, v_name_776_);
v___x_779_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_780_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_780_, 0, v___x_778_);
lean_ctor_set(v___x_780_, 1, v___x_779_);
lean_ctor_set(v___x_780_, 2, v_self_774_);
lean_ctor_set(v___x_780_, 3, v_facet_773_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_facet(lean_object* v_facet_781_, lean_object* v_self_782_){
_start:
{
lean_object* v_pkg_783_; lean_object* v_name_784_; lean_object* v_keyName_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
v_pkg_783_ = lean_ctor_get(v_self_782_, 0);
v_name_784_ = lean_ctor_get(v_self_782_, 1);
v_keyName_785_ = lean_ctor_get(v_pkg_783_, 2);
v___x_786_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_787_ = l_Lean_Name_append(v___x_786_, v_facet_781_);
lean_inc(v_name_784_);
lean_inc(v_keyName_785_);
v___x_788_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_788_, 0, v_keyName_785_);
lean_ctor_set(v___x_788_, 1, v_name_784_);
v___x_789_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_789_, 0, v___x_788_);
lean_ctor_set(v___x_789_, 1, v___x_786_);
lean_ctor_set(v___x_789_, 2, v_self_782_);
lean_ctor_set(v___x_789_, 3, v___x_787_);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_default(lean_object* v_self_790_){
_start:
{
lean_object* v_pkg_791_; lean_object* v_name_792_; lean_object* v_keyName_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v_pkg_791_ = lean_ctor_get(v_self_790_, 0);
v_name_792_ = lean_ctor_get(v_self_790_, 1);
v_keyName_793_ = lean_ctor_get(v_pkg_791_, 2);
v___x_794_ = l_Lake_LeanLib_defaultFacet;
lean_inc(v_name_792_);
lean_inc(v_keyName_793_);
v___x_795_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_795_, 0, v_keyName_793_);
lean_ctor_set(v___x_795_, 1, v_name_792_);
v___x_796_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_797_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_797_, 0, v___x_795_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
lean_ctor_set(v___x_797_, 2, v_self_790_);
lean_ctor_set(v___x_797_, 3, v___x_794_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_modules(lean_object* v_self_798_){
_start:
{
lean_object* v_pkg_799_; lean_object* v_name_800_; lean_object* v_keyName_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; 
v_pkg_799_ = lean_ctor_get(v_self_798_, 0);
v_name_800_ = lean_ctor_get(v_self_798_, 1);
v_keyName_801_ = lean_ctor_get(v_pkg_799_, 2);
v___x_802_ = ((lean_object*)(l_Lake_LeanLib_modulesFacet));
lean_inc(v_name_800_);
lean_inc(v_keyName_801_);
v___x_803_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_803_, 0, v_keyName_801_);
lean_ctor_set(v___x_803_, 1, v_name_800_);
v___x_804_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_805_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_805_, 0, v___x_803_);
lean_ctor_set(v___x_805_, 1, v___x_804_);
lean_ctor_set(v___x_805_, 2, v_self_798_);
lean_ctor_set(v___x_805_, 3, v___x_802_);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArts(lean_object* v_self_806_){
_start:
{
lean_object* v_pkg_807_; lean_object* v_name_808_; lean_object* v_keyName_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v_pkg_807_ = lean_ctor_get(v_self_806_, 0);
v_name_808_ = lean_ctor_get(v_self_806_, 1);
v_keyName_809_ = lean_ctor_get(v_pkg_807_, 2);
v___x_810_ = l_Lake_LeanLib_elabArtsFacet;
lean_inc(v_name_808_);
lean_inc(v_keyName_809_);
v___x_811_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_811_, 0, v_keyName_809_);
lean_ctor_set(v___x_811_, 1, v_name_808_);
v___x_812_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_813_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_813_, 0, v___x_811_);
lean_ctor_set(v___x_813_, 1, v___x_812_);
lean_ctor_set(v___x_813_, 2, v_self_806_);
lean_ctor_set(v___x_813_, 3, v___x_810_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_irArts(lean_object* v_self_814_){
_start:
{
lean_object* v_pkg_815_; lean_object* v_name_816_; lean_object* v_keyName_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v_pkg_815_ = lean_ctor_get(v_self_814_, 0);
v_name_816_ = lean_ctor_get(v_self_814_, 1);
v_keyName_817_ = lean_ctor_get(v_pkg_815_, 2);
v___x_818_ = l_Lake_LeanLib_irArtsFacet;
lean_inc(v_name_816_);
lean_inc(v_keyName_817_);
v___x_819_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_819_, 0, v_keyName_817_);
lean_ctor_set(v___x_819_, 1, v_name_816_);
v___x_820_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_821_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_821_, 0, v___x_819_);
lean_ctor_set(v___x_821_, 1, v___x_820_);
lean_ctor_set(v___x_821_, 2, v_self_814_);
lean_ctor_set(v___x_821_, 3, v___x_818_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArts(lean_object* v_self_822_){
_start:
{
lean_object* v_pkg_823_; lean_object* v_name_824_; lean_object* v_keyName_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
v_pkg_823_ = lean_ctor_get(v_self_822_, 0);
v_name_824_ = lean_ctor_get(v_self_822_, 1);
v_keyName_825_ = lean_ctor_get(v_pkg_823_, 2);
v___x_826_ = l_Lake_LeanLib_leanArtsFacet;
lean_inc(v_name_824_);
lean_inc(v_keyName_825_);
v___x_827_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_827_, 0, v_keyName_825_);
lean_ctor_set(v___x_827_, 1, v_name_824_);
v___x_828_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_829_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_829_, 0, v___x_827_);
lean_ctor_set(v___x_829_, 1, v___x_828_);
lean_ctor_set(v___x_829_, 2, v_self_822_);
lean_ctor_set(v___x_829_, 3, v___x_826_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_static(lean_object* v_self_830_){
_start:
{
lean_object* v_pkg_831_; lean_object* v_name_832_; lean_object* v_keyName_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v_pkg_831_ = lean_ctor_get(v_self_830_, 0);
v_name_832_ = lean_ctor_get(v_self_830_, 1);
v_keyName_833_ = lean_ctor_get(v_pkg_831_, 2);
v___x_834_ = l_Lake_LeanLib_staticFacet;
lean_inc(v_name_832_);
lean_inc(v_keyName_833_);
v___x_835_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_835_, 0, v_keyName_833_);
lean_ctor_set(v___x_835_, 1, v_name_832_);
v___x_836_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_837_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_837_, 0, v___x_835_);
lean_ctor_set(v___x_837_, 1, v___x_836_);
lean_ctor_set(v___x_837_, 2, v_self_830_);
lean_ctor_set(v___x_837_, 3, v___x_834_);
return v___x_837_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExport(lean_object* v_self_838_){
_start:
{
lean_object* v_pkg_839_; lean_object* v_name_840_; lean_object* v_keyName_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
v_pkg_839_ = lean_ctor_get(v_self_838_, 0);
v_name_840_ = lean_ctor_get(v_self_838_, 1);
v_keyName_841_ = lean_ctor_get(v_pkg_839_, 2);
v___x_842_ = l_Lake_LeanLib_staticExportFacet;
lean_inc(v_name_840_);
lean_inc(v_keyName_841_);
v___x_843_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_843_, 0, v_keyName_841_);
lean_ctor_set(v___x_843_, 1, v_name_840_);
v___x_844_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_845_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_845_, 0, v___x_843_);
lean_ctor_set(v___x_845_, 1, v___x_844_);
lean_ctor_set(v___x_845_, 2, v_self_838_);
lean_ctor_set(v___x_845_, 3, v___x_842_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_shared(lean_object* v_self_846_){
_start:
{
lean_object* v_pkg_847_; lean_object* v_name_848_; lean_object* v_keyName_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v_pkg_847_ = lean_ctor_get(v_self_846_, 0);
v_name_848_ = lean_ctor_get(v_self_846_, 1);
v_keyName_849_ = lean_ctor_get(v_pkg_847_, 2);
v___x_850_ = l_Lake_LeanLib_sharedFacet;
lean_inc(v_name_848_);
lean_inc(v_keyName_849_);
v___x_851_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_851_, 0, v_keyName_849_);
lean_ctor_set(v___x_851_, 1, v_name_848_);
v___x_852_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_853_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_853_, 0, v___x_851_);
lean_ctor_set(v___x_853_, 1, v___x_852_);
lean_ctor_set(v___x_853_, 2, v_self_846_);
lean_ctor_set(v___x_853_, 3, v___x_850_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_extraDep(lean_object* v_self_854_){
_start:
{
lean_object* v_pkg_855_; lean_object* v_name_856_; lean_object* v_keyName_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v_pkg_855_ = lean_ctor_get(v_self_854_, 0);
v_name_856_ = lean_ctor_get(v_self_854_, 1);
v_keyName_857_ = lean_ctor_get(v_pkg_855_, 2);
v___x_858_ = l_Lake_LeanLib_extraDepFacet;
lean_inc(v_name_856_);
lean_inc(v_keyName_857_);
v___x_859_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_859_, 0, v_keyName_857_);
lean_ctor_set(v___x_859_, 1, v_name_856_);
v___x_860_ = ((lean_object*)(l_Lake_instDataKindLeanLib___closed__1));
v___x_861_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_861_, 0, v___x_859_);
lean_ctor_set(v___x_861_, 1, v___x_860_);
lean_ctor_set(v___x_861_, 2, v_self_854_);
lean_ctor_set(v___x_861_, 3, v___x_858_);
return v___x_861_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanExe_facetCore(lean_object* v_facet_862_, lean_object* v_self_863_){
_start:
{
lean_object* v_pkg_864_; lean_object* v_name_865_; lean_object* v_keyName_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v_pkg_864_ = lean_ctor_get(v_self_863_, 0);
v_name_865_ = lean_ctor_get(v_self_863_, 1);
v_keyName_866_ = lean_ctor_get(v_pkg_864_, 2);
lean_inc(v_name_865_);
lean_inc(v_keyName_866_);
v___x_867_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_867_, 0, v_keyName_866_);
lean_ctor_set(v___x_867_, 1, v_name_865_);
v___x_868_ = l_Lake_LeanExe_keyword;
v___x_869_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_869_, 0, v___x_867_);
lean_ctor_set(v___x_869_, 1, v___x_868_);
lean_ctor_set(v___x_869_, 2, v_self_863_);
lean_ctor_set(v___x_869_, 3, v_facet_862_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanExe_exe(lean_object* v_self_870_){
_start:
{
lean_object* v_pkg_871_; lean_object* v_name_872_; lean_object* v_keyName_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
v_pkg_871_ = lean_ctor_get(v_self_870_, 0);
v_name_872_ = lean_ctor_get(v_self_870_, 1);
v_keyName_873_ = lean_ctor_get(v_pkg_871_, 2);
v___x_874_ = l_Lake_LeanExe_exeFacet;
lean_inc(v_name_872_);
lean_inc(v_keyName_873_);
v___x_875_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_875_, 0, v_keyName_873_);
lean_ctor_set(v___x_875_, 1, v_name_872_);
v___x_876_ = l_Lake_LeanExe_keyword;
v___x_877_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_877_, 0, v___x_875_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
lean_ctor_set(v___x_877_, 2, v_self_870_);
lean_ctor_set(v___x_877_, 3, v___x_874_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_facetCore(lean_object* v_facet_878_, lean_object* v_self_879_){
_start:
{
lean_object* v_pkg_880_; lean_object* v_name_881_; lean_object* v_keyName_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; 
v_pkg_880_ = lean_ctor_get(v_self_879_, 0);
v_name_881_ = lean_ctor_get(v_self_879_, 1);
v_keyName_882_ = lean_ctor_get(v_pkg_880_, 2);
lean_inc(v_name_881_);
lean_inc(v_keyName_882_);
v___x_883_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_883_, 0, v_keyName_882_);
lean_ctor_set(v___x_883_, 1, v_name_881_);
v___x_884_ = l_Lake_ExternLib_keyword;
v___x_885_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_885_, 0, v___x_883_);
lean_ctor_set(v___x_885_, 1, v___x_884_);
lean_ctor_set(v___x_885_, 2, v_self_879_);
lean_ctor_set(v___x_885_, 3, v_facet_878_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_static(lean_object* v_self_886_){
_start:
{
lean_object* v_pkg_887_; lean_object* v_name_888_; lean_object* v_keyName_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; 
v_pkg_887_ = lean_ctor_get(v_self_886_, 0);
v_name_888_ = lean_ctor_get(v_self_886_, 1);
v_keyName_889_ = lean_ctor_get(v_pkg_887_, 2);
v___x_890_ = l_Lake_ExternLib_staticFacet;
lean_inc(v_name_888_);
lean_inc(v_keyName_889_);
v___x_891_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_891_, 0, v_keyName_889_);
lean_ctor_set(v___x_891_, 1, v_name_888_);
v___x_892_ = l_Lake_ExternLib_keyword;
v___x_893_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_893_, 0, v___x_891_);
lean_ctor_set(v___x_893_, 1, v___x_892_);
lean_ctor_set(v___x_893_, 2, v_self_886_);
lean_ctor_set(v___x_893_, 3, v___x_890_);
return v___x_893_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_shared(lean_object* v_self_894_){
_start:
{
lean_object* v_pkg_895_; lean_object* v_name_896_; lean_object* v_keyName_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; 
v_pkg_895_ = lean_ctor_get(v_self_894_, 0);
v_name_896_ = lean_ctor_get(v_self_894_, 1);
v_keyName_897_ = lean_ctor_get(v_pkg_895_, 2);
v___x_898_ = l_Lake_ExternLib_sharedFacet;
lean_inc(v_name_896_);
lean_inc(v_keyName_897_);
v___x_899_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_899_, 0, v_keyName_897_);
lean_ctor_set(v___x_899_, 1, v_name_896_);
v___x_900_ = l_Lake_ExternLib_keyword;
v___x_901_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_901_, 0, v___x_899_);
lean_ctor_set(v___x_901_, 1, v___x_900_);
lean_ctor_set(v___x_901_, 2, v_self_894_);
lean_ctor_set(v___x_901_, 3, v___x_898_);
return v___x_901_;
}
}
LEAN_EXPORT lean_object* l_Lake_ExternLib_dynlib(lean_object* v_self_902_){
_start:
{
lean_object* v_pkg_903_; lean_object* v_name_904_; lean_object* v_keyName_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; 
v_pkg_903_ = lean_ctor_get(v_self_902_, 0);
v_name_904_ = lean_ctor_get(v_self_902_, 1);
v_keyName_905_ = lean_ctor_get(v_pkg_903_, 2);
v___x_906_ = l_Lake_ExternLib_dynlibFacet;
lean_inc(v_name_904_);
lean_inc(v_keyName_905_);
v___x_907_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_907_, 0, v_keyName_905_);
lean_ctor_set(v___x_907_, 1, v_name_904_);
v___x_908_ = l_Lake_ExternLib_keyword;
v___x_909_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_909_, 0, v___x_907_);
lean_ctor_set(v___x_909_, 1, v___x_908_);
lean_ctor_set(v___x_909_, 2, v_self_902_);
lean_ctor_set(v___x_909_, 3, v___x_906_);
return v___x_909_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFile_facetCore(lean_object* v_facet_910_, lean_object* v_self_911_){
_start:
{
lean_object* v_pkg_912_; lean_object* v_name_913_; lean_object* v_keyName_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; 
v_pkg_912_ = lean_ctor_get(v_self_911_, 0);
v_name_913_ = lean_ctor_get(v_self_911_, 1);
v_keyName_914_ = lean_ctor_get(v_pkg_912_, 2);
lean_inc(v_name_913_);
lean_inc(v_keyName_914_);
v___x_915_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_915_, 0, v_keyName_914_);
lean_ctor_set(v___x_915_, 1, v_name_913_);
v___x_916_ = l_Lake_InputFile_keyword;
v___x_917_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_917_, 0, v___x_915_);
lean_ctor_set(v___x_917_, 1, v___x_916_);
lean_ctor_set(v___x_917_, 2, v_self_911_);
lean_ctor_set(v___x_917_, 3, v_facet_910_);
return v___x_917_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputFile_default(lean_object* v_self_918_){
_start:
{
lean_object* v_pkg_919_; lean_object* v_name_920_; lean_object* v_keyName_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v_pkg_919_ = lean_ctor_get(v_self_918_, 0);
v_name_920_ = lean_ctor_get(v_self_918_, 1);
v_keyName_921_ = lean_ctor_get(v_pkg_919_, 2);
v___x_922_ = l_Lake_InputFile_defaultFacet;
lean_inc(v_name_920_);
lean_inc(v_keyName_921_);
v___x_923_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_923_, 0, v_keyName_921_);
lean_ctor_set(v___x_923_, 1, v_name_920_);
v___x_924_ = l_Lake_InputFile_keyword;
v___x_925_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_925_, 0, v___x_923_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
lean_ctor_set(v___x_925_, 2, v_self_918_);
lean_ctor_set(v___x_925_, 3, v___x_922_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDir_facetCore(lean_object* v_facet_926_, lean_object* v_self_927_){
_start:
{
lean_object* v_pkg_928_; lean_object* v_name_929_; lean_object* v_keyName_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; 
v_pkg_928_ = lean_ctor_get(v_self_927_, 0);
v_name_929_ = lean_ctor_get(v_self_927_, 1);
v_keyName_930_ = lean_ctor_get(v_pkg_928_, 2);
lean_inc(v_name_929_);
lean_inc(v_keyName_930_);
v___x_931_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_931_, 0, v_keyName_930_);
lean_ctor_set(v___x_931_, 1, v_name_929_);
v___x_932_ = l_Lake_InputDir_keyword;
v___x_933_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_933_, 0, v___x_931_);
lean_ctor_set(v___x_933_, 1, v___x_932_);
lean_ctor_set(v___x_933_, 2, v_self_927_);
lean_ctor_set(v___x_933_, 3, v_facet_926_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_Lake_InputDir_default(lean_object* v_self_934_){
_start:
{
lean_object* v_pkg_935_; lean_object* v_name_936_; lean_object* v_keyName_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; 
v_pkg_935_ = lean_ctor_get(v_self_934_, 0);
v_name_936_ = lean_ctor_get(v_self_934_, 1);
v_keyName_937_ = lean_ctor_get(v_pkg_935_, 2);
v___x_938_ = l_Lake_InputDir_defaultFacet;
lean_inc(v_name_936_);
lean_inc(v_keyName_937_);
v___x_939_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_939_, 0, v_keyName_937_);
lean_ctor_set(v___x_939_, 1, v_name_936_);
v___x_940_ = l_Lake_InputDir_keyword;
v___x_941_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_941_, 0, v___x_939_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
lean_ctor_set(v___x_941_, 2, v_self_934_);
lean_ctor_set(v___x_941_, 3, v___x_938_);
return v___x_941_;
}
}
lean_object* runtime_initialize_Lake_Build_Info(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LeanExe(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_ExternLib(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_InputFile(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_ModuleReads(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Info(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LeanExe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InputFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_ModuleReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lake_Build_Data(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Infos(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lake_Build_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Info(uint8_t builtin);
lean_object* initialize_Lake_Config_LeanExe(uint8_t builtin);
lean_object* initialize_Lake_Config_ExternLib(uint8_t builtin);
lean_object* initialize_Lake_Config_InputFile(uint8_t builtin);
lean_object* initialize_Lake_Build_ModuleReads(uint8_t builtin);
lean_object* initialize_Lake_Build_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Infos(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Info(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LeanExe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_InputFile(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_ModuleReads(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Infos(builtin);
}
#ifdef __cplusplus
}
#endif
