// Lean compiler output
// Module: Lake.Config.Workspace
// Imports: public import Lake.Config.Env public import Lake.Config.LeanExe public import Lake.Config.ExternLib public import Lake.Config.FacetConfig public import Lake.Config.TargetConfig public import Lake.Config.LakeConfig meta import Lake.Util.OpaqueType import Lean.DocString.Syntax import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Lemmas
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_Package_findModuleBySrc_x3f(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lake_Package_findModule_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Package_findTargetConfig_x3f(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lake_Package_clean(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Package_findTargetModule_x3f(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_insert(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_Package_isLocalModule(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
lean_object* l_Lean_LeanOptions_appendArray(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_get_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_keyword;
lean_object* l_Lake_FacetConfig_toKind_x3f___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanExe_keyword;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t l_Lake_Package_isBuildableModule(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_Package_keyword;
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lake_ExternLib_keyword;
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_Env_leanPath(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Env_leanSrcPath(lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* l_Lake_Env_path(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_LeanInstall_sharedLibPath(lean_object*);
lean_object* l_Lake_Env_baseVars(lean_object*);
lean_object* l_System_SearchPath_toString(lean_object*);
extern lean_object* l_Lake_sharedLibPathEnvVar;
lean_object* l_Lake_Env_leanGithash(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_computeLakeCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l_Lake_computeLakeCache___closed__0 = (const lean_object*)&l_Lake_computeLakeCache___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeLakeCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeLakeCache___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_usageStoreCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_usageStoreCache___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk___boxed(lean_object*);
static const lean_closure_object l_Lake_OpaqueWorkspace_instCoeMk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OpaqueWorkspace_instCoeMk___closed__0 = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeMk___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_OpaqueWorkspace_instCoeMk = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeMk___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet___boxed(lean_object*);
static const lean_closure_object l_Lake_OpaqueWorkspace_instCoeGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OpaqueWorkspace_instCoeGet___closed__0 = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeGet___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_OpaqueWorkspace_instCoeGet = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeGet___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace___boxed(lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Package_defaultTargetRoots___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_defaultTargetRoots___closed__0 = (const lean_object*)&l_Lake_Package_defaultTargetRoots___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_root(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_root___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_dir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_dir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_config(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_config___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg();
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_enableArtifactCache(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheWritable(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheWritable___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheEnabled(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheEnabled___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile___boxed(lean_object*);
static const lean_string_object l_Lake_Workspace_packageOverridesFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "package-overrides.json"};
static const lean_object* l_Lake_Workspace_packageOverridesFile___closed__0 = (const lean_object*)&l_Lake_Workspace_packageOverridesFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile___boxed(lean_object*);
static const lean_closure_object l_Lake_Workspace_addPackage_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_addPackage_x27___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_addPackage_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Workspace_addPackage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Workspace_addPackage___closed__0 = (const lean_object*)&l_Lake_Workspace_addPackage___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByKey_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__0 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__0_value;
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__1 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__1_value;
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__2 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__2_value;
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__3 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__3_value;
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__4 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__4_value;
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__5 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__5_value;
static const lean_closure_object l_Lake_Workspace_findPackageByName_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__6 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__6_value;
static const lean_ctor_object l_Lake_Workspace_findPackageByName_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__0_value),((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__1_value)}};
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__7 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__7_value;
static const lean_ctor_object l_Lake_Workspace_findPackageByName_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__7_value),((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__2_value),((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__3_value),((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__4_value),((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__5_value)}};
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__8 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__8_value;
static const lean_ctor_object l_Lake_Workspace_findPackageByName_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__8_value),((lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__6_value)}};
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__9 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__9_value;
static const lean_ctor_object l_Lake_Workspace_findPackageByName_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__10 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackage_x3f(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isLocalModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isLocalModule___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isBuildableModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isBuildableModule___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addModuleFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackageFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addLibraryFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedSharedLibPath(lean_object*);
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0_value)}};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___boxed(lean_object*);
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0_value;
static const lean_ctor_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0_value)}};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2_value;
static const lean_ctor_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2_value)}};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___boxed(lean_object*);
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_DIR"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__0 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__0_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__1 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__1_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LEAN_PATH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__2 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__2_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LEAN_SRC_PATH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__3 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__3_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LEAN_GITHASH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__4 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__4_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_ARTIFACT_CACHE"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__5 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__5_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LAKE_RESTORE_ARTIFACTS"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__6 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_clean(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_clean___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeLakeCache(lean_object* v_pkg_2_, lean_object* v_lakeEnv_3_){
_start:
{
lean_object* v_config_4_; uint8_t v_bootstrap_5_; 
v_config_4_ = lean_ctor_get(v_pkg_2_, 6);
v_bootstrap_5_ = lean_ctor_get_uint8(v_config_4_, sizeof(void*)*28);
if (v_bootstrap_5_ == 0)
{
lean_object* v_lakeCache_x3f_6_; 
v_lakeCache_x3f_6_ = lean_ctor_get(v_lakeEnv_3_, 10);
if (lean_obj_tag(v_lakeCache_x3f_6_) == 0)
{
lean_object* v_dir_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_dir_7_ = lean_ctor_get(v_pkg_2_, 4);
lean_inc_ref(v_dir_7_);
lean_dec_ref(v_pkg_2_);
v___x_8_ = l_Lake_defaultLakeDir;
v___x_9_ = l_Lake_joinRelative(v_dir_7_, v___x_8_);
v___x_10_ = ((lean_object*)(l_Lake_computeLakeCache___closed__0));
v___x_11_ = l_Lake_joinRelative(v___x_9_, v___x_10_);
return v___x_11_;
}
else
{
lean_object* v_val_12_; 
lean_dec_ref(v_pkg_2_);
v_val_12_ = lean_ctor_get(v_lakeCache_x3f_6_, 0);
lean_inc(v_val_12_);
return v_val_12_;
}
}
else
{
lean_object* v_lakeSystemCache_x3f_13_; 
v_lakeSystemCache_x3f_13_ = lean_ctor_get(v_lakeEnv_3_, 11);
if (lean_obj_tag(v_lakeSystemCache_x3f_13_) == 0)
{
lean_object* v_dir_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v_dir_14_ = lean_ctor_get(v_pkg_2_, 4);
lean_inc_ref(v_dir_14_);
lean_dec_ref(v_pkg_2_);
v___x_15_ = l_Lake_defaultLakeDir;
v___x_16_ = l_Lake_joinRelative(v_dir_14_, v___x_15_);
v___x_17_ = ((lean_object*)(l_Lake_computeLakeCache___closed__0));
v___x_18_ = l_Lake_joinRelative(v___x_16_, v___x_17_);
return v___x_18_;
}
else
{
lean_object* v_val_19_; 
lean_dec_ref(v_pkg_2_);
v_val_19_ = lean_ctor_get(v_lakeSystemCache_x3f_13_, 0);
lean_inc(v_val_19_);
return v_val_19_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeLakeCache___boxed(lean_object* v_pkg_20_, lean_object* v_lakeEnv_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lake_computeLakeCache(v_pkg_20_, v_lakeEnv_21_);
lean_dec_ref(v_lakeEnv_21_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_usageStoreCache(lean_object* v_lakeEnv_23_, lean_object* v_lakeCache_24_){
_start:
{
lean_object* v_lakeSystemCache_x3f_25_; 
v_lakeSystemCache_x3f_25_ = lean_ctor_get(v_lakeEnv_23_, 11);
if (lean_obj_tag(v_lakeSystemCache_x3f_25_) == 0)
{
lean_inc_ref(v_lakeCache_24_);
return v_lakeCache_24_;
}
else
{
lean_object* v_val_26_; 
v_val_26_ = lean_ctor_get(v_lakeSystemCache_x3f_25_, 0);
lean_inc(v_val_26_);
return v_val_26_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_usageStoreCache___boxed(lean_object* v_lakeEnv_27_, lean_object* v_lakeCache_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_Lake_usageStoreCache(v_lakeEnv_27_, v_lakeCache_28_);
lean_dec_ref(v_lakeCache_28_);
lean_dec_ref(v_lakeEnv_27_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk(lean_object* v_a_30_){
_start:
{
lean_inc_ref(v_a_30_);
return v_a_30_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk___boxed(lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk(v_a_31_);
lean_dec_ref(v_a_31_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet(lean_object* v_a_35_){
_start:
{
lean_inc(v_a_35_);
return v_a_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet___boxed(lean_object* v_a_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet(v_a_36_);
lean_dec(v_a_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace(lean_object* v_inst_40_){
_start:
{
lean_inc_ref(v_inst_40_);
return v_inst_40_;
}
}
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace___boxed(lean_object* v_inst_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace(v_inst_41_);
lean_dec_ref(v_inst_41_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(lean_object* v_self_48_, lean_object* v_as_49_, size_t v_i_50_, size_t v_stop_51_, lean_object* v_b_52_){
_start:
{
lean_object* v___y_54_; uint8_t v___x_61_; 
v___x_61_ = lean_usize_dec_eq(v_i_50_, v_stop_51_);
if (v___x_61_ == 0)
{
lean_object* v___x_62_; lean_object* v___x_75_; 
v___x_62_ = lean_array_uget_borrowed(v_as_49_, v_i_50_);
v___x_75_ = l_Lake_Package_findTargetDecl_x3f(v___x_62_, v_self_48_);
if (lean_obj_tag(v___x_75_) == 0)
{
goto v___jp_63_;
}
else
{
lean_object* v_val_76_; lean_object* v_kind_77_; lean_object* v_config_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v_val_76_ = lean_ctor_get(v___x_75_, 0);
lean_inc(v_val_76_);
lean_dec_ref_known(v___x_75_, 1);
v_kind_77_ = lean_ctor_get(v_val_76_, 2);
lean_inc(v_kind_77_);
v_config_78_ = lean_ctor_get(v_val_76_, 3);
lean_inc(v_config_78_);
lean_dec(v_val_76_);
v___x_79_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_80_ = lean_name_eq(v_kind_77_, v___x_79_);
lean_dec(v_kind_77_);
if (v___x_80_ == 0)
{
lean_dec(v_config_78_);
goto v___jp_63_;
}
else
{
lean_object* v_roots_81_; lean_object* v___x_82_; 
v_roots_81_ = lean_ctor_get(v_config_78_, 2);
lean_inc_ref(v_roots_81_);
lean_dec(v_config_78_);
v___x_82_ = l_Array_append___redArg(v_b_52_, v_roots_81_);
lean_dec_ref(v_roots_81_);
v___y_54_ = v___x_82_;
goto v___jp_53_;
}
}
v___jp_63_:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lake_Package_findTargetDecl_x3f(v___x_62_, v_self_48_);
if (lean_obj_tag(v___x_64_) == 0)
{
goto v___jp_58_;
}
else
{
lean_object* v_val_65_; lean_object* v_kind_66_; lean_object* v_config_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v_val_65_ = lean_ctor_get(v___x_64_, 0);
lean_inc(v_val_65_);
lean_dec_ref_known(v___x_64_, 1);
v_kind_66_ = lean_ctor_get(v_val_65_, 2);
lean_inc(v_kind_66_);
v_config_67_ = lean_ctor_get(v_val_65_, 3);
lean_inc(v_config_67_);
lean_dec(v_val_65_);
v___x_68_ = l_Lake_LeanExe_keyword;
v___x_69_ = lean_name_eq(v_kind_66_, v___x_68_);
lean_dec(v_kind_66_);
if (v___x_69_ == 0)
{
lean_dec(v_config_67_);
goto v___jp_58_;
}
else
{
lean_object* v_root_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v_root_70_ = lean_ctor_get(v_config_67_, 2);
lean_inc(v_root_70_);
lean_dec(v_config_67_);
v___x_71_ = lean_unsigned_to_nat(1u);
v___x_72_ = lean_mk_empty_array_with_capacity(v___x_71_);
v___x_73_ = lean_array_push(v___x_72_, v_root_70_);
v___x_74_ = l_Array_append___redArg(v_b_52_, v___x_73_);
lean_dec_ref(v___x_73_);
v___y_54_ = v___x_74_;
goto v___jp_53_;
}
}
}
}
else
{
return v_b_52_;
}
v___jp_53_:
{
size_t v___x_55_; size_t v___x_56_; 
v___x_55_ = ((size_t)1ULL);
v___x_56_ = lean_usize_add(v_i_50_, v___x_55_);
v_i_50_ = v___x_56_;
v_b_52_ = v___y_54_;
goto _start;
}
v___jp_58_:
{
lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_59_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0));
v___x_60_ = l_Array_append___redArg(v_b_52_, v___x_59_);
v___y_54_ = v___x_60_;
goto v___jp_53_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___boxed(lean_object* v_self_83_, lean_object* v_as_84_, lean_object* v_i_85_, lean_object* v_stop_86_, lean_object* v_b_87_){
_start:
{
size_t v_i_boxed_88_; size_t v_stop_boxed_89_; lean_object* v_res_90_; 
v_i_boxed_88_ = lean_unbox_usize(v_i_85_);
lean_dec(v_i_85_);
v_stop_boxed_89_ = lean_unbox_usize(v_stop_86_);
lean_dec(v_stop_86_);
v_res_90_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(v_self_83_, v_as_84_, v_i_boxed_88_, v_stop_boxed_89_, v_b_87_);
lean_dec_ref(v_as_84_);
lean_dec_ref(v_self_83_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots(lean_object* v_self_93_){
_start:
{
lean_object* v_defaultTargets_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
v_defaultTargets_94_ = lean_ctor_get(v_self_93_, 17);
v___x_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = ((lean_object*)(l_Lake_Package_defaultTargetRoots___closed__0));
v___x_97_ = lean_array_get_size(v_defaultTargets_94_);
v___x_98_ = lean_nat_dec_lt(v___x_95_, v___x_97_);
if (v___x_98_ == 0)
{
return v___x_96_;
}
else
{
size_t v___x_99_; size_t v___x_100_; lean_object* v___x_101_; 
v___x_99_ = ((size_t)0ULL);
v___x_100_ = lean_usize_of_nat(v___x_97_);
v___x_101_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(v_self_93_, v_defaultTargets_94_, v___x_99_, v___x_100_, v___x_96_);
return v___x_101_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots___boxed(lean_object* v_self_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Lake_Package_defaultTargetRoots(v_self_102_);
lean_dec_ref(v_self_102_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_root(lean_object* v_self_104_){
_start:
{
lean_object* v_packages_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v_packages_105_ = lean_ctor_get(v_self_104_, 4);
v___x_106_ = lean_unsigned_to_nat(0u);
v___x_107_ = lean_array_fget_borrowed(v_packages_105_, v___x_106_);
lean_inc(v___x_107_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_root___boxed(lean_object* v_self_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lake_Workspace_root(v_self_108_);
lean_dec_ref(v_self_108_);
return v_res_109_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap(lean_object* v_self_110_){
_start:
{
lean_object* v_packages_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v_config_114_; uint8_t v_bootstrap_115_; 
v_packages_111_ = lean_ctor_get(v_self_110_, 4);
v___x_112_ = lean_unsigned_to_nat(0u);
v___x_113_ = lean_array_fget_borrowed(v_packages_111_, v___x_112_);
v_config_114_ = lean_ctor_get(v___x_113_, 6);
v_bootstrap_115_ = lean_ctor_get_uint8(v_config_114_, sizeof(void*)*28);
return v_bootstrap_115_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap___boxed(lean_object* v_self_116_){
_start:
{
uint8_t v_res_117_; lean_object* v_r_118_; 
v_res_117_ = l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap(v_self_116_);
lean_dec_ref(v_self_116_);
v_r_118_ = lean_box(v_res_117_);
return v_r_118_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_dir(lean_object* v_self_119_){
_start:
{
lean_object* v_packages_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v_dir_123_; 
v_packages_120_ = lean_ctor_get(v_self_119_, 4);
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = lean_array_fget_borrowed(v_packages_120_, v___x_121_);
v_dir_123_ = lean_ctor_get(v___x_122_, 4);
lean_inc_ref(v_dir_123_);
return v_dir_123_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_dir___boxed(lean_object* v_self_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Lake_Workspace_dir(v_self_124_);
lean_dec_ref(v_self_124_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_config(lean_object* v_self_126_){
_start:
{
lean_object* v_packages_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v_config_130_; lean_object* v_toWorkspaceConfig_131_; 
v_packages_127_ = lean_ctor_get(v_self_126_, 4);
v___x_128_ = lean_unsigned_to_nat(0u);
v___x_129_ = lean_array_fget_borrowed(v_packages_127_, v___x_128_);
v_config_130_ = lean_ctor_get(v___x_129_, 6);
v_toWorkspaceConfig_131_ = lean_ctor_get(v_config_130_, 0);
lean_inc_ref(v_toWorkspaceConfig_131_);
return v_toWorkspaceConfig_131_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_config___boxed(lean_object* v_self_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l_Lake_Workspace_config(v_self_132_);
lean_dec_ref(v_self_132_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg(){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Lake_defaultLakeDir;
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg___boxed(lean_object* v___dummy_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Lake_Workspace_relLakeDir___redArg();
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir(lean_object* v_self_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = l_Lake_defaultLakeDir;
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___boxed(lean_object* v_self_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lake_Workspace_relLakeDir(v_self_140_);
lean_dec_ref(v_self_140_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir(lean_object* v_self_142_){
_start:
{
lean_object* v_packages_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v_dir_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v_packages_143_ = lean_ctor_get(v_self_142_, 4);
v___x_144_ = lean_unsigned_to_nat(0u);
v___x_145_ = lean_array_fget_borrowed(v_packages_143_, v___x_144_);
v_dir_146_ = lean_ctor_get(v___x_145_, 4);
v___x_147_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_146_);
v___x_148_ = l_Lake_joinRelative(v_dir_146_, v___x_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir___boxed(lean_object* v_self_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = l_Lake_Workspace_lakeDir(v_self_149_);
lean_dec_ref(v_self_149_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f(lean_object* v_ws_151_){
_start:
{
lean_object* v_lakeEnv_152_; lean_object* v_enableArtifactCache_x3f_153_; 
v_lakeEnv_152_ = lean_ctor_get(v_ws_151_, 0);
v_enableArtifactCache_x3f_153_ = lean_ctor_get(v_lakeEnv_152_, 6);
if (lean_obj_tag(v_enableArtifactCache_x3f_153_) == 0)
{
lean_object* v_packages_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v_config_157_; lean_object* v_enableArtifactCache_x3f_158_; 
v_packages_154_ = lean_ctor_get(v_ws_151_, 4);
v___x_155_ = lean_unsigned_to_nat(0u);
v___x_156_ = lean_array_fget_borrowed(v_packages_154_, v___x_155_);
v_config_157_ = lean_ctor_get(v___x_156_, 6);
v_enableArtifactCache_x3f_158_ = lean_ctor_get(v_config_157_, 24);
lean_inc(v_enableArtifactCache_x3f_158_);
return v_enableArtifactCache_x3f_158_;
}
else
{
lean_inc_ref(v_enableArtifactCache_x3f_153_);
return v_enableArtifactCache_x3f_153_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f___boxed(lean_object* v_ws_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l_Lake_Workspace_enableArtifactCache_x3f(v_ws_159_);
lean_dec_ref(v_ws_159_);
return v_res_160_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_enableArtifactCache(lean_object* v_ws_161_){
_start:
{
lean_object* v_lakeEnv_162_; lean_object* v_enableArtifactCache_x3f_163_; 
v_lakeEnv_162_ = lean_ctor_get(v_ws_161_, 0);
v_enableArtifactCache_x3f_163_ = lean_ctor_get(v_lakeEnv_162_, 6);
if (lean_obj_tag(v_enableArtifactCache_x3f_163_) == 0)
{
lean_object* v_packages_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v_config_167_; lean_object* v_enableArtifactCache_x3f_168_; 
v_packages_164_ = lean_ctor_get(v_ws_161_, 4);
v___x_165_ = lean_unsigned_to_nat(0u);
v___x_166_ = lean_array_fget_borrowed(v_packages_164_, v___x_165_);
v_config_167_ = lean_ctor_get(v___x_166_, 6);
v_enableArtifactCache_x3f_168_ = lean_ctor_get(v_config_167_, 24);
if (lean_obj_tag(v_enableArtifactCache_x3f_168_) == 0)
{
uint8_t v___x_169_; 
v___x_169_ = 0;
return v___x_169_;
}
else
{
lean_object* v_val_170_; uint8_t v___x_171_; 
v_val_170_ = lean_ctor_get(v_enableArtifactCache_x3f_168_, 0);
v___x_171_ = lean_unbox(v_val_170_);
return v___x_171_;
}
}
else
{
lean_object* v_val_172_; uint8_t v___x_173_; 
v_val_172_ = lean_ctor_get(v_enableArtifactCache_x3f_163_, 0);
v___x_173_ = lean_unbox(v_val_172_);
return v___x_173_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache___boxed(lean_object* v_ws_174_){
_start:
{
uint8_t v_res_175_; lean_object* v_r_176_; 
v_res_175_ = l_Lake_Workspace_enableArtifactCache(v_ws_174_);
lean_dec_ref(v_ws_174_);
v_r_176_ = lean_box(v_res_175_);
return v_r_176_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheWritable(lean_object* v_ws_177_){
_start:
{
lean_object* v_lakeEnv_178_; lean_object* v_enableArtifactCache_x3f_179_; 
v_lakeEnv_178_ = lean_ctor_get(v_ws_177_, 0);
v_enableArtifactCache_x3f_179_ = lean_ctor_get(v_lakeEnv_178_, 6);
if (lean_obj_tag(v_enableArtifactCache_x3f_179_) == 0)
{
lean_object* v_packages_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v_config_183_; lean_object* v_enableArtifactCache_x3f_184_; 
v_packages_180_ = lean_ctor_get(v_ws_177_, 4);
v___x_181_ = lean_unsigned_to_nat(0u);
v___x_182_ = lean_array_fget_borrowed(v_packages_180_, v___x_181_);
v_config_183_ = lean_ctor_get(v___x_182_, 6);
v_enableArtifactCache_x3f_184_ = lean_ctor_get(v_config_183_, 24);
if (lean_obj_tag(v_enableArtifactCache_x3f_184_) == 0)
{
uint8_t v___x_185_; 
v___x_185_ = 0;
return v___x_185_;
}
else
{
lean_object* v_val_186_; uint8_t v___x_187_; 
v_val_186_ = lean_ctor_get(v_enableArtifactCache_x3f_184_, 0);
v___x_187_ = lean_unbox(v_val_186_);
return v___x_187_;
}
}
else
{
lean_object* v_val_188_; uint8_t v___x_189_; 
v_val_188_ = lean_ctor_get(v_enableArtifactCache_x3f_179_, 0);
v___x_189_ = lean_unbox(v_val_188_);
return v___x_189_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheWritable___boxed(lean_object* v_ws_190_){
_start:
{
uint8_t v_res_191_; lean_object* v_r_192_; 
v_res_191_ = l_Lake_Workspace_isRootArtifactCacheWritable(v_ws_190_);
lean_dec_ref(v_ws_190_);
v_r_192_ = lean_box(v_res_191_);
return v_r_192_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheEnabled(lean_object* v_ws_193_){
_start:
{
uint8_t v___x_194_; 
v___x_194_ = l_Lake_Workspace_isRootArtifactCacheWritable(v_ws_193_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheEnabled___boxed(lean_object* v_ws_195_){
_start:
{
uint8_t v_res_196_; lean_object* v_r_197_; 
v_res_196_ = l_Lake_Workspace_isRootArtifactCacheEnabled(v_ws_195_);
lean_dec_ref(v_ws_195_);
v_r_197_ = lean_box(v_res_196_);
return v_r_197_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f(lean_object* v_ws_198_){
_start:
{
lean_object* v_lakeEnv_199_; lean_object* v_restoreAllArtifacts_x3f_200_; 
v_lakeEnv_199_ = lean_ctor_get(v_ws_198_, 0);
v_restoreAllArtifacts_x3f_200_ = lean_ctor_get(v_lakeEnv_199_, 7);
if (lean_obj_tag(v_restoreAllArtifacts_x3f_200_) == 0)
{
lean_object* v_packages_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v_config_204_; lean_object* v_restoreAllArtifacts_x3f_205_; 
v_packages_201_ = lean_ctor_get(v_ws_198_, 4);
v___x_202_ = lean_unsigned_to_nat(0u);
v___x_203_ = lean_array_fget_borrowed(v_packages_201_, v___x_202_);
v_config_204_ = lean_ctor_get(v___x_203_, 6);
v_restoreAllArtifacts_x3f_205_ = lean_ctor_get(v_config_204_, 25);
lean_inc(v_restoreAllArtifacts_x3f_205_);
return v_restoreAllArtifacts_x3f_205_;
}
else
{
lean_inc_ref(v_restoreAllArtifacts_x3f_200_);
return v_restoreAllArtifacts_x3f_200_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f___boxed(lean_object* v_ws_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lake_Workspace_restoreAllArtifacts_x3f(v_ws_206_);
lean_dec_ref(v_ws_206_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain(lean_object* v_ws_208_){
_start:
{
lean_object* v_lakeEnv_209_; lean_object* v_toolchain_210_; 
v_lakeEnv_209_ = lean_ctor_get(v_ws_208_, 0);
v_toolchain_210_ = lean_ctor_get(v_lakeEnv_209_, 29);
lean_inc_ref(v_toolchain_210_);
return v_toolchain_210_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain___boxed(lean_object* v_ws_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_Lake_Workspace_cacheToolchain(v_ws_211_);
lean_dec_ref(v_ws_211_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService(lean_object* v_ws_213_){
_start:
{
lean_object* v_lakeConfig_214_; lean_object* v_defaultCacheService_215_; 
v_lakeConfig_214_ = lean_ctor_get(v_ws_213_, 1);
v_defaultCacheService_215_ = lean_ctor_get(v_lakeConfig_214_, 1);
lean_inc_ref(v_defaultCacheService_215_);
return v_defaultCacheService_215_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService___boxed(lean_object* v_ws_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l_Lake_Workspace_defaultCacheService(v_ws_216_);
lean_dec_ref(v_ws_216_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f(lean_object* v_ws_218_){
_start:
{
lean_object* v_lakeConfig_219_; lean_object* v_defaultCacheUploadService_x3f_220_; 
v_lakeConfig_219_ = lean_ctor_get(v_ws_218_, 1);
v_defaultCacheUploadService_x3f_220_ = lean_ctor_get(v_lakeConfig_219_, 2);
lean_inc(v_defaultCacheUploadService_x3f_220_);
return v_defaultCacheUploadService_x3f_220_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f___boxed(lean_object* v_ws_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lake_Workspace_defaultCacheUploadService_x3f(v_ws_221_);
lean_dec_ref(v_ws_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f(lean_object* v_ws_223_, lean_object* v_service_224_){
_start:
{
lean_object* v_lakeConfig_225_; lean_object* v_cacheServices_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v_lakeConfig_225_ = lean_ctor_get(v_ws_223_, 1);
v_cacheServices_226_ = lean_ctor_get(v_lakeConfig_225_, 3);
v___x_227_ = lean_box(0);
v___x_228_ = l_Lean_Name_str___override(v___x_227_, v_service_224_);
v___x_229_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_226_, v___x_228_);
lean_dec(v___x_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f___boxed(lean_object* v_ws_230_, lean_object* v_service_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lake_Workspace_findCacheService_x3f(v_ws_230_, v_service_231_);
lean_dec_ref(v_ws_230_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir(lean_object* v_self_233_){
_start:
{
lean_object* v_packages_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v_config_237_; lean_object* v_toWorkspaceConfig_238_; lean_object* v___x_239_; 
v_packages_234_ = lean_ctor_get(v_self_233_, 4);
v___x_235_ = lean_unsigned_to_nat(0u);
v___x_236_ = lean_array_fget_borrowed(v_packages_234_, v___x_235_);
v_config_237_ = lean_ctor_get(v___x_236_, 6);
v_toWorkspaceConfig_238_ = lean_ctor_get(v_config_237_, 0);
lean_inc_ref(v_toWorkspaceConfig_238_);
v___x_239_ = l_System_FilePath_normalize(v_toWorkspaceConfig_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir___boxed(lean_object* v_self_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l_Lake_Workspace_relPkgsDir(v_self_240_);
lean_dec_ref(v_self_240_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir(lean_object* v_self_242_){
_start:
{
lean_object* v_packages_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v_config_246_; lean_object* v_dir_247_; lean_object* v_toWorkspaceConfig_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v_packages_243_ = lean_ctor_get(v_self_242_, 4);
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = lean_array_fget_borrowed(v_packages_243_, v___x_244_);
v_config_246_ = lean_ctor_get(v___x_245_, 6);
v_dir_247_ = lean_ctor_get(v___x_245_, 4);
v_toWorkspaceConfig_248_ = lean_ctor_get(v_config_246_, 0);
lean_inc_ref(v_toWorkspaceConfig_248_);
v___x_249_ = l_System_FilePath_normalize(v_toWorkspaceConfig_248_);
lean_inc_ref(v_dir_247_);
v___x_250_ = l_Lake_joinRelative(v_dir_247_, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir___boxed(lean_object* v_self_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_Lake_Workspace_pkgsDir(v_self_251_);
lean_dec_ref(v_self_251_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs(lean_object* v_self_253_){
_start:
{
lean_object* v_packages_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v_config_257_; lean_object* v_toLeanConfig_258_; lean_object* v_moreLeanArgs_259_; 
v_packages_254_ = lean_ctor_get(v_self_253_, 4);
v___x_255_ = lean_unsigned_to_nat(0u);
v___x_256_ = lean_array_fget_borrowed(v_packages_254_, v___x_255_);
v_config_257_ = lean_ctor_get(v___x_256_, 6);
v_toLeanConfig_258_ = lean_ctor_get(v_config_257_, 1);
v_moreLeanArgs_259_ = lean_ctor_get(v_toLeanConfig_258_, 1);
lean_inc_ref(v_moreLeanArgs_259_);
return v_moreLeanArgs_259_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs___boxed(lean_object* v_self_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lake_Workspace_leanArgs(v_self_260_);
lean_dec_ref(v_self_260_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions(lean_object* v_self_262_){
_start:
{
lean_object* v_packages_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v_config_266_; lean_object* v_toLeanConfig_267_; lean_object* v_leanOptions_268_; lean_object* v___x_269_; 
v_packages_263_ = lean_ctor_get(v_self_262_, 4);
v___x_264_ = lean_unsigned_to_nat(0u);
v___x_265_ = lean_array_fget_borrowed(v_packages_263_, v___x_264_);
v_config_266_ = lean_ctor_get(v___x_265_, 6);
v_toLeanConfig_267_ = lean_ctor_get(v_config_266_, 1);
v_leanOptions_268_ = lean_ctor_get(v_toLeanConfig_267_, 0);
v___x_269_ = l_Lean_LeanOptions_ofArray(v_leanOptions_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions___boxed(lean_object* v_self_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Lake_Workspace_leanOptions(v_self_270_);
lean_dec_ref(v_self_270_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions(lean_object* v_self_272_){
_start:
{
lean_object* v_packages_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v_config_276_; lean_object* v_toLeanConfig_277_; lean_object* v_leanOptions_278_; lean_object* v_moreServerOptions_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
v_packages_273_ = lean_ctor_get(v_self_272_, 4);
v___x_274_ = lean_unsigned_to_nat(0u);
v___x_275_ = lean_array_fget_borrowed(v_packages_273_, v___x_274_);
v_config_276_ = lean_ctor_get(v___x_275_, 6);
v_toLeanConfig_277_ = lean_ctor_get(v_config_276_, 1);
v_leanOptions_278_ = lean_ctor_get(v_toLeanConfig_277_, 0);
v_moreServerOptions_279_ = lean_ctor_get(v_toLeanConfig_277_, 4);
v___x_280_ = l_Lean_LeanOptions_ofArray(v_leanOptions_278_);
v___x_281_ = l_Lean_LeanOptions_appendArray(v___x_280_, v_moreServerOptions_279_);
return v___x_281_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions___boxed(lean_object* v_self_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Lake_Workspace_serverOptions(v_self_282_);
lean_dec_ref(v_self_282_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots(lean_object* v_self_284_){
_start:
{
lean_object* v_packages_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v_packages_285_ = lean_ctor_get(v_self_284_, 4);
v___x_286_ = lean_unsigned_to_nat(0u);
v___x_287_ = lean_array_fget_borrowed(v_packages_285_, v___x_286_);
v___x_288_ = l_Lake_Package_defaultTargetRoots(v___x_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots___boxed(lean_object* v_self_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l_Lake_Workspace_defaultTargetRoots(v_self_289_);
lean_dec_ref(v_self_289_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile(lean_object* v_self_291_){
_start:
{
lean_object* v_packages_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v_dir_295_; lean_object* v_relManifestFile_296_; lean_object* v___x_297_; 
v_packages_292_ = lean_ctor_get(v_self_291_, 4);
v___x_293_ = lean_unsigned_to_nat(0u);
v___x_294_ = lean_array_fget_borrowed(v_packages_292_, v___x_293_);
v_dir_295_ = lean_ctor_get(v___x_294_, 4);
v_relManifestFile_296_ = lean_ctor_get(v___x_294_, 9);
lean_inc_ref(v_relManifestFile_296_);
lean_inc_ref(v_dir_295_);
v___x_297_ = l_Lake_joinRelative(v_dir_295_, v_relManifestFile_296_);
return v___x_297_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile___boxed(lean_object* v_self_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Lake_Workspace_manifestFile(v_self_298_);
lean_dec_ref(v_self_298_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile(lean_object* v_self_301_){
_start:
{
lean_object* v_packages_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v_dir_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v_packages_302_ = lean_ctor_get(v_self_301_, 4);
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_array_fget_borrowed(v_packages_302_, v___x_303_);
v_dir_305_ = lean_ctor_get(v___x_304_, 4);
v___x_306_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_305_);
v___x_307_ = l_Lake_joinRelative(v_dir_305_, v___x_306_);
v___x_308_ = ((lean_object*)(l_Lake_Workspace_packageOverridesFile___closed__0));
v___x_309_ = l_Lake_joinRelative(v___x_307_, v___x_308_);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile___boxed(lean_object* v_self_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lake_Workspace_packageOverridesFile(v_self_310_);
lean_dec_ref(v_self_310_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27___redArg(lean_object* v_pkg_313_, lean_object* v_self_314_){
_start:
{
lean_object* v_lakeEnv_315_; lean_object* v_lakeConfig_316_; lean_object* v_lakeCache_317_; lean_object* v_lakeArgs_x3f_318_; lean_object* v_packages_319_; lean_object* v_packageMap_320_; lean_object* v_facetConfigs_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_332_; 
v_lakeEnv_315_ = lean_ctor_get(v_self_314_, 0);
v_lakeConfig_316_ = lean_ctor_get(v_self_314_, 1);
v_lakeCache_317_ = lean_ctor_get(v_self_314_, 2);
v_lakeArgs_x3f_318_ = lean_ctor_get(v_self_314_, 3);
v_packages_319_ = lean_ctor_get(v_self_314_, 4);
v_packageMap_320_ = lean_ctor_get(v_self_314_, 5);
v_facetConfigs_321_ = lean_ctor_get(v_self_314_, 6);
v_isSharedCheck_332_ = !lean_is_exclusive(v_self_314_);
if (v_isSharedCheck_332_ == 0)
{
v___x_323_ = v_self_314_;
v_isShared_324_ = v_isSharedCheck_332_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_facetConfigs_321_);
lean_inc(v_packageMap_320_);
lean_inc(v_packages_319_);
lean_inc(v_lakeArgs_x3f_318_);
lean_inc(v_lakeCache_317_);
lean_inc(v_lakeConfig_316_);
lean_inc(v_lakeEnv_315_);
lean_dec(v_self_314_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_332_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v_keyName_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_330_; 
v_keyName_325_ = lean_ctor_get(v_pkg_313_, 2);
lean_inc(v_keyName_325_);
lean_inc_ref(v_pkg_313_);
v___x_326_ = lean_array_push(v_packages_319_, v_pkg_313_);
v___x_327_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_328_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_327_, v_keyName_325_, v_pkg_313_, v_packageMap_320_);
if (v_isShared_324_ == 0)
{
lean_ctor_set(v___x_323_, 5, v___x_328_);
lean_ctor_set(v___x_323_, 4, v___x_326_);
v___x_330_ = v___x_323_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v_lakeEnv_315_);
lean_ctor_set(v_reuseFailAlloc_331_, 1, v_lakeConfig_316_);
lean_ctor_set(v_reuseFailAlloc_331_, 2, v_lakeCache_317_);
lean_ctor_set(v_reuseFailAlloc_331_, 3, v_lakeArgs_x3f_318_);
lean_ctor_set(v_reuseFailAlloc_331_, 4, v___x_326_);
lean_ctor_set(v_reuseFailAlloc_331_, 5, v___x_328_);
lean_ctor_set(v_reuseFailAlloc_331_, 6, v_facetConfigs_321_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
return v___x_330_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27(lean_object* v_pkg_333_, lean_object* v_self_334_, lean_object* v_h__wsIdx_335_, lean_object* v_h__depIdxs_336_){
_start:
{
lean_object* v_lakeEnv_337_; lean_object* v_lakeConfig_338_; lean_object* v_lakeCache_339_; lean_object* v_lakeArgs_x3f_340_; lean_object* v_packages_341_; lean_object* v_packageMap_342_; lean_object* v_facetConfigs_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_354_; 
v_lakeEnv_337_ = lean_ctor_get(v_self_334_, 0);
v_lakeConfig_338_ = lean_ctor_get(v_self_334_, 1);
v_lakeCache_339_ = lean_ctor_get(v_self_334_, 2);
v_lakeArgs_x3f_340_ = lean_ctor_get(v_self_334_, 3);
v_packages_341_ = lean_ctor_get(v_self_334_, 4);
v_packageMap_342_ = lean_ctor_get(v_self_334_, 5);
v_facetConfigs_343_ = lean_ctor_get(v_self_334_, 6);
v_isSharedCheck_354_ = !lean_is_exclusive(v_self_334_);
if (v_isSharedCheck_354_ == 0)
{
v___x_345_ = v_self_334_;
v_isShared_346_ = v_isSharedCheck_354_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_facetConfigs_343_);
lean_inc(v_packageMap_342_);
lean_inc(v_packages_341_);
lean_inc(v_lakeArgs_x3f_340_);
lean_inc(v_lakeCache_339_);
lean_inc(v_lakeConfig_338_);
lean_inc(v_lakeEnv_337_);
lean_dec(v_self_334_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_354_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v_keyName_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_352_; 
v_keyName_347_ = lean_ctor_get(v_pkg_333_, 2);
lean_inc(v_keyName_347_);
lean_inc_ref(v_pkg_333_);
v___x_348_ = lean_array_push(v_packages_341_, v_pkg_333_);
v___x_349_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_350_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_349_, v_keyName_347_, v_pkg_333_, v_packageMap_342_);
if (v_isShared_346_ == 0)
{
lean_ctor_set(v___x_345_, 5, v___x_350_);
lean_ctor_set(v___x_345_, 4, v___x_348_);
v___x_352_ = v___x_345_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_lakeEnv_337_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v_lakeConfig_338_);
lean_ctor_set(v_reuseFailAlloc_353_, 2, v_lakeCache_339_);
lean_ctor_set(v_reuseFailAlloc_353_, 3, v_lakeArgs_x3f_340_);
lean_ctor_set(v_reuseFailAlloc_353_, 4, v___x_348_);
lean_ctor_set(v_reuseFailAlloc_353_, 5, v___x_350_);
lean_ctor_set(v_reuseFailAlloc_353_, 6, v_facetConfigs_343_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
return v___x_352_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage(lean_object* v_pkg_357_, lean_object* v_self_358_){
_start:
{
lean_object* v_lakeEnv_359_; lean_object* v_lakeConfig_360_; lean_object* v_lakeCache_361_; lean_object* v_lakeArgs_x3f_362_; lean_object* v_packages_363_; lean_object* v_packageMap_364_; lean_object* v_facetConfigs_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_408_; 
v_lakeEnv_359_ = lean_ctor_get(v_self_358_, 0);
v_lakeConfig_360_ = lean_ctor_get(v_self_358_, 1);
v_lakeCache_361_ = lean_ctor_get(v_self_358_, 2);
v_lakeArgs_x3f_362_ = lean_ctor_get(v_self_358_, 3);
v_packages_363_ = lean_ctor_get(v_self_358_, 4);
v_packageMap_364_ = lean_ctor_get(v_self_358_, 5);
v_facetConfigs_365_ = lean_ctor_get(v_self_358_, 6);
v_isSharedCheck_408_ = !lean_is_exclusive(v_self_358_);
if (v_isSharedCheck_408_ == 0)
{
v___x_367_ = v_self_358_;
v_isShared_368_ = v_isSharedCheck_408_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_facetConfigs_365_);
lean_inc(v_packageMap_364_);
lean_inc(v_packages_363_);
lean_inc(v_lakeArgs_x3f_362_);
lean_inc(v_lakeCache_361_);
lean_inc(v_lakeConfig_360_);
lean_inc(v_lakeEnv_359_);
lean_dec(v_self_358_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_408_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v_baseName_369_; lean_object* v_keyName_370_; lean_object* v_origName_371_; lean_object* v_dir_372_; lean_object* v_relDir_373_; lean_object* v_config_374_; lean_object* v_configFile_375_; lean_object* v_relConfigFile_376_; lean_object* v_relManifestFile_377_; lean_object* v_scope_378_; lean_object* v_remoteUrl_379_; lean_object* v_depConfigs_380_; lean_object* v_depPkgs_381_; lean_object* v_targetDecls_382_; lean_object* v_targetDeclMap_383_; lean_object* v_defaultTargets_384_; lean_object* v_scripts_385_; lean_object* v_defaultScripts_386_; lean_object* v_postUpdateHooks_387_; lean_object* v_buildArchive_388_; lean_object* v_testDriver_389_; lean_object* v_lintDriver_390_; lean_object* v___x_392_; uint8_t v_isShared_393_; uint8_t v_isSharedCheck_405_; 
v_baseName_369_ = lean_ctor_get(v_pkg_357_, 1);
v_keyName_370_ = lean_ctor_get(v_pkg_357_, 2);
v_origName_371_ = lean_ctor_get(v_pkg_357_, 3);
v_dir_372_ = lean_ctor_get(v_pkg_357_, 4);
v_relDir_373_ = lean_ctor_get(v_pkg_357_, 5);
v_config_374_ = lean_ctor_get(v_pkg_357_, 6);
v_configFile_375_ = lean_ctor_get(v_pkg_357_, 7);
v_relConfigFile_376_ = lean_ctor_get(v_pkg_357_, 8);
v_relManifestFile_377_ = lean_ctor_get(v_pkg_357_, 9);
v_scope_378_ = lean_ctor_get(v_pkg_357_, 10);
v_remoteUrl_379_ = lean_ctor_get(v_pkg_357_, 11);
v_depConfigs_380_ = lean_ctor_get(v_pkg_357_, 12);
v_depPkgs_381_ = lean_ctor_get(v_pkg_357_, 14);
v_targetDecls_382_ = lean_ctor_get(v_pkg_357_, 15);
v_targetDeclMap_383_ = lean_ctor_get(v_pkg_357_, 16);
v_defaultTargets_384_ = lean_ctor_get(v_pkg_357_, 17);
v_scripts_385_ = lean_ctor_get(v_pkg_357_, 18);
v_defaultScripts_386_ = lean_ctor_get(v_pkg_357_, 19);
v_postUpdateHooks_387_ = lean_ctor_get(v_pkg_357_, 20);
v_buildArchive_388_ = lean_ctor_get(v_pkg_357_, 21);
v_testDriver_389_ = lean_ctor_get(v_pkg_357_, 22);
v_lintDriver_390_ = lean_ctor_get(v_pkg_357_, 23);
v_isSharedCheck_405_ = !lean_is_exclusive(v_pkg_357_);
if (v_isSharedCheck_405_ == 0)
{
lean_object* v_unused_406_; lean_object* v_unused_407_; 
v_unused_406_ = lean_ctor_get(v_pkg_357_, 13);
lean_dec(v_unused_406_);
v_unused_407_ = lean_ctor_get(v_pkg_357_, 0);
lean_dec(v_unused_407_);
v___x_392_ = v_pkg_357_;
v_isShared_393_ = v_isSharedCheck_405_;
goto v_resetjp_391_;
}
else
{
lean_inc(v_lintDriver_390_);
lean_inc(v_testDriver_389_);
lean_inc(v_buildArchive_388_);
lean_inc(v_postUpdateHooks_387_);
lean_inc(v_defaultScripts_386_);
lean_inc(v_scripts_385_);
lean_inc(v_defaultTargets_384_);
lean_inc(v_targetDeclMap_383_);
lean_inc(v_targetDecls_382_);
lean_inc(v_depPkgs_381_);
lean_inc(v_depConfigs_380_);
lean_inc(v_remoteUrl_379_);
lean_inc(v_scope_378_);
lean_inc(v_relManifestFile_377_);
lean_inc(v_relConfigFile_376_);
lean_inc(v_configFile_375_);
lean_inc(v_config_374_);
lean_inc(v_relDir_373_);
lean_inc(v_dir_372_);
lean_inc(v_origName_371_);
lean_inc(v_keyName_370_);
lean_inc(v_baseName_369_);
lean_dec(v_pkg_357_);
v___x_392_ = lean_box(0);
v_isShared_393_ = v_isSharedCheck_405_;
goto v_resetjp_391_;
}
v_resetjp_391_:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_397_; 
v___x_394_ = lean_array_get_size(v_packages_363_);
v___x_395_ = ((lean_object*)(l_Lake_Workspace_addPackage___closed__0));
lean_inc(v_keyName_370_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 13, v___x_395_);
lean_ctor_set(v___x_392_, 0, v___x_394_);
v___x_397_ = v___x_392_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_404_; 
v_reuseFailAlloc_404_ = lean_alloc_ctor(0, 24, 0);
lean_ctor_set(v_reuseFailAlloc_404_, 0, v___x_394_);
lean_ctor_set(v_reuseFailAlloc_404_, 1, v_baseName_369_);
lean_ctor_set(v_reuseFailAlloc_404_, 2, v_keyName_370_);
lean_ctor_set(v_reuseFailAlloc_404_, 3, v_origName_371_);
lean_ctor_set(v_reuseFailAlloc_404_, 4, v_dir_372_);
lean_ctor_set(v_reuseFailAlloc_404_, 5, v_relDir_373_);
lean_ctor_set(v_reuseFailAlloc_404_, 6, v_config_374_);
lean_ctor_set(v_reuseFailAlloc_404_, 7, v_configFile_375_);
lean_ctor_set(v_reuseFailAlloc_404_, 8, v_relConfigFile_376_);
lean_ctor_set(v_reuseFailAlloc_404_, 9, v_relManifestFile_377_);
lean_ctor_set(v_reuseFailAlloc_404_, 10, v_scope_378_);
lean_ctor_set(v_reuseFailAlloc_404_, 11, v_remoteUrl_379_);
lean_ctor_set(v_reuseFailAlloc_404_, 12, v_depConfigs_380_);
lean_ctor_set(v_reuseFailAlloc_404_, 13, v___x_395_);
lean_ctor_set(v_reuseFailAlloc_404_, 14, v_depPkgs_381_);
lean_ctor_set(v_reuseFailAlloc_404_, 15, v_targetDecls_382_);
lean_ctor_set(v_reuseFailAlloc_404_, 16, v_targetDeclMap_383_);
lean_ctor_set(v_reuseFailAlloc_404_, 17, v_defaultTargets_384_);
lean_ctor_set(v_reuseFailAlloc_404_, 18, v_scripts_385_);
lean_ctor_set(v_reuseFailAlloc_404_, 19, v_defaultScripts_386_);
lean_ctor_set(v_reuseFailAlloc_404_, 20, v_postUpdateHooks_387_);
lean_ctor_set(v_reuseFailAlloc_404_, 21, v_buildArchive_388_);
lean_ctor_set(v_reuseFailAlloc_404_, 22, v_testDriver_389_);
lean_ctor_set(v_reuseFailAlloc_404_, 23, v_lintDriver_390_);
v___x_397_ = v_reuseFailAlloc_404_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_402_; 
lean_inc_ref(v___x_397_);
v___x_398_ = lean_array_push(v_packages_363_, v___x_397_);
v___x_399_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_400_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_399_, v_keyName_370_, v___x_397_, v_packageMap_364_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 5, v___x_400_);
lean_ctor_set(v___x_367_, 4, v___x_398_);
v___x_402_ = v___x_367_;
goto v_reusejp_401_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v_lakeEnv_359_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v_lakeConfig_360_);
lean_ctor_set(v_reuseFailAlloc_403_, 2, v_lakeCache_361_);
lean_ctor_set(v_reuseFailAlloc_403_, 3, v_lakeArgs_x3f_362_);
lean_ctor_set(v_reuseFailAlloc_403_, 4, v___x_398_);
lean_ctor_set(v_reuseFailAlloc_403_, 5, v___x_400_);
lean_ctor_set(v_reuseFailAlloc_403_, 6, v_facetConfigs_365_);
v___x_402_ = v_reuseFailAlloc_403_;
goto v_reusejp_401_;
}
v_reusejp_401_:
{
return v___x_402_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByKey_x3f(lean_object* v_keyName_409_, lean_object* v_self_410_){
_start:
{
lean_object* v_packageMap_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v_packageMap_411_ = lean_ctor_get(v_self_410_, 5);
lean_inc(v_packageMap_411_);
lean_dec_ref(v_self_410_);
v___x_412_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_413_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_412_, v_packageMap_411_, v_keyName_409_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0(lean_object* v_name_414_, lean_object* v___x_415_, lean_object* v___x_416_, lean_object* v_a_417_, lean_object* v_x_418_, lean_object* v___y_419_){
_start:
{
lean_object* v_baseName_420_; uint8_t v___x_421_; 
v_baseName_420_ = lean_ctor_get(v_a_417_, 1);
v___x_421_ = lean_name_eq(v_baseName_420_, v_name_414_);
if (v___x_421_ == 0)
{
lean_object* v___x_422_; 
lean_dec_ref(v_a_417_);
v___x_422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_422_, 0, v___x_415_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
lean_dec_ref(v___x_415_);
v___x_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_423_, 0, v_a_417_);
v___x_424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_424_, 0, v___x_423_);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
lean_ctor_set(v___x_425_, 1, v___x_416_);
v___x_426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0___boxed(lean_object* v_name_427_, lean_object* v___x_428_, lean_object* v___x_429_, lean_object* v_a_430_, lean_object* v_x_431_, lean_object* v___y_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Lake_Workspace_findPackageByName_x3f___lam__0(v_name_427_, v___x_428_, v___x_429_, v_a_430_, v_x_431_, v___y_432_);
lean_dec_ref(v___y_432_);
lean_dec(v_name_427_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f(lean_object* v_name_456_, lean_object* v_self_457_){
_start:
{
lean_object* v_packages_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___f_463_; size_t v_sz_464_; size_t v___x_465_; lean_object* v___x_466_; lean_object* v_fst_467_; 
v_packages_458_ = lean_ctor_get(v_self_457_, 4);
lean_inc_ref(v_packages_458_);
lean_dec_ref(v_self_457_);
v___x_459_ = ((lean_object*)(l_Lake_Workspace_findPackageByName_x3f___closed__9));
v___x_460_ = lean_box(0);
v___x_461_ = lean_box(0);
v___x_462_ = ((lean_object*)(l_Lake_Workspace_findPackageByName_x3f___closed__10));
v___f_463_ = lean_alloc_closure((void*)(l_Lake_Workspace_findPackageByName_x3f___lam__0___boxed), 6, 3);
lean_closure_set(v___f_463_, 0, v_name_456_);
lean_closure_set(v___f_463_, 1, v___x_462_);
lean_closure_set(v___f_463_, 2, v___x_461_);
v_sz_464_ = lean_array_size(v_packages_458_);
v___x_465_ = ((size_t)0ULL);
v___x_466_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_459_, v_packages_458_, v___f_463_, v_sz_464_, v___x_465_, v___x_462_);
v_fst_467_ = lean_ctor_get(v___x_466_, 0);
lean_inc(v_fst_467_);
lean_dec(v___x_466_);
if (lean_obj_tag(v_fst_467_) == 0)
{
return v___x_460_;
}
else
{
lean_object* v_val_468_; 
v_val_468_ = lean_ctor_get(v_fst_467_, 0);
lean_inc(v_val_468_);
lean_dec_ref_known(v_fst_467_, 1);
return v_val_468_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackage_x3f(lean_object* v_name_469_, lean_object* v_self_470_){
_start:
{
lean_object* v_packageMap_471_; lean_object* v___x_472_; lean_object* v___x_473_; 
v_packageMap_471_ = lean_ctor_get(v_self_470_, 5);
lean_inc(v_packageMap_471_);
lean_dec_ref(v_self_470_);
v___x_472_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_473_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_472_, v_packageMap_471_, v_name_469_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(lean_object* v_script_477_, lean_object* v_as_478_, size_t v_sz_479_, size_t v_i_480_, lean_object* v_b_481_){
_start:
{
uint8_t v___x_482_; 
v___x_482_ = lean_usize_dec_lt(v_i_480_, v_sz_479_);
if (v___x_482_ == 0)
{
lean_inc_ref(v_b_481_);
return v_b_481_;
}
else
{
lean_object* v_a_483_; lean_object* v_scripts_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v_a_483_ = lean_array_uget_borrowed(v_as_478_, v_i_480_);
v_scripts_484_ = lean_ctor_get(v_a_483_, 18);
v___x_485_ = lean_box(0);
v___x_486_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_scripts_484_, v_script_477_);
if (lean_obj_tag(v___x_486_) == 1)
{
lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_487_, 0, v___x_486_);
v___x_488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_488_, 0, v___x_487_);
lean_ctor_set(v___x_488_, 1, v___x_485_);
return v___x_488_;
}
else
{
lean_object* v___x_489_; size_t v___x_490_; size_t v___x_491_; 
lean_dec(v___x_486_);
v___x_489_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0));
v___x_490_ = ((size_t)1ULL);
v___x_491_ = lean_usize_add(v_i_480_, v___x_490_);
v_i_480_ = v___x_491_;
v_b_481_ = v___x_489_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___boxed(lean_object* v_script_493_, lean_object* v_as_494_, lean_object* v_sz_495_, lean_object* v_i_496_, lean_object* v_b_497_){
_start:
{
size_t v_sz_boxed_498_; size_t v_i_boxed_499_; lean_object* v_res_500_; 
v_sz_boxed_498_ = lean_unbox_usize(v_sz_495_);
lean_dec(v_sz_495_);
v_i_boxed_499_ = lean_unbox_usize(v_i_496_);
lean_dec(v_i_496_);
v_res_500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(v_script_493_, v_as_494_, v_sz_boxed_498_, v_i_boxed_499_, v_b_497_);
lean_dec_ref(v_b_497_);
lean_dec_ref(v_as_494_);
lean_dec(v_script_493_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f(lean_object* v_script_501_, lean_object* v_self_502_){
_start:
{
lean_object* v_packages_503_; lean_object* v___x_504_; lean_object* v___x_505_; size_t v_sz_506_; size_t v___x_507_; lean_object* v___x_508_; lean_object* v_fst_509_; 
v_packages_503_ = lean_ctor_get(v_self_502_, 4);
v___x_504_ = lean_box(0);
v___x_505_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0));
v_sz_506_ = lean_array_size(v_packages_503_);
v___x_507_ = ((size_t)0ULL);
v___x_508_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(v_script_501_, v_packages_503_, v_sz_506_, v___x_507_, v___x_505_);
v_fst_509_ = lean_ctor_get(v___x_508_, 0);
lean_inc(v_fst_509_);
lean_dec_ref(v___x_508_);
if (lean_obj_tag(v_fst_509_) == 0)
{
return v___x_504_;
}
else
{
lean_object* v_val_510_; 
v_val_510_ = lean_ctor_get(v_fst_509_, 0);
lean_inc(v_val_510_);
lean_dec_ref_known(v_fst_509_, 1);
return v_val_510_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f___boxed(lean_object* v_script_511_, lean_object* v_self_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Lake_Workspace_findScript_x3f(v_script_511_, v_self_512_);
lean_dec_ref(v_self_512_);
lean_dec(v_script_511_);
return v_res_513_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(lean_object* v_mod_514_, lean_object* v_as_515_, size_t v_i_516_, size_t v_stop_517_){
_start:
{
uint8_t v___x_518_; 
v___x_518_ = lean_usize_dec_eq(v_i_516_, v_stop_517_);
if (v___x_518_ == 0)
{
lean_object* v___x_519_; uint8_t v___x_520_; 
v___x_519_ = lean_array_uget_borrowed(v_as_515_, v_i_516_);
v___x_520_ = l_Lake_Package_isLocalModule(v_mod_514_, v___x_519_);
if (v___x_520_ == 0)
{
size_t v___x_521_; size_t v___x_522_; 
v___x_521_ = ((size_t)1ULL);
v___x_522_ = lean_usize_add(v_i_516_, v___x_521_);
v_i_516_ = v___x_522_;
goto _start;
}
else
{
return v___x_520_;
}
}
else
{
uint8_t v___x_524_; 
v___x_524_ = 0;
return v___x_524_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0___boxed(lean_object* v_mod_525_, lean_object* v_as_526_, lean_object* v_i_527_, lean_object* v_stop_528_){
_start:
{
size_t v_i_boxed_529_; size_t v_stop_boxed_530_; uint8_t v_res_531_; lean_object* v_r_532_; 
v_i_boxed_529_ = lean_unbox_usize(v_i_527_);
lean_dec(v_i_527_);
v_stop_boxed_530_ = lean_unbox_usize(v_stop_528_);
lean_dec(v_stop_528_);
v_res_531_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(v_mod_525_, v_as_526_, v_i_boxed_529_, v_stop_boxed_530_);
lean_dec_ref(v_as_526_);
lean_dec(v_mod_525_);
v_r_532_ = lean_box(v_res_531_);
return v_r_532_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isLocalModule(lean_object* v_mod_533_, lean_object* v_self_534_){
_start:
{
lean_object* v_packages_535_; lean_object* v___x_536_; lean_object* v___x_537_; uint8_t v___x_538_; 
v_packages_535_ = lean_ctor_get(v_self_534_, 4);
v___x_536_ = lean_unsigned_to_nat(0u);
v___x_537_ = lean_array_get_size(v_packages_535_);
v___x_538_ = lean_nat_dec_lt(v___x_536_, v___x_537_);
if (v___x_538_ == 0)
{
return v___x_538_;
}
else
{
if (v___x_538_ == 0)
{
return v___x_538_;
}
else
{
size_t v___x_539_; size_t v___x_540_; uint8_t v___x_541_; 
v___x_539_ = ((size_t)0ULL);
v___x_540_ = lean_usize_of_nat(v___x_537_);
v___x_541_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(v_mod_533_, v_packages_535_, v___x_539_, v___x_540_);
return v___x_541_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isLocalModule___boxed(lean_object* v_mod_542_, lean_object* v_self_543_){
_start:
{
uint8_t v_res_544_; lean_object* v_r_545_; 
v_res_544_ = l_Lake_Workspace_isLocalModule(v_mod_542_, v_self_543_);
lean_dec_ref(v_self_543_);
lean_dec(v_mod_542_);
v_r_545_ = lean_box(v_res_544_);
return v_r_545_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(lean_object* v_mod_546_, lean_object* v_as_547_, size_t v_i_548_, size_t v_stop_549_){
_start:
{
uint8_t v___x_550_; 
v___x_550_ = lean_usize_dec_eq(v_i_548_, v_stop_549_);
if (v___x_550_ == 0)
{
lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_551_ = lean_array_uget_borrowed(v_as_547_, v_i_548_);
v___x_552_ = l_Lake_Package_isBuildableModule(v_mod_546_, v___x_551_);
if (v___x_552_ == 0)
{
size_t v___x_553_; size_t v___x_554_; 
v___x_553_ = ((size_t)1ULL);
v___x_554_ = lean_usize_add(v_i_548_, v___x_553_);
v_i_548_ = v___x_554_;
goto _start;
}
else
{
return v___x_552_;
}
}
else
{
uint8_t v___x_556_; 
v___x_556_ = 0;
return v___x_556_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0___boxed(lean_object* v_mod_557_, lean_object* v_as_558_, lean_object* v_i_559_, lean_object* v_stop_560_){
_start:
{
size_t v_i_boxed_561_; size_t v_stop_boxed_562_; uint8_t v_res_563_; lean_object* v_r_564_; 
v_i_boxed_561_ = lean_unbox_usize(v_i_559_);
lean_dec(v_i_559_);
v_stop_boxed_562_ = lean_unbox_usize(v_stop_560_);
lean_dec(v_stop_560_);
v_res_563_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(v_mod_557_, v_as_558_, v_i_boxed_561_, v_stop_boxed_562_);
lean_dec_ref(v_as_558_);
lean_dec(v_mod_557_);
v_r_564_ = lean_box(v_res_563_);
return v_r_564_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isBuildableModule(lean_object* v_mod_565_, lean_object* v_self_566_){
_start:
{
lean_object* v_packages_567_; lean_object* v___x_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v_packages_567_ = lean_ctor_get(v_self_566_, 4);
v___x_568_ = lean_unsigned_to_nat(0u);
v___x_569_ = lean_array_get_size(v_packages_567_);
v___x_570_ = lean_nat_dec_lt(v___x_568_, v___x_569_);
if (v___x_570_ == 0)
{
return v___x_570_;
}
else
{
if (v___x_570_ == 0)
{
return v___x_570_;
}
else
{
size_t v___x_571_; size_t v___x_572_; uint8_t v___x_573_; 
v___x_571_ = ((size_t)0ULL);
v___x_572_ = lean_usize_of_nat(v___x_569_);
v___x_573_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(v_mod_565_, v_packages_567_, v___x_571_, v___x_572_);
return v___x_573_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isBuildableModule___boxed(lean_object* v_mod_574_, lean_object* v_self_575_){
_start:
{
uint8_t v_res_576_; lean_object* v_r_577_; 
v_res_576_ = l_Lake_Workspace_isBuildableModule(v_mod_574_, v_self_575_);
lean_dec_ref(v_self_575_);
lean_dec(v_mod_574_);
v_r_577_ = lean_box(v_res_576_);
return v_r_577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(lean_object* v_mod_581_, lean_object* v_as_582_, size_t v_sz_583_, size_t v_i_584_, lean_object* v_b_585_){
_start:
{
uint8_t v___x_586_; 
v___x_586_ = lean_usize_dec_lt(v_i_584_, v_sz_583_);
if (v___x_586_ == 0)
{
lean_dec(v_mod_581_);
lean_inc_ref(v_b_585_);
return v_b_585_;
}
else
{
lean_object* v___x_587_; lean_object* v_a_588_; lean_object* v___x_589_; 
v___x_587_ = lean_box(0);
v_a_588_ = lean_array_uget_borrowed(v_as_582_, v_i_584_);
lean_inc(v_a_588_);
lean_inc(v_mod_581_);
v___x_589_ = l_Lake_Package_findModule_x3f(v_mod_581_, v_a_588_);
if (lean_obj_tag(v___x_589_) == 1)
{
lean_object* v___x_590_; lean_object* v___x_591_; 
lean_dec(v_mod_581_);
v___x_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
v___x_591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_590_);
lean_ctor_set(v___x_591_, 1, v___x_587_);
return v___x_591_;
}
else
{
lean_object* v___x_592_; size_t v___x_593_; size_t v___x_594_; 
lean_dec(v___x_589_);
v___x_592_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v___x_593_ = ((size_t)1ULL);
v___x_594_ = lean_usize_add(v_i_584_, v___x_593_);
v_i_584_ = v___x_594_;
v_b_585_ = v___x_592_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___boxed(lean_object* v_mod_596_, lean_object* v_as_597_, lean_object* v_sz_598_, lean_object* v_i_599_, lean_object* v_b_600_){
_start:
{
size_t v_sz_boxed_601_; size_t v_i_boxed_602_; lean_object* v_res_603_; 
v_sz_boxed_601_ = lean_unbox_usize(v_sz_598_);
lean_dec(v_sz_598_);
v_i_boxed_602_ = lean_unbox_usize(v_i_599_);
lean_dec(v_i_599_);
v_res_603_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(v_mod_596_, v_as_597_, v_sz_boxed_601_, v_i_boxed_602_, v_b_600_);
lean_dec_ref(v_b_600_);
lean_dec_ref(v_as_597_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f(lean_object* v_mod_604_, lean_object* v_self_605_){
_start:
{
lean_object* v_packages_606_; lean_object* v___x_607_; lean_object* v___x_608_; size_t v_sz_609_; size_t v___x_610_; lean_object* v___x_611_; lean_object* v_fst_612_; 
v_packages_606_ = lean_ctor_get(v_self_605_, 4);
v___x_607_ = lean_box(0);
v___x_608_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v_sz_609_ = lean_array_size(v_packages_606_);
v___x_610_ = ((size_t)0ULL);
v___x_611_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(v_mod_604_, v_packages_606_, v_sz_609_, v___x_610_, v___x_608_);
v_fst_612_ = lean_ctor_get(v___x_611_, 0);
lean_inc(v_fst_612_);
lean_dec_ref(v___x_611_);
if (lean_obj_tag(v_fst_612_) == 0)
{
return v___x_607_;
}
else
{
lean_object* v_val_613_; 
v_val_613_ = lean_ctor_get(v_fst_612_, 0);
lean_inc(v_val_613_);
lean_dec_ref_known(v_fst_612_, 1);
return v_val_613_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f___boxed(lean_object* v_mod_614_, lean_object* v_self_615_){
_start:
{
lean_object* v_res_616_; 
v_res_616_ = l_Lake_Workspace_findModule_x3f(v_mod_614_, v_self_615_);
lean_dec_ref(v_self_615_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(lean_object* v_mod_617_, lean_object* v_as_618_, size_t v_i_619_, size_t v_stop_620_, lean_object* v_b_621_){
_start:
{
lean_object* v___y_623_; uint8_t v___x_627_; 
v___x_627_ = lean_usize_dec_eq(v_i_619_, v_stop_620_);
if (v___x_627_ == 0)
{
lean_object* v___x_628_; lean_object* v___x_629_; 
v___x_628_ = lean_array_uget_borrowed(v_as_618_, v_i_619_);
lean_inc(v___x_628_);
lean_inc(v_mod_617_);
v___x_629_ = l_Lake_Package_findModule_x3f(v_mod_617_, v___x_628_);
if (lean_obj_tag(v___x_629_) == 0)
{
v___y_623_ = v_b_621_;
goto v___jp_622_;
}
else
{
lean_object* v_val_630_; lean_object* v___x_631_; 
v_val_630_ = lean_ctor_get(v___x_629_, 0);
lean_inc(v_val_630_);
lean_dec_ref_known(v___x_629_, 1);
v___x_631_ = lean_array_push(v_b_621_, v_val_630_);
v___y_623_ = v___x_631_;
goto v___jp_622_;
}
}
else
{
lean_dec(v_mod_617_);
return v_b_621_;
}
v___jp_622_:
{
size_t v___x_624_; size_t v___x_625_; 
v___x_624_ = ((size_t)1ULL);
v___x_625_ = lean_usize_add(v_i_619_, v___x_624_);
v_i_619_ = v___x_625_;
v_b_621_ = v___y_623_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0___boxed(lean_object* v_mod_632_, lean_object* v_as_633_, lean_object* v_i_634_, lean_object* v_stop_635_, lean_object* v_b_636_){
_start:
{
size_t v_i_boxed_637_; size_t v_stop_boxed_638_; lean_object* v_res_639_; 
v_i_boxed_637_ = lean_unbox_usize(v_i_634_);
lean_dec(v_i_634_);
v_stop_boxed_638_ = lean_unbox_usize(v_stop_635_);
lean_dec(v_stop_635_);
v_res_639_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(v_mod_632_, v_as_633_, v_i_boxed_637_, v_stop_boxed_638_, v_b_636_);
lean_dec_ref(v_as_633_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(lean_object* v_mod_642_, lean_object* v_as_643_, lean_object* v_start_644_, lean_object* v_stop_645_){
_start:
{
lean_object* v___x_646_; uint8_t v___x_647_; 
v___x_646_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0));
v___x_647_ = lean_nat_dec_lt(v_start_644_, v_stop_645_);
if (v___x_647_ == 0)
{
lean_dec(v_mod_642_);
return v___x_646_;
}
else
{
lean_object* v___x_648_; uint8_t v___x_649_; 
v___x_648_ = lean_array_get_size(v_as_643_);
v___x_649_ = lean_nat_dec_le(v_stop_645_, v___x_648_);
if (v___x_649_ == 0)
{
uint8_t v___x_650_; 
v___x_650_ = lean_nat_dec_lt(v_start_644_, v___x_648_);
if (v___x_650_ == 0)
{
lean_dec(v_mod_642_);
return v___x_646_;
}
else
{
size_t v___x_651_; size_t v___x_652_; lean_object* v___x_653_; 
v___x_651_ = lean_usize_of_nat(v_start_644_);
v___x_652_ = lean_usize_of_nat(v___x_648_);
v___x_653_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(v_mod_642_, v_as_643_, v___x_651_, v___x_652_, v___x_646_);
return v___x_653_;
}
}
else
{
size_t v___x_654_; size_t v___x_655_; lean_object* v___x_656_; 
v___x_654_ = lean_usize_of_nat(v_start_644_);
v___x_655_ = lean_usize_of_nat(v_stop_645_);
v___x_656_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(v_mod_642_, v_as_643_, v___x_654_, v___x_655_, v___x_646_);
return v___x_656_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___boxed(lean_object* v_mod_657_, lean_object* v_as_658_, lean_object* v_start_659_, lean_object* v_stop_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(v_mod_657_, v_as_658_, v_start_659_, v_stop_660_);
lean_dec(v_stop_660_);
lean_dec(v_start_659_);
lean_dec_ref(v_as_658_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules(lean_object* v_mod_662_, lean_object* v_self_663_){
_start:
{
lean_object* v_packages_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v_packages_664_ = lean_ctor_get(v_self_663_, 4);
v___x_665_ = lean_unsigned_to_nat(0u);
v___x_666_ = lean_array_get_size(v_packages_664_);
v___x_667_ = l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(v_mod_662_, v_packages_664_, v___x_665_, v___x_666_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules___boxed(lean_object* v_mod_668_, lean_object* v_self_669_){
_start:
{
lean_object* v_res_670_; 
v_res_670_ = l_Lake_Workspace_findModules(v_mod_668_, v_self_669_);
lean_dec_ref(v_self_669_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(lean_object* v_mod_671_, lean_object* v_as_672_, size_t v_sz_673_, size_t v_i_674_, lean_object* v_b_675_){
_start:
{
uint8_t v___x_676_; 
v___x_676_ = lean_usize_dec_lt(v_i_674_, v_sz_673_);
if (v___x_676_ == 0)
{
lean_dec(v_mod_671_);
lean_inc_ref(v_b_675_);
return v_b_675_;
}
else
{
lean_object* v___x_677_; lean_object* v_a_678_; lean_object* v___x_679_; 
v___x_677_ = lean_box(0);
v_a_678_ = lean_array_uget_borrowed(v_as_672_, v_i_674_);
lean_inc(v_a_678_);
lean_inc(v_mod_671_);
v___x_679_ = l_Lake_Package_findTargetModule_x3f(v_mod_671_, v_a_678_);
if (lean_obj_tag(v___x_679_) == 1)
{
lean_object* v___x_680_; lean_object* v___x_681_; 
lean_dec(v_mod_671_);
v___x_680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_680_, 0, v___x_679_);
v___x_681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_681_, 0, v___x_680_);
lean_ctor_set(v___x_681_, 1, v___x_677_);
return v___x_681_;
}
else
{
lean_object* v___x_682_; size_t v___x_683_; size_t v___x_684_; 
lean_dec(v___x_679_);
v___x_682_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v___x_683_ = ((size_t)1ULL);
v___x_684_ = lean_usize_add(v_i_674_, v___x_683_);
v_i_674_ = v___x_684_;
v_b_675_ = v___x_682_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0___boxed(lean_object* v_mod_686_, lean_object* v_as_687_, lean_object* v_sz_688_, lean_object* v_i_689_, lean_object* v_b_690_){
_start:
{
size_t v_sz_boxed_691_; size_t v_i_boxed_692_; lean_object* v_res_693_; 
v_sz_boxed_691_ = lean_unbox_usize(v_sz_688_);
lean_dec(v_sz_688_);
v_i_boxed_692_ = lean_unbox_usize(v_i_689_);
lean_dec(v_i_689_);
v_res_693_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(v_mod_686_, v_as_687_, v_sz_boxed_691_, v_i_boxed_692_, v_b_690_);
lean_dec_ref(v_b_690_);
lean_dec_ref(v_as_687_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f(lean_object* v_mod_694_, lean_object* v_self_695_){
_start:
{
lean_object* v_packages_696_; lean_object* v___x_697_; lean_object* v___x_698_; size_t v_sz_699_; size_t v___x_700_; lean_object* v___x_701_; lean_object* v_fst_702_; 
v_packages_696_ = lean_ctor_get(v_self_695_, 4);
v___x_697_ = lean_box(0);
v___x_698_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v_sz_699_ = lean_array_size(v_packages_696_);
v___x_700_ = ((size_t)0ULL);
v___x_701_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(v_mod_694_, v_packages_696_, v_sz_699_, v___x_700_, v___x_698_);
v_fst_702_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_fst_702_);
lean_dec_ref(v___x_701_);
if (lean_obj_tag(v_fst_702_) == 0)
{
return v___x_697_;
}
else
{
lean_object* v_val_703_; 
v_val_703_ = lean_ctor_get(v_fst_702_, 0);
lean_inc(v_val_703_);
lean_dec_ref_known(v_fst_702_, 1);
return v_val_703_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f___boxed(lean_object* v_mod_704_, lean_object* v_self_705_){
_start:
{
lean_object* v_res_706_; 
v_res_706_ = l_Lake_Workspace_findTargetModule_x3f(v_mod_704_, v_self_705_);
lean_dec_ref(v_self_705_);
return v_res_706_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(lean_object* v_path_707_, lean_object* v_as_708_, size_t v_sz_709_, size_t v_i_710_, lean_object* v_b_711_){
_start:
{
uint8_t v___x_712_; 
v___x_712_ = lean_usize_dec_lt(v_i_710_, v_sz_709_);
if (v___x_712_ == 0)
{
lean_dec_ref(v_path_707_);
lean_inc_ref(v_b_711_);
return v_b_711_;
}
else
{
lean_object* v___x_713_; lean_object* v_a_714_; lean_object* v___x_715_; 
v___x_713_ = lean_box(0);
v_a_714_ = lean_array_uget_borrowed(v_as_708_, v_i_710_);
lean_inc(v_a_714_);
lean_inc_ref(v_path_707_);
v___x_715_ = l_Lake_Package_findModuleBySrc_x3f(v_path_707_, v_a_714_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_object* v___x_716_; lean_object* v___x_717_; 
lean_dec_ref(v_path_707_);
v___x_716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
v___x_717_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_717_, 0, v___x_716_);
lean_ctor_set(v___x_717_, 1, v___x_713_);
return v___x_717_;
}
else
{
lean_object* v___x_718_; size_t v___x_719_; size_t v___x_720_; 
lean_dec(v___x_715_);
v___x_718_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v___x_719_ = ((size_t)1ULL);
v___x_720_ = lean_usize_add(v_i_710_, v___x_719_);
v_i_710_ = v___x_720_;
v_b_711_ = v___x_718_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0___boxed(lean_object* v_path_722_, lean_object* v_as_723_, lean_object* v_sz_724_, lean_object* v_i_725_, lean_object* v_b_726_){
_start:
{
size_t v_sz_boxed_727_; size_t v_i_boxed_728_; lean_object* v_res_729_; 
v_sz_boxed_727_ = lean_unbox_usize(v_sz_724_);
lean_dec(v_sz_724_);
v_i_boxed_728_ = lean_unbox_usize(v_i_725_);
lean_dec(v_i_725_);
v_res_729_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(v_path_722_, v_as_723_, v_sz_boxed_727_, v_i_boxed_728_, v_b_726_);
lean_dec_ref(v_b_726_);
lean_dec_ref(v_as_723_);
return v_res_729_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f(lean_object* v_path_730_, lean_object* v_self_731_){
_start:
{
lean_object* v_packages_732_; lean_object* v___x_733_; lean_object* v___x_734_; size_t v_sz_735_; size_t v___x_736_; lean_object* v___x_737_; lean_object* v_fst_738_; 
v_packages_732_ = lean_ctor_get(v_self_731_, 4);
v___x_733_ = lean_box(0);
v___x_734_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v_sz_735_ = lean_array_size(v_packages_732_);
v___x_736_ = ((size_t)0ULL);
v___x_737_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(v_path_730_, v_packages_732_, v_sz_735_, v___x_736_, v___x_734_);
v_fst_738_ = lean_ctor_get(v___x_737_, 0);
lean_inc(v_fst_738_);
lean_dec_ref(v___x_737_);
if (lean_obj_tag(v_fst_738_) == 0)
{
return v___x_733_;
}
else
{
lean_object* v_val_739_; 
v_val_739_ = lean_ctor_get(v_fst_738_, 0);
lean_inc(v_val_739_);
lean_dec_ref_known(v_fst_738_, 1);
return v_val_739_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f___boxed(lean_object* v_path_740_, lean_object* v_self_741_){
_start:
{
lean_object* v_res_742_; 
v_res_742_ = l_Lake_Workspace_findModuleBySrc_x3f(v_path_740_, v_self_741_);
lean_dec_ref(v_self_741_);
return v_res_742_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(lean_object* v_name_746_, lean_object* v_as_747_, size_t v_sz_748_, size_t v_i_749_, lean_object* v_b_750_){
_start:
{
lean_object* v_a_752_; uint8_t v___x_756_; 
v___x_756_ = lean_usize_dec_lt(v_i_749_, v_sz_748_);
if (v___x_756_ == 0)
{
lean_inc_ref(v_b_750_);
return v_b_750_;
}
else
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v_a_759_; lean_object* v___x_760_; 
v___x_757_ = lean_box(0);
v___x_758_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_a_759_ = lean_array_uget_borrowed(v_as_747_, v_i_749_);
v___x_760_ = l_Lake_Package_findTargetDecl_x3f(v_name_746_, v_a_759_);
if (lean_obj_tag(v___x_760_) == 0)
{
v_a_752_ = v___x_758_;
goto v___jp_751_;
}
else
{
lean_object* v_val_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_776_; 
v_val_761_ = lean_ctor_get(v___x_760_, 0);
v_isSharedCheck_776_ = !lean_is_exclusive(v___x_760_);
if (v_isSharedCheck_776_ == 0)
{
v___x_763_ = v___x_760_;
v_isShared_764_ = v_isSharedCheck_776_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_val_761_);
lean_dec(v___x_760_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_776_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v_name_765_; lean_object* v_kind_766_; lean_object* v_config_767_; lean_object* v___x_768_; uint8_t v___x_769_; 
v_name_765_ = lean_ctor_get(v_val_761_, 1);
lean_inc(v_name_765_);
v_kind_766_ = lean_ctor_get(v_val_761_, 2);
lean_inc(v_kind_766_);
v_config_767_ = lean_ctor_get(v_val_761_, 3);
lean_inc(v_config_767_);
lean_dec(v_val_761_);
v___x_768_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_769_ = lean_name_eq(v_kind_766_, v___x_768_);
lean_dec(v_kind_766_);
if (v___x_769_ == 0)
{
lean_dec(v_config_767_);
lean_dec(v_name_765_);
lean_del_object(v___x_763_);
v_a_752_ = v___x_758_;
goto v___jp_751_;
}
else
{
lean_object* v___x_770_; lean_object* v___x_772_; 
lean_inc(v_a_759_);
v___x_770_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_770_, 0, v_a_759_);
lean_ctor_set(v___x_770_, 1, v_name_765_);
lean_ctor_set(v___x_770_, 2, v_config_767_);
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 0, v___x_770_);
v___x_772_ = v___x_763_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_775_; 
v_reuseFailAlloc_775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_775_, 0, v___x_770_);
v___x_772_ = v_reuseFailAlloc_775_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_773_, 0, v___x_772_);
v___x_774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_774_, 0, v___x_773_);
lean_ctor_set(v___x_774_, 1, v___x_757_);
return v___x_774_;
}
}
}
}
}
v___jp_751_:
{
size_t v___x_753_; size_t v___x_754_; 
v___x_753_ = ((size_t)1ULL);
v___x_754_ = lean_usize_add(v_i_749_, v___x_753_);
v_i_749_ = v___x_754_;
v_b_750_ = v_a_752_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___boxed(lean_object* v_name_777_, lean_object* v_as_778_, lean_object* v_sz_779_, lean_object* v_i_780_, lean_object* v_b_781_){
_start:
{
size_t v_sz_boxed_782_; size_t v_i_boxed_783_; lean_object* v_res_784_; 
v_sz_boxed_782_ = lean_unbox_usize(v_sz_779_);
lean_dec(v_sz_779_);
v_i_boxed_783_ = lean_unbox_usize(v_i_780_);
lean_dec(v_i_780_);
v_res_784_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(v_name_777_, v_as_778_, v_sz_boxed_782_, v_i_boxed_783_, v_b_781_);
lean_dec_ref(v_b_781_);
lean_dec_ref(v_as_778_);
lean_dec(v_name_777_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f(lean_object* v_name_785_, lean_object* v_self_786_){
_start:
{
lean_object* v_packages_787_; lean_object* v___x_788_; lean_object* v___x_789_; size_t v_sz_790_; size_t v___x_791_; lean_object* v___x_792_; lean_object* v_fst_793_; 
v_packages_787_ = lean_ctor_get(v_self_786_, 4);
v___x_788_ = lean_box(0);
v___x_789_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_sz_790_ = lean_array_size(v_packages_787_);
v___x_791_ = ((size_t)0ULL);
v___x_792_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(v_name_785_, v_packages_787_, v_sz_790_, v___x_791_, v___x_789_);
v_fst_793_ = lean_ctor_get(v___x_792_, 0);
lean_inc(v_fst_793_);
lean_dec_ref(v___x_792_);
if (lean_obj_tag(v_fst_793_) == 0)
{
return v___x_788_;
}
else
{
lean_object* v_val_794_; 
v_val_794_ = lean_ctor_get(v_fst_793_, 0);
lean_inc(v_val_794_);
lean_dec_ref_known(v_fst_793_, 1);
return v_val_794_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f___boxed(lean_object* v_name_795_, lean_object* v_self_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Lake_Workspace_findLeanLib_x3f(v_name_795_, v_self_796_);
lean_dec_ref(v_self_796_);
lean_dec(v_name_795_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(lean_object* v_name_798_, lean_object* v_as_799_, size_t v_sz_800_, size_t v_i_801_, lean_object* v_b_802_){
_start:
{
lean_object* v_a_804_; uint8_t v___x_808_; 
v___x_808_ = lean_usize_dec_lt(v_i_801_, v_sz_800_);
if (v___x_808_ == 0)
{
lean_inc_ref(v_b_802_);
return v_b_802_;
}
else
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v_a_811_; lean_object* v___x_812_; 
v___x_809_ = lean_box(0);
v___x_810_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_a_811_ = lean_array_uget_borrowed(v_as_799_, v_i_801_);
v___x_812_ = l_Lake_Package_findTargetDecl_x3f(v_name_798_, v_a_811_);
if (lean_obj_tag(v___x_812_) == 0)
{
v_a_804_ = v___x_810_;
goto v___jp_803_;
}
else
{
lean_object* v_val_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_828_; 
v_val_813_ = lean_ctor_get(v___x_812_, 0);
v_isSharedCheck_828_ = !lean_is_exclusive(v___x_812_);
if (v_isSharedCheck_828_ == 0)
{
v___x_815_ = v___x_812_;
v_isShared_816_ = v_isSharedCheck_828_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_val_813_);
lean_dec(v___x_812_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_828_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v_name_817_; lean_object* v_kind_818_; lean_object* v_config_819_; lean_object* v___x_820_; uint8_t v___x_821_; 
v_name_817_ = lean_ctor_get(v_val_813_, 1);
lean_inc(v_name_817_);
v_kind_818_ = lean_ctor_get(v_val_813_, 2);
lean_inc(v_kind_818_);
v_config_819_ = lean_ctor_get(v_val_813_, 3);
lean_inc(v_config_819_);
lean_dec(v_val_813_);
v___x_820_ = l_Lake_LeanExe_keyword;
v___x_821_ = lean_name_eq(v_kind_818_, v___x_820_);
lean_dec(v_kind_818_);
if (v___x_821_ == 0)
{
lean_dec(v_config_819_);
lean_dec(v_name_817_);
lean_del_object(v___x_815_);
v_a_804_ = v___x_810_;
goto v___jp_803_;
}
else
{
lean_object* v___x_822_; lean_object* v___x_824_; 
lean_inc(v_a_811_);
v___x_822_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_822_, 0, v_a_811_);
lean_ctor_set(v___x_822_, 1, v_name_817_);
lean_ctor_set(v___x_822_, 2, v_config_819_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 0, v___x_822_);
v___x_824_ = v___x_815_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v___x_822_);
v___x_824_ = v_reuseFailAlloc_827_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_825_, 0, v___x_824_);
v___x_826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_826_, 0, v___x_825_);
lean_ctor_set(v___x_826_, 1, v___x_809_);
return v___x_826_;
}
}
}
}
}
v___jp_803_:
{
size_t v___x_805_; size_t v___x_806_; 
v___x_805_ = ((size_t)1ULL);
v___x_806_ = lean_usize_add(v_i_801_, v___x_805_);
v_i_801_ = v___x_806_;
v_b_802_ = v_a_804_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0___boxed(lean_object* v_name_829_, lean_object* v_as_830_, lean_object* v_sz_831_, lean_object* v_i_832_, lean_object* v_b_833_){
_start:
{
size_t v_sz_boxed_834_; size_t v_i_boxed_835_; lean_object* v_res_836_; 
v_sz_boxed_834_ = lean_unbox_usize(v_sz_831_);
lean_dec(v_sz_831_);
v_i_boxed_835_ = lean_unbox_usize(v_i_832_);
lean_dec(v_i_832_);
v_res_836_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(v_name_829_, v_as_830_, v_sz_boxed_834_, v_i_boxed_835_, v_b_833_);
lean_dec_ref(v_b_833_);
lean_dec_ref(v_as_830_);
lean_dec(v_name_829_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object* v_name_837_, lean_object* v_self_838_){
_start:
{
lean_object* v_packages_839_; lean_object* v___x_840_; lean_object* v___x_841_; size_t v_sz_842_; size_t v___x_843_; lean_object* v___x_844_; lean_object* v_fst_845_; 
v_packages_839_ = lean_ctor_get(v_self_838_, 4);
v___x_840_ = lean_box(0);
v___x_841_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_sz_842_ = lean_array_size(v_packages_839_);
v___x_843_ = ((size_t)0ULL);
v___x_844_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(v_name_837_, v_packages_839_, v_sz_842_, v___x_843_, v___x_841_);
v_fst_845_ = lean_ctor_get(v___x_844_, 0);
lean_inc(v_fst_845_);
lean_dec_ref(v___x_844_);
if (lean_obj_tag(v_fst_845_) == 0)
{
return v___x_840_;
}
else
{
lean_object* v_val_846_; 
v_val_846_ = lean_ctor_get(v_fst_845_, 0);
lean_inc(v_val_846_);
lean_dec_ref_known(v_fst_845_, 1);
return v_val_846_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f___boxed(lean_object* v_name_847_, lean_object* v_self_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Lake_Workspace_findLeanExe_x3f(v_name_847_, v_self_848_);
lean_dec_ref(v_self_848_);
lean_dec(v_name_847_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(lean_object* v_name_850_, lean_object* v_as_851_, size_t v_sz_852_, size_t v_i_853_, lean_object* v_b_854_){
_start:
{
lean_object* v_a_856_; uint8_t v___x_860_; 
v___x_860_ = lean_usize_dec_lt(v_i_853_, v_sz_852_);
if (v___x_860_ == 0)
{
lean_inc_ref(v_b_854_);
return v_b_854_;
}
else
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v_a_863_; lean_object* v___x_864_; 
v___x_861_ = lean_box(0);
v___x_862_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_a_863_ = lean_array_uget_borrowed(v_as_851_, v_i_853_);
v___x_864_ = l_Lake_Package_findTargetDecl_x3f(v_name_850_, v_a_863_);
if (lean_obj_tag(v___x_864_) == 0)
{
v_a_856_ = v___x_862_;
goto v___jp_855_;
}
else
{
lean_object* v_val_865_; lean_object* v___x_867_; uint8_t v_isShared_868_; uint8_t v_isSharedCheck_880_; 
v_val_865_ = lean_ctor_get(v___x_864_, 0);
v_isSharedCheck_880_ = !lean_is_exclusive(v___x_864_);
if (v_isSharedCheck_880_ == 0)
{
v___x_867_ = v___x_864_;
v_isShared_868_ = v_isSharedCheck_880_;
goto v_resetjp_866_;
}
else
{
lean_inc(v_val_865_);
lean_dec(v___x_864_);
v___x_867_ = lean_box(0);
v_isShared_868_ = v_isSharedCheck_880_;
goto v_resetjp_866_;
}
v_resetjp_866_:
{
lean_object* v_name_869_; lean_object* v_kind_870_; lean_object* v_config_871_; lean_object* v___x_872_; uint8_t v___x_873_; 
v_name_869_ = lean_ctor_get(v_val_865_, 1);
lean_inc(v_name_869_);
v_kind_870_ = lean_ctor_get(v_val_865_, 2);
lean_inc(v_kind_870_);
v_config_871_ = lean_ctor_get(v_val_865_, 3);
lean_inc(v_config_871_);
lean_dec(v_val_865_);
v___x_872_ = l_Lake_ExternLib_keyword;
v___x_873_ = lean_name_eq(v_kind_870_, v___x_872_);
lean_dec(v_kind_870_);
if (v___x_873_ == 0)
{
lean_dec(v_config_871_);
lean_dec(v_name_869_);
lean_del_object(v___x_867_);
v_a_856_ = v___x_862_;
goto v___jp_855_;
}
else
{
lean_object* v___x_874_; lean_object* v___x_876_; 
lean_inc(v_a_863_);
v___x_874_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_874_, 0, v_a_863_);
lean_ctor_set(v___x_874_, 1, v_name_869_);
lean_ctor_set(v___x_874_, 2, v_config_871_);
if (v_isShared_868_ == 0)
{
lean_ctor_set(v___x_867_, 0, v___x_874_);
v___x_876_ = v___x_867_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v___x_874_);
v___x_876_ = v_reuseFailAlloc_879_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_877_, 0, v___x_876_);
v___x_878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_878_, 0, v___x_877_);
lean_ctor_set(v___x_878_, 1, v___x_861_);
return v___x_878_;
}
}
}
}
}
v___jp_855_:
{
size_t v___x_857_; size_t v___x_858_; 
v___x_857_ = ((size_t)1ULL);
v___x_858_ = lean_usize_add(v_i_853_, v___x_857_);
v_i_853_ = v___x_858_;
v_b_854_ = v_a_856_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0___boxed(lean_object* v_name_881_, lean_object* v_as_882_, lean_object* v_sz_883_, lean_object* v_i_884_, lean_object* v_b_885_){
_start:
{
size_t v_sz_boxed_886_; size_t v_i_boxed_887_; lean_object* v_res_888_; 
v_sz_boxed_886_ = lean_unbox_usize(v_sz_883_);
lean_dec(v_sz_883_);
v_i_boxed_887_ = lean_unbox_usize(v_i_884_);
lean_dec(v_i_884_);
v_res_888_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(v_name_881_, v_as_882_, v_sz_boxed_886_, v_i_boxed_887_, v_b_885_);
lean_dec_ref(v_b_885_);
lean_dec_ref(v_as_882_);
lean_dec(v_name_881_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f(lean_object* v_name_889_, lean_object* v_self_890_){
_start:
{
lean_object* v_packages_891_; lean_object* v___x_892_; lean_object* v___x_893_; size_t v_sz_894_; size_t v___x_895_; lean_object* v___x_896_; lean_object* v_fst_897_; 
v_packages_891_ = lean_ctor_get(v_self_890_, 4);
v___x_892_ = lean_box(0);
v___x_893_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_sz_894_ = lean_array_size(v_packages_891_);
v___x_895_ = ((size_t)0ULL);
v___x_896_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(v_name_889_, v_packages_891_, v_sz_894_, v___x_895_, v___x_893_);
v_fst_897_ = lean_ctor_get(v___x_896_, 0);
lean_inc(v_fst_897_);
lean_dec_ref(v___x_896_);
if (lean_obj_tag(v_fst_897_) == 0)
{
return v___x_892_;
}
else
{
lean_object* v_val_898_; 
v_val_898_ = lean_ctor_get(v_fst_897_, 0);
lean_inc(v_val_898_);
lean_dec_ref_known(v_fst_897_, 1);
return v_val_898_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f___boxed(lean_object* v_name_899_, lean_object* v_self_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l_Lake_Workspace_findExternLib_x3f(v_name_899_, v_self_900_);
lean_dec_ref(v_self_900_);
lean_dec(v_name_899_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(lean_object* v_a_902_, lean_object* v_f_903_){
_start:
{
if (lean_obj_tag(v_a_902_) == 0)
{
lean_object* v___x_904_; 
lean_dec(v_f_903_);
v___x_904_ = lean_box(0);
return v___x_904_;
}
else
{
lean_object* v_val_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_913_; 
v_val_905_ = lean_ctor_get(v_a_902_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v_a_902_);
if (v_isSharedCheck_913_ == 0)
{
v___x_907_ = v_a_902_;
v_isShared_908_ = v_isSharedCheck_913_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_val_905_);
lean_dec(v_a_902_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_913_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_909_; lean_object* v___x_911_; 
v___x_909_ = lean_apply_1(v_f_903_, v_val_905_);
if (v_isShared_908_ == 0)
{
lean_ctor_set(v___x_907_, 0, v___x_909_);
v___x_911_ = v___x_907_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v___x_909_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0(lean_object* v_00_u03b1_914_, lean_object* v_00_u03b2_915_, lean_object* v_a_916_, lean_object* v_f_917_){
_start:
{
lean_object* v___x_918_; 
v___x_918_ = l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(v_a_916_, v_f_917_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___lam__0(lean_object* v_a_919_, lean_object* v_x_920_){
_start:
{
lean_object* v___x_921_; 
v___x_921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_921_, 0, v_a_919_);
lean_ctor_set(v___x_921_, 1, v_x_920_);
return v___x_921_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(lean_object* v_name_925_, lean_object* v_as_926_, size_t v_sz_927_, size_t v_i_928_, lean_object* v_b_929_){
_start:
{
uint8_t v___x_930_; 
v___x_930_ = lean_usize_dec_lt(v_i_928_, v_sz_927_);
if (v___x_930_ == 0)
{
lean_inc_ref(v_b_929_);
return v_b_929_;
}
else
{
lean_object* v___x_931_; lean_object* v_a_932_; lean_object* v___f_933_; lean_object* v___x_934_; lean_object* v___x_935_; 
v___x_931_ = lean_box(0);
v_a_932_ = lean_array_uget_borrowed(v_as_926_, v_i_928_);
lean_inc(v_a_932_);
v___f_933_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___lam__0), 2, 1);
lean_closure_set(v___f_933_, 0, v_a_932_);
v___x_934_ = l_Lake_Package_findTargetConfig_x3f(v_name_925_, v_a_932_);
v___x_935_ = l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(v___x_934_, v___f_933_);
if (lean_obj_tag(v___x_935_) == 1)
{
lean_object* v___x_936_; lean_object* v___x_937_; 
v___x_936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
v___x_937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_936_);
lean_ctor_set(v___x_937_, 1, v___x_931_);
return v___x_937_;
}
else
{
lean_object* v___x_938_; size_t v___x_939_; size_t v___x_940_; 
lean_dec(v___x_935_);
v___x_938_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v___x_939_ = ((size_t)1ULL);
v___x_940_ = lean_usize_add(v_i_928_, v___x_939_);
v_i_928_ = v___x_940_;
v_b_929_ = v___x_938_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___boxed(lean_object* v_name_942_, lean_object* v_as_943_, lean_object* v_sz_944_, lean_object* v_i_945_, lean_object* v_b_946_){
_start:
{
size_t v_sz_boxed_947_; size_t v_i_boxed_948_; lean_object* v_res_949_; 
v_sz_boxed_947_ = lean_unbox_usize(v_sz_944_);
lean_dec(v_sz_944_);
v_i_boxed_948_ = lean_unbox_usize(v_i_945_);
lean_dec(v_i_945_);
v_res_949_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(v_name_942_, v_as_943_, v_sz_boxed_947_, v_i_boxed_948_, v_b_946_);
lean_dec_ref(v_b_946_);
lean_dec_ref(v_as_943_);
lean_dec(v_name_942_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f(lean_object* v_name_950_, lean_object* v_self_951_){
_start:
{
lean_object* v_packages_952_; lean_object* v___x_953_; lean_object* v___x_954_; size_t v_sz_955_; size_t v___x_956_; lean_object* v___x_957_; lean_object* v_fst_958_; 
v_packages_952_ = lean_ctor_get(v_self_951_, 4);
v___x_953_ = lean_box(0);
v___x_954_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v_sz_955_ = lean_array_size(v_packages_952_);
v___x_956_ = ((size_t)0ULL);
v___x_957_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(v_name_950_, v_packages_952_, v_sz_955_, v___x_956_, v___x_954_);
v_fst_958_ = lean_ctor_get(v___x_957_, 0);
lean_inc(v_fst_958_);
lean_dec_ref(v___x_957_);
if (lean_obj_tag(v_fst_958_) == 0)
{
return v___x_953_;
}
else
{
lean_object* v_val_959_; 
v_val_959_ = lean_ctor_get(v_fst_958_, 0);
lean_inc(v_val_959_);
lean_dec_ref_known(v_fst_958_, 1);
return v_val_959_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f___boxed(lean_object* v_name_960_, lean_object* v_self_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l_Lake_Workspace_findTargetConfig_x3f(v_name_960_, v_self_961_);
lean_dec_ref(v_self_961_);
lean_dec(v_name_960_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___lam__0(lean_object* v_a_963_, lean_object* v_x_964_){
_start:
{
lean_object* v___x_965_; 
v___x_965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_965_, 0, v_a_963_);
lean_ctor_set(v___x_965_, 1, v_x_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(lean_object* v_name_966_, lean_object* v_as_967_, size_t v_sz_968_, size_t v_i_969_, lean_object* v_b_970_){
_start:
{
uint8_t v___x_971_; 
v___x_971_ = lean_usize_dec_lt(v_i_969_, v_sz_968_);
if (v___x_971_ == 0)
{
lean_inc_ref(v_b_970_);
return v_b_970_;
}
else
{
lean_object* v___x_972_; lean_object* v_a_973_; lean_object* v___f_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_972_ = lean_box(0);
v_a_973_ = lean_array_uget_borrowed(v_as_967_, v_i_969_);
lean_inc(v_a_973_);
v___f_974_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___lam__0), 2, 1);
lean_closure_set(v___f_974_, 0, v_a_973_);
v___x_975_ = l_Lake_Package_findTargetDecl_x3f(v_name_966_, v_a_973_);
v___x_976_ = l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(v___x_975_, v___f_974_);
if (lean_obj_tag(v___x_976_) == 1)
{
lean_object* v___x_977_; lean_object* v___x_978_; 
v___x_977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_977_, 0, v___x_976_);
v___x_978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_978_, 0, v___x_977_);
lean_ctor_set(v___x_978_, 1, v___x_972_);
return v___x_978_;
}
else
{
lean_object* v___x_979_; size_t v___x_980_; size_t v___x_981_; 
lean_dec(v___x_976_);
v___x_979_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v___x_980_ = ((size_t)1ULL);
v___x_981_ = lean_usize_add(v_i_969_, v___x_980_);
v_i_969_ = v___x_981_;
v_b_970_ = v___x_979_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___boxed(lean_object* v_name_983_, lean_object* v_as_984_, lean_object* v_sz_985_, lean_object* v_i_986_, lean_object* v_b_987_){
_start:
{
size_t v_sz_boxed_988_; size_t v_i_boxed_989_; lean_object* v_res_990_; 
v_sz_boxed_988_ = lean_unbox_usize(v_sz_985_);
lean_dec(v_sz_985_);
v_i_boxed_989_ = lean_unbox_usize(v_i_986_);
lean_dec(v_i_986_);
v_res_990_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(v_name_983_, v_as_984_, v_sz_boxed_988_, v_i_boxed_989_, v_b_987_);
lean_dec_ref(v_b_987_);
lean_dec_ref(v_as_984_);
lean_dec(v_name_983_);
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f(lean_object* v_name_991_, lean_object* v_self_992_){
_start:
{
lean_object* v_packages_993_; lean_object* v___x_994_; lean_object* v___x_995_; size_t v_sz_996_; size_t v___x_997_; lean_object* v___x_998_; lean_object* v_fst_999_; 
v_packages_993_ = lean_ctor_get(v_self_992_, 4);
v___x_994_ = lean_box(0);
v___x_995_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v_sz_996_ = lean_array_size(v_packages_993_);
v___x_997_ = ((size_t)0ULL);
v___x_998_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(v_name_991_, v_packages_993_, v_sz_996_, v___x_997_, v___x_995_);
v_fst_999_ = lean_ctor_get(v___x_998_, 0);
lean_inc(v_fst_999_);
lean_dec_ref(v___x_998_);
if (lean_obj_tag(v_fst_999_) == 0)
{
return v___x_994_;
}
else
{
lean_object* v_val_1000_; 
v_val_1000_ = lean_ctor_get(v_fst_999_, 0);
lean_inc(v_val_1000_);
lean_dec_ref_known(v_fst_999_, 1);
return v_val_1000_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f___boxed(lean_object* v_name_1001_, lean_object* v_self_1002_){
_start:
{
lean_object* v_res_1003_; 
v_res_1003_ = l_Lake_Workspace_findTargetDecl_x3f(v_name_1001_, v_self_1002_);
lean_dec_ref(v_self_1002_);
lean_dec(v_name_1001_);
return v_res_1003_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addFacetConfig(lean_object* v_name_1004_, lean_object* v_cfg_1005_, lean_object* v_self_1006_){
_start:
{
lean_object* v_lakeEnv_1007_; lean_object* v_lakeConfig_1008_; lean_object* v_lakeCache_1009_; lean_object* v_lakeArgs_x3f_1010_; lean_object* v_packages_1011_; lean_object* v_packageMap_1012_; lean_object* v_facetConfigs_1013_; lean_object* v___x_1015_; uint8_t v_isShared_1016_; uint8_t v_isSharedCheck_1021_; 
v_lakeEnv_1007_ = lean_ctor_get(v_self_1006_, 0);
v_lakeConfig_1008_ = lean_ctor_get(v_self_1006_, 1);
v_lakeCache_1009_ = lean_ctor_get(v_self_1006_, 2);
v_lakeArgs_x3f_1010_ = lean_ctor_get(v_self_1006_, 3);
v_packages_1011_ = lean_ctor_get(v_self_1006_, 4);
v_packageMap_1012_ = lean_ctor_get(v_self_1006_, 5);
v_facetConfigs_1013_ = lean_ctor_get(v_self_1006_, 6);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_self_1006_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_1015_ = v_self_1006_;
v_isShared_1016_ = v_isSharedCheck_1021_;
goto v_resetjp_1014_;
}
else
{
lean_inc(v_facetConfigs_1013_);
lean_inc(v_packageMap_1012_);
lean_inc(v_packages_1011_);
lean_inc(v_lakeArgs_x3f_1010_);
lean_inc(v_lakeCache_1009_);
lean_inc(v_lakeConfig_1008_);
lean_inc(v_lakeEnv_1007_);
lean_dec(v_self_1006_);
v___x_1015_ = lean_box(0);
v_isShared_1016_ = v_isSharedCheck_1021_;
goto v_resetjp_1014_;
}
v_resetjp_1014_:
{
lean_object* v___x_1017_; lean_object* v___x_1019_; 
v___x_1017_ = l_Lake_FacetConfigMap_insert(v_name_1004_, v_cfg_1005_, v_facetConfigs_1013_);
if (v_isShared_1016_ == 0)
{
lean_ctor_set(v___x_1015_, 6, v___x_1017_);
v___x_1019_ = v___x_1015_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_lakeEnv_1007_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_lakeConfig_1008_);
lean_ctor_set(v_reuseFailAlloc_1020_, 2, v_lakeCache_1009_);
lean_ctor_set(v_reuseFailAlloc_1020_, 3, v_lakeArgs_x3f_1010_);
lean_ctor_set(v_reuseFailAlloc_1020_, 4, v_packages_1011_);
lean_ctor_set(v_reuseFailAlloc_1020_, 5, v_packageMap_1012_);
lean_ctor_set(v_reuseFailAlloc_1020_, 6, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f(lean_object* v_name_1022_, lean_object* v_self_1023_){
_start:
{
lean_object* v_facetConfigs_1024_; lean_object* v___x_1025_; 
v_facetConfigs_1024_ = lean_ctor_get(v_self_1023_, 6);
v___x_1025_ = l_Lake_FacetConfigMap_get_x3f(v_name_1022_, v_facetConfigs_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f___boxed(lean_object* v_name_1026_, lean_object* v_self_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l_Lake_Workspace_findFacetConfig_x3f(v_name_1026_, v_self_1027_);
lean_dec_ref(v_self_1027_);
lean_dec(v_name_1026_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addModuleFacetConfig(lean_object* v_name_1029_, lean_object* v_cfg_1030_, lean_object* v_self_1031_){
_start:
{
lean_object* v_lakeEnv_1032_; lean_object* v_lakeConfig_1033_; lean_object* v_lakeCache_1034_; lean_object* v_lakeArgs_x3f_1035_; lean_object* v_packages_1036_; lean_object* v_packageMap_1037_; lean_object* v_facetConfigs_1038_; lean_object* v___x_1040_; uint8_t v_isShared_1041_; uint8_t v_isSharedCheck_1046_; 
v_lakeEnv_1032_ = lean_ctor_get(v_self_1031_, 0);
v_lakeConfig_1033_ = lean_ctor_get(v_self_1031_, 1);
v_lakeCache_1034_ = lean_ctor_get(v_self_1031_, 2);
v_lakeArgs_x3f_1035_ = lean_ctor_get(v_self_1031_, 3);
v_packages_1036_ = lean_ctor_get(v_self_1031_, 4);
v_packageMap_1037_ = lean_ctor_get(v_self_1031_, 5);
v_facetConfigs_1038_ = lean_ctor_get(v_self_1031_, 6);
v_isSharedCheck_1046_ = !lean_is_exclusive(v_self_1031_);
if (v_isSharedCheck_1046_ == 0)
{
v___x_1040_ = v_self_1031_;
v_isShared_1041_ = v_isSharedCheck_1046_;
goto v_resetjp_1039_;
}
else
{
lean_inc(v_facetConfigs_1038_);
lean_inc(v_packageMap_1037_);
lean_inc(v_packages_1036_);
lean_inc(v_lakeArgs_x3f_1035_);
lean_inc(v_lakeCache_1034_);
lean_inc(v_lakeConfig_1033_);
lean_inc(v_lakeEnv_1032_);
lean_dec(v_self_1031_);
v___x_1040_ = lean_box(0);
v_isShared_1041_ = v_isSharedCheck_1046_;
goto v_resetjp_1039_;
}
v_resetjp_1039_:
{
lean_object* v___x_1042_; lean_object* v___x_1044_; 
v___x_1042_ = l_Lake_FacetConfigMap_insert(v_name_1029_, v_cfg_1030_, v_facetConfigs_1038_);
if (v_isShared_1041_ == 0)
{
lean_ctor_set(v___x_1040_, 6, v___x_1042_);
v___x_1044_ = v___x_1040_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_lakeEnv_1032_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_lakeConfig_1033_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v_lakeCache_1034_);
lean_ctor_set(v_reuseFailAlloc_1045_, 3, v_lakeArgs_x3f_1035_);
lean_ctor_set(v_reuseFailAlloc_1045_, 4, v_packages_1036_);
lean_ctor_set(v_reuseFailAlloc_1045_, 5, v_packageMap_1037_);
lean_ctor_set(v_reuseFailAlloc_1045_, 6, v___x_1042_);
v___x_1044_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
return v___x_1044_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f(lean_object* v_name_1047_, lean_object* v_self_1048_){
_start:
{
lean_object* v_facetConfigs_1049_; lean_object* v___x_1050_; 
v_facetConfigs_1049_ = lean_ctor_get(v_self_1048_, 6);
v___x_1050_ = l_Lake_FacetConfigMap_get_x3f(v_name_1047_, v_facetConfigs_1049_);
if (lean_obj_tag(v___x_1050_) == 0)
{
lean_object* v___x_1051_; 
v___x_1051_ = lean_box(0);
return v___x_1051_;
}
else
{
lean_object* v_val_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; 
v_val_1052_ = lean_ctor_get(v___x_1050_, 0);
lean_inc(v_val_1052_);
lean_dec_ref_known(v___x_1050_, 1);
v___x_1053_ = l_Lake_Module_keyword;
v___x_1054_ = l_Lake_FacetConfig_toKind_x3f___redArg(v___x_1053_, v_val_1052_);
return v___x_1054_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f___boxed(lean_object* v_name_1055_, lean_object* v_self_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l_Lake_Workspace_findModuleFacetConfig_x3f(v_name_1055_, v_self_1056_);
lean_dec_ref(v_self_1056_);
lean_dec(v_name_1055_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackageFacetConfig(lean_object* v_name_1058_, lean_object* v_cfg_1059_, lean_object* v_self_1060_){
_start:
{
lean_object* v_lakeEnv_1061_; lean_object* v_lakeConfig_1062_; lean_object* v_lakeCache_1063_; lean_object* v_lakeArgs_x3f_1064_; lean_object* v_packages_1065_; lean_object* v_packageMap_1066_; lean_object* v_facetConfigs_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1075_; 
v_lakeEnv_1061_ = lean_ctor_get(v_self_1060_, 0);
v_lakeConfig_1062_ = lean_ctor_get(v_self_1060_, 1);
v_lakeCache_1063_ = lean_ctor_get(v_self_1060_, 2);
v_lakeArgs_x3f_1064_ = lean_ctor_get(v_self_1060_, 3);
v_packages_1065_ = lean_ctor_get(v_self_1060_, 4);
v_packageMap_1066_ = lean_ctor_get(v_self_1060_, 5);
v_facetConfigs_1067_ = lean_ctor_get(v_self_1060_, 6);
v_isSharedCheck_1075_ = !lean_is_exclusive(v_self_1060_);
if (v_isSharedCheck_1075_ == 0)
{
v___x_1069_ = v_self_1060_;
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_facetConfigs_1067_);
lean_inc(v_packageMap_1066_);
lean_inc(v_packages_1065_);
lean_inc(v_lakeArgs_x3f_1064_);
lean_inc(v_lakeCache_1063_);
lean_inc(v_lakeConfig_1062_);
lean_inc(v_lakeEnv_1061_);
lean_dec(v_self_1060_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1071_ = l_Lake_FacetConfigMap_insert(v_name_1058_, v_cfg_1059_, v_facetConfigs_1067_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 6, v___x_1071_);
v___x_1073_ = v___x_1069_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v_lakeEnv_1061_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v_lakeConfig_1062_);
lean_ctor_set(v_reuseFailAlloc_1074_, 2, v_lakeCache_1063_);
lean_ctor_set(v_reuseFailAlloc_1074_, 3, v_lakeArgs_x3f_1064_);
lean_ctor_set(v_reuseFailAlloc_1074_, 4, v_packages_1065_);
lean_ctor_set(v_reuseFailAlloc_1074_, 5, v_packageMap_1066_);
lean_ctor_set(v_reuseFailAlloc_1074_, 6, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f(lean_object* v_name_1076_, lean_object* v_self_1077_){
_start:
{
lean_object* v_facetConfigs_1078_; lean_object* v___x_1079_; 
v_facetConfigs_1078_ = lean_ctor_get(v_self_1077_, 6);
v___x_1079_ = l_Lake_FacetConfigMap_get_x3f(v_name_1076_, v_facetConfigs_1078_);
if (lean_obj_tag(v___x_1079_) == 0)
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_box(0);
return v___x_1080_;
}
else
{
lean_object* v_val_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; 
v_val_1081_ = lean_ctor_get(v___x_1079_, 0);
lean_inc(v_val_1081_);
lean_dec_ref_known(v___x_1079_, 1);
v___x_1082_ = l_Lake_Package_keyword;
v___x_1083_ = l_Lake_FacetConfig_toKind_x3f___redArg(v___x_1082_, v_val_1081_);
return v___x_1083_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f___boxed(lean_object* v_name_1084_, lean_object* v_self_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lake_Workspace_findPackageFacetConfig_x3f(v_name_1084_, v_self_1085_);
lean_dec_ref(v_self_1085_);
lean_dec(v_name_1084_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addLibraryFacetConfig(lean_object* v_name_1087_, lean_object* v_cfg_1088_, lean_object* v_self_1089_){
_start:
{
lean_object* v_lakeEnv_1090_; lean_object* v_lakeConfig_1091_; lean_object* v_lakeCache_1092_; lean_object* v_lakeArgs_x3f_1093_; lean_object* v_packages_1094_; lean_object* v_packageMap_1095_; lean_object* v_facetConfigs_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1104_; 
v_lakeEnv_1090_ = lean_ctor_get(v_self_1089_, 0);
v_lakeConfig_1091_ = lean_ctor_get(v_self_1089_, 1);
v_lakeCache_1092_ = lean_ctor_get(v_self_1089_, 2);
v_lakeArgs_x3f_1093_ = lean_ctor_get(v_self_1089_, 3);
v_packages_1094_ = lean_ctor_get(v_self_1089_, 4);
v_packageMap_1095_ = lean_ctor_get(v_self_1089_, 5);
v_facetConfigs_1096_ = lean_ctor_get(v_self_1089_, 6);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_self_1089_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1098_ = v_self_1089_;
v_isShared_1099_ = v_isSharedCheck_1104_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_facetConfigs_1096_);
lean_inc(v_packageMap_1095_);
lean_inc(v_packages_1094_);
lean_inc(v_lakeArgs_x3f_1093_);
lean_inc(v_lakeCache_1092_);
lean_inc(v_lakeConfig_1091_);
lean_inc(v_lakeEnv_1090_);
lean_dec(v_self_1089_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1104_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v___x_1100_; lean_object* v___x_1102_; 
v___x_1100_ = l_Lake_FacetConfigMap_insert(v_name_1087_, v_cfg_1088_, v_facetConfigs_1096_);
if (v_isShared_1099_ == 0)
{
lean_ctor_set(v___x_1098_, 6, v___x_1100_);
v___x_1102_ = v___x_1098_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v_lakeEnv_1090_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v_lakeConfig_1091_);
lean_ctor_set(v_reuseFailAlloc_1103_, 2, v_lakeCache_1092_);
lean_ctor_set(v_reuseFailAlloc_1103_, 3, v_lakeArgs_x3f_1093_);
lean_ctor_set(v_reuseFailAlloc_1103_, 4, v_packages_1094_);
lean_ctor_set(v_reuseFailAlloc_1103_, 5, v_packageMap_1095_);
lean_ctor_set(v_reuseFailAlloc_1103_, 6, v___x_1100_);
v___x_1102_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
return v___x_1102_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f(lean_object* v_name_1105_, lean_object* v_self_1106_){
_start:
{
lean_object* v_facetConfigs_1107_; lean_object* v___x_1108_; 
v_facetConfigs_1107_ = lean_ctor_get(v_self_1106_, 6);
v___x_1108_ = l_Lake_FacetConfigMap_get_x3f(v_name_1105_, v_facetConfigs_1107_);
if (lean_obj_tag(v___x_1108_) == 0)
{
lean_object* v___x_1109_; 
v___x_1109_ = lean_box(0);
return v___x_1109_;
}
else
{
lean_object* v_val_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v_val_1110_ = lean_ctor_get(v___x_1108_, 0);
lean_inc(v_val_1110_);
lean_dec_ref_known(v___x_1108_, 1);
v___x_1111_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_1112_ = l_Lake_FacetConfig_toKind_x3f___redArg(v___x_1111_, v_val_1110_);
return v___x_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f___boxed(lean_object* v_name_1113_, lean_object* v_self_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Lake_Workspace_findLibraryFacetConfig_x3f(v_name_1113_, v_self_1114_);
lean_dec_ref(v_self_1114_);
lean_dec(v_name_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(lean_object* v_as_1116_, size_t v_i_1117_, size_t v_stop_1118_, lean_object* v_b_1119_){
_start:
{
uint8_t v___x_1120_; 
v___x_1120_ = lean_usize_dec_eq(v_i_1117_, v_stop_1118_);
if (v___x_1120_ == 0)
{
lean_object* v___x_1121_; lean_object* v_config_1122_; lean_object* v_dir_1123_; lean_object* v_buildDir_1124_; lean_object* v_binDir_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; size_t v___x_1131_; size_t v___x_1132_; 
v___x_1121_ = lean_array_uget_borrowed(v_as_1116_, v_i_1117_);
v_config_1122_ = lean_ctor_get(v___x_1121_, 6);
v_dir_1123_ = lean_ctor_get(v___x_1121_, 4);
v_buildDir_1124_ = lean_ctor_get(v_config_1122_, 5);
v_binDir_1125_ = lean_ctor_get(v_config_1122_, 8);
lean_inc_ref(v_buildDir_1124_);
v___x_1126_ = l_System_FilePath_normalize(v_buildDir_1124_);
lean_inc_ref(v_dir_1123_);
v___x_1127_ = l_Lake_joinRelative(v_dir_1123_, v___x_1126_);
lean_inc_ref(v_binDir_1125_);
v___x_1128_ = l_System_FilePath_normalize(v_binDir_1125_);
v___x_1129_ = l_Lake_joinRelative(v___x_1127_, v___x_1128_);
v___x_1130_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1130_, 0, v___x_1129_);
lean_ctor_set(v___x_1130_, 1, v_b_1119_);
v___x_1131_ = ((size_t)1ULL);
v___x_1132_ = lean_usize_add(v_i_1117_, v___x_1131_);
v_i_1117_ = v___x_1132_;
v_b_1119_ = v___x_1130_;
goto _start;
}
else
{
return v_b_1119_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0___boxed(lean_object* v_as_1134_, lean_object* v_i_1135_, lean_object* v_stop_1136_, lean_object* v_b_1137_){
_start:
{
size_t v_i_boxed_1138_; size_t v_stop_boxed_1139_; lean_object* v_res_1140_; 
v_i_boxed_1138_ = lean_unbox_usize(v_i_1135_);
lean_dec(v_i_1135_);
v_stop_boxed_1139_ = lean_unbox_usize(v_stop_1136_);
lean_dec(v_stop_1136_);
v_res_1140_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(v_as_1134_, v_i_boxed_1138_, v_stop_boxed_1139_, v_b_1137_);
lean_dec_ref(v_as_1134_);
return v_res_1140_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath(lean_object* v_self_1141_){
_start:
{
lean_object* v_packages_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; uint8_t v___x_1146_; 
v_packages_1142_ = lean_ctor_get(v_self_1141_, 4);
v___x_1143_ = lean_box(0);
v___x_1144_ = lean_unsigned_to_nat(0u);
v___x_1145_ = lean_array_get_size(v_packages_1142_);
v___x_1146_ = lean_nat_dec_lt(v___x_1144_, v___x_1145_);
if (v___x_1146_ == 0)
{
return v___x_1143_;
}
else
{
size_t v___x_1147_; size_t v___x_1148_; lean_object* v___x_1149_; 
v___x_1147_ = ((size_t)0ULL);
v___x_1148_ = lean_usize_of_nat(v___x_1145_);
v___x_1149_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(v_packages_1142_, v___x_1147_, v___x_1148_, v___x_1143_);
return v___x_1149_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath___boxed(lean_object* v_self_1150_){
_start:
{
lean_object* v_res_1151_; 
v_res_1151_ = l_Lake_Workspace_binPath(v_self_1150_);
lean_dec_ref(v_self_1150_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(lean_object* v_as_1152_, size_t v_i_1153_, size_t v_stop_1154_, lean_object* v_b_1155_){
_start:
{
uint8_t v___x_1156_; 
v___x_1156_ = lean_usize_dec_eq(v_i_1153_, v_stop_1154_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; lean_object* v_config_1158_; lean_object* v_dir_1159_; lean_object* v_buildDir_1160_; lean_object* v_leanLibDir_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; size_t v___x_1167_; size_t v___x_1168_; 
v___x_1157_ = lean_array_uget_borrowed(v_as_1152_, v_i_1153_);
v_config_1158_ = lean_ctor_get(v___x_1157_, 6);
v_dir_1159_ = lean_ctor_get(v___x_1157_, 4);
v_buildDir_1160_ = lean_ctor_get(v_config_1158_, 5);
v_leanLibDir_1161_ = lean_ctor_get(v_config_1158_, 6);
lean_inc_ref(v_buildDir_1160_);
v___x_1162_ = l_System_FilePath_normalize(v_buildDir_1160_);
lean_inc_ref(v_dir_1159_);
v___x_1163_ = l_Lake_joinRelative(v_dir_1159_, v___x_1162_);
lean_inc_ref(v_leanLibDir_1161_);
v___x_1164_ = l_System_FilePath_normalize(v_leanLibDir_1161_);
v___x_1165_ = l_Lake_joinRelative(v___x_1163_, v___x_1164_);
v___x_1166_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1165_);
lean_ctor_set(v___x_1166_, 1, v_b_1155_);
v___x_1167_ = ((size_t)1ULL);
v___x_1168_ = lean_usize_add(v_i_1153_, v___x_1167_);
v_i_1153_ = v___x_1168_;
v_b_1155_ = v___x_1166_;
goto _start;
}
else
{
return v_b_1155_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0___boxed(lean_object* v_as_1170_, lean_object* v_i_1171_, lean_object* v_stop_1172_, lean_object* v_b_1173_){
_start:
{
size_t v_i_boxed_1174_; size_t v_stop_boxed_1175_; lean_object* v_res_1176_; 
v_i_boxed_1174_ = lean_unbox_usize(v_i_1171_);
lean_dec(v_i_1171_);
v_stop_boxed_1175_ = lean_unbox_usize(v_stop_1172_);
lean_dec(v_stop_1172_);
v_res_1176_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(v_as_1170_, v_i_boxed_1174_, v_stop_boxed_1175_, v_b_1173_);
lean_dec_ref(v_as_1170_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath(lean_object* v_self_1177_){
_start:
{
lean_object* v_packages_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; uint8_t v___x_1182_; 
v_packages_1178_ = lean_ctor_get(v_self_1177_, 4);
v___x_1179_ = lean_box(0);
v___x_1180_ = lean_unsigned_to_nat(0u);
v___x_1181_ = lean_array_get_size(v_packages_1178_);
v___x_1182_ = lean_nat_dec_lt(v___x_1180_, v___x_1181_);
if (v___x_1182_ == 0)
{
return v___x_1179_;
}
else
{
size_t v___x_1183_; size_t v___x_1184_; lean_object* v___x_1185_; 
v___x_1183_ = ((size_t)0ULL);
v___x_1184_ = lean_usize_of_nat(v___x_1181_);
v___x_1185_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(v_packages_1178_, v___x_1183_, v___x_1184_, v___x_1179_);
return v___x_1185_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath___boxed(lean_object* v_self_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lake_Workspace_leanPath(v_self_1186_);
lean_dec_ref(v_self_1186_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(lean_object* v_x2_1188_, lean_object* v_as_1189_, size_t v_i_1190_, size_t v_stop_1191_, lean_object* v_b_1192_){
_start:
{
uint8_t v___x_1193_; 
v___x_1193_ = lean_usize_dec_eq(v_i_1190_, v_stop_1191_);
if (v___x_1193_ == 0)
{
size_t v___x_1194_; size_t v___x_1195_; lean_object* v___x_1196_; lean_object* v_kind_1197_; lean_object* v_config_1198_; lean_object* v___x_1199_; uint8_t v___x_1200_; 
v___x_1194_ = ((size_t)1ULL);
v___x_1195_ = lean_usize_sub(v_i_1190_, v___x_1194_);
v___x_1196_ = lean_array_uget_borrowed(v_as_1189_, v___x_1195_);
v_kind_1197_ = lean_ctor_get(v___x_1196_, 2);
v_config_1198_ = lean_ctor_get(v___x_1196_, 3);
v___x_1199_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_1200_ = lean_name_eq(v_kind_1197_, v___x_1199_);
if (v___x_1200_ == 0)
{
v_i_1190_ = v___x_1195_;
goto _start;
}
else
{
lean_object* v_config_1202_; lean_object* v_dir_1203_; lean_object* v_srcDir_1204_; lean_object* v_srcDir_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; 
v_config_1202_ = lean_ctor_get(v_x2_1188_, 6);
v_dir_1203_ = lean_ctor_get(v_x2_1188_, 4);
v_srcDir_1204_ = lean_ctor_get(v_config_1202_, 4);
v_srcDir_1205_ = lean_ctor_get(v_config_1198_, 1);
lean_inc_ref(v_srcDir_1204_);
v___x_1206_ = l_System_FilePath_normalize(v_srcDir_1204_);
lean_inc_ref(v_dir_1203_);
v___x_1207_ = l_Lake_joinRelative(v_dir_1203_, v___x_1206_);
lean_inc_ref(v_srcDir_1205_);
v___x_1208_ = l_Lake_joinRelative(v___x_1207_, v_srcDir_1205_);
v___x_1209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
lean_ctor_set(v___x_1209_, 1, v_b_1192_);
v_i_1190_ = v___x_1195_;
v_b_1192_ = v___x_1209_;
goto _start;
}
}
else
{
lean_dec_ref(v_x2_1188_);
return v_b_1192_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0___boxed(lean_object* v_x2_1211_, lean_object* v_as_1212_, lean_object* v_i_1213_, lean_object* v_stop_1214_, lean_object* v_b_1215_){
_start:
{
size_t v_i_boxed_1216_; size_t v_stop_boxed_1217_; lean_object* v_res_1218_; 
v_i_boxed_1216_ = lean_unbox_usize(v_i_1213_);
lean_dec(v_i_1213_);
v_stop_boxed_1217_ = lean_unbox_usize(v_stop_1214_);
lean_dec(v_stop_1214_);
v_res_1218_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(v_x2_1211_, v_as_1212_, v_i_boxed_1216_, v_stop_boxed_1217_, v_b_1215_);
lean_dec_ref(v_as_1212_);
return v_res_1218_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(lean_object* v_as_1219_, size_t v_i_1220_, size_t v_stop_1221_, lean_object* v_b_1222_){
_start:
{
lean_object* v___y_1224_; uint8_t v___x_1228_; 
v___x_1228_ = lean_usize_dec_eq(v_i_1220_, v_stop_1221_);
if (v___x_1228_ == 0)
{
lean_object* v___x_1229_; lean_object* v_targetDecls_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; uint8_t v___x_1233_; 
v___x_1229_ = lean_array_uget_borrowed(v_as_1219_, v_i_1220_);
v_targetDecls_1230_ = lean_ctor_get(v___x_1229_, 15);
v___x_1231_ = lean_array_get_size(v_targetDecls_1230_);
v___x_1232_ = lean_unsigned_to_nat(0u);
v___x_1233_ = lean_nat_dec_lt(v___x_1232_, v___x_1231_);
if (v___x_1233_ == 0)
{
v___y_1224_ = v_b_1222_;
goto v___jp_1223_;
}
else
{
size_t v___x_1234_; size_t v___x_1235_; lean_object* v___x_1236_; 
v___x_1234_ = lean_usize_of_nat(v___x_1231_);
v___x_1235_ = ((size_t)0ULL);
lean_inc(v___x_1229_);
v___x_1236_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(v___x_1229_, v_targetDecls_1230_, v___x_1234_, v___x_1235_, v_b_1222_);
v___y_1224_ = v___x_1236_;
goto v___jp_1223_;
}
}
else
{
return v_b_1222_;
}
v___jp_1223_:
{
size_t v___x_1225_; size_t v___x_1226_; 
v___x_1225_ = ((size_t)1ULL);
v___x_1226_ = lean_usize_add(v_i_1220_, v___x_1225_);
v_i_1220_ = v___x_1226_;
v_b_1222_ = v___y_1224_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1___boxed(lean_object* v_as_1237_, lean_object* v_i_1238_, lean_object* v_stop_1239_, lean_object* v_b_1240_){
_start:
{
size_t v_i_boxed_1241_; size_t v_stop_boxed_1242_; lean_object* v_res_1243_; 
v_i_boxed_1241_ = lean_unbox_usize(v_i_1238_);
lean_dec(v_i_1238_);
v_stop_boxed_1242_ = lean_unbox_usize(v_stop_1239_);
lean_dec(v_stop_1239_);
v_res_1243_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(v_as_1237_, v_i_boxed_1241_, v_stop_boxed_1242_, v_b_1240_);
lean_dec_ref(v_as_1237_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath(lean_object* v_self_1244_){
_start:
{
lean_object* v_packages_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1248_; uint8_t v___x_1249_; 
v_packages_1245_ = lean_ctor_get(v_self_1244_, 4);
v___x_1246_ = lean_box(0);
v___x_1247_ = lean_unsigned_to_nat(0u);
v___x_1248_ = lean_array_get_size(v_packages_1245_);
v___x_1249_ = lean_nat_dec_lt(v___x_1247_, v___x_1248_);
if (v___x_1249_ == 0)
{
return v___x_1246_;
}
else
{
size_t v___x_1250_; size_t v___x_1251_; lean_object* v___x_1252_; 
v___x_1250_ = ((size_t)0ULL);
v___x_1251_ = lean_usize_of_nat(v___x_1248_);
v___x_1252_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(v_packages_1245_, v___x_1250_, v___x_1251_, v___x_1246_);
return v___x_1252_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath___boxed(lean_object* v_self_1253_){
_start:
{
lean_object* v_res_1254_; 
v_res_1254_ = l_Lake_Workspace_leanSrcPath(v_self_1253_);
lean_dec_ref(v_self_1253_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(lean_object* v_as_1255_, size_t v_i_1256_, size_t v_stop_1257_, lean_object* v_b_1258_){
_start:
{
uint8_t v___x_1259_; 
v___x_1259_ = lean_usize_dec_eq(v_i_1256_, v_stop_1257_);
if (v___x_1259_ == 0)
{
size_t v___x_1260_; size_t v___x_1261_; lean_object* v___x_1262_; lean_object* v_config_1263_; lean_object* v_dir_1264_; lean_object* v_buildDir_1265_; lean_object* v_nativeLibDir_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1260_ = ((size_t)1ULL);
v___x_1261_ = lean_usize_sub(v_i_1256_, v___x_1260_);
v___x_1262_ = lean_array_uget_borrowed(v_as_1255_, v___x_1261_);
v_config_1263_ = lean_ctor_get(v___x_1262_, 6);
v_dir_1264_ = lean_ctor_get(v___x_1262_, 4);
v_buildDir_1265_ = lean_ctor_get(v_config_1263_, 5);
v_nativeLibDir_1266_ = lean_ctor_get(v_config_1263_, 7);
lean_inc_ref(v_buildDir_1265_);
v___x_1267_ = l_System_FilePath_normalize(v_buildDir_1265_);
lean_inc_ref(v_dir_1264_);
v___x_1268_ = l_Lake_joinRelative(v_dir_1264_, v___x_1267_);
lean_inc_ref(v_nativeLibDir_1266_);
v___x_1269_ = l_System_FilePath_normalize(v_nativeLibDir_1266_);
v___x_1270_ = l_Lake_joinRelative(v___x_1268_, v___x_1269_);
v___x_1271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1271_, 0, v___x_1270_);
lean_ctor_set(v___x_1271_, 1, v_b_1258_);
v_i_1256_ = v___x_1261_;
v_b_1258_ = v___x_1271_;
goto _start;
}
else
{
return v_b_1258_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0___boxed(lean_object* v_as_1273_, lean_object* v_i_1274_, lean_object* v_stop_1275_, lean_object* v_b_1276_){
_start:
{
size_t v_i_boxed_1277_; size_t v_stop_boxed_1278_; lean_object* v_res_1279_; 
v_i_boxed_1277_ = lean_unbox_usize(v_i_1274_);
lean_dec(v_i_1274_);
v_stop_boxed_1278_ = lean_unbox_usize(v_stop_1275_);
lean_dec(v_stop_1275_);
v_res_1279_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(v_as_1273_, v_i_boxed_1277_, v_stop_boxed_1278_, v_b_1276_);
lean_dec_ref(v_as_1273_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath(lean_object* v_self_1280_){
_start:
{
lean_object* v_packages_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; uint8_t v___x_1285_; 
v_packages_1281_ = lean_ctor_get(v_self_1280_, 4);
v___x_1282_ = lean_box(0);
v___x_1283_ = lean_array_get_size(v_packages_1281_);
v___x_1284_ = lean_unsigned_to_nat(0u);
v___x_1285_ = lean_nat_dec_lt(v___x_1284_, v___x_1283_);
if (v___x_1285_ == 0)
{
return v___x_1282_;
}
else
{
size_t v___x_1286_; size_t v___x_1287_; lean_object* v___x_1288_; 
v___x_1286_ = lean_usize_of_nat(v___x_1283_);
v___x_1287_ = ((size_t)0ULL);
v___x_1288_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(v_packages_1281_, v___x_1286_, v___x_1287_, v___x_1282_);
return v___x_1288_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath___boxed(lean_object* v_self_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = l_Lake_Workspace_sharedLibPath(v_self_1289_);
lean_dec_ref(v_self_1289_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath(lean_object* v_self_1291_){
_start:
{
uint8_t v___x_1292_; 
v___x_1292_ = l_System_Platform_isWindows;
if (v___x_1292_ == 0)
{
lean_object* v_lakeEnv_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; 
v_lakeEnv_1293_ = lean_ctor_get(v_self_1291_, 0);
v___x_1294_ = l_Lake_Workspace_binPath(v_self_1291_);
v___x_1295_ = l_Lake_Env_path(v_lakeEnv_1293_);
v___x_1296_ = l_List_appendTR___redArg(v___x_1294_, v___x_1295_);
return v___x_1296_;
}
else
{
lean_object* v_lakeEnv_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; 
v_lakeEnv_1297_ = lean_ctor_get(v_self_1291_, 0);
v___x_1298_ = l_Lake_Workspace_binPath(v_self_1291_);
v___x_1299_ = l_Lake_Workspace_sharedLibPath(v_self_1291_);
v___x_1300_ = l_List_appendTR___redArg(v___x_1298_, v___x_1299_);
v___x_1301_ = l_Lake_Env_path(v_lakeEnv_1297_);
v___x_1302_ = l_List_appendTR___redArg(v___x_1300_, v___x_1301_);
return v___x_1302_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath___boxed(lean_object* v_self_1303_){
_start:
{
lean_object* v_res_1304_; 
v_res_1304_ = l_Lake_Workspace_augmentedPath(v_self_1303_);
lean_dec_ref(v_self_1303_);
return v_res_1304_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath(lean_object* v_self_1305_){
_start:
{
lean_object* v_lakeEnv_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v_lakeEnv_1306_ = lean_ctor_get(v_self_1305_, 0);
v___x_1307_ = l_Lake_Workspace_leanPath(v_self_1305_);
v___x_1308_ = l_Lake_Env_leanPath(v_lakeEnv_1306_);
v___x_1309_ = l_List_appendTR___redArg(v___x_1307_, v___x_1308_);
return v___x_1309_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath___boxed(lean_object* v_self_1310_){
_start:
{
lean_object* v_res_1311_; 
v_res_1311_ = l_Lake_Workspace_augmentedLeanPath(v_self_1310_);
lean_dec_ref(v_self_1310_);
return v_res_1311_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath(lean_object* v_self_1312_){
_start:
{
lean_object* v_lakeEnv_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; 
v_lakeEnv_1313_ = lean_ctor_get(v_self_1312_, 0);
v___x_1314_ = l_Lake_Workspace_leanSrcPath(v_self_1312_);
v___x_1315_ = l_Lake_Env_leanSrcPath(v_lakeEnv_1313_);
v___x_1316_ = l_List_appendTR___redArg(v___x_1314_, v___x_1315_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath___boxed(lean_object* v_self_1317_){
_start:
{
lean_object* v_res_1318_; 
v_res_1318_ = l_Lake_Workspace_augmentedLeanSrcPath(v_self_1317_);
lean_dec_ref(v_self_1317_);
return v_res_1318_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedSharedLibPath(lean_object* v_self_1319_){
_start:
{
lean_object* v_lakeEnv_1320_; lean_object* v_lean_1321_; lean_object* v_initSharedLibPath_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; 
v_lakeEnv_1320_ = lean_ctor_get(v_self_1319_, 0);
v_lean_1321_ = lean_ctor_get(v_lakeEnv_1320_, 1);
v_initSharedLibPath_1322_ = lean_ctor_get(v_lakeEnv_1320_, 27);
lean_inc(v_initSharedLibPath_1322_);
v___x_1323_ = l_Lake_LeanInstall_sharedLibPath(v_lean_1321_);
v___x_1324_ = l_Lake_Workspace_sharedLibPath(v_self_1319_);
lean_dec_ref(v_self_1319_);
v___x_1325_ = l_List_appendTR___redArg(v___x_1323_, v___x_1324_);
v___x_1326_ = l_List_appendTR___redArg(v___x_1325_, v_initSharedLibPath_1322_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0(lean_object* v_x_1330_){
_start:
{
lean_object* v___x_1331_; 
v___x_1331_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1));
return v___x_1331_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___boxed(lean_object* v_x_1332_){
_start:
{
lean_object* v_res_1333_; 
v_res_1333_ = l_Lake_Workspace_augmentedEnvVars___lam__0(v_x_1332_);
lean_dec(v_x_1332_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1(uint8_t v_b_1340_){
_start:
{
if (v_b_1340_ == 0)
{
lean_object* v___x_1341_; 
v___x_1341_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1));
return v___x_1341_;
}
else
{
lean_object* v___x_1342_; 
v___x_1342_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3));
return v___x_1342_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___boxed(lean_object* v_b_1343_){
_start:
{
uint8_t v_b_boxed_1344_; lean_object* v_res_1345_; 
v_b_boxed_1344_ = lean_unbox(v_b_1343_);
v_res_1345_ = l_Lake_Workspace_augmentedEnvVars___lam__1(v_b_boxed_1344_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object* v_self_1353_){
_start:
{
lean_object* v_lakeEnv_1354_; lean_object* v_lakeCache_1355_; lean_object* v_packages_1356_; lean_object* v_enableArtifactCache_x3f_1357_; lean_object* v_restoreAllArtifacts_x3f_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___y_1364_; lean_object* v___y_1365_; lean_object* v___y_1366_; lean_object* v___y_1367_; lean_object* v___y_1368_; lean_object* v___y_1369_; lean_object* v___y_1394_; lean_object* v___y_1395_; lean_object* v___y_1396_; lean_object* v___y_1417_; lean_object* v___y_1418_; uint8_t v_val_1419_; lean_object* v___x_1421_; lean_object* v___y_1423_; uint8_t v_val_1436_; 
v_lakeEnv_1354_ = lean_ctor_get(v_self_1353_, 0);
v_lakeCache_1355_ = lean_ctor_get(v_self_1353_, 2);
v_packages_1356_ = lean_ctor_get(v_self_1353_, 4);
v_enableArtifactCache_x3f_1357_ = lean_ctor_get(v_lakeEnv_1354_, 6);
v_restoreAllArtifacts_x3f_1358_ = lean_ctor_get(v_lakeEnv_1354_, 7);
lean_inc_ref(v_lakeEnv_1354_);
v___x_1359_ = l_Lake_Env_baseVars(v_lakeEnv_1354_);
v___x_1360_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__0));
lean_inc_ref(v_lakeCache_1355_);
v___x_1361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1361_, 0, v_lakeCache_1355_);
v___x_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1360_);
lean_ctor_set(v___x_1362_, 1, v___x_1361_);
v___x_1421_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__5));
if (lean_obj_tag(v_enableArtifactCache_x3f_1357_) == 0)
{
lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v_config_1440_; lean_object* v_enableArtifactCache_x3f_1441_; 
v___x_1438_ = lean_unsigned_to_nat(0u);
v___x_1439_ = lean_array_fget_borrowed(v_packages_1356_, v___x_1438_);
v_config_1440_ = lean_ctor_get(v___x_1439_, 6);
v_enableArtifactCache_x3f_1441_ = lean_ctor_get(v_config_1440_, 24);
if (lean_obj_tag(v_enableArtifactCache_x3f_1441_) == 1)
{
lean_object* v_val_1442_; uint8_t v___x_1443_; 
v_val_1442_ = lean_ctor_get(v_enableArtifactCache_x3f_1441_, 0);
v___x_1443_ = lean_unbox(v_val_1442_);
v_val_1436_ = v___x_1443_;
goto v___jp_1435_;
}
else
{
lean_object* v___x_1444_; 
v___x_1444_ = l_Lake_Workspace_augmentedEnvVars___lam__0(v_enableArtifactCache_x3f_1441_);
v___y_1423_ = v___x_1444_;
goto v___jp_1422_;
}
}
else
{
lean_object* v_val_1445_; uint8_t v___x_1446_; 
v_val_1445_ = lean_ctor_get(v_enableArtifactCache_x3f_1357_, 0);
v___x_1446_ = lean_unbox(v_val_1445_);
v_val_1436_ = v___x_1446_;
goto v___jp_1435_;
}
v___jp_1363_:
{
lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v_vars_1385_; uint8_t v___x_1386_; 
lean_inc_ref(v___y_1366_);
v___x_1370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1370_, 0, v___y_1366_);
lean_ctor_set(v___x_1370_, 1, v___y_1369_);
v___x_1371_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__1));
v___x_1372_ = l_Lake_Workspace_augmentedPath(v_self_1353_);
v___x_1373_ = l_System_SearchPath_toString(v___x_1372_);
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v___x_1373_);
v___x_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1371_);
lean_ctor_set(v___x_1375_, 1, v___x_1374_);
v___x_1376_ = lean_unsigned_to_nat(7u);
v___x_1377_ = lean_mk_empty_array_with_capacity(v___x_1376_);
v___x_1378_ = lean_array_push(v___x_1377_, v___x_1362_);
v___x_1379_ = lean_array_push(v___x_1378_, v___y_1367_);
v___x_1380_ = lean_array_push(v___x_1379_, v___y_1368_);
v___x_1381_ = lean_array_push(v___x_1380_, v___y_1365_);
v___x_1382_ = lean_array_push(v___x_1381_, v___y_1364_);
v___x_1383_ = lean_array_push(v___x_1382_, v___x_1370_);
v___x_1384_ = lean_array_push(v___x_1383_, v___x_1375_);
v_vars_1385_ = l_Array_append___redArg(v___x_1359_, v___x_1384_);
lean_dec_ref(v___x_1384_);
v___x_1386_ = l_System_Platform_isWindows;
if (v___x_1386_ == 0)
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; 
v___x_1387_ = l_Lake_sharedLibPathEnvVar;
v___x_1388_ = l_Lake_Workspace_augmentedSharedLibPath(v_self_1353_);
v___x_1389_ = l_System_SearchPath_toString(v___x_1388_);
v___x_1390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1389_);
v___x_1391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1391_, 0, v___x_1387_);
lean_ctor_set(v___x_1391_, 1, v___x_1390_);
v___x_1392_ = lean_array_push(v_vars_1385_, v___x_1391_);
return v___x_1392_;
}
else
{
lean_dec_ref(v_self_1353_);
return v_vars_1385_;
}
}
v___jp_1393_:
{
lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v_config_1399_; uint8_t v_bootstrap_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; 
v___x_1397_ = lean_unsigned_to_nat(0u);
v___x_1398_ = lean_array_fget_borrowed(v_packages_1356_, v___x_1397_);
v_config_1399_ = lean_ctor_get(v___x_1398_, 6);
v_bootstrap_1400_ = lean_ctor_get_uint8(v_config_1399_, sizeof(void*)*28);
lean_inc_ref(v___y_1394_);
v___x_1401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1401_, 0, v___y_1394_);
lean_ctor_set(v___x_1401_, 1, v___y_1396_);
v___x_1402_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__2));
v___x_1403_ = l_Lake_Workspace_augmentedLeanPath(v_self_1353_);
v___x_1404_ = l_System_SearchPath_toString(v___x_1403_);
v___x_1405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
v___x_1406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1406_, 0, v___x_1402_);
lean_ctor_set(v___x_1406_, 1, v___x_1405_);
v___x_1407_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__3));
v___x_1408_ = l_Lake_Workspace_augmentedLeanSrcPath(v_self_1353_);
v___x_1409_ = l_System_SearchPath_toString(v___x_1408_);
v___x_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1409_);
v___x_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1411_, 0, v___x_1407_);
lean_ctor_set(v___x_1411_, 1, v___x_1410_);
v___x_1412_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__4));
if (v_bootstrap_1400_ == 0)
{
lean_object* v___x_1413_; lean_object* v___x_1414_; 
v___x_1413_ = l_Lake_Env_leanGithash(v_lakeEnv_1354_);
v___x_1414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1414_, 0, v___x_1413_);
v___y_1364_ = v___x_1411_;
v___y_1365_ = v___x_1406_;
v___y_1366_ = v___x_1412_;
v___y_1367_ = v___y_1395_;
v___y_1368_ = v___x_1401_;
v___y_1369_ = v___x_1414_;
goto v___jp_1363_;
}
else
{
lean_object* v___x_1415_; 
v___x_1415_ = lean_box(0);
v___y_1364_ = v___x_1411_;
v___y_1365_ = v___x_1406_;
v___y_1366_ = v___x_1412_;
v___y_1367_ = v___y_1395_;
v___y_1368_ = v___x_1401_;
v___y_1369_ = v___x_1415_;
goto v___jp_1363_;
}
}
v___jp_1416_:
{
lean_object* v___x_1420_; 
v___x_1420_ = l_Lake_Workspace_augmentedEnvVars___lam__1(v_val_1419_);
v___y_1394_ = v___y_1417_;
v___y_1395_ = v___y_1418_;
v___y_1396_ = v___x_1420_;
goto v___jp_1393_;
}
v___jp_1422_:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
v___x_1424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1424_, 0, v___x_1421_);
lean_ctor_set(v___x_1424_, 1, v___y_1423_);
v___x_1425_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__6));
if (lean_obj_tag(v_restoreAllArtifacts_x3f_1358_) == 0)
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v_config_1428_; lean_object* v_restoreAllArtifacts_x3f_1429_; 
v___x_1426_ = lean_unsigned_to_nat(0u);
v___x_1427_ = lean_array_fget_borrowed(v_packages_1356_, v___x_1426_);
v_config_1428_ = lean_ctor_get(v___x_1427_, 6);
v_restoreAllArtifacts_x3f_1429_ = lean_ctor_get(v_config_1428_, 25);
if (lean_obj_tag(v_restoreAllArtifacts_x3f_1429_) == 1)
{
lean_object* v_val_1430_; uint8_t v___x_1431_; 
v_val_1430_ = lean_ctor_get(v_restoreAllArtifacts_x3f_1429_, 0);
v___x_1431_ = lean_unbox(v_val_1430_);
v___y_1417_ = v___x_1425_;
v___y_1418_ = v___x_1424_;
v_val_1419_ = v___x_1431_;
goto v___jp_1416_;
}
else
{
lean_object* v___x_1432_; 
v___x_1432_ = l_Lake_Workspace_augmentedEnvVars___lam__0(v_restoreAllArtifacts_x3f_1429_);
v___y_1394_ = v___x_1425_;
v___y_1395_ = v___x_1424_;
v___y_1396_ = v___x_1432_;
goto v___jp_1393_;
}
}
else
{
lean_object* v_val_1433_; uint8_t v___x_1434_; 
v_val_1433_ = lean_ctor_get(v_restoreAllArtifacts_x3f_1358_, 0);
v___x_1434_ = lean_unbox(v_val_1433_);
v___y_1417_ = v___x_1425_;
v___y_1418_ = v___x_1424_;
v_val_1419_ = v___x_1434_;
goto v___jp_1416_;
}
}
v___jp_1435_:
{
lean_object* v___x_1437_; 
v___x_1437_ = l_Lake_Workspace_augmentedEnvVars___lam__1(v_val_1436_);
v___y_1423_ = v___x_1437_;
goto v___jp_1422_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(lean_object* v_as_1447_, size_t v_i_1448_, size_t v_stop_1449_, lean_object* v_b_1450_){
_start:
{
uint8_t v___x_1452_; 
v___x_1452_ = lean_usize_dec_eq(v_i_1448_, v_stop_1449_);
if (v___x_1452_ == 0)
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = lean_array_uget_borrowed(v_as_1447_, v_i_1448_);
lean_inc(v___x_1453_);
v___x_1454_ = l_Lake_Package_clean(v___x_1453_);
if (lean_obj_tag(v___x_1454_) == 0)
{
lean_object* v_a_1455_; size_t v___x_1456_; size_t v___x_1457_; 
v_a_1455_ = lean_ctor_get(v___x_1454_, 0);
lean_inc(v_a_1455_);
lean_dec_ref_known(v___x_1454_, 1);
v___x_1456_ = ((size_t)1ULL);
v___x_1457_ = lean_usize_add(v_i_1448_, v___x_1456_);
v_i_1448_ = v___x_1457_;
v_b_1450_ = v_a_1455_;
goto _start;
}
else
{
return v___x_1454_;
}
}
else
{
lean_object* v___x_1459_; 
v___x_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1459_, 0, v_b_1450_);
return v___x_1459_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0___boxed(lean_object* v_as_1460_, lean_object* v_i_1461_, lean_object* v_stop_1462_, lean_object* v_b_1463_, lean_object* v___y_1464_){
_start:
{
size_t v_i_boxed_1465_; size_t v_stop_boxed_1466_; lean_object* v_res_1467_; 
v_i_boxed_1465_ = lean_unbox_usize(v_i_1461_);
lean_dec(v_i_1461_);
v_stop_boxed_1466_ = lean_unbox_usize(v_stop_1462_);
lean_dec(v_stop_1462_);
v_res_1467_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(v_as_1460_, v_i_boxed_1465_, v_stop_boxed_1466_, v_b_1463_);
lean_dec_ref(v_as_1460_);
return v_res_1467_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_clean(lean_object* v_self_1468_){
_start:
{
lean_object* v_packages_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; uint8_t v___x_1474_; 
v_packages_1470_ = lean_ctor_get(v_self_1468_, 4);
v___x_1471_ = lean_unsigned_to_nat(0u);
v___x_1472_ = lean_array_get_size(v_packages_1470_);
v___x_1473_ = lean_box(0);
v___x_1474_ = lean_nat_dec_lt(v___x_1471_, v___x_1472_);
if (v___x_1474_ == 0)
{
lean_object* v___x_1475_; 
v___x_1475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1475_, 0, v___x_1473_);
return v___x_1475_;
}
else
{
size_t v___x_1476_; size_t v___x_1477_; lean_object* v___x_1478_; 
v___x_1476_ = ((size_t)0ULL);
v___x_1477_ = lean_usize_of_nat(v___x_1472_);
v___x_1478_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(v_packages_1470_, v___x_1476_, v___x_1477_, v___x_1473_);
return v___x_1478_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_clean___boxed(lean_object* v_self_1479_, lean_object* v_a_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l_Lake_Workspace_clean(v_self_1479_);
lean_dec_ref(v_self_1479_);
return v_res_1481_;
}
}
lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LeanExe(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_ExternLib(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_TargetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LakeConfig(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Lemmas(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LeanExe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_TargetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lake_Util_OpaqueType(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lake_Util_OpaqueType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Env(uint8_t builtin);
lean_object* initialize_Lake_Config_LeanExe(uint8_t builtin);
lean_object* initialize_Lake_Config_ExternLib(uint8_t builtin);
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Config_TargetConfig(uint8_t builtin);
lean_object* initialize_Lake_Config_LakeConfig(uint8_t builtin);
lean_object* initialize_Lake_Util_OpaqueType(uint8_t builtin);
lean_object* initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LeanExe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_TargetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_OpaqueType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Workspace(builtin);
}
#ifdef __cplusplus
}
#endif
