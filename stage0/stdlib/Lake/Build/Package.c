// Lean compiler output
// Module: Lake.Build.Package
// Imports: public import Lake.Config.FacetConfig public import Lake.Build.Job.Monad public import Lake.Build.Infos import Lake.Util.Git import Lake.Util.IO import Lake.Util.Url import Lake.Build.Common import Lake.Build.Targets import Lake.Build.Job.Register import Lake.Reservoir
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
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
extern lean_object* l_Lake_Package_optReservoirBarrelFacet;
lean_object* l_Lake_Name_eraseHead(lean_object*);
extern lean_object* l_Lake_Package_optGitHubReleaseFacet;
extern lean_object* l_Lake_instDataKindUnit;
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_task_pure(lean_object*);
extern lean_object* l_Lake_Package_optBuildCacheFacet;
extern lean_object* l_Lake_Package_keyword;
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
size_t lean_array_size(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* l_Lake_eprintInfoProcess(lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
lean_object* lean_io_wait(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* lean_io_read_dir(lean_object*);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
lean_object* lean_io_symlink_metadata(lean_object*);
uint8_t l_IO_FS_instBEqFileType_beq(uint8_t, uint8_t);
lean_object* l_Lake_removeDirAllIfExists(lean_object*);
lean_object* lean_io_remove_dir(lean_object*);
lean_object* lean_io_realpath(lean_object*);
lean_object* l_Lake_LeanExeConfig_toLeanLibConfig___redArg(lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_System_FilePath_components(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
extern lean_object* l_Lake_LeanExe_keyword;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_add___redArg(lean_object*, lean_object*);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
uint8_t l_Lake_JobAction_merge(uint8_t, uint8_t);
lean_object* l_Lake_GitRepo_resolveRevision_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_Reservoir_pkgApiUrl(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_uriEncode(lean_object*, lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* l_Lake_untar(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lake_removeRemoteCacheMarksUnder(lean_object*, lean_object*);
uint8_t l_Lake_isCanceledFetch(lean_object*, lean_object*);
lean_object* l_Lake_readTraceFile(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* l___private_Lake_Build_Common_0__Lake_BuildMetadata_ofBuildCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_BuildMetadata_writeFile(lean_object*, lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_JobK_block___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_download(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_io_metadata(lean_object*);
uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object*, lean_object*);
lean_object* l___private_Lake_Build_Common_0__Lake_SavedTrace_replayIfUpToDate_x27_replay(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_async___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_Package_depsFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lake_Package_transDepsFacet;
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_transImportsFacet;
extern lean_object* l_Lake_Module_keyword;
extern lean_object* l_Lake_LeanLib_modulesFacet;
extern lean_object* l_Lake_Package_defaultModulesFacet;
lean_object* l_Lake_Package_fetchTargetJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_mix___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_extraDepFacet;
extern lean_object* l_Lake_instDataKindBool;
extern lean_object* l_Lake_Package_buildCacheFacet;
extern lean_object* l_Lake_Reservoir_lakeHeaders;
extern lean_object* l_Lake_Package_reservoirBarrelFacet;
lean_object* l_Lake_GitRepo_findTag_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Git_defaultRemote;
lean_object* l_Lake_GitRepo_getFilteredRemoteUrl_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_instQueryJsonUnit___lam__0(lean_object*);
lean_object* l_instToStringBool___lam__0___boxed(lean_object*);
extern lean_object* l_Lake_Package_gitHubReleaseFacet;
lean_object* l_Lean_instToJsonBool___lam__0___boxed(lean_object*);
lean_object* l_Lake_formatQuery___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_instQueryTextUnit___lam__0(lean_object*);
lean_object* l_Lake_Job_async___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_JobM_runSpawnM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_FetchM_runJobM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_depsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_depsFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_depsFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_depsFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_depsFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_depsFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_depsFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_depsFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_depsFacetConfig;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__0;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__1;
static const lean_array_object l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__2 = (const lean_object*)&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__2_value;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__3;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_defaultModulesFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_defaultModulesFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_defaultModulesFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_defaultModulesFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_defaultModulesFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_defaultModulesFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_defaultModulesFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_defaultModulesFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_defaultModulesFacetConfig;
static const lean_closure_object l_Lake_Package_transDepsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_transDepsFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_transDepsFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_Package_transDepsFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_transDepsFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_transDepsFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0 = (const lean_object*)&l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0_value;
static const lean_string_object l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1 = (const lean_object*)&l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_optBuildCacheFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_optBuildCacheFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_optBuildCacheFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_optBuildCacheFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_optBuildCacheFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_optBuildCacheFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_optBuildCacheFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optBuildCacheFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_optBuildCacheFacetConfig;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lock"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "waiting for another fetch of "};
static const lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " to end (lock: "};
static const lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_isRealPathIn___lam__0(lean_object*);
LEAN_EXPORT uint8_t l_List_isPrefixOf___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_isPrefixOf___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Build_Package_0__Lake_isRealPathIn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_isRealPathIn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__6(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_removeBuildDir_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_removeBuildDir_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_removeBuildDir(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_removeBuildDir___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "unpacking"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ": an unpack of "};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = " did not end; its build directory is removed"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__3_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = " did not end, and Lake does not remove its build directory '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__4_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "', which can hold sources ('"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__5 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__5_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "'); remove the archive's files there, then '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__6 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__6_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__7 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__7_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": the build directory '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__8 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__8_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "' could not be read: "};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__9 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "build.barrel"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Package_hasCutUnpack_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Package_hasCutUnpack_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Package_hasCutUnpack(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_hasCutUnpack___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = ": an unpack into its build directory did not end; the package needs to be rebuilt"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_settleCutUnpacks(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_settleCutUnpacks___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "leanprover"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "leanprover-community"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = " (run with '-v' for details)"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " (see '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "' for details)"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "building from source; failed to fetch Reservoir build"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "building from source; failed to fetch GitHub release"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ":extraDep"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_extraDepFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Package_extraDepFacetConfig___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_extraDepFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_extraDepFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_extraDepFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_extraDepFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_extraDepFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_extraDepFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_extraDepFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "/barrel\?rev="};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "&toolchain="};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "Lean toolchain not known; Reservoir only hosts builds for known toolchains"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "failed to resolve HEAD revision"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "package has no Reservoir scope"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "no release tag found for revision"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "/releases/download/"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "release repository URL not known; the package may need to set 'releaseRepo'"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_unpackBuildArchive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = ": the shared-cache mark could not be removed from every unpacked trace"};
static const lean_object* l_Lake_Package_unpackBuildArchive___closed__0 = (const lean_object*)&l_Lake_Package_unpackBuildArchive___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchive(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchive___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_unpackBuildArchiveLocked_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_unpackBuildArchiveLocked_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_unpackBuildArchiveLocked___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = ": no such build archive"};
static const lean_object* l_Lake_Package_unpackBuildArchiveLocked___closed__0 = (const lean_object*)&l_Lake_Package_unpackBuildArchiveLocked___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchiveLocked(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchiveLocked___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "target is out-of-date and needs to be rebuilt"};
static const lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__0 = (const lean_object*)&l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__0_value;
static const lean_ctor_object l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__1 = (const lean_object*)&l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__9(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__9___boxed(lean_object**);
static const lean_string_object l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nobuild"};
static const lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___closed__0 = (const lean_object*)&l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___boxed(lean_object**);
static const lean_closure_object l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__0___boxed, .m_arity = 10, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__0 = (const lean_object*)&l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__0_value;
static const lean_closure_object l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___boxed, .m_arity = 11, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__1 = (const lean_object*)&l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "<hash>"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__0_value;
static const lean_array_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__1_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__2;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__3;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3(lean_object*, uint64_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4___boxed, .m_arity = 8, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = ": an earlier unpack of it did not end; it must be fetched again"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringBool___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonBool___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__0_value),((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__2_value)} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "failed to fetch "};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instQueryTextUnit___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instQueryJsonUnit___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__0_value),((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__2_value)} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "failed to fetch build cache"};
static const lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_buildCacheFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_buildCacheFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_buildCacheFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_buildCacheFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig;
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_optBarrelFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optBarrelFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_optBarrelFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optBarrelFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig;
static const lean_string_object l_Lake_Package_barrelFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "failed to fetch Reservoir build"};
static const lean_object* l_Lake_Package_barrelFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_barrelFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_barrelFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_barrelFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_barrelFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_barrelFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig;
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Package_optGitHubReleaseFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_optGitHubReleaseFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_Package_optGitHubReleaseFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___closed__1;
static lean_once_cell_t l_Lake_Package_optGitHubReleaseFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig;
static const lean_string_object l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "failed to fetch GitHub release"};
static const lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_gitHubReleaseFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_gitHubReleaseFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_gitHubReleaseFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_gitHubReleaseFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig;
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__0;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__1;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__2;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__3;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__4;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__5;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__6;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__7;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__8;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__9;
LEAN_EXPORT lean_object* l_Lake_Package_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_initPackageFacetConfigs;
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2));
v___x_6_ = l_Lake_BuildTrace_nil(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; uint8_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_7_ = lean_unsigned_to_nat(8u);
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_10_ = 0;
v___x_11_ = 0;
v___x_12_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_13_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_13_, 0, v___x_12_);
lean_ctor_set(v___x_13_, 1, v___x_9_);
lean_ctor_set(v___x_13_, 2, v___x_8_);
lean_ctor_set(v___x_13_, 3, v___x_7_);
lean_ctor_set(v___x_13_, 4, v___x_8_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*5, v___x_11_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*5 + 1, v___x_10_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*5 + 2, v___x_10_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*5 + 3, v___x_10_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(lean_object* v_self_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_depPkgs_17_; lean_object* v___x_18_; lean_object* v___x_19_; uint8_t v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v_depPkgs_17_ = lean_ctor_get(v_self_14_, 14);
v___x_18_ = lean_box(0);
v___x_19_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_20_ = 0;
v___x_21_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4);
lean_inc_ref(v_depPkgs_17_);
v___x_22_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_22_, 0, v_depPkgs_17_);
lean_ctor_set(v___x_22_, 1, v___x_21_);
v___x_23_ = lean_task_pure(v___x_22_);
v___x_24_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_24_, 0, v___x_23_);
lean_ctor_set(v___x_24_, 1, v___x_18_);
lean_ctor_set(v___x_24_, 2, v___x_19_);
lean_ctor_set_uint8(v___x_24_, sizeof(void*)*3, v___x_20_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___x_24_);
lean_ctor_set(v___x_25_, 1, v_a_15_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___boxed(lean_object* v_self_26_, lean_object* v_a_27_, lean_object* v_a_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(v_self_26_, v_a_27_);
lean_dec_ref(v_self_26_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps(lean_object* v_self_30_, lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(v_self_30_, v_a_36_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___boxed(lean_object* v_self_39_, lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps(v_self_39_, v_a_40_, v_a_41_, v_a_42_, v_a_43_, v_a_44_, v_a_45_);
lean_dec_ref(v_a_44_);
lean_dec(v_a_43_);
lean_dec(v_a_42_);
lean_dec(v_a_41_);
lean_dec_ref(v_a_40_);
lean_dec_ref(v_self_39_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(size_t v_sz_48_, size_t v_i_49_, lean_object* v_bs_50_){
_start:
{
uint8_t v___x_51_; 
v___x_51_ = lean_usize_dec_lt(v_i_49_, v_sz_48_);
if (v___x_51_ == 0)
{
return v_bs_50_;
}
else
{
lean_object* v_v_52_; lean_object* v_keyName_53_; lean_object* v___x_54_; lean_object* v_bs_x27_55_; lean_object* v___x_56_; lean_object* v___x_57_; size_t v___x_58_; size_t v___x_59_; lean_object* v___x_60_; 
v_v_52_ = lean_array_uget_borrowed(v_bs_50_, v_i_49_);
v_keyName_53_ = lean_ctor_get(v_v_52_, 2);
lean_inc(v_keyName_53_);
v___x_54_ = lean_unsigned_to_nat(0u);
v_bs_x27_55_ = lean_array_uset(v_bs_50_, v_i_49_, v___x_54_);
v___x_56_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_keyName_53_, v___x_51_);
v___x_57_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_57_, 0, v___x_56_);
v___x_58_ = ((size_t)1ULL);
v___x_59_ = lean_usize_add(v_i_49_, v___x_58_);
v___x_60_ = lean_array_uset(v_bs_x27_55_, v_i_49_, v___x_57_);
v_i_49_ = v___x_59_;
v_bs_50_ = v___x_60_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1___boxed(lean_object* v_sz_62_, lean_object* v_i_63_, lean_object* v_bs_64_){
_start:
{
size_t v_sz_boxed_65_; size_t v_i_boxed_66_; lean_object* v_res_67_; 
v_sz_boxed_65_ = lean_unbox_usize(v_sz_62_);
lean_dec(v_sz_62_);
v_i_boxed_66_ = lean_unbox_usize(v_i_63_);
lean_dec(v_i_63_);
v_res_67_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(v_sz_boxed_65_, v_i_boxed_66_, v_bs_64_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(lean_object* v_as_69_, size_t v_i_70_, size_t v_stop_71_, lean_object* v_b_72_){
_start:
{
uint8_t v___x_73_; 
v___x_73_ = lean_usize_dec_eq(v_i_70_, v_stop_71_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; lean_object* v_baseName_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; size_t v___x_80_; size_t v___x_81_; 
v___x_74_ = lean_array_uget_borrowed(v_as_69_, v_i_70_);
v_baseName_75_ = lean_ctor_get(v___x_74_, 1);
lean_inc(v_baseName_75_);
v___x_76_ = l_Lean_Name_toString(v_baseName_75_, v___x_73_);
v___x_77_ = lean_string_append(v_b_72_, v___x_76_);
lean_dec_ref(v___x_76_);
v___x_78_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0));
v___x_79_ = lean_string_append(v___x_77_, v___x_78_);
v___x_80_ = ((size_t)1ULL);
v___x_81_ = lean_usize_add(v_i_70_, v___x_80_);
v_i_70_ = v___x_81_;
v_b_72_ = v___x_79_;
goto _start;
}
else
{
return v_b_72_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_83_, lean_object* v_i_84_, lean_object* v_stop_85_, lean_object* v_b_86_){
_start:
{
size_t v_i_boxed_87_; size_t v_stop_boxed_88_; lean_object* v_res_89_; 
v_i_boxed_87_ = lean_unbox_usize(v_i_84_);
lean_dec(v_i_84_);
v_stop_boxed_88_ = lean_unbox_usize(v_stop_85_);
lean_dec(v_stop_85_);
v_res_89_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(v_as_83_, v_i_boxed_87_, v_stop_boxed_88_, v_b_86_);
lean_dec_ref(v_as_83_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0(uint8_t v_fmt_90_, lean_object* v_a_91_){
_start:
{
lean_object* v___y_93_; 
if (v_fmt_90_ == 0)
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_100_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_101_ = lean_unsigned_to_nat(0u);
v___x_102_ = lean_array_get_size(v_a_91_);
v___x_103_ = lean_nat_dec_lt(v___x_101_, v___x_102_);
if (v___x_103_ == 0)
{
lean_dec_ref(v_a_91_);
v___y_93_ = v___x_100_;
goto v___jp_92_;
}
else
{
size_t v___x_104_; size_t v___x_105_; lean_object* v___x_106_; 
v___x_104_ = ((size_t)0ULL);
v___x_105_ = lean_usize_of_nat(v___x_102_);
v___x_106_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(v_a_91_, v___x_104_, v___x_105_, v___x_100_);
lean_dec_ref(v_a_91_);
v___y_93_ = v___x_106_;
goto v___jp_92_;
}
}
else
{
size_t v_sz_107_; size_t v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v_sz_107_ = lean_array_size(v_a_91_);
v___x_108_ = ((size_t)0ULL);
v___x_109_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(v_sz_107_, v___x_108_, v_a_91_);
v___x_110_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
v___x_111_ = l_Lean_Json_compress(v___x_110_);
return v___x_111_;
}
v___jp_92_:
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_94_ = lean_unsigned_to_nat(1u);
v___x_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = lean_string_utf8_byte_size(v___y_93_);
lean_inc_ref(v___y_93_);
v___x_97_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_97_, 0, v___y_93_);
lean_ctor_set(v___x_97_, 1, v___x_95_);
lean_ctor_set(v___x_97_, 2, v___x_96_);
v___x_98_ = l_String_Slice_Pos_prevn(v___x_97_, v___x_96_, v___x_94_);
lean_dec_ref_known(v___x_97_, 3);
v___x_99_ = lean_string_utf8_extract_fast(v___y_93_, v___x_95_, v___x_98_);
lean_dec(v___x_98_);
lean_dec_ref(v___y_93_);
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0___boxed(lean_object* v_fmt_112_, lean_object* v_a_113_){
_start:
{
uint8_t v_fmt_boxed_114_; lean_object* v_res_115_; 
v_fmt_boxed_114_ = lean_unbox(v_fmt_112_);
v_res_115_ = l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0(v_fmt_boxed_114_, v_a_113_);
return v_res_115_;
}
}
static lean_object* _init_l_Lake_Package_depsFacetConfig___closed__2(void){
_start:
{
uint8_t v___x_118_; lean_object* v___f_119_; uint8_t v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_118_ = 1;
v___f_119_ = ((lean_object*)(l_Lake_Package_depsFacetConfig___closed__0));
v___x_120_ = 0;
v___x_121_ = lean_box(0);
v___x_122_ = ((lean_object*)(l_Lake_Package_depsFacetConfig___closed__1));
v___x_123_ = l_Lake_Package_keyword;
v___x_124_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_124_, 0, v___x_123_);
lean_ctor_set(v___x_124_, 1, v___x_122_);
lean_ctor_set(v___x_124_, 2, v___x_121_);
lean_ctor_set(v___x_124_, 3, v___f_119_);
lean_ctor_set_uint8(v___x_124_, sizeof(void*)*4, v___x_120_);
lean_ctor_set_uint8(v___x_124_, sizeof(void*)*4 + 1, v___x_118_);
return v___x_124_;
}
}
static lean_object* _init_l_Lake_Package_depsFacetConfig(void){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = lean_obj_once(&l_Lake_Package_depsFacetConfig___closed__2, &l_Lake_Package_depsFacetConfig___closed__2_once, _init_l_Lake_Package_depsFacetConfig___closed__2);
return v___x_125_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__0(void){
_start:
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_126_ = lean_box(0);
v___x_127_ = lean_unsigned_to_nat(16u);
v___x_128_ = lean_mk_array(v___x_127_, v___x_126_);
return v___x_128_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__1(void){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_129_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__0, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__0_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__0);
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
lean_ctor_set(v___x_131_, 1, v___x_129_);
return v___x_131_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__3(void){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_134_ = ((lean_object*)(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__2));
v___x_135_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__1, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__1_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__1);
v___x_136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_136_, 0, v___x_135_);
lean_ctor_set(v___x_136_, 1, v___x_134_);
return v___x_136_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3(void){
_start:
{
lean_object* v___x_137_; 
v___x_137_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__3, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__3_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___closed__3);
return v___x_137_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(lean_object* v_a_138_, lean_object* v_x_139_){
_start:
{
if (lean_obj_tag(v_x_139_) == 0)
{
uint8_t v___x_140_; 
v___x_140_ = 0;
return v___x_140_;
}
else
{
lean_object* v_key_141_; lean_object* v_tail_142_; lean_object* v_wsIdx_143_; lean_object* v_wsIdx_144_; uint8_t v___x_145_; 
v_key_141_ = lean_ctor_get(v_x_139_, 0);
v_tail_142_ = lean_ctor_get(v_x_139_, 2);
v_wsIdx_143_ = lean_ctor_get(v_key_141_, 0);
v_wsIdx_144_ = lean_ctor_get(v_a_138_, 0);
v___x_145_ = lean_nat_dec_eq(v_wsIdx_143_, v_wsIdx_144_);
if (v___x_145_ == 0)
{
v_x_139_ = v_tail_142_;
goto _start;
}
else
{
return v___x_145_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_a_147_, lean_object* v_x_148_){
_start:
{
uint8_t v_res_149_; lean_object* v_r_150_; 
v_res_149_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_147_, v_x_148_);
lean_dec(v_x_148_);
lean_dec_ref(v_a_147_);
v_r_150_ = lean_box(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(lean_object* v_m_151_, lean_object* v_a_152_){
_start:
{
lean_object* v_buckets_153_; lean_object* v_keyName_154_; lean_object* v___x_155_; uint64_t v___y_157_; 
v_buckets_153_ = lean_ctor_get(v_m_151_, 1);
v_keyName_154_ = lean_ctor_get(v_a_152_, 2);
v___x_155_ = lean_array_get_size(v_buckets_153_);
if (lean_obj_tag(v_keyName_154_) == 0)
{
uint64_t v___x_171_; 
v___x_171_ = 1723ULL;
v___y_157_ = v___x_171_;
goto v___jp_156_;
}
else
{
uint64_t v_hash_172_; 
v_hash_172_ = lean_ctor_get_uint64(v_keyName_154_, sizeof(void*)*2);
v___y_157_ = v_hash_172_;
goto v___jp_156_;
}
v___jp_156_:
{
uint64_t v___x_158_; uint64_t v___x_159_; uint64_t v_fold_160_; uint64_t v___x_161_; uint64_t v___x_162_; uint64_t v___x_163_; size_t v___x_164_; size_t v___x_165_; size_t v___x_166_; size_t v___x_167_; size_t v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_158_ = 32ULL;
v___x_159_ = lean_uint64_shift_right(v___y_157_, v___x_158_);
v_fold_160_ = lean_uint64_xor(v___y_157_, v___x_159_);
v___x_161_ = 16ULL;
v___x_162_ = lean_uint64_shift_right(v_fold_160_, v___x_161_);
v___x_163_ = lean_uint64_xor(v_fold_160_, v___x_162_);
v___x_164_ = lean_uint64_to_usize(v___x_163_);
v___x_165_ = lean_usize_of_nat(v___x_155_);
v___x_166_ = ((size_t)1ULL);
v___x_167_ = lean_usize_sub(v___x_165_, v___x_166_);
v___x_168_ = lean_usize_land(v___x_164_, v___x_167_);
v___x_169_ = lean_array_uget_borrowed(v_buckets_153_, v___x_168_);
v___x_170_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_152_, v___x_169_);
return v___x_170_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg___boxed(lean_object* v_m_173_, lean_object* v_a_174_){
_start:
{
uint8_t v_res_175_; lean_object* v_r_176_; 
v_res_175_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(v_m_173_, v_a_174_);
lean_dec_ref(v_a_174_);
lean_dec_ref(v_m_173_);
v_r_176_ = lean_box(v_res_175_);
return v_r_176_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8_spec__9___redArg(lean_object* v_x_177_, lean_object* v_x_178_){
_start:
{
if (lean_obj_tag(v_x_178_) == 0)
{
return v_x_177_;
}
else
{
lean_object* v_key_179_; lean_object* v_value_180_; lean_object* v_tail_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_208_; 
v_key_179_ = lean_ctor_get(v_x_178_, 0);
v_value_180_ = lean_ctor_get(v_x_178_, 1);
v_tail_181_ = lean_ctor_get(v_x_178_, 2);
v_isSharedCheck_208_ = !lean_is_exclusive(v_x_178_);
if (v_isSharedCheck_208_ == 0)
{
v___x_183_ = v_x_178_;
v_isShared_184_ = v_isSharedCheck_208_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_tail_181_);
lean_inc(v_value_180_);
lean_inc(v_key_179_);
lean_dec(v_x_178_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_208_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v_keyName_185_; lean_object* v___x_186_; uint64_t v___y_188_; 
v_keyName_185_ = lean_ctor_get(v_key_179_, 2);
v___x_186_ = lean_array_get_size(v_x_177_);
if (lean_obj_tag(v_keyName_185_) == 0)
{
uint64_t v___x_206_; 
v___x_206_ = 1723ULL;
v___y_188_ = v___x_206_;
goto v___jp_187_;
}
else
{
uint64_t v_hash_207_; 
v_hash_207_ = lean_ctor_get_uint64(v_keyName_185_, sizeof(void*)*2);
v___y_188_ = v_hash_207_;
goto v___jp_187_;
}
v___jp_187_:
{
uint64_t v___x_189_; uint64_t v___x_190_; uint64_t v_fold_191_; uint64_t v___x_192_; uint64_t v___x_193_; uint64_t v___x_194_; size_t v___x_195_; size_t v___x_196_; size_t v___x_197_; size_t v___x_198_; size_t v___x_199_; lean_object* v___x_200_; lean_object* v___x_202_; 
v___x_189_ = 32ULL;
v___x_190_ = lean_uint64_shift_right(v___y_188_, v___x_189_);
v_fold_191_ = lean_uint64_xor(v___y_188_, v___x_190_);
v___x_192_ = 16ULL;
v___x_193_ = lean_uint64_shift_right(v_fold_191_, v___x_192_);
v___x_194_ = lean_uint64_xor(v_fold_191_, v___x_193_);
v___x_195_ = lean_uint64_to_usize(v___x_194_);
v___x_196_ = lean_usize_of_nat(v___x_186_);
v___x_197_ = ((size_t)1ULL);
v___x_198_ = lean_usize_sub(v___x_196_, v___x_197_);
v___x_199_ = lean_usize_land(v___x_195_, v___x_198_);
v___x_200_ = lean_array_uget_borrowed(v_x_177_, v___x_199_);
lean_inc(v___x_200_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 2, v___x_200_);
v___x_202_ = v___x_183_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_key_179_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v_value_180_);
lean_ctor_set(v_reuseFailAlloc_205_, 2, v___x_200_);
v___x_202_ = v_reuseFailAlloc_205_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
lean_object* v___x_203_; 
v___x_203_ = lean_array_uset(v_x_177_, v___x_199_, v___x_202_);
v_x_177_ = v___x_203_;
v_x_178_ = v_tail_181_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8___redArg(lean_object* v_i_209_, lean_object* v_source_210_, lean_object* v_target_211_){
_start:
{
lean_object* v___x_212_; uint8_t v___x_213_; 
v___x_212_ = lean_array_get_size(v_source_210_);
v___x_213_ = lean_nat_dec_lt(v_i_209_, v___x_212_);
if (v___x_213_ == 0)
{
lean_dec_ref(v_source_210_);
lean_dec(v_i_209_);
return v_target_211_;
}
else
{
lean_object* v_es_214_; lean_object* v___x_215_; lean_object* v_source_216_; lean_object* v_target_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v_es_214_ = lean_array_fget(v_source_210_, v_i_209_);
v___x_215_ = lean_box(0);
v_source_216_ = lean_array_fset(v_source_210_, v_i_209_, v___x_215_);
v_target_217_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8_spec__9___redArg(v_target_211_, v_es_214_);
v___x_218_ = lean_unsigned_to_nat(1u);
v___x_219_ = lean_nat_add(v_i_209_, v___x_218_);
lean_dec(v_i_209_);
v_i_209_ = v___x_219_;
v_source_210_ = v_source_216_;
v_target_211_ = v_target_217_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(lean_object* v_data_221_){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v_nbuckets_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_222_ = lean_array_get_size(v_data_221_);
v___x_223_ = lean_unsigned_to_nat(2u);
v_nbuckets_224_ = lean_nat_mul(v___x_222_, v___x_223_);
v___x_225_ = lean_unsigned_to_nat(0u);
v___x_226_ = lean_box(0);
v___x_227_ = lean_mk_array(v_nbuckets_224_, v___x_226_);
v___x_228_ = lean_array_propagate_mark(v_data_221_, v___x_227_);
v___x_229_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8___redArg(v___x_225_, v_data_221_, v___x_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(lean_object* v_m_230_, lean_object* v_a_231_, lean_object* v_b_232_){
_start:
{
lean_object* v_size_233_; lean_object* v_buckets_234_; lean_object* v_keyName_235_; lean_object* v___x_236_; uint64_t v___y_238_; 
v_size_233_ = lean_ctor_get(v_m_230_, 0);
v_buckets_234_ = lean_ctor_get(v_m_230_, 1);
v_keyName_235_ = lean_ctor_get(v_a_231_, 2);
v___x_236_ = lean_array_get_size(v_buckets_234_);
if (lean_obj_tag(v_keyName_235_) == 0)
{
uint64_t v___x_275_; 
v___x_275_ = 1723ULL;
v___y_238_ = v___x_275_;
goto v___jp_237_;
}
else
{
uint64_t v_hash_276_; 
v_hash_276_ = lean_ctor_get_uint64(v_keyName_235_, sizeof(void*)*2);
v___y_238_ = v_hash_276_;
goto v___jp_237_;
}
v___jp_237_:
{
uint64_t v___x_239_; uint64_t v___x_240_; uint64_t v_fold_241_; uint64_t v___x_242_; uint64_t v___x_243_; uint64_t v___x_244_; size_t v___x_245_; size_t v___x_246_; size_t v___x_247_; size_t v___x_248_; size_t v___x_249_; lean_object* v_bkt_250_; uint8_t v___x_251_; 
v___x_239_ = 32ULL;
v___x_240_ = lean_uint64_shift_right(v___y_238_, v___x_239_);
v_fold_241_ = lean_uint64_xor(v___y_238_, v___x_240_);
v___x_242_ = 16ULL;
v___x_243_ = lean_uint64_shift_right(v_fold_241_, v___x_242_);
v___x_244_ = lean_uint64_xor(v_fold_241_, v___x_243_);
v___x_245_ = lean_uint64_to_usize(v___x_244_);
v___x_246_ = lean_usize_of_nat(v___x_236_);
v___x_247_ = ((size_t)1ULL);
v___x_248_ = lean_usize_sub(v___x_246_, v___x_247_);
v___x_249_ = lean_usize_land(v___x_245_, v___x_248_);
v_bkt_250_ = lean_array_uget_borrowed(v_buckets_234_, v___x_249_);
v___x_251_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_231_, v_bkt_250_);
if (v___x_251_ == 0)
{
lean_object* v___x_253_; uint8_t v_isShared_254_; uint8_t v_isSharedCheck_272_; 
lean_inc_ref(v_buckets_234_);
lean_inc(v_size_233_);
v_isSharedCheck_272_ = !lean_is_exclusive(v_m_230_);
if (v_isSharedCheck_272_ == 0)
{
lean_object* v_unused_273_; lean_object* v_unused_274_; 
v_unused_273_ = lean_ctor_get(v_m_230_, 1);
lean_dec(v_unused_273_);
v_unused_274_ = lean_ctor_get(v_m_230_, 0);
lean_dec(v_unused_274_);
v___x_253_ = v_m_230_;
v_isShared_254_ = v_isSharedCheck_272_;
goto v_resetjp_252_;
}
else
{
lean_dec(v_m_230_);
v___x_253_ = lean_box(0);
v_isShared_254_ = v_isSharedCheck_272_;
goto v_resetjp_252_;
}
v_resetjp_252_:
{
lean_object* v___x_255_; lean_object* v_size_x27_256_; lean_object* v___x_257_; lean_object* v_buckets_x27_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_255_ = lean_unsigned_to_nat(1u);
v_size_x27_256_ = lean_nat_add(v_size_233_, v___x_255_);
lean_dec(v_size_233_);
lean_inc(v_bkt_250_);
v___x_257_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_257_, 0, v_a_231_);
lean_ctor_set(v___x_257_, 1, v_b_232_);
lean_ctor_set(v___x_257_, 2, v_bkt_250_);
v_buckets_x27_258_ = lean_array_uset(v_buckets_234_, v___x_249_, v___x_257_);
v___x_259_ = lean_unsigned_to_nat(4u);
v___x_260_ = lean_nat_mul(v_size_x27_256_, v___x_259_);
v___x_261_ = lean_unsigned_to_nat(3u);
v___x_262_ = lean_nat_div(v___x_260_, v___x_261_);
lean_dec(v___x_260_);
v___x_263_ = lean_array_get_size(v_buckets_x27_258_);
v___x_264_ = lean_nat_dec_le(v___x_262_, v___x_263_);
lean_dec(v___x_262_);
if (v___x_264_ == 0)
{
lean_object* v_val_265_; lean_object* v___x_267_; 
v_val_265_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(v_buckets_x27_258_);
if (v_isShared_254_ == 0)
{
lean_ctor_set(v___x_253_, 1, v_val_265_);
lean_ctor_set(v___x_253_, 0, v_size_x27_256_);
v___x_267_ = v___x_253_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_size_x27_256_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v_val_265_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
else
{
lean_object* v___x_270_; 
if (v_isShared_254_ == 0)
{
lean_ctor_set(v___x_253_, 1, v_buckets_x27_258_);
lean_ctor_set(v___x_253_, 0, v_size_x27_256_);
v___x_270_ = v___x_253_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_size_x27_256_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v_buckets_x27_258_);
v___x_270_ = v_reuseFailAlloc_271_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
return v___x_270_;
}
}
}
}
else
{
lean_dec(v_b_232_);
lean_dec_ref(v_a_231_);
return v_m_230_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(lean_object* v_self_277_, lean_object* v_a_278_){
_start:
{
lean_object* v_toHashSet_279_; lean_object* v_toArray_280_; uint8_t v___x_281_; 
v_toHashSet_279_ = lean_ctor_get(v_self_277_, 0);
v_toArray_280_ = lean_ctor_get(v_self_277_, 1);
v___x_281_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(v_toHashSet_279_, v_a_278_);
if (v___x_281_ == 0)
{
lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_291_; 
lean_inc_ref(v_toArray_280_);
lean_inc_ref(v_toHashSet_279_);
v_isSharedCheck_291_ = !lean_is_exclusive(v_self_277_);
if (v_isSharedCheck_291_ == 0)
{
lean_object* v_unused_292_; lean_object* v_unused_293_; 
v_unused_292_ = lean_ctor_get(v_self_277_, 1);
lean_dec(v_unused_292_);
v_unused_293_ = lean_ctor_get(v_self_277_, 0);
lean_dec(v_unused_293_);
v___x_283_ = v_self_277_;
v_isShared_284_ = v_isSharedCheck_291_;
goto v_resetjp_282_;
}
else
{
lean_dec(v_self_277_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_291_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_289_; 
v___x_285_ = lean_box(0);
lean_inc_ref(v_a_278_);
v___x_286_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(v_toHashSet_279_, v_a_278_, v___x_285_);
v___x_287_ = lean_array_push(v_toArray_280_, v_a_278_);
if (v_isShared_284_ == 0)
{
lean_ctor_set(v___x_283_, 1, v___x_287_);
lean_ctor_set(v___x_283_, 0, v___x_286_);
v___x_289_ = v___x_283_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_286_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v___x_287_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
else
{
lean_dec_ref(v_a_278_);
return v_self_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(lean_object* v_as_294_, size_t v_i_295_, size_t v_stop_296_, lean_object* v_b_297_){
_start:
{
uint8_t v___x_298_; 
v___x_298_ = lean_usize_dec_eq(v_i_295_, v_stop_296_);
if (v___x_298_ == 0)
{
lean_object* v___x_299_; lean_object* v___x_300_; size_t v___x_301_; size_t v___x_302_; 
v___x_299_ = lean_array_uget_borrowed(v_as_294_, v_i_295_);
lean_inc(v___x_299_);
v___x_300_ = l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(v_b_297_, v___x_299_);
v___x_301_ = ((size_t)1ULL);
v___x_302_ = lean_usize_add(v_i_295_, v___x_301_);
v_i_295_ = v___x_302_;
v_b_297_ = v___x_300_;
goto _start;
}
else
{
return v_b_297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1___boxed(lean_object* v_as_304_, lean_object* v_i_305_, lean_object* v_stop_306_, lean_object* v_b_307_){
_start:
{
size_t v_i_boxed_308_; size_t v_stop_boxed_309_; lean_object* v_res_310_; 
v_i_boxed_308_ = lean_unbox_usize(v_i_305_);
lean_dec(v_i_305_);
v_stop_boxed_309_ = lean_unbox_usize(v_stop_306_);
lean_dec(v_stop_306_);
v_res_310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(v_as_304_, v_i_boxed_308_, v_stop_boxed_309_, v_b_307_);
lean_dec_ref(v_as_304_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(lean_object* v_as_311_, size_t v_i_312_, size_t v_stop_313_, lean_object* v_b_314_, lean_object* v___y_315_){
_start:
{
uint8_t v___x_317_; 
v___x_317_ = lean_usize_dec_eq(v_i_312_, v_stop_313_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; size_t v___x_321_; size_t v___x_322_; 
v___x_318_ = lean_array_uget_borrowed(v_as_311_, v_i_312_);
v___x_319_ = lean_box(0);
lean_inc(v___x_318_);
v___x_320_ = lean_array_push(v___y_315_, v___x_318_);
v___x_321_ = ((size_t)1ULL);
v___x_322_ = lean_usize_add(v_i_312_, v___x_321_);
v_i_312_ = v___x_322_;
v_b_314_ = v___x_319_;
v___y_315_ = v___x_320_;
goto _start;
}
else
{
lean_object* v___x_324_; 
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v_b_314_);
lean_ctor_set(v___x_324_, 1, v___y_315_);
return v___x_324_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___boxed(lean_object* v_as_325_, lean_object* v_i_326_, lean_object* v_stop_327_, lean_object* v_b_328_, lean_object* v___y_329_, lean_object* v___y_330_){
_start:
{
size_t v_i_boxed_331_; size_t v_stop_boxed_332_; lean_object* v_res_333_; 
v_i_boxed_331_ = lean_unbox_usize(v_i_326_);
lean_dec(v_i_326_);
v_stop_boxed_332_ = lean_unbox_usize(v_stop_327_);
lean_dec(v_stop_327_);
v_res_333_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_as_325_, v_i_boxed_331_, v_stop_boxed_332_, v_b_328_, v___y_329_);
lean_dec_ref(v_as_325_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__4(lean_object* v_as_334_, size_t v_i_335_, size_t v_stop_336_, lean_object* v_b_337_, lean_object* v___y_338_, lean_object* v___y_339_, lean_object* v___y_340_, lean_object* v___y_341_, lean_object* v___y_342_, lean_object* v___y_343_){
_start:
{
lean_object* v_a_346_; lean_object* v_a_347_; uint8_t v___x_349_; 
v___x_349_ = lean_usize_dec_eq(v_i_335_, v_stop_336_);
if (v___x_349_ == 0)
{
lean_object* v___x_350_; lean_object* v___y_352_; lean_object* v___y_353_; lean_object* v_a_359_; lean_object* v_a_360_; lean_object* v_keyName_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_350_ = lean_array_uget_borrowed(v_as_334_, v_i_335_);
v_keyName_367_ = lean_ctor_get(v___x_350_, 2);
v___x_368_ = l_Lake_Package_transDepsFacet;
lean_inc(v_keyName_367_);
v___x_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_369_, 0, v_keyName_367_);
v___x_370_ = l_Lake_Package_keyword;
lean_inc(v___x_350_);
v___x_371_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_371_, 0, v___x_369_);
lean_ctor_set(v___x_371_, 1, v___x_370_);
lean_ctor_set(v___x_371_, 2, v___x_350_);
lean_ctor_set(v___x_371_, 3, v___x_368_);
lean_inc_ref(v___y_338_);
lean_inc_ref(v___y_342_);
lean_inc(v___y_341_);
lean_inc(v___y_340_);
lean_inc(v___y_339_);
v___x_372_ = lean_apply_7(v___y_338_, v___x_371_, v___y_339_, v___y_340_, v___y_341_, v___y_342_, v___y_343_, lean_box(0));
if (lean_obj_tag(v___x_372_) == 0)
{
lean_object* v_a_373_; lean_object* v_a_374_; lean_object* v_task_375_; lean_object* v___x_376_; 
v_a_373_ = lean_ctor_get(v___x_372_, 0);
lean_inc(v_a_373_);
v_a_374_ = lean_ctor_get(v___x_372_, 1);
lean_inc(v_a_374_);
lean_dec_ref_known(v___x_372_, 2);
v_task_375_ = lean_ctor_get(v_a_373_, 0);
lean_inc_ref(v_task_375_);
lean_dec(v_a_373_);
v___x_376_ = lean_io_wait(v_task_375_);
if (lean_obj_tag(v___x_376_) == 0)
{
lean_object* v_a_377_; lean_object* v_a_378_; lean_object* v_log_379_; lean_object* v___x_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v_a_377_ = lean_ctor_get(v___x_376_, 1);
lean_inc(v_a_377_);
v_a_378_ = lean_ctor_get(v___x_376_, 0);
lean_inc(v_a_378_);
lean_dec_ref_known(v___x_376_, 2);
v_log_379_ = lean_ctor_get(v_a_377_, 0);
lean_inc_ref(v_log_379_);
lean_dec(v_a_377_);
v___x_380_ = lean_unsigned_to_nat(0u);
v___x_381_ = lean_array_get_size(v_log_379_);
v___x_382_ = lean_nat_dec_lt(v___x_380_, v___x_381_);
if (v___x_382_ == 0)
{
lean_dec_ref(v_log_379_);
v_a_359_ = v_a_378_;
v_a_360_ = v_a_374_;
goto v___jp_358_;
}
else
{
lean_object* v___x_383_; size_t v___x_384_; size_t v___x_385_; lean_object* v___x_386_; 
v___x_383_ = lean_box(0);
v___x_384_ = ((size_t)0ULL);
v___x_385_ = lean_usize_of_nat(v___x_381_);
v___x_386_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_log_379_, v___x_384_, v___x_385_, v___x_383_, v_a_374_);
lean_dec_ref(v_log_379_);
if (lean_obj_tag(v___x_386_) == 0)
{
lean_object* v_a_387_; 
v_a_387_ = lean_ctor_get(v___x_386_, 1);
lean_inc(v_a_387_);
lean_dec_ref_known(v___x_386_, 2);
v_a_359_ = v_a_378_;
v_a_360_ = v_a_387_;
goto v___jp_358_;
}
else
{
lean_object* v_a_388_; lean_object* v_a_389_; 
lean_dec(v_a_378_);
lean_dec_ref(v___y_338_);
lean_dec_ref(v_b_337_);
v_a_388_ = lean_ctor_get(v___x_386_, 0);
lean_inc(v_a_388_);
v_a_389_ = lean_ctor_get(v___x_386_, 1);
lean_inc(v_a_389_);
lean_dec_ref_known(v___x_386_, 2);
v_a_346_ = v_a_388_;
v_a_347_ = v_a_389_;
goto v___jp_345_;
}
}
}
else
{
lean_object* v_a_390_; lean_object* v_a_391_; lean_object* v_log_392_; lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
lean_dec_ref(v___y_338_);
lean_dec_ref(v_b_337_);
v_a_390_ = lean_ctor_get(v___x_376_, 1);
lean_inc(v_a_390_);
v_a_391_ = lean_ctor_get(v___x_376_, 0);
lean_inc(v_a_391_);
lean_dec_ref_known(v___x_376_, 2);
v_log_392_ = lean_ctor_get(v_a_390_, 0);
lean_inc_ref(v_log_392_);
lean_dec(v_a_390_);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_array_get_size(v_log_392_);
v___x_395_ = lean_nat_dec_lt(v___x_393_, v___x_394_);
if (v___x_395_ == 0)
{
lean_dec_ref(v_log_392_);
v_a_346_ = v_a_391_;
v_a_347_ = v_a_374_;
goto v___jp_345_;
}
else
{
lean_object* v___x_396_; size_t v___x_397_; size_t v___x_398_; lean_object* v___x_399_; 
v___x_396_ = lean_box(0);
v___x_397_ = ((size_t)0ULL);
v___x_398_ = lean_usize_of_nat(v___x_394_);
v___x_399_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_log_392_, v___x_397_, v___x_398_, v___x_396_, v_a_374_);
lean_dec_ref(v_log_392_);
if (lean_obj_tag(v___x_399_) == 0)
{
lean_object* v_a_400_; 
v_a_400_ = lean_ctor_get(v___x_399_, 1);
lean_inc(v_a_400_);
lean_dec_ref_known(v___x_399_, 2);
v_a_346_ = v_a_391_;
v_a_347_ = v_a_400_;
goto v___jp_345_;
}
else
{
lean_object* v_a_401_; lean_object* v_a_402_; 
lean_dec(v_a_391_);
v_a_401_ = lean_ctor_get(v___x_399_, 0);
lean_inc(v_a_401_);
v_a_402_ = lean_ctor_get(v___x_399_, 1);
lean_inc(v_a_402_);
lean_dec_ref_known(v___x_399_, 2);
v_a_346_ = v_a_401_;
v_a_347_ = v_a_402_;
goto v___jp_345_;
}
}
}
}
else
{
lean_object* v_a_403_; lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_411_; 
lean_dec_ref(v___y_338_);
lean_dec_ref(v_b_337_);
v_a_403_ = lean_ctor_get(v___x_372_, 0);
v_a_404_ = lean_ctor_get(v___x_372_, 1);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_372_);
if (v_isSharedCheck_411_ == 0)
{
v___x_406_ = v___x_372_;
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_inc(v_a_403_);
lean_dec(v___x_372_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_411_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_409_; 
if (v_isShared_407_ == 0)
{
v___x_409_ = v___x_406_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_a_403_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_a_404_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
v___jp_351_:
{
lean_object* v___x_354_; size_t v___x_355_; size_t v___x_356_; 
lean_inc(v___x_350_);
v___x_354_ = l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(v___y_353_, v___x_350_);
v___x_355_ = ((size_t)1ULL);
v___x_356_ = lean_usize_add(v_i_335_, v___x_355_);
v_i_335_ = v___x_356_;
v_b_337_ = v___x_354_;
v___y_343_ = v___y_352_;
goto _start;
}
v___jp_358_:
{
lean_object* v___x_361_; lean_object* v___x_362_; uint8_t v___x_363_; 
v___x_361_ = lean_unsigned_to_nat(0u);
v___x_362_ = lean_array_get_size(v_a_359_);
v___x_363_ = lean_nat_dec_lt(v___x_361_, v___x_362_);
if (v___x_363_ == 0)
{
lean_dec_ref(v_a_359_);
v___y_352_ = v_a_360_;
v___y_353_ = v_b_337_;
goto v___jp_351_;
}
else
{
size_t v___x_364_; size_t v___x_365_; lean_object* v___x_366_; 
v___x_364_ = ((size_t)0ULL);
v___x_365_ = lean_usize_of_nat(v___x_362_);
v___x_366_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(v_a_359_, v___x_364_, v___x_365_, v_b_337_);
lean_dec_ref(v_a_359_);
v___y_352_ = v_a_360_;
v___y_353_ = v___x_366_;
goto v___jp_351_;
}
}
}
else
{
lean_object* v___x_412_; 
lean_dec_ref(v___y_338_);
v___x_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_412_, 0, v_b_337_);
lean_ctor_set(v___x_412_, 1, v___y_343_);
return v___x_412_;
}
v___jp_345_:
{
lean_object* v___x_348_; 
v___x_348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_348_, 0, v_a_346_);
lean_ctor_set(v___x_348_, 1, v_a_347_);
return v___x_348_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__4___boxed(lean_object* v_as_413_, lean_object* v_i_414_, lean_object* v_stop_415_, lean_object* v_b_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_){
_start:
{
size_t v_i_boxed_424_; size_t v_stop_boxed_425_; lean_object* v_res_426_; 
v_i_boxed_424_ = lean_unbox_usize(v_i_414_);
lean_dec(v_i_414_);
v_stop_boxed_425_ = lean_unbox_usize(v_stop_415_);
lean_dec(v_stop_415_);
v_res_426_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__4(v_as_413_, v_i_boxed_424_, v_stop_boxed_425_, v_b_416_, v___y_417_, v___y_418_, v___y_419_, v___y_420_, v___y_421_, v___y_422_);
lean_dec_ref(v___y_421_);
lean_dec(v___y_420_);
lean_dec(v___y_419_);
lean_dec(v___y_418_);
lean_dec_ref(v_as_413_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0(lean_object* v___x_427_, lean_object* v___x_428_, lean_object* v___x_429_, lean_object* v___x_430_, lean_object* v_depPkgs_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_){
_start:
{
lean_object* v_a_440_; lean_object* v_a_441_; uint8_t v___x_461_; 
v___x_461_ = lean_nat_dec_lt(v___x_427_, v___x_429_);
if (v___x_461_ == 0)
{
lean_dec_ref(v___y_432_);
v_a_440_ = v___x_430_;
v_a_441_ = v___y_437_;
goto v___jp_439_;
}
else
{
size_t v___x_462_; size_t v___x_463_; lean_object* v___x_464_; 
v___x_462_ = ((size_t)0ULL);
v___x_463_ = lean_usize_of_nat(v___x_429_);
v___x_464_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__4(v_depPkgs_431_, v___x_462_, v___x_463_, v___x_430_, v___y_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_, v___y_437_);
if (lean_obj_tag(v___x_464_) == 0)
{
lean_object* v_a_465_; lean_object* v_a_466_; 
v_a_465_ = lean_ctor_get(v___x_464_, 0);
lean_inc(v_a_465_);
v_a_466_ = lean_ctor_get(v___x_464_, 1);
lean_inc(v_a_466_);
lean_dec_ref_known(v___x_464_, 2);
v_a_440_ = v_a_465_;
v_a_441_ = v_a_466_;
goto v___jp_439_;
}
else
{
lean_object* v_a_467_; lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_475_; 
lean_dec(v___x_428_);
lean_dec(v___x_427_);
v_a_467_ = lean_ctor_get(v___x_464_, 0);
v_a_468_ = lean_ctor_get(v___x_464_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v___x_464_);
if (v_isSharedCheck_475_ == 0)
{
v___x_470_ = v___x_464_;
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_inc(v_a_467_);
lean_dec(v___x_464_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v___x_473_; 
if (v_isShared_471_ == 0)
{
v___x_473_ = v___x_470_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_a_467_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_a_468_);
v___x_473_ = v_reuseFailAlloc_474_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
return v___x_473_;
}
}
}
}
v___jp_439_:
{
lean_object* v_toArray_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_459_; 
v_toArray_442_ = lean_ctor_get(v_a_440_, 1);
v_isSharedCheck_459_ = !lean_is_exclusive(v_a_440_);
if (v_isSharedCheck_459_ == 0)
{
lean_object* v_unused_460_; 
v_unused_460_ = lean_ctor_get(v_a_440_, 0);
lean_dec(v_unused_460_);
v___x_444_ = v_a_440_;
v_isShared_445_ = v_isSharedCheck_459_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_toArray_442_);
lean_dec(v_a_440_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_459_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; uint8_t v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_454_; 
v___x_446_ = lean_mk_empty_array_with_capacity(v___x_427_);
v___x_447_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_448_ = 0;
v___x_449_ = 0;
v___x_450_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_451_ = lean_unsigned_to_nat(8u);
lean_inc(v___x_427_);
v___x_452_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_452_, 0, v___x_446_);
lean_ctor_set(v___x_452_, 1, v___x_450_);
lean_ctor_set(v___x_452_, 2, v___x_427_);
lean_ctor_set(v___x_452_, 3, v___x_451_);
lean_ctor_set(v___x_452_, 4, v___x_427_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*5, v___x_448_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*5 + 1, v___x_449_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*5 + 2, v___x_449_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*5 + 3, v___x_449_);
if (v_isShared_445_ == 0)
{
lean_ctor_set(v___x_444_, 1, v___x_452_);
lean_ctor_set(v___x_444_, 0, v_toArray_442_);
v___x_454_ = v___x_444_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v_toArray_442_);
lean_ctor_set(v_reuseFailAlloc_458_, 1, v___x_452_);
v___x_454_ = v_reuseFailAlloc_458_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
v___x_455_ = lean_task_pure(v___x_454_);
v___x_456_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_456_, 0, v___x_455_);
lean_ctor_set(v___x_456_, 1, v___x_428_);
lean_ctor_set(v___x_456_, 2, v___x_447_);
lean_ctor_set_uint8(v___x_456_, sizeof(void*)*3, v___x_449_);
v___x_457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_457_, 0, v___x_456_);
lean_ctor_set(v___x_457_, 1, v_a_441_);
return v___x_457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0___boxed(lean_object* v___x_476_, lean_object* v___x_477_, lean_object* v___x_478_, lean_object* v___x_479_, lean_object* v_depPkgs_480_, lean_object* v___y_481_, lean_object* v___y_482_, lean_object* v___y_483_, lean_object* v___y_484_, lean_object* v___y_485_, lean_object* v___y_486_, lean_object* v___y_487_){
_start:
{
lean_object* v_res_488_; 
v_res_488_ = l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0(v___x_476_, v___x_477_, v___x_478_, v___x_479_, v_depPkgs_480_, v___y_481_, v___y_482_, v___y_483_, v___y_484_, v___y_485_, v___y_486_);
lean_dec_ref(v___y_485_);
lean_dec(v___y_484_);
lean_dec(v___y_483_);
lean_dec(v___y_482_);
lean_dec_ref(v_depPkgs_480_);
lean_dec(v___x_478_);
return v_res_488_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps(lean_object* v_self_489_, lean_object* v_a_490_, lean_object* v_a_491_, lean_object* v_a_492_, lean_object* v_a_493_, lean_object* v_a_494_, lean_object* v_a_495_){
_start:
{
lean_object* v_depPkgs_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___f_502_; lean_object* v___x_503_; 
v_depPkgs_497_ = lean_ctor_get(v_self_489_, 14);
lean_inc_ref(v_depPkgs_497_);
lean_dec_ref(v_self_489_);
v___x_498_ = lean_box(0);
v___x_499_ = l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3;
v___x_500_ = lean_unsigned_to_nat(0u);
v___x_501_ = lean_array_get_size(v_depPkgs_497_);
v___f_502_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0___boxed), 12, 5);
lean_closure_set(v___f_502_, 0, v___x_500_);
lean_closure_set(v___f_502_, 1, v___x_498_);
lean_closure_set(v___f_502_, 2, v___x_501_);
lean_closure_set(v___f_502_, 3, v___x_499_);
lean_closure_set(v___f_502_, 4, v_depPkgs_497_);
v___x_503_ = l_Lake_ensureJob___redArg(v___x_498_, v___f_502_, v_a_490_, v_a_491_, v_a_492_, v_a_493_, v_a_494_, v_a_495_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___boxed(lean_object* v_self_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_, lean_object* v_a_509_, lean_object* v_a_510_, lean_object* v_a_511_){
_start:
{
lean_object* v_res_512_; 
v_res_512_ = l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps(v_self_504_, v_a_505_, v_a_506_, v_a_507_, v_a_508_, v_a_509_, v_a_510_);
lean_dec_ref(v_a_509_);
lean_dec(v_a_508_);
lean_dec(v_a_507_);
lean_dec(v_a_506_);
return v_res_512_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0(lean_object* v_00_u03b2_513_, lean_object* v_m_514_, lean_object* v_a_515_){
_start:
{
uint8_t v___x_516_; 
v___x_516_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(v_m_514_, v_a_515_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___boxed(lean_object* v_00_u03b2_517_, lean_object* v_m_518_, lean_object* v_a_519_){
_start:
{
uint8_t v_res_520_; lean_object* v_r_521_; 
v_res_520_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0(v_00_u03b2_517_, v_m_518_, v_a_519_);
lean_dec_ref(v_a_519_);
lean_dec_ref(v_m_518_);
v_r_521_ = lean_box(v_res_520_);
return v_r_521_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1(lean_object* v_00_u03b2_522_, lean_object* v_m_523_, lean_object* v_a_524_, lean_object* v_b_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(v_m_523_, v_a_524_, v_b_525_);
return v___x_526_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_527_, lean_object* v_a_528_, lean_object* v_x_529_){
_start:
{
uint8_t v___x_530_; 
v___x_530_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_528_, v_x_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_531_, lean_object* v_a_532_, lean_object* v_x_533_){
_start:
{
uint8_t v_res_534_; lean_object* v_r_535_; 
v_res_534_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2(v_00_u03b2_531_, v_a_532_, v_x_533_);
lean_dec(v_x_533_);
lean_dec_ref(v_a_532_);
v_r_535_ = lean_box(v_res_534_);
return v_r_535_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_536_, lean_object* v_data_537_){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(v_data_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8(lean_object* v_00_u03b2_539_, lean_object* v_i_540_, lean_object* v_source_541_, lean_object* v_target_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8___redArg(v_i_540_, v_source_541_, v_target_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8_spec__9(lean_object* v_00_u03b2_544_, lean_object* v_x_545_, lean_object* v_x_546_){
_start:
{
lean_object* v___x_547_; 
v___x_547_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__8_spec__9___redArg(v_x_545_, v_x_546_);
return v___x_547_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg(lean_object* v_a_548_, lean_object* v_x_549_){
_start:
{
if (lean_obj_tag(v_x_549_) == 0)
{
uint8_t v___x_550_; 
v___x_550_ = 0;
return v___x_550_;
}
else
{
lean_object* v_key_551_; lean_object* v_tail_552_; lean_object* v_name_553_; lean_object* v_name_554_; uint8_t v___x_555_; 
v_key_551_ = lean_ctor_get(v_x_549_, 0);
v_tail_552_ = lean_ctor_get(v_x_549_, 2);
v_name_553_ = lean_ctor_get(v_key_551_, 1);
v_name_554_ = lean_ctor_get(v_a_548_, 1);
v___x_555_ = lean_name_eq(v_name_553_, v_name_554_);
if (v___x_555_ == 0)
{
v_x_549_ = v_tail_552_;
goto _start;
}
else
{
return v___x_555_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg___boxed(lean_object* v_a_557_, lean_object* v_x_558_){
_start:
{
uint8_t v_res_559_; lean_object* v_r_560_; 
v_res_559_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg(v_a_557_, v_x_558_);
lean_dec(v_x_558_);
lean_dec_ref(v_a_557_);
v_r_560_ = lean_box(v_res_559_);
return v_r_560_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(lean_object* v_m_561_, lean_object* v_a_562_){
_start:
{
lean_object* v_buckets_563_; lean_object* v_name_564_; lean_object* v___x_565_; uint64_t v___y_567_; 
v_buckets_563_ = lean_ctor_get(v_m_561_, 1);
v_name_564_ = lean_ctor_get(v_a_562_, 1);
v___x_565_ = lean_array_get_size(v_buckets_563_);
if (lean_obj_tag(v_name_564_) == 0)
{
uint64_t v___x_581_; 
v___x_581_ = 1723ULL;
v___y_567_ = v___x_581_;
goto v___jp_566_;
}
else
{
uint64_t v_hash_582_; 
v_hash_582_ = lean_ctor_get_uint64(v_name_564_, sizeof(void*)*2);
v___y_567_ = v_hash_582_;
goto v___jp_566_;
}
v___jp_566_:
{
uint64_t v___x_568_; uint64_t v___x_569_; uint64_t v_fold_570_; uint64_t v___x_571_; uint64_t v___x_572_; uint64_t v___x_573_; size_t v___x_574_; size_t v___x_575_; size_t v___x_576_; size_t v___x_577_; size_t v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_568_ = 32ULL;
v___x_569_ = lean_uint64_shift_right(v___y_567_, v___x_568_);
v_fold_570_ = lean_uint64_xor(v___y_567_, v___x_569_);
v___x_571_ = 16ULL;
v___x_572_ = lean_uint64_shift_right(v_fold_570_, v___x_571_);
v___x_573_ = lean_uint64_xor(v_fold_570_, v___x_572_);
v___x_574_ = lean_uint64_to_usize(v___x_573_);
v___x_575_ = lean_usize_of_nat(v___x_565_);
v___x_576_ = ((size_t)1ULL);
v___x_577_ = lean_usize_sub(v___x_575_, v___x_576_);
v___x_578_ = lean_usize_land(v___x_574_, v___x_577_);
v___x_579_ = lean_array_uget_borrowed(v_buckets_563_, v___x_578_);
v___x_580_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg(v_a_562_, v___x_579_);
return v___x_580_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg___boxed(lean_object* v_m_583_, lean_object* v_a_584_){
_start:
{
uint8_t v_res_585_; lean_object* v_r_586_; 
v_res_585_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(v_m_583_, v_a_584_);
lean_dec_ref(v_a_584_);
lean_dec_ref(v_m_583_);
v_r_586_ = lean_box(v_res_585_);
return v_r_586_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
if (lean_obj_tag(v_x_588_) == 0)
{
return v_x_587_;
}
else
{
lean_object* v_key_589_; lean_object* v_value_590_; lean_object* v_tail_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_618_; 
v_key_589_ = lean_ctor_get(v_x_588_, 0);
v_value_590_ = lean_ctor_get(v_x_588_, 1);
v_tail_591_ = lean_ctor_get(v_x_588_, 2);
v_isSharedCheck_618_ = !lean_is_exclusive(v_x_588_);
if (v_isSharedCheck_618_ == 0)
{
v___x_593_ = v_x_588_;
v_isShared_594_ = v_isSharedCheck_618_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_tail_591_);
lean_inc(v_value_590_);
lean_inc(v_key_589_);
lean_dec(v_x_588_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_618_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
lean_object* v_name_595_; lean_object* v___x_596_; uint64_t v___y_598_; 
v_name_595_ = lean_ctor_get(v_key_589_, 1);
v___x_596_ = lean_array_get_size(v_x_587_);
if (lean_obj_tag(v_name_595_) == 0)
{
uint64_t v___x_616_; 
v___x_616_ = 1723ULL;
v___y_598_ = v___x_616_;
goto v___jp_597_;
}
else
{
uint64_t v_hash_617_; 
v_hash_617_ = lean_ctor_get_uint64(v_name_595_, sizeof(void*)*2);
v___y_598_ = v_hash_617_;
goto v___jp_597_;
}
v___jp_597_:
{
uint64_t v___x_599_; uint64_t v___x_600_; uint64_t v_fold_601_; uint64_t v___x_602_; uint64_t v___x_603_; uint64_t v___x_604_; size_t v___x_605_; size_t v___x_606_; size_t v___x_607_; size_t v___x_608_; size_t v___x_609_; lean_object* v___x_610_; lean_object* v___x_612_; 
v___x_599_ = 32ULL;
v___x_600_ = lean_uint64_shift_right(v___y_598_, v___x_599_);
v_fold_601_ = lean_uint64_xor(v___y_598_, v___x_600_);
v___x_602_ = 16ULL;
v___x_603_ = lean_uint64_shift_right(v_fold_601_, v___x_602_);
v___x_604_ = lean_uint64_xor(v_fold_601_, v___x_603_);
v___x_605_ = lean_uint64_to_usize(v___x_604_);
v___x_606_ = lean_usize_of_nat(v___x_596_);
v___x_607_ = ((size_t)1ULL);
v___x_608_ = lean_usize_sub(v___x_606_, v___x_607_);
v___x_609_ = lean_usize_land(v___x_605_, v___x_608_);
v___x_610_ = lean_array_uget_borrowed(v_x_587_, v___x_609_);
lean_inc(v___x_610_);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 2, v___x_610_);
v___x_612_ = v___x_593_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_key_589_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_value_590_);
lean_ctor_set(v_reuseFailAlloc_615_, 2, v___x_610_);
v___x_612_ = v_reuseFailAlloc_615_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
lean_object* v___x_613_; 
v___x_613_ = lean_array_uset(v_x_587_, v___x_609_, v___x_612_);
v_x_587_ = v___x_613_;
v_x_588_ = v_tail_591_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(lean_object* v_i_619_, lean_object* v_source_620_, lean_object* v_target_621_){
_start:
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = lean_array_get_size(v_source_620_);
v___x_623_ = lean_nat_dec_lt(v_i_619_, v___x_622_);
if (v___x_623_ == 0)
{
lean_dec_ref(v_source_620_);
lean_dec(v_i_619_);
return v_target_621_;
}
else
{
lean_object* v_es_624_; lean_object* v___x_625_; lean_object* v_source_626_; lean_object* v_target_627_; lean_object* v___x_628_; lean_object* v___x_629_; 
v_es_624_ = lean_array_fget(v_source_620_, v_i_619_);
v___x_625_ = lean_box(0);
v_source_626_ = lean_array_fset(v_source_620_, v_i_619_, v___x_625_);
v_target_627_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(v_target_621_, v_es_624_);
v___x_628_ = lean_unsigned_to_nat(1u);
v___x_629_ = lean_nat_add(v_i_619_, v___x_628_);
lean_dec(v_i_619_);
v_i_619_ = v___x_629_;
v_source_620_ = v_source_626_;
v_target_621_ = v_target_627_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(lean_object* v_data_631_){
_start:
{
lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v_nbuckets_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_632_ = lean_array_get_size(v_data_631_);
v___x_633_ = lean_unsigned_to_nat(2u);
v_nbuckets_634_ = lean_nat_mul(v___x_632_, v___x_633_);
v___x_635_ = lean_unsigned_to_nat(0u);
v___x_636_ = lean_box(0);
v___x_637_ = lean_mk_array(v_nbuckets_634_, v___x_636_);
v___x_638_ = lean_array_propagate_mark(v_data_631_, v___x_637_);
v___x_639_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(v___x_635_, v_data_631_, v___x_638_);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(lean_object* v_m_640_, lean_object* v_a_641_, lean_object* v_b_642_){
_start:
{
lean_object* v_size_643_; lean_object* v_buckets_644_; lean_object* v_name_645_; lean_object* v___x_646_; uint64_t v___y_648_; 
v_size_643_ = lean_ctor_get(v_m_640_, 0);
v_buckets_644_ = lean_ctor_get(v_m_640_, 1);
v_name_645_ = lean_ctor_get(v_a_641_, 1);
v___x_646_ = lean_array_get_size(v_buckets_644_);
if (lean_obj_tag(v_name_645_) == 0)
{
uint64_t v___x_685_; 
v___x_685_ = 1723ULL;
v___y_648_ = v___x_685_;
goto v___jp_647_;
}
else
{
uint64_t v_hash_686_; 
v_hash_686_ = lean_ctor_get_uint64(v_name_645_, sizeof(void*)*2);
v___y_648_ = v_hash_686_;
goto v___jp_647_;
}
v___jp_647_:
{
uint64_t v___x_649_; uint64_t v___x_650_; uint64_t v_fold_651_; uint64_t v___x_652_; uint64_t v___x_653_; uint64_t v___x_654_; size_t v___x_655_; size_t v___x_656_; size_t v___x_657_; size_t v___x_658_; size_t v___x_659_; lean_object* v_bkt_660_; uint8_t v___x_661_; 
v___x_649_ = 32ULL;
v___x_650_ = lean_uint64_shift_right(v___y_648_, v___x_649_);
v_fold_651_ = lean_uint64_xor(v___y_648_, v___x_650_);
v___x_652_ = 16ULL;
v___x_653_ = lean_uint64_shift_right(v_fold_651_, v___x_652_);
v___x_654_ = lean_uint64_xor(v_fold_651_, v___x_653_);
v___x_655_ = lean_uint64_to_usize(v___x_654_);
v___x_656_ = lean_usize_of_nat(v___x_646_);
v___x_657_ = ((size_t)1ULL);
v___x_658_ = lean_usize_sub(v___x_656_, v___x_657_);
v___x_659_ = lean_usize_land(v___x_655_, v___x_658_);
v_bkt_660_ = lean_array_uget_borrowed(v_buckets_644_, v___x_659_);
v___x_661_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg(v_a_641_, v_bkt_660_);
if (v___x_661_ == 0)
{
lean_object* v___x_663_; uint8_t v_isShared_664_; uint8_t v_isSharedCheck_682_; 
lean_inc_ref(v_buckets_644_);
lean_inc(v_size_643_);
v_isSharedCheck_682_ = !lean_is_exclusive(v_m_640_);
if (v_isSharedCheck_682_ == 0)
{
lean_object* v_unused_683_; lean_object* v_unused_684_; 
v_unused_683_ = lean_ctor_get(v_m_640_, 1);
lean_dec(v_unused_683_);
v_unused_684_ = lean_ctor_get(v_m_640_, 0);
lean_dec(v_unused_684_);
v___x_663_ = v_m_640_;
v_isShared_664_ = v_isSharedCheck_682_;
goto v_resetjp_662_;
}
else
{
lean_dec(v_m_640_);
v___x_663_ = lean_box(0);
v_isShared_664_ = v_isSharedCheck_682_;
goto v_resetjp_662_;
}
v_resetjp_662_:
{
lean_object* v___x_665_; lean_object* v_size_x27_666_; lean_object* v___x_667_; lean_object* v_buckets_x27_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; uint8_t v___x_674_; 
v___x_665_ = lean_unsigned_to_nat(1u);
v_size_x27_666_ = lean_nat_add(v_size_643_, v___x_665_);
lean_dec(v_size_643_);
lean_inc(v_bkt_660_);
v___x_667_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_667_, 0, v_a_641_);
lean_ctor_set(v___x_667_, 1, v_b_642_);
lean_ctor_set(v___x_667_, 2, v_bkt_660_);
v_buckets_x27_668_ = lean_array_uset(v_buckets_644_, v___x_659_, v___x_667_);
v___x_669_ = lean_unsigned_to_nat(4u);
v___x_670_ = lean_nat_mul(v_size_x27_666_, v___x_669_);
v___x_671_ = lean_unsigned_to_nat(3u);
v___x_672_ = lean_nat_div(v___x_670_, v___x_671_);
lean_dec(v___x_670_);
v___x_673_ = lean_array_get_size(v_buckets_x27_668_);
v___x_674_ = lean_nat_dec_le(v___x_672_, v___x_673_);
lean_dec(v___x_672_);
if (v___x_674_ == 0)
{
lean_object* v_val_675_; lean_object* v___x_677_; 
v_val_675_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(v_buckets_x27_668_);
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 1, v_val_675_);
lean_ctor_set(v___x_663_, 0, v_size_x27_666_);
v___x_677_ = v___x_663_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_size_x27_666_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v_val_675_);
v___x_677_ = v_reuseFailAlloc_678_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
return v___x_677_;
}
}
else
{
lean_object* v___x_680_; 
if (v_isShared_664_ == 0)
{
lean_ctor_set(v___x_663_, 1, v_buckets_x27_668_);
lean_ctor_set(v___x_663_, 0, v_size_x27_666_);
v___x_680_ = v___x_663_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v_size_x27_666_);
lean_ctor_set(v_reuseFailAlloc_681_, 1, v_buckets_x27_668_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
}
}
else
{
lean_dec(v_b_642_);
lean_dec_ref(v_a_641_);
return v_m_640_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(lean_object* v_as_687_, size_t v_sz_688_, size_t v_i_689_, lean_object* v_b_690_, lean_object* v___y_691_){
_start:
{
lean_object* v_a_694_; lean_object* v_a_695_; uint8_t v___x_699_; 
v___x_699_ = lean_usize_dec_lt(v_i_689_, v_sz_688_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; 
v___x_700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_700_, 0, v_b_690_);
lean_ctor_set(v___x_700_, 1, v___y_691_);
return v___x_700_;
}
else
{
lean_object* v_fst_701_; lean_object* v_snd_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_717_; 
v_fst_701_ = lean_ctor_get(v_b_690_, 0);
v_snd_702_ = lean_ctor_get(v_b_690_, 1);
v_isSharedCheck_717_ = !lean_is_exclusive(v_b_690_);
if (v_isSharedCheck_717_ == 0)
{
v___x_704_ = v_b_690_;
v_isShared_705_ = v_isSharedCheck_717_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_snd_702_);
lean_inc(v_fst_701_);
lean_dec(v_b_690_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_717_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v_a_706_; uint8_t v___x_707_; 
v_a_706_ = lean_array_uget_borrowed(v_as_687_, v_i_689_);
v___x_707_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(v_snd_702_, v_a_706_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_712_; 
v___x_708_ = lean_box(0);
lean_inc_n(v_a_706_, 2);
v___x_709_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(v_snd_702_, v_a_706_, v___x_708_);
v___x_710_ = lean_array_push(v_fst_701_, v_a_706_);
if (v_isShared_705_ == 0)
{
lean_ctor_set(v___x_704_, 1, v___x_709_);
lean_ctor_set(v___x_704_, 0, v___x_710_);
v___x_712_ = v___x_704_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v___x_710_);
lean_ctor_set(v_reuseFailAlloc_713_, 1, v___x_709_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
v_a_694_ = v___x_712_;
v_a_695_ = v___y_691_;
goto v___jp_693_;
}
}
else
{
lean_object* v___x_715_; 
if (v_isShared_705_ == 0)
{
v___x_715_ = v___x_704_;
goto v_reusejp_714_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_fst_701_);
lean_ctor_set(v_reuseFailAlloc_716_, 1, v_snd_702_);
v___x_715_ = v_reuseFailAlloc_716_;
goto v_reusejp_714_;
}
v_reusejp_714_:
{
v_a_694_ = v___x_715_;
v_a_695_ = v___y_691_;
goto v___jp_693_;
}
}
}
}
v___jp_693_:
{
size_t v___x_696_; size_t v___x_697_; 
v___x_696_ = ((size_t)1ULL);
v___x_697_ = lean_usize_add(v_i_689_, v___x_696_);
v_i_689_ = v___x_697_;
v_b_690_ = v_a_694_;
v___y_691_ = v_a_695_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg___boxed(lean_object* v_as_718_, lean_object* v_sz_719_, lean_object* v_i_720_, lean_object* v_b_721_, lean_object* v___y_722_, lean_object* v___y_723_){
_start:
{
size_t v_sz_boxed_724_; size_t v_i_boxed_725_; lean_object* v_res_726_; 
v_sz_boxed_724_ = lean_unbox_usize(v_sz_719_);
lean_dec(v_sz_719_);
v_i_boxed_725_ = lean_unbox_usize(v_i_720_);
lean_dec(v_i_720_);
v_res_726_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(v_as_718_, v_sz_boxed_724_, v_i_boxed_725_, v_b_721_, v___y_722_);
lean_dec_ref(v_as_718_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(lean_object* v_self_732_, lean_object* v_as_733_, size_t v_sz_734_, size_t v_i_735_, lean_object* v_b_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_, lean_object* v___y_740_, lean_object* v___y_741_, lean_object* v___y_742_){
_start:
{
lean_object* v_a_745_; lean_object* v_a_746_; uint8_t v___x_748_; 
v___x_748_ = lean_usize_dec_lt(v_i_735_, v_sz_734_);
if (v___x_748_ == 0)
{
lean_object* v___x_749_; 
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v___x_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_749_, 0, v_b_736_);
lean_ctor_set(v___x_749_, 1, v___y_742_);
return v___x_749_;
}
else
{
lean_object* v_fst_750_; lean_object* v_snd_751_; lean_object* v___x_753_; uint8_t v_isShared_754_; uint8_t v_isSharedCheck_898_; 
v_fst_750_ = lean_ctor_get(v_b_736_, 0);
v_snd_751_ = lean_ctor_get(v_b_736_, 1);
v_isSharedCheck_898_ = !lean_is_exclusive(v_b_736_);
if (v_isSharedCheck_898_ == 0)
{
v___x_753_ = v_b_736_;
v_isShared_754_ = v_isSharedCheck_898_;
goto v_resetjp_752_;
}
else
{
lean_inc(v_snd_751_);
lean_inc(v_fst_750_);
lean_dec(v_b_736_);
v___x_753_ = lean_box(0);
v_isShared_754_ = v_isSharedCheck_898_;
goto v_resetjp_752_;
}
v_resetjp_752_:
{
lean_object* v_targetMods_756_; lean_object* v___y_757_; lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v___y_760_; lean_object* v___y_761_; lean_object* v___y_762_; lean_object* v___y_786_; lean_object* v_a_787_; lean_object* v_a_788_; lean_object* v___x_790_; lean_object* v_mods_791_; lean_object* v_a_792_; lean_object* v___x_848_; 
v___x_790_ = lean_unsigned_to_nat(0u);
v_mods_791_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0));
v_a_792_ = lean_array_uget_borrowed(v_as_733_, v_i_735_);
v___x_848_ = l_Lake_Package_findTargetDecl_x3f(v_a_792_, v_self_732_);
if (lean_obj_tag(v___x_848_) == 0)
{
goto v___jp_793_;
}
else
{
lean_object* v_val_849_; lean_object* v_name_850_; lean_object* v_kind_851_; lean_object* v_config_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_896_; 
v_val_849_ = lean_ctor_get(v___x_848_, 0);
lean_inc(v_val_849_);
lean_dec_ref_known(v___x_848_, 1);
v_name_850_ = lean_ctor_get(v_val_849_, 1);
v_kind_851_ = lean_ctor_get(v_val_849_, 2);
v_config_852_ = lean_ctor_get(v_val_849_, 3);
v_isSharedCheck_896_ = !lean_is_exclusive(v_val_849_);
if (v_isSharedCheck_896_ == 0)
{
lean_object* v_unused_897_; 
v_unused_897_ = lean_ctor_get(v_val_849_, 0);
lean_dec(v_unused_897_);
v___x_854_ = v_val_849_;
v_isShared_855_ = v_isSharedCheck_896_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_config_852_);
lean_inc(v_kind_851_);
lean_inc(v_name_850_);
lean_dec(v_val_849_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_896_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_856_; uint8_t v___x_857_; 
v___x_856_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2));
v___x_857_ = lean_name_eq(v_kind_851_, v___x_856_);
lean_dec(v_kind_851_);
if (v___x_857_ == 0)
{
lean_del_object(v___x_854_);
lean_dec(v_config_852_);
lean_dec(v_name_850_);
goto v___jp_793_;
}
else
{
lean_object* v_keyName_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_863_; 
v_keyName_858_ = lean_ctor_get(v_self_732_, 2);
lean_inc(v_name_850_);
lean_inc_ref(v_self_732_);
v___x_859_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_859_, 0, v_self_732_);
lean_ctor_set(v___x_859_, 1, v_name_850_);
lean_ctor_set(v___x_859_, 2, v_config_852_);
v___x_860_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_858_);
v___x_861_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_861_, 0, v_keyName_858_);
lean_ctor_set(v___x_861_, 1, v_name_850_);
if (v_isShared_855_ == 0)
{
lean_ctor_set_tag(v___x_854_, 1);
lean_ctor_set(v___x_854_, 3, v___x_860_);
lean_ctor_set(v___x_854_, 2, v___x_859_);
lean_ctor_set(v___x_854_, 1, v___x_856_);
lean_ctor_set(v___x_854_, 0, v___x_861_);
v___x_863_ = v___x_854_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v___x_861_);
lean_ctor_set(v_reuseFailAlloc_895_, 1, v___x_856_);
lean_ctor_set(v_reuseFailAlloc_895_, 2, v___x_859_);
lean_ctor_set(v_reuseFailAlloc_895_, 3, v___x_860_);
v___x_863_ = v_reuseFailAlloc_895_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
lean_object* v___x_864_; 
lean_inc_ref(v___y_737_);
lean_inc_ref(v___y_741_);
lean_inc(v___y_740_);
lean_inc(v___y_739_);
lean_inc(v___y_738_);
v___x_864_ = lean_apply_7(v___y_737_, v___x_863_, v___y_738_, v___y_739_, v___y_740_, v___y_741_, v___y_742_, lean_box(0));
if (lean_obj_tag(v___x_864_) == 0)
{
lean_object* v_a_865_; lean_object* v_a_866_; lean_object* v_task_867_; lean_object* v___x_868_; 
v_a_865_ = lean_ctor_get(v___x_864_, 0);
lean_inc(v_a_865_);
v_a_866_ = lean_ctor_get(v___x_864_, 1);
lean_inc(v_a_866_);
lean_dec_ref_known(v___x_864_, 2);
v_task_867_ = lean_ctor_get(v_a_865_, 0);
lean_inc_ref(v_task_867_);
lean_dec(v_a_865_);
v___x_868_ = lean_io_wait(v_task_867_);
if (lean_obj_tag(v___x_868_) == 0)
{
lean_object* v_a_869_; lean_object* v_a_870_; lean_object* v_log_871_; lean_object* v___x_872_; uint8_t v___x_873_; 
v_a_869_ = lean_ctor_get(v___x_868_, 1);
lean_inc(v_a_869_);
v_a_870_ = lean_ctor_get(v___x_868_, 0);
lean_inc(v_a_870_);
lean_dec_ref_known(v___x_868_, 2);
v_log_871_ = lean_ctor_get(v_a_869_, 0);
lean_inc_ref(v_log_871_);
lean_dec(v_a_869_);
v___x_872_ = lean_array_get_size(v_log_871_);
v___x_873_ = lean_nat_dec_lt(v___x_790_, v___x_872_);
if (v___x_873_ == 0)
{
lean_dec_ref(v_log_871_);
lean_inc_ref(v___y_737_);
v_targetMods_756_ = v_a_870_;
v___y_757_ = v___y_737_;
v___y_758_ = v___y_738_;
v___y_759_ = v___y_739_;
v___y_760_ = v___y_740_;
v___y_761_ = v___y_741_;
v___y_762_ = v_a_866_;
goto v___jp_755_;
}
else
{
lean_object* v___x_874_; size_t v___x_875_; size_t v___x_876_; lean_object* v___x_877_; 
v___x_874_ = lean_box(0);
v___x_875_ = ((size_t)0ULL);
v___x_876_ = lean_usize_of_nat(v___x_872_);
v___x_877_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_log_871_, v___x_875_, v___x_876_, v___x_874_, v_a_866_);
lean_dec_ref(v_log_871_);
if (lean_obj_tag(v___x_877_) == 0)
{
lean_object* v_a_878_; 
v_a_878_ = lean_ctor_get(v___x_877_, 1);
lean_inc(v_a_878_);
lean_dec_ref_known(v___x_877_, 2);
lean_inc_ref(v___y_737_);
v_targetMods_756_ = v_a_870_;
v___y_757_ = v___y_737_;
v___y_758_ = v___y_738_;
v___y_759_ = v___y_739_;
v___y_760_ = v___y_740_;
v___y_761_ = v___y_741_;
v___y_762_ = v_a_878_;
goto v___jp_755_;
}
else
{
lean_object* v_a_879_; lean_object* v_a_880_; 
lean_dec(v_a_870_);
lean_del_object(v___x_753_);
lean_dec(v_snd_751_);
lean_dec(v_fst_750_);
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_879_ = lean_ctor_get(v___x_877_, 0);
lean_inc(v_a_879_);
v_a_880_ = lean_ctor_get(v___x_877_, 1);
lean_inc(v_a_880_);
lean_dec_ref_known(v___x_877_, 2);
v_a_745_ = v_a_879_;
v_a_746_ = v_a_880_;
goto v___jp_744_;
}
}
}
else
{
lean_object* v_a_881_; lean_object* v_a_882_; lean_object* v_log_883_; lean_object* v___x_884_; uint8_t v___x_885_; 
lean_del_object(v___x_753_);
lean_dec(v_snd_751_);
lean_dec(v_fst_750_);
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_881_ = lean_ctor_get(v___x_868_, 1);
lean_inc(v_a_881_);
v_a_882_ = lean_ctor_get(v___x_868_, 0);
lean_inc(v_a_882_);
lean_dec_ref_known(v___x_868_, 2);
v_log_883_ = lean_ctor_get(v_a_881_, 0);
lean_inc_ref(v_log_883_);
lean_dec(v_a_881_);
v___x_884_ = lean_array_get_size(v_log_883_);
v___x_885_ = lean_nat_dec_lt(v___x_790_, v___x_884_);
if (v___x_885_ == 0)
{
lean_dec_ref(v_log_883_);
v_a_745_ = v_a_882_;
v_a_746_ = v_a_866_;
goto v___jp_744_;
}
else
{
lean_object* v___x_886_; size_t v___x_887_; size_t v___x_888_; lean_object* v___x_889_; 
v___x_886_ = lean_box(0);
v___x_887_ = ((size_t)0ULL);
v___x_888_ = lean_usize_of_nat(v___x_884_);
v___x_889_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_log_883_, v___x_887_, v___x_888_, v___x_886_, v_a_866_);
lean_dec_ref(v_log_883_);
if (lean_obj_tag(v___x_889_) == 0)
{
lean_object* v_a_890_; 
v_a_890_ = lean_ctor_get(v___x_889_, 1);
lean_inc(v_a_890_);
lean_dec_ref_known(v___x_889_, 2);
v_a_745_ = v_a_882_;
v_a_746_ = v_a_890_;
goto v___jp_744_;
}
else
{
lean_object* v_a_891_; lean_object* v_a_892_; 
lean_dec(v_a_882_);
v_a_891_ = lean_ctor_get(v___x_889_, 0);
lean_inc(v_a_891_);
v_a_892_ = lean_ctor_get(v___x_889_, 1);
lean_inc(v_a_892_);
lean_dec_ref_known(v___x_889_, 2);
v_a_745_ = v_a_891_;
v_a_746_ = v_a_892_;
goto v___jp_744_;
}
}
}
}
else
{
lean_object* v_a_893_; lean_object* v_a_894_; 
lean_del_object(v___x_753_);
lean_dec(v_snd_751_);
lean_dec(v_fst_750_);
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_893_ = lean_ctor_get(v___x_864_, 0);
lean_inc(v_a_893_);
v_a_894_ = lean_ctor_get(v___x_864_, 1);
lean_inc(v_a_894_);
lean_dec_ref_known(v___x_864_, 2);
v_a_745_ = v_a_893_;
v_a_746_ = v_a_894_;
goto v___jp_744_;
}
}
}
}
}
v___jp_755_:
{
lean_object* v___x_764_; 
lean_dec_ref(v___y_757_);
if (v_isShared_754_ == 0)
{
v___x_764_ = v___x_753_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v_fst_750_);
lean_ctor_set(v_reuseFailAlloc_784_, 1, v_snd_751_);
v___x_764_ = v_reuseFailAlloc_784_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
size_t v_sz_765_; size_t v___x_766_; lean_object* v___x_767_; 
v_sz_765_ = lean_array_size(v_targetMods_756_);
v___x_766_ = ((size_t)0ULL);
v___x_767_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(v_targetMods_756_, v_sz_765_, v___x_766_, v___x_764_, v___y_762_);
lean_dec_ref(v_targetMods_756_);
if (lean_obj_tag(v___x_767_) == 0)
{
lean_object* v_a_768_; lean_object* v_a_769_; lean_object* v_fst_770_; lean_object* v_snd_771_; lean_object* v___x_773_; uint8_t v_isShared_774_; uint8_t v_isSharedCheck_781_; 
v_a_768_ = lean_ctor_get(v___x_767_, 0);
lean_inc(v_a_768_);
v_a_769_ = lean_ctor_get(v___x_767_, 1);
lean_inc(v_a_769_);
lean_dec_ref_known(v___x_767_, 2);
v_fst_770_ = lean_ctor_get(v_a_768_, 0);
v_snd_771_ = lean_ctor_get(v_a_768_, 1);
v_isSharedCheck_781_ = !lean_is_exclusive(v_a_768_);
if (v_isSharedCheck_781_ == 0)
{
v___x_773_ = v_a_768_;
v_isShared_774_ = v_isSharedCheck_781_;
goto v_resetjp_772_;
}
else
{
lean_inc(v_snd_771_);
lean_inc(v_fst_770_);
lean_dec(v_a_768_);
v___x_773_ = lean_box(0);
v_isShared_774_ = v_isSharedCheck_781_;
goto v_resetjp_772_;
}
v_resetjp_772_:
{
lean_object* v___x_776_; 
if (v_isShared_774_ == 0)
{
v___x_776_ = v___x_773_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_fst_770_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v_snd_771_);
v___x_776_ = v_reuseFailAlloc_780_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
size_t v___x_777_; size_t v___x_778_; 
v___x_777_ = ((size_t)1ULL);
v___x_778_ = lean_usize_add(v_i_735_, v___x_777_);
v_i_735_ = v___x_778_;
v_b_736_ = v___x_776_;
v___y_742_ = v_a_769_;
goto _start;
}
}
}
else
{
lean_object* v_a_782_; lean_object* v_a_783_; 
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_782_ = lean_ctor_get(v___x_767_, 0);
lean_inc(v_a_782_);
v_a_783_ = lean_ctor_get(v___x_767_, 1);
lean_inc(v_a_783_);
lean_dec_ref_known(v___x_767_, 2);
v_a_745_ = v_a_782_;
v_a_746_ = v_a_783_;
goto v___jp_744_;
}
}
}
v___jp_785_:
{
lean_object* v___x_789_; 
v___x_789_ = lean_array_push(v_a_787_, v___y_786_);
lean_inc_ref(v___y_737_);
v_targetMods_756_ = v___x_789_;
v___y_757_ = v___y_737_;
v___y_758_ = v___y_738_;
v___y_759_ = v___y_739_;
v___y_760_ = v___y_740_;
v___y_761_ = v___y_741_;
v___y_762_ = v_a_788_;
goto v___jp_755_;
}
v___jp_793_:
{
lean_object* v___x_794_; 
v___x_794_ = l_Lake_Package_findTargetDecl_x3f(v_a_792_, v_self_732_);
if (lean_obj_tag(v___x_794_) == 0)
{
lean_inc_ref(v___y_737_);
v_targetMods_756_ = v_mods_791_;
v___y_757_ = v___y_737_;
v___y_758_ = v___y_738_;
v___y_759_ = v___y_739_;
v___y_760_ = v___y_740_;
v___y_761_ = v___y_741_;
v___y_762_ = v___y_742_;
goto v___jp_755_;
}
else
{
lean_object* v_val_795_; lean_object* v_name_796_; lean_object* v_kind_797_; lean_object* v_config_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_846_; 
v_val_795_ = lean_ctor_get(v___x_794_, 0);
lean_inc(v_val_795_);
lean_dec_ref_known(v___x_794_, 1);
v_name_796_ = lean_ctor_get(v_val_795_, 1);
v_kind_797_ = lean_ctor_get(v_val_795_, 2);
v_config_798_ = lean_ctor_get(v_val_795_, 3);
v_isSharedCheck_846_ = !lean_is_exclusive(v_val_795_);
if (v_isSharedCheck_846_ == 0)
{
lean_object* v_unused_847_; 
v_unused_847_ = lean_ctor_get(v_val_795_, 0);
lean_dec(v_unused_847_);
v___x_800_ = v_val_795_;
v_isShared_801_ = v_isSharedCheck_846_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_config_798_);
lean_inc(v_kind_797_);
lean_inc(v_name_796_);
lean_dec(v_val_795_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_846_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
lean_object* v___x_802_; uint8_t v___x_803_; 
v___x_802_ = l_Lake_LeanExe_keyword;
v___x_803_ = lean_name_eq(v_kind_797_, v___x_802_);
lean_dec(v_kind_797_);
if (v___x_803_ == 0)
{
lean_del_object(v___x_800_);
lean_dec(v_config_798_);
lean_dec(v_name_796_);
lean_inc_ref(v___y_737_);
v_targetMods_756_ = v_mods_791_;
v___y_757_ = v___y_737_;
v___y_758_ = v___y_738_;
v___y_759_ = v___y_739_;
v___y_760_ = v___y_740_;
v___y_761_ = v___y_741_;
v___y_762_ = v___y_742_;
goto v___jp_755_;
}
else
{
lean_object* v_root_804_; lean_object* v_keyName_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_813_; 
v_root_804_ = lean_ctor_get(v_config_798_, 2);
lean_inc_n(v_root_804_, 2);
v_keyName_805_ = lean_ctor_get(v_self_732_, 2);
v___x_806_ = l_Lake_LeanExeConfig_toLeanLibConfig___redArg(v_config_798_);
lean_dec(v_config_798_);
lean_inc_ref(v_self_732_);
v___x_807_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_807_, 0, v_self_732_);
lean_ctor_set(v___x_807_, 1, v_name_796_);
lean_ctor_set(v___x_807_, 2, v___x_806_);
v___x_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_808_, 0, v___x_807_);
lean_ctor_set(v___x_808_, 1, v_root_804_);
v___x_809_ = l_Lake_Module_transImportsFacet;
lean_inc(v_keyName_805_);
v___x_810_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_810_, 0, v_keyName_805_);
lean_ctor_set(v___x_810_, 1, v_root_804_);
v___x_811_ = l_Lake_Module_keyword;
lean_inc_ref(v___x_808_);
if (v_isShared_801_ == 0)
{
lean_ctor_set_tag(v___x_800_, 1);
lean_ctor_set(v___x_800_, 3, v___x_809_);
lean_ctor_set(v___x_800_, 2, v___x_808_);
lean_ctor_set(v___x_800_, 1, v___x_811_);
lean_ctor_set(v___x_800_, 0, v___x_810_);
v___x_813_ = v___x_800_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_845_; 
v_reuseFailAlloc_845_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_845_, 0, v___x_810_);
lean_ctor_set(v_reuseFailAlloc_845_, 1, v___x_811_);
lean_ctor_set(v_reuseFailAlloc_845_, 2, v___x_808_);
lean_ctor_set(v_reuseFailAlloc_845_, 3, v___x_809_);
v___x_813_ = v_reuseFailAlloc_845_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
lean_object* v___x_814_; 
lean_inc_ref(v___y_737_);
lean_inc_ref(v___y_741_);
lean_inc(v___y_740_);
lean_inc(v___y_739_);
lean_inc(v___y_738_);
v___x_814_ = lean_apply_7(v___y_737_, v___x_813_, v___y_738_, v___y_739_, v___y_740_, v___y_741_, v___y_742_, lean_box(0));
if (lean_obj_tag(v___x_814_) == 0)
{
lean_object* v_a_815_; lean_object* v_a_816_; lean_object* v_task_817_; lean_object* v___x_818_; 
v_a_815_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_a_815_);
v_a_816_ = lean_ctor_get(v___x_814_, 1);
lean_inc(v_a_816_);
lean_dec_ref_known(v___x_814_, 2);
v_task_817_ = lean_ctor_get(v_a_815_, 0);
lean_inc_ref(v_task_817_);
lean_dec(v_a_815_);
v___x_818_ = lean_io_wait(v_task_817_);
if (lean_obj_tag(v___x_818_) == 0)
{
lean_object* v_a_819_; lean_object* v_a_820_; lean_object* v_log_821_; lean_object* v___x_822_; uint8_t v___x_823_; 
v_a_819_ = lean_ctor_get(v___x_818_, 1);
lean_inc(v_a_819_);
v_a_820_ = lean_ctor_get(v___x_818_, 0);
lean_inc(v_a_820_);
lean_dec_ref_known(v___x_818_, 2);
v_log_821_ = lean_ctor_get(v_a_819_, 0);
lean_inc_ref(v_log_821_);
lean_dec(v_a_819_);
v___x_822_ = lean_array_get_size(v_log_821_);
v___x_823_ = lean_nat_dec_lt(v___x_790_, v___x_822_);
if (v___x_823_ == 0)
{
lean_dec_ref(v_log_821_);
v___y_786_ = v___x_808_;
v_a_787_ = v_a_820_;
v_a_788_ = v_a_816_;
goto v___jp_785_;
}
else
{
lean_object* v___x_824_; size_t v___x_825_; size_t v___x_826_; lean_object* v___x_827_; 
v___x_824_ = lean_box(0);
v___x_825_ = ((size_t)0ULL);
v___x_826_ = lean_usize_of_nat(v___x_822_);
v___x_827_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_log_821_, v___x_825_, v___x_826_, v___x_824_, v_a_816_);
lean_dec_ref(v_log_821_);
if (lean_obj_tag(v___x_827_) == 0)
{
lean_object* v_a_828_; 
v_a_828_ = lean_ctor_get(v___x_827_, 1);
lean_inc(v_a_828_);
lean_dec_ref_known(v___x_827_, 2);
v___y_786_ = v___x_808_;
v_a_787_ = v_a_820_;
v_a_788_ = v_a_828_;
goto v___jp_785_;
}
else
{
lean_object* v_a_829_; lean_object* v_a_830_; 
lean_dec(v_a_820_);
lean_dec_ref_known(v___x_808_, 2);
lean_del_object(v___x_753_);
lean_dec(v_snd_751_);
lean_dec(v_fst_750_);
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_829_ = lean_ctor_get(v___x_827_, 0);
lean_inc(v_a_829_);
v_a_830_ = lean_ctor_get(v___x_827_, 1);
lean_inc(v_a_830_);
lean_dec_ref_known(v___x_827_, 2);
v_a_745_ = v_a_829_;
v_a_746_ = v_a_830_;
goto v___jp_744_;
}
}
}
else
{
lean_object* v_a_831_; lean_object* v_a_832_; lean_object* v_log_833_; lean_object* v___x_834_; uint8_t v___x_835_; 
lean_dec_ref_known(v___x_808_, 2);
lean_del_object(v___x_753_);
lean_dec(v_snd_751_);
lean_dec(v_fst_750_);
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_831_ = lean_ctor_get(v___x_818_, 1);
lean_inc(v_a_831_);
v_a_832_ = lean_ctor_get(v___x_818_, 0);
lean_inc(v_a_832_);
lean_dec_ref_known(v___x_818_, 2);
v_log_833_ = lean_ctor_get(v_a_831_, 0);
lean_inc_ref(v_log_833_);
lean_dec(v_a_831_);
v___x_834_ = lean_array_get_size(v_log_833_);
v___x_835_ = lean_nat_dec_lt(v___x_790_, v___x_834_);
if (v___x_835_ == 0)
{
lean_dec_ref(v_log_833_);
v_a_745_ = v_a_832_;
v_a_746_ = v_a_816_;
goto v___jp_744_;
}
else
{
lean_object* v___x_836_; size_t v___x_837_; size_t v___x_838_; lean_object* v___x_839_; 
v___x_836_ = lean_box(0);
v___x_837_ = ((size_t)0ULL);
v___x_838_ = lean_usize_of_nat(v___x_834_);
v___x_839_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(v_log_833_, v___x_837_, v___x_838_, v___x_836_, v_a_816_);
lean_dec_ref(v_log_833_);
if (lean_obj_tag(v___x_839_) == 0)
{
lean_object* v_a_840_; 
v_a_840_ = lean_ctor_get(v___x_839_, 1);
lean_inc(v_a_840_);
lean_dec_ref_known(v___x_839_, 2);
v_a_745_ = v_a_832_;
v_a_746_ = v_a_840_;
goto v___jp_744_;
}
else
{
lean_object* v_a_841_; lean_object* v_a_842_; 
lean_dec(v_a_832_);
v_a_841_ = lean_ctor_get(v___x_839_, 0);
lean_inc(v_a_841_);
v_a_842_ = lean_ctor_get(v___x_839_, 1);
lean_inc(v_a_842_);
lean_dec_ref_known(v___x_839_, 2);
v_a_745_ = v_a_841_;
v_a_746_ = v_a_842_;
goto v___jp_744_;
}
}
}
}
else
{
lean_object* v_a_843_; lean_object* v_a_844_; 
lean_dec_ref_known(v___x_808_, 2);
lean_del_object(v___x_753_);
lean_dec(v_snd_751_);
lean_dec(v_fst_750_);
lean_dec_ref(v___y_737_);
lean_dec_ref(v_self_732_);
v_a_843_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_a_843_);
v_a_844_ = lean_ctor_get(v___x_814_, 1);
lean_inc(v_a_844_);
lean_dec_ref_known(v___x_814_, 2);
v_a_745_ = v_a_843_;
v_a_746_ = v_a_844_;
goto v___jp_744_;
}
}
}
}
}
}
}
}
v___jp_744_:
{
lean_object* v___x_747_; 
v___x_747_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_747_, 0, v_a_745_);
lean_ctor_set(v___x_747_, 1, v_a_746_);
return v___x_747_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___boxed(lean_object* v_self_899_, lean_object* v_as_900_, lean_object* v_sz_901_, lean_object* v_i_902_, lean_object* v_b_903_, lean_object* v___y_904_, lean_object* v___y_905_, lean_object* v___y_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_){
_start:
{
size_t v_sz_boxed_911_; size_t v_i_boxed_912_; lean_object* v_res_913_; 
v_sz_boxed_911_ = lean_unbox_usize(v_sz_901_);
lean_dec(v_sz_901_);
v_i_boxed_912_ = lean_unbox_usize(v_i_902_);
lean_dec(v_i_902_);
v_res_913_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(v_self_899_, v_as_900_, v_sz_boxed_911_, v_i_boxed_912_, v_b_903_, v___y_904_, v___y_905_, v___y_906_, v___y_907_, v___y_908_, v___y_909_);
lean_dec_ref(v___y_908_);
lean_dec(v___y_907_);
lean_dec(v___y_906_);
lean_dec(v___y_905_);
lean_dec_ref(v_as_900_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0(lean_object* v_self_914_, lean_object* v_defaultTargets_915_, size_t v_sz_916_, size_t v___x_917_, lean_object* v___x_918_, lean_object* v___x_919_, lean_object* v___x_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_, lean_object* v___y_925_, lean_object* v___y_926_){
_start:
{
lean_object* v___x_928_; 
v___x_928_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(v_self_914_, v_defaultTargets_915_, v_sz_916_, v___x_917_, v___x_918_, v___y_921_, v___y_922_, v___y_923_, v___y_924_, v___y_925_, v___y_926_);
if (lean_obj_tag(v___x_928_) == 0)
{
lean_object* v_a_929_; lean_object* v_a_930_; lean_object* v___x_932_; uint8_t v_isShared_933_; uint8_t v_isSharedCheck_955_; 
v_a_929_ = lean_ctor_get(v___x_928_, 0);
v_a_930_ = lean_ctor_get(v___x_928_, 1);
v_isSharedCheck_955_ = !lean_is_exclusive(v___x_928_);
if (v_isSharedCheck_955_ == 0)
{
v___x_932_ = v___x_928_;
v_isShared_933_ = v_isSharedCheck_955_;
goto v_resetjp_931_;
}
else
{
lean_inc(v_a_930_);
lean_inc(v_a_929_);
lean_dec(v___x_928_);
v___x_932_ = lean_box(0);
v_isShared_933_ = v_isSharedCheck_955_;
goto v_resetjp_931_;
}
v_resetjp_931_:
{
lean_object* v_fst_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_953_; 
v_fst_934_ = lean_ctor_get(v_a_929_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v_a_929_);
if (v_isSharedCheck_953_ == 0)
{
lean_object* v_unused_954_; 
v_unused_954_ = lean_ctor_get(v_a_929_, 1);
lean_dec(v_unused_954_);
v___x_936_ = v_a_929_;
v_isShared_937_ = v_isSharedCheck_953_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_fst_934_);
lean_dec(v_a_929_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_953_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
lean_object* v___x_938_; lean_object* v___x_939_; uint8_t v___x_940_; uint8_t v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_946_; 
v___x_938_ = lean_mk_empty_array_with_capacity(v___x_919_);
v___x_939_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_940_ = 0;
v___x_941_ = 0;
v___x_942_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_943_ = lean_unsigned_to_nat(8u);
lean_inc(v___x_919_);
v___x_944_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_944_, 0, v___x_938_);
lean_ctor_set(v___x_944_, 1, v___x_942_);
lean_ctor_set(v___x_944_, 2, v___x_919_);
lean_ctor_set(v___x_944_, 3, v___x_943_);
lean_ctor_set(v___x_944_, 4, v___x_919_);
lean_ctor_set_uint8(v___x_944_, sizeof(void*)*5, v___x_940_);
lean_ctor_set_uint8(v___x_944_, sizeof(void*)*5 + 1, v___x_941_);
lean_ctor_set_uint8(v___x_944_, sizeof(void*)*5 + 2, v___x_941_);
lean_ctor_set_uint8(v___x_944_, sizeof(void*)*5 + 3, v___x_941_);
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 1, v___x_944_);
lean_ctor_set(v___x_932_, 0, v_fst_934_);
v___x_946_ = v___x_932_;
goto v_reusejp_945_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_fst_934_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v___x_944_);
v___x_946_ = v_reuseFailAlloc_952_;
goto v_reusejp_945_;
}
v_reusejp_945_:
{
lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_950_; 
v___x_947_ = lean_task_pure(v___x_946_);
v___x_948_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_948_, 0, v___x_947_);
lean_ctor_set(v___x_948_, 1, v___x_920_);
lean_ctor_set(v___x_948_, 2, v___x_939_);
lean_ctor_set_uint8(v___x_948_, sizeof(void*)*3, v___x_941_);
if (v_isShared_937_ == 0)
{
lean_ctor_set(v___x_936_, 1, v_a_930_);
lean_ctor_set(v___x_936_, 0, v___x_948_);
v___x_950_ = v___x_936_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_948_);
lean_ctor_set(v_reuseFailAlloc_951_, 1, v_a_930_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
}
}
else
{
lean_object* v_a_956_; lean_object* v_a_957_; lean_object* v___x_959_; uint8_t v_isShared_960_; uint8_t v_isSharedCheck_964_; 
lean_dec(v___x_920_);
lean_dec(v___x_919_);
v_a_956_ = lean_ctor_get(v___x_928_, 0);
v_a_957_ = lean_ctor_get(v___x_928_, 1);
v_isSharedCheck_964_ = !lean_is_exclusive(v___x_928_);
if (v_isSharedCheck_964_ == 0)
{
v___x_959_ = v___x_928_;
v_isShared_960_ = v_isSharedCheck_964_;
goto v_resetjp_958_;
}
else
{
lean_inc(v_a_957_);
lean_inc(v_a_956_);
lean_dec(v___x_928_);
v___x_959_ = lean_box(0);
v_isShared_960_ = v_isSharedCheck_964_;
goto v_resetjp_958_;
}
v_resetjp_958_:
{
lean_object* v___x_962_; 
if (v_isShared_960_ == 0)
{
v___x_962_ = v___x_959_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_a_956_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v_a_957_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
return v___x_962_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0___boxed(lean_object* v_self_965_, lean_object* v_defaultTargets_966_, lean_object* v_sz_967_, lean_object* v___x_968_, lean_object* v___x_969_, lean_object* v___x_970_, lean_object* v___x_971_, lean_object* v___y_972_, lean_object* v___y_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_, lean_object* v___y_977_, lean_object* v___y_978_){
_start:
{
size_t v_sz_boxed_979_; size_t v___x_42912__boxed_980_; lean_object* v_res_981_; 
v_sz_boxed_979_ = lean_unbox_usize(v_sz_967_);
lean_dec(v_sz_967_);
v___x_42912__boxed_980_ = lean_unbox_usize(v___x_968_);
lean_dec(v___x_968_);
v_res_981_ = l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0(v_self_965_, v_defaultTargets_966_, v_sz_boxed_979_, v___x_42912__boxed_980_, v___x_969_, v___x_970_, v___x_971_, v___y_972_, v___y_973_, v___y_974_, v___y_975_, v___y_976_, v___y_977_);
lean_dec_ref(v___y_976_);
lean_dec(v___y_975_);
lean_dec(v___y_974_);
lean_dec(v___y_973_);
lean_dec_ref(v_defaultTargets_966_);
return v_res_981_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0(void){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_982_ = lean_box(0);
v___x_983_ = lean_unsigned_to_nat(16u);
v___x_984_ = lean_mk_array(v___x_983_, v___x_982_);
return v___x_984_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1(void){
_start:
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v_seen_987_; 
v___x_985_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0, &l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0);
v___x_986_ = lean_unsigned_to_nat(0u);
v_seen_987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_seen_987_, 0, v___x_986_);
lean_ctor_set(v_seen_987_, 1, v___x_985_);
return v_seen_987_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2(void){
_start:
{
lean_object* v_seen_988_; lean_object* v_mods_989_; lean_object* v___x_990_; 
v_seen_988_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1, &l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1);
v_mods_989_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0));
v___x_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_990_, 0, v_mods_989_);
lean_ctor_set(v___x_990_, 1, v_seen_988_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules(lean_object* v_self_993_, lean_object* v_a_994_, lean_object* v_a_995_, lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_a_998_, lean_object* v_a_999_){
_start:
{
lean_object* v_defaultTargets_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; size_t v_sz_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___f_1008_; lean_object* v___x_1009_; 
v_defaultTargets_1001_ = lean_ctor_get(v_self_993_, 17);
lean_inc_ref(v_defaultTargets_1001_);
v___x_1002_ = lean_unsigned_to_nat(0u);
v___x_1003_ = lean_box(0);
v___x_1004_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2, &l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2);
v_sz_1005_ = lean_array_size(v_defaultTargets_1001_);
v___x_1006_ = lean_box_usize(v_sz_1005_);
v___x_1007_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1));
v___f_1008_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0___boxed), 14, 7);
lean_closure_set(v___f_1008_, 0, v_self_993_);
lean_closure_set(v___f_1008_, 1, v_defaultTargets_1001_);
lean_closure_set(v___f_1008_, 2, v___x_1006_);
lean_closure_set(v___f_1008_, 3, v___x_1007_);
lean_closure_set(v___f_1008_, 4, v___x_1004_);
lean_closure_set(v___f_1008_, 5, v___x_1002_);
lean_closure_set(v___f_1008_, 6, v___x_1003_);
v___x_1009_ = l_Lake_ensureJob___redArg(v___x_1003_, v___f_1008_, v_a_994_, v_a_995_, v_a_996_, v_a_997_, v_a_998_, v_a_999_);
return v___x_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed(lean_object* v_self_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_, lean_object* v_a_1013_, lean_object* v_a_1014_, lean_object* v_a_1015_, lean_object* v_a_1016_, lean_object* v_a_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules(v_self_1010_, v_a_1011_, v_a_1012_, v_a_1013_, v_a_1014_, v_a_1015_, v_a_1016_);
lean_dec_ref(v_a_1015_);
lean_dec(v_a_1014_);
lean_dec(v_a_1013_);
lean_dec(v_a_1012_);
return v_res_1018_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0(lean_object* v_00_u03b2_1019_, lean_object* v_m_1020_, lean_object* v_a_1021_){
_start:
{
uint8_t v___x_1022_; 
v___x_1022_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(v_m_1020_, v_a_1021_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___boxed(lean_object* v_00_u03b2_1023_, lean_object* v_m_1024_, lean_object* v_a_1025_){
_start:
{
uint8_t v_res_1026_; lean_object* v_r_1027_; 
v_res_1026_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0(v_00_u03b2_1023_, v_m_1024_, v_a_1025_);
lean_dec_ref(v_a_1025_);
lean_dec_ref(v_m_1024_);
v_r_1027_ = lean_box(v_res_1026_);
return v_r_1027_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1(lean_object* v_00_u03b2_1028_, lean_object* v_m_1029_, lean_object* v_a_1030_, lean_object* v_b_1031_){
_start:
{
lean_object* v___x_1032_; 
v___x_1032_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(v_m_1029_, v_a_1030_, v_b_1031_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2(lean_object* v_as_1033_, size_t v_sz_1034_, size_t v_i_1035_, lean_object* v_b_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(v_as_1033_, v_sz_1034_, v_i_1035_, v_b_1036_, v___y_1042_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___boxed(lean_object* v_as_1045_, lean_object* v_sz_1046_, lean_object* v_i_1047_, lean_object* v_b_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_){
_start:
{
size_t v_sz_boxed_1056_; size_t v_i_boxed_1057_; lean_object* v_res_1058_; 
v_sz_boxed_1056_ = lean_unbox_usize(v_sz_1046_);
lean_dec(v_sz_1046_);
v_i_boxed_1057_ = lean_unbox_usize(v_i_1047_);
lean_dec(v_i_1047_);
v_res_1058_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2(v_as_1045_, v_sz_boxed_1056_, v_i_boxed_1057_, v_b_1048_, v___y_1049_, v___y_1050_, v___y_1051_, v___y_1052_, v___y_1053_, v___y_1054_);
lean_dec_ref(v___y_1053_);
lean_dec(v___y_1052_);
lean_dec(v___y_1051_);
lean_dec(v___y_1050_);
lean_dec_ref(v___y_1049_);
lean_dec_ref(v_as_1045_);
return v_res_1058_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0(lean_object* v_00_u03b2_1059_, lean_object* v_a_1060_, lean_object* v_x_1061_){
_start:
{
uint8_t v___x_1062_; 
v___x_1062_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___redArg(v_a_1060_, v_x_1061_);
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1063_, lean_object* v_a_1064_, lean_object* v_x_1065_){
_start:
{
uint8_t v_res_1066_; lean_object* v_r_1067_; 
v_res_1066_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0(v_00_u03b2_1063_, v_a_1064_, v_x_1065_);
lean_dec(v_x_1065_);
lean_dec_ref(v_a_1064_);
v_r_1067_ = lean_box(v_res_1066_);
return v_r_1067_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2(lean_object* v_00_u03b2_1068_, lean_object* v_data_1069_){
_start:
{
lean_object* v___x_1070_; 
v___x_1070_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(v_data_1069_);
return v___x_1070_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1071_, lean_object* v_i_1072_, lean_object* v_source_1073_, lean_object* v_target_1074_){
_start:
{
lean_object* v___x_1075_; 
v___x_1075_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(v_i_1072_, v_source_1073_, v_target_1074_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_1076_, lean_object* v_x_1077_, lean_object* v_x_1078_){
_start:
{
lean_object* v___x_1079_; 
v___x_1079_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(v_x_1077_, v_x_1078_);
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(lean_object* v_as_1080_, size_t v_i_1081_, size_t v_stop_1082_, lean_object* v_b_1083_){
_start:
{
uint8_t v___x_1084_; 
v___x_1084_ = lean_usize_dec_eq(v_i_1081_, v_stop_1082_);
if (v___x_1084_ == 0)
{
lean_object* v___x_1085_; lean_object* v_name_1086_; uint8_t v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; size_t v___x_1092_; size_t v___x_1093_; 
v___x_1085_ = lean_array_uget_borrowed(v_as_1080_, v_i_1081_);
v_name_1086_ = lean_ctor_get(v___x_1085_, 1);
v___x_1087_ = 1;
lean_inc(v_name_1086_);
v___x_1088_ = l_Lean_Name_toString(v_name_1086_, v___x_1087_);
v___x_1089_ = lean_string_append(v_b_1083_, v___x_1088_);
lean_dec_ref(v___x_1088_);
v___x_1090_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0));
v___x_1091_ = lean_string_append(v___x_1089_, v___x_1090_);
v___x_1092_ = ((size_t)1ULL);
v___x_1093_ = lean_usize_add(v_i_1081_, v___x_1092_);
v_i_1081_ = v___x_1093_;
v_b_1083_ = v___x_1091_;
goto _start;
}
else
{
return v_b_1083_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_1095_, lean_object* v_i_1096_, lean_object* v_stop_1097_, lean_object* v_b_1098_){
_start:
{
size_t v_i_boxed_1099_; size_t v_stop_boxed_1100_; lean_object* v_res_1101_; 
v_i_boxed_1099_ = lean_unbox_usize(v_i_1096_);
lean_dec(v_i_1096_);
v_stop_boxed_1100_ = lean_unbox_usize(v_stop_1097_);
lean_dec(v_stop_1097_);
v_res_1101_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(v_as_1095_, v_i_boxed_1099_, v_stop_boxed_1100_, v_b_1098_);
lean_dec_ref(v_as_1095_);
return v_res_1101_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(size_t v_sz_1102_, size_t v_i_1103_, lean_object* v_bs_1104_){
_start:
{
uint8_t v___x_1105_; 
v___x_1105_ = lean_usize_dec_lt(v_i_1103_, v_sz_1102_);
if (v___x_1105_ == 0)
{
return v_bs_1104_;
}
else
{
lean_object* v_v_1106_; lean_object* v_name_1107_; lean_object* v___x_1108_; lean_object* v_bs_x27_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; size_t v___x_1112_; size_t v___x_1113_; lean_object* v___x_1114_; 
v_v_1106_ = lean_array_uget_borrowed(v_bs_1104_, v_i_1103_);
v_name_1107_ = lean_ctor_get(v_v_1106_, 1);
lean_inc(v_name_1107_);
v___x_1108_ = lean_unsigned_to_nat(0u);
v_bs_x27_1109_ = lean_array_uset(v_bs_1104_, v_i_1103_, v___x_1108_);
v___x_1110_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1107_, v___x_1105_);
v___x_1111_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1111_, 0, v___x_1110_);
v___x_1112_ = ((size_t)1ULL);
v___x_1113_ = lean_usize_add(v_i_1103_, v___x_1112_);
v___x_1114_ = lean_array_uset(v_bs_x27_1109_, v_i_1103_, v___x_1111_);
v_i_1103_ = v___x_1113_;
v_bs_1104_ = v___x_1114_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object* v_sz_1116_, lean_object* v_i_1117_, lean_object* v_bs_1118_){
_start:
{
size_t v_sz_boxed_1119_; size_t v_i_boxed_1120_; lean_object* v_res_1121_; 
v_sz_boxed_1119_ = lean_unbox_usize(v_sz_1116_);
lean_dec(v_sz_1116_);
v_i_boxed_1120_ = lean_unbox_usize(v_i_1117_);
lean_dec(v_i_1117_);
v_res_1121_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(v_sz_boxed_1119_, v_i_boxed_1120_, v_bs_1118_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1(lean_object* v_a_1122_){
_start:
{
size_t v_sz_1123_; size_t v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v_sz_1123_ = lean_array_size(v_a_1122_);
v___x_1124_ = ((size_t)0ULL);
v___x_1125_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(v_sz_1123_, v___x_1124_, v_a_1122_);
v___x_1126_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
return v___x_1126_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0(uint8_t v_fmt_1127_, lean_object* v_a_1128_){
_start:
{
lean_object* v___y_1130_; 
if (v_fmt_1127_ == 0)
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; uint8_t v___x_1140_; 
v___x_1137_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_1138_ = lean_unsigned_to_nat(0u);
v___x_1139_ = lean_array_get_size(v_a_1128_);
v___x_1140_ = lean_nat_dec_lt(v___x_1138_, v___x_1139_);
if (v___x_1140_ == 0)
{
lean_dec_ref(v_a_1128_);
v___y_1130_ = v___x_1137_;
goto v___jp_1129_;
}
else
{
size_t v___x_1141_; size_t v___x_1142_; lean_object* v___x_1143_; 
v___x_1141_ = ((size_t)0ULL);
v___x_1142_ = lean_usize_of_nat(v___x_1139_);
v___x_1143_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(v_a_1128_, v___x_1141_, v___x_1142_, v___x_1137_);
lean_dec_ref(v_a_1128_);
v___y_1130_ = v___x_1143_;
goto v___jp_1129_;
}
}
else
{
lean_object* v___x_1144_; lean_object* v___x_1145_; 
v___x_1144_ = l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1(v_a_1128_);
v___x_1145_ = l_Lean_Json_compress(v___x_1144_);
return v___x_1145_;
}
v___jp_1129_:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1131_ = lean_unsigned_to_nat(1u);
v___x_1132_ = lean_unsigned_to_nat(0u);
v___x_1133_ = lean_string_utf8_byte_size(v___y_1130_);
lean_inc_ref(v___y_1130_);
v___x_1134_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1134_, 0, v___y_1130_);
lean_ctor_set(v___x_1134_, 1, v___x_1132_);
lean_ctor_set(v___x_1134_, 2, v___x_1133_);
v___x_1135_ = l_String_Slice_Pos_prevn(v___x_1134_, v___x_1133_, v___x_1131_);
lean_dec_ref_known(v___x_1134_, 3);
v___x_1136_ = lean_string_utf8_extract_fast(v___y_1130_, v___x_1132_, v___x_1135_);
lean_dec(v___x_1135_);
lean_dec_ref(v___y_1130_);
return v___x_1136_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0___boxed(lean_object* v_fmt_1146_, lean_object* v_a_1147_){
_start:
{
uint8_t v_fmt_boxed_1148_; lean_object* v_res_1149_; 
v_fmt_boxed_1148_ = lean_unbox(v_fmt_1146_);
v_res_1149_ = l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0(v_fmt_boxed_1148_, v_a_1147_);
return v_res_1149_;
}
}
static lean_object* _init_l_Lake_Package_defaultModulesFacetConfig___closed__2(void){
_start:
{
uint8_t v___x_1152_; lean_object* v___f_1153_; uint8_t v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; 
v___x_1152_ = 1;
v___f_1153_ = ((lean_object*)(l_Lake_Package_defaultModulesFacetConfig___closed__0));
v___x_1154_ = 0;
v___x_1155_ = lean_box(0);
v___x_1156_ = ((lean_object*)(l_Lake_Package_defaultModulesFacetConfig___closed__1));
v___x_1157_ = l_Lake_Package_keyword;
v___x_1158_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1158_, 0, v___x_1157_);
lean_ctor_set(v___x_1158_, 1, v___x_1156_);
lean_ctor_set(v___x_1158_, 2, v___x_1155_);
lean_ctor_set(v___x_1158_, 3, v___f_1153_);
lean_ctor_set_uint8(v___x_1158_, sizeof(void*)*4, v___x_1154_);
lean_ctor_set_uint8(v___x_1158_, sizeof(void*)*4 + 1, v___x_1152_);
return v___x_1158_;
}
}
static lean_object* _init_l_Lake_Package_defaultModulesFacetConfig(void){
_start:
{
lean_object* v___x_1159_; 
v___x_1159_ = lean_obj_once(&l_Lake_Package_defaultModulesFacetConfig___closed__2, &l_Lake_Package_defaultModulesFacetConfig___closed__2_once, _init_l_Lake_Package_defaultModulesFacetConfig___closed__2);
return v___x_1159_;
}
}
static lean_object* _init_l_Lake_Package_transDepsFacetConfig___closed__1(void){
_start:
{
uint8_t v___x_1161_; lean_object* v___f_1162_; uint8_t v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; 
v___x_1161_ = 1;
v___f_1162_ = ((lean_object*)(l_Lake_Package_depsFacetConfig___closed__0));
v___x_1163_ = 0;
v___x_1164_ = lean_box(0);
v___x_1165_ = ((lean_object*)(l_Lake_Package_transDepsFacetConfig___closed__0));
v___x_1166_ = l_Lake_Package_keyword;
v___x_1167_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1167_, 0, v___x_1166_);
lean_ctor_set(v___x_1167_, 1, v___x_1165_);
lean_ctor_set(v___x_1167_, 2, v___x_1164_);
lean_ctor_set(v___x_1167_, 3, v___f_1162_);
lean_ctor_set_uint8(v___x_1167_, sizeof(void*)*4, v___x_1163_);
lean_ctor_set_uint8(v___x_1167_, sizeof(void*)*4 + 1, v___x_1161_);
return v___x_1167_;
}
}
static lean_object* _init_l_Lake_Package_transDepsFacetConfig(void){
_start:
{
lean_object* v___x_1168_; 
v___x_1168_ = lean_obj_once(&l_Lake_Package_transDepsFacetConfig___closed__1, &l_Lake_Package_transDepsFacetConfig___closed__1_once, _init_l_Lake_Package_transDepsFacetConfig___closed__1);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore(lean_object* v_self_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_, lean_object* v_a_1174_, lean_object* v_a_1175_){
_start:
{
lean_object* v_config_1177_; uint8_t v_preferReleaseBuild_1178_; 
v_config_1177_ = lean_ctor_get(v_self_1169_, 6);
v_preferReleaseBuild_1178_ = lean_ctor_get_uint8(v_config_1177_, sizeof(void*)*28 + 2);
if (v_preferReleaseBuild_1178_ == 0)
{
lean_object* v_keyName_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; 
v_keyName_1179_ = lean_ctor_get(v_self_1169_, 2);
v___x_1180_ = l_Lake_Package_optReservoirBarrelFacet;
lean_inc(v_keyName_1179_);
v___x_1181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1181_, 0, v_keyName_1179_);
v___x_1182_ = l_Lake_Package_keyword;
v___x_1183_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1183_, 0, v___x_1181_);
lean_ctor_set(v___x_1183_, 1, v___x_1182_);
lean_ctor_set(v___x_1183_, 2, v_self_1169_);
lean_ctor_set(v___x_1183_, 3, v___x_1180_);
lean_inc_ref(v_a_1174_);
lean_inc(v_a_1173_);
lean_inc(v_a_1172_);
lean_inc(v_a_1171_);
v___x_1184_ = lean_apply_7(v_a_1170_, v___x_1183_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_, v_a_1175_, lean_box(0));
return v___x_1184_;
}
else
{
lean_object* v_keyName_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; 
v_keyName_1185_ = lean_ctor_get(v_self_1169_, 2);
v___x_1186_ = l_Lake_Package_optGitHubReleaseFacet;
lean_inc(v_keyName_1185_);
v___x_1187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1187_, 0, v_keyName_1185_);
v___x_1188_ = l_Lake_Package_keyword;
v___x_1189_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1187_);
lean_ctor_set(v___x_1189_, 1, v___x_1188_);
lean_ctor_set(v___x_1189_, 2, v_self_1169_);
lean_ctor_set(v___x_1189_, 3, v___x_1186_);
lean_inc_ref(v_a_1174_);
lean_inc(v_a_1173_);
lean_inc(v_a_1172_);
lean_inc(v_a_1171_);
v___x_1190_ = lean_apply_7(v_a_1170_, v___x_1189_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_, v_a_1175_, lean_box(0));
return v___x_1190_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore___boxed(lean_object* v_self_1191_, lean_object* v_a_1192_, lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_, lean_object* v_a_1196_, lean_object* v_a_1197_, lean_object* v_a_1198_){
_start:
{
lean_object* v_res_1199_; 
v_res_1199_ = l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore(v_self_1191_, v_a_1192_, v_a_1193_, v_a_1194_, v_a_1195_, v_a_1196_, v_a_1197_);
lean_dec_ref(v_a_1196_);
lean_dec(v_a_1195_);
lean_dec(v_a_1194_);
lean_dec(v_a_1193_);
return v_res_1199_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0(uint8_t v_fmt_1202_, uint8_t v_a_1203_){
_start:
{
if (v_fmt_1202_ == 0)
{
if (v_a_1203_ == 0)
{
lean_object* v___x_1204_; 
v___x_1204_ = ((lean_object*)(l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0));
return v___x_1204_;
}
else
{
lean_object* v___x_1205_; 
v___x_1205_ = ((lean_object*)(l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1));
return v___x_1205_;
}
}
else
{
lean_object* v___x_1206_; lean_object* v___x_1207_; 
v___x_1206_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1206_, 0, v_a_1203_);
v___x_1207_ = l_Lean_Json_compress(v___x_1206_);
return v___x_1207_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___boxed(lean_object* v_fmt_1208_, lean_object* v_a_1209_){
_start:
{
uint8_t v_fmt_boxed_1210_; uint8_t v_a_boxed_1211_; lean_object* v_res_1212_; 
v_fmt_boxed_1210_ = lean_unbox(v_fmt_1208_);
v_a_boxed_1211_ = lean_unbox(v_a_1209_);
v_res_1212_ = l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0(v_fmt_boxed_1210_, v_a_boxed_1211_);
return v_res_1212_;
}
}
static lean_object* _init_l_Lake_Package_optBuildCacheFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_1215_; uint8_t v___x_1216_; lean_object* v___x_1217_; lean_object* v___f_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; 
v___f_1215_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_1216_ = 1;
v___x_1217_ = l_Lake_instDataKindBool;
v___f_1218_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__0));
v___x_1219_ = l_Lake_Package_keyword;
v___x_1220_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1220_, 0, v___x_1219_);
lean_ctor_set(v___x_1220_, 1, v___f_1218_);
lean_ctor_set(v___x_1220_, 2, v___x_1217_);
lean_ctor_set(v___x_1220_, 3, v___f_1215_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*4, v___x_1216_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*4 + 1, v___x_1216_);
return v___x_1220_;
}
}
static lean_object* _init_l_Lake_Package_optBuildCacheFacetConfig(void){
_start:
{
lean_object* v___x_1221_; 
v___x_1221_ = lean_obj_once(&l_Lake_Package_optBuildCacheFacetConfig___closed__2, &l_Lake_Package_optBuildCacheFacetConfig___closed__2_once, _init_l_Lake_Package_optBuildCacheFacetConfig___closed__2);
return v___x_1221_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg(lean_object* v_e_1222_){
_start:
{
if (lean_obj_tag(v_e_1222_) == 0)
{
lean_object* v_a_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1233_; 
v_a_1224_ = lean_ctor_get(v_e_1222_, 0);
v_isSharedCheck_1233_ = !lean_is_exclusive(v_e_1222_);
if (v_isSharedCheck_1233_ == 0)
{
v___x_1226_ = v_e_1222_;
v_isShared_1227_ = v_isSharedCheck_1233_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_a_1224_);
lean_dec(v_e_1222_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1233_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1231_; 
v___x_1228_ = lean_io_error_to_string(v_a_1224_);
v___x_1229_ = lean_mk_io_user_error(v___x_1228_);
if (v_isShared_1227_ == 0)
{
lean_ctor_set_tag(v___x_1226_, 1);
lean_ctor_set(v___x_1226_, 0, v___x_1229_);
v___x_1231_ = v___x_1226_;
goto v_reusejp_1230_;
}
else
{
lean_object* v_reuseFailAlloc_1232_; 
v_reuseFailAlloc_1232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1232_, 0, v___x_1229_);
v___x_1231_ = v_reuseFailAlloc_1232_;
goto v_reusejp_1230_;
}
v_reusejp_1230_:
{
return v___x_1231_;
}
}
}
else
{
lean_object* v_a_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1241_; 
v_a_1234_ = lean_ctor_get(v_e_1222_, 0);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_e_1222_);
if (v_isSharedCheck_1241_ == 0)
{
v___x_1236_ = v_e_1222_;
v_isShared_1237_ = v_isSharedCheck_1241_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_a_1234_);
lean_dec(v_e_1222_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1241_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
lean_object* v___x_1239_; 
if (v_isShared_1237_ == 0)
{
lean_ctor_set_tag(v___x_1236_, 0);
v___x_1239_ = v___x_1236_;
goto v_reusejp_1238_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v_a_1234_);
v___x_1239_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1238_;
}
v_reusejp_1238_:
{
return v___x_1239_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg___boxed(lean_object* v_e_1242_, lean_object* v_a_1243_){
_start:
{
lean_object* v_res_1244_; 
v_res_1244_ = l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg(v_e_1242_);
return v_res_1244_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0(lean_object* v_00_u03b1_1245_, lean_object* v_e_1246_){
_start:
{
lean_object* v___x_1248_; 
v___x_1248_ = l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg(v_e_1246_);
return v___x_1248_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___boxed(lean_object* v_00_u03b1_1249_, lean_object* v_e_1250_, lean_object* v_a_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0(v_00_u03b1_1249_, v_e_1250_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___lam__0(lean_object* v_a_1253_, uint8_t v___x_1254_){
_start:
{
lean_object* v___x_1256_; 
v___x_1256_ = lean_io_prim_handle_lock(v_a_1253_, v___x_1254_);
if (lean_obj_tag(v___x_1256_) == 0)
{
lean_object* v_a_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1264_; 
v_a_1257_ = lean_ctor_get(v___x_1256_, 0);
v_isSharedCheck_1264_ = !lean_is_exclusive(v___x_1256_);
if (v_isSharedCheck_1264_ == 0)
{
v___x_1259_ = v___x_1256_;
v_isShared_1260_ = v_isSharedCheck_1264_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_a_1257_);
lean_dec(v___x_1256_);
v___x_1259_ = lean_box(0);
v_isShared_1260_ = v_isSharedCheck_1264_;
goto v_resetjp_1258_;
}
v_resetjp_1258_:
{
lean_object* v___x_1262_; 
if (v_isShared_1260_ == 0)
{
lean_ctor_set_tag(v___x_1259_, 1);
v___x_1262_ = v___x_1259_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v_a_1257_);
v___x_1262_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
return v___x_1262_;
}
}
}
else
{
lean_object* v_a_1265_; lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1272_; 
v_a_1265_ = lean_ctor_get(v___x_1256_, 0);
v_isSharedCheck_1272_ = !lean_is_exclusive(v___x_1256_);
if (v_isSharedCheck_1272_ == 0)
{
v___x_1267_ = v___x_1256_;
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
else
{
lean_inc(v_a_1265_);
lean_dec(v___x_1256_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v___x_1270_; 
if (v_isShared_1268_ == 0)
{
lean_ctor_set_tag(v___x_1267_, 0);
v___x_1270_ = v___x_1267_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_a_1265_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
return v___x_1270_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___lam__0___boxed(lean_object* v_a_1273_, lean_object* v___x_1274_, lean_object* v___y_1275_){
_start:
{
uint8_t v___x_570__boxed_1276_; lean_object* v_res_1277_; 
v___x_570__boxed_1276_ = lean_unbox(v___x_1274_);
v_res_1277_ = l___private_Lake_Build_Package_0__Lake_lockBuildArchive___lam__0(v_a_1273_, v___x_570__boxed_1276_);
lean_dec(v_a_1273_);
return v_res_1277_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive(lean_object* v_archiveFile_1282_){
_start:
{
lean_object* v___x_1284_; lean_object* v_file_1285_; lean_object* v___x_1286_; 
v___x_1284_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__0));
lean_inc_ref(v_archiveFile_1282_);
v_file_1285_ = l_System_FilePath_addExtension(v_archiveFile_1282_, v___x_1284_);
lean_inc_ref(v_file_1285_);
v___x_1286_ = l_Lake_createParentDirs(v_file_1285_);
if (lean_obj_tag(v___x_1286_) == 0)
{
uint8_t v___x_1287_; lean_object* v___x_1288_; 
lean_dec_ref_known(v___x_1286_, 1);
v___x_1287_ = 4;
v___x_1288_ = lean_io_prim_handle_mk(v_file_1285_, v___x_1287_);
if (lean_obj_tag(v___x_1288_) == 0)
{
lean_object* v_a_1289_; uint8_t v___x_1290_; lean_object* v___x_1291_; lean_object* v___f_1292_; lean_object* v___x_1293_; 
v_a_1289_ = lean_ctor_get(v___x_1288_, 0);
lean_inc_n(v_a_1289_, 2);
lean_dec_ref_known(v___x_1288_, 1);
v___x_1290_ = 1;
v___x_1291_ = lean_box(v___x_1290_);
v___f_1292_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_lockBuildArchive___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1292_, 0, v_a_1289_);
lean_closure_set(v___f_1292_, 1, v___x_1291_);
v___x_1293_ = lean_io_prim_handle_try_lock(v_a_1289_, v___x_1290_);
if (lean_obj_tag(v___x_1293_) == 0)
{
lean_object* v_a_1294_; lean_object* v___x_1296_; uint8_t v_isShared_1297_; uint8_t v_isSharedCheck_1330_; 
v_a_1294_ = lean_ctor_get(v___x_1293_, 0);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1293_);
if (v_isSharedCheck_1330_ == 0)
{
v___x_1296_ = v___x_1293_;
v_isShared_1297_ = v_isSharedCheck_1330_;
goto v_resetjp_1295_;
}
else
{
lean_inc(v_a_1294_);
lean_dec(v___x_1293_);
v___x_1296_ = lean_box(0);
v_isShared_1297_ = v_isSharedCheck_1330_;
goto v_resetjp_1295_;
}
v_resetjp_1295_:
{
uint8_t v___x_1298_; 
v___x_1298_ = lean_unbox(v_a_1294_);
lean_dec(v_a_1294_);
if (v___x_1298_ == 0)
{
lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
lean_del_object(v___x_1296_);
v___x_1299_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__1));
v___x_1300_ = lean_string_append(v___x_1299_, v_archiveFile_1282_);
lean_dec_ref(v_archiveFile_1282_);
v___x_1301_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__2));
v___x_1302_ = lean_string_append(v___x_1300_, v___x_1301_);
v___x_1303_ = lean_string_append(v___x_1302_, v_file_1285_);
lean_dec_ref(v_file_1285_);
v___x_1304_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__3));
v___x_1305_ = lean_string_append(v___x_1303_, v___x_1304_);
v___x_1306_ = l_Lake_eprintInfoProcess(v___x_1305_);
lean_dec_ref(v___x_1305_);
v___x_1307_ = lean_unsigned_to_nat(9u);
v___x_1308_ = lean_io_as_task(v___f_1292_, v___x_1307_);
v___x_1309_ = lean_io_wait(v___x_1308_);
v___x_1310_ = l_IO_ofExcept___at___00__private_Lake_Build_Package_0__Lake_lockBuildArchive_spec__0___redArg(v___x_1309_);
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
lean_ctor_set(v___x_1312_, 0, v_a_1289_);
v___x_1315_ = v___x_1312_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v_a_1289_);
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
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1326_; 
lean_dec(v_a_1289_);
v_a_1319_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1321_ = v___x_1310_;
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1310_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1324_; 
if (v_isShared_1322_ == 0)
{
v___x_1324_ = v___x_1321_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_a_1319_);
v___x_1324_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
return v___x_1324_;
}
}
}
}
else
{
lean_object* v___x_1328_; 
lean_dec_ref(v___f_1292_);
lean_dec_ref(v_file_1285_);
lean_dec_ref(v_archiveFile_1282_);
if (v_isShared_1297_ == 0)
{
lean_ctor_set(v___x_1296_, 0, v_a_1289_);
v___x_1328_ = v___x_1296_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1329_; 
v_reuseFailAlloc_1329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1329_, 0, v_a_1289_);
v___x_1328_ = v_reuseFailAlloc_1329_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
return v___x_1328_;
}
}
}
}
else
{
lean_object* v_a_1331_; lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1338_; 
lean_dec_ref(v___f_1292_);
lean_dec(v_a_1289_);
lean_dec_ref(v_file_1285_);
lean_dec_ref(v_archiveFile_1282_);
v_a_1331_ = lean_ctor_get(v___x_1293_, 0);
v_isSharedCheck_1338_ = !lean_is_exclusive(v___x_1293_);
if (v_isSharedCheck_1338_ == 0)
{
v___x_1333_ = v___x_1293_;
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
else
{
lean_inc(v_a_1331_);
lean_dec(v___x_1293_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1338_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v___x_1336_; 
if (v_isShared_1334_ == 0)
{
v___x_1336_ = v___x_1333_;
goto v_reusejp_1335_;
}
else
{
lean_object* v_reuseFailAlloc_1337_; 
v_reuseFailAlloc_1337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1337_, 0, v_a_1331_);
v___x_1336_ = v_reuseFailAlloc_1337_;
goto v_reusejp_1335_;
}
v_reusejp_1335_:
{
return v___x_1336_;
}
}
}
}
else
{
lean_dec_ref(v_file_1285_);
lean_dec_ref(v_archiveFile_1282_);
return v___x_1288_;
}
}
else
{
lean_object* v_a_1339_; lean_object* v___x_1341_; uint8_t v_isShared_1342_; uint8_t v_isSharedCheck_1346_; 
lean_dec_ref(v_file_1285_);
lean_dec_ref(v_archiveFile_1282_);
v_a_1339_ = lean_ctor_get(v___x_1286_, 0);
v_isSharedCheck_1346_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1346_ == 0)
{
v___x_1341_ = v___x_1286_;
v_isShared_1342_ = v_isSharedCheck_1346_;
goto v_resetjp_1340_;
}
else
{
lean_inc(v_a_1339_);
lean_dec(v___x_1286_);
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
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_lockBuildArchive___boxed(lean_object* v_archiveFile_1347_, lean_object* v_a_1348_){
_start:
{
lean_object* v_res_1349_; 
v_res_1349_ = l___private_Lake_Build_Package_0__Lake_lockBuildArchive(v_archiveFile_1347_);
return v_res_1349_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__0(lean_object* v_a_1350_, lean_object* v_a_1351_){
_start:
{
if (lean_obj_tag(v_a_1350_) == 0)
{
lean_object* v___x_1352_; 
v___x_1352_ = l_List_reverse___redArg(v_a_1351_);
return v___x_1352_;
}
else
{
lean_object* v_head_1353_; lean_object* v_tail_1354_; lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1366_; 
v_head_1353_ = lean_ctor_get(v_a_1350_, 0);
v_tail_1354_ = lean_ctor_get(v_a_1350_, 1);
v_isSharedCheck_1366_ = !lean_is_exclusive(v_a_1350_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1356_ = v_a_1350_;
v_isShared_1357_ = v_isSharedCheck_1366_;
goto v_resetjp_1355_;
}
else
{
lean_inc(v_tail_1354_);
lean_inc(v_head_1353_);
lean_dec(v_a_1350_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1366_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
lean_object* v___x_1358_; lean_object* v___x_1359_; uint8_t v___x_1360_; 
v___x_1358_ = lean_string_utf8_byte_size(v_head_1353_);
v___x_1359_ = lean_unsigned_to_nat(0u);
v___x_1360_ = lean_nat_dec_eq(v___x_1358_, v___x_1359_);
if (v___x_1360_ == 0)
{
lean_object* v___x_1362_; 
if (v_isShared_1357_ == 0)
{
lean_ctor_set(v___x_1356_, 1, v_a_1351_);
v___x_1362_ = v___x_1356_;
goto v_reusejp_1361_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v_head_1353_);
lean_ctor_set(v_reuseFailAlloc_1364_, 1, v_a_1351_);
v___x_1362_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1361_;
}
v_reusejp_1361_:
{
v_a_1350_ = v_tail_1354_;
v_a_1351_ = v___x_1362_;
goto _start;
}
}
else
{
lean_del_object(v___x_1356_);
lean_dec(v_head_1353_);
v_a_1350_ = v_tail_1354_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_isRealPathIn___lam__0(lean_object* v_p_1367_){
_start:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; 
v___x_1368_ = l_System_FilePath_components(v_p_1367_);
v___x_1369_ = lean_box(0);
v___x_1370_ = l_List_filterTR_loop___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__0(v___x_1368_, v___x_1369_);
return v___x_1370_;
}
}
LEAN_EXPORT uint8_t l_List_isPrefixOf___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__1(lean_object* v_x_1371_, lean_object* v_x_1372_){
_start:
{
if (lean_obj_tag(v_x_1371_) == 0)
{
uint8_t v___x_1373_; 
v___x_1373_ = 1;
return v___x_1373_;
}
else
{
if (lean_obj_tag(v_x_1372_) == 0)
{
uint8_t v___x_1374_; 
v___x_1374_ = 0;
return v___x_1374_;
}
else
{
lean_object* v_head_1375_; lean_object* v_tail_1376_; lean_object* v_head_1377_; lean_object* v_tail_1378_; uint8_t v___x_1379_; 
v_head_1375_ = lean_ctor_get(v_x_1371_, 0);
v_tail_1376_ = lean_ctor_get(v_x_1371_, 1);
v_head_1377_ = lean_ctor_get(v_x_1372_, 0);
v_tail_1378_ = lean_ctor_get(v_x_1372_, 1);
v___x_1379_ = lean_string_dec_eq(v_head_1375_, v_head_1377_);
if (v___x_1379_ == 0)
{
return v___x_1379_;
}
else
{
v_x_1371_ = v_tail_1376_;
v_x_1372_ = v_tail_1378_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_isPrefixOf___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__1___boxed(lean_object* v_x_1381_, lean_object* v_x_1382_){
_start:
{
uint8_t v_res_1383_; lean_object* v_r_1384_; 
v_res_1383_ = l_List_isPrefixOf___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__1(v_x_1381_, v_x_1382_);
lean_dec(v_x_1382_);
lean_dec(v_x_1381_);
v_r_1384_ = lean_box(v_res_1383_);
return v_r_1384_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Build_Package_0__Lake_isRealPathIn(lean_object* v_dir_1385_, lean_object* v_path_1386_){
_start:
{
lean_object* v___x_1388_; 
v___x_1388_ = lean_io_realpath(v_path_1386_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_object* v_a_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; uint8_t v___x_1392_; 
v_a_1389_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_a_1389_);
lean_dec_ref_known(v___x_1388_, 1);
v___x_1390_ = l___private_Lake_Build_Package_0__Lake_isRealPathIn___lam__0(v_dir_1385_);
v___x_1391_ = l___private_Lake_Build_Package_0__Lake_isRealPathIn___lam__0(v_a_1389_);
v___x_1392_ = l_List_isPrefixOf___at___00__private_Lake_Build_Package_0__Lake_isRealPathIn_spec__1(v___x_1390_, v___x_1391_);
lean_dec(v___x_1391_);
lean_dec(v___x_1390_);
return v___x_1392_;
}
else
{
uint8_t v___x_1393_; 
lean_dec_ref_known(v___x_1388_, 1);
lean_dec_ref(v_dir_1385_);
v___x_1393_ = 0;
return v___x_1393_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_isRealPathIn___boxed(lean_object* v_dir_1394_, lean_object* v_path_1395_, lean_object* v_a_1396_){
_start:
{
uint8_t v_res_1397_; lean_object* v_r_1398_; 
v_res_1397_ = l___private_Lake_Build_Package_0__Lake_isRealPathIn(v_dir_1394_, v_path_1395_);
v_r_1398_ = lean_box(v_res_1397_);
return v_r_1398_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__5(lean_object* v_self_1399_, lean_object* v_as_1400_, size_t v_i_1401_, size_t v_stop_1402_, lean_object* v_b_1403_){
_start:
{
lean_object* v___y_1405_; uint8_t v___x_1409_; 
v___x_1409_ = lean_usize_dec_eq(v_i_1401_, v_stop_1402_);
if (v___x_1409_ == 0)
{
lean_object* v_toConfigDecl_1410_; lean_object* v_name_1411_; lean_object* v_kind_1412_; lean_object* v_config_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v_toConfigDecl_1410_ = lean_array_uget_borrowed(v_as_1400_, v_i_1401_);
v_name_1411_ = lean_ctor_get(v_toConfigDecl_1410_, 1);
v_kind_1412_ = lean_ctor_get(v_toConfigDecl_1410_, 2);
v_config_1413_ = lean_ctor_get(v_toConfigDecl_1410_, 3);
v___x_1414_ = l_Lake_LeanExe_keyword;
v___x_1415_ = lean_name_eq(v_kind_1412_, v___x_1414_);
if (v___x_1415_ == 0)
{
v___y_1405_ = v_b_1403_;
goto v___jp_1404_;
}
else
{
lean_object* v___x_1416_; lean_object* v___x_1417_; 
lean_inc(v_config_1413_);
lean_inc(v_name_1411_);
lean_inc_ref(v_self_1399_);
v___x_1416_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1416_, 0, v_self_1399_);
lean_ctor_set(v___x_1416_, 1, v_name_1411_);
lean_ctor_set(v___x_1416_, 2, v_config_1413_);
v___x_1417_ = lean_array_push(v_b_1403_, v___x_1416_);
v___y_1405_ = v___x_1417_;
goto v___jp_1404_;
}
}
else
{
lean_dec_ref(v_self_1399_);
return v_b_1403_;
}
v___jp_1404_:
{
size_t v___x_1406_; size_t v___x_1407_; 
v___x_1406_ = ((size_t)1ULL);
v___x_1407_ = lean_usize_add(v_i_1401_, v___x_1406_);
v_i_1401_ = v___x_1407_;
v_b_1403_ = v___y_1405_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__5___boxed(lean_object* v_self_1418_, lean_object* v_as_1419_, lean_object* v_i_1420_, lean_object* v_stop_1421_, lean_object* v_b_1422_){
_start:
{
size_t v_i_boxed_1423_; size_t v_stop_boxed_1424_; lean_object* v_res_1425_; 
v_i_boxed_1423_ = lean_unbox_usize(v_i_1420_);
lean_dec(v_i_1420_);
v_stop_boxed_1424_ = lean_unbox_usize(v_stop_1421_);
lean_dec(v_stop_1421_);
v_res_1425_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__5(v_self_1418_, v_as_1419_, v_i_boxed_1423_, v_stop_boxed_1424_, v_b_1422_);
lean_dec_ref(v_as_1419_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3(lean_object* v_as_1427_, size_t v_sz_1428_, size_t v_i_1429_, lean_object* v_b_1430_){
_start:
{
uint8_t v___x_1432_; 
v___x_1432_ = lean_usize_dec_lt(v_i_1429_, v_sz_1428_);
if (v___x_1432_ == 0)
{
return v_b_1430_;
}
else
{
lean_object* v_a_1433_; lean_object* v_config_1434_; lean_object* v_pkg_1435_; lean_object* v_config_1436_; lean_object* v_root_1437_; lean_object* v_dir_1438_; lean_object* v_srcDir_1439_; lean_object* v___x_1440_; lean_object* v_srcDir_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; size_t v___x_1453_; size_t v___x_1454_; 
v_a_1433_ = lean_array_uget_borrowed(v_as_1427_, v_i_1429_);
v_config_1434_ = lean_ctor_get(v_a_1433_, 2);
v_pkg_1435_ = lean_ctor_get(v_a_1433_, 0);
v_config_1436_ = lean_ctor_get(v_pkg_1435_, 6);
v_root_1437_ = lean_ctor_get(v_config_1434_, 2);
v_dir_1438_ = lean_ctor_get(v_pkg_1435_, 4);
v_srcDir_1439_ = lean_ctor_get(v_config_1436_, 4);
v___x_1440_ = l_Lake_LeanExeConfig_toLeanLibConfig___redArg(v_config_1434_);
v_srcDir_1441_ = lean_ctor_get(v___x_1440_, 1);
lean_inc_ref(v_srcDir_1441_);
lean_dec_ref(v___x_1440_);
lean_inc_ref(v_srcDir_1439_);
v___x_1442_ = l_System_FilePath_normalize(v_srcDir_1439_);
lean_inc_ref(v_dir_1438_);
v___x_1443_ = l_Lake_joinRelative(v_dir_1438_, v___x_1442_);
v___x_1444_ = l_System_FilePath_normalize(v_srcDir_1441_);
v___x_1445_ = l_Lake_joinRelative(v___x_1443_, v___x_1444_);
v___x_1446_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___closed__0));
lean_inc(v_root_1437_);
v___x_1447_ = l_Lean_modToFilePath(v___x_1445_, v_root_1437_, v___x_1446_);
v___x_1448_ = lean_unsigned_to_nat(2u);
v___x_1449_ = lean_mk_empty_array_with_capacity(v___x_1448_);
v___x_1450_ = lean_array_push(v___x_1449_, v___x_1445_);
v___x_1451_ = lean_array_push(v___x_1450_, v___x_1447_);
v___x_1452_ = l_Array_append___redArg(v_b_1430_, v___x_1451_);
lean_dec_ref(v___x_1451_);
v___x_1453_ = ((size_t)1ULL);
v___x_1454_ = lean_usize_add(v_i_1429_, v___x_1453_);
v_i_1429_ = v___x_1454_;
v_b_1430_ = v___x_1452_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___boxed(lean_object* v_as_1456_, lean_object* v_sz_1457_, lean_object* v_i_1458_, lean_object* v_b_1459_, lean_object* v___y_1460_){
_start:
{
size_t v_sz_boxed_1461_; size_t v_i_boxed_1462_; lean_object* v_res_1463_; 
v_sz_boxed_1461_ = lean_unbox_usize(v_sz_1457_);
lean_dec(v_sz_1457_);
v_i_boxed_1462_ = lean_unbox_usize(v_i_1458_);
lean_dec(v_i_1458_);
v_res_1463_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3(v_as_1456_, v_sz_boxed_1461_, v_i_boxed_1462_, v_b_1459_);
lean_dec_ref(v_as_1456_);
return v_res_1463_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__1(lean_object* v___x_1464_, lean_object* v_dir_1465_, lean_object* v_as_1466_, size_t v_sz_1467_, size_t v_i_1468_, lean_object* v_b_1469_){
_start:
{
uint8_t v___x_1471_; 
v___x_1471_ = lean_usize_dec_lt(v_i_1468_, v_sz_1467_);
if (v___x_1471_ == 0)
{
lean_dec_ref(v_dir_1465_);
return v_b_1469_;
}
else
{
lean_object* v_snd_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1506_; 
v_snd_1472_ = lean_ctor_get(v_b_1469_, 1);
v_isSharedCheck_1506_ = !lean_is_exclusive(v_b_1469_);
if (v_isSharedCheck_1506_ == 0)
{
lean_object* v_unused_1507_; 
v_unused_1507_ = lean_ctor_get(v_b_1469_, 0);
lean_dec(v_unused_1507_);
v___x_1474_ = v_b_1469_;
v_isShared_1475_ = v_isSharedCheck_1506_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_snd_1472_);
lean_dec(v_b_1469_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1506_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1476_; lean_object* v_a_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1494_; 
v___x_1476_ = lean_box(0);
v_a_1477_ = lean_array_uget_borrowed(v_as_1466_, v_i_1468_);
v___x_1478_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3___closed__0));
lean_inc(v_a_1477_);
v___x_1479_ = l_Lean_modToFilePath(v___x_1464_, v_a_1477_, v___x_1478_);
v___x_1480_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc_ref(v___x_1479_);
v___x_1481_ = l_System_FilePath_withExtension(v___x_1479_, v___x_1480_);
lean_inc_ref(v___x_1481_);
v___x_1494_ = lean_io_realpath(v___x_1481_);
if (lean_obj_tag(v___x_1494_) == 0)
{
lean_object* v_a_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1505_; 
v_a_1495_ = lean_ctor_get(v___x_1494_, 0);
v_isSharedCheck_1505_ = !lean_is_exclusive(v___x_1494_);
if (v_isSharedCheck_1505_ == 0)
{
v___x_1497_ = v___x_1494_;
v_isShared_1498_ = v_isSharedCheck_1505_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_a_1495_);
lean_dec(v___x_1494_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1505_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
uint8_t v___x_1499_; 
lean_inc_ref(v_dir_1465_);
v___x_1499_ = l___private_Lake_Build_Package_0__Lake_isRealPathIn(v_a_1495_, v_dir_1465_);
if (v___x_1499_ == 0)
{
lean_del_object(v___x_1497_);
goto v___jp_1482_;
}
else
{
lean_object* v___x_1501_; 
lean_dec_ref(v___x_1479_);
lean_del_object(v___x_1474_);
lean_dec_ref(v_dir_1465_);
if (v_isShared_1498_ == 0)
{
lean_ctor_set_tag(v___x_1497_, 1);
lean_ctor_set(v___x_1497_, 0, v___x_1481_);
v___x_1501_ = v___x_1497_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v___x_1481_);
v___x_1501_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
lean_object* v___x_1502_; lean_object* v___x_1503_; 
v___x_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1502_, 0, v___x_1501_);
v___x_1503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1503_, 0, v___x_1502_);
lean_ctor_set(v___x_1503_, 1, v_snd_1472_);
return v___x_1503_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1494_, 1);
goto v___jp_1482_;
}
v___jp_1482_:
{
lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1489_; 
v___x_1483_ = lean_unsigned_to_nat(2u);
v___x_1484_ = lean_mk_empty_array_with_capacity(v___x_1483_);
v___x_1485_ = lean_array_push(v___x_1484_, v___x_1479_);
v___x_1486_ = lean_array_push(v___x_1485_, v___x_1481_);
v___x_1487_ = l_Array_append___redArg(v_snd_1472_, v___x_1486_);
lean_dec_ref(v___x_1486_);
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 1, v___x_1487_);
lean_ctor_set(v___x_1474_, 0, v___x_1476_);
v___x_1489_ = v___x_1474_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v___x_1476_);
lean_ctor_set(v_reuseFailAlloc_1493_, 1, v___x_1487_);
v___x_1489_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
size_t v___x_1490_; size_t v___x_1491_; 
v___x_1490_ = ((size_t)1ULL);
v___x_1491_ = lean_usize_add(v_i_1468_, v___x_1490_);
v_i_1468_ = v___x_1491_;
v_b_1469_ = v___x_1489_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__1___boxed(lean_object* v___x_1508_, lean_object* v_dir_1509_, lean_object* v_as_1510_, lean_object* v_sz_1511_, lean_object* v_i_1512_, lean_object* v_b_1513_, lean_object* v___y_1514_){
_start:
{
size_t v_sz_boxed_1515_; size_t v_i_boxed_1516_; lean_object* v_res_1517_; 
v_sz_boxed_1515_ = lean_unbox_usize(v_sz_1511_);
lean_dec(v_sz_1511_);
v_i_boxed_1516_ = lean_unbox_usize(v_i_1512_);
lean_dec(v_i_1512_);
v_res_1517_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__1(v___x_1508_, v_dir_1509_, v_as_1510_, v_sz_boxed_1515_, v_i_boxed_1516_, v_b_1513_);
lean_dec_ref(v_as_1510_);
lean_dec_ref(v___x_1508_);
return v_res_1517_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__0(size_t v_sz_1518_, size_t v_i_1519_, lean_object* v_bs_1520_){
_start:
{
uint8_t v___x_1521_; 
v___x_1521_ = lean_usize_dec_lt(v_i_1519_, v_sz_1518_);
if (v___x_1521_ == 0)
{
return v_bs_1520_;
}
else
{
lean_object* v_v_1522_; lean_object* v___x_1523_; lean_object* v_bs_x27_1524_; lean_object* v___y_1526_; lean_object* v_a_1531_; 
v_v_1522_ = lean_array_uget(v_bs_1520_, v_i_1519_);
v___x_1523_ = lean_unsigned_to_nat(0u);
v_bs_x27_1524_ = lean_array_uset(v_bs_1520_, v_i_1519_, v___x_1523_);
v_a_1531_ = lean_ctor_get(v_v_1522_, 0);
lean_inc(v_a_1531_);
lean_dec(v_v_1522_);
v___y_1526_ = v_a_1531_;
goto v___jp_1525_;
v___jp_1525_:
{
size_t v___x_1527_; size_t v___x_1528_; lean_object* v___x_1529_; 
v___x_1527_ = ((size_t)1ULL);
v___x_1528_ = lean_usize_add(v_i_1519_, v___x_1527_);
v___x_1529_ = lean_array_uset(v_bs_x27_1524_, v_i_1519_, v___y_1526_);
v_i_1519_ = v___x_1528_;
v_bs_1520_ = v___x_1529_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__0___boxed(lean_object* v_sz_1532_, lean_object* v_i_1533_, lean_object* v_bs_1534_){
_start:
{
size_t v_sz_boxed_1535_; size_t v_i_boxed_1536_; lean_object* v_res_1537_; 
v_sz_boxed_1535_ = lean_unbox_usize(v_sz_1532_);
lean_dec(v_sz_1532_);
v_i_boxed_1536_ = lean_unbox_usize(v_i_1533_);
lean_dec(v_i_1533_);
v_res_1537_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__0(v_sz_boxed_1535_, v_i_boxed_1536_, v_bs_1534_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__2(lean_object* v_dir_1538_, lean_object* v_as_1539_, size_t v_sz_1540_, size_t v_i_1541_, lean_object* v_b_1542_){
_start:
{
uint8_t v___x_1544_; 
v___x_1544_ = lean_usize_dec_lt(v_i_1541_, v_sz_1540_);
if (v___x_1544_ == 0)
{
lean_dec_ref(v_dir_1538_);
return v_b_1542_;
}
else
{
lean_object* v_snd_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1595_; 
v_snd_1545_ = lean_ctor_get(v_b_1542_, 1);
v_isSharedCheck_1595_ = !lean_is_exclusive(v_b_1542_);
if (v_isSharedCheck_1595_ == 0)
{
lean_object* v_unused_1596_; 
v_unused_1596_ = lean_ctor_get(v_b_1542_, 0);
lean_dec(v_unused_1596_);
v___x_1547_ = v_b_1542_;
v_isShared_1548_ = v_isSharedCheck_1595_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_snd_1545_);
lean_dec(v_b_1542_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1595_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v_a_1549_; lean_object* v_pkg_1550_; lean_object* v_config_1551_; lean_object* v_config_1552_; lean_object* v_dir_1553_; lean_object* v_srcDir_1554_; lean_object* v_srcDir_1555_; lean_object* v_roots_1556_; lean_object* v_globs_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; size_t v_sz_1564_; size_t v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1569_; 
v_a_1549_ = lean_array_uget_borrowed(v_as_1539_, v_i_1541_);
v_pkg_1550_ = lean_ctor_get(v_a_1549_, 0);
v_config_1551_ = lean_ctor_get(v_pkg_1550_, 6);
v_config_1552_ = lean_ctor_get(v_a_1549_, 2);
v_dir_1553_ = lean_ctor_get(v_pkg_1550_, 4);
v_srcDir_1554_ = lean_ctor_get(v_config_1551_, 4);
v_srcDir_1555_ = lean_ctor_get(v_config_1552_, 1);
v_roots_1556_ = lean_ctor_get(v_config_1552_, 2);
v_globs_1557_ = lean_ctor_get(v_config_1552_, 3);
v___x_1558_ = lean_box(0);
lean_inc_ref(v_srcDir_1554_);
v___x_1559_ = l_System_FilePath_normalize(v_srcDir_1554_);
lean_inc_ref(v_dir_1553_);
v___x_1560_ = l_Lake_joinRelative(v_dir_1553_, v___x_1559_);
lean_inc_ref(v_srcDir_1555_);
v___x_1561_ = l_System_FilePath_normalize(v_srcDir_1555_);
v___x_1562_ = l_Lake_joinRelative(v___x_1560_, v___x_1561_);
lean_inc_ref(v___x_1562_);
v___x_1563_ = lean_array_push(v_snd_1545_, v___x_1562_);
v_sz_1564_ = lean_array_size(v_globs_1557_);
v___x_1565_ = ((size_t)0ULL);
lean_inc_ref(v_globs_1557_);
v___x_1566_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__0(v_sz_1564_, v___x_1565_, v_globs_1557_);
lean_inc_ref(v_roots_1556_);
v___x_1567_ = l_Array_append___redArg(v_roots_1556_, v___x_1566_);
lean_dec_ref(v___x_1566_);
if (v_isShared_1548_ == 0)
{
lean_ctor_set(v___x_1547_, 1, v___x_1563_);
lean_ctor_set(v___x_1547_, 0, v___x_1558_);
v___x_1569_ = v___x_1547_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v___x_1558_);
lean_ctor_set(v_reuseFailAlloc_1594_, 1, v___x_1563_);
v___x_1569_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
size_t v_sz_1570_; lean_object* v___x_1571_; lean_object* v_fst_1572_; 
v_sz_1570_ = lean_array_size(v___x_1567_);
lean_inc_ref(v_dir_1538_);
v___x_1571_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__1(v___x_1562_, v_dir_1538_, v___x_1567_, v_sz_1570_, v___x_1565_, v___x_1569_);
lean_dec_ref(v___x_1567_);
lean_dec_ref(v___x_1562_);
v_fst_1572_ = lean_ctor_get(v___x_1571_, 0);
if (lean_obj_tag(v_fst_1572_) == 0)
{
lean_object* v_snd_1573_; lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1583_; 
v_snd_1573_ = lean_ctor_get(v___x_1571_, 1);
v_isSharedCheck_1583_ = !lean_is_exclusive(v___x_1571_);
if (v_isSharedCheck_1583_ == 0)
{
lean_object* v_unused_1584_; 
v_unused_1584_ = lean_ctor_get(v___x_1571_, 0);
lean_dec(v_unused_1584_);
v___x_1575_ = v___x_1571_;
v_isShared_1576_ = v_isSharedCheck_1583_;
goto v_resetjp_1574_;
}
else
{
lean_inc(v_snd_1573_);
lean_dec(v___x_1571_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1583_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1578_; 
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 0, v___x_1558_);
v___x_1578_ = v___x_1575_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1582_; 
v_reuseFailAlloc_1582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1582_, 0, v___x_1558_);
lean_ctor_set(v_reuseFailAlloc_1582_, 1, v_snd_1573_);
v___x_1578_ = v_reuseFailAlloc_1582_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
size_t v___x_1579_; size_t v___x_1580_; 
v___x_1579_ = ((size_t)1ULL);
v___x_1580_ = lean_usize_add(v_i_1541_, v___x_1579_);
v_i_1541_ = v___x_1580_;
v_b_1542_ = v___x_1578_;
goto _start;
}
}
}
else
{
lean_object* v_snd_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1592_; 
lean_inc_ref(v_fst_1572_);
lean_dec_ref(v_dir_1538_);
v_snd_1585_ = lean_ctor_get(v___x_1571_, 1);
v_isSharedCheck_1592_ = !lean_is_exclusive(v___x_1571_);
if (v_isSharedCheck_1592_ == 0)
{
lean_object* v_unused_1593_; 
v_unused_1593_ = lean_ctor_get(v___x_1571_, 0);
lean_dec(v_unused_1593_);
v___x_1587_ = v___x_1571_;
v_isShared_1588_ = v_isSharedCheck_1592_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_snd_1585_);
lean_dec(v___x_1571_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1592_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
lean_object* v___x_1590_; 
if (v_isShared_1588_ == 0)
{
v___x_1590_ = v___x_1587_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v_fst_1572_);
lean_ctor_set(v_reuseFailAlloc_1591_, 1, v_snd_1585_);
v___x_1590_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
return v___x_1590_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__2___boxed(lean_object* v_dir_1597_, lean_object* v_as_1598_, lean_object* v_sz_1599_, lean_object* v_i_1600_, lean_object* v_b_1601_, lean_object* v___y_1602_){
_start:
{
size_t v_sz_boxed_1603_; size_t v_i_boxed_1604_; lean_object* v_res_1605_; 
v_sz_boxed_1603_ = lean_unbox_usize(v_sz_1599_);
lean_dec(v_sz_1599_);
v_i_boxed_1604_ = lean_unbox_usize(v_i_1600_);
lean_dec(v_i_1600_);
v_res_1605_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__2(v_dir_1597_, v_as_1598_, v_sz_boxed_1603_, v_i_boxed_1604_, v_b_1601_);
lean_dec_ref(v_as_1598_);
return v_res_1605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__6(lean_object* v_self_1606_, lean_object* v_as_1607_, size_t v_i_1608_, size_t v_stop_1609_, lean_object* v_b_1610_){
_start:
{
lean_object* v___y_1612_; uint8_t v___x_1616_; 
v___x_1616_ = lean_usize_dec_eq(v_i_1608_, v_stop_1609_);
if (v___x_1616_ == 0)
{
lean_object* v_toConfigDecl_1617_; lean_object* v_name_1618_; lean_object* v_kind_1619_; lean_object* v_config_1620_; lean_object* v___x_1621_; uint8_t v___x_1622_; 
v_toConfigDecl_1617_ = lean_array_uget_borrowed(v_as_1607_, v_i_1608_);
v_name_1618_ = lean_ctor_get(v_toConfigDecl_1617_, 1);
v_kind_1619_ = lean_ctor_get(v_toConfigDecl_1617_, 2);
v_config_1620_ = lean_ctor_get(v_toConfigDecl_1617_, 3);
v___x_1621_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2));
v___x_1622_ = lean_name_eq(v_kind_1619_, v___x_1621_);
if (v___x_1622_ == 0)
{
v___y_1612_ = v_b_1610_;
goto v___jp_1611_;
}
else
{
lean_object* v___x_1623_; lean_object* v___x_1624_; 
lean_inc(v_config_1620_);
lean_inc(v_name_1618_);
lean_inc_ref(v_self_1606_);
v___x_1623_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1623_, 0, v_self_1606_);
lean_ctor_set(v___x_1623_, 1, v_name_1618_);
lean_ctor_set(v___x_1623_, 2, v_config_1620_);
v___x_1624_ = lean_array_push(v_b_1610_, v___x_1623_);
v___y_1612_ = v___x_1624_;
goto v___jp_1611_;
}
}
else
{
lean_dec_ref(v_self_1606_);
return v_b_1610_;
}
v___jp_1611_:
{
size_t v___x_1613_; size_t v___x_1614_; 
v___x_1613_ = ((size_t)1ULL);
v___x_1614_ = lean_usize_add(v_i_1608_, v___x_1613_);
v_i_1608_ = v___x_1614_;
v_b_1610_ = v___y_1612_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__6___boxed(lean_object* v_self_1625_, lean_object* v_as_1626_, lean_object* v_i_1627_, lean_object* v_stop_1628_, lean_object* v_b_1629_){
_start:
{
size_t v_i_boxed_1630_; size_t v_stop_boxed_1631_; lean_object* v_res_1632_; 
v_i_boxed_1630_ = lean_unbox_usize(v_i_1627_);
lean_dec(v_i_1627_);
v_stop_boxed_1631_ = lean_unbox_usize(v_stop_1628_);
lean_dec(v_stop_1628_);
v_res_1632_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__6(v_self_1625_, v_as_1626_, v_i_boxed_1630_, v_stop_boxed_1631_, v_b_1629_);
lean_dec_ref(v_as_1626_);
return v_res_1632_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__4(lean_object* v_dir_1633_, lean_object* v___x_1634_, lean_object* v_as_1635_, size_t v_sz_1636_, size_t v_i_1637_, lean_object* v_b_1638_){
_start:
{
uint8_t v___x_1640_; 
v___x_1640_ = lean_usize_dec_lt(v_i_1637_, v_sz_1636_);
if (v___x_1640_ == 0)
{
lean_dec_ref(v_dir_1633_);
lean_inc_ref(v_b_1638_);
return v_b_1638_;
}
else
{
lean_object* v___x_1641_; lean_object* v_a_1642_; uint8_t v___x_1643_; 
v___x_1641_ = lean_box(0);
v_a_1642_ = lean_array_uget_borrowed(v_as_1635_, v_i_1637_);
lean_inc(v_a_1642_);
lean_inc_ref(v_dir_1633_);
v___x_1643_ = l___private_Lake_Build_Package_0__Lake_isRealPathIn(v_dir_1633_, v_a_1642_);
if (v___x_1643_ == 0)
{
size_t v___x_1644_; size_t v___x_1645_; 
v___x_1644_ = ((size_t)1ULL);
v___x_1645_ = lean_usize_add(v_i_1637_, v___x_1644_);
{
size_t _tmp_4 = v___x_1645_;
lean_object* _tmp_5 = v___x_1634_;
v_i_1637_ = _tmp_4;
v_b_1638_ = _tmp_5;
}
goto _start;
}
else
{
lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; 
lean_dec_ref(v_dir_1633_);
lean_inc(v_a_1642_);
v___x_1647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1647_, 0, v_a_1642_);
v___x_1648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1648_, 0, v___x_1647_);
v___x_1649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
lean_ctor_set(v___x_1649_, 1, v___x_1641_);
return v___x_1649_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__4___boxed(lean_object* v_dir_1650_, lean_object* v___x_1651_, lean_object* v_as_1652_, lean_object* v_sz_1653_, lean_object* v_i_1654_, lean_object* v_b_1655_, lean_object* v___y_1656_){
_start:
{
size_t v_sz_boxed_1657_; size_t v_i_boxed_1658_; lean_object* v_res_1659_; 
v_sz_boxed_1657_ = lean_unbox_usize(v_sz_1653_);
lean_dec(v_sz_1653_);
v_i_boxed_1658_ = lean_unbox_usize(v_i_1654_);
lean_dec(v_i_1654_);
v_res_1659_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__4(v_dir_1650_, v___x_1651_, v_as_1652_, v_sz_boxed_1657_, v_i_boxed_1658_, v_b_1655_);
lean_dec_ref(v_b_1655_);
lean_dec_ref(v_as_1652_);
lean_dec_ref(v___x_1651_);
return v_res_1659_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f(lean_object* v_self_1662_, lean_object* v_dir_1663_){
_start:
{
lean_object* v___y_1666_; size_t v___y_1667_; lean_object* v___y_1668_; lean_object* v___y_1669_; lean_object* v_config_1679_; lean_object* v_dir_1680_; lean_object* v_configFile_1681_; lean_object* v_targetDecls_1682_; lean_object* v_toWorkspaceConfig_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v_paths_1693_; lean_object* v___y_1695_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; uint8_t v___x_1713_; 
v_config_1679_ = lean_ctor_get(v_self_1662_, 6);
v_dir_1680_ = lean_ctor_get(v_self_1662_, 4);
v_configFile_1681_ = lean_ctor_get(v_self_1662_, 7);
v_targetDecls_1682_ = lean_ctor_get(v_self_1662_, 15);
lean_inc_ref(v_targetDecls_1682_);
v_toWorkspaceConfig_1683_ = lean_ctor_get(v_config_1679_, 0);
v___x_1684_ = l_Lake_defaultLakeDir;
lean_inc_ref_n(v_dir_1680_, 3);
v___x_1685_ = l_Lake_joinRelative(v_dir_1680_, v___x_1684_);
lean_inc_ref(v_toWorkspaceConfig_1683_);
v___x_1686_ = l_System_FilePath_normalize(v_toWorkspaceConfig_1683_);
v___x_1687_ = l_Lake_joinRelative(v_dir_1680_, v___x_1686_);
v___x_1688_ = lean_unsigned_to_nat(4u);
v___x_1689_ = lean_mk_empty_array_with_capacity(v___x_1688_);
v___x_1690_ = lean_array_push(v___x_1689_, v_dir_1680_);
v___x_1691_ = lean_array_push(v___x_1690_, v___x_1685_);
v___x_1692_ = lean_array_push(v___x_1691_, v___x_1687_);
lean_inc_ref(v_configFile_1681_);
v_paths_1693_ = lean_array_push(v___x_1692_, v_configFile_1681_);
v___x_1710_ = lean_unsigned_to_nat(0u);
v___x_1711_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___closed__0));
v___x_1712_ = lean_array_get_size(v_targetDecls_1682_);
v___x_1713_ = lean_nat_dec_lt(v___x_1710_, v___x_1712_);
if (v___x_1713_ == 0)
{
v___y_1695_ = v___x_1711_;
goto v___jp_1694_;
}
else
{
size_t v___x_1714_; size_t v___x_1715_; lean_object* v___x_1716_; 
v___x_1714_ = ((size_t)0ULL);
v___x_1715_ = lean_usize_of_nat(v___x_1712_);
lean_inc_ref(v_self_1662_);
v___x_1716_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__6(v_self_1662_, v_targetDecls_1682_, v___x_1714_, v___x_1715_, v___x_1711_);
v___y_1695_ = v___x_1716_;
goto v___jp_1694_;
}
v___jp_1665_:
{
size_t v_sz_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; size_t v_sz_1674_; lean_object* v___x_1675_; lean_object* v_fst_1676_; 
v_sz_1670_ = lean_array_size(v___y_1669_);
v___x_1671_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__3(v___y_1669_, v_sz_1670_, v___y_1667_, v___y_1668_);
lean_dec_ref(v___y_1669_);
v___x_1672_ = lean_box(0);
v___x_1673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1673_, 0, v___y_1666_);
lean_ctor_set(v___x_1673_, 1, v___x_1672_);
v_sz_1674_ = lean_array_size(v___x_1671_);
v___x_1675_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__4(v_dir_1663_, v___x_1673_, v___x_1671_, v_sz_1674_, v___y_1667_, v___x_1673_);
lean_dec_ref(v___x_1671_);
lean_dec_ref_known(v___x_1673_, 2);
v_fst_1676_ = lean_ctor_get(v___x_1675_, 0);
lean_inc(v_fst_1676_);
lean_dec_ref(v___x_1675_);
if (lean_obj_tag(v_fst_1676_) == 0)
{
lean_object* v___x_1677_; 
v___x_1677_ = lean_box(0);
return v___x_1677_;
}
else
{
lean_object* v_val_1678_; 
v_val_1678_ = lean_ctor_get(v_fst_1676_, 0);
lean_inc(v_val_1678_);
lean_dec_ref_known(v_fst_1676_, 1);
return v_val_1678_;
}
}
v___jp_1694_:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; size_t v_sz_1698_; size_t v___x_1699_; lean_object* v___x_1700_; lean_object* v_fst_1701_; 
v___x_1696_ = lean_box(0);
v___x_1697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1697_, 0, v___x_1696_);
lean_ctor_set(v___x_1697_, 1, v_paths_1693_);
v_sz_1698_ = lean_array_size(v___y_1695_);
v___x_1699_ = ((size_t)0ULL);
lean_inc_ref(v_dir_1663_);
v___x_1700_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__2(v_dir_1663_, v___y_1695_, v_sz_1698_, v___x_1699_, v___x_1697_);
lean_dec_ref(v___y_1695_);
v_fst_1701_ = lean_ctor_get(v___x_1700_, 0);
lean_inc(v_fst_1701_);
if (lean_obj_tag(v_fst_1701_) == 0)
{
lean_object* v_snd_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; uint8_t v___x_1706_; 
v_snd_1702_ = lean_ctor_get(v___x_1700_, 1);
lean_inc(v_snd_1702_);
lean_dec_ref(v___x_1700_);
v___x_1703_ = lean_unsigned_to_nat(0u);
v___x_1704_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___closed__0));
v___x_1705_ = lean_array_get_size(v_targetDecls_1682_);
v___x_1706_ = lean_nat_dec_lt(v___x_1703_, v___x_1705_);
if (v___x_1706_ == 0)
{
lean_dec_ref(v_targetDecls_1682_);
lean_dec_ref(v_self_1662_);
v___y_1666_ = v_fst_1701_;
v___y_1667_ = v___x_1699_;
v___y_1668_ = v_snd_1702_;
v___y_1669_ = v___x_1704_;
goto v___jp_1665_;
}
else
{
size_t v___x_1707_; lean_object* v___x_1708_; 
v___x_1707_ = lean_usize_of_nat(v___x_1705_);
v___x_1708_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f_spec__5(v_self_1662_, v_targetDecls_1682_, v___x_1699_, v___x_1707_, v___x_1704_);
lean_dec_ref(v_targetDecls_1682_);
v___y_1666_ = v_fst_1701_;
v___y_1667_ = v___x_1699_;
v___y_1668_ = v_snd_1702_;
v___y_1669_ = v___x_1708_;
goto v___jp_1665_;
}
}
else
{
lean_object* v_val_1709_; 
lean_dec_ref(v___x_1700_);
lean_dec_ref(v_targetDecls_1682_);
lean_dec_ref(v_dir_1663_);
lean_dec_ref(v_self_1662_);
v_val_1709_ = lean_ctor_get(v_fst_1701_, 0);
lean_inc(v_val_1709_);
lean_dec_ref_known(v_fst_1701_, 1);
return v_val_1709_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f___boxed(lean_object* v_self_1717_, lean_object* v_dir_1718_, lean_object* v_a_1719_){
_start:
{
lean_object* v_res_1720_; 
v_res_1720_ = l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f(v_self_1717_, v_dir_1718_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_removeBuildDir_spec__0(lean_object* v_as_1721_, size_t v_sz_1722_, size_t v_i_1723_, lean_object* v_b_1724_){
_start:
{
lean_object* v_a_1727_; uint8_t v___x_1731_; 
v___x_1731_ = lean_usize_dec_lt(v_i_1723_, v_sz_1722_);
if (v___x_1731_ == 0)
{
lean_object* v___x_1732_; 
v___x_1732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1732_, 0, v_b_1724_);
return v___x_1732_;
}
else
{
lean_object* v___x_1733_; lean_object* v_a_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; 
v___x_1733_ = lean_box(0);
v_a_1734_ = lean_array_uget_borrowed(v_as_1721_, v_i_1723_);
lean_inc(v_a_1734_);
v___x_1735_ = l_IO_FS_DirEntry_path(v_a_1734_);
v___x_1736_ = lean_io_symlink_metadata(v___x_1735_);
if (lean_obj_tag(v___x_1736_) == 0)
{
lean_object* v_a_1737_; uint8_t v_type_1738_; uint8_t v___x_1739_; uint8_t v___x_1740_; 
v_a_1737_ = lean_ctor_get(v___x_1736_, 0);
lean_inc(v_a_1737_);
lean_dec_ref_known(v___x_1736_, 1);
v_type_1738_ = lean_ctor_get_uint8(v_a_1737_, sizeof(void*)*3 + 32);
lean_dec(v_a_1737_);
v___x_1739_ = 0;
v___x_1740_ = l_IO_FS_instBEqFileType_beq(v_type_1738_, v___x_1739_);
if (v___x_1740_ == 0)
{
lean_object* v___x_1741_; 
v___x_1741_ = l_Lake_removeFileIfExists(v___x_1735_);
lean_dec_ref(v___x_1735_);
if (lean_obj_tag(v___x_1741_) == 0)
{
lean_dec_ref_known(v___x_1741_, 1);
v_a_1727_ = v___x_1733_;
goto v___jp_1726_;
}
else
{
return v___x_1741_;
}
}
else
{
lean_object* v___x_1742_; 
v___x_1742_ = l_Lake_removeDirAllIfExists(v___x_1735_);
lean_dec_ref(v___x_1735_);
if (lean_obj_tag(v___x_1742_) == 0)
{
lean_dec_ref_known(v___x_1742_, 1);
v_a_1727_ = v___x_1733_;
goto v___jp_1726_;
}
else
{
return v___x_1742_;
}
}
}
else
{
lean_object* v_a_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1750_; 
lean_dec_ref(v___x_1735_);
v_a_1743_ = lean_ctor_get(v___x_1736_, 0);
v_isSharedCheck_1750_ = !lean_is_exclusive(v___x_1736_);
if (v_isSharedCheck_1750_ == 0)
{
v___x_1745_ = v___x_1736_;
v_isShared_1746_ = v_isSharedCheck_1750_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_a_1743_);
lean_dec(v___x_1736_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1750_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1748_; 
if (v_isShared_1746_ == 0)
{
v___x_1748_ = v___x_1745_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1749_; 
v_reuseFailAlloc_1749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1749_, 0, v_a_1743_);
v___x_1748_ = v_reuseFailAlloc_1749_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
return v___x_1748_;
}
}
}
}
v___jp_1726_:
{
size_t v___x_1728_; size_t v___x_1729_; 
v___x_1728_ = ((size_t)1ULL);
v___x_1729_ = lean_usize_add(v_i_1723_, v___x_1728_);
v_i_1723_ = v___x_1729_;
v_b_1724_ = v_a_1727_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_removeBuildDir_spec__0___boxed(lean_object* v_as_1751_, lean_object* v_sz_1752_, lean_object* v_i_1753_, lean_object* v_b_1754_, lean_object* v___y_1755_){
_start:
{
size_t v_sz_boxed_1756_; size_t v_i_boxed_1757_; lean_object* v_res_1758_; 
v_sz_boxed_1756_ = lean_unbox_usize(v_sz_1752_);
lean_dec(v_sz_1752_);
v_i_boxed_1757_ = lean_unbox_usize(v_i_1753_);
lean_dec(v_i_1753_);
v_res_1758_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_removeBuildDir_spec__0(v_as_1751_, v_sz_boxed_1756_, v_i_boxed_1757_, v_b_1754_);
lean_dec_ref(v_as_1751_);
return v_res_1758_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_removeBuildDir(lean_object* v_dir_1759_){
_start:
{
uint8_t v___x_1761_; 
v___x_1761_ = l_System_FilePath_pathExists(v_dir_1759_);
if (v___x_1761_ == 0)
{
lean_object* v___x_1762_; lean_object* v___x_1763_; 
v___x_1762_ = lean_box(0);
v___x_1763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1763_, 0, v___x_1762_);
return v___x_1763_;
}
else
{
lean_object* v___x_1764_; 
v___x_1764_ = lean_io_read_dir(v_dir_1759_);
if (lean_obj_tag(v___x_1764_) == 0)
{
lean_object* v_a_1765_; lean_object* v___x_1766_; size_t v_sz_1767_; size_t v___x_1768_; lean_object* v___x_1769_; 
v_a_1765_ = lean_ctor_get(v___x_1764_, 0);
lean_inc(v_a_1765_);
lean_dec_ref_known(v___x_1764_, 1);
v___x_1766_ = lean_box(0);
v_sz_1767_ = lean_array_size(v_a_1765_);
v___x_1768_ = ((size_t)0ULL);
v___x_1769_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_removeBuildDir_spec__0(v_a_1765_, v_sz_1767_, v___x_1768_, v___x_1766_);
lean_dec(v_a_1765_);
if (lean_obj_tag(v___x_1769_) == 0)
{
lean_object* v___x_1770_; 
lean_dec_ref_known(v___x_1769_, 1);
v___x_1770_ = lean_io_symlink_metadata(v_dir_1759_);
if (lean_obj_tag(v___x_1770_) == 0)
{
lean_object* v_a_1771_; lean_object* v___x_1773_; uint8_t v_isShared_1774_; uint8_t v_isSharedCheck_1814_; 
v_a_1771_ = lean_ctor_get(v___x_1770_, 0);
v_isSharedCheck_1814_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1773_ = v___x_1770_;
v_isShared_1774_ = v_isSharedCheck_1814_;
goto v_resetjp_1772_;
}
else
{
lean_inc(v_a_1771_);
lean_dec(v___x_1770_);
v___x_1773_ = lean_box(0);
v_isShared_1774_ = v_isSharedCheck_1814_;
goto v_resetjp_1772_;
}
v_resetjp_1772_:
{
uint8_t v_type_1775_; uint8_t v___x_1776_; uint8_t v___x_1777_; 
v_type_1775_ = lean_ctor_get_uint8(v_a_1771_, sizeof(void*)*3 + 32);
lean_dec(v_a_1771_);
v___x_1776_ = 2;
v___x_1777_ = l_IO_FS_instBEqFileType_beq(v_type_1775_, v___x_1776_);
if (v___x_1777_ == 0)
{
lean_object* v___x_1778_; 
lean_del_object(v___x_1773_);
v___x_1778_ = lean_io_remove_dir(v_dir_1759_);
if (lean_obj_tag(v___x_1778_) == 0)
{
lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1785_; 
v_isSharedCheck_1785_ = !lean_is_exclusive(v___x_1778_);
if (v_isSharedCheck_1785_ == 0)
{
lean_object* v_unused_1786_; 
v_unused_1786_ = lean_ctor_get(v___x_1778_, 0);
lean_dec(v_unused_1786_);
v___x_1780_ = v___x_1778_;
v_isShared_1781_ = v_isSharedCheck_1785_;
goto v_resetjp_1779_;
}
else
{
lean_dec(v___x_1778_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1785_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
lean_object* v___x_1783_; 
if (v_isShared_1781_ == 0)
{
lean_ctor_set(v___x_1780_, 0, v___x_1766_);
v___x_1783_ = v___x_1780_;
goto v_reusejp_1782_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v___x_1766_);
v___x_1783_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1782_;
}
v_reusejp_1782_:
{
return v___x_1783_;
}
}
}
else
{
lean_object* v_a_1787_; lean_object* v___x_1788_; 
v_a_1787_ = lean_ctor_get(v___x_1778_, 0);
lean_inc(v_a_1787_);
lean_dec_ref_known(v___x_1778_, 1);
v___x_1788_ = lean_io_read_dir(v_dir_1759_);
if (lean_obj_tag(v___x_1788_) == 0)
{
lean_object* v_a_1789_; lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1802_; 
v_a_1789_ = lean_ctor_get(v___x_1788_, 0);
v_isSharedCheck_1802_ = !lean_is_exclusive(v___x_1788_);
if (v_isSharedCheck_1802_ == 0)
{
v___x_1791_ = v___x_1788_;
v_isShared_1792_ = v_isSharedCheck_1802_;
goto v_resetjp_1790_;
}
else
{
lean_inc(v_a_1789_);
lean_dec(v___x_1788_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1802_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; uint8_t v___x_1795_; 
v___x_1793_ = lean_array_get_size(v_a_1789_);
lean_dec(v_a_1789_);
v___x_1794_ = lean_unsigned_to_nat(0u);
v___x_1795_ = lean_nat_dec_eq(v___x_1793_, v___x_1794_);
if (v___x_1795_ == 0)
{
lean_object* v___x_1797_; 
if (v_isShared_1792_ == 0)
{
lean_ctor_set_tag(v___x_1791_, 1);
lean_ctor_set(v___x_1791_, 0, v_a_1787_);
v___x_1797_ = v___x_1791_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v_a_1787_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
else
{
lean_object* v___x_1800_; 
lean_dec(v_a_1787_);
if (v_isShared_1792_ == 0)
{
lean_ctor_set(v___x_1791_, 0, v___x_1766_);
v___x_1800_ = v___x_1791_;
goto v_reusejp_1799_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v___x_1766_);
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
else
{
lean_object* v_a_1803_; lean_object* v___x_1805_; uint8_t v_isShared_1806_; uint8_t v_isSharedCheck_1810_; 
lean_dec(v_a_1787_);
v_a_1803_ = lean_ctor_get(v___x_1788_, 0);
v_isSharedCheck_1810_ = !lean_is_exclusive(v___x_1788_);
if (v_isSharedCheck_1810_ == 0)
{
v___x_1805_ = v___x_1788_;
v_isShared_1806_ = v_isSharedCheck_1810_;
goto v_resetjp_1804_;
}
else
{
lean_inc(v_a_1803_);
lean_dec(v___x_1788_);
v___x_1805_ = lean_box(0);
v_isShared_1806_ = v_isSharedCheck_1810_;
goto v_resetjp_1804_;
}
v_resetjp_1804_:
{
lean_object* v___x_1808_; 
if (v_isShared_1806_ == 0)
{
v___x_1808_ = v___x_1805_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v_a_1803_);
v___x_1808_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
return v___x_1808_;
}
}
}
}
}
else
{
lean_object* v___x_1812_; 
if (v_isShared_1774_ == 0)
{
lean_ctor_set(v___x_1773_, 0, v___x_1766_);
v___x_1812_ = v___x_1773_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v___x_1766_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
}
else
{
lean_object* v_a_1815_; lean_object* v___x_1817_; uint8_t v_isShared_1818_; uint8_t v_isSharedCheck_1822_; 
v_a_1815_ = lean_ctor_get(v___x_1770_, 0);
v_isSharedCheck_1822_ = !lean_is_exclusive(v___x_1770_);
if (v_isSharedCheck_1822_ == 0)
{
v___x_1817_ = v___x_1770_;
v_isShared_1818_ = v_isSharedCheck_1822_;
goto v_resetjp_1816_;
}
else
{
lean_inc(v_a_1815_);
lean_dec(v___x_1770_);
v___x_1817_ = lean_box(0);
v_isShared_1818_ = v_isSharedCheck_1822_;
goto v_resetjp_1816_;
}
v_resetjp_1816_:
{
lean_object* v___x_1820_; 
if (v_isShared_1818_ == 0)
{
v___x_1820_ = v___x_1817_;
goto v_reusejp_1819_;
}
else
{
lean_object* v_reuseFailAlloc_1821_; 
v_reuseFailAlloc_1821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1821_, 0, v_a_1815_);
v___x_1820_ = v_reuseFailAlloc_1821_;
goto v_reusejp_1819_;
}
v_reusejp_1819_:
{
return v___x_1820_;
}
}
}
}
else
{
return v___x_1769_;
}
}
else
{
lean_object* v_a_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1830_; 
v_a_1823_ = lean_ctor_get(v___x_1764_, 0);
v_isSharedCheck_1830_ = !lean_is_exclusive(v___x_1764_);
if (v_isSharedCheck_1830_ == 0)
{
v___x_1825_ = v___x_1764_;
v_isShared_1826_ = v_isSharedCheck_1830_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_a_1823_);
lean_dec(v___x_1764_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1830_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v___x_1828_; 
if (v_isShared_1826_ == 0)
{
v___x_1828_ = v___x_1825_;
goto v_reusejp_1827_;
}
else
{
lean_object* v_reuseFailAlloc_1829_; 
v_reuseFailAlloc_1829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1829_, 0, v_a_1823_);
v___x_1828_ = v_reuseFailAlloc_1829_;
goto v_reusejp_1827_;
}
v_reusejp_1827_:
{
return v___x_1828_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_removeBuildDir___boxed(lean_object* v_dir_1831_, lean_object* v_a_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = l___private_Lake_Build_Package_0__Lake_removeBuildDir(v_dir_1831_);
lean_dec_ref(v_dir_1831_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(lean_object* v_self_1844_, lean_object* v_archiveFile_1845_, lean_object* v_a_1846_){
_start:
{
lean_object* v___x_1848_; lean_object* v_unpacking_1849_; uint8_t v___x_1850_; 
v___x_1848_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
lean_inc_ref(v_archiveFile_1845_);
v_unpacking_1849_ = l_System_FilePath_addExtension(v_archiveFile_1845_, v___x_1848_);
v___x_1850_ = l_System_FilePath_pathExists(v_unpacking_1849_);
if (v___x_1850_ == 0)
{
lean_object* v___x_1851_; lean_object* v___x_1852_; 
lean_dec_ref(v_unpacking_1849_);
lean_dec_ref(v_archiveFile_1845_);
lean_dec_ref(v_self_1844_);
v___x_1851_ = lean_box(v___x_1850_);
v___x_1852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1852_, 0, v___x_1851_);
lean_ctor_set(v___x_1852_, 1, v_a_1846_);
return v___x_1852_;
}
else
{
lean_object* v_config_1853_; lean_object* v_baseName_1854_; lean_object* v_dir_1855_; lean_object* v_buildDir_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___y_1860_; lean_object* v___x_1898_; 
v_config_1853_ = lean_ctor_get(v_self_1844_, 6);
v_baseName_1854_ = lean_ctor_get(v_self_1844_, 1);
lean_inc(v_baseName_1854_);
v_dir_1855_ = lean_ctor_get(v_self_1844_, 4);
v_buildDir_1856_ = lean_ctor_get(v_config_1853_, 5);
lean_inc_ref(v_buildDir_1856_);
v___x_1857_ = l_System_FilePath_normalize(v_buildDir_1856_);
lean_inc_ref(v_dir_1855_);
v___x_1858_ = l_Lake_joinRelative(v_dir_1855_, v___x_1857_);
lean_inc_ref(v___x_1858_);
v___x_1898_ = lean_io_realpath(v___x_1858_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v_a_1899_; lean_object* v___x_1900_; 
v_a_1899_ = lean_ctor_get(v___x_1898_, 0);
lean_inc(v_a_1899_);
lean_dec_ref_known(v___x_1898_, 1);
v___x_1900_ = l___private_Lake_Build_Package_0__Lake_Package_sourceIn_x3f(v_self_1844_, v_a_1899_);
if (lean_obj_tag(v___x_1900_) == 1)
{
lean_object* v_val_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; uint8_t v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v_val_1901_ = lean_ctor_get(v___x_1900_, 0);
lean_inc(v_val_1901_);
lean_dec_ref_known(v___x_1900_, 1);
v___x_1902_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1854_, v___x_1850_);
v___x_1903_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__1));
v___x_1904_ = lean_string_append(v___x_1902_, v___x_1903_);
v___x_1905_ = lean_string_append(v___x_1904_, v_archiveFile_1845_);
lean_dec_ref(v_archiveFile_1845_);
v___x_1906_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__4));
v___x_1907_ = lean_string_append(v___x_1905_, v___x_1906_);
v___x_1908_ = lean_string_append(v___x_1907_, v___x_1858_);
lean_dec_ref(v___x_1858_);
v___x_1909_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__5));
v___x_1910_ = lean_string_append(v___x_1908_, v___x_1909_);
v___x_1911_ = lean_string_append(v___x_1910_, v_val_1901_);
lean_dec(v_val_1901_);
v___x_1912_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__6));
v___x_1913_ = lean_string_append(v___x_1911_, v___x_1912_);
v___x_1914_ = lean_string_append(v___x_1913_, v_unpacking_1849_);
lean_dec_ref(v_unpacking_1849_);
v___x_1915_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__7));
v___x_1916_ = lean_string_append(v___x_1914_, v___x_1915_);
v___x_1917_ = 3;
v___x_1918_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1918_, 0, v___x_1916_);
lean_ctor_set_uint8(v___x_1918_, sizeof(void*)*1, v___x_1917_);
v___x_1919_ = lean_array_get_size(v_a_1846_);
v___x_1920_ = lean_array_push(v_a_1846_, v___x_1918_);
v___x_1921_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1921_, 0, v___x_1919_);
lean_ctor_set(v___x_1921_, 1, v___x_1920_);
return v___x_1921_;
}
else
{
lean_dec(v___x_1900_);
v___y_1860_ = v_a_1846_;
goto v___jp_1859_;
}
}
else
{
lean_object* v_a_1922_; 
lean_dec_ref(v_self_1844_);
v_a_1922_ = lean_ctor_get(v___x_1898_, 0);
lean_inc(v_a_1922_);
lean_dec_ref_known(v___x_1898_, 1);
if (lean_obj_tag(v_a_1922_) == 11)
{
lean_dec_ref_known(v_a_1922_, 2);
v___y_1860_ = v_a_1846_;
goto v___jp_1859_;
}
else
{
lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; uint8_t v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; 
lean_dec_ref(v_unpacking_1849_);
lean_dec_ref(v_archiveFile_1845_);
v___x_1923_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1854_, v___x_1850_);
v___x_1924_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__8));
v___x_1925_ = lean_string_append(v___x_1923_, v___x_1924_);
v___x_1926_ = lean_string_append(v___x_1925_, v___x_1858_);
lean_dec_ref(v___x_1858_);
v___x_1927_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__9));
v___x_1928_ = lean_string_append(v___x_1926_, v___x_1927_);
v___x_1929_ = lean_io_error_to_string(v_a_1922_);
v___x_1930_ = lean_string_append(v___x_1928_, v___x_1929_);
lean_dec_ref(v___x_1929_);
v___x_1931_ = 3;
v___x_1932_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1932_, 0, v___x_1930_);
lean_ctor_set_uint8(v___x_1932_, sizeof(void*)*1, v___x_1931_);
v___x_1933_ = lean_array_get_size(v_a_1846_);
v___x_1934_ = lean_array_push(v_a_1846_, v___x_1932_);
v___x_1935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1935_, 0, v___x_1933_);
lean_ctor_set(v___x_1935_, 1, v___x_1934_);
return v___x_1935_;
}
}
v___jp_1859_:
{
lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; uint8_t v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
v___x_1861_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1854_, v___x_1850_);
v___x_1862_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__1));
v___x_1863_ = lean_string_append(v___x_1861_, v___x_1862_);
v___x_1864_ = lean_string_append(v___x_1863_, v_archiveFile_1845_);
v___x_1865_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__2));
v___x_1866_ = lean_string_append(v___x_1864_, v___x_1865_);
v___x_1867_ = 1;
v___x_1868_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1868_, 0, v___x_1866_);
lean_ctor_set_uint8(v___x_1868_, sizeof(void*)*1, v___x_1867_);
v___x_1869_ = lean_array_push(v___y_1860_, v___x_1868_);
v___x_1870_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__3));
v___x_1871_ = l_System_FilePath_addExtension(v_archiveFile_1845_, v___x_1870_);
v___x_1872_ = l_Lake_removeFileIfExists(v___x_1871_);
lean_dec_ref(v___x_1871_);
if (lean_obj_tag(v___x_1872_) == 0)
{
lean_object* v___x_1873_; 
lean_dec_ref_known(v___x_1872_, 1);
v___x_1873_ = l___private_Lake_Build_Package_0__Lake_removeBuildDir(v___x_1858_);
lean_dec_ref(v___x_1858_);
if (lean_obj_tag(v___x_1873_) == 0)
{
lean_object* v___x_1874_; 
lean_dec_ref_known(v___x_1873_, 1);
v___x_1874_ = l_Lake_removeFileIfExists(v_unpacking_1849_);
lean_dec_ref(v_unpacking_1849_);
if (lean_obj_tag(v___x_1874_) == 0)
{
lean_object* v___x_1875_; lean_object* v___x_1876_; 
lean_dec_ref_known(v___x_1874_, 1);
v___x_1875_ = lean_box(v___x_1850_);
v___x_1876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1876_, 0, v___x_1875_);
lean_ctor_set(v___x_1876_, 1, v___x_1869_);
return v___x_1876_;
}
else
{
lean_object* v_a_1877_; lean_object* v___x_1878_; uint8_t v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; 
v_a_1877_ = lean_ctor_get(v___x_1874_, 0);
lean_inc(v_a_1877_);
lean_dec_ref_known(v___x_1874_, 1);
v___x_1878_ = lean_io_error_to_string(v_a_1877_);
v___x_1879_ = 3;
v___x_1880_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1880_, 0, v___x_1878_);
lean_ctor_set_uint8(v___x_1880_, sizeof(void*)*1, v___x_1879_);
v___x_1881_ = lean_array_get_size(v___x_1869_);
v___x_1882_ = lean_array_push(v___x_1869_, v___x_1880_);
v___x_1883_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1881_);
lean_ctor_set(v___x_1883_, 1, v___x_1882_);
return v___x_1883_;
}
}
else
{
lean_object* v_a_1884_; lean_object* v___x_1885_; uint8_t v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; 
lean_dec_ref(v_unpacking_1849_);
v_a_1884_ = lean_ctor_get(v___x_1873_, 0);
lean_inc(v_a_1884_);
lean_dec_ref_known(v___x_1873_, 1);
v___x_1885_ = lean_io_error_to_string(v_a_1884_);
v___x_1886_ = 3;
v___x_1887_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1887_, 0, v___x_1885_);
lean_ctor_set_uint8(v___x_1887_, sizeof(void*)*1, v___x_1886_);
v___x_1888_ = lean_array_get_size(v___x_1869_);
v___x_1889_ = lean_array_push(v___x_1869_, v___x_1887_);
v___x_1890_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1890_, 0, v___x_1888_);
lean_ctor_set(v___x_1890_, 1, v___x_1889_);
return v___x_1890_;
}
}
else
{
lean_object* v_a_1891_; lean_object* v___x_1892_; uint8_t v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; 
lean_dec_ref(v___x_1858_);
lean_dec_ref(v_unpacking_1849_);
v_a_1891_ = lean_ctor_get(v___x_1872_, 0);
lean_inc(v_a_1891_);
lean_dec_ref_known(v___x_1872_, 1);
v___x_1892_ = lean_io_error_to_string(v_a_1891_);
v___x_1893_ = 3;
v___x_1894_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1894_, 0, v___x_1892_);
lean_ctor_set_uint8(v___x_1894_, sizeof(void*)*1, v___x_1893_);
v___x_1895_ = lean_array_get_size(v___x_1869_);
v___x_1896_ = lean_array_push(v___x_1869_, v___x_1894_);
v___x_1897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1895_);
lean_ctor_set(v___x_1897_, 1, v___x_1896_);
return v___x_1897_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___boxed(lean_object* v_self_1936_, lean_object* v_archiveFile_1937_, lean_object* v_a_1938_, lean_object* v_a_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(v_self_1936_, v_archiveFile_1937_, v_a_1938_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__0(lean_object* v_val_1941_, lean_object* v_self_1942_, uint8_t v_fetches_1943_, lean_object* v_as_1944_, size_t v_sz_1945_, size_t v_i_1946_, lean_object* v_b_1947_, lean_object* v___y_1948_){
_start:
{
lean_object* v_a_1951_; lean_object* v_a_1952_; lean_object* v_a_1957_; lean_object* v_a_1958_; uint8_t v___x_1960_; 
v___x_1960_ = lean_usize_dec_lt(v_i_1946_, v_sz_1945_);
if (v___x_1960_ == 0)
{
lean_object* v___x_1961_; 
lean_dec_ref(v_self_1942_);
v___x_1961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1961_, 0, v_b_1947_);
lean_ctor_set(v___x_1961_, 1, v___y_1948_);
return v___x_1961_;
}
else
{
lean_object* v___x_1962_; lean_object* v_a_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; uint8_t v___x_1966_; 
v___x_1962_ = lean_box(0);
v_a_1963_ = lean_array_uget_borrowed(v_as_1944_, v_i_1946_);
v___x_1964_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_lockBuildArchive___closed__0));
lean_inc(v_a_1963_);
v___x_1965_ = l_System_FilePath_addExtension(v_a_1963_, v___x_1964_);
v___x_1966_ = l_System_FilePath_pathExists(v___x_1965_);
lean_dec_ref(v___x_1965_);
if (v_fetches_1943_ == 0)
{
if (v___x_1966_ == 0)
{
v_a_1951_ = v___x_1962_;
v_a_1952_ = v___y_1948_;
goto v___jp_1950_;
}
else
{
goto v___jp_1967_;
}
}
else
{
goto v___jp_1967_;
}
v___jp_1967_:
{
lean_object* v___x_1968_; 
lean_inc(v_a_1963_);
v___x_1968_ = l___private_Lake_Build_Package_0__Lake_lockBuildArchive(v_a_1963_);
if (lean_obj_tag(v___x_1968_) == 0)
{
lean_object* v_a_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; 
v_a_1969_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1969_);
lean_dec_ref_known(v___x_1968_, 1);
v___x_1970_ = lean_st_ref_take(v_val_1941_);
v___x_1971_ = lean_array_push(v___x_1970_, v_a_1969_);
v___x_1972_ = lean_st_ref_put(v_val_1941_, v___x_1971_);
lean_inc(v_a_1963_);
lean_inc_ref(v_self_1942_);
v___x_1973_ = l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(v_self_1942_, v_a_1963_, v___y_1948_);
if (lean_obj_tag(v___x_1973_) == 0)
{
lean_object* v_a_1974_; 
v_a_1974_ = lean_ctor_get(v___x_1973_, 1);
lean_inc(v_a_1974_);
lean_dec_ref_known(v___x_1973_, 2);
v_a_1951_ = v___x_1962_;
v_a_1952_ = v_a_1974_;
goto v___jp_1950_;
}
else
{
lean_object* v_a_1975_; lean_object* v_a_1976_; 
lean_dec_ref(v_self_1942_);
v_a_1975_ = lean_ctor_get(v___x_1973_, 0);
lean_inc(v_a_1975_);
v_a_1976_ = lean_ctor_get(v___x_1973_, 1);
lean_inc(v_a_1976_);
lean_dec_ref_known(v___x_1973_, 2);
v_a_1957_ = v_a_1975_;
v_a_1958_ = v_a_1976_;
goto v___jp_1956_;
}
}
else
{
lean_object* v_a_1977_; lean_object* v___x_1978_; uint8_t v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; lean_object* v___x_1982_; 
lean_dec_ref(v_self_1942_);
v_a_1977_ = lean_ctor_get(v___x_1968_, 0);
lean_inc(v_a_1977_);
lean_dec_ref_known(v___x_1968_, 1);
v___x_1978_ = lean_io_error_to_string(v_a_1977_);
v___x_1979_ = 3;
v___x_1980_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1980_, 0, v___x_1978_);
lean_ctor_set_uint8(v___x_1980_, sizeof(void*)*1, v___x_1979_);
v___x_1981_ = lean_array_get_size(v___y_1948_);
v___x_1982_ = lean_array_push(v___y_1948_, v___x_1980_);
v_a_1957_ = v___x_1981_;
v_a_1958_ = v___x_1982_;
goto v___jp_1956_;
}
}
}
v___jp_1950_:
{
size_t v___x_1953_; size_t v___x_1954_; 
v___x_1953_ = ((size_t)1ULL);
v___x_1954_ = lean_usize_add(v_i_1946_, v___x_1953_);
v_i_1946_ = v___x_1954_;
v_b_1947_ = v_a_1951_;
v___y_1948_ = v_a_1952_;
goto _start;
}
v___jp_1956_:
{
lean_object* v___x_1959_; 
v___x_1959_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1959_, 0, v_a_1957_);
lean_ctor_set(v___x_1959_, 1, v_a_1958_);
return v___x_1959_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__0___boxed(lean_object* v_val_1983_, lean_object* v_self_1984_, lean_object* v_fetches_1985_, lean_object* v_as_1986_, lean_object* v_sz_1987_, lean_object* v_i_1988_, lean_object* v_b_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_){
_start:
{
uint8_t v_fetches_boxed_1992_; size_t v_sz_boxed_1993_; size_t v_i_boxed_1994_; lean_object* v_res_1995_; 
v_fetches_boxed_1992_ = lean_unbox(v_fetches_1985_);
v_sz_boxed_1993_ = lean_unbox_usize(v_sz_1987_);
lean_dec(v_sz_1987_);
v_i_boxed_1994_ = lean_unbox_usize(v_i_1988_);
lean_dec(v_i_1988_);
v_res_1995_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__0(v_val_1983_, v_self_1984_, v_fetches_boxed_1992_, v_as_1986_, v_sz_boxed_1993_, v_i_boxed_1994_, v_b_1989_, v___y_1990_);
lean_dec_ref(v_as_1986_);
lean_dec(v_val_1983_);
return v_res_1995_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(lean_object* v_as_1996_, size_t v_sz_1997_, size_t v_i_1998_, lean_object* v_b_1999_, lean_object* v___y_2000_){
_start:
{
lean_object* v_a_2003_; lean_object* v_a_2004_; uint8_t v___x_2008_; 
v___x_2008_ = lean_usize_dec_lt(v_i_1998_, v_sz_1997_);
if (v___x_2008_ == 0)
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2009_, 0, v_b_1999_);
lean_ctor_set(v___x_2009_, 1, v___y_2000_);
return v___x_2009_;
}
else
{
lean_object* v___x_2010_; lean_object* v_a_2011_; lean_object* v___x_2012_; 
v___x_2010_ = lean_box(0);
v_a_2011_ = lean_array_uget_borrowed(v_as_1996_, v_i_1998_);
v___x_2012_ = lean_io_prim_handle_unlock(v_a_2011_);
lean_dec_ref(v___x_2012_);
v_a_2003_ = v___x_2010_;
v_a_2004_ = v___y_2000_;
goto v___jp_2002_;
}
v___jp_2002_:
{
size_t v___x_2005_; size_t v___x_2006_; 
v___x_2005_ = ((size_t)1ULL);
v___x_2006_ = lean_usize_add(v_i_1998_, v___x_2005_);
v_i_1998_ = v___x_2006_;
v_b_1999_ = v_a_2003_;
v___y_2000_ = v_a_2004_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1___boxed(lean_object* v_as_2013_, lean_object* v_sz_2014_, lean_object* v_i_2015_, lean_object* v_b_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_){
_start:
{
size_t v_sz_boxed_2019_; size_t v_i_boxed_2020_; lean_object* v_res_2021_; 
v_sz_boxed_2019_ = lean_unbox_usize(v_sz_2014_);
lean_dec(v_sz_2014_);
v_i_boxed_2020_ = lean_unbox_usize(v_i_2015_);
lean_dec(v_i_2015_);
v_res_2021_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(v_as_2013_, v_sz_boxed_2019_, v_i_boxed_2020_, v_b_2016_, v___y_2017_);
lean_dec_ref(v_as_2013_);
return v_res_2021_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir(lean_object* v_self_2025_, uint8_t v_fetches_2026_, lean_object* v_a_2027_){
_start:
{
lean_object* v_a_2030_; lean_object* v_a_2031_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v_dir_2035_; lean_object* v_config_2036_; lean_object* v_buildArchive_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; size_t v_sz_2048_; size_t v___x_2049_; lean_object* v___x_2050_; 
v___x_2033_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__0));
v___x_2034_ = lean_st_mk_ref(v___x_2033_);
v_dir_2035_ = lean_ctor_get(v_self_2025_, 4);
lean_inc_ref_n(v_dir_2035_, 2);
v_config_2036_ = lean_ctor_get(v_self_2025_, 6);
lean_inc_ref(v_config_2036_);
v_buildArchive_2037_ = lean_ctor_get(v_self_2025_, 21);
v___x_2038_ = l_Lake_defaultLakeDir;
v___x_2039_ = l_Lake_joinRelative(v_dir_2035_, v___x_2038_);
lean_inc_ref(v_buildArchive_2037_);
lean_inc_ref(v___x_2039_);
v___x_2040_ = l_Lake_joinRelative(v___x_2039_, v_buildArchive_2037_);
v___x_2041_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1));
v___x_2042_ = l_Lake_joinRelative(v___x_2039_, v___x_2041_);
v___x_2043_ = lean_unsigned_to_nat(2u);
v___x_2044_ = lean_mk_empty_array_with_capacity(v___x_2043_);
v___x_2045_ = lean_array_push(v___x_2044_, v___x_2040_);
v___x_2046_ = lean_array_push(v___x_2045_, v___x_2042_);
v___x_2047_ = lean_box(0);
v_sz_2048_ = lean_array_size(v___x_2046_);
v___x_2049_ = ((size_t)0ULL);
v___x_2050_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__0(v___x_2034_, v_self_2025_, v_fetches_2026_, v___x_2046_, v_sz_2048_, v___x_2049_, v___x_2047_, v_a_2027_);
lean_dec_ref(v___x_2046_);
if (lean_obj_tag(v___x_2050_) == 0)
{
lean_object* v_a_2051_; lean_object* v_buildDir_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; uint8_t v___x_2055_; lean_object* v___x_2056_; size_t v_sz_2057_; lean_object* v___x_2058_; 
v_a_2051_ = lean_ctor_get(v___x_2050_, 1);
lean_inc(v_a_2051_);
lean_dec_ref_known(v___x_2050_, 2);
v_buildDir_2052_ = lean_ctor_get(v_config_2036_, 5);
lean_inc_ref(v_buildDir_2052_);
lean_dec_ref(v_config_2036_);
v___x_2053_ = l_System_FilePath_normalize(v_buildDir_2052_);
v___x_2054_ = l_Lake_joinRelative(v_dir_2035_, v___x_2053_);
v___x_2055_ = l_System_FilePath_pathExists(v___x_2054_);
lean_dec_ref(v___x_2054_);
v___x_2056_ = lean_st_ref_get(v___x_2034_);
lean_dec(v___x_2034_);
v_sz_2057_ = lean_array_size(v___x_2056_);
v___x_2058_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(v___x_2056_, v_sz_2057_, v___x_2049_, v___x_2047_, v_a_2051_);
lean_dec(v___x_2056_);
if (lean_obj_tag(v___x_2058_) == 0)
{
lean_object* v_a_2059_; lean_object* v___x_2061_; uint8_t v_isShared_2062_; uint8_t v_isSharedCheck_2067_; 
v_a_2059_ = lean_ctor_get(v___x_2058_, 1);
v_isSharedCheck_2067_ = !lean_is_exclusive(v___x_2058_);
if (v_isSharedCheck_2067_ == 0)
{
lean_object* v_unused_2068_; 
v_unused_2068_ = lean_ctor_get(v___x_2058_, 0);
lean_dec(v_unused_2068_);
v___x_2061_ = v___x_2058_;
v_isShared_2062_ = v_isSharedCheck_2067_;
goto v_resetjp_2060_;
}
else
{
lean_inc(v_a_2059_);
lean_dec(v___x_2058_);
v___x_2061_ = lean_box(0);
v_isShared_2062_ = v_isSharedCheck_2067_;
goto v_resetjp_2060_;
}
v_resetjp_2060_:
{
lean_object* v___x_2063_; lean_object* v___x_2065_; 
v___x_2063_ = lean_box(v___x_2055_);
if (v_isShared_2062_ == 0)
{
lean_ctor_set(v___x_2061_, 0, v___x_2063_);
v___x_2065_ = v___x_2061_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v___x_2063_);
lean_ctor_set(v_reuseFailAlloc_2066_, 1, v_a_2059_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
else
{
lean_object* v_a_2069_; lean_object* v_a_2070_; 
v_a_2069_ = lean_ctor_get(v___x_2058_, 0);
lean_inc(v_a_2069_);
v_a_2070_ = lean_ctor_get(v___x_2058_, 1);
lean_inc(v_a_2070_);
lean_dec_ref_known(v___x_2058_, 2);
v_a_2030_ = v_a_2069_;
v_a_2031_ = v_a_2070_;
goto v___jp_2029_;
}
}
else
{
lean_object* v_a_2071_; lean_object* v_a_2072_; lean_object* v___x_2073_; size_t v_sz_2074_; lean_object* v___x_2075_; 
lean_dec_ref(v_config_2036_);
lean_dec_ref(v_dir_2035_);
v_a_2071_ = lean_ctor_get(v___x_2050_, 0);
lean_inc(v_a_2071_);
v_a_2072_ = lean_ctor_get(v___x_2050_, 1);
lean_inc(v_a_2072_);
lean_dec_ref_known(v___x_2050_, 2);
v___x_2073_ = lean_st_ref_get(v___x_2034_);
lean_dec(v___x_2034_);
v_sz_2074_ = lean_array_size(v___x_2073_);
v___x_2075_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(v___x_2073_, v_sz_2074_, v___x_2049_, v___x_2047_, v_a_2072_);
lean_dec(v___x_2073_);
if (lean_obj_tag(v___x_2075_) == 0)
{
lean_object* v_a_2076_; 
v_a_2076_ = lean_ctor_get(v___x_2075_, 1);
lean_inc(v_a_2076_);
lean_dec_ref_known(v___x_2075_, 2);
v_a_2030_ = v_a_2071_;
v_a_2031_ = v_a_2076_;
goto v___jp_2029_;
}
else
{
lean_object* v_a_2077_; lean_object* v_a_2078_; 
lean_dec(v_a_2071_);
v_a_2077_ = lean_ctor_get(v___x_2075_, 0);
lean_inc(v_a_2077_);
v_a_2078_ = lean_ctor_get(v___x_2075_, 1);
lean_inc(v_a_2078_);
lean_dec_ref_known(v___x_2075_, 2);
v_a_2030_ = v_a_2077_;
v_a_2031_ = v_a_2078_;
goto v___jp_2029_;
}
}
v___jp_2029_:
{
lean_object* v___x_2032_; 
v___x_2032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2032_, 0, v_a_2030_);
lean_ctor_set(v___x_2032_, 1, v_a_2031_);
return v___x_2032_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___boxed(lean_object* v_self_2079_, lean_object* v_fetches_2080_, lean_object* v_a_2081_, lean_object* v_a_2082_){
_start:
{
uint8_t v_fetches_boxed_2083_; lean_object* v_res_2084_; 
v_fetches_boxed_2083_ = lean_unbox(v_fetches_2080_);
v_res_2084_ = l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir(v_self_2079_, v_fetches_boxed_2083_, v_a_2081_);
return v_res_2084_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Package_hasCutUnpack_spec__0(lean_object* v_as_2085_, size_t v_i_2086_, size_t v_stop_2087_){
_start:
{
uint8_t v___x_2089_; 
v___x_2089_ = lean_usize_dec_eq(v_i_2086_, v_stop_2087_);
if (v___x_2089_ == 0)
{
uint8_t v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; uint8_t v___x_2094_; 
v___x_2090_ = 1;
v___x_2091_ = lean_array_uget_borrowed(v_as_2085_, v_i_2086_);
v___x_2092_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
lean_inc(v___x_2091_);
v___x_2093_ = l_System_FilePath_addExtension(v___x_2091_, v___x_2092_);
v___x_2094_ = l_System_FilePath_pathExists(v___x_2093_);
lean_dec_ref(v___x_2093_);
if (v___x_2094_ == 0)
{
size_t v___x_2095_; size_t v___x_2096_; 
v___x_2095_ = ((size_t)1ULL);
v___x_2096_ = lean_usize_add(v_i_2086_, v___x_2095_);
v_i_2086_ = v___x_2096_;
goto _start;
}
else
{
return v___x_2090_;
}
}
else
{
uint8_t v___x_2098_; 
v___x_2098_ = 0;
return v___x_2098_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Package_hasCutUnpack_spec__0___boxed(lean_object* v_as_2099_, lean_object* v_i_2100_, lean_object* v_stop_2101_, lean_object* v___y_2102_){
_start:
{
size_t v_i_boxed_2103_; size_t v_stop_boxed_2104_; uint8_t v_res_2105_; lean_object* v_r_2106_; 
v_i_boxed_2103_ = lean_unbox_usize(v_i_2100_);
lean_dec(v_i_2100_);
v_stop_boxed_2104_ = lean_unbox_usize(v_stop_2101_);
lean_dec(v_stop_2101_);
v_res_2105_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Package_hasCutUnpack_spec__0(v_as_2099_, v_i_boxed_2103_, v_stop_boxed_2104_);
lean_dec_ref(v_as_2099_);
v_r_2106_ = lean_box(v_res_2105_);
return v_r_2106_;
}
}
LEAN_EXPORT uint8_t l_Lake_Package_hasCutUnpack(lean_object* v_self_2107_){
_start:
{
lean_object* v_dir_2109_; lean_object* v_buildArchive_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; uint8_t v___x_2122_; 
v_dir_2109_ = lean_ctor_get(v_self_2107_, 4);
lean_inc_ref(v_dir_2109_);
v_buildArchive_2110_ = lean_ctor_get(v_self_2107_, 21);
lean_inc_ref(v_buildArchive_2110_);
lean_dec_ref(v_self_2107_);
v___x_2111_ = l_Lake_defaultLakeDir;
v___x_2112_ = l_Lake_joinRelative(v_dir_2109_, v___x_2111_);
lean_inc_ref(v___x_2112_);
v___x_2113_ = l_Lake_joinRelative(v___x_2112_, v_buildArchive_2110_);
v___x_2114_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1));
v___x_2115_ = l_Lake_joinRelative(v___x_2112_, v___x_2114_);
v___x_2116_ = lean_unsigned_to_nat(2u);
v___x_2117_ = lean_mk_empty_array_with_capacity(v___x_2116_);
v___x_2118_ = lean_array_push(v___x_2117_, v___x_2113_);
v___x_2119_ = lean_array_push(v___x_2118_, v___x_2115_);
v___x_2120_ = lean_unsigned_to_nat(0u);
v___x_2121_ = lean_array_get_size(v___x_2119_);
v___x_2122_ = lean_nat_dec_lt(v___x_2120_, v___x_2121_);
if (v___x_2122_ == 0)
{
lean_dec_ref(v___x_2119_);
return v___x_2122_;
}
else
{
if (v___x_2122_ == 0)
{
lean_dec_ref(v___x_2119_);
return v___x_2122_;
}
else
{
size_t v___x_2123_; size_t v___x_2124_; uint8_t v___x_2125_; 
v___x_2123_ = ((size_t)0ULL);
v___x_2124_ = lean_usize_of_nat(v___x_2121_);
v___x_2125_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Package_hasCutUnpack_spec__0(v___x_2119_, v___x_2123_, v___x_2124_);
lean_dec_ref(v___x_2119_);
return v___x_2125_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_hasCutUnpack___boxed(lean_object* v_self_2126_, lean_object* v_a_2127_){
_start:
{
uint8_t v_res_2128_; lean_object* v_r_2129_; 
v_res_2128_ = l_Lake_Package_hasCutUnpack(v_self_2126_);
v_r_2129_ = lean_box(v_res_2128_);
return v_r_2129_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0(uint8_t v_mayBuild_2131_, lean_object* v_as_2132_, size_t v_sz_2133_, size_t v_i_2134_, lean_object* v_b_2135_, lean_object* v___y_2136_){
_start:
{
lean_object* v_a_2139_; lean_object* v_a_2140_; lean_object* v_a_2145_; lean_object* v_a_2146_; uint8_t v___x_2148_; 
v___x_2148_ = lean_usize_dec_lt(v_i_2134_, v_sz_2133_);
if (v___x_2148_ == 0)
{
lean_object* v___x_2149_; 
v___x_2149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2149_, 0, v_b_2135_);
lean_ctor_set(v___x_2149_, 1, v___y_2136_);
return v___x_2149_;
}
else
{
lean_object* v___x_2150_; lean_object* v_a_2151_; uint8_t v___x_2152_; 
v___x_2150_ = lean_box(0);
v_a_2151_ = lean_array_uget_borrowed(v_as_2132_, v_i_2134_);
lean_inc(v_a_2151_);
v___x_2152_ = l_Lake_Package_hasCutUnpack(v_a_2151_);
if (v___x_2152_ == 0)
{
v_a_2139_ = v___x_2150_;
v_a_2140_ = v___y_2136_;
goto v___jp_2138_;
}
else
{
if (v_mayBuild_2131_ == 0)
{
lean_object* v_baseName_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; uint8_t v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; 
v_baseName_2153_ = lean_ctor_get(v_a_2151_, 1);
lean_inc(v_baseName_2153_);
v___x_2154_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2153_, v___x_2152_);
v___x_2155_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0___closed__0));
v___x_2156_ = lean_string_append(v___x_2154_, v___x_2155_);
v___x_2157_ = 3;
v___x_2158_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2158_, 0, v___x_2156_);
lean_ctor_set_uint8(v___x_2158_, sizeof(void*)*1, v___x_2157_);
v___x_2159_ = lean_array_get_size(v___y_2136_);
v___x_2160_ = lean_array_push(v___y_2136_, v___x_2158_);
v_a_2145_ = v___x_2159_;
v_a_2146_ = v___x_2160_;
goto v___jp_2144_;
}
else
{
lean_object* v___x_2161_; 
lean_inc(v_a_2151_);
v___x_2161_ = l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir(v_a_2151_, v_mayBuild_2131_, v___y_2136_);
if (lean_obj_tag(v___x_2161_) == 0)
{
lean_object* v_a_2162_; 
v_a_2162_ = lean_ctor_get(v___x_2161_, 1);
lean_inc(v_a_2162_);
lean_dec_ref_known(v___x_2161_, 2);
v_a_2139_ = v___x_2150_;
v_a_2140_ = v_a_2162_;
goto v___jp_2138_;
}
else
{
lean_object* v_a_2163_; lean_object* v_a_2164_; 
v_a_2163_ = lean_ctor_get(v___x_2161_, 0);
lean_inc(v_a_2163_);
v_a_2164_ = lean_ctor_get(v___x_2161_, 1);
lean_inc(v_a_2164_);
lean_dec_ref_known(v___x_2161_, 2);
v_a_2145_ = v_a_2163_;
v_a_2146_ = v_a_2164_;
goto v___jp_2144_;
}
}
}
}
v___jp_2138_:
{
size_t v___x_2141_; size_t v___x_2142_; 
v___x_2141_ = ((size_t)1ULL);
v___x_2142_ = lean_usize_add(v_i_2134_, v___x_2141_);
v_i_2134_ = v___x_2142_;
v_b_2135_ = v_a_2139_;
v___y_2136_ = v_a_2140_;
goto _start;
}
v___jp_2144_:
{
lean_object* v___x_2147_; 
v___x_2147_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2147_, 0, v_a_2145_);
lean_ctor_set(v___x_2147_, 1, v_a_2146_);
return v___x_2147_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0___boxed(lean_object* v_mayBuild_2165_, lean_object* v_as_2166_, lean_object* v_sz_2167_, lean_object* v_i_2168_, lean_object* v_b_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_){
_start:
{
uint8_t v_mayBuild_boxed_2172_; size_t v_sz_boxed_2173_; size_t v_i_boxed_2174_; lean_object* v_res_2175_; 
v_mayBuild_boxed_2172_ = lean_unbox(v_mayBuild_2165_);
v_sz_boxed_2173_ = lean_unbox_usize(v_sz_2167_);
lean_dec(v_sz_2167_);
v_i_boxed_2174_ = lean_unbox_usize(v_i_2168_);
lean_dec(v_i_2168_);
v_res_2175_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0(v_mayBuild_boxed_2172_, v_as_2166_, v_sz_boxed_2173_, v_i_boxed_2174_, v_b_2169_, v___y_2170_);
lean_dec_ref(v_as_2166_);
return v_res_2175_;
}
}
LEAN_EXPORT lean_object* l_Lake_settleCutUnpacks(lean_object* v_pkgs_2176_, uint8_t v_mayBuild_2177_, lean_object* v_a_2178_){
_start:
{
lean_object* v___x_2180_; size_t v_sz_2181_; size_t v___x_2182_; lean_object* v___x_2183_; 
v___x_2180_ = lean_box(0);
v_sz_2181_ = lean_array_size(v_pkgs_2176_);
v___x_2182_ = ((size_t)0ULL);
v___x_2183_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_settleCutUnpacks_spec__0(v_mayBuild_2177_, v_pkgs_2176_, v_sz_2181_, v___x_2182_, v___x_2180_, v_a_2178_);
if (lean_obj_tag(v___x_2183_) == 0)
{
lean_object* v_a_2184_; lean_object* v___x_2186_; uint8_t v_isShared_2187_; uint8_t v_isSharedCheck_2191_; 
v_a_2184_ = lean_ctor_get(v___x_2183_, 1);
v_isSharedCheck_2191_ = !lean_is_exclusive(v___x_2183_);
if (v_isSharedCheck_2191_ == 0)
{
lean_object* v_unused_2192_; 
v_unused_2192_ = lean_ctor_get(v___x_2183_, 0);
lean_dec(v_unused_2192_);
v___x_2186_ = v___x_2183_;
v_isShared_2187_ = v_isSharedCheck_2191_;
goto v_resetjp_2185_;
}
else
{
lean_inc(v_a_2184_);
lean_dec(v___x_2183_);
v___x_2186_ = lean_box(0);
v_isShared_2187_ = v_isSharedCheck_2191_;
goto v_resetjp_2185_;
}
v_resetjp_2185_:
{
lean_object* v___x_2189_; 
if (v_isShared_2187_ == 0)
{
lean_ctor_set(v___x_2186_, 0, v___x_2180_);
v___x_2189_ = v___x_2186_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v___x_2180_);
lean_ctor_set(v_reuseFailAlloc_2190_, 1, v_a_2184_);
v___x_2189_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
return v___x_2189_;
}
}
}
else
{
return v___x_2183_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_settleCutUnpacks___boxed(lean_object* v_pkgs_2193_, lean_object* v_mayBuild_2194_, lean_object* v_a_2195_, lean_object* v_a_2196_){
_start:
{
uint8_t v_mayBuild_boxed_2197_; lean_object* v_res_2198_; 
v_mayBuild_boxed_2197_ = lean_unbox(v_mayBuild_2194_);
v_res_2198_ = l_Lake_settleCutUnpacks(v_pkgs_2193_, v_mayBuild_boxed_2197_, v_a_2195_);
lean_dec_ref(v_pkgs_2193_);
return v_res_2198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(lean_object* v_self_2201_, lean_object* v_a_2202_, lean_object* v_a_2203_, lean_object* v_a_2204_, lean_object* v_a_2205_, lean_object* v_a_2206_, lean_object* v_a_2207_){
_start:
{
lean_object* v___y_2210_; uint8_t v___y_2211_; uint8_t v___y_2227_; uint8_t v_hasBuildDir_2228_; lean_object* v___y_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___y_2234_; uint8_t v___y_2243_; lean_object* v_a_2244_; lean_object* v_toBuildConfig_2251_; lean_object* v_toContext_2252_; lean_object* v___y_2254_; uint8_t v___y_2255_; lean_object* v___y_2272_; uint8_t v___y_2273_; lean_object* v___y_2274_; uint8_t v___y_2275_; lean_object* v_lakeEnv_2279_; uint8_t v_noCache_2280_; 
v_toBuildConfig_2251_ = lean_ctor_get(v_a_2206_, 0);
v_toContext_2252_ = lean_ctor_get(v_a_2206_, 1);
v_lakeEnv_2279_ = lean_ctor_get(v_toContext_2252_, 0);
v_noCache_2280_ = lean_ctor_get_uint8(v_lakeEnv_2279_, sizeof(void*)*30);
if (v_noCache_2280_ == 0)
{
lean_object* v_config_2281_; uint8_t v_preferReleaseBuild_2282_; 
v_config_2281_ = lean_ctor_get(v_self_2201_, 6);
v_preferReleaseBuild_2282_ = lean_ctor_get_uint8(v_config_2281_, sizeof(void*)*28 + 2);
if (v_preferReleaseBuild_2282_ == 0)
{
lean_object* v_toolchain_2283_; lean_object* v_scope_2284_; lean_object* v___x_2285_; uint8_t v___x_2286_; 
v_toolchain_2283_ = lean_ctor_get(v_lakeEnv_2279_, 29);
v_scope_2284_ = lean_ctor_get(v_self_2201_, 10);
v___x_2285_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0));
v___x_2286_ = lean_string_dec_eq(v_scope_2284_, v___x_2285_);
if (v___x_2286_ == 0)
{
lean_object* v___x_2287_; uint8_t v___x_2288_; 
v___x_2287_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1));
v___x_2288_ = lean_string_dec_eq(v_scope_2284_, v___x_2287_);
if (v___x_2288_ == 0)
{
v___y_2254_ = v_a_2207_;
v___y_2255_ = v___x_2288_;
goto v___jp_2253_;
}
else
{
v___y_2272_ = v_a_2207_;
v___y_2273_ = v_preferReleaseBuild_2282_;
v___y_2274_ = v_toolchain_2283_;
v___y_2275_ = v___x_2288_;
goto v___jp_2271_;
}
}
else
{
v___y_2272_ = v_a_2207_;
v___y_2273_ = v_preferReleaseBuild_2282_;
v___y_2274_ = v_toolchain_2283_;
v___y_2275_ = v___x_2286_;
goto v___jp_2271_;
}
}
else
{
v___y_2254_ = v_a_2207_;
v___y_2255_ = v_preferReleaseBuild_2282_;
goto v___jp_2253_;
}
}
else
{
uint8_t v___x_2289_; 
v___x_2289_ = 0;
v___y_2254_ = v_a_2207_;
v___y_2255_ = v___x_2289_;
goto v___jp_2253_;
}
v___jp_2209_:
{
uint8_t v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; 
v___x_2212_ = 1;
v___x_2213_ = lean_box(0);
v___x_2214_ = lean_unsigned_to_nat(0u);
v___x_2215_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_2216_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_2217_ = 0;
v___x_2218_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_2219_ = lean_unsigned_to_nat(8u);
v___x_2220_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_2220_, 0, v___x_2215_);
lean_ctor_set(v___x_2220_, 1, v___x_2218_);
lean_ctor_set(v___x_2220_, 2, v___x_2214_);
lean_ctor_set(v___x_2220_, 3, v___x_2219_);
lean_ctor_set(v___x_2220_, 4, v___x_2214_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*5, v___x_2217_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*5 + 1, v___y_2211_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*5 + 2, v___y_2211_);
lean_ctor_set_uint8(v___x_2220_, sizeof(void*)*5 + 3, v___y_2211_);
v___x_2221_ = lean_box(v___x_2212_);
v___x_2222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2222_, 0, v___x_2221_);
lean_ctor_set(v___x_2222_, 1, v___x_2220_);
v___x_2223_ = lean_task_pure(v___x_2222_);
v___x_2224_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2224_, 0, v___x_2223_);
lean_ctor_set(v___x_2224_, 1, v___x_2213_);
lean_ctor_set(v___x_2224_, 2, v___x_2216_);
lean_ctor_set_uint8(v___x_2224_, sizeof(void*)*3, v___y_2211_);
v___x_2225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2224_);
lean_ctor_set(v___x_2225_, 1, v___y_2210_);
return v___x_2225_;
}
v___jp_2226_:
{
if (v___y_2227_ == 0)
{
lean_dec_ref(v___y_2229_);
lean_dec_ref(v_self_2201_);
v___y_2210_ = v___y_2234_;
v___y_2211_ = v___y_2227_;
goto v___jp_2209_;
}
else
{
if (v_hasBuildDir_2228_ == 0)
{
lean_object* v_keyName_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v_keyName_2235_ = lean_ctor_get(v_self_2201_, 2);
v___x_2236_ = l_Lake_Package_optBuildCacheFacet;
lean_inc(v_keyName_2235_);
v___x_2237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2237_, 0, v_keyName_2235_);
v___x_2238_ = l_Lake_Package_keyword;
v___x_2239_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2237_);
lean_ctor_set(v___x_2239_, 1, v___x_2238_);
lean_ctor_set(v___x_2239_, 2, v_self_2201_);
lean_ctor_set(v___x_2239_, 3, v___x_2236_);
lean_inc_ref(v___y_2233_);
lean_inc(v___y_2232_);
lean_inc(v___y_2231_);
lean_inc(v___y_2230_);
v___x_2240_ = lean_apply_7(v___y_2229_, v___x_2239_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_, lean_box(0));
return v___x_2240_;
}
else
{
uint8_t v___x_2241_; 
lean_dec_ref(v___y_2229_);
lean_dec_ref(v_self_2201_);
v___x_2241_ = 0;
v___y_2210_ = v___y_2234_;
v___y_2211_ = v___x_2241_;
goto v___jp_2209_;
}
}
}
v___jp_2242_:
{
lean_object* v_config_2245_; lean_object* v_dir_2246_; lean_object* v_buildDir_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; uint8_t v___x_2250_; 
v_config_2245_ = lean_ctor_get(v_self_2201_, 6);
v_dir_2246_ = lean_ctor_get(v_self_2201_, 4);
v_buildDir_2247_ = lean_ctor_get(v_config_2245_, 5);
lean_inc_ref(v_buildDir_2247_);
v___x_2248_ = l_System_FilePath_normalize(v_buildDir_2247_);
lean_inc_ref(v_dir_2246_);
v___x_2249_ = l_Lake_joinRelative(v_dir_2246_, v___x_2248_);
v___x_2250_ = l_System_FilePath_pathExists(v___x_2249_);
lean_dec_ref(v___x_2249_);
v___y_2227_ = v___y_2243_;
v_hasBuildDir_2228_ = v___x_2250_;
v___y_2229_ = v_a_2202_;
v___y_2230_ = v_a_2203_;
v___y_2231_ = v_a_2204_;
v___y_2232_ = v_a_2205_;
v___y_2233_ = v_a_2206_;
v___y_2234_ = v_a_2244_;
goto v___jp_2226_;
}
v___jp_2253_:
{
uint8_t v_noBuild_2256_; 
v_noBuild_2256_ = lean_ctor_get_uint8(v_toBuildConfig_2251_, sizeof(void*)*6 + 2);
if (v_noBuild_2256_ == 0)
{
uint8_t v_heldReader_2257_; 
v_heldReader_2257_ = lean_ctor_get_uint8(v_toBuildConfig_2251_, sizeof(void*)*6 + 8);
if (v_heldReader_2257_ == 0)
{
lean_object* v___x_2258_; 
lean_inc_ref(v_self_2201_);
v___x_2258_ = l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir(v_self_2201_, v___y_2255_, v___y_2254_);
if (lean_obj_tag(v___x_2258_) == 0)
{
lean_object* v_a_2259_; lean_object* v_a_2260_; uint8_t v___x_2261_; 
v_a_2259_ = lean_ctor_get(v___x_2258_, 0);
lean_inc(v_a_2259_);
v_a_2260_ = lean_ctor_get(v___x_2258_, 1);
lean_inc(v_a_2260_);
lean_dec_ref_known(v___x_2258_, 2);
v___x_2261_ = lean_unbox(v_a_2259_);
lean_dec(v_a_2259_);
v___y_2227_ = v___y_2255_;
v_hasBuildDir_2228_ = v___x_2261_;
v___y_2229_ = v_a_2202_;
v___y_2230_ = v_a_2203_;
v___y_2231_ = v_a_2204_;
v___y_2232_ = v_a_2205_;
v___y_2233_ = v_a_2206_;
v___y_2234_ = v_a_2260_;
goto v___jp_2226_;
}
else
{
lean_object* v_a_2262_; lean_object* v_a_2263_; lean_object* v___x_2265_; uint8_t v_isShared_2266_; uint8_t v_isSharedCheck_2270_; 
lean_dec_ref(v_a_2202_);
lean_dec_ref(v_self_2201_);
v_a_2262_ = lean_ctor_get(v___x_2258_, 0);
v_a_2263_ = lean_ctor_get(v___x_2258_, 1);
v_isSharedCheck_2270_ = !lean_is_exclusive(v___x_2258_);
if (v_isSharedCheck_2270_ == 0)
{
v___x_2265_ = v___x_2258_;
v_isShared_2266_ = v_isSharedCheck_2270_;
goto v_resetjp_2264_;
}
else
{
lean_inc(v_a_2263_);
lean_inc(v_a_2262_);
lean_dec(v___x_2258_);
v___x_2265_ = lean_box(0);
v_isShared_2266_ = v_isSharedCheck_2270_;
goto v_resetjp_2264_;
}
v_resetjp_2264_:
{
lean_object* v___x_2268_; 
if (v_isShared_2266_ == 0)
{
v___x_2268_ = v___x_2265_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v_a_2262_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v_a_2263_);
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
v___y_2243_ = v___y_2255_;
v_a_2244_ = v___y_2254_;
goto v___jp_2242_;
}
}
else
{
v___y_2243_ = v___y_2255_;
v_a_2244_ = v___y_2254_;
goto v___jp_2242_;
}
}
v___jp_2271_:
{
lean_object* v___x_2276_; lean_object* v___x_2277_; uint8_t v___x_2278_; 
v___x_2276_ = lean_string_utf8_byte_size(v___y_2274_);
v___x_2277_ = lean_unsigned_to_nat(0u);
v___x_2278_ = lean_nat_dec_eq(v___x_2276_, v___x_2277_);
if (v___x_2278_ == 0)
{
v___y_2254_ = v___y_2272_;
v___y_2255_ = v___y_2275_;
goto v___jp_2253_;
}
else
{
v___y_2254_ = v___y_2272_;
v___y_2255_ = v___y_2273_;
goto v___jp_2253_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___boxed(lean_object* v_self_2290_, lean_object* v_a_2291_, lean_object* v_a_2292_, lean_object* v_a_2293_, lean_object* v_a_2294_, lean_object* v_a_2295_, lean_object* v_a_2296_, lean_object* v_a_2297_){
_start:
{
lean_object* v_res_2298_; 
v_res_2298_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_2290_, v_a_2291_, v_a_2292_, v_a_2293_, v_a_2294_, v_a_2295_, v_a_2296_);
lean_dec_ref(v_a_2295_);
lean_dec(v_a_2294_);
lean_dec(v_a_2293_);
lean_dec(v_a_2292_);
return v_res_2298_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg(lean_object* v_self_2303_, lean_object* v_facet_2304_, lean_object* v_a_2305_, lean_object* v_a_2306_){
_start:
{
lean_object* v_toBuildConfig_2308_; uint8_t v_verbosity_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; uint8_t v___x_2313_; 
v_toBuildConfig_2308_ = lean_ctor_get(v_a_2305_, 0);
v_verbosity_2309_ = lean_ctor_get_uint8(v_toBuildConfig_2308_, sizeof(void*)*6 + 5);
v___x_2310_ = lean_box(v_verbosity_2309_);
v___x_2311_ = lean_obj_tag_nat(v___x_2310_);
lean_dec(v___x_2310_);
v___x_2312_ = lean_unsigned_to_nat(2u);
v___x_2313_ = lean_nat_dec_eq(v___x_2311_, v___x_2312_);
if (v___x_2313_ == 0)
{
lean_object* v___x_2314_; lean_object* v___x_2315_; 
lean_dec(v_facet_2304_);
lean_dec_ref(v_self_2303_);
v___x_2314_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v___x_2315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2315_, 0, v___x_2314_);
lean_ctor_set(v___x_2315_, 1, v_a_2306_);
return v___x_2315_;
}
else
{
lean_object* v_baseName_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; 
v_baseName_2316_ = lean_ctor_get(v_self_2303_, 1);
lean_inc(v_baseName_2316_);
lean_dec_ref(v_self_2303_);
v___x_2317_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_2318_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2316_, v___x_2313_);
v___x_2319_ = lean_string_append(v___x_2317_, v___x_2318_);
lean_dec_ref(v___x_2318_);
v___x_2320_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_2321_ = lean_string_append(v___x_2319_, v___x_2320_);
v___x_2322_ = l_Lake_Name_eraseHead(v_facet_2304_);
v___x_2323_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2322_, v___x_2313_);
v___x_2324_ = lean_string_append(v___x_2321_, v___x_2323_);
lean_dec_ref(v___x_2323_);
v___x_2325_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_2326_ = lean_string_append(v___x_2324_, v___x_2325_);
v___x_2327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2327_, 0, v___x_2326_);
lean_ctor_set(v___x_2327_, 1, v_a_2306_);
return v___x_2327_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___boxed(lean_object* v_self_2328_, lean_object* v_facet_2329_, lean_object* v_a_2330_, lean_object* v_a_2331_, lean_object* v_a_2332_){
_start:
{
lean_object* v_res_2333_; 
v_res_2333_ = l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg(v_self_2328_, v_facet_2329_, v_a_2330_, v_a_2331_);
lean_dec_ref(v_a_2330_);
return v_res_2333_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails(lean_object* v_self_2334_, lean_object* v_facet_2335_, lean_object* v_a_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_, lean_object* v_a_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_){
_start:
{
lean_object* v_toBuildConfig_2343_; uint8_t v_verbosity_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; uint8_t v___x_2348_; 
v_toBuildConfig_2343_ = lean_ctor_get(v_a_2340_, 0);
v_verbosity_2344_ = lean_ctor_get_uint8(v_toBuildConfig_2343_, sizeof(void*)*6 + 5);
v___x_2345_ = lean_box(v_verbosity_2344_);
v___x_2346_ = lean_obj_tag_nat(v___x_2345_);
lean_dec(v___x_2345_);
v___x_2347_ = lean_unsigned_to_nat(2u);
v___x_2348_ = lean_nat_dec_eq(v___x_2346_, v___x_2347_);
if (v___x_2348_ == 0)
{
lean_object* v___x_2349_; lean_object* v___x_2350_; 
lean_dec(v_facet_2335_);
lean_dec_ref(v_self_2334_);
v___x_2349_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v___x_2350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2350_, 0, v___x_2349_);
lean_ctor_set(v___x_2350_, 1, v_a_2341_);
return v___x_2350_;
}
else
{
lean_object* v_baseName_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; 
v_baseName_2351_ = lean_ctor_get(v_self_2334_, 1);
lean_inc(v_baseName_2351_);
lean_dec_ref(v_self_2334_);
v___x_2352_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_2353_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2351_, v___x_2348_);
v___x_2354_ = lean_string_append(v___x_2352_, v___x_2353_);
lean_dec_ref(v___x_2353_);
v___x_2355_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_2356_ = lean_string_append(v___x_2354_, v___x_2355_);
v___x_2357_ = l_Lake_Name_eraseHead(v_facet_2335_);
v___x_2358_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2357_, v___x_2348_);
v___x_2359_ = lean_string_append(v___x_2356_, v___x_2358_);
lean_dec_ref(v___x_2358_);
v___x_2360_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_2361_ = lean_string_append(v___x_2359_, v___x_2360_);
v___x_2362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2362_, 0, v___x_2361_);
lean_ctor_set(v___x_2362_, 1, v_a_2341_);
return v___x_2362_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___boxed(lean_object* v_self_2363_, lean_object* v_facet_2364_, lean_object* v_a_2365_, lean_object* v_a_2366_, lean_object* v_a_2367_, lean_object* v_a_2368_, lean_object* v_a_2369_, lean_object* v_a_2370_, lean_object* v_a_2371_){
_start:
{
lean_object* v_res_2372_; 
v_res_2372_ = l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails(v_self_2363_, v_facet_2364_, v_a_2365_, v_a_2366_, v_a_2367_, v_a_2368_, v_a_2369_, v_a_2370_);
lean_dec_ref(v_a_2369_);
lean_dec(v_a_2368_);
lean_dec(v_a_2367_);
lean_dec(v_a_2366_);
lean_dec_ref(v_a_2365_);
return v_res_2372_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2(void){
_start:
{
lean_object* v___x_2375_; lean_object* v___x_2376_; 
v___x_2375_ = l_Lake_Package_optReservoirBarrelFacet;
v___x_2376_ = l_Lake_Name_eraseHead(v___x_2375_);
return v___x_2376_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3(void){
_start:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; 
v___x_2377_ = l_Lake_Package_optGitHubReleaseFacet;
v___x_2378_ = l_Lake_Name_eraseHead(v___x_2377_);
return v___x_2378_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0(lean_object* v_self_2379_, uint8_t v_success_2380_, lean_object* v___y_2381_, lean_object* v___y_2382_, lean_object* v___y_2383_, lean_object* v___y_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_){
_start:
{
lean_object* v_a_2389_; lean_object* v_a_2390_; lean_object* v_a_2415_; lean_object* v_a_2416_; 
if (v_success_2380_ == 0)
{
lean_object* v_config_2440_; uint8_t v_preferReleaseBuild_2441_; 
v_config_2440_ = lean_ctor_get(v_self_2379_, 6);
v_preferReleaseBuild_2441_ = lean_ctor_get_uint8(v_config_2440_, sizeof(void*)*28 + 2);
if (v_preferReleaseBuild_2441_ == 0)
{
lean_object* v_toBuildConfig_2442_; lean_object* v_baseName_2443_; uint8_t v_verbosity_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; uint8_t v___x_2448_; 
v_toBuildConfig_2442_ = lean_ctor_get(v___y_2385_, 0);
v_baseName_2443_ = lean_ctor_get(v_self_2379_, 1);
lean_inc(v_baseName_2443_);
lean_dec_ref(v_self_2379_);
v_verbosity_2444_ = lean_ctor_get_uint8(v_toBuildConfig_2442_, sizeof(void*)*6 + 5);
v___x_2445_ = lean_box(v_verbosity_2444_);
v___x_2446_ = lean_obj_tag_nat(v___x_2445_);
lean_dec(v___x_2445_);
v___x_2447_ = lean_unsigned_to_nat(2u);
v___x_2448_ = lean_nat_dec_eq(v___x_2446_, v___x_2447_);
if (v___x_2448_ == 0)
{
lean_object* v___x_2449_; 
lean_dec(v_baseName_2443_);
v___x_2449_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_2389_ = v___x_2449_;
v_a_2390_ = v___y_2386_;
goto v___jp_2388_;
}
else
{
lean_object* v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; 
v___x_2450_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_2451_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2443_, v___x_2448_);
v___x_2452_ = lean_string_append(v___x_2450_, v___x_2451_);
lean_dec_ref(v___x_2451_);
v___x_2453_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_2454_ = lean_string_append(v___x_2452_, v___x_2453_);
v___x_2455_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2, &l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2_once, _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2);
v___x_2456_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2455_, v___x_2448_);
v___x_2457_ = lean_string_append(v___x_2454_, v___x_2456_);
lean_dec_ref(v___x_2456_);
v___x_2458_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_2459_ = lean_string_append(v___x_2457_, v___x_2458_);
v_a_2389_ = v___x_2459_;
v_a_2390_ = v___y_2386_;
goto v___jp_2388_;
}
}
else
{
lean_object* v_toBuildConfig_2460_; lean_object* v_baseName_2461_; uint8_t v_verbosity_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; uint8_t v___x_2466_; 
v_toBuildConfig_2460_ = lean_ctor_get(v___y_2385_, 0);
v_baseName_2461_ = lean_ctor_get(v_self_2379_, 1);
lean_inc(v_baseName_2461_);
lean_dec_ref(v_self_2379_);
v_verbosity_2462_ = lean_ctor_get_uint8(v_toBuildConfig_2460_, sizeof(void*)*6 + 5);
v___x_2463_ = lean_box(v_verbosity_2462_);
v___x_2464_ = lean_obj_tag_nat(v___x_2463_);
lean_dec(v___x_2463_);
v___x_2465_ = lean_unsigned_to_nat(2u);
v___x_2466_ = lean_nat_dec_eq(v___x_2464_, v___x_2465_);
if (v___x_2466_ == 0)
{
lean_object* v___x_2467_; 
lean_dec(v_baseName_2461_);
v___x_2467_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_2415_ = v___x_2467_;
v_a_2416_ = v___y_2386_;
goto v___jp_2414_;
}
else
{
lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v___x_2468_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_2469_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2461_, v___x_2466_);
v___x_2470_ = lean_string_append(v___x_2468_, v___x_2469_);
lean_dec_ref(v___x_2469_);
v___x_2471_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_2472_ = lean_string_append(v___x_2470_, v___x_2471_);
v___x_2473_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3);
v___x_2474_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2473_, v___x_2466_);
v___x_2475_ = lean_string_append(v___x_2472_, v___x_2474_);
lean_dec_ref(v___x_2474_);
v___x_2476_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_2477_ = lean_string_append(v___x_2475_, v___x_2476_);
v_a_2415_ = v___x_2477_;
v_a_2416_ = v___y_2386_;
goto v___jp_2414_;
}
}
}
else
{
lean_object* v___x_2478_; lean_object* v___x_2479_; 
lean_dec_ref(v_self_2379_);
v___x_2478_ = lean_box(0);
v___x_2479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2479_, 0, v___x_2478_);
lean_ctor_set(v___x_2479_, 1, v___y_2386_);
return v___x_2479_;
}
v___jp_2388_:
{
lean_object* v_log_2391_; uint8_t v_action_2392_; uint8_t v_wantsRebuild_2393_; uint8_t v_canceled_2394_; lean_object* v_trace_2395_; lean_object* v_buildTime_2396_; lean_object* v_slotPrio_2397_; lean_object* v_slotWait_2398_; uint8_t v_built_2399_; lean_object* v___x_2401_; uint8_t v_isShared_2402_; uint8_t v_isSharedCheck_2413_; 
v_log_2391_ = lean_ctor_get(v_a_2390_, 0);
v_action_2392_ = lean_ctor_get_uint8(v_a_2390_, sizeof(void*)*5);
v_wantsRebuild_2393_ = lean_ctor_get_uint8(v_a_2390_, sizeof(void*)*5 + 1);
v_canceled_2394_ = lean_ctor_get_uint8(v_a_2390_, sizeof(void*)*5 + 2);
v_trace_2395_ = lean_ctor_get(v_a_2390_, 1);
v_buildTime_2396_ = lean_ctor_get(v_a_2390_, 2);
v_slotPrio_2397_ = lean_ctor_get(v_a_2390_, 3);
v_slotWait_2398_ = lean_ctor_get(v_a_2390_, 4);
v_built_2399_ = lean_ctor_get_uint8(v_a_2390_, sizeof(void*)*5 + 3);
v_isSharedCheck_2413_ = !lean_is_exclusive(v_a_2390_);
if (v_isSharedCheck_2413_ == 0)
{
v___x_2401_ = v_a_2390_;
v_isShared_2402_ = v_isSharedCheck_2413_;
goto v_resetjp_2400_;
}
else
{
lean_inc(v_slotWait_2398_);
lean_inc(v_slotPrio_2397_);
lean_inc(v_buildTime_2396_);
lean_inc(v_trace_2395_);
lean_inc(v_log_2391_);
lean_dec(v_a_2390_);
v___x_2401_ = lean_box(0);
v_isShared_2402_ = v_isSharedCheck_2413_;
goto v_resetjp_2400_;
}
v_resetjp_2400_:
{
lean_object* v___x_2403_; lean_object* v___x_2404_; uint8_t v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2410_; 
v___x_2403_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0));
v___x_2404_ = lean_string_append(v___x_2403_, v_a_2389_);
lean_dec_ref(v_a_2389_);
v___x_2405_ = 0;
v___x_2406_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2406_, 0, v___x_2404_);
lean_ctor_set_uint8(v___x_2406_, sizeof(void*)*1, v___x_2405_);
v___x_2407_ = lean_box(0);
v___x_2408_ = lean_array_push(v_log_2391_, v___x_2406_);
if (v_isShared_2402_ == 0)
{
lean_ctor_set(v___x_2401_, 0, v___x_2408_);
v___x_2410_ = v___x_2401_;
goto v_reusejp_2409_;
}
else
{
lean_object* v_reuseFailAlloc_2412_; 
v_reuseFailAlloc_2412_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2412_, 0, v___x_2408_);
lean_ctor_set(v_reuseFailAlloc_2412_, 1, v_trace_2395_);
lean_ctor_set(v_reuseFailAlloc_2412_, 2, v_buildTime_2396_);
lean_ctor_set(v_reuseFailAlloc_2412_, 3, v_slotPrio_2397_);
lean_ctor_set(v_reuseFailAlloc_2412_, 4, v_slotWait_2398_);
lean_ctor_set_uint8(v_reuseFailAlloc_2412_, sizeof(void*)*5, v_action_2392_);
lean_ctor_set_uint8(v_reuseFailAlloc_2412_, sizeof(void*)*5 + 1, v_wantsRebuild_2393_);
lean_ctor_set_uint8(v_reuseFailAlloc_2412_, sizeof(void*)*5 + 2, v_canceled_2394_);
lean_ctor_set_uint8(v_reuseFailAlloc_2412_, sizeof(void*)*5 + 3, v_built_2399_);
v___x_2410_ = v_reuseFailAlloc_2412_;
goto v_reusejp_2409_;
}
v_reusejp_2409_:
{
lean_object* v___x_2411_; 
v___x_2411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2411_, 0, v___x_2407_);
lean_ctor_set(v___x_2411_, 1, v___x_2410_);
return v___x_2411_;
}
}
}
v___jp_2414_:
{
lean_object* v_log_2417_; uint8_t v_action_2418_; uint8_t v_wantsRebuild_2419_; uint8_t v_canceled_2420_; lean_object* v_trace_2421_; lean_object* v_buildTime_2422_; lean_object* v_slotPrio_2423_; lean_object* v_slotWait_2424_; uint8_t v_built_2425_; lean_object* v___x_2427_; uint8_t v_isShared_2428_; uint8_t v_isSharedCheck_2439_; 
v_log_2417_ = lean_ctor_get(v_a_2416_, 0);
v_action_2418_ = lean_ctor_get_uint8(v_a_2416_, sizeof(void*)*5);
v_wantsRebuild_2419_ = lean_ctor_get_uint8(v_a_2416_, sizeof(void*)*5 + 1);
v_canceled_2420_ = lean_ctor_get_uint8(v_a_2416_, sizeof(void*)*5 + 2);
v_trace_2421_ = lean_ctor_get(v_a_2416_, 1);
v_buildTime_2422_ = lean_ctor_get(v_a_2416_, 2);
v_slotPrio_2423_ = lean_ctor_get(v_a_2416_, 3);
v_slotWait_2424_ = lean_ctor_get(v_a_2416_, 4);
v_built_2425_ = lean_ctor_get_uint8(v_a_2416_, sizeof(void*)*5 + 3);
v_isSharedCheck_2439_ = !lean_is_exclusive(v_a_2416_);
if (v_isSharedCheck_2439_ == 0)
{
v___x_2427_ = v_a_2416_;
v_isShared_2428_ = v_isSharedCheck_2439_;
goto v_resetjp_2426_;
}
else
{
lean_inc(v_slotWait_2424_);
lean_inc(v_slotPrio_2423_);
lean_inc(v_buildTime_2422_);
lean_inc(v_trace_2421_);
lean_inc(v_log_2417_);
lean_dec(v_a_2416_);
v___x_2427_ = lean_box(0);
v_isShared_2428_ = v_isSharedCheck_2439_;
goto v_resetjp_2426_;
}
v_resetjp_2426_:
{
lean_object* v___x_2429_; lean_object* v___x_2430_; uint8_t v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2436_; 
v___x_2429_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1));
v___x_2430_ = lean_string_append(v___x_2429_, v_a_2415_);
lean_dec_ref(v_a_2415_);
v___x_2431_ = 2;
v___x_2432_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2432_, 0, v___x_2430_);
lean_ctor_set_uint8(v___x_2432_, sizeof(void*)*1, v___x_2431_);
v___x_2433_ = lean_box(0);
v___x_2434_ = lean_array_push(v_log_2417_, v___x_2432_);
if (v_isShared_2428_ == 0)
{
lean_ctor_set(v___x_2427_, 0, v___x_2434_);
v___x_2436_ = v___x_2427_;
goto v_reusejp_2435_;
}
else
{
lean_object* v_reuseFailAlloc_2438_; 
v_reuseFailAlloc_2438_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2438_, 0, v___x_2434_);
lean_ctor_set(v_reuseFailAlloc_2438_, 1, v_trace_2421_);
lean_ctor_set(v_reuseFailAlloc_2438_, 2, v_buildTime_2422_);
lean_ctor_set(v_reuseFailAlloc_2438_, 3, v_slotPrio_2423_);
lean_ctor_set(v_reuseFailAlloc_2438_, 4, v_slotWait_2424_);
lean_ctor_set_uint8(v_reuseFailAlloc_2438_, sizeof(void*)*5, v_action_2418_);
lean_ctor_set_uint8(v_reuseFailAlloc_2438_, sizeof(void*)*5 + 1, v_wantsRebuild_2419_);
lean_ctor_set_uint8(v_reuseFailAlloc_2438_, sizeof(void*)*5 + 2, v_canceled_2420_);
lean_ctor_set_uint8(v_reuseFailAlloc_2438_, sizeof(void*)*5 + 3, v_built_2425_);
v___x_2436_ = v_reuseFailAlloc_2438_;
goto v_reusejp_2435_;
}
v_reusejp_2435_:
{
lean_object* v___x_2437_; 
v___x_2437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2437_, 0, v___x_2433_);
lean_ctor_set(v___x_2437_, 1, v___x_2436_);
return v___x_2437_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___boxed(lean_object* v_self_2480_, lean_object* v_success_2481_, lean_object* v___y_2482_, lean_object* v___y_2483_, lean_object* v___y_2484_, lean_object* v___y_2485_, lean_object* v___y_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_){
_start:
{
uint8_t v_success_boxed_2489_; lean_object* v_res_2490_; 
v_success_boxed_2489_ = lean_unbox(v_success_2481_);
v_res_2490_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0(v_self_2480_, v_success_boxed_2489_, v___y_2482_, v___y_2483_, v___y_2484_, v___y_2485_, v___y_2486_, v___y_2487_);
lean_dec_ref(v___y_2486_);
lean_dec(v___y_2485_);
lean_dec(v___y_2484_);
lean_dec(v___y_2483_);
lean_dec_ref(v___y_2482_);
return v_res_2490_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(lean_object* v_self_2491_, lean_object* v_a_2492_, lean_object* v_a_2493_, lean_object* v_a_2494_, lean_object* v_a_2495_, lean_object* v_a_2496_, lean_object* v_a_2497_){
_start:
{
lean_object* v___f_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; 
lean_inc_ref(v_self_2491_);
v___f_2499_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___boxed), 9, 1);
lean_closure_set(v___f_2499_, 0, v_self_2491_);
v___x_2500_ = l_Lake_instDataKindUnit;
lean_inc_ref(v_a_2492_);
v___x_2501_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_2491_, v_a_2492_, v_a_2493_, v_a_2494_, v_a_2495_, v_a_2496_, v_a_2497_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v_a_2502_; lean_object* v_a_2503_; lean_object* v___x_2505_; uint8_t v_isShared_2506_; uint8_t v_isSharedCheck_2514_; 
v_a_2502_ = lean_ctor_get(v___x_2501_, 0);
v_a_2503_ = lean_ctor_get(v___x_2501_, 1);
v_isSharedCheck_2514_ = !lean_is_exclusive(v___x_2501_);
if (v_isSharedCheck_2514_ == 0)
{
v___x_2505_ = v___x_2501_;
v_isShared_2506_ = v_isSharedCheck_2514_;
goto v_resetjp_2504_;
}
else
{
lean_inc(v_a_2503_);
lean_inc(v_a_2502_);
lean_dec(v___x_2501_);
v___x_2505_ = lean_box(0);
v_isShared_2506_ = v_isSharedCheck_2514_;
goto v_resetjp_2504_;
}
v_resetjp_2504_:
{
lean_object* v___x_2507_; uint8_t v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; lean_object* v___x_2512_; 
v___x_2507_ = lean_unsigned_to_nat(8u);
v___x_2508_ = 0;
v___x_2509_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_2510_ = l_Lake_Job_mapM___redArg(v___x_2500_, v_a_2502_, v___f_2499_, v___x_2507_, v___x_2508_, v_a_2492_, v_a_2493_, v_a_2494_, v_a_2495_, v_a_2496_, v___x_2509_);
if (v_isShared_2506_ == 0)
{
lean_ctor_set(v___x_2505_, 0, v___x_2510_);
v___x_2512_ = v___x_2505_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v___x_2510_);
lean_ctor_set(v_reuseFailAlloc_2513_, 1, v_a_2503_);
v___x_2512_ = v_reuseFailAlloc_2513_;
goto v_reusejp_2511_;
}
v_reusejp_2511_:
{
return v___x_2512_;
}
}
}
else
{
lean_object* v_a_2515_; lean_object* v_a_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2523_; 
lean_dec_ref(v___f_2499_);
lean_dec_ref(v_a_2492_);
v_a_2515_ = lean_ctor_get(v___x_2501_, 0);
v_a_2516_ = lean_ctor_get(v___x_2501_, 1);
v_isSharedCheck_2523_ = !lean_is_exclusive(v___x_2501_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2518_ = v___x_2501_;
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_a_2516_);
lean_inc(v_a_2515_);
lean_dec(v___x_2501_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v___x_2521_; 
if (v_isShared_2519_ == 0)
{
v___x_2521_ = v___x_2518_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_a_2515_);
lean_ctor_set(v_reuseFailAlloc_2522_, 1, v_a_2516_);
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
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___boxed(lean_object* v_self_2524_, lean_object* v_a_2525_, lean_object* v_a_2526_, lean_object* v_a_2527_, lean_object* v_a_2528_, lean_object* v_a_2529_, lean_object* v_a_2530_, lean_object* v_a_2531_){
_start:
{
lean_object* v_res_2532_; 
v_res_2532_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(v_self_2524_, v_a_2525_, v_a_2526_, v_a_2527_, v_a_2528_, v_a_2529_, v_a_2530_);
lean_dec_ref(v_a_2529_);
lean_dec(v_a_2528_);
lean_dec(v_a_2527_);
lean_dec(v_a_2526_);
return v_res_2532_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(lean_object* v_self_2533_, lean_object* v_as_2534_, size_t v_sz_2535_, size_t v_i_2536_, lean_object* v_b_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_){
_start:
{
uint8_t v___x_2545_; 
v___x_2545_ = lean_usize_dec_lt(v_i_2536_, v_sz_2535_);
if (v___x_2545_ == 0)
{
lean_object* v___x_2546_; 
lean_dec_ref(v___y_2538_);
lean_dec_ref(v_self_2533_);
v___x_2546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2546_, 0, v_b_2537_);
lean_ctor_set(v___x_2546_, 1, v___y_2543_);
return v___x_2546_;
}
else
{
lean_object* v_a_2547_; lean_object* v___x_2548_; 
v_a_2547_ = lean_array_uget_borrowed(v_as_2534_, v_i_2536_);
lean_inc_ref(v___y_2538_);
lean_inc(v_a_2547_);
lean_inc_ref(v_self_2533_);
v___x_2548_ = l_Lake_Package_fetchTargetJob(v_self_2533_, v_a_2547_, v___y_2538_, v___y_2539_, v___y_2540_, v___y_2541_, v___y_2542_, v___y_2543_);
if (lean_obj_tag(v___x_2548_) == 0)
{
lean_object* v_a_2549_; lean_object* v_a_2550_; lean_object* v___x_2551_; size_t v___x_2552_; size_t v___x_2553_; 
v_a_2549_ = lean_ctor_get(v___x_2548_, 0);
lean_inc(v_a_2549_);
v_a_2550_ = lean_ctor_get(v___x_2548_, 1);
lean_inc(v_a_2550_);
lean_dec_ref_known(v___x_2548_, 2);
v___x_2551_ = l_Lake_Job_mix___redArg(v_b_2537_, v_a_2549_);
v___x_2552_ = ((size_t)1ULL);
v___x_2553_ = lean_usize_add(v_i_2536_, v___x_2552_);
v_i_2536_ = v___x_2553_;
v_b_2537_ = v___x_2551_;
v___y_2543_ = v_a_2550_;
goto _start;
}
else
{
lean_object* v_a_2555_; lean_object* v_a_2556_; lean_object* v___x_2558_; uint8_t v_isShared_2559_; uint8_t v_isSharedCheck_2563_; 
lean_dec_ref(v___y_2538_);
lean_dec_ref(v_b_2537_);
lean_dec_ref(v_self_2533_);
v_a_2555_ = lean_ctor_get(v___x_2548_, 0);
v_a_2556_ = lean_ctor_get(v___x_2548_, 1);
v_isSharedCheck_2563_ = !lean_is_exclusive(v___x_2548_);
if (v_isSharedCheck_2563_ == 0)
{
v___x_2558_ = v___x_2548_;
v_isShared_2559_ = v_isSharedCheck_2563_;
goto v_resetjp_2557_;
}
else
{
lean_inc(v_a_2556_);
lean_inc(v_a_2555_);
lean_dec(v___x_2548_);
v___x_2558_ = lean_box(0);
v_isShared_2559_ = v_isSharedCheck_2563_;
goto v_resetjp_2557_;
}
v_resetjp_2557_:
{
lean_object* v___x_2561_; 
if (v_isShared_2559_ == 0)
{
v___x_2561_ = v___x_2558_;
goto v_reusejp_2560_;
}
else
{
lean_object* v_reuseFailAlloc_2562_; 
v_reuseFailAlloc_2562_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2562_, 0, v_a_2555_);
lean_ctor_set(v_reuseFailAlloc_2562_, 1, v_a_2556_);
v___x_2561_ = v_reuseFailAlloc_2562_;
goto v_reusejp_2560_;
}
v_reusejp_2560_:
{
return v___x_2561_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0___boxed(lean_object* v_self_2564_, lean_object* v_as_2565_, lean_object* v_sz_2566_, lean_object* v_i_2567_, lean_object* v_b_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_){
_start:
{
size_t v_sz_boxed_2576_; size_t v_i_boxed_2577_; lean_object* v_res_2578_; 
v_sz_boxed_2576_ = lean_unbox_usize(v_sz_2566_);
lean_dec(v_sz_2566_);
v_i_boxed_2577_ = lean_unbox_usize(v_i_2567_);
lean_dec(v_i_2567_);
v_res_2578_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(v_self_2564_, v_as_2565_, v_sz_boxed_2576_, v_i_boxed_2577_, v_b_2568_, v___y_2569_, v___y_2570_, v___y_2571_, v___y_2572_, v___y_2573_, v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec(v___y_2572_);
lean_dec(v___y_2571_);
lean_dec(v___y_2570_);
lean_dec_ref(v_as_2565_);
return v_res_2578_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0(lean_object* v_config_2579_, lean_object* v_self_2580_, lean_object* v_____r_2581_, lean_object* v_job_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_){
_start:
{
lean_object* v_extraDepTargets_2590_; size_t v_sz_2591_; size_t v___x_2592_; lean_object* v___x_2593_; 
v_extraDepTargets_2590_ = lean_ctor_get(v_config_2579_, 2);
v_sz_2591_ = lean_array_size(v_extraDepTargets_2590_);
v___x_2592_ = ((size_t)0ULL);
v___x_2593_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(v_self_2580_, v_extraDepTargets_2590_, v_sz_2591_, v___x_2592_, v_job_2582_, v___y_2583_, v___y_2584_, v___y_2585_, v___y_2586_, v___y_2587_, v___y_2588_);
return v___x_2593_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0___boxed(lean_object* v_config_2594_, lean_object* v_self_2595_, lean_object* v_____r_2596_, lean_object* v_job_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_, lean_object* v___y_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_){
_start:
{
lean_object* v_res_2605_; 
v_res_2605_ = l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0(v_config_2594_, v_self_2595_, v_____r_2596_, v_job_2597_, v___y_2598_, v___y_2599_, v___y_2600_, v___y_2601_, v___y_2602_, v___y_2603_);
lean_dec_ref(v___y_2602_);
lean_dec(v___y_2601_);
lean_dec(v___y_2600_);
lean_dec(v___y_2599_);
lean_dec_ref(v_config_2594_);
return v_res_2605_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1(uint8_t v___x_2606_, lean_object* v_self_2607_, lean_object* v_job_2608_, lean_object* v___f_2609_, lean_object* v___x_2610_, lean_object* v___y_2611_, lean_object* v___y_2612_, lean_object* v___y_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_){
_start:
{
if (v___x_2606_ == 0)
{
lean_object* v___x_2618_; 
lean_inc_ref(v___y_2611_);
v___x_2618_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(v_self_2607_, v___y_2611_, v___y_2612_, v___y_2613_, v___y_2614_, v___y_2615_, v___y_2616_);
if (lean_obj_tag(v___x_2618_) == 0)
{
lean_object* v_a_2619_; lean_object* v_a_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; 
v_a_2619_ = lean_ctor_get(v___x_2618_, 0);
lean_inc(v_a_2619_);
v_a_2620_ = lean_ctor_get(v___x_2618_, 1);
lean_inc(v_a_2620_);
lean_dec_ref_known(v___x_2618_, 2);
v___x_2621_ = l_Lake_Job_add___redArg(v_job_2608_, v_a_2619_);
lean_inc_ref(v___y_2615_);
lean_inc(v___y_2614_);
lean_inc(v___y_2613_);
lean_inc(v___y_2612_);
v___x_2622_ = lean_apply_9(v___f_2609_, v___x_2610_, v___x_2621_, v___y_2611_, v___y_2612_, v___y_2613_, v___y_2614_, v___y_2615_, v_a_2620_, lean_box(0));
return v___x_2622_;
}
else
{
lean_dec_ref(v___y_2611_);
lean_dec_ref(v___f_2609_);
lean_dec_ref(v_job_2608_);
return v___x_2618_;
}
}
else
{
lean_object* v___x_2623_; 
lean_dec_ref(v_self_2607_);
lean_inc_ref(v___y_2615_);
lean_inc(v___y_2614_);
lean_inc(v___y_2613_);
lean_inc(v___y_2612_);
v___x_2623_ = lean_apply_9(v___f_2609_, v___x_2610_, v_job_2608_, v___y_2611_, v___y_2612_, v___y_2613_, v___y_2614_, v___y_2615_, v___y_2616_, lean_box(0));
return v___x_2623_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1___boxed(lean_object* v___x_2624_, lean_object* v_self_2625_, lean_object* v_job_2626_, lean_object* v___f_2627_, lean_object* v___x_2628_, lean_object* v___y_2629_, lean_object* v___y_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_){
_start:
{
uint8_t v___x_4127__boxed_2636_; lean_object* v_res_2637_; 
v___x_4127__boxed_2636_ = lean_unbox(v___x_2624_);
v_res_2637_ = l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1(v___x_4127__boxed_2636_, v_self_2625_, v_job_2626_, v___f_2627_, v___x_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_);
lean_dec_ref(v___y_2633_);
lean_dec(v___y_2632_);
lean_dec(v___y_2631_);
lean_dec(v___y_2630_);
return v_res_2637_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets(lean_object* v_self_2640_, lean_object* v_a_2641_, lean_object* v_a_2642_, lean_object* v_a_2643_, lean_object* v_a_2644_, lean_object* v_a_2645_, lean_object* v_a_2646_){
_start:
{
lean_object* v_wsIdx_2648_; lean_object* v_baseName_2649_; lean_object* v_config_2650_; lean_object* v___f_2651_; lean_object* v___x_2652_; uint8_t v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; uint8_t v___x_2664_; uint8_t v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v_job_2672_; uint8_t v___x_2673_; lean_object* v___x_2674_; lean_object* v___y_2675_; lean_object* v___x_2676_; 
v_wsIdx_2648_ = lean_ctor_get(v_self_2640_, 0);
v_baseName_2649_ = lean_ctor_get(v_self_2640_, 1);
v_config_2650_ = lean_ctor_get(v_self_2640_, 6);
lean_inc_ref(v_self_2640_);
lean_inc_ref(v_config_2650_);
v___f_2651_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0___boxed), 11, 2);
lean_closure_set(v___f_2651_, 0, v_config_2650_);
lean_closure_set(v___f_2651_, 1, v_self_2640_);
v___x_2652_ = l_Lake_instDataKindUnit;
v___x_2653_ = 1;
lean_inc(v_baseName_2649_);
v___x_2654_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2649_, v___x_2653_);
v___x_2655_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0));
lean_inc_ref(v___x_2654_);
v___x_2656_ = lean_string_append(v___x_2654_, v___x_2655_);
v___x_2657_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1));
v___x_2658_ = lean_string_append(v___x_2657_, v___x_2654_);
lean_dec_ref(v___x_2654_);
v___x_2659_ = lean_string_append(v___x_2658_, v___x_2655_);
v___x_2660_ = lean_box(0);
v___x_2661_ = lean_box(0);
v___x_2662_ = lean_unsigned_to_nat(0u);
v___x_2663_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_2664_ = 0;
v___x_2665_ = 0;
v___x_2666_ = l_Lake_BuildTrace_nil(v___x_2659_);
v___x_2667_ = lean_unsigned_to_nat(8u);
v___x_2668_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_2668_, 0, v___x_2663_);
lean_ctor_set(v___x_2668_, 1, v___x_2666_);
lean_ctor_set(v___x_2668_, 2, v___x_2662_);
lean_ctor_set(v___x_2668_, 3, v___x_2667_);
lean_ctor_set(v___x_2668_, 4, v___x_2662_);
lean_ctor_set_uint8(v___x_2668_, sizeof(void*)*5, v___x_2664_);
lean_ctor_set_uint8(v___x_2668_, sizeof(void*)*5 + 1, v___x_2665_);
lean_ctor_set_uint8(v___x_2668_, sizeof(void*)*5 + 2, v___x_2665_);
lean_ctor_set_uint8(v___x_2668_, sizeof(void*)*5 + 3, v___x_2665_);
v___x_2669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2669_, 0, v___x_2660_);
lean_ctor_set(v___x_2669_, 1, v___x_2668_);
v___x_2670_ = lean_task_pure(v___x_2669_);
v___x_2671_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v_job_2672_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_job_2672_, 0, v___x_2670_);
lean_ctor_set(v_job_2672_, 1, v___x_2661_);
lean_ctor_set(v_job_2672_, 2, v___x_2671_);
lean_ctor_set_uint8(v_job_2672_, sizeof(void*)*3, v___x_2665_);
v___x_2673_ = lean_nat_dec_eq(v_wsIdx_2648_, v___x_2662_);
v___x_2674_ = lean_box(v___x_2673_);
v___y_2675_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1___boxed), 12, 5);
lean_closure_set(v___y_2675_, 0, v___x_2674_);
lean_closure_set(v___y_2675_, 1, v_self_2640_);
lean_closure_set(v___y_2675_, 2, v_job_2672_);
lean_closure_set(v___y_2675_, 3, v___f_2651_);
lean_closure_set(v___y_2675_, 4, v___x_2660_);
v___x_2676_ = l_Lake_ensureJob___redArg(v___x_2652_, v___y_2675_, v_a_2641_, v_a_2642_, v_a_2643_, v_a_2644_, v_a_2645_, v_a_2646_);
if (lean_obj_tag(v___x_2676_) == 0)
{
lean_object* v_a_2677_; lean_object* v_a_2678_; lean_object* v___x_2680_; uint8_t v_isShared_2681_; uint8_t v_isSharedCheck_2701_; 
v_a_2677_ = lean_ctor_get(v___x_2676_, 0);
v_a_2678_ = lean_ctor_get(v___x_2676_, 1);
v_isSharedCheck_2701_ = !lean_is_exclusive(v___x_2676_);
if (v_isSharedCheck_2701_ == 0)
{
v___x_2680_ = v___x_2676_;
v_isShared_2681_ = v_isSharedCheck_2701_;
goto v_resetjp_2679_;
}
else
{
lean_inc(v_a_2678_);
lean_inc(v_a_2677_);
lean_dec(v___x_2676_);
v___x_2680_ = lean_box(0);
v_isShared_2681_ = v_isSharedCheck_2701_;
goto v_resetjp_2679_;
}
v_resetjp_2679_:
{
lean_object* v_task_2682_; lean_object* v_kind_2683_; lean_object* v___x_2685_; uint8_t v_isShared_2686_; uint8_t v_isSharedCheck_2699_; 
v_task_2682_ = lean_ctor_get(v_a_2677_, 0);
v_kind_2683_ = lean_ctor_get(v_a_2677_, 1);
v_isSharedCheck_2699_ = !lean_is_exclusive(v_a_2677_);
if (v_isSharedCheck_2699_ == 0)
{
lean_object* v_unused_2700_; 
v_unused_2700_ = lean_ctor_get(v_a_2677_, 2);
lean_dec(v_unused_2700_);
v___x_2685_ = v_a_2677_;
v_isShared_2686_ = v_isSharedCheck_2699_;
goto v_resetjp_2684_;
}
else
{
lean_inc(v_kind_2683_);
lean_inc(v_task_2682_);
lean_dec(v_a_2677_);
v___x_2685_ = lean_box(0);
v_isShared_2686_ = v_isSharedCheck_2699_;
goto v_resetjp_2684_;
}
v_resetjp_2684_:
{
lean_object* v_registeredJobs_2687_; lean_object* v_job_2689_; 
v_registeredJobs_2687_ = lean_ctor_get(v_a_2645_, 5);
if (v_isShared_2686_ == 0)
{
lean_ctor_set(v___x_2685_, 2, v___x_2656_);
v_job_2689_ = v___x_2685_;
goto v_reusejp_2688_;
}
else
{
lean_object* v_reuseFailAlloc_2698_; 
v_reuseFailAlloc_2698_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2698_, 0, v_task_2682_);
lean_ctor_set(v_reuseFailAlloc_2698_, 1, v_kind_2683_);
lean_ctor_set(v_reuseFailAlloc_2698_, 2, v___x_2656_);
v_job_2689_ = v_reuseFailAlloc_2698_;
goto v_reusejp_2688_;
}
v_reusejp_2688_:
{
lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2696_; 
lean_ctor_set_uint8(v_job_2689_, sizeof(void*)*3, v___x_2665_);
v___x_2690_ = lean_st_ref_take(v_registeredJobs_2687_);
lean_inc_ref(v_job_2689_);
v___x_2691_ = l_Lake_Job_toOpaque___redArg(v_job_2689_);
v___x_2692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2692_, 0, v___x_2691_);
lean_ctor_set(v___x_2692_, 1, v___x_2690_);
v___x_2693_ = lean_st_ref_put(v_registeredJobs_2687_, v___x_2692_);
v___x_2694_ = l_Lake_Job_renew___redArg(v_job_2689_);
if (v_isShared_2681_ == 0)
{
lean_ctor_set(v___x_2680_, 0, v___x_2694_);
v___x_2696_ = v___x_2680_;
goto v_reusejp_2695_;
}
else
{
lean_object* v_reuseFailAlloc_2697_; 
v_reuseFailAlloc_2697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2697_, 0, v___x_2694_);
lean_ctor_set(v_reuseFailAlloc_2697_, 1, v_a_2678_);
v___x_2696_ = v_reuseFailAlloc_2697_;
goto v_reusejp_2695_;
}
v_reusejp_2695_:
{
return v___x_2696_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_2656_);
return v___x_2676_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___boxed(lean_object* v_self_2702_, lean_object* v_a_2703_, lean_object* v_a_2704_, lean_object* v_a_2705_, lean_object* v_a_2706_, lean_object* v_a_2707_, lean_object* v_a_2708_, lean_object* v_a_2709_){
_start:
{
lean_object* v_res_2710_; 
v_res_2710_ = l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets(v_self_2702_, v_a_2703_, v_a_2704_, v_a_2705_, v_a_2706_, v_a_2707_, v_a_2708_);
lean_dec_ref(v_a_2707_);
lean_dec(v_a_2706_);
lean_dec(v_a_2705_);
lean_dec(v_a_2704_);
return v_res_2710_;
}
}
static lean_object* _init_l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_2711_; lean_object* v___x_2712_; 
v___x_2711_ = lean_box(0);
v___x_2712_ = l_Lean_Json_compress(v___x_2711_);
return v___x_2712_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(uint8_t v_fmt_2713_){
_start:
{
if (v_fmt_2713_ == 0)
{
lean_object* v___x_2714_; 
v___x_2714_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
return v___x_2714_;
}
else
{
lean_object* v___x_2715_; 
v___x_2715_ = lean_obj_once(&l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0, &l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0_once, _init_l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0);
return v___x_2715_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___boxed(lean_object* v_fmt_2716_){
_start:
{
uint8_t v_fmt_boxed_2717_; lean_object* v_res_2718_; 
v_fmt_boxed_2717_ = lean_unbox(v_fmt_2716_);
v_res_2718_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(v_fmt_boxed_2717_);
return v_res_2718_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0(uint8_t v_fmt_2719_, lean_object* v_a_2720_){
_start:
{
lean_object* v___x_2721_; 
v___x_2721_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(v_fmt_2719_);
return v___x_2721_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___boxed(lean_object* v_fmt_2722_, lean_object* v_a_2723_){
_start:
{
uint8_t v_fmt_boxed_2724_; lean_object* v_res_2725_; 
v_fmt_boxed_2724_ = lean_unbox(v_fmt_2722_);
v_res_2725_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0(v_fmt_boxed_2724_, v_a_2723_);
return v_res_2725_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0(uint8_t v___y_2726_, lean_object* v___y_2727_){
_start:
{
lean_object* v___x_2728_; 
v___x_2728_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(v___y_2726_);
return v___x_2728_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0___boxed(lean_object* v___y_2729_, lean_object* v___y_2730_){
_start:
{
uint8_t v___y_67__boxed_2731_; lean_object* v_res_2732_; 
v___y_67__boxed_2731_ = lean_unbox(v___y_2729_);
v_res_2732_ = l_Lake_Package_extraDepFacetConfig___lam__0(v___y_67__boxed_2731_, v___y_2730_);
return v_res_2732_;
}
}
static lean_object* _init_l_Lake_Package_extraDepFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_2735_; uint8_t v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; 
v___f_2735_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_2736_ = 1;
v___x_2737_ = l_Lake_instDataKindUnit;
v___x_2738_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__1));
v___x_2739_ = l_Lake_Package_keyword;
v___x_2740_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2740_, 0, v___x_2739_);
lean_ctor_set(v___x_2740_, 1, v___x_2738_);
lean_ctor_set(v___x_2740_, 2, v___x_2737_);
lean_ctor_set(v___x_2740_, 3, v___f_2735_);
lean_ctor_set_uint8(v___x_2740_, sizeof(void*)*4, v___x_2736_);
lean_ctor_set_uint8(v___x_2740_, sizeof(void*)*4 + 1, v___x_2736_);
return v___x_2740_;
}
}
static lean_object* _init_l_Lake_Package_extraDepFacetConfig(void){
_start:
{
lean_object* v___x_2741_; 
v___x_2741_ = lean_obj_once(&l_Lake_Package_extraDepFacetConfig___closed__2, &l_Lake_Package_extraDepFacetConfig___closed__2_once, _init_l_Lake_Package_extraDepFacetConfig___closed__2);
return v___x_2741_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(lean_object* v_self_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_){
_start:
{
lean_object* v_origName_2761_; lean_object* v_dir_2762_; lean_object* v_scope_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; uint8_t v___x_2766_; 
v_origName_2761_ = lean_ctor_get(v_self_2757_, 3);
lean_inc(v_origName_2761_);
v_dir_2762_ = lean_ctor_get(v_self_2757_, 4);
lean_inc_ref(v_dir_2762_);
v_scope_2763_ = lean_ctor_get(v_self_2757_, 10);
lean_inc_ref(v_scope_2763_);
lean_dec_ref(v_self_2757_);
v___x_2764_ = lean_string_utf8_byte_size(v_scope_2763_);
v___x_2765_ = lean_unsigned_to_nat(0u);
v___x_2766_ = lean_nat_dec_eq(v___x_2764_, v___x_2765_);
if (v___x_2766_ == 0)
{
lean_object* v_log_2767_; uint8_t v_action_2768_; uint8_t v_wantsRebuild_2769_; uint8_t v_canceled_2770_; lean_object* v_trace_2771_; lean_object* v_buildTime_2772_; lean_object* v_slotPrio_2773_; lean_object* v_slotWait_2774_; uint8_t v_built_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; 
v_log_2767_ = lean_ctor_get(v_a_2759_, 0);
v_action_2768_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5);
v_wantsRebuild_2769_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5 + 1);
v_canceled_2770_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5 + 2);
v_trace_2771_ = lean_ctor_get(v_a_2759_, 1);
v_buildTime_2772_ = lean_ctor_get(v_a_2759_, 2);
v_slotPrio_2773_ = lean_ctor_get(v_a_2759_, 3);
v_slotWait_2774_ = lean_ctor_get(v_a_2759_, 4);
v_built_2775_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5 + 3);
v___x_2776_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0));
v___x_2777_ = l_Lake_GitRepo_resolveRevision_x3f(v___x_2776_, v_dir_2762_);
if (lean_obj_tag(v___x_2777_) == 1)
{
lean_object* v_toContext_2778_; lean_object* v_lakeEnv_2779_; lean_object* v_val_2780_; lean_object* v_toolchain_2781_; lean_object* v___x_2782_; uint8_t v___x_2783_; 
v_toContext_2778_ = lean_ctor_get(v_a_2758_, 1);
v_lakeEnv_2779_ = lean_ctor_get(v_toContext_2778_, 0);
v_val_2780_ = lean_ctor_get(v___x_2777_, 0);
lean_inc(v_val_2780_);
lean_dec_ref_known(v___x_2777_, 1);
v_toolchain_2781_ = lean_ctor_get(v_lakeEnv_2779_, 29);
v___x_2782_ = lean_string_utf8_byte_size(v_toolchain_2781_);
v___x_2783_ = lean_nat_dec_eq(v___x_2782_, v___x_2765_);
if (v___x_2783_ == 0)
{
lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___x_2784_ = l_Lean_Name_toString(v_origName_2761_, v___x_2766_);
lean_inc_ref(v_lakeEnv_2779_);
v___x_2785_ = l_Lake_Reservoir_pkgApiUrl(v_lakeEnv_2779_, v_scope_2763_, v___x_2784_);
lean_dec_ref(v___x_2784_);
lean_dec_ref(v_scope_2763_);
v___x_2786_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1));
v___x_2787_ = lean_string_append(v___x_2785_, v___x_2786_);
v___x_2788_ = lean_string_append(v___x_2787_, v_val_2780_);
lean_dec(v_val_2780_);
v___x_2789_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2));
v___x_2790_ = lean_string_append(v___x_2788_, v___x_2789_);
v___x_2791_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_2792_ = l_Lake_uriEncode(v_toolchain_2781_, v___x_2791_);
v___x_2793_ = lean_string_append(v___x_2790_, v___x_2792_);
lean_dec_ref(v___x_2792_);
v___x_2794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2794_, 0, v___x_2793_);
lean_ctor_set(v___x_2794_, 1, v_a_2759_);
return v___x_2794_;
}
else
{
lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2805_; 
lean_inc(v_slotWait_2774_);
lean_inc(v_slotPrio_2773_);
lean_inc(v_buildTime_2772_);
lean_inc_ref(v_trace_2771_);
lean_inc_ref(v_log_2767_);
lean_dec(v_val_2780_);
lean_dec_ref(v_scope_2763_);
lean_dec(v_origName_2761_);
v_isSharedCheck_2805_ = !lean_is_exclusive(v_a_2759_);
if (v_isSharedCheck_2805_ == 0)
{
lean_object* v_unused_2806_; lean_object* v_unused_2807_; lean_object* v_unused_2808_; lean_object* v_unused_2809_; lean_object* v_unused_2810_; 
v_unused_2806_ = lean_ctor_get(v_a_2759_, 4);
lean_dec(v_unused_2806_);
v_unused_2807_ = lean_ctor_get(v_a_2759_, 3);
lean_dec(v_unused_2807_);
v_unused_2808_ = lean_ctor_get(v_a_2759_, 2);
lean_dec(v_unused_2808_);
v_unused_2809_ = lean_ctor_get(v_a_2759_, 1);
lean_dec(v_unused_2809_);
v_unused_2810_ = lean_ctor_get(v_a_2759_, 0);
lean_dec(v_unused_2810_);
v___x_2796_ = v_a_2759_;
v_isShared_2797_ = v_isSharedCheck_2805_;
goto v_resetjp_2795_;
}
else
{
lean_dec(v_a_2759_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2805_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2802_; 
v___x_2798_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4));
v___x_2799_ = lean_array_get_size(v_log_2767_);
v___x_2800_ = lean_array_push(v_log_2767_, v___x_2798_);
if (v_isShared_2797_ == 0)
{
lean_ctor_set(v___x_2796_, 0, v___x_2800_);
v___x_2802_ = v___x_2796_;
goto v_reusejp_2801_;
}
else
{
lean_object* v_reuseFailAlloc_2804_; 
v_reuseFailAlloc_2804_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2804_, 0, v___x_2800_);
lean_ctor_set(v_reuseFailAlloc_2804_, 1, v_trace_2771_);
lean_ctor_set(v_reuseFailAlloc_2804_, 2, v_buildTime_2772_);
lean_ctor_set(v_reuseFailAlloc_2804_, 3, v_slotPrio_2773_);
lean_ctor_set(v_reuseFailAlloc_2804_, 4, v_slotWait_2774_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*5, v_action_2768_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*5 + 1, v_wantsRebuild_2769_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*5 + 2, v_canceled_2770_);
lean_ctor_set_uint8(v_reuseFailAlloc_2804_, sizeof(void*)*5 + 3, v_built_2775_);
v___x_2802_ = v_reuseFailAlloc_2804_;
goto v_reusejp_2801_;
}
v_reusejp_2801_:
{
lean_object* v___x_2803_; 
v___x_2803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2803_, 0, v___x_2799_);
lean_ctor_set(v___x_2803_, 1, v___x_2802_);
return v___x_2803_;
}
}
}
}
else
{
lean_object* v___x_2812_; uint8_t v_isShared_2813_; uint8_t v_isSharedCheck_2821_; 
lean_inc(v_slotWait_2774_);
lean_inc(v_slotPrio_2773_);
lean_inc(v_buildTime_2772_);
lean_inc_ref(v_trace_2771_);
lean_inc_ref(v_log_2767_);
lean_dec(v___x_2777_);
lean_dec_ref(v_scope_2763_);
lean_dec(v_origName_2761_);
v_isSharedCheck_2821_ = !lean_is_exclusive(v_a_2759_);
if (v_isSharedCheck_2821_ == 0)
{
lean_object* v_unused_2822_; lean_object* v_unused_2823_; lean_object* v_unused_2824_; lean_object* v_unused_2825_; lean_object* v_unused_2826_; 
v_unused_2822_ = lean_ctor_get(v_a_2759_, 4);
lean_dec(v_unused_2822_);
v_unused_2823_ = lean_ctor_get(v_a_2759_, 3);
lean_dec(v_unused_2823_);
v_unused_2824_ = lean_ctor_get(v_a_2759_, 2);
lean_dec(v_unused_2824_);
v_unused_2825_ = lean_ctor_get(v_a_2759_, 1);
lean_dec(v_unused_2825_);
v_unused_2826_ = lean_ctor_get(v_a_2759_, 0);
lean_dec(v_unused_2826_);
v___x_2812_ = v_a_2759_;
v_isShared_2813_ = v_isSharedCheck_2821_;
goto v_resetjp_2811_;
}
else
{
lean_dec(v_a_2759_);
v___x_2812_ = lean_box(0);
v_isShared_2813_ = v_isSharedCheck_2821_;
goto v_resetjp_2811_;
}
v_resetjp_2811_:
{
lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2818_; 
v___x_2814_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6));
v___x_2815_ = lean_array_get_size(v_log_2767_);
v___x_2816_ = lean_array_push(v_log_2767_, v___x_2814_);
if (v_isShared_2813_ == 0)
{
lean_ctor_set(v___x_2812_, 0, v___x_2816_);
v___x_2818_ = v___x_2812_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2820_; 
v_reuseFailAlloc_2820_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2820_, 0, v___x_2816_);
lean_ctor_set(v_reuseFailAlloc_2820_, 1, v_trace_2771_);
lean_ctor_set(v_reuseFailAlloc_2820_, 2, v_buildTime_2772_);
lean_ctor_set(v_reuseFailAlloc_2820_, 3, v_slotPrio_2773_);
lean_ctor_set(v_reuseFailAlloc_2820_, 4, v_slotWait_2774_);
lean_ctor_set_uint8(v_reuseFailAlloc_2820_, sizeof(void*)*5, v_action_2768_);
lean_ctor_set_uint8(v_reuseFailAlloc_2820_, sizeof(void*)*5 + 1, v_wantsRebuild_2769_);
lean_ctor_set_uint8(v_reuseFailAlloc_2820_, sizeof(void*)*5 + 2, v_canceled_2770_);
lean_ctor_set_uint8(v_reuseFailAlloc_2820_, sizeof(void*)*5 + 3, v_built_2775_);
v___x_2818_ = v_reuseFailAlloc_2820_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
lean_object* v___x_2819_; 
v___x_2819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2819_, 0, v___x_2815_);
lean_ctor_set(v___x_2819_, 1, v___x_2818_);
return v___x_2819_;
}
}
}
}
else
{
lean_object* v_log_2827_; uint8_t v_action_2828_; uint8_t v_wantsRebuild_2829_; uint8_t v_canceled_2830_; lean_object* v_trace_2831_; lean_object* v_buildTime_2832_; lean_object* v_slotPrio_2833_; lean_object* v_slotWait_2834_; uint8_t v_built_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2846_; 
lean_dec_ref(v_scope_2763_);
lean_dec_ref(v_dir_2762_);
lean_dec(v_origName_2761_);
v_log_2827_ = lean_ctor_get(v_a_2759_, 0);
v_action_2828_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5);
v_wantsRebuild_2829_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5 + 1);
v_canceled_2830_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5 + 2);
v_trace_2831_ = lean_ctor_get(v_a_2759_, 1);
v_buildTime_2832_ = lean_ctor_get(v_a_2759_, 2);
v_slotPrio_2833_ = lean_ctor_get(v_a_2759_, 3);
v_slotWait_2834_ = lean_ctor_get(v_a_2759_, 4);
v_built_2835_ = lean_ctor_get_uint8(v_a_2759_, sizeof(void*)*5 + 3);
v_isSharedCheck_2846_ = !lean_is_exclusive(v_a_2759_);
if (v_isSharedCheck_2846_ == 0)
{
v___x_2837_ = v_a_2759_;
v_isShared_2838_ = v_isSharedCheck_2846_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_slotWait_2834_);
lean_inc(v_slotPrio_2833_);
lean_inc(v_buildTime_2832_);
lean_inc(v_trace_2831_);
lean_inc(v_log_2827_);
lean_dec(v_a_2759_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2846_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2843_; 
v___x_2839_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8));
v___x_2840_ = lean_array_get_size(v_log_2827_);
v___x_2841_ = lean_array_push(v_log_2827_, v___x_2839_);
if (v_isShared_2838_ == 0)
{
lean_ctor_set(v___x_2837_, 0, v___x_2841_);
v___x_2843_ = v___x_2837_;
goto v_reusejp_2842_;
}
else
{
lean_object* v_reuseFailAlloc_2845_; 
v_reuseFailAlloc_2845_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2845_, 0, v___x_2841_);
lean_ctor_set(v_reuseFailAlloc_2845_, 1, v_trace_2831_);
lean_ctor_set(v_reuseFailAlloc_2845_, 2, v_buildTime_2832_);
lean_ctor_set(v_reuseFailAlloc_2845_, 3, v_slotPrio_2833_);
lean_ctor_set(v_reuseFailAlloc_2845_, 4, v_slotWait_2834_);
lean_ctor_set_uint8(v_reuseFailAlloc_2845_, sizeof(void*)*5, v_action_2828_);
lean_ctor_set_uint8(v_reuseFailAlloc_2845_, sizeof(void*)*5 + 1, v_wantsRebuild_2829_);
lean_ctor_set_uint8(v_reuseFailAlloc_2845_, sizeof(void*)*5 + 2, v_canceled_2830_);
lean_ctor_set_uint8(v_reuseFailAlloc_2845_, sizeof(void*)*5 + 3, v_built_2835_);
v___x_2843_ = v_reuseFailAlloc_2845_;
goto v_reusejp_2842_;
}
v_reusejp_2842_:
{
lean_object* v___x_2844_; 
v___x_2844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2844_, 0, v___x_2840_);
lean_ctor_set(v___x_2844_, 1, v___x_2843_);
return v___x_2844_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___boxed(lean_object* v_self_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_){
_start:
{
lean_object* v_res_2851_; 
v_res_2851_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(v_self_2847_, v_a_2848_, v_a_2849_);
lean_dec_ref(v_a_2848_);
return v_res_2851_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl(lean_object* v_self_2852_, lean_object* v_a_2853_, lean_object* v_a_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_, lean_object* v_a_2858_){
_start:
{
lean_object* v___x_2860_; 
v___x_2860_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(v_self_2852_, v_a_2857_, v_a_2858_);
return v___x_2860_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___boxed(lean_object* v_self_2861_, lean_object* v_a_2862_, lean_object* v_a_2863_, lean_object* v_a_2864_, lean_object* v_a_2865_, lean_object* v_a_2866_, lean_object* v_a_2867_, lean_object* v_a_2868_){
_start:
{
lean_object* v_res_2869_; 
v_res_2869_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl(v_self_2861_, v_a_2862_, v_a_2863_, v_a_2864_, v_a_2865_, v_a_2866_, v_a_2867_);
lean_dec_ref(v_a_2866_);
lean_dec(v_a_2865_);
lean_dec(v_a_2864_);
lean_dec(v_a_2863_);
lean_dec_ref(v_a_2862_);
return v_res_2869_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(lean_object* v_self_2878_, lean_object* v_a_2879_){
_start:
{
lean_object* v_rev_2882_; lean_object* v_log_2883_; uint8_t v_action_2884_; uint8_t v_wantsRebuild_2885_; uint8_t v_canceled_2886_; lean_object* v_trace_2887_; lean_object* v_buildTime_2888_; lean_object* v_slotPrio_2889_; lean_object* v_slotWait_2890_; uint8_t v_built_2891_; lean_object* v_dir_2900_; lean_object* v_config_2901_; lean_object* v_remoteUrl_2902_; lean_object* v_buildArchive_2903_; lean_object* v___y_2905_; uint8_t v___y_2906_; lean_object* v___y_2907_; lean_object* v___y_2908_; lean_object* v___y_2909_; uint8_t v___y_2910_; lean_object* v___y_2911_; uint8_t v___y_2912_; uint8_t v___y_2913_; lean_object* v_val_2914_; lean_object* v___y_2934_; lean_object* v_releaseRepo_2959_; 
v_dir_2900_ = lean_ctor_get(v_self_2878_, 4);
lean_inc_ref(v_dir_2900_);
v_config_2901_ = lean_ctor_get(v_self_2878_, 6);
lean_inc_ref(v_config_2901_);
v_remoteUrl_2902_ = lean_ctor_get(v_self_2878_, 11);
lean_inc_ref(v_remoteUrl_2902_);
v_buildArchive_2903_ = lean_ctor_get(v_self_2878_, 21);
lean_inc_ref(v_buildArchive_2903_);
lean_dec_ref(v_self_2878_);
v_releaseRepo_2959_ = lean_ctor_get(v_config_2901_, 10);
lean_inc(v_releaseRepo_2959_);
lean_dec_ref(v_config_2901_);
if (lean_obj_tag(v_releaseRepo_2959_) == 0)
{
lean_object* v___x_2960_; lean_object* v___x_2961_; uint8_t v___x_2962_; 
v___x_2960_ = lean_string_utf8_byte_size(v_remoteUrl_2902_);
v___x_2961_ = lean_unsigned_to_nat(0u);
v___x_2962_ = lean_nat_dec_eq(v___x_2960_, v___x_2961_);
if (v___x_2962_ == 0)
{
lean_object* v___x_2963_; 
v___x_2963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2963_, 0, v_remoteUrl_2902_);
v___y_2934_ = v___x_2963_;
goto v___jp_2933_;
}
else
{
lean_dec_ref(v_remoteUrl_2902_);
v___y_2934_ = v_releaseRepo_2959_;
goto v___jp_2933_;
}
}
else
{
lean_dec_ref(v_remoteUrl_2902_);
v___y_2934_ = v_releaseRepo_2959_;
goto v___jp_2933_;
}
v___jp_2881_:
{
lean_object* v___x_2892_; lean_object* v___x_2893_; uint8_t v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v___x_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; 
v___x_2892_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0));
v___x_2893_ = lean_string_append(v___x_2892_, v_rev_2882_);
lean_dec_ref(v_rev_2882_);
v___x_2894_ = 3;
v___x_2895_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2895_, 0, v___x_2893_);
lean_ctor_set_uint8(v___x_2895_, sizeof(void*)*1, v___x_2894_);
v___x_2896_ = lean_array_get_size(v_log_2883_);
v___x_2897_ = lean_array_push(v_log_2883_, v___x_2895_);
v___x_2898_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_2898_, 0, v___x_2897_);
lean_ctor_set(v___x_2898_, 1, v_trace_2887_);
lean_ctor_set(v___x_2898_, 2, v_buildTime_2888_);
lean_ctor_set(v___x_2898_, 3, v_slotPrio_2889_);
lean_ctor_set(v___x_2898_, 4, v_slotWait_2890_);
lean_ctor_set_uint8(v___x_2898_, sizeof(void*)*5, v_action_2884_);
lean_ctor_set_uint8(v___x_2898_, sizeof(void*)*5 + 1, v_wantsRebuild_2885_);
lean_ctor_set_uint8(v___x_2898_, sizeof(void*)*5 + 2, v_canceled_2886_);
lean_ctor_set_uint8(v___x_2898_, sizeof(void*)*5 + 3, v_built_2891_);
v___x_2899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2899_, 0, v___x_2896_);
lean_ctor_set(v___x_2899_, 1, v___x_2898_);
return v___x_2899_;
}
v___jp_2904_:
{
lean_object* v___x_2915_; lean_object* v___x_2916_; 
v___x_2915_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0));
lean_inc_ref(v_dir_2900_);
v___x_2916_ = l_Lake_GitRepo_findTag_x3f(v___x_2915_, v_dir_2900_);
if (lean_obj_tag(v___x_2916_) == 1)
{
lean_object* v_val_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; 
lean_dec_ref(v_dir_2900_);
v_val_2917_ = lean_ctor_get(v___x_2916_, 0);
lean_inc(v_val_2917_);
lean_dec_ref_known(v___x_2916_, 1);
v___x_2918_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_2918_, 0, v___y_2908_);
lean_ctor_set(v___x_2918_, 1, v___y_2905_);
lean_ctor_set(v___x_2918_, 2, v___y_2907_);
lean_ctor_set(v___x_2918_, 3, v___y_2911_);
lean_ctor_set(v___x_2918_, 4, v___y_2909_);
lean_ctor_set_uint8(v___x_2918_, sizeof(void*)*5, v___y_2913_);
lean_ctor_set_uint8(v___x_2918_, sizeof(void*)*5 + 1, v___y_2906_);
lean_ctor_set_uint8(v___x_2918_, sizeof(void*)*5 + 2, v___y_2912_);
lean_ctor_set_uint8(v___x_2918_, sizeof(void*)*5 + 3, v___y_2910_);
v___x_2919_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1));
v___x_2920_ = lean_string_append(v_val_2914_, v___x_2919_);
v___x_2921_ = lean_string_append(v___x_2920_, v_val_2917_);
lean_dec(v_val_2917_);
v___x_2922_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2));
v___x_2923_ = lean_string_append(v___x_2921_, v___x_2922_);
v___x_2924_ = lean_string_append(v___x_2923_, v_buildArchive_2903_);
lean_dec_ref(v_buildArchive_2903_);
v___x_2925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2925_, 0, v___x_2924_);
lean_ctor_set(v___x_2925_, 1, v___x_2918_);
return v___x_2925_;
}
else
{
lean_object* v___x_2926_; 
lean_dec(v___x_2916_);
lean_dec_ref(v_val_2914_);
lean_dec_ref(v_buildArchive_2903_);
v___x_2926_ = l_Lake_GitRepo_resolveRevision_x3f(v___x_2915_, v_dir_2900_);
if (lean_obj_tag(v___x_2926_) == 1)
{
lean_object* v_val_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; 
v_val_2927_ = lean_ctor_get(v___x_2926_, 0);
lean_inc(v_val_2927_);
lean_dec_ref_known(v___x_2926_, 1);
v___x_2928_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3));
v___x_2929_ = lean_string_append(v___x_2928_, v_val_2927_);
lean_dec(v_val_2927_);
v___x_2930_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__7));
v___x_2931_ = lean_string_append(v___x_2929_, v___x_2930_);
v_rev_2882_ = v___x_2931_;
v_log_2883_ = v___y_2908_;
v_action_2884_ = v___y_2913_;
v_wantsRebuild_2885_ = v___y_2906_;
v_canceled_2886_ = v___y_2912_;
v_trace_2887_ = v___y_2905_;
v_buildTime_2888_ = v___y_2907_;
v_slotPrio_2889_ = v___y_2911_;
v_slotWait_2890_ = v___y_2909_;
v_built_2891_ = v___y_2910_;
goto v___jp_2881_;
}
else
{
lean_object* v___x_2932_; 
lean_dec(v___x_2926_);
v___x_2932_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v_rev_2882_ = v___x_2932_;
v_log_2883_ = v___y_2908_;
v_action_2884_ = v___y_2913_;
v_wantsRebuild_2885_ = v___y_2906_;
v_canceled_2886_ = v___y_2912_;
v_trace_2887_ = v___y_2905_;
v_buildTime_2888_ = v___y_2907_;
v_slotPrio_2889_ = v___y_2911_;
v_slotWait_2890_ = v___y_2909_;
v_built_2891_ = v___y_2910_;
goto v___jp_2881_;
}
}
}
v___jp_2933_:
{
lean_object* v_log_2935_; uint8_t v_action_2936_; uint8_t v_wantsRebuild_2937_; uint8_t v_canceled_2938_; lean_object* v_trace_2939_; lean_object* v_buildTime_2940_; lean_object* v_slotPrio_2941_; lean_object* v_slotWait_2942_; uint8_t v_built_2943_; lean_object* v___x_2945_; uint8_t v_isShared_2946_; uint8_t v_isSharedCheck_2958_; 
v_log_2935_ = lean_ctor_get(v_a_2879_, 0);
v_action_2936_ = lean_ctor_get_uint8(v_a_2879_, sizeof(void*)*5);
v_wantsRebuild_2937_ = lean_ctor_get_uint8(v_a_2879_, sizeof(void*)*5 + 1);
v_canceled_2938_ = lean_ctor_get_uint8(v_a_2879_, sizeof(void*)*5 + 2);
v_trace_2939_ = lean_ctor_get(v_a_2879_, 1);
v_buildTime_2940_ = lean_ctor_get(v_a_2879_, 2);
v_slotPrio_2941_ = lean_ctor_get(v_a_2879_, 3);
v_slotWait_2942_ = lean_ctor_get(v_a_2879_, 4);
v_built_2943_ = lean_ctor_get_uint8(v_a_2879_, sizeof(void*)*5 + 3);
v_isSharedCheck_2958_ = !lean_is_exclusive(v_a_2879_);
if (v_isSharedCheck_2958_ == 0)
{
v___x_2945_ = v_a_2879_;
v_isShared_2946_ = v_isSharedCheck_2958_;
goto v_resetjp_2944_;
}
else
{
lean_inc(v_slotWait_2942_);
lean_inc(v_slotPrio_2941_);
lean_inc(v_buildTime_2940_);
lean_inc(v_trace_2939_);
lean_inc(v_log_2935_);
lean_dec(v_a_2879_);
v___x_2945_ = lean_box(0);
v_isShared_2946_ = v_isSharedCheck_2958_;
goto v_resetjp_2944_;
}
v_resetjp_2944_:
{
lean_object* v___x_2947_; lean_object* v___x_2948_; 
v___x_2947_ = l_Lake_Git_defaultRemote;
lean_inc_ref(v_dir_2900_);
v___x_2948_ = l_Lake_GitRepo_getFilteredRemoteUrl_x3f(v___x_2947_, v_dir_2900_);
if (lean_obj_tag(v___y_2934_) == 0)
{
if (lean_obj_tag(v___x_2948_) == 1)
{
lean_object* v_val_2949_; 
lean_del_object(v___x_2945_);
v_val_2949_ = lean_ctor_get(v___x_2948_, 0);
lean_inc(v_val_2949_);
lean_dec_ref_known(v___x_2948_, 1);
v___y_2905_ = v_trace_2939_;
v___y_2906_ = v_wantsRebuild_2937_;
v___y_2907_ = v_buildTime_2940_;
v___y_2908_ = v_log_2935_;
v___y_2909_ = v_slotWait_2942_;
v___y_2910_ = v_built_2943_;
v___y_2911_ = v_slotPrio_2941_;
v___y_2912_ = v_canceled_2938_;
v___y_2913_ = v_action_2936_;
v_val_2914_ = v_val_2949_;
goto v___jp_2904_;
}
else
{
lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2954_; 
lean_dec(v___x_2948_);
lean_dec_ref(v_buildArchive_2903_);
lean_dec_ref(v_dir_2900_);
v___x_2950_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5));
v___x_2951_ = lean_array_get_size(v_log_2935_);
v___x_2952_ = lean_array_push(v_log_2935_, v___x_2950_);
if (v_isShared_2946_ == 0)
{
lean_ctor_set(v___x_2945_, 0, v___x_2952_);
v___x_2954_ = v___x_2945_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2956_; 
v_reuseFailAlloc_2956_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_2956_, 0, v___x_2952_);
lean_ctor_set(v_reuseFailAlloc_2956_, 1, v_trace_2939_);
lean_ctor_set(v_reuseFailAlloc_2956_, 2, v_buildTime_2940_);
lean_ctor_set(v_reuseFailAlloc_2956_, 3, v_slotPrio_2941_);
lean_ctor_set(v_reuseFailAlloc_2956_, 4, v_slotWait_2942_);
lean_ctor_set_uint8(v_reuseFailAlloc_2956_, sizeof(void*)*5, v_action_2936_);
lean_ctor_set_uint8(v_reuseFailAlloc_2956_, sizeof(void*)*5 + 1, v_wantsRebuild_2937_);
lean_ctor_set_uint8(v_reuseFailAlloc_2956_, sizeof(void*)*5 + 2, v_canceled_2938_);
lean_ctor_set_uint8(v_reuseFailAlloc_2956_, sizeof(void*)*5 + 3, v_built_2943_);
v___x_2954_ = v_reuseFailAlloc_2956_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
lean_object* v___x_2955_; 
v___x_2955_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2951_);
lean_ctor_set(v___x_2955_, 1, v___x_2954_);
return v___x_2955_;
}
}
}
else
{
lean_object* v_val_2957_; 
lean_dec(v___x_2948_);
lean_del_object(v___x_2945_);
v_val_2957_ = lean_ctor_get(v___y_2934_, 0);
lean_inc(v_val_2957_);
lean_dec_ref_known(v___y_2934_, 1);
v___y_2905_ = v_trace_2939_;
v___y_2906_ = v_wantsRebuild_2937_;
v___y_2907_ = v_buildTime_2940_;
v___y_2908_ = v_log_2935_;
v___y_2909_ = v_slotWait_2942_;
v___y_2910_ = v_built_2943_;
v___y_2911_ = v_slotPrio_2941_;
v___y_2912_ = v_canceled_2938_;
v___y_2913_ = v_action_2936_;
v_val_2914_ = v_val_2957_;
goto v___jp_2904_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___boxed(lean_object* v_self_2964_, lean_object* v_a_2965_, lean_object* v_a_2966_){
_start:
{
lean_object* v_res_2967_; 
v_res_2967_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(v_self_2964_, v_a_2965_);
return v_res_2967_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl(lean_object* v_self_2968_, lean_object* v_a_2969_, lean_object* v_a_2970_, lean_object* v_a_2971_, lean_object* v_a_2972_, lean_object* v_a_2973_, lean_object* v_a_2974_){
_start:
{
lean_object* v___x_2976_; 
v___x_2976_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(v_self_2968_, v_a_2974_);
return v___x_2976_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___boxed(lean_object* v_self_2977_, lean_object* v_a_2978_, lean_object* v_a_2979_, lean_object* v_a_2980_, lean_object* v_a_2981_, lean_object* v_a_2982_, lean_object* v_a_2983_, lean_object* v_a_2984_){
_start:
{
lean_object* v_res_2985_; 
v_res_2985_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl(v_self_2977_, v_a_2978_, v_a_2979_, v_a_2980_, v_a_2981_, v_a_2982_, v_a_2983_);
lean_dec_ref(v_a_2982_);
lean_dec(v_a_2981_);
lean_dec(v_a_2980_);
lean_dec(v_a_2979_);
lean_dec_ref(v_a_2978_);
return v_res_2985_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchive(lean_object* v_self_2987_, lean_object* v_file_2988_, lean_object* v_a_2989_){
_start:
{
lean_object* v_a_2992_; lean_object* v_a_2993_; lean_object* v_config_2995_; lean_object* v_dir_2996_; lean_object* v_buildDir_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; uint8_t v___x_3000_; lean_object* v___x_3001_; 
v_config_2995_ = lean_ctor_get(v_self_2987_, 6);
lean_inc_ref(v_config_2995_);
v_dir_2996_ = lean_ctor_get(v_self_2987_, 4);
lean_inc_ref(v_dir_2996_);
lean_dec_ref(v_self_2987_);
v_buildDir_2997_ = lean_ctor_get(v_config_2995_, 5);
lean_inc_ref(v_buildDir_2997_);
lean_dec_ref(v_config_2995_);
v___x_2998_ = l_System_FilePath_normalize(v_buildDir_2997_);
v___x_2999_ = l_Lake_joinRelative(v_dir_2996_, v___x_2998_);
v___x_3000_ = 1;
lean_inc_ref(v___x_2999_);
lean_inc_ref(v_file_2988_);
v___x_3001_ = l_Lake_untar(v_file_2988_, v___x_2999_, v___x_3000_, v_a_2989_);
if (lean_obj_tag(v___x_3001_) == 0)
{
lean_object* v_a_3002_; lean_object* v_a_3003_; lean_object* v___x_3005_; uint8_t v_isShared_3006_; uint8_t v_isSharedCheck_3026_; 
v_a_3002_ = lean_ctor_get(v___x_3001_, 0);
v_a_3003_ = lean_ctor_get(v___x_3001_, 1);
v_isSharedCheck_3026_ = !lean_is_exclusive(v___x_3001_);
if (v_isSharedCheck_3026_ == 0)
{
v___x_3005_ = v___x_3001_;
v_isShared_3006_ = v_isSharedCheck_3026_;
goto v_resetjp_3004_;
}
else
{
lean_inc(v_a_3003_);
lean_inc(v_a_3002_);
lean_dec(v___x_3001_);
v___x_3005_ = lean_box(0);
v_isShared_3006_ = v_isSharedCheck_3026_;
goto v_resetjp_3004_;
}
v_resetjp_3004_:
{
lean_object* v_a_3008_; uint8_t v___x_3012_; 
v___x_3012_ = l_System_FilePath_pathExists(v___x_2999_);
if (v___x_3012_ == 0)
{
lean_dec_ref(v___x_2999_);
lean_dec_ref(v_file_2988_);
v_a_3008_ = v_a_3003_;
goto v___jp_3007_;
}
else
{
lean_object* v___x_3013_; 
v___x_3013_ = l_Lake_removeRemoteCacheMarksUnder(v___x_2999_, v_a_3003_);
if (lean_obj_tag(v___x_3013_) == 0)
{
lean_object* v_a_3014_; uint8_t v___x_3015_; 
v_a_3014_ = lean_ctor_get(v___x_3013_, 0);
v___x_3015_ = lean_unbox(v_a_3014_);
if (v___x_3015_ == 0)
{
lean_object* v_a_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; uint8_t v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; 
lean_del_object(v___x_3005_);
lean_dec(v_a_3002_);
v_a_3016_ = lean_ctor_get(v___x_3013_, 1);
lean_inc(v_a_3016_);
lean_dec_ref_known(v___x_3013_, 2);
v___x_3017_ = ((lean_object*)(l_Lake_Package_unpackBuildArchive___closed__0));
v___x_3018_ = lean_string_append(v_file_2988_, v___x_3017_);
v___x_3019_ = 3;
v___x_3020_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3020_, 0, v___x_3018_);
lean_ctor_set_uint8(v___x_3020_, sizeof(void*)*1, v___x_3019_);
v___x_3021_ = lean_array_get_size(v_a_3016_);
v___x_3022_ = lean_array_push(v_a_3016_, v___x_3020_);
v_a_2992_ = v___x_3021_;
v_a_2993_ = v___x_3022_;
goto v___jp_2991_;
}
else
{
lean_object* v_a_3023_; 
lean_dec_ref(v_file_2988_);
v_a_3023_ = lean_ctor_get(v___x_3013_, 1);
lean_inc(v_a_3023_);
lean_dec_ref_known(v___x_3013_, 2);
v_a_3008_ = v_a_3023_;
goto v___jp_3007_;
}
}
else
{
lean_object* v_a_3024_; lean_object* v_a_3025_; 
lean_del_object(v___x_3005_);
lean_dec(v_a_3002_);
lean_dec_ref(v_file_2988_);
v_a_3024_ = lean_ctor_get(v___x_3013_, 0);
lean_inc(v_a_3024_);
v_a_3025_ = lean_ctor_get(v___x_3013_, 1);
lean_inc(v_a_3025_);
lean_dec_ref_known(v___x_3013_, 2);
v_a_2992_ = v_a_3024_;
v_a_2993_ = v_a_3025_;
goto v___jp_2991_;
}
}
v___jp_3007_:
{
lean_object* v___x_3010_; 
if (v_isShared_3006_ == 0)
{
lean_ctor_set(v___x_3005_, 1, v_a_3008_);
v___x_3010_ = v___x_3005_;
goto v_reusejp_3009_;
}
else
{
lean_object* v_reuseFailAlloc_3011_; 
v_reuseFailAlloc_3011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3011_, 0, v_a_3002_);
lean_ctor_set(v_reuseFailAlloc_3011_, 1, v_a_3008_);
v___x_3010_ = v_reuseFailAlloc_3011_;
goto v_reusejp_3009_;
}
v_reusejp_3009_:
{
return v___x_3010_;
}
}
}
}
else
{
lean_object* v_a_3027_; lean_object* v_a_3028_; uint8_t v___x_3029_; 
v_a_3027_ = lean_ctor_get(v___x_3001_, 0);
lean_inc(v_a_3027_);
v_a_3028_ = lean_ctor_get(v___x_3001_, 1);
lean_inc(v_a_3028_);
lean_dec_ref_known(v___x_3001_, 2);
v___x_3029_ = l_System_FilePath_pathExists(v___x_2999_);
if (v___x_3029_ == 0)
{
lean_dec_ref(v___x_2999_);
lean_dec_ref(v_file_2988_);
v_a_2992_ = v_a_3027_;
v_a_2993_ = v_a_3028_;
goto v___jp_2991_;
}
else
{
lean_object* v___x_3030_; 
v___x_3030_ = l_Lake_removeRemoteCacheMarksUnder(v___x_2999_, v_a_3028_);
if (lean_obj_tag(v___x_3030_) == 0)
{
lean_object* v_a_3031_; uint8_t v___x_3032_; 
v_a_3031_ = lean_ctor_get(v___x_3030_, 0);
v___x_3032_ = lean_unbox(v_a_3031_);
if (v___x_3032_ == 0)
{
lean_object* v_a_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; uint8_t v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; 
lean_dec(v_a_3027_);
v_a_3033_ = lean_ctor_get(v___x_3030_, 1);
lean_inc(v_a_3033_);
lean_dec_ref_known(v___x_3030_, 2);
v___x_3034_ = ((lean_object*)(l_Lake_Package_unpackBuildArchive___closed__0));
v___x_3035_ = lean_string_append(v_file_2988_, v___x_3034_);
v___x_3036_ = 3;
v___x_3037_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3037_, 0, v___x_3035_);
lean_ctor_set_uint8(v___x_3037_, sizeof(void*)*1, v___x_3036_);
v___x_3038_ = lean_array_get_size(v_a_3033_);
v___x_3039_ = lean_array_push(v_a_3033_, v___x_3037_);
v_a_2992_ = v___x_3038_;
v_a_2993_ = v___x_3039_;
goto v___jp_2991_;
}
else
{
lean_object* v_a_3040_; 
lean_dec_ref(v_file_2988_);
v_a_3040_ = lean_ctor_get(v___x_3030_, 1);
lean_inc(v_a_3040_);
lean_dec_ref_known(v___x_3030_, 2);
v_a_2992_ = v_a_3027_;
v_a_2993_ = v_a_3040_;
goto v___jp_2991_;
}
}
else
{
lean_object* v_a_3041_; lean_object* v_a_3042_; 
lean_dec(v_a_3027_);
lean_dec_ref(v_file_2988_);
v_a_3041_ = lean_ctor_get(v___x_3030_, 0);
lean_inc(v_a_3041_);
v_a_3042_ = lean_ctor_get(v___x_3030_, 1);
lean_inc(v_a_3042_);
lean_dec_ref_known(v___x_3030_, 2);
v_a_2992_ = v_a_3041_;
v_a_2993_ = v_a_3042_;
goto v___jp_2991_;
}
}
}
v___jp_2991_:
{
lean_object* v___x_2994_; 
v___x_2994_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2994_, 0, v_a_2992_);
lean_ctor_set(v___x_2994_, 1, v_a_2993_);
return v___x_2994_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchive___boxed(lean_object* v_self_3043_, lean_object* v_file_3044_, lean_object* v_a_3045_, lean_object* v_a_3046_){
_start:
{
lean_object* v_res_3047_; 
v_res_3047_ = l_Lake_Package_unpackBuildArchive(v_self_3043_, v_file_3044_, v_a_3045_);
return v_res_3047_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_unpackBuildArchiveLocked_spec__0(lean_object* v_val_3048_, lean_object* v_self_3049_, lean_object* v_as_3050_, size_t v_sz_3051_, size_t v_i_3052_, lean_object* v_b_3053_, lean_object* v___y_3054_){
_start:
{
lean_object* v_a_3057_; lean_object* v_a_3058_; uint8_t v___x_3060_; 
v___x_3060_ = lean_usize_dec_lt(v_i_3052_, v_sz_3051_);
if (v___x_3060_ == 0)
{
lean_object* v___x_3061_; 
lean_dec_ref(v_self_3049_);
v___x_3061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3061_, 0, v_b_3053_);
lean_ctor_set(v___x_3061_, 1, v___y_3054_);
return v___x_3061_;
}
else
{
lean_object* v___x_3062_; lean_object* v_a_3063_; lean_object* v___x_3064_; 
v___x_3062_ = lean_box(0);
v_a_3063_ = lean_array_uget_borrowed(v_as_3050_, v_i_3052_);
lean_inc(v_a_3063_);
v___x_3064_ = l___private_Lake_Build_Package_0__Lake_lockBuildArchive(v_a_3063_);
if (lean_obj_tag(v___x_3064_) == 0)
{
lean_object* v_a_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; 
v_a_3065_ = lean_ctor_get(v___x_3064_, 0);
lean_inc(v_a_3065_);
lean_dec_ref_known(v___x_3064_, 1);
v___x_3066_ = lean_st_ref_take(v_val_3048_);
v___x_3067_ = lean_array_push(v___x_3066_, v_a_3065_);
v___x_3068_ = lean_st_ref_put(v_val_3048_, v___x_3067_);
lean_inc(v_a_3063_);
lean_inc_ref(v_self_3049_);
v___x_3069_ = l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(v_self_3049_, v_a_3063_, v___y_3054_);
if (lean_obj_tag(v___x_3069_) == 0)
{
lean_object* v_a_3070_; size_t v___x_3071_; size_t v___x_3072_; 
v_a_3070_ = lean_ctor_get(v___x_3069_, 1);
lean_inc(v_a_3070_);
lean_dec_ref_known(v___x_3069_, 2);
v___x_3071_ = ((size_t)1ULL);
v___x_3072_ = lean_usize_add(v_i_3052_, v___x_3071_);
v_i_3052_ = v___x_3072_;
v_b_3053_ = v___x_3062_;
v___y_3054_ = v_a_3070_;
goto _start;
}
else
{
lean_object* v_a_3074_; lean_object* v_a_3075_; 
lean_dec_ref(v_self_3049_);
v_a_3074_ = lean_ctor_get(v___x_3069_, 0);
lean_inc(v_a_3074_);
v_a_3075_ = lean_ctor_get(v___x_3069_, 1);
lean_inc(v_a_3075_);
lean_dec_ref_known(v___x_3069_, 2);
v_a_3057_ = v_a_3074_;
v_a_3058_ = v_a_3075_;
goto v___jp_3056_;
}
}
else
{
lean_object* v_a_3076_; lean_object* v___x_3077_; uint8_t v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
lean_dec_ref(v_self_3049_);
v_a_3076_ = lean_ctor_get(v___x_3064_, 0);
lean_inc(v_a_3076_);
lean_dec_ref_known(v___x_3064_, 1);
v___x_3077_ = lean_io_error_to_string(v_a_3076_);
v___x_3078_ = 3;
v___x_3079_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3079_, 0, v___x_3077_);
lean_ctor_set_uint8(v___x_3079_, sizeof(void*)*1, v___x_3078_);
v___x_3080_ = lean_array_get_size(v___y_3054_);
v___x_3081_ = lean_array_push(v___y_3054_, v___x_3079_);
v_a_3057_ = v___x_3080_;
v_a_3058_ = v___x_3081_;
goto v___jp_3056_;
}
}
v___jp_3056_:
{
lean_object* v___x_3059_; 
v___x_3059_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3059_, 0, v_a_3057_);
lean_ctor_set(v___x_3059_, 1, v_a_3058_);
return v___x_3059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_unpackBuildArchiveLocked_spec__0___boxed(lean_object* v_val_3082_, lean_object* v_self_3083_, lean_object* v_as_3084_, lean_object* v_sz_3085_, lean_object* v_i_3086_, lean_object* v_b_3087_, lean_object* v___y_3088_, lean_object* v___y_3089_){
_start:
{
size_t v_sz_boxed_3090_; size_t v_i_boxed_3091_; lean_object* v_res_3092_; 
v_sz_boxed_3090_ = lean_unbox_usize(v_sz_3085_);
lean_dec(v_sz_3085_);
v_i_boxed_3091_ = lean_unbox_usize(v_i_3086_);
lean_dec(v_i_3086_);
v_res_3092_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_unpackBuildArchiveLocked_spec__0(v_val_3082_, v_self_3083_, v_as_3084_, v_sz_boxed_3090_, v_i_boxed_3091_, v_b_3087_, v___y_3088_);
lean_dec_ref(v_as_3084_);
lean_dec(v_val_3082_);
return v_res_3092_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchiveLocked(lean_object* v_self_3094_, lean_object* v_file_3095_, lean_object* v_a_3096_){
_start:
{
lean_object* v_a_3099_; lean_object* v_a_3100_; uint8_t v___x_3102_; 
v___x_3102_ = l_System_FilePath_pathExists(v_file_3095_);
if (v___x_3102_ == 0)
{
lean_object* v___x_3103_; lean_object* v___x_3104_; uint8_t v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; 
lean_dec_ref(v_self_3094_);
v___x_3103_ = ((lean_object*)(l_Lake_Package_unpackBuildArchiveLocked___closed__0));
v___x_3104_ = lean_string_append(v_file_3095_, v___x_3103_);
v___x_3105_ = 3;
v___x_3106_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3106_, 0, v___x_3104_);
lean_ctor_set_uint8(v___x_3106_, sizeof(void*)*1, v___x_3105_);
v___x_3107_ = lean_array_get_size(v_a_3096_);
v___x_3108_ = lean_array_push(v_a_3096_, v___x_3106_);
v___x_3109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3109_, 0, v___x_3107_);
lean_ctor_set(v___x_3109_, 1, v___x_3108_);
return v___x_3109_;
}
else
{
lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v_dir_3112_; lean_object* v_buildArchive_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v_a_3125_; lean_object* v_a_3126_; size_t v_sz_3134_; size_t v___x_3135_; lean_object* v___x_3136_; 
v___x_3110_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__0));
v___x_3111_ = lean_st_mk_ref(v___x_3110_);
v_dir_3112_ = lean_ctor_get(v_self_3094_, 4);
v_buildArchive_3113_ = lean_ctor_get(v_self_3094_, 21);
v___x_3114_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_3112_);
v___x_3115_ = l_Lake_joinRelative(v_dir_3112_, v___x_3114_);
lean_inc_ref(v_buildArchive_3113_);
lean_inc_ref(v___x_3115_);
v___x_3116_ = l_Lake_joinRelative(v___x_3115_, v_buildArchive_3113_);
v___x_3117_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1));
v___x_3118_ = l_Lake_joinRelative(v___x_3115_, v___x_3117_);
v___x_3119_ = lean_unsigned_to_nat(2u);
v___x_3120_ = lean_mk_empty_array_with_capacity(v___x_3119_);
lean_inc_ref(v___x_3116_);
v___x_3121_ = lean_array_push(v___x_3120_, v___x_3116_);
v___x_3122_ = lean_array_push(v___x_3121_, v___x_3118_);
v___x_3123_ = lean_box(0);
v_sz_3134_ = lean_array_size(v___x_3122_);
v___x_3135_ = ((size_t)0ULL);
lean_inc_ref(v_self_3094_);
v___x_3136_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Package_unpackBuildArchiveLocked_spec__0(v___x_3111_, v_self_3094_, v___x_3122_, v_sz_3134_, v___x_3135_, v___x_3123_, v_a_3096_);
lean_dec_ref(v___x_3122_);
if (lean_obj_tag(v___x_3136_) == 0)
{
lean_object* v_a_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
v_a_3137_ = lean_ctor_get(v___x_3136_, 1);
lean_inc(v_a_3137_);
lean_dec_ref_known(v___x_3136_, 2);
v___x_3138_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
v___x_3139_ = l_System_FilePath_addExtension(v___x_3116_, v___x_3138_);
v___x_3140_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_3141_ = l_IO_FS_writeFile(v___x_3139_, v___x_3140_);
if (lean_obj_tag(v___x_3141_) == 0)
{
lean_object* v___x_3142_; 
lean_dec_ref_known(v___x_3141_, 1);
v___x_3142_ = l_Lake_Package_unpackBuildArchive(v_self_3094_, v_file_3095_, v_a_3137_);
if (lean_obj_tag(v___x_3142_) == 0)
{
lean_object* v_a_3143_; lean_object* v___x_3144_; 
v_a_3143_ = lean_ctor_get(v___x_3142_, 1);
lean_inc(v_a_3143_);
lean_dec_ref_known(v___x_3142_, 2);
v___x_3144_ = l_Lake_removeFileIfExists(v___x_3139_);
lean_dec_ref(v___x_3139_);
if (lean_obj_tag(v___x_3144_) == 0)
{
lean_object* v_a_3145_; lean_object* v___x_3146_; size_t v_sz_3147_; lean_object* v___x_3148_; 
v_a_3145_ = lean_ctor_get(v___x_3144_, 0);
lean_inc(v_a_3145_);
lean_dec_ref_known(v___x_3144_, 1);
v___x_3146_ = lean_st_ref_get(v___x_3111_);
lean_dec(v___x_3111_);
v_sz_3147_ = lean_array_size(v___x_3146_);
v___x_3148_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(v___x_3146_, v_sz_3147_, v___x_3135_, v___x_3123_, v_a_3143_);
lean_dec(v___x_3146_);
if (lean_obj_tag(v___x_3148_) == 0)
{
lean_object* v_a_3149_; lean_object* v___x_3151_; uint8_t v_isShared_3152_; uint8_t v_isSharedCheck_3156_; 
v_a_3149_ = lean_ctor_get(v___x_3148_, 1);
v_isSharedCheck_3156_ = !lean_is_exclusive(v___x_3148_);
if (v_isSharedCheck_3156_ == 0)
{
lean_object* v_unused_3157_; 
v_unused_3157_ = lean_ctor_get(v___x_3148_, 0);
lean_dec(v_unused_3157_);
v___x_3151_ = v___x_3148_;
v_isShared_3152_ = v_isSharedCheck_3156_;
goto v_resetjp_3150_;
}
else
{
lean_inc(v_a_3149_);
lean_dec(v___x_3148_);
v___x_3151_ = lean_box(0);
v_isShared_3152_ = v_isSharedCheck_3156_;
goto v_resetjp_3150_;
}
v_resetjp_3150_:
{
lean_object* v___x_3154_; 
if (v_isShared_3152_ == 0)
{
lean_ctor_set(v___x_3151_, 0, v_a_3145_);
v___x_3154_ = v___x_3151_;
goto v_reusejp_3153_;
}
else
{
lean_object* v_reuseFailAlloc_3155_; 
v_reuseFailAlloc_3155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3155_, 0, v_a_3145_);
lean_ctor_set(v_reuseFailAlloc_3155_, 1, v_a_3149_);
v___x_3154_ = v_reuseFailAlloc_3155_;
goto v_reusejp_3153_;
}
v_reusejp_3153_:
{
return v___x_3154_;
}
}
}
else
{
lean_object* v_a_3158_; lean_object* v_a_3159_; 
lean_dec(v_a_3145_);
v_a_3158_ = lean_ctor_get(v___x_3148_, 0);
lean_inc(v_a_3158_);
v_a_3159_ = lean_ctor_get(v___x_3148_, 1);
lean_inc(v_a_3159_);
lean_dec_ref_known(v___x_3148_, 2);
v_a_3099_ = v_a_3158_;
v_a_3100_ = v_a_3159_;
goto v___jp_3098_;
}
}
else
{
lean_object* v_a_3160_; lean_object* v___x_3161_; uint8_t v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; 
v_a_3160_ = lean_ctor_get(v___x_3144_, 0);
lean_inc(v_a_3160_);
lean_dec_ref_known(v___x_3144_, 1);
v___x_3161_ = lean_io_error_to_string(v_a_3160_);
v___x_3162_ = 3;
v___x_3163_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3163_, 0, v___x_3161_);
lean_ctor_set_uint8(v___x_3163_, sizeof(void*)*1, v___x_3162_);
v___x_3164_ = lean_array_get_size(v_a_3143_);
v___x_3165_ = lean_array_push(v_a_3143_, v___x_3163_);
v_a_3125_ = v___x_3164_;
v_a_3126_ = v___x_3165_;
goto v___jp_3124_;
}
}
else
{
lean_object* v_a_3166_; lean_object* v_a_3167_; 
lean_dec_ref(v___x_3139_);
v_a_3166_ = lean_ctor_get(v___x_3142_, 0);
lean_inc(v_a_3166_);
v_a_3167_ = lean_ctor_get(v___x_3142_, 1);
lean_inc(v_a_3167_);
lean_dec_ref_known(v___x_3142_, 2);
v_a_3125_ = v_a_3166_;
v_a_3126_ = v_a_3167_;
goto v___jp_3124_;
}
}
else
{
lean_object* v_a_3168_; lean_object* v___x_3169_; uint8_t v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; 
lean_dec_ref(v___x_3139_);
lean_dec_ref(v_file_3095_);
lean_dec_ref(v_self_3094_);
v_a_3168_ = lean_ctor_get(v___x_3141_, 0);
lean_inc(v_a_3168_);
lean_dec_ref_known(v___x_3141_, 1);
v___x_3169_ = lean_io_error_to_string(v_a_3168_);
v___x_3170_ = 3;
v___x_3171_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3171_, 0, v___x_3169_);
lean_ctor_set_uint8(v___x_3171_, sizeof(void*)*1, v___x_3170_);
v___x_3172_ = lean_array_get_size(v_a_3137_);
v___x_3173_ = lean_array_push(v_a_3137_, v___x_3171_);
v_a_3125_ = v___x_3172_;
v_a_3126_ = v___x_3173_;
goto v___jp_3124_;
}
}
else
{
lean_object* v_a_3174_; lean_object* v_a_3175_; 
lean_dec_ref(v___x_3116_);
lean_dec_ref(v_file_3095_);
lean_dec_ref(v_self_3094_);
v_a_3174_ = lean_ctor_get(v___x_3136_, 0);
lean_inc(v_a_3174_);
v_a_3175_ = lean_ctor_get(v___x_3136_, 1);
lean_inc(v_a_3175_);
lean_dec_ref_known(v___x_3136_, 2);
v_a_3125_ = v_a_3174_;
v_a_3126_ = v_a_3175_;
goto v___jp_3124_;
}
v___jp_3124_:
{
lean_object* v___x_3127_; size_t v_sz_3128_; size_t v___x_3129_; lean_object* v___x_3130_; 
v___x_3127_ = lean_st_ref_get(v___x_3111_);
lean_dec(v___x_3111_);
v_sz_3128_ = lean_array_size(v___x_3127_);
v___x_3129_ = ((size_t)0ULL);
v___x_3130_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_settledBuildDir_spec__1(v___x_3127_, v_sz_3128_, v___x_3129_, v___x_3123_, v_a_3126_);
lean_dec(v___x_3127_);
if (lean_obj_tag(v___x_3130_) == 0)
{
lean_object* v_a_3131_; 
v_a_3131_ = lean_ctor_get(v___x_3130_, 1);
lean_inc(v_a_3131_);
lean_dec_ref_known(v___x_3130_, 2);
v_a_3099_ = v_a_3125_;
v_a_3100_ = v_a_3131_;
goto v___jp_3098_;
}
else
{
lean_object* v_a_3132_; lean_object* v_a_3133_; 
lean_dec(v_a_3125_);
v_a_3132_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_a_3132_);
v_a_3133_ = lean_ctor_get(v___x_3130_, 1);
lean_inc(v_a_3133_);
lean_dec_ref_known(v___x_3130_, 2);
v_a_3099_ = v_a_3132_;
v_a_3100_ = v_a_3133_;
goto v___jp_3098_;
}
}
}
v___jp_3098_:
{
lean_object* v___x_3101_; 
v___x_3101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3101_, 0, v_a_3099_);
lean_ctor_set(v___x_3101_, 1, v_a_3100_);
return v___x_3101_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_unpackBuildArchiveLocked___boxed(lean_object* v_self_3176_, lean_object* v_file_3177_, lean_object* v_a_3178_, lean_object* v_a_3179_){
_start:
{
lean_object* v_res_3180_; 
v_res_3180_ = l_Lake_Package_unpackBuildArchiveLocked(v_self_3176_, v_file_3177_, v_a_3178_);
return v_res_3180_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__0(uint8_t v_x_3181_, lean_object* v_ok_3182_, lean_object* v_err_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_, lean_object* v___y_3187_, lean_object* v___y_3188_, lean_object* v___y_3189_){
_start:
{
lean_object* v___x_3191_; lean_object* v___x_3192_; 
v___x_3191_ = lean_io_mono_ms_now();
lean_inc_ref(v___y_3188_);
lean_inc(v___y_3187_);
lean_inc(v___y_3186_);
lean_inc(v___y_3185_);
v___x_3192_ = lean_apply_8(v_ok_3182_, v___x_3191_, v___y_3184_, v___y_3185_, v___y_3186_, v___y_3187_, v___y_3188_, v___y_3189_, lean_box(0));
return v___x_3192_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__0___boxed(lean_object* v_x_3193_, lean_object* v_ok_3194_, lean_object* v_err_3195_, lean_object* v___y_3196_, lean_object* v___y_3197_, lean_object* v___y_3198_, lean_object* v___y_3199_, lean_object* v___y_3200_, lean_object* v___y_3201_, lean_object* v___y_3202_){
_start:
{
uint8_t v_x_102895__boxed_3203_; lean_object* v_res_3204_; 
v_x_102895__boxed_3203_ = lean_unbox(v_x_3193_);
v_res_3204_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__0(v_x_102895__boxed_3203_, v_ok_3194_, v_err_3195_, v___y_3196_, v___y_3197_, v___y_3198_, v___y_3199_, v___y_3200_, v___y_3201_);
lean_dec_ref(v___y_3200_);
lean_dec(v___y_3199_);
lean_dec(v___y_3198_);
lean_dec(v___y_3197_);
lean_dec_ref(v_err_3195_);
return v_res_3204_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1(lean_object* v_____r_3209_, uint8_t v___y_3210_, lean_object* v___y_3211_, lean_object* v___y_3212_, lean_object* v___y_3213_, lean_object* v___y_3214_, lean_object* v___y_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_, lean_object* v___y_3218_){
_start:
{
lean_object* v_log_3220_; uint8_t v_action_3221_; uint8_t v_wantsRebuild_3222_; uint8_t v_canceled_3223_; lean_object* v_trace_3224_; lean_object* v_buildTime_3225_; lean_object* v_slotPrio_3226_; lean_object* v_slotWait_3227_; uint8_t v_built_3228_; lean_object* v___x_3230_; uint8_t v_isShared_3231_; uint8_t v_isSharedCheck_3239_; 
v_log_3220_ = lean_ctor_get(v___y_3218_, 0);
v_action_3221_ = lean_ctor_get_uint8(v___y_3218_, sizeof(void*)*5);
v_wantsRebuild_3222_ = lean_ctor_get_uint8(v___y_3218_, sizeof(void*)*5 + 1);
v_canceled_3223_ = lean_ctor_get_uint8(v___y_3218_, sizeof(void*)*5 + 2);
v_trace_3224_ = lean_ctor_get(v___y_3218_, 1);
v_buildTime_3225_ = lean_ctor_get(v___y_3218_, 2);
v_slotPrio_3226_ = lean_ctor_get(v___y_3218_, 3);
v_slotWait_3227_ = lean_ctor_get(v___y_3218_, 4);
v_built_3228_ = lean_ctor_get_uint8(v___y_3218_, sizeof(void*)*5 + 3);
v_isSharedCheck_3239_ = !lean_is_exclusive(v___y_3218_);
if (v_isSharedCheck_3239_ == 0)
{
v___x_3230_ = v___y_3218_;
v_isShared_3231_ = v_isSharedCheck_3239_;
goto v_resetjp_3229_;
}
else
{
lean_inc(v_slotWait_3227_);
lean_inc(v_slotPrio_3226_);
lean_inc(v_buildTime_3225_);
lean_inc(v_trace_3224_);
lean_inc(v_log_3220_);
lean_dec(v___y_3218_);
v___x_3230_ = lean_box(0);
v_isShared_3231_ = v_isSharedCheck_3239_;
goto v_resetjp_3229_;
}
v_resetjp_3229_:
{
lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___x_3236_; 
v___x_3232_ = ((lean_object*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___closed__1));
v___x_3233_ = lean_array_get_size(v_log_3220_);
v___x_3234_ = lean_array_push(v_log_3220_, v___x_3232_);
if (v_isShared_3231_ == 0)
{
lean_ctor_set(v___x_3230_, 0, v___x_3234_);
v___x_3236_ = v___x_3230_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3238_; 
v_reuseFailAlloc_3238_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3238_, 0, v___x_3234_);
lean_ctor_set(v_reuseFailAlloc_3238_, 1, v_trace_3224_);
lean_ctor_set(v_reuseFailAlloc_3238_, 2, v_buildTime_3225_);
lean_ctor_set(v_reuseFailAlloc_3238_, 3, v_slotPrio_3226_);
lean_ctor_set(v_reuseFailAlloc_3238_, 4, v_slotWait_3227_);
lean_ctor_set_uint8(v_reuseFailAlloc_3238_, sizeof(void*)*5, v_action_3221_);
lean_ctor_set_uint8(v_reuseFailAlloc_3238_, sizeof(void*)*5 + 1, v_wantsRebuild_3222_);
lean_ctor_set_uint8(v_reuseFailAlloc_3238_, sizeof(void*)*5 + 2, v_canceled_3223_);
lean_ctor_set_uint8(v_reuseFailAlloc_3238_, sizeof(void*)*5 + 3, v_built_3228_);
v___x_3236_ = v_reuseFailAlloc_3238_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
lean_object* v___x_3237_; 
lean_inc_ref(v___y_3217_);
lean_inc(v___y_3216_);
lean_inc(v___y_3215_);
lean_inc(v___y_3214_);
v___x_3237_ = lean_apply_8(v___y_3212_, v___x_3233_, v___y_3213_, v___y_3214_, v___y_3215_, v___y_3216_, v___y_3217_, v___x_3236_, lean_box(0));
return v___x_3237_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1___boxed(lean_object* v_____r_3240_, lean_object* v___y_3241_, lean_object* v___y_3242_, lean_object* v___y_3243_, lean_object* v___y_3244_, lean_object* v___y_3245_, lean_object* v___y_3246_, lean_object* v___y_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_){
_start:
{
uint8_t v___y_102932__boxed_3251_; lean_object* v_res_3252_; 
v___y_102932__boxed_3251_ = lean_unbox(v___y_3241_);
v_res_3252_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__1(v_____r_3240_, v___y_102932__boxed_3251_, v___y_3242_, v___y_3243_, v___y_3244_, v___y_3245_, v___y_3246_, v___y_3247_, v___y_3248_, v___y_3249_);
lean_dec_ref(v___y_3248_);
lean_dec(v___y_3247_);
lean_dec(v___y_3246_);
lean_dec(v___y_3245_);
lean_dec_ref(v___y_3242_);
return v_res_3252_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__2(lean_object* v_slotWait_3253_, lean_object* v_a_3254_, lean_object* v_ok_3255_, lean_object* v_a_3256_, lean_object* v___y_3257_, lean_object* v___y_3258_, lean_object* v___y_3259_, lean_object* v___y_3260_, lean_object* v___y_3261_, lean_object* v___y_3262_){
_start:
{
lean_object* v_log_3264_; uint8_t v_action_3265_; uint8_t v_wantsRebuild_3266_; uint8_t v_canceled_3267_; lean_object* v_trace_3268_; lean_object* v_buildTime_3269_; lean_object* v_slotPrio_3270_; lean_object* v_slotWait_3271_; uint8_t v_built_3272_; lean_object* v___x_3274_; uint8_t v_isShared_3275_; uint8_t v_isSharedCheck_3285_; 
v_log_3264_ = lean_ctor_get(v___y_3262_, 0);
v_action_3265_ = lean_ctor_get_uint8(v___y_3262_, sizeof(void*)*5);
v_wantsRebuild_3266_ = lean_ctor_get_uint8(v___y_3262_, sizeof(void*)*5 + 1);
v_canceled_3267_ = lean_ctor_get_uint8(v___y_3262_, sizeof(void*)*5 + 2);
v_trace_3268_ = lean_ctor_get(v___y_3262_, 1);
v_buildTime_3269_ = lean_ctor_get(v___y_3262_, 2);
v_slotPrio_3270_ = lean_ctor_get(v___y_3262_, 3);
v_slotWait_3271_ = lean_ctor_get(v___y_3262_, 4);
v_built_3272_ = lean_ctor_get_uint8(v___y_3262_, sizeof(void*)*5 + 3);
v_isSharedCheck_3285_ = !lean_is_exclusive(v___y_3262_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3274_ = v___y_3262_;
v_isShared_3275_ = v_isSharedCheck_3285_;
goto v_resetjp_3273_;
}
else
{
lean_inc(v_slotWait_3271_);
lean_inc(v_slotPrio_3270_);
lean_inc(v_buildTime_3269_);
lean_inc(v_trace_3268_);
lean_inc(v_log_3264_);
lean_dec(v___y_3262_);
v___x_3274_ = lean_box(0);
v_isShared_3275_ = v_isSharedCheck_3285_;
goto v_resetjp_3273_;
}
v_resetjp_3273_:
{
lean_object* v___x_3276_; lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3282_; 
v___x_3276_ = lean_nat_sub(v_slotWait_3271_, v_slotWait_3253_);
v___x_3277_ = lean_nat_sub(v_a_3256_, v_a_3254_);
v___x_3278_ = lean_nat_sub(v___x_3277_, v___x_3276_);
lean_dec(v___x_3276_);
lean_dec(v___x_3277_);
v___x_3279_ = lean_box(0);
v___x_3280_ = lean_nat_add(v_buildTime_3269_, v___x_3278_);
lean_dec(v___x_3278_);
lean_dec(v_buildTime_3269_);
if (v_isShared_3275_ == 0)
{
lean_ctor_set(v___x_3274_, 2, v___x_3280_);
v___x_3282_ = v___x_3274_;
goto v_reusejp_3281_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_log_3264_);
lean_ctor_set(v_reuseFailAlloc_3284_, 1, v_trace_3268_);
lean_ctor_set(v_reuseFailAlloc_3284_, 2, v___x_3280_);
lean_ctor_set(v_reuseFailAlloc_3284_, 3, v_slotPrio_3270_);
lean_ctor_set(v_reuseFailAlloc_3284_, 4, v_slotWait_3271_);
lean_ctor_set_uint8(v_reuseFailAlloc_3284_, sizeof(void*)*5, v_action_3265_);
lean_ctor_set_uint8(v_reuseFailAlloc_3284_, sizeof(void*)*5 + 1, v_wantsRebuild_3266_);
lean_ctor_set_uint8(v_reuseFailAlloc_3284_, sizeof(void*)*5 + 2, v_canceled_3267_);
lean_ctor_set_uint8(v_reuseFailAlloc_3284_, sizeof(void*)*5 + 3, v_built_3272_);
v___x_3282_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3281_;
}
v_reusejp_3281_:
{
lean_object* v___x_3283_; 
lean_inc_ref(v___y_3261_);
lean_inc(v___y_3260_);
lean_inc(v___y_3259_);
lean_inc(v___y_3258_);
v___x_3283_ = lean_apply_8(v_ok_3255_, v___x_3279_, v___y_3257_, v___y_3258_, v___y_3259_, v___y_3260_, v___y_3261_, v___x_3282_, lean_box(0));
return v___x_3283_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__2___boxed(lean_object* v_slotWait_3286_, lean_object* v_a_3287_, lean_object* v_ok_3288_, lean_object* v_a_3289_, lean_object* v___y_3290_, lean_object* v___y_3291_, lean_object* v___y_3292_, lean_object* v___y_3293_, lean_object* v___y_3294_, lean_object* v___y_3295_, lean_object* v___y_3296_){
_start:
{
lean_object* v_res_3297_; 
v_res_3297_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__2(v_slotWait_3286_, v_a_3287_, v_ok_3288_, v_a_3289_, v___y_3290_, v___y_3291_, v___y_3292_, v___y_3293_, v___y_3294_, v___y_3295_);
lean_dec_ref(v___y_3294_);
lean_dec(v___y_3293_);
lean_dec(v___y_3292_);
lean_dec(v___y_3291_);
lean_dec(v_a_3289_);
lean_dec(v_a_3287_);
lean_dec(v_slotWait_3286_);
return v_res_3297_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__3(lean_object* v_slotWait_3298_, lean_object* v_a_3299_, lean_object* v___f_3300_, uint8_t v_block_3301_, lean_object* v_ok_3302_, lean_object* v_err_3303_, lean_object* v___y_3304_, lean_object* v___y_3305_, lean_object* v___y_3306_, lean_object* v___y_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_){
_start:
{
lean_object* v___f_3311_; lean_object* v___x_3312_; lean_object* v___x_3313_; 
v___f_3311_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__2___boxed), 11, 3);
lean_closure_set(v___f_3311_, 0, v_slotWait_3298_);
lean_closure_set(v___f_3311_, 1, v_a_3299_);
lean_closure_set(v___f_3311_, 2, v_ok_3302_);
v___x_3312_ = lean_box(v_block_3301_);
lean_inc_ref(v___y_3308_);
lean_inc(v___y_3307_);
lean_inc(v___y_3306_);
lean_inc(v___y_3305_);
v___x_3313_ = lean_apply_10(v___f_3300_, v___x_3312_, v___f_3311_, v_err_3303_, v___y_3304_, v___y_3305_, v___y_3306_, v___y_3307_, v___y_3308_, v___y_3309_, lean_box(0));
return v___x_3313_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__3___boxed(lean_object* v_slotWait_3314_, lean_object* v_a_3315_, lean_object* v___f_3316_, lean_object* v_block_3317_, lean_object* v_ok_3318_, lean_object* v_err_3319_, lean_object* v___y_3320_, lean_object* v___y_3321_, lean_object* v___y_3322_, lean_object* v___y_3323_, lean_object* v___y_3324_, lean_object* v___y_3325_, lean_object* v___y_3326_){
_start:
{
uint8_t v_block_boxed_3327_; lean_object* v_res_3328_; 
v_block_boxed_3327_ = lean_unbox(v_block_3317_);
v_res_3328_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__3(v_slotWait_3314_, v_a_3315_, v___f_3316_, v_block_boxed_3327_, v_ok_3318_, v_err_3319_, v___y_3320_, v___y_3321_, v___y_3322_, v___y_3323_, v___y_3324_, v___y_3325_);
lean_dec_ref(v___y_3324_);
lean_dec(v___y_3323_);
lean_dec(v___y_3322_);
lean_dec(v___y_3321_);
return v_res_3328_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__4(lean_object* v_a_3329_, lean_object* v_ok_3330_, lean_object* v_b_3331_, lean_object* v___y_3332_, lean_object* v___y_3333_, lean_object* v___y_3334_, lean_object* v___y_3335_, lean_object* v___y_3336_, lean_object* v___y_3337_){
_start:
{
lean_object* v_a_3339_; lean_object* v___x_3340_; 
v_a_3339_ = lean_ctor_get(v_a_3329_, 0);
lean_inc(v_a_3339_);
lean_dec_ref(v_a_3329_);
lean_inc_ref(v___y_3336_);
lean_inc(v___y_3335_);
lean_inc(v___y_3334_);
lean_inc(v___y_3333_);
v___x_3340_ = lean_apply_8(v_ok_3330_, v_a_3339_, v___y_3332_, v___y_3333_, v___y_3334_, v___y_3335_, v___y_3336_, v___y_3337_, lean_box(0));
return v___x_3340_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__4___boxed(lean_object* v_a_3341_, lean_object* v_ok_3342_, lean_object* v_b_3343_, lean_object* v___y_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_, lean_object* v___y_3347_, lean_object* v___y_3348_, lean_object* v___y_3349_, lean_object* v___y_3350_){
_start:
{
lean_object* v_res_3351_; 
v_res_3351_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__4(v_a_3341_, v_ok_3342_, v_b_3343_, v___y_3344_, v___y_3345_, v___y_3346_, v___y_3347_, v___y_3348_, v___y_3349_);
lean_dec_ref(v___y_3348_);
lean_dec(v___y_3347_);
lean_dec(v___y_3346_);
lean_dec(v___y_3345_);
return v_res_3351_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__5(lean_object* v_ok_3352_, lean_object* v___f_3353_, uint8_t v_block_3354_, lean_object* v_err_3355_, lean_object* v_a_3356_, lean_object* v___y_3357_, lean_object* v___y_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_){
_start:
{
lean_object* v___f_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; 
v___f_3364_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__4___boxed), 10, 2);
lean_closure_set(v___f_3364_, 0, v_a_3356_);
lean_closure_set(v___f_3364_, 1, v_ok_3352_);
v___x_3365_ = lean_box(v_block_3354_);
lean_inc_ref(v___y_3361_);
lean_inc(v___y_3360_);
lean_inc(v___y_3359_);
lean_inc(v___y_3358_);
v___x_3366_ = lean_apply_10(v___f_3353_, v___x_3365_, v___f_3364_, v_err_3355_, v___y_3357_, v___y_3358_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_, lean_box(0));
return v___x_3366_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__5___boxed(lean_object* v_ok_3367_, lean_object* v___f_3368_, lean_object* v_block_3369_, lean_object* v_err_3370_, lean_object* v_a_3371_, lean_object* v___y_3372_, lean_object* v___y_3373_, lean_object* v___y_3374_, lean_object* v___y_3375_, lean_object* v___y_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_){
_start:
{
uint8_t v_block_boxed_3379_; lean_object* v_res_3380_; 
v_block_boxed_3379_ = lean_unbox(v_block_3369_);
v_res_3380_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__5(v_ok_3367_, v___f_3368_, v_block_boxed_3379_, v_err_3370_, v_a_3371_, v___y_3372_, v___y_3373_, v___y_3374_, v___y_3375_, v___y_3376_, v___y_3377_);
lean_dec_ref(v___y_3376_);
lean_dec(v___y_3375_);
lean_dec(v___y_3374_);
lean_dec(v___y_3373_);
return v_res_3380_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__6(lean_object* v_err_3381_, lean_object* v_e_3382_, lean_object* v_x_3383_, lean_object* v___y_3384_, lean_object* v___y_3385_, lean_object* v___y_3386_, lean_object* v___y_3387_, lean_object* v___y_3388_, lean_object* v___y_3389_){
_start:
{
lean_object* v___x_3391_; 
lean_inc_ref(v___y_3388_);
lean_inc(v___y_3387_);
lean_inc(v___y_3386_);
lean_inc(v___y_3385_);
v___x_3391_ = lean_apply_8(v_err_3381_, v_e_3382_, v___y_3384_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, lean_box(0));
return v___x_3391_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__6___boxed(lean_object* v_err_3392_, lean_object* v_e_3393_, lean_object* v_x_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_, lean_object* v___y_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_, lean_object* v___y_3400_, lean_object* v___y_3401_){
_start:
{
lean_object* v_res_3402_; 
v_res_3402_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__6(v_err_3392_, v_e_3393_, v_x_3394_, v___y_3395_, v___y_3396_, v___y_3397_, v___y_3398_, v___y_3399_, v___y_3400_);
lean_dec_ref(v___y_3399_);
lean_dec(v___y_3398_);
lean_dec(v___y_3397_);
lean_dec(v___y_3396_);
return v_res_3402_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(lean_object* v_err_3403_, lean_object* v___f_3404_, uint8_t v_block_3405_, lean_object* v_e_3406_, lean_object* v___y_3407_, lean_object* v___y_3408_, lean_object* v___y_3409_, lean_object* v___y_3410_, lean_object* v___y_3411_, lean_object* v___y_3412_){
_start:
{
lean_object* v___f_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; 
lean_inc_ref(v_err_3403_);
v___f_3414_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__6___boxed), 10, 2);
lean_closure_set(v___f_3414_, 0, v_err_3403_);
lean_closure_set(v___f_3414_, 1, v_e_3406_);
v___x_3415_ = lean_box(v_block_3405_);
lean_inc_ref(v___y_3411_);
lean_inc(v___y_3410_);
lean_inc(v___y_3409_);
lean_inc(v___y_3408_);
v___x_3416_ = lean_apply_10(v___f_3404_, v___x_3415_, v___f_3414_, v_err_3403_, v___y_3407_, v___y_3408_, v___y_3409_, v___y_3410_, v___y_3411_, v___y_3412_, lean_box(0));
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7___boxed(lean_object* v_err_3417_, lean_object* v___f_3418_, lean_object* v_block_3419_, lean_object* v_e_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_, lean_object* v___y_3423_, lean_object* v___y_3424_, lean_object* v___y_3425_, lean_object* v___y_3426_, lean_object* v___y_3427_){
_start:
{
uint8_t v_block_boxed_3428_; lean_object* v_res_3429_; 
v_block_boxed_3428_ = lean_unbox(v_block_3419_);
v_res_3429_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(v_err_3417_, v___f_3418_, v_block_boxed_3428_, v_e_3420_, v___y_3421_, v___y_3422_, v___y_3423_, v___y_3424_, v___y_3425_, v___y_3426_);
lean_dec_ref(v___y_3425_);
lean_dec(v___y_3424_);
lean_dec(v___y_3423_);
lean_dec(v___y_3422_);
return v_res_3429_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8(lean_object* v_a_3430_, lean_object* v_____r_3431_, uint8_t v___y_3432_, lean_object* v___y_3433_, lean_object* v___y_3434_, lean_object* v___y_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_, lean_object* v___y_3440_){
_start:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3442_, 0, v_a_3430_);
lean_inc_ref(v___y_3439_);
lean_inc(v___y_3438_);
lean_inc(v___y_3437_);
lean_inc(v___y_3436_);
v___x_3443_ = lean_apply_8(v___y_3433_, v___x_3442_, v___y_3435_, v___y_3436_, v___y_3437_, v___y_3438_, v___y_3439_, v___y_3440_, lean_box(0));
return v___x_3443_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8___boxed(lean_object* v_a_3444_, lean_object* v_____r_3445_, lean_object* v___y_3446_, lean_object* v___y_3447_, lean_object* v___y_3448_, lean_object* v___y_3449_, lean_object* v___y_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___y_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_){
_start:
{
uint8_t v___y_103182__boxed_3456_; lean_object* v_res_3457_; 
v___y_103182__boxed_3456_ = lean_unbox(v___y_3446_);
v_res_3457_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8(v_a_3444_, v_____r_3445_, v___y_103182__boxed_3456_, v___y_3447_, v___y_3448_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_);
lean_dec_ref(v___y_3453_);
lean_dec(v___y_3452_);
lean_dec(v___y_3451_);
lean_dec(v___y_3450_);
lean_dec_ref(v___y_3448_);
return v_res_3457_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__9(lean_object* v___f_3458_, lean_object* v_ok_3459_, uint8_t v_block_3460_, lean_object* v_err_3461_, lean_object* v_build_3462_, lean_object* v_traceFile_3463_, uint8_t v_heldReader_3464_, lean_object* v___x_3465_, uint8_t v_action_3466_, uint8_t v___x_3467_, lean_object* v_finalize_3468_, lean_object* v___x_3469_, lean_object* v___x_3470_, lean_object* v_a_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_){
_start:
{
lean_object* v_log_3479_; lean_object* v_slotWait_3480_; lean_object* v___f_3481_; lean_object* v___x_3482_; lean_object* v___f_3483_; lean_object* v___x_3484_; lean_object* v___f_3485_; lean_object* v___y_3487_; lean_object* v___y_3488_; lean_object* v___y_3489_; uint8_t v___y_3490_; lean_object* v___y_3491_; lean_object* v___y_3492_; uint8_t v___y_3493_; uint8_t v___y_3494_; lean_object* v___y_3495_; uint8_t v___y_3496_; lean_object* v___y_3500_; lean_object* v___y_3501_; uint8_t v___y_3502_; lean_object* v___y_3503_; lean_object* v___y_3504_; uint8_t v___y_3505_; lean_object* v___y_3506_; uint8_t v___y_3507_; lean_object* v___y_3508_; uint8_t v___y_3509_; lean_object* v___x_3512_; lean_object* v___x_3513_; 
v_log_3479_ = lean_ctor_get(v___y_3477_, 0);
v_slotWait_3480_ = lean_ctor_get(v___y_3477_, 4);
lean_inc(v_slotWait_3480_);
v___f_3481_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__3___boxed), 13, 3);
lean_closure_set(v___f_3481_, 0, v_slotWait_3480_);
lean_closure_set(v___f_3481_, 1, v_a_3471_);
lean_closure_set(v___f_3481_, 2, v___f_3458_);
v___x_3482_ = lean_box(v_block_3460_);
lean_inc_ref_n(v_err_3461_, 2);
lean_inc_ref_n(v___f_3481_, 2);
v___f_3483_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__5___boxed), 12, 4);
lean_closure_set(v___f_3483_, 0, v_ok_3459_);
lean_closure_set(v___f_3483_, 1, v___f_3481_);
lean_closure_set(v___f_3483_, 2, v___x_3482_);
lean_closure_set(v___f_3483_, 3, v_err_3461_);
v___x_3484_ = lean_box(v_block_3460_);
v___f_3485_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7___boxed), 11, 3);
lean_closure_set(v___f_3485_, 0, v_err_3461_);
lean_closure_set(v___f_3485_, 1, v___f_3481_);
lean_closure_set(v___f_3485_, 2, v___x_3484_);
v___x_3512_ = lean_array_get_size(v_log_3479_);
lean_inc_ref(v___y_3476_);
lean_inc(v___y_3475_);
lean_inc(v___y_3474_);
lean_inc(v___y_3473_);
lean_inc_ref(v___y_3472_);
v___x_3513_ = lean_apply_7(v_build_3462_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___y_3477_, lean_box(0));
if (lean_obj_tag(v___x_3513_) == 0)
{
lean_object* v_a_3514_; lean_object* v_a_3515_; lean_object* v_log_3516_; uint8_t v_action_3517_; uint8_t v_wantsRebuild_3518_; uint8_t v_canceled_3519_; lean_object* v_trace_3520_; lean_object* v_buildTime_3521_; lean_object* v_slotPrio_3522_; lean_object* v_slotWait_3523_; uint8_t v_built_3524_; lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v_fst_3528_; lean_object* v_snd_3529_; lean_object* v_a_3530_; lean_object* v_log_3531_; uint8_t v_action_3532_; uint8_t v_wantsRebuild_3533_; uint8_t v_canceled_3534_; lean_object* v_trace_3535_; lean_object* v_buildTime_3536_; lean_object* v_slotPrio_3537_; lean_object* v_slotWait_3538_; uint8_t v_built_3539_; 
v_a_3514_ = lean_ctor_get(v___x_3513_, 1);
lean_inc(v_a_3514_);
v_a_3515_ = lean_ctor_get(v___x_3513_, 0);
lean_inc(v_a_3515_);
lean_dec_ref_known(v___x_3513_, 2);
v_log_3516_ = lean_ctor_get(v_a_3514_, 0);
v_action_3517_ = lean_ctor_get_uint8(v_a_3514_, sizeof(void*)*5);
v_wantsRebuild_3518_ = lean_ctor_get_uint8(v_a_3514_, sizeof(void*)*5 + 1);
v_canceled_3519_ = lean_ctor_get_uint8(v_a_3514_, sizeof(void*)*5 + 2);
v_trace_3520_ = lean_ctor_get(v_a_3514_, 1);
v_buildTime_3521_ = lean_ctor_get(v_a_3514_, 2);
v_slotPrio_3522_ = lean_ctor_get(v_a_3514_, 3);
v_slotWait_3523_ = lean_ctor_get(v_a_3514_, 4);
v_built_3524_ = lean_ctor_get_uint8(v_a_3514_, sizeof(void*)*5 + 3);
v___x_3525_ = lean_array_get_size(v_log_3516_);
v___x_3526_ = l_Array_extract___redArg(v_log_3516_, v___x_3512_, v___x_3525_);
if (lean_obj_tag(v_finalize_3468_) == 0)
{
lean_inc(v_slotWait_3523_);
lean_inc(v_slotPrio_3522_);
lean_inc(v_buildTime_3521_);
lean_inc_ref(v_trace_3520_);
lean_inc_ref(v_log_3516_);
v_fst_3528_ = v___x_3469_;
v_snd_3529_ = v___x_3470_;
v_a_3530_ = v_a_3514_;
v_log_3531_ = v_log_3516_;
v_action_3532_ = v_action_3517_;
v_wantsRebuild_3533_ = v_wantsRebuild_3518_;
v_canceled_3534_ = v_canceled_3519_;
v_trace_3535_ = v_trace_3520_;
v_buildTime_3536_ = v_buildTime_3521_;
v_slotPrio_3537_ = v_slotPrio_3522_;
v_slotWait_3538_ = v_slotWait_3523_;
v_built_3539_ = v_built_3524_;
goto v___jp_3527_;
}
else
{
lean_object* v_val_3566_; lean_object* v___x_3567_; 
lean_dec(v___x_3470_);
lean_dec_ref(v___x_3469_);
v_val_3566_ = lean_ctor_get(v_finalize_3468_, 0);
lean_inc(v_val_3566_);
lean_dec_ref_known(v_finalize_3468_, 1);
lean_inc_ref(v___y_3476_);
lean_inc(v___y_3475_);
lean_inc(v___y_3474_);
lean_inc(v___y_3473_);
lean_inc_ref(v___y_3472_);
v___x_3567_ = lean_apply_7(v_val_3566_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v_a_3514_, lean_box(0));
if (lean_obj_tag(v___x_3567_) == 0)
{
lean_object* v_a_3568_; lean_object* v_a_3569_; lean_object* v_fst_3570_; lean_object* v_snd_3571_; lean_object* v_log_3572_; uint8_t v_action_3573_; uint8_t v_wantsRebuild_3574_; uint8_t v_canceled_3575_; lean_object* v_trace_3576_; lean_object* v_buildTime_3577_; lean_object* v_slotPrio_3578_; lean_object* v_slotWait_3579_; uint8_t v_built_3580_; 
v_a_3568_ = lean_ctor_get(v___x_3567_, 0);
lean_inc(v_a_3568_);
v_a_3569_ = lean_ctor_get(v___x_3567_, 1);
lean_inc(v_a_3569_);
lean_dec_ref_known(v___x_3567_, 2);
v_fst_3570_ = lean_ctor_get(v_a_3568_, 0);
lean_inc(v_fst_3570_);
v_snd_3571_ = lean_ctor_get(v_a_3568_, 1);
lean_inc(v_snd_3571_);
lean_dec(v_a_3568_);
v_log_3572_ = lean_ctor_get(v_a_3569_, 0);
lean_inc_ref(v_log_3572_);
v_action_3573_ = lean_ctor_get_uint8(v_a_3569_, sizeof(void*)*5);
v_wantsRebuild_3574_ = lean_ctor_get_uint8(v_a_3569_, sizeof(void*)*5 + 1);
v_canceled_3575_ = lean_ctor_get_uint8(v_a_3569_, sizeof(void*)*5 + 2);
v_trace_3576_ = lean_ctor_get(v_a_3569_, 1);
lean_inc_ref(v_trace_3576_);
v_buildTime_3577_ = lean_ctor_get(v_a_3569_, 2);
lean_inc(v_buildTime_3577_);
v_slotPrio_3578_ = lean_ctor_get(v_a_3569_, 3);
lean_inc(v_slotPrio_3578_);
v_slotWait_3579_ = lean_ctor_get(v_a_3569_, 4);
lean_inc(v_slotWait_3579_);
v_built_3580_ = lean_ctor_get_uint8(v_a_3569_, sizeof(void*)*5 + 3);
v_fst_3528_ = v_fst_3570_;
v_snd_3529_ = v_snd_3571_;
v_a_3530_ = v_a_3569_;
v_log_3531_ = v_log_3572_;
v_action_3532_ = v_action_3573_;
v_wantsRebuild_3533_ = v_wantsRebuild_3574_;
v_canceled_3534_ = v_canceled_3575_;
v_trace_3535_ = v_trace_3576_;
v_buildTime_3536_ = v_buildTime_3577_;
v_slotPrio_3537_ = v_slotPrio_3578_;
v_slotWait_3538_ = v_slotWait_3579_;
v_built_3539_ = v_built_3580_;
goto v___jp_3527_;
}
else
{
lean_object* v_a_3581_; lean_object* v_a_3582_; lean_object* v___x_3583_; 
lean_dec_ref(v___x_3526_);
lean_dec(v_a_3515_);
lean_dec_ref(v___f_3485_);
lean_dec_ref(v___f_3483_);
lean_dec_ref(v_traceFile_3463_);
v_a_3581_ = lean_ctor_get(v___x_3567_, 0);
lean_inc(v_a_3581_);
v_a_3582_ = lean_ctor_get(v___x_3567_, 1);
lean_inc(v_a_3582_);
lean_dec_ref_known(v___x_3567_, 2);
v___x_3583_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(v_err_3461_, v___f_3481_, v_block_3460_, v_a_3581_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v_a_3582_);
return v___x_3583_;
}
}
v___jp_3527_:
{
lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3542_; lean_object* v___x_3543_; 
v___x_3540_ = lean_box(0);
v___x_3541_ = lean_box(0);
v___x_3542_ = l___private_Lake_Build_Common_0__Lake_BuildMetadata_ofBuildCore(v_fst_3528_, v___x_3540_, v___x_3526_, v_snd_3529_, v___x_3541_, v___x_3541_);
lean_dec_ref(v_fst_3528_);
v___x_3543_ = l_Lake_BuildMetadata_writeFile(v_traceFile_3463_, v___x_3542_, v_heldReader_3464_);
if (lean_obj_tag(v___x_3543_) == 0)
{
lean_object* v___x_3544_; 
lean_dec_ref_known(v___x_3543_, 1);
v___x_3544_ = l_Lake_removeFileIfExists(v___x_3465_);
if (lean_obj_tag(v___x_3544_) == 0)
{
lean_dec_ref_known(v___x_3544_, 1);
lean_dec_ref(v___f_3481_);
lean_dec_ref(v_err_3461_);
if (v_action_3466_ == 5)
{
lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; 
lean_dec_ref(v_a_3530_);
v___x_3545_ = lean_box(0);
v___x_3546_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3546_, 0, v_log_3531_);
lean_ctor_set(v___x_3546_, 1, v_trace_3535_);
lean_ctor_set(v___x_3546_, 2, v_buildTime_3536_);
lean_ctor_set(v___x_3546_, 3, v_slotPrio_3537_);
lean_ctor_set(v___x_3546_, 4, v_slotWait_3538_);
lean_ctor_set_uint8(v___x_3546_, sizeof(void*)*5, v_action_3532_);
lean_ctor_set_uint8(v___x_3546_, sizeof(void*)*5 + 1, v_wantsRebuild_3533_);
lean_ctor_set_uint8(v___x_3546_, sizeof(void*)*5 + 2, v_canceled_3534_);
lean_ctor_set_uint8(v___x_3546_, sizeof(void*)*5 + 3, v___x_3467_);
v___x_3547_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8(v_a_3515_, v___x_3545_, v_block_3460_, v___f_3483_, v___f_3485_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___x_3546_);
lean_dec_ref(v___f_3485_);
return v___x_3547_;
}
else
{
lean_object* v___x_3548_; lean_object* v___x_3549_; 
lean_dec(v_slotWait_3538_);
lean_dec(v_slotPrio_3537_);
lean_dec(v_buildTime_3536_);
lean_dec_ref(v_trace_3535_);
lean_dec_ref(v_log_3531_);
v___x_3548_ = lean_box(0);
v___x_3549_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__8(v_a_3515_, v___x_3548_, v_block_3460_, v___f_3483_, v___f_3485_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v_a_3530_);
lean_dec_ref(v___f_3485_);
return v___x_3549_;
}
}
else
{
lean_object* v_a_3550_; lean_object* v_cancelTk_x3f_3551_; lean_object* v___x_3552_; lean_object* v___x_3553_; uint8_t v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; uint8_t v___x_3557_; 
lean_dec_ref(v_a_3530_);
lean_dec(v_a_3515_);
lean_dec_ref(v___f_3485_);
lean_dec_ref(v___f_3483_);
v_a_3550_ = lean_ctor_get(v___x_3544_, 0);
lean_inc(v_a_3550_);
lean_dec_ref_known(v___x_3544_, 1);
v_cancelTk_x3f_3551_ = lean_ctor_get(v___y_3476_, 13);
v___x_3552_ = lean_array_get_size(v_log_3531_);
v___x_3553_ = lean_io_error_to_string(v_a_3550_);
v___x_3554_ = 3;
v___x_3555_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3555_, 0, v___x_3553_);
lean_ctor_set_uint8(v___x_3555_, sizeof(void*)*1, v___x_3554_);
v___x_3556_ = lean_array_push(v_log_3531_, v___x_3555_);
v___x_3557_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3551_, v___x_3556_);
if (v_canceled_3534_ == 0)
{
v___y_3500_ = v_slotWait_3538_;
v___y_3501_ = v_buildTime_3536_;
v___y_3502_ = v_built_3539_;
v___y_3503_ = v_trace_3535_;
v___y_3504_ = v_slotPrio_3537_;
v___y_3505_ = v_action_3532_;
v___y_3506_ = v___x_3552_;
v___y_3507_ = v_wantsRebuild_3533_;
v___y_3508_ = v___x_3556_;
v___y_3509_ = v___x_3557_;
goto v___jp_3499_;
}
else
{
v___y_3500_ = v_slotWait_3538_;
v___y_3501_ = v_buildTime_3536_;
v___y_3502_ = v_built_3539_;
v___y_3503_ = v_trace_3535_;
v___y_3504_ = v_slotPrio_3537_;
v___y_3505_ = v_action_3532_;
v___y_3506_ = v___x_3552_;
v___y_3507_ = v_wantsRebuild_3533_;
v___y_3508_ = v___x_3556_;
v___y_3509_ = v_canceled_3534_;
goto v___jp_3499_;
}
}
}
else
{
lean_object* v_a_3558_; lean_object* v_cancelTk_x3f_3559_; lean_object* v___x_3560_; lean_object* v___x_3561_; uint8_t v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; uint8_t v___x_3565_; 
lean_dec_ref(v_a_3530_);
lean_dec(v_a_3515_);
lean_dec_ref(v___f_3485_);
lean_dec_ref(v___f_3483_);
v_a_3558_ = lean_ctor_get(v___x_3543_, 0);
lean_inc(v_a_3558_);
lean_dec_ref_known(v___x_3543_, 1);
v_cancelTk_x3f_3559_ = lean_ctor_get(v___y_3476_, 13);
v___x_3560_ = lean_array_get_size(v_log_3531_);
v___x_3561_ = lean_io_error_to_string(v_a_3558_);
v___x_3562_ = 3;
v___x_3563_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3563_, 0, v___x_3561_);
lean_ctor_set_uint8(v___x_3563_, sizeof(void*)*1, v___x_3562_);
v___x_3564_ = lean_array_push(v_log_3531_, v___x_3563_);
v___x_3565_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3559_, v___x_3564_);
if (v_canceled_3534_ == 0)
{
v___y_3487_ = v_slotWait_3538_;
v___y_3488_ = v_buildTime_3536_;
v___y_3489_ = v___x_3560_;
v___y_3490_ = v_built_3539_;
v___y_3491_ = v_trace_3535_;
v___y_3492_ = v_slotPrio_3537_;
v___y_3493_ = v_action_3532_;
v___y_3494_ = v_wantsRebuild_3533_;
v___y_3495_ = v___x_3564_;
v___y_3496_ = v___x_3565_;
goto v___jp_3486_;
}
else
{
v___y_3487_ = v_slotWait_3538_;
v___y_3488_ = v_buildTime_3536_;
v___y_3489_ = v___x_3560_;
v___y_3490_ = v_built_3539_;
v___y_3491_ = v_trace_3535_;
v___y_3492_ = v_slotPrio_3537_;
v___y_3493_ = v_action_3532_;
v___y_3494_ = v_wantsRebuild_3533_;
v___y_3495_ = v___x_3564_;
v___y_3496_ = v_canceled_3534_;
goto v___jp_3486_;
}
}
}
}
else
{
lean_object* v_a_3584_; lean_object* v_a_3585_; lean_object* v___x_3586_; 
lean_dec_ref(v___f_3485_);
lean_dec_ref(v___f_3483_);
lean_dec(v___x_3470_);
lean_dec_ref(v___x_3469_);
lean_dec(v_finalize_3468_);
lean_dec_ref(v_traceFile_3463_);
v_a_3584_ = lean_ctor_get(v___x_3513_, 0);
lean_inc(v_a_3584_);
v_a_3585_ = lean_ctor_get(v___x_3513_, 1);
lean_inc(v_a_3585_);
lean_dec_ref_known(v___x_3513_, 2);
v___x_3586_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(v_err_3461_, v___f_3481_, v_block_3460_, v_a_3584_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v_a_3585_);
return v___x_3586_;
}
v___jp_3486_:
{
lean_object* v___x_3497_; lean_object* v___x_3498_; 
v___x_3497_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3497_, 0, v___y_3495_);
lean_ctor_set(v___x_3497_, 1, v___y_3491_);
lean_ctor_set(v___x_3497_, 2, v___y_3488_);
lean_ctor_set(v___x_3497_, 3, v___y_3492_);
lean_ctor_set(v___x_3497_, 4, v___y_3487_);
lean_ctor_set_uint8(v___x_3497_, sizeof(void*)*5, v___y_3493_);
lean_ctor_set_uint8(v___x_3497_, sizeof(void*)*5 + 1, v___y_3494_);
lean_ctor_set_uint8(v___x_3497_, sizeof(void*)*5 + 2, v___y_3496_);
lean_ctor_set_uint8(v___x_3497_, sizeof(void*)*5 + 3, v___y_3490_);
v___x_3498_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(v_err_3461_, v___f_3481_, v_block_3460_, v___y_3489_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___x_3497_);
return v___x_3498_;
}
v___jp_3499_:
{
lean_object* v___x_3510_; lean_object* v___x_3511_; 
v___x_3510_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3510_, 0, v___y_3508_);
lean_ctor_set(v___x_3510_, 1, v___y_3503_);
lean_ctor_set(v___x_3510_, 2, v___y_3501_);
lean_ctor_set(v___x_3510_, 3, v___y_3504_);
lean_ctor_set(v___x_3510_, 4, v___y_3500_);
lean_ctor_set_uint8(v___x_3510_, sizeof(void*)*5, v___y_3505_);
lean_ctor_set_uint8(v___x_3510_, sizeof(void*)*5 + 1, v___y_3507_);
lean_ctor_set_uint8(v___x_3510_, sizeof(void*)*5 + 2, v___y_3509_);
lean_ctor_set_uint8(v___x_3510_, sizeof(void*)*5 + 3, v___y_3502_);
v___x_3511_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__7(v_err_3461_, v___f_3481_, v_block_3460_, v___y_3506_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___x_3510_);
return v___x_3511_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__9___boxed(lean_object** _args){
lean_object* v___f_3587_ = _args[0];
lean_object* v_ok_3588_ = _args[1];
lean_object* v_block_3589_ = _args[2];
lean_object* v_err_3590_ = _args[3];
lean_object* v_build_3591_ = _args[4];
lean_object* v_traceFile_3592_ = _args[5];
lean_object* v_heldReader_3593_ = _args[6];
lean_object* v___x_3594_ = _args[7];
lean_object* v_action_3595_ = _args[8];
lean_object* v___x_3596_ = _args[9];
lean_object* v_finalize_3597_ = _args[10];
lean_object* v___x_3598_ = _args[11];
lean_object* v___x_3599_ = _args[12];
lean_object* v_a_3600_ = _args[13];
lean_object* v___y_3601_ = _args[14];
lean_object* v___y_3602_ = _args[15];
lean_object* v___y_3603_ = _args[16];
lean_object* v___y_3604_ = _args[17];
lean_object* v___y_3605_ = _args[18];
lean_object* v___y_3606_ = _args[19];
lean_object* v___y_3607_ = _args[20];
_start:
{
uint8_t v_block_boxed_3608_; uint8_t v_heldReader_boxed_3609_; uint8_t v_action_boxed_3610_; uint8_t v___x_103222__boxed_3611_; lean_object* v_res_3612_; 
v_block_boxed_3608_ = lean_unbox(v_block_3589_);
v_heldReader_boxed_3609_ = lean_unbox(v_heldReader_3593_);
v_action_boxed_3610_ = lean_unbox(v_action_3595_);
v___x_103222__boxed_3611_ = lean_unbox(v___x_3596_);
v_res_3612_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__9(v___f_3587_, v_ok_3588_, v_block_boxed_3608_, v_err_3590_, v_build_3591_, v_traceFile_3592_, v_heldReader_boxed_3609_, v___x_3594_, v_action_boxed_3610_, v___x_103222__boxed_3611_, v_finalize_3597_, v___x_3598_, v___x_3599_, v_a_3600_, v___y_3601_, v___y_3602_, v___y_3603_, v___y_3604_, v___y_3605_, v___y_3606_);
lean_dec_ref(v___y_3605_);
lean_dec(v___y_3604_);
lean_dec(v___y_3603_);
lean_dec(v___y_3602_);
lean_dec_ref(v___x_3594_);
return v_res_3612_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10(uint8_t v_action_3614_, lean_object* v_traceFile_3615_, lean_object* v___f_3616_, lean_object* v_depTrace_3617_, lean_object* v___x_3618_, lean_object* v___f_3619_, lean_object* v_build_3620_, lean_object* v_finalize_3621_, lean_object* v___x_3622_, uint8_t v_block_3623_, lean_object* v_ok_3624_, lean_object* v_err_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_, lean_object* v___y_3629_, lean_object* v___y_3630_, lean_object* v___y_3631_){
_start:
{
lean_object* v___y_3634_; lean_object* v___y_3635_; uint8_t v___y_3636_; uint8_t v___y_3637_; lean_object* v___y_3638_; lean_object* v___y_3639_; lean_object* v___y_3640_; lean_object* v___y_3641_; lean_object* v___y_3642_; lean_object* v___y_3643_; lean_object* v___y_3644_; uint8_t v___y_3645_; lean_object* v___y_3646_; lean_object* v___y_3647_; uint8_t v___y_3648_; lean_object* v_toBuildConfig_3651_; lean_object* v_log_3652_; uint8_t v_action_3653_; uint8_t v_wantsRebuild_3654_; uint8_t v_canceled_3655_; lean_object* v_trace_3656_; lean_object* v_buildTime_3657_; lean_object* v_slotPrio_3658_; lean_object* v_slotWait_3659_; uint8_t v_built_3660_; lean_object* v___x_3662_; uint8_t v_isShared_3663_; uint8_t v_isSharedCheck_3728_; 
v_toBuildConfig_3651_ = lean_ctor_get(v___y_3630_, 0);
v_log_3652_ = lean_ctor_get(v___y_3631_, 0);
v_action_3653_ = lean_ctor_get_uint8(v___y_3631_, sizeof(void*)*5);
v_wantsRebuild_3654_ = lean_ctor_get_uint8(v___y_3631_, sizeof(void*)*5 + 1);
v_canceled_3655_ = lean_ctor_get_uint8(v___y_3631_, sizeof(void*)*5 + 2);
v_trace_3656_ = lean_ctor_get(v___y_3631_, 1);
v_buildTime_3657_ = lean_ctor_get(v___y_3631_, 2);
v_slotPrio_3658_ = lean_ctor_get(v___y_3631_, 3);
v_slotWait_3659_ = lean_ctor_get(v___y_3631_, 4);
v_built_3660_ = lean_ctor_get_uint8(v___y_3631_, sizeof(void*)*5 + 3);
v_isSharedCheck_3728_ = !lean_is_exclusive(v___y_3631_);
if (v_isSharedCheck_3728_ == 0)
{
v___x_3662_ = v___y_3631_;
v_isShared_3663_ = v_isSharedCheck_3728_;
goto v_resetjp_3661_;
}
else
{
lean_inc(v_slotWait_3659_);
lean_inc(v_slotPrio_3658_);
lean_inc(v_buildTime_3657_);
lean_inc(v_trace_3656_);
lean_inc(v_log_3652_);
lean_dec(v___y_3631_);
v___x_3662_ = lean_box(0);
v_isShared_3663_ = v_isSharedCheck_3728_;
goto v_resetjp_3661_;
}
v___jp_3633_:
{
lean_object* v___x_3649_; lean_object* v___x_3650_; 
v___x_3649_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3649_, 0, v___y_3643_);
lean_ctor_set(v___x_3649_, 1, v___y_3644_);
lean_ctor_set(v___x_3649_, 2, v___y_3646_);
lean_ctor_set(v___x_3649_, 3, v___y_3639_);
lean_ctor_set(v___x_3649_, 4, v___y_3647_);
lean_ctor_set_uint8(v___x_3649_, sizeof(void*)*5, v___y_3645_);
lean_ctor_set_uint8(v___x_3649_, sizeof(void*)*5 + 1, v___y_3637_);
lean_ctor_set_uint8(v___x_3649_, sizeof(void*)*5 + 2, v___y_3648_);
lean_ctor_set_uint8(v___x_3649_, sizeof(void*)*5 + 3, v___y_3636_);
lean_inc_ref(v___y_3635_);
lean_inc(v___y_3640_);
lean_inc(v___y_3638_);
lean_inc(v___y_3642_);
v___x_3650_ = lean_apply_8(v_err_3625_, v___y_3634_, v___y_3641_, v___y_3642_, v___y_3638_, v___y_3640_, v___y_3635_, v___x_3649_, lean_box(0));
return v___x_3650_;
}
v_resetjp_3661_:
{
lean_object* v_cancelTk_x3f_3664_; uint8_t v_noBuild_3665_; uint8_t v_noRestore_3666_; uint8_t v_heldReader_3667_; uint8_t v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___y_3672_; lean_object* v___y_3673_; lean_object* v___y_3674_; lean_object* v___y_3675_; lean_object* v___y_3676_; uint8_t v_noRestore_3677_; lean_object* v_cancelTk_x3f_3678_; lean_object* v_log_3679_; uint8_t v_action_3680_; uint8_t v_canceled_3681_; lean_object* v_trace_3682_; lean_object* v_buildTime_3683_; lean_object* v_slotPrio_3684_; lean_object* v_slotWait_3685_; uint8_t v_built_3686_; 
v_cancelTk_x3f_3664_ = lean_ctor_get(v___y_3630_, 13);
v_noBuild_3665_ = lean_ctor_get_uint8(v_toBuildConfig_3651_, sizeof(void*)*6 + 2);
v_noRestore_3666_ = lean_ctor_get_uint8(v_toBuildConfig_3651_, sizeof(void*)*6 + 3);
v_heldReader_3667_ = lean_ctor_get_uint8(v_toBuildConfig_3651_, sizeof(void*)*6 + 8);
v___x_3668_ = l_Lake_JobAction_merge(v_action_3653_, v_action_3614_);
v___x_3669_ = ((lean_object*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___closed__0));
lean_inc_ref(v_traceFile_3615_);
v___x_3670_ = l_System_FilePath_addExtension(v_traceFile_3615_, v___x_3669_);
if (v_noBuild_3665_ == 0)
{
if (v_heldReader_3667_ == 0)
{
lean_object* v___x_3719_; uint8_t v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; lean_object* v___x_3724_; lean_object* v___f_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; 
lean_del_object(v___x_3662_);
lean_dec_ref(v___f_3616_);
v___x_3719_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_3719_, 0, v_log_3652_);
lean_ctor_set(v___x_3719_, 1, v_trace_3656_);
lean_ctor_set(v___x_3719_, 2, v_buildTime_3657_);
lean_ctor_set(v___x_3719_, 3, v_slotPrio_3658_);
lean_ctor_set(v___x_3719_, 4, v_slotWait_3659_);
lean_ctor_set_uint8(v___x_3719_, sizeof(void*)*5, v___x_3668_);
lean_ctor_set_uint8(v___x_3719_, sizeof(void*)*5 + 1, v_wantsRebuild_3654_);
lean_ctor_set_uint8(v___x_3719_, sizeof(void*)*5 + 2, v_canceled_3655_);
lean_ctor_set_uint8(v___x_3719_, sizeof(void*)*5 + 3, v_built_3660_);
v___x_3720_ = 1;
v___x_3721_ = lean_box(v_block_3623_);
v___x_3722_ = lean_box(v_heldReader_3667_);
v___x_3723_ = lean_box(v_action_3614_);
v___x_3724_ = lean_box(v___x_3720_);
lean_inc_ref(v_err_3625_);
lean_inc_ref(v___f_3619_);
v___f_3725_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__9___boxed), 21, 13);
lean_closure_set(v___f_3725_, 0, v___f_3619_);
lean_closure_set(v___f_3725_, 1, v_ok_3624_);
lean_closure_set(v___f_3725_, 2, v___x_3721_);
lean_closure_set(v___f_3725_, 3, v_err_3625_);
lean_closure_set(v___f_3725_, 4, v_build_3620_);
lean_closure_set(v___f_3725_, 5, v_traceFile_3615_);
lean_closure_set(v___f_3725_, 6, v___x_3722_);
lean_closure_set(v___f_3725_, 7, v___x_3670_);
lean_closure_set(v___f_3725_, 8, v___x_3723_);
lean_closure_set(v___f_3725_, 9, v___x_3724_);
lean_closure_set(v___f_3725_, 10, v_finalize_3621_);
lean_closure_set(v___f_3725_, 11, v___x_3622_);
lean_closure_set(v___f_3725_, 12, v___x_3618_);
v___x_3726_ = lean_box(v_block_3623_);
lean_inc_ref(v___y_3630_);
lean_inc(v___y_3629_);
lean_inc(v___y_3628_);
lean_inc(v___y_3627_);
v___x_3727_ = lean_apply_10(v___f_3619_, v___x_3726_, v___f_3725_, v_err_3625_, v___y_3626_, v___y_3627_, v___y_3628_, v___y_3629_, v___y_3630_, v___x_3719_, lean_box(0));
return v___x_3727_;
}
else
{
lean_dec_ref(v___x_3622_);
lean_dec(v_finalize_3621_);
lean_dec_ref(v_build_3620_);
lean_dec_ref(v___f_3619_);
v___y_3672_ = v___y_3626_;
v___y_3673_ = v___y_3627_;
v___y_3674_ = v___y_3628_;
v___y_3675_ = v___y_3629_;
v___y_3676_ = v___y_3630_;
v_noRestore_3677_ = v_noRestore_3666_;
v_cancelTk_x3f_3678_ = v_cancelTk_x3f_3664_;
v_log_3679_ = v_log_3652_;
v_action_3680_ = v___x_3668_;
v_canceled_3681_ = v_canceled_3655_;
v_trace_3682_ = v_trace_3656_;
v_buildTime_3683_ = v_buildTime_3657_;
v_slotPrio_3684_ = v_slotPrio_3658_;
v_slotWait_3685_ = v_slotWait_3659_;
v_built_3686_ = v_built_3660_;
goto v___jp_3671_;
}
}
else
{
lean_dec_ref(v___x_3622_);
lean_dec(v_finalize_3621_);
lean_dec_ref(v_build_3620_);
lean_dec_ref(v___f_3619_);
v___y_3672_ = v___y_3626_;
v___y_3673_ = v___y_3627_;
v___y_3674_ = v___y_3628_;
v___y_3675_ = v___y_3629_;
v___y_3676_ = v___y_3630_;
v_noRestore_3677_ = v_noRestore_3666_;
v_cancelTk_x3f_3678_ = v_cancelTk_x3f_3664_;
v_log_3679_ = v_log_3652_;
v_action_3680_ = v___x_3668_;
v_canceled_3681_ = v_canceled_3655_;
v_trace_3682_ = v_trace_3656_;
v_buildTime_3683_ = v_buildTime_3657_;
v_slotPrio_3684_ = v_slotPrio_3658_;
v_slotWait_3685_ = v_slotWait_3659_;
v_built_3686_ = v_built_3660_;
goto v___jp_3671_;
}
v___jp_3671_:
{
uint8_t v___x_3687_; 
v___x_3687_ = 1;
if (v_noRestore_3677_ == 0)
{
uint8_t v___x_3688_; 
v___x_3688_ = l_System_FilePath_pathExists(v_traceFile_3615_);
lean_dec_ref(v_traceFile_3615_);
if (v___x_3688_ == 0)
{
lean_object* v___x_3690_; 
lean_dec_ref(v___x_3670_);
lean_dec(v___x_3618_);
if (v_isShared_3663_ == 0)
{
lean_ctor_set(v___x_3662_, 4, v_slotWait_3685_);
lean_ctor_set(v___x_3662_, 3, v_slotPrio_3684_);
lean_ctor_set(v___x_3662_, 2, v_buildTime_3683_);
lean_ctor_set(v___x_3662_, 1, v_trace_3682_);
lean_ctor_set(v___x_3662_, 0, v_log_3679_);
v___x_3690_ = v___x_3662_;
goto v_reusejp_3689_;
}
else
{
lean_object* v_reuseFailAlloc_3694_; 
v_reuseFailAlloc_3694_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3694_, 0, v_log_3679_);
lean_ctor_set(v_reuseFailAlloc_3694_, 1, v_trace_3682_);
lean_ctor_set(v_reuseFailAlloc_3694_, 2, v_buildTime_3683_);
lean_ctor_set(v_reuseFailAlloc_3694_, 3, v_slotPrio_3684_);
lean_ctor_set(v_reuseFailAlloc_3694_, 4, v_slotWait_3685_);
v___x_3690_ = v_reuseFailAlloc_3694_;
goto v_reusejp_3689_;
}
v_reusejp_3689_:
{
lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; 
lean_ctor_set_uint8(v___x_3690_, sizeof(void*)*5, v_action_3680_);
lean_ctor_set_uint8(v___x_3690_, sizeof(void*)*5 + 1, v___x_3687_);
lean_ctor_set_uint8(v___x_3690_, sizeof(void*)*5 + 2, v_canceled_3681_);
lean_ctor_set_uint8(v___x_3690_, sizeof(void*)*5 + 3, v_built_3686_);
v___x_3691_ = lean_box(0);
v___x_3692_ = lean_box(v_block_3623_);
lean_inc_ref(v___y_3676_);
lean_inc(v___y_3675_);
lean_inc(v___y_3674_);
lean_inc(v___y_3673_);
v___x_3693_ = lean_apply_11(v___f_3616_, v___x_3691_, v___x_3692_, v_ok_3624_, v_err_3625_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_, v___y_3676_, v___x_3690_, lean_box(0));
return v___x_3693_;
}
}
else
{
lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; 
v___x_3695_ = lean_box(0);
v___x_3696_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_3697_ = lean_box(0);
v___x_3698_ = l___private_Lake_Build_Common_0__Lake_BuildMetadata_ofBuildCore(v_depTrace_3617_, v___x_3695_, v___x_3696_, v___x_3618_, v___x_3697_, v___x_3697_);
v___x_3699_ = l_Lake_BuildMetadata_writeFile(v___x_3670_, v___x_3698_, v_noRestore_3677_);
if (lean_obj_tag(v___x_3699_) == 0)
{
lean_object* v_a_3700_; lean_object* v___x_3702_; 
v_a_3700_ = lean_ctor_get(v___x_3699_, 0);
lean_inc(v_a_3700_);
lean_dec_ref_known(v___x_3699_, 1);
if (v_isShared_3663_ == 0)
{
lean_ctor_set(v___x_3662_, 4, v_slotWait_3685_);
lean_ctor_set(v___x_3662_, 3, v_slotPrio_3684_);
lean_ctor_set(v___x_3662_, 2, v_buildTime_3683_);
lean_ctor_set(v___x_3662_, 1, v_trace_3682_);
lean_ctor_set(v___x_3662_, 0, v_log_3679_);
v___x_3702_ = v___x_3662_;
goto v_reusejp_3701_;
}
else
{
lean_object* v_reuseFailAlloc_3705_; 
v_reuseFailAlloc_3705_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3705_, 0, v_log_3679_);
lean_ctor_set(v_reuseFailAlloc_3705_, 1, v_trace_3682_);
lean_ctor_set(v_reuseFailAlloc_3705_, 2, v_buildTime_3683_);
lean_ctor_set(v_reuseFailAlloc_3705_, 3, v_slotPrio_3684_);
lean_ctor_set(v_reuseFailAlloc_3705_, 4, v_slotWait_3685_);
v___x_3702_ = v_reuseFailAlloc_3705_;
goto v_reusejp_3701_;
}
v_reusejp_3701_:
{
lean_object* v___x_3703_; lean_object* v___x_3704_; 
lean_ctor_set_uint8(v___x_3702_, sizeof(void*)*5, v_action_3680_);
lean_ctor_set_uint8(v___x_3702_, sizeof(void*)*5 + 1, v___x_3687_);
lean_ctor_set_uint8(v___x_3702_, sizeof(void*)*5 + 2, v_canceled_3681_);
lean_ctor_set_uint8(v___x_3702_, sizeof(void*)*5 + 3, v_built_3686_);
v___x_3703_ = lean_box(v_block_3623_);
lean_inc_ref(v___y_3676_);
lean_inc(v___y_3675_);
lean_inc(v___y_3674_);
lean_inc(v___y_3673_);
v___x_3704_ = lean_apply_11(v___f_3616_, v_a_3700_, v___x_3703_, v_ok_3624_, v_err_3625_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_, v___y_3676_, v___x_3702_, lean_box(0));
return v___x_3704_;
}
}
else
{
lean_object* v_a_3706_; lean_object* v___x_3707_; uint8_t v___x_3708_; lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; uint8_t v___x_3712_; 
lean_del_object(v___x_3662_);
lean_dec_ref(v_ok_3624_);
lean_dec_ref(v___f_3616_);
v_a_3706_ = lean_ctor_get(v___x_3699_, 0);
lean_inc(v_a_3706_);
lean_dec_ref_known(v___x_3699_, 1);
v___x_3707_ = lean_io_error_to_string(v_a_3706_);
v___x_3708_ = 3;
v___x_3709_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3709_, 0, v___x_3707_);
lean_ctor_set_uint8(v___x_3709_, sizeof(void*)*1, v___x_3708_);
v___x_3710_ = lean_array_get_size(v_log_3679_);
v___x_3711_ = lean_array_push(v_log_3679_, v___x_3709_);
v___x_3712_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3678_, v___x_3711_);
if (v_canceled_3681_ == 0)
{
v___y_3634_ = v___x_3710_;
v___y_3635_ = v___y_3676_;
v___y_3636_ = v_built_3686_;
v___y_3637_ = v___x_3687_;
v___y_3638_ = v___y_3674_;
v___y_3639_ = v_slotPrio_3684_;
v___y_3640_ = v___y_3675_;
v___y_3641_ = v___y_3672_;
v___y_3642_ = v___y_3673_;
v___y_3643_ = v___x_3711_;
v___y_3644_ = v_trace_3682_;
v___y_3645_ = v_action_3680_;
v___y_3646_ = v_buildTime_3683_;
v___y_3647_ = v_slotWait_3685_;
v___y_3648_ = v___x_3712_;
goto v___jp_3633_;
}
else
{
v___y_3634_ = v___x_3710_;
v___y_3635_ = v___y_3676_;
v___y_3636_ = v_built_3686_;
v___y_3637_ = v___x_3687_;
v___y_3638_ = v___y_3674_;
v___y_3639_ = v_slotPrio_3684_;
v___y_3640_ = v___y_3675_;
v___y_3641_ = v___y_3672_;
v___y_3642_ = v___y_3673_;
v___y_3643_ = v___x_3711_;
v___y_3644_ = v_trace_3682_;
v___y_3645_ = v_action_3680_;
v___y_3646_ = v_buildTime_3683_;
v___y_3647_ = v_slotWait_3685_;
v___y_3648_ = v_canceled_3681_;
goto v___jp_3633_;
}
}
}
}
else
{
lean_object* v___x_3714_; 
lean_dec_ref(v___x_3670_);
lean_dec(v___x_3618_);
lean_dec_ref(v_traceFile_3615_);
if (v_isShared_3663_ == 0)
{
lean_ctor_set(v___x_3662_, 4, v_slotWait_3685_);
lean_ctor_set(v___x_3662_, 3, v_slotPrio_3684_);
lean_ctor_set(v___x_3662_, 2, v_buildTime_3683_);
lean_ctor_set(v___x_3662_, 1, v_trace_3682_);
lean_ctor_set(v___x_3662_, 0, v_log_3679_);
v___x_3714_ = v___x_3662_;
goto v_reusejp_3713_;
}
else
{
lean_object* v_reuseFailAlloc_3718_; 
v_reuseFailAlloc_3718_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3718_, 0, v_log_3679_);
lean_ctor_set(v_reuseFailAlloc_3718_, 1, v_trace_3682_);
lean_ctor_set(v_reuseFailAlloc_3718_, 2, v_buildTime_3683_);
lean_ctor_set(v_reuseFailAlloc_3718_, 3, v_slotPrio_3684_);
lean_ctor_set(v_reuseFailAlloc_3718_, 4, v_slotWait_3685_);
v___x_3714_ = v_reuseFailAlloc_3718_;
goto v_reusejp_3713_;
}
v_reusejp_3713_:
{
lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; 
lean_ctor_set_uint8(v___x_3714_, sizeof(void*)*5, v_action_3680_);
lean_ctor_set_uint8(v___x_3714_, sizeof(void*)*5 + 1, v___x_3687_);
lean_ctor_set_uint8(v___x_3714_, sizeof(void*)*5 + 2, v_canceled_3681_);
lean_ctor_set_uint8(v___x_3714_, sizeof(void*)*5 + 3, v_built_3686_);
v___x_3715_ = lean_box(0);
v___x_3716_ = lean_box(v_block_3623_);
lean_inc_ref(v___y_3676_);
lean_inc(v___y_3675_);
lean_inc(v___y_3674_);
lean_inc(v___y_3673_);
v___x_3717_ = lean_apply_11(v___f_3616_, v___x_3715_, v___x_3716_, v_ok_3624_, v_err_3625_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_, v___y_3676_, v___x_3714_, lean_box(0));
return v___x_3717_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___boxed(lean_object** _args){
lean_object* v_action_3729_ = _args[0];
lean_object* v_traceFile_3730_ = _args[1];
lean_object* v___f_3731_ = _args[2];
lean_object* v_depTrace_3732_ = _args[3];
lean_object* v___x_3733_ = _args[4];
lean_object* v___f_3734_ = _args[5];
lean_object* v_build_3735_ = _args[6];
lean_object* v_finalize_3736_ = _args[7];
lean_object* v___x_3737_ = _args[8];
lean_object* v_block_3738_ = _args[9];
lean_object* v_ok_3739_ = _args[10];
lean_object* v_err_3740_ = _args[11];
lean_object* v___y_3741_ = _args[12];
lean_object* v___y_3742_ = _args[13];
lean_object* v___y_3743_ = _args[14];
lean_object* v___y_3744_ = _args[15];
lean_object* v___y_3745_ = _args[16];
lean_object* v___y_3746_ = _args[17];
lean_object* v___y_3747_ = _args[18];
_start:
{
uint8_t v_action_boxed_3748_; uint8_t v_block_boxed_3749_; lean_object* v_res_3750_; 
v_action_boxed_3748_ = lean_unbox(v_action_3729_);
v_block_boxed_3749_ = lean_unbox(v_block_3738_);
v_res_3750_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10(v_action_boxed_3748_, v_traceFile_3730_, v___f_3731_, v_depTrace_3732_, v___x_3733_, v___f_3734_, v_build_3735_, v_finalize_3736_, v___x_3737_, v_block_boxed_3749_, v_ok_3739_, v_err_3740_, v___y_3741_, v___y_3742_, v___y_3743_, v___y_3744_, v___y_3745_, v___y_3746_);
lean_dec_ref(v___y_3745_);
lean_dec(v___y_3744_);
lean_dec(v___y_3743_);
lean_dec(v___y_3742_);
lean_dec_ref(v_depTrace_3732_);
return v_res_3750_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg(lean_object* v___x_3753_, lean_object* v_depTrace_3754_, lean_object* v_traceFile_3755_, lean_object* v_build_3756_, uint8_t v_action_3757_, lean_object* v_finalize_3758_, lean_object* v___y_3759_, lean_object* v___y_3760_, lean_object* v___y_3761_, lean_object* v___y_3762_, lean_object* v___y_3763_, lean_object* v___y_3764_){
_start:
{
lean_object* v___f_3766_; lean_object* v___f_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v___f_3770_; lean_object* v___x_3771_; 
v___f_3766_ = ((lean_object*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__0));
v___f_3767_ = ((lean_object*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___closed__1));
v___x_3768_ = lean_box(0);
v___x_3769_ = lean_box(v_action_3757_);
v___f_3770_ = lean_alloc_closure((void*)(l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___lam__10___boxed), 19, 9);
lean_closure_set(v___f_3770_, 0, v___x_3769_);
lean_closure_set(v___f_3770_, 1, v_traceFile_3755_);
lean_closure_set(v___f_3770_, 2, v___f_3767_);
lean_closure_set(v___f_3770_, 3, v_depTrace_3754_);
lean_closure_set(v___f_3770_, 4, v___x_3768_);
lean_closure_set(v___f_3770_, 5, v___f_3766_);
lean_closure_set(v___f_3770_, 6, v_build_3756_);
lean_closure_set(v___f_3770_, 7, v_finalize_3758_);
lean_closure_set(v___f_3770_, 8, v___x_3753_);
v___x_3771_ = l_Lake_JobK_block___redArg(v___f_3770_, v___y_3759_, v___y_3760_, v___y_3761_, v___y_3762_, v___y_3763_, v___y_3764_);
return v___x_3771_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg___boxed(lean_object* v___x_3772_, lean_object* v_depTrace_3773_, lean_object* v_traceFile_3774_, lean_object* v_build_3775_, lean_object* v_action_3776_, lean_object* v_finalize_3777_, lean_object* v___y_3778_, lean_object* v___y_3779_, lean_object* v___y_3780_, lean_object* v___y_3781_, lean_object* v___y_3782_, lean_object* v___y_3783_, lean_object* v___y_3784_){
_start:
{
uint8_t v_action_boxed_3785_; lean_object* v_res_3786_; 
v_action_boxed_3785_ = lean_unbox(v_action_3776_);
v_res_3786_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg(v___x_3772_, v_depTrace_3773_, v_traceFile_3774_, v_build_3775_, v_action_boxed_3785_, v_finalize_3777_, v___y_3778_, v___y_3779_, v___y_3780_, v___y_3781_, v___y_3782_, v___y_3783_);
lean_dec_ref(v___y_3782_);
lean_dec(v___y_3781_);
lean_dec(v___y_3780_);
lean_dec(v___y_3779_);
return v_res_3786_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(lean_object* v___x_3787_, lean_object* v_depTrace_3788_, lean_object* v_traceFile_3789_, lean_object* v_build_3790_, uint8_t v_action_3791_, lean_object* v_localHash_x3f_3792_, lean_object* v_finalize_3793_, lean_object* v___y_3794_, lean_object* v___y_3795_, lean_object* v___y_3796_, lean_object* v___y_3797_, lean_object* v___y_3798_, lean_object* v___y_3799_){
_start:
{
lean_object* v___x_3801_; 
v___x_3801_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg(v___x_3787_, v_depTrace_3788_, v_traceFile_3789_, v_build_3790_, v_action_3791_, v_finalize_3793_, v___y_3794_, v___y_3795_, v___y_3796_, v___y_3797_, v___y_3798_, v___y_3799_);
return v___x_3801_;
}
}
LEAN_EXPORT lean_object* l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___boxed(lean_object* v___x_3802_, lean_object* v_depTrace_3803_, lean_object* v_traceFile_3804_, lean_object* v_build_3805_, lean_object* v_action_3806_, lean_object* v_localHash_x3f_3807_, lean_object* v_finalize_3808_, lean_object* v___y_3809_, lean_object* v___y_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_, lean_object* v___y_3813_, lean_object* v___y_3814_, lean_object* v___y_3815_){
_start:
{
uint8_t v_action_boxed_3816_; lean_object* v_res_3817_; 
v_action_boxed_3816_ = lean_unbox(v_action_3806_);
v_res_3817_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(v___x_3802_, v_depTrace_3803_, v_traceFile_3804_, v_build_3805_, v_action_boxed_3816_, v_localHash_x3f_3807_, v_finalize_3808_, v___y_3809_, v___y_3810_, v___y_3811_, v___y_3812_, v___y_3813_, v___y_3814_);
lean_dec_ref(v___y_3813_);
lean_dec(v___y_3812_);
lean_dec(v___y_3811_);
lean_dec(v___y_3810_);
lean_dec(v_localHash_x3f_3807_);
return v_res_3817_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__0(lean_object* v_x_3818_, lean_object* v___y_3819_){
_start:
{
lean_object* v___x_3821_; lean_object* v___x_3822_; 
v___x_3821_ = lean_box(0);
v___x_3822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3822_, 0, v___x_3821_);
lean_ctor_set(v___x_3822_, 1, v___y_3819_);
return v___x_3822_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__0___boxed(lean_object* v_x_3823_, lean_object* v___y_3824_, lean_object* v___y_3825_){
_start:
{
lean_object* v_res_3826_; 
v_res_3826_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__0(v_x_3823_, v___y_3824_);
lean_dec_ref(v_x_3823_);
return v_res_3826_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__1(lean_object* v_unpacking_3827_, lean_object* v_self_3828_, lean_object* v_archiveFile_3829_, lean_object* v_____r_3830_, lean_object* v___y_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_, lean_object* v___y_3834_, lean_object* v___y_3835_, lean_object* v___y_3836_){
_start:
{
lean_object* v_log_3838_; uint8_t v_action_3839_; uint8_t v_wantsRebuild_3840_; uint8_t v_canceled_3841_; lean_object* v_trace_3842_; lean_object* v_buildTime_3843_; lean_object* v_slotPrio_3844_; lean_object* v_slotWait_3845_; uint8_t v_built_3846_; lean_object* v___x_3848_; uint8_t v_isShared_3849_; uint8_t v_isSharedCheck_3926_; 
v_log_3838_ = lean_ctor_get(v___y_3836_, 0);
v_action_3839_ = lean_ctor_get_uint8(v___y_3836_, sizeof(void*)*5);
v_wantsRebuild_3840_ = lean_ctor_get_uint8(v___y_3836_, sizeof(void*)*5 + 1);
v_canceled_3841_ = lean_ctor_get_uint8(v___y_3836_, sizeof(void*)*5 + 2);
v_trace_3842_ = lean_ctor_get(v___y_3836_, 1);
v_buildTime_3843_ = lean_ctor_get(v___y_3836_, 2);
v_slotPrio_3844_ = lean_ctor_get(v___y_3836_, 3);
v_slotWait_3845_ = lean_ctor_get(v___y_3836_, 4);
v_built_3846_ = lean_ctor_get_uint8(v___y_3836_, sizeof(void*)*5 + 3);
v_isSharedCheck_3926_ = !lean_is_exclusive(v___y_3836_);
if (v_isSharedCheck_3926_ == 0)
{
v___x_3848_ = v___y_3836_;
v_isShared_3849_ = v_isSharedCheck_3926_;
goto v_resetjp_3847_;
}
else
{
lean_inc(v_slotWait_3845_);
lean_inc(v_slotPrio_3844_);
lean_inc(v_buildTime_3843_);
lean_inc(v_trace_3842_);
lean_inc(v_log_3838_);
lean_dec(v___y_3836_);
v___x_3848_ = lean_box(0);
v_isShared_3849_ = v_isSharedCheck_3926_;
goto v_resetjp_3847_;
}
v_resetjp_3847_:
{
uint8_t v___x_3850_; uint8_t v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; 
v___x_3850_ = 3;
v___x_3851_ = l_Lake_JobAction_merge(v_action_3839_, v___x_3850_);
v___x_3852_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_3853_ = l_IO_FS_writeFile(v_unpacking_3827_, v___x_3852_);
if (lean_obj_tag(v___x_3853_) == 0)
{
lean_object* v___x_3854_; 
lean_dec_ref_known(v___x_3853_, 1);
lean_inc_ref(v_archiveFile_3829_);
lean_inc_ref(v_self_3828_);
v___x_3854_ = l_Lake_Package_unpackBuildArchive(v_self_3828_, v_archiveFile_3829_, v_log_3838_);
if (lean_obj_tag(v___x_3854_) == 0)
{
lean_object* v_a_3855_; lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3883_; 
lean_dec_ref(v_archiveFile_3829_);
lean_dec_ref(v_self_3828_);
v_a_3855_ = lean_ctor_get(v___x_3854_, 1);
v_isSharedCheck_3883_ = !lean_is_exclusive(v___x_3854_);
if (v_isSharedCheck_3883_ == 0)
{
lean_object* v_unused_3884_; 
v_unused_3884_ = lean_ctor_get(v___x_3854_, 0);
lean_dec(v_unused_3884_);
v___x_3857_ = v___x_3854_;
v_isShared_3858_ = v_isSharedCheck_3883_;
goto v_resetjp_3856_;
}
else
{
lean_inc(v_a_3855_);
lean_dec(v___x_3854_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3883_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3859_; 
v___x_3859_ = l_Lake_removeFileIfExists(v_unpacking_3827_);
if (lean_obj_tag(v___x_3859_) == 0)
{
lean_object* v_a_3860_; lean_object* v___x_3862_; 
v_a_3860_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_a_3860_);
lean_dec_ref_known(v___x_3859_, 1);
if (v_isShared_3849_ == 0)
{
lean_ctor_set(v___x_3848_, 0, v_a_3855_);
v___x_3862_ = v___x_3848_;
goto v_reusejp_3861_;
}
else
{
lean_object* v_reuseFailAlloc_3866_; 
v_reuseFailAlloc_3866_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3866_, 0, v_a_3855_);
lean_ctor_set(v_reuseFailAlloc_3866_, 1, v_trace_3842_);
lean_ctor_set(v_reuseFailAlloc_3866_, 2, v_buildTime_3843_);
lean_ctor_set(v_reuseFailAlloc_3866_, 3, v_slotPrio_3844_);
lean_ctor_set(v_reuseFailAlloc_3866_, 4, v_slotWait_3845_);
lean_ctor_set_uint8(v_reuseFailAlloc_3866_, sizeof(void*)*5 + 1, v_wantsRebuild_3840_);
lean_ctor_set_uint8(v_reuseFailAlloc_3866_, sizeof(void*)*5 + 2, v_canceled_3841_);
lean_ctor_set_uint8(v_reuseFailAlloc_3866_, sizeof(void*)*5 + 3, v_built_3846_);
v___x_3862_ = v_reuseFailAlloc_3866_;
goto v_reusejp_3861_;
}
v_reusejp_3861_:
{
lean_object* v___x_3864_; 
lean_ctor_set_uint8(v___x_3862_, sizeof(void*)*5, v___x_3851_);
if (v_isShared_3858_ == 0)
{
lean_ctor_set(v___x_3857_, 1, v___x_3862_);
lean_ctor_set(v___x_3857_, 0, v_a_3860_);
v___x_3864_ = v___x_3857_;
goto v_reusejp_3863_;
}
else
{
lean_object* v_reuseFailAlloc_3865_; 
v_reuseFailAlloc_3865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3865_, 0, v_a_3860_);
lean_ctor_set(v_reuseFailAlloc_3865_, 1, v___x_3862_);
v___x_3864_ = v_reuseFailAlloc_3865_;
goto v_reusejp_3863_;
}
v_reusejp_3863_:
{
return v___x_3864_;
}
}
}
else
{
lean_object* v_a_3867_; lean_object* v_cancelTk_x3f_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; uint8_t v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; uint8_t v___x_3874_; uint8_t v___y_3876_; 
v_a_3867_ = lean_ctor_get(v___x_3859_, 0);
lean_inc(v_a_3867_);
lean_dec_ref_known(v___x_3859_, 1);
v_cancelTk_x3f_3868_ = lean_ctor_get(v___y_3835_, 13);
v___x_3869_ = lean_array_get_size(v_a_3855_);
v___x_3870_ = lean_io_error_to_string(v_a_3867_);
v___x_3871_ = 3;
v___x_3872_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3872_, 0, v___x_3870_);
lean_ctor_set_uint8(v___x_3872_, sizeof(void*)*1, v___x_3871_);
v___x_3873_ = lean_array_push(v_a_3855_, v___x_3872_);
v___x_3874_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3868_, v___x_3873_);
if (v_canceled_3841_ == 0)
{
v___y_3876_ = v___x_3874_;
goto v___jp_3875_;
}
else
{
v___y_3876_ = v_canceled_3841_;
goto v___jp_3875_;
}
v___jp_3875_:
{
lean_object* v___x_3878_; 
if (v_isShared_3849_ == 0)
{
lean_ctor_set(v___x_3848_, 0, v___x_3873_);
v___x_3878_ = v___x_3848_;
goto v_reusejp_3877_;
}
else
{
lean_object* v_reuseFailAlloc_3882_; 
v_reuseFailAlloc_3882_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3882_, 0, v___x_3873_);
lean_ctor_set(v_reuseFailAlloc_3882_, 1, v_trace_3842_);
lean_ctor_set(v_reuseFailAlloc_3882_, 2, v_buildTime_3843_);
lean_ctor_set(v_reuseFailAlloc_3882_, 3, v_slotPrio_3844_);
lean_ctor_set(v_reuseFailAlloc_3882_, 4, v_slotWait_3845_);
lean_ctor_set_uint8(v_reuseFailAlloc_3882_, sizeof(void*)*5 + 1, v_wantsRebuild_3840_);
lean_ctor_set_uint8(v_reuseFailAlloc_3882_, sizeof(void*)*5 + 3, v_built_3846_);
v___x_3878_ = v_reuseFailAlloc_3882_;
goto v_reusejp_3877_;
}
v_reusejp_3877_:
{
lean_object* v___x_3880_; 
lean_ctor_set_uint8(v___x_3878_, sizeof(void*)*5, v___x_3851_);
lean_ctor_set_uint8(v___x_3878_, sizeof(void*)*5 + 2, v___y_3876_);
if (v_isShared_3858_ == 0)
{
lean_ctor_set_tag(v___x_3857_, 1);
lean_ctor_set(v___x_3857_, 1, v___x_3878_);
lean_ctor_set(v___x_3857_, 0, v___x_3869_);
v___x_3880_ = v___x_3857_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v___x_3869_);
lean_ctor_set(v_reuseFailAlloc_3881_, 1, v___x_3878_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
}
}
}
}
else
{
lean_object* v_a_3885_; lean_object* v_a_3886_; lean_object* v___x_3887_; 
v_a_3885_ = lean_ctor_get(v___x_3854_, 0);
lean_inc(v_a_3885_);
v_a_3886_ = lean_ctor_get(v___x_3854_, 1);
lean_inc(v_a_3886_);
lean_dec_ref_known(v___x_3854_, 2);
v___x_3887_ = l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(v_self_3828_, v_archiveFile_3829_, v_a_3886_);
if (lean_obj_tag(v___x_3887_) == 0)
{
lean_object* v_a_3888_; lean_object* v___x_3890_; uint8_t v_isShared_3891_; uint8_t v_isSharedCheck_3898_; 
v_a_3888_ = lean_ctor_get(v___x_3887_, 1);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3887_);
if (v_isSharedCheck_3898_ == 0)
{
lean_object* v_unused_3899_; 
v_unused_3899_ = lean_ctor_get(v___x_3887_, 0);
lean_dec(v_unused_3899_);
v___x_3890_ = v___x_3887_;
v_isShared_3891_ = v_isSharedCheck_3898_;
goto v_resetjp_3889_;
}
else
{
lean_inc(v_a_3888_);
lean_dec(v___x_3887_);
v___x_3890_ = lean_box(0);
v_isShared_3891_ = v_isSharedCheck_3898_;
goto v_resetjp_3889_;
}
v_resetjp_3889_:
{
lean_object* v___x_3893_; 
if (v_isShared_3849_ == 0)
{
lean_ctor_set(v___x_3848_, 0, v_a_3888_);
v___x_3893_ = v___x_3848_;
goto v_reusejp_3892_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_a_3888_);
lean_ctor_set(v_reuseFailAlloc_3897_, 1, v_trace_3842_);
lean_ctor_set(v_reuseFailAlloc_3897_, 2, v_buildTime_3843_);
lean_ctor_set(v_reuseFailAlloc_3897_, 3, v_slotPrio_3844_);
lean_ctor_set(v_reuseFailAlloc_3897_, 4, v_slotWait_3845_);
lean_ctor_set_uint8(v_reuseFailAlloc_3897_, sizeof(void*)*5 + 1, v_wantsRebuild_3840_);
lean_ctor_set_uint8(v_reuseFailAlloc_3897_, sizeof(void*)*5 + 2, v_canceled_3841_);
lean_ctor_set_uint8(v_reuseFailAlloc_3897_, sizeof(void*)*5 + 3, v_built_3846_);
v___x_3893_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3892_;
}
v_reusejp_3892_:
{
lean_object* v___x_3895_; 
lean_ctor_set_uint8(v___x_3893_, sizeof(void*)*5, v___x_3851_);
if (v_isShared_3891_ == 0)
{
lean_ctor_set_tag(v___x_3890_, 1);
lean_ctor_set(v___x_3890_, 1, v___x_3893_);
lean_ctor_set(v___x_3890_, 0, v_a_3885_);
v___x_3895_ = v___x_3890_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3896_; 
v_reuseFailAlloc_3896_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3896_, 0, v_a_3885_);
lean_ctor_set(v_reuseFailAlloc_3896_, 1, v___x_3893_);
v___x_3895_ = v_reuseFailAlloc_3896_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
return v___x_3895_;
}
}
}
}
else
{
lean_object* v_a_3900_; lean_object* v_a_3901_; lean_object* v___x_3903_; uint8_t v_isShared_3904_; uint8_t v_isSharedCheck_3911_; 
lean_dec(v_a_3885_);
v_a_3900_ = lean_ctor_get(v___x_3887_, 0);
v_a_3901_ = lean_ctor_get(v___x_3887_, 1);
v_isSharedCheck_3911_ = !lean_is_exclusive(v___x_3887_);
if (v_isSharedCheck_3911_ == 0)
{
v___x_3903_ = v___x_3887_;
v_isShared_3904_ = v_isSharedCheck_3911_;
goto v_resetjp_3902_;
}
else
{
lean_inc(v_a_3901_);
lean_inc(v_a_3900_);
lean_dec(v___x_3887_);
v___x_3903_ = lean_box(0);
v_isShared_3904_ = v_isSharedCheck_3911_;
goto v_resetjp_3902_;
}
v_resetjp_3902_:
{
lean_object* v___x_3906_; 
if (v_isShared_3849_ == 0)
{
lean_ctor_set(v___x_3848_, 0, v_a_3901_);
v___x_3906_ = v___x_3848_;
goto v_reusejp_3905_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v_a_3901_);
lean_ctor_set(v_reuseFailAlloc_3910_, 1, v_trace_3842_);
lean_ctor_set(v_reuseFailAlloc_3910_, 2, v_buildTime_3843_);
lean_ctor_set(v_reuseFailAlloc_3910_, 3, v_slotPrio_3844_);
lean_ctor_set(v_reuseFailAlloc_3910_, 4, v_slotWait_3845_);
lean_ctor_set_uint8(v_reuseFailAlloc_3910_, sizeof(void*)*5 + 1, v_wantsRebuild_3840_);
lean_ctor_set_uint8(v_reuseFailAlloc_3910_, sizeof(void*)*5 + 2, v_canceled_3841_);
lean_ctor_set_uint8(v_reuseFailAlloc_3910_, sizeof(void*)*5 + 3, v_built_3846_);
v___x_3906_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3905_;
}
v_reusejp_3905_:
{
lean_object* v___x_3908_; 
lean_ctor_set_uint8(v___x_3906_, sizeof(void*)*5, v___x_3851_);
if (v_isShared_3904_ == 0)
{
lean_ctor_set(v___x_3903_, 1, v___x_3906_);
v___x_3908_ = v___x_3903_;
goto v_reusejp_3907_;
}
else
{
lean_object* v_reuseFailAlloc_3909_; 
v_reuseFailAlloc_3909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3909_, 0, v_a_3900_);
lean_ctor_set(v_reuseFailAlloc_3909_, 1, v___x_3906_);
v___x_3908_ = v_reuseFailAlloc_3909_;
goto v_reusejp_3907_;
}
v_reusejp_3907_:
{
return v___x_3908_;
}
}
}
}
}
}
else
{
lean_object* v_a_3912_; lean_object* v_cancelTk_x3f_3913_; lean_object* v___x_3914_; lean_object* v___x_3915_; uint8_t v___x_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; uint8_t v___x_3919_; uint8_t v___y_3921_; 
lean_dec_ref(v_archiveFile_3829_);
lean_dec_ref(v_self_3828_);
v_a_3912_ = lean_ctor_get(v___x_3853_, 0);
lean_inc(v_a_3912_);
lean_dec_ref_known(v___x_3853_, 1);
v_cancelTk_x3f_3913_ = lean_ctor_get(v___y_3835_, 13);
v___x_3914_ = lean_array_get_size(v_log_3838_);
v___x_3915_ = lean_io_error_to_string(v_a_3912_);
v___x_3916_ = 3;
v___x_3917_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3917_, 0, v___x_3915_);
lean_ctor_set_uint8(v___x_3917_, sizeof(void*)*1, v___x_3916_);
v___x_3918_ = lean_array_push(v_log_3838_, v___x_3917_);
v___x_3919_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_3913_, v___x_3918_);
if (v_canceled_3841_ == 0)
{
v___y_3921_ = v___x_3919_;
goto v___jp_3920_;
}
else
{
v___y_3921_ = v_canceled_3841_;
goto v___jp_3920_;
}
v___jp_3920_:
{
lean_object* v___x_3923_; 
if (v_isShared_3849_ == 0)
{
lean_ctor_set(v___x_3848_, 0, v___x_3918_);
v___x_3923_ = v___x_3848_;
goto v_reusejp_3922_;
}
else
{
lean_object* v_reuseFailAlloc_3925_; 
v_reuseFailAlloc_3925_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3925_, 0, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3925_, 1, v_trace_3842_);
lean_ctor_set(v_reuseFailAlloc_3925_, 2, v_buildTime_3843_);
lean_ctor_set(v_reuseFailAlloc_3925_, 3, v_slotPrio_3844_);
lean_ctor_set(v_reuseFailAlloc_3925_, 4, v_slotWait_3845_);
lean_ctor_set_uint8(v_reuseFailAlloc_3925_, sizeof(void*)*5 + 1, v_wantsRebuild_3840_);
lean_ctor_set_uint8(v_reuseFailAlloc_3925_, sizeof(void*)*5 + 3, v_built_3846_);
v___x_3923_ = v_reuseFailAlloc_3925_;
goto v_reusejp_3922_;
}
v_reusejp_3922_:
{
lean_object* v___x_3924_; 
lean_ctor_set_uint8(v___x_3923_, sizeof(void*)*5, v___x_3851_);
lean_ctor_set_uint8(v___x_3923_, sizeof(void*)*5 + 2, v___y_3921_);
v___x_3924_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3924_, 0, v___x_3914_);
lean_ctor_set(v___x_3924_, 1, v___x_3923_);
return v___x_3924_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__1___boxed(lean_object* v_unpacking_3927_, lean_object* v_self_3928_, lean_object* v_archiveFile_3929_, lean_object* v_____r_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_, lean_object* v___y_3935_, lean_object* v___y_3936_, lean_object* v___y_3937_){
_start:
{
lean_object* v_res_3938_; 
v_res_3938_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__1(v_unpacking_3927_, v_self_3928_, v_archiveFile_3929_, v_____r_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_, v___y_3935_, v___y_3936_);
lean_dec_ref(v___y_3935_);
lean_dec(v___y_3934_);
lean_dec(v___y_3933_);
lean_dec(v___y_3932_);
lean_dec_ref(v___y_3931_);
lean_dec_ref(v_unpacking_3927_);
return v_res_3938_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__2(lean_object* v_traceFile_3939_, uint8_t v_a_3940_, lean_object* v___x_3941_, lean_object* v_url_3942_, lean_object* v_archiveFile_3943_, lean_object* v_headers_3944_, lean_object* v___f_3945_, lean_object* v___f_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_, lean_object* v___y_3949_, lean_object* v___y_3950_, lean_object* v___y_3951_, lean_object* v___y_3952_){
_start:
{
lean_object* v_log_3954_; uint8_t v_action_3955_; uint8_t v_wantsRebuild_3956_; uint8_t v_canceled_3957_; lean_object* v_trace_3958_; lean_object* v_buildTime_3959_; lean_object* v_slotPrio_3960_; lean_object* v_slotWait_3961_; uint8_t v_built_3962_; lean_object* v___x_3963_; 
v_log_3954_ = lean_ctor_get(v___y_3952_, 0);
v_action_3955_ = lean_ctor_get_uint8(v___y_3952_, sizeof(void*)*5);
v_wantsRebuild_3956_ = lean_ctor_get_uint8(v___y_3952_, sizeof(void*)*5 + 1);
v_canceled_3957_ = lean_ctor_get_uint8(v___y_3952_, sizeof(void*)*5 + 2);
v_trace_3958_ = lean_ctor_get(v___y_3952_, 1);
v_buildTime_3959_ = lean_ctor_get(v___y_3952_, 2);
v_slotPrio_3960_ = lean_ctor_get(v___y_3952_, 3);
v_slotWait_3961_ = lean_ctor_get(v___y_3952_, 4);
v_built_3962_ = lean_ctor_get_uint8(v___y_3952_, sizeof(void*)*5 + 3);
v___x_3963_ = l_Lake_removeFileIfExists(v_traceFile_3939_);
if (lean_obj_tag(v___x_3963_) == 0)
{
lean_dec_ref_known(v___x_3963_, 1);
if (v_a_3940_ == 0)
{
lean_object* v___x_3965_; uint8_t v_isShared_3966_; uint8_t v_isSharedCheck_3990_; 
lean_inc(v_slotWait_3961_);
lean_inc(v_slotPrio_3960_);
lean_inc(v_buildTime_3959_);
lean_inc_ref(v_trace_3958_);
lean_inc_ref(v_log_3954_);
v_isSharedCheck_3990_ = !lean_is_exclusive(v___y_3952_);
if (v_isSharedCheck_3990_ == 0)
{
lean_object* v_unused_3991_; lean_object* v_unused_3992_; lean_object* v_unused_3993_; lean_object* v_unused_3994_; lean_object* v_unused_3995_; 
v_unused_3991_ = lean_ctor_get(v___y_3952_, 4);
lean_dec(v_unused_3991_);
v_unused_3992_ = lean_ctor_get(v___y_3952_, 3);
lean_dec(v_unused_3992_);
v_unused_3993_ = lean_ctor_get(v___y_3952_, 2);
lean_dec(v_unused_3993_);
v_unused_3994_ = lean_ctor_get(v___y_3952_, 1);
lean_dec(v_unused_3994_);
v_unused_3995_ = lean_ctor_get(v___y_3952_, 0);
lean_dec(v_unused_3995_);
v___x_3965_ = v___y_3952_;
v_isShared_3966_ = v_isSharedCheck_3990_;
goto v_resetjp_3964_;
}
else
{
lean_dec(v___y_3952_);
v___x_3965_ = lean_box(0);
v_isShared_3966_ = v_isSharedCheck_3990_;
goto v_resetjp_3964_;
}
v_resetjp_3964_:
{
lean_object* v___x_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; 
v___x_3967_ = lean_box(0);
v___x_3968_ = lean_unsigned_to_nat(30u);
v___x_3969_ = lean_unsigned_to_nat(60u);
v___x_3970_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3970_, 0, v___x_3968_);
lean_ctor_set(v___x_3970_, 1, v___x_3941_);
lean_ctor_set(v___x_3970_, 2, v___x_3969_);
v___x_3971_ = l_Lake_download(v_url_3942_, v_archiveFile_3943_, v_headers_3944_, v_a_3940_, v___x_3967_, v___f_3945_, v___x_3970_, v_log_3954_);
if (lean_obj_tag(v___x_3971_) == 0)
{
lean_object* v_a_3972_; lean_object* v_a_3973_; lean_object* v___x_3975_; 
v_a_3972_ = lean_ctor_get(v___x_3971_, 0);
lean_inc(v_a_3972_);
v_a_3973_ = lean_ctor_get(v___x_3971_, 1);
lean_inc(v_a_3973_);
lean_dec_ref_known(v___x_3971_, 2);
if (v_isShared_3966_ == 0)
{
lean_ctor_set(v___x_3965_, 0, v_a_3973_);
v___x_3975_ = v___x_3965_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v_a_3973_);
lean_ctor_set(v_reuseFailAlloc_3977_, 1, v_trace_3958_);
lean_ctor_set(v_reuseFailAlloc_3977_, 2, v_buildTime_3959_);
lean_ctor_set(v_reuseFailAlloc_3977_, 3, v_slotPrio_3960_);
lean_ctor_set(v_reuseFailAlloc_3977_, 4, v_slotWait_3961_);
lean_ctor_set_uint8(v_reuseFailAlloc_3977_, sizeof(void*)*5, v_action_3955_);
lean_ctor_set_uint8(v_reuseFailAlloc_3977_, sizeof(void*)*5 + 1, v_wantsRebuild_3956_);
lean_ctor_set_uint8(v_reuseFailAlloc_3977_, sizeof(void*)*5 + 2, v_canceled_3957_);
lean_ctor_set_uint8(v_reuseFailAlloc_3977_, sizeof(void*)*5 + 3, v_built_3962_);
v___x_3975_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
lean_object* v___x_3976_; 
lean_inc_ref(v___y_3951_);
lean_inc(v___y_3950_);
lean_inc(v___y_3949_);
lean_inc(v___y_3948_);
v___x_3976_ = lean_apply_8(v___f_3946_, v_a_3972_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_, v___y_3951_, v___x_3975_, lean_box(0));
return v___x_3976_;
}
}
else
{
lean_object* v_a_3978_; lean_object* v_a_3979_; lean_object* v___x_3981_; uint8_t v_isShared_3982_; uint8_t v_isSharedCheck_3989_; 
lean_dec_ref(v___y_3947_);
lean_dec_ref(v___f_3946_);
v_a_3978_ = lean_ctor_get(v___x_3971_, 0);
v_a_3979_ = lean_ctor_get(v___x_3971_, 1);
v_isSharedCheck_3989_ = !lean_is_exclusive(v___x_3971_);
if (v_isSharedCheck_3989_ == 0)
{
v___x_3981_ = v___x_3971_;
v_isShared_3982_ = v_isSharedCheck_3989_;
goto v_resetjp_3980_;
}
else
{
lean_inc(v_a_3979_);
lean_inc(v_a_3978_);
lean_dec(v___x_3971_);
v___x_3981_ = lean_box(0);
v_isShared_3982_ = v_isSharedCheck_3989_;
goto v_resetjp_3980_;
}
v_resetjp_3980_:
{
lean_object* v___x_3984_; 
if (v_isShared_3966_ == 0)
{
lean_ctor_set(v___x_3965_, 0, v_a_3979_);
v___x_3984_ = v___x_3965_;
goto v_reusejp_3983_;
}
else
{
lean_object* v_reuseFailAlloc_3988_; 
v_reuseFailAlloc_3988_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_3988_, 0, v_a_3979_);
lean_ctor_set(v_reuseFailAlloc_3988_, 1, v_trace_3958_);
lean_ctor_set(v_reuseFailAlloc_3988_, 2, v_buildTime_3959_);
lean_ctor_set(v_reuseFailAlloc_3988_, 3, v_slotPrio_3960_);
lean_ctor_set(v_reuseFailAlloc_3988_, 4, v_slotWait_3961_);
lean_ctor_set_uint8(v_reuseFailAlloc_3988_, sizeof(void*)*5, v_action_3955_);
lean_ctor_set_uint8(v_reuseFailAlloc_3988_, sizeof(void*)*5 + 1, v_wantsRebuild_3956_);
lean_ctor_set_uint8(v_reuseFailAlloc_3988_, sizeof(void*)*5 + 2, v_canceled_3957_);
lean_ctor_set_uint8(v_reuseFailAlloc_3988_, sizeof(void*)*5 + 3, v_built_3962_);
v___x_3984_ = v_reuseFailAlloc_3988_;
goto v_reusejp_3983_;
}
v_reusejp_3983_:
{
lean_object* v___x_3986_; 
if (v_isShared_3982_ == 0)
{
lean_ctor_set(v___x_3981_, 1, v___x_3984_);
v___x_3986_ = v___x_3981_;
goto v_reusejp_3985_;
}
else
{
lean_object* v_reuseFailAlloc_3987_; 
v_reuseFailAlloc_3987_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3987_, 0, v_a_3978_);
lean_ctor_set(v_reuseFailAlloc_3987_, 1, v___x_3984_);
v___x_3986_ = v_reuseFailAlloc_3987_;
goto v_reusejp_3985_;
}
v_reusejp_3985_:
{
return v___x_3986_;
}
}
}
}
}
}
else
{
lean_object* v___x_3996_; lean_object* v___x_3997_; 
lean_dec_ref(v___f_3945_);
lean_dec_ref(v_headers_3944_);
lean_dec_ref(v_archiveFile_3943_);
lean_dec_ref(v_url_3942_);
lean_dec(v___x_3941_);
v___x_3996_ = lean_box(0);
lean_inc_ref(v___y_3951_);
lean_inc(v___y_3950_);
lean_inc(v___y_3949_);
lean_inc(v___y_3948_);
v___x_3997_ = lean_apply_8(v___f_3946_, v___x_3996_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_, v___y_3951_, v___y_3952_, lean_box(0));
return v___x_3997_;
}
}
else
{
lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4015_; 
lean_inc(v_slotWait_3961_);
lean_inc(v_slotPrio_3960_);
lean_inc(v_buildTime_3959_);
lean_inc_ref(v_trace_3958_);
lean_inc_ref(v_log_3954_);
lean_dec_ref(v___y_3947_);
lean_dec_ref(v___f_3946_);
lean_dec_ref(v___f_3945_);
lean_dec_ref(v_headers_3944_);
lean_dec_ref(v_archiveFile_3943_);
lean_dec_ref(v_url_3942_);
lean_dec(v___x_3941_);
v_isSharedCheck_4015_ = !lean_is_exclusive(v___y_3952_);
if (v_isSharedCheck_4015_ == 0)
{
lean_object* v_unused_4016_; lean_object* v_unused_4017_; lean_object* v_unused_4018_; lean_object* v_unused_4019_; lean_object* v_unused_4020_; 
v_unused_4016_ = lean_ctor_get(v___y_3952_, 4);
lean_dec(v_unused_4016_);
v_unused_4017_ = lean_ctor_get(v___y_3952_, 3);
lean_dec(v_unused_4017_);
v_unused_4018_ = lean_ctor_get(v___y_3952_, 2);
lean_dec(v_unused_4018_);
v_unused_4019_ = lean_ctor_get(v___y_3952_, 1);
lean_dec(v_unused_4019_);
v_unused_4020_ = lean_ctor_get(v___y_3952_, 0);
lean_dec(v_unused_4020_);
v___x_3999_ = v___y_3952_;
v_isShared_4000_ = v_isSharedCheck_4015_;
goto v_resetjp_3998_;
}
else
{
lean_dec(v___y_3952_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4015_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v_a_4001_; lean_object* v_cancelTk_x3f_4002_; lean_object* v___x_4003_; lean_object* v___x_4004_; uint8_t v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; uint8_t v___x_4008_; uint8_t v___y_4010_; 
v_a_4001_ = lean_ctor_get(v___x_3963_, 0);
lean_inc(v_a_4001_);
lean_dec_ref_known(v___x_3963_, 1);
v_cancelTk_x3f_4002_ = lean_ctor_get(v___y_3951_, 13);
v___x_4003_ = lean_array_get_size(v_log_3954_);
v___x_4004_ = lean_io_error_to_string(v_a_4001_);
v___x_4005_ = 3;
v___x_4006_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4006_, 0, v___x_4004_);
lean_ctor_set_uint8(v___x_4006_, sizeof(void*)*1, v___x_4005_);
v___x_4007_ = lean_array_push(v_log_3954_, v___x_4006_);
v___x_4008_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4002_, v___x_4007_);
if (v_canceled_3957_ == 0)
{
v___y_4010_ = v___x_4008_;
goto v___jp_4009_;
}
else
{
v___y_4010_ = v_canceled_3957_;
goto v___jp_4009_;
}
v___jp_4009_:
{
lean_object* v___x_4012_; 
if (v_isShared_4000_ == 0)
{
lean_ctor_set(v___x_3999_, 0, v___x_4007_);
v___x_4012_ = v___x_3999_;
goto v_reusejp_4011_;
}
else
{
lean_object* v_reuseFailAlloc_4014_; 
v_reuseFailAlloc_4014_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4014_, 0, v___x_4007_);
lean_ctor_set(v_reuseFailAlloc_4014_, 1, v_trace_3958_);
lean_ctor_set(v_reuseFailAlloc_4014_, 2, v_buildTime_3959_);
lean_ctor_set(v_reuseFailAlloc_4014_, 3, v_slotPrio_3960_);
lean_ctor_set(v_reuseFailAlloc_4014_, 4, v_slotWait_3961_);
lean_ctor_set_uint8(v_reuseFailAlloc_4014_, sizeof(void*)*5, v_action_3955_);
lean_ctor_set_uint8(v_reuseFailAlloc_4014_, sizeof(void*)*5 + 1, v_wantsRebuild_3956_);
lean_ctor_set_uint8(v_reuseFailAlloc_4014_, sizeof(void*)*5 + 3, v_built_3962_);
v___x_4012_ = v_reuseFailAlloc_4014_;
goto v_reusejp_4011_;
}
v_reusejp_4011_:
{
lean_object* v___x_4013_; 
lean_ctor_set_uint8(v___x_4012_, sizeof(void*)*5 + 2, v___y_4010_);
v___x_4013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4013_, 0, v___x_4003_);
lean_ctor_set(v___x_4013_, 1, v___x_4012_);
return v___x_4013_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__2___boxed(lean_object* v_traceFile_4021_, lean_object* v_a_4022_, lean_object* v___x_4023_, lean_object* v_url_4024_, lean_object* v_archiveFile_4025_, lean_object* v_headers_4026_, lean_object* v___f_4027_, lean_object* v___f_4028_, lean_object* v___y_4029_, lean_object* v___y_4030_, lean_object* v___y_4031_, lean_object* v___y_4032_, lean_object* v___y_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_){
_start:
{
uint8_t v_a_103858__boxed_4036_; lean_object* v_res_4037_; 
v_a_103858__boxed_4036_ = lean_unbox(v_a_4022_);
v_res_4037_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__2(v_traceFile_4021_, v_a_103858__boxed_4036_, v___x_4023_, v_url_4024_, v_archiveFile_4025_, v_headers_4026_, v___f_4027_, v___f_4028_, v___y_4029_, v___y_4030_, v___y_4031_, v___y_4032_, v___y_4033_, v___y_4034_);
lean_dec_ref(v___y_4033_);
lean_dec(v___y_4032_);
lean_dec(v___y_4031_);
lean_dec(v___y_4030_);
lean_dec_ref(v_traceFile_4021_);
return v_res_4037_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2(lean_object* v_info_4038_, lean_object* v_self_4039_){
_start:
{
lean_object* v___x_4041_; 
v___x_4041_ = lean_io_metadata(v_info_4038_);
if (lean_obj_tag(v___x_4041_) == 0)
{
lean_object* v_a_4042_; lean_object* v_modified_4043_; uint8_t v___x_4044_; 
v_a_4042_ = lean_ctor_get(v___x_4041_, 0);
lean_inc(v_a_4042_);
lean_dec_ref_known(v___x_4041_, 1);
v_modified_4043_ = lean_ctor_get(v_a_4042_, 1);
lean_inc_ref(v_modified_4043_);
lean_dec(v_a_4042_);
v___x_4044_ = l_IO_FS_instOrdSystemTime_ord(v_self_4039_, v_modified_4043_);
lean_dec_ref(v_modified_4043_);
if (v___x_4044_ == 0)
{
uint8_t v___x_4045_; 
v___x_4045_ = 1;
return v___x_4045_;
}
else
{
uint8_t v___x_4046_; 
v___x_4046_ = 0;
return v___x_4046_;
}
}
else
{
uint8_t v___x_4047_; 
lean_dec_ref_known(v___x_4041_, 1);
v___x_4047_ = 0;
return v___x_4047_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2___boxed(lean_object* v_info_4048_, lean_object* v_self_4049_, lean_object* v_a_4050_){
_start:
{
uint8_t v_res_4051_; lean_object* v_r_4052_; 
v_res_4051_ = l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2(v_info_4048_, v_self_4049_);
lean_dec_ref(v_self_4049_);
lean_dec_ref(v_info_4048_);
v_r_4052_ = lean_box(v_res_4051_);
return v_r_4052_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1_spec__2(lean_object* v_x_4053_, lean_object* v_x_4054_){
_start:
{
if (lean_obj_tag(v_x_4053_) == 0)
{
if (lean_obj_tag(v_x_4054_) == 0)
{
uint8_t v___x_4055_; 
v___x_4055_ = 1;
return v___x_4055_;
}
else
{
uint8_t v___x_4056_; 
v___x_4056_ = 0;
return v___x_4056_;
}
}
else
{
if (lean_obj_tag(v_x_4054_) == 0)
{
uint8_t v___x_4057_; 
v___x_4057_ = 0;
return v___x_4057_;
}
else
{
lean_object* v_val_4058_; lean_object* v_val_4059_; uint64_t v___x_4060_; uint64_t v___x_4061_; uint8_t v___x_4062_; 
v_val_4058_ = lean_ctor_get(v_x_4053_, 0);
v_val_4059_ = lean_ctor_get(v_x_4054_, 0);
v___x_4060_ = lean_unbox_uint64(v_val_4058_);
v___x_4061_ = lean_unbox_uint64(v_val_4059_);
v___x_4062_ = lean_uint64_dec_eq(v___x_4060_, v___x_4061_);
return v___x_4062_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1_spec__2___boxed(lean_object* v_x_4063_, lean_object* v_x_4064_){
_start:
{
uint8_t v_res_4065_; lean_object* v_r_4066_; 
v_res_4065_ = l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1_spec__2(v_x_4063_, v_x_4064_);
lean_dec(v_x_4064_);
lean_dec(v_x_4063_);
v_r_4066_ = lean_box(v_res_4065_);
return v_r_4066_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg(lean_object* v_info_4067_, lean_object* v_depTrace_4068_, lean_object* v_depHash_4069_, lean_object* v_oldTrace_4070_, lean_object* v_a_4071_, lean_object* v_a_4072_){
_start:
{
uint64_t v_hash_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; uint8_t v___x_4077_; 
v_hash_4074_ = lean_ctor_get_uint64(v_depTrace_4068_, sizeof(void*)*5);
v___x_4075_ = lean_box_uint64(v_hash_4074_);
v___x_4076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4076_, 0, v___x_4075_);
v___x_4077_ = l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1_spec__2(v___x_4076_, v_depHash_4069_);
lean_dec_ref_known(v___x_4076_, 1);
if (v___x_4077_ == 0)
{
lean_object* v_toBuildConfig_4078_; uint8_t v_oldMode_4079_; 
v_toBuildConfig_4078_ = lean_ctor_get(v_a_4071_, 0);
v_oldMode_4079_ = lean_ctor_get_uint8(v_toBuildConfig_4078_, sizeof(void*)*6);
if (v_oldMode_4079_ == 0)
{
uint8_t v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4080_ = 0;
v___x_4081_ = lean_box(v___x_4080_);
v___x_4082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4082_, 0, v___x_4081_);
lean_ctor_set(v___x_4082_, 1, v_a_4072_);
return v___x_4082_;
}
else
{
uint8_t v___x_4083_; 
v___x_4083_ = l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2(v_info_4067_, v_oldTrace_4070_);
if (v___x_4083_ == 0)
{
uint8_t v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; 
v___x_4084_ = 0;
v___x_4085_ = lean_box(v___x_4084_);
v___x_4086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4086_, 0, v___x_4085_);
lean_ctor_set(v___x_4086_, 1, v_a_4072_);
return v___x_4086_;
}
else
{
uint8_t v___x_4087_; lean_object* v___x_4088_; lean_object* v___x_4089_; 
v___x_4087_ = 1;
v___x_4088_ = lean_box(v___x_4087_);
v___x_4089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4089_, 0, v___x_4088_);
lean_ctor_set(v___x_4089_, 1, v_a_4072_);
return v___x_4089_;
}
}
}
else
{
uint8_t v___x_4090_; 
v___x_4090_ = l_System_FilePath_pathExists(v_info_4067_);
if (v___x_4090_ == 0)
{
uint8_t v___x_4091_; lean_object* v___x_4092_; lean_object* v___x_4093_; 
v___x_4091_ = 0;
v___x_4092_ = lean_box(v___x_4091_);
v___x_4093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4093_, 0, v___x_4092_);
lean_ctor_set(v___x_4093_, 1, v_a_4072_);
return v___x_4093_;
}
else
{
uint8_t v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; 
v___x_4094_ = 2;
v___x_4095_ = lean_box(v___x_4094_);
v___x_4096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4096_, 0, v___x_4095_);
lean_ctor_set(v___x_4096_, 1, v_a_4072_);
return v___x_4096_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg___boxed(lean_object* v_info_4097_, lean_object* v_depTrace_4098_, lean_object* v_depHash_4099_, lean_object* v_oldTrace_4100_, lean_object* v_a_4101_, lean_object* v_a_4102_, lean_object* v_a_4103_){
_start:
{
lean_object* v_res_4104_; 
v_res_4104_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg(v_info_4097_, v_depTrace_4098_, v_depHash_4099_, v_oldTrace_4100_, v_a_4101_, v_a_4102_);
lean_dec_ref(v_a_4101_);
lean_dec_ref(v_oldTrace_4100_);
lean_dec(v_depHash_4099_);
lean_dec_ref(v_depTrace_4098_);
lean_dec_ref(v_info_4097_);
return v_res_4104_;
}
}
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(lean_object* v___y_4105_, lean_object* v_info_4106_, lean_object* v_depTrace_4107_, lean_object* v_savedTrace_4108_, lean_object* v_oldTrace_4109_, lean_object* v_a_4110_, lean_object* v_a_4111_, lean_object* v_a_4112_, lean_object* v_a_4113_, lean_object* v_a_4114_){
_start:
{
if (lean_obj_tag(v_savedTrace_4108_) == 2)
{
lean_object* v_data_4116_; lean_object* v___x_4118_; uint8_t v_isShared_4119_; uint8_t v_isSharedCheck_4170_; 
v_data_4116_ = lean_ctor_get(v_savedTrace_4108_, 0);
v_isSharedCheck_4170_ = !lean_is_exclusive(v_savedTrace_4108_);
if (v_isSharedCheck_4170_ == 0)
{
v___x_4118_ = v_savedTrace_4108_;
v_isShared_4119_ = v_isSharedCheck_4170_;
goto v_resetjp_4117_;
}
else
{
lean_inc(v_data_4116_);
lean_dec(v_savedTrace_4108_);
v___x_4118_ = lean_box(0);
v_isShared_4119_ = v_isSharedCheck_4170_;
goto v_resetjp_4117_;
}
v_resetjp_4117_:
{
uint64_t v_depHash_4120_; lean_object* v_log_4121_; lean_object* v___x_4122_; lean_object* v___x_4124_; 
v_depHash_4120_ = lean_ctor_get_uint64(v_data_4116_, sizeof(void*)*7);
v_log_4121_ = lean_ctor_get(v_data_4116_, 2);
lean_inc_ref(v_log_4121_);
lean_dec_ref(v_data_4116_);
v___x_4122_ = lean_box_uint64(v_depHash_4120_);
if (v_isShared_4119_ == 0)
{
lean_ctor_set_tag(v___x_4118_, 1);
lean_ctor_set(v___x_4118_, 0, v___x_4122_);
v___x_4124_ = v___x_4118_;
goto v_reusejp_4123_;
}
else
{
lean_object* v_reuseFailAlloc_4169_; 
v_reuseFailAlloc_4169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4169_, 0, v___x_4122_);
v___x_4124_ = v_reuseFailAlloc_4169_;
goto v_reusejp_4123_;
}
v_reusejp_4123_:
{
lean_object* v___x_4125_; lean_object* v_a_4126_; lean_object* v_a_4127_; lean_object* v___x_4129_; uint8_t v_isShared_4130_; uint8_t v_isSharedCheck_4168_; 
v___x_4125_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg(v_info_4106_, v_depTrace_4107_, v___x_4124_, v_oldTrace_4109_, v_a_4113_, v_a_4114_);
lean_dec_ref(v___x_4124_);
v_a_4126_ = lean_ctor_get(v___x_4125_, 0);
v_a_4127_ = lean_ctor_get(v___x_4125_, 1);
v_isSharedCheck_4168_ = !lean_is_exclusive(v___x_4125_);
if (v_isSharedCheck_4168_ == 0)
{
v___x_4129_ = v___x_4125_;
v_isShared_4130_ = v_isSharedCheck_4168_;
goto v_resetjp_4128_;
}
else
{
lean_inc(v_a_4127_);
lean_inc(v_a_4126_);
lean_dec(v___x_4125_);
v___x_4129_ = lean_box(0);
v_isShared_4130_ = v_isSharedCheck_4168_;
goto v_resetjp_4128_;
}
v_resetjp_4128_:
{
lean_object* v___y_4132_; lean_object* v___x_4136_; lean_object* v___x_4137_; uint8_t v___x_4138_; 
v___x_4136_ = lean_obj_tag_nat(v_a_4126_);
v___x_4137_ = lean_unsigned_to_nat(0u);
v___x_4138_ = lean_nat_dec_eq(v___x_4136_, v___x_4137_);
if (v___x_4138_ == 0)
{
lean_object* v_log_4139_; uint8_t v_action_4140_; uint8_t v_wantsRebuild_4141_; uint8_t v_canceled_4142_; lean_object* v_trace_4143_; lean_object* v_buildTime_4144_; lean_object* v_slotPrio_4145_; lean_object* v_slotWait_4146_; uint8_t v_built_4147_; lean_object* v___x_4149_; uint8_t v_isShared_4150_; uint8_t v_isSharedCheck_4167_; 
v_log_4139_ = lean_ctor_get(v_a_4127_, 0);
v_action_4140_ = lean_ctor_get_uint8(v_a_4127_, sizeof(void*)*5);
v_wantsRebuild_4141_ = lean_ctor_get_uint8(v_a_4127_, sizeof(void*)*5 + 1);
v_canceled_4142_ = lean_ctor_get_uint8(v_a_4127_, sizeof(void*)*5 + 2);
v_trace_4143_ = lean_ctor_get(v_a_4127_, 1);
v_buildTime_4144_ = lean_ctor_get(v_a_4127_, 2);
v_slotPrio_4145_ = lean_ctor_get(v_a_4127_, 3);
v_slotWait_4146_ = lean_ctor_get(v_a_4127_, 4);
v_built_4147_ = lean_ctor_get_uint8(v_a_4127_, sizeof(void*)*5 + 3);
v_isSharedCheck_4167_ = !lean_is_exclusive(v_a_4127_);
if (v_isSharedCheck_4167_ == 0)
{
v___x_4149_ = v_a_4127_;
v_isShared_4150_ = v_isSharedCheck_4167_;
goto v_resetjp_4148_;
}
else
{
lean_inc(v_slotWait_4146_);
lean_inc(v_slotPrio_4145_);
lean_inc(v_buildTime_4144_);
lean_inc(v_trace_4143_);
lean_inc(v_log_4139_);
lean_dec(v_a_4127_);
v___x_4149_ = lean_box(0);
v_isShared_4150_ = v_isSharedCheck_4167_;
goto v_resetjp_4148_;
}
v_resetjp_4148_:
{
uint8_t v___x_4151_; uint8_t v___x_4152_; lean_object* v___x_4154_; 
v___x_4151_ = 2;
v___x_4152_ = l_Lake_JobAction_merge(v_action_4140_, v___x_4151_);
if (v_isShared_4150_ == 0)
{
v___x_4154_ = v___x_4149_;
goto v_reusejp_4153_;
}
else
{
lean_object* v_reuseFailAlloc_4166_; 
v_reuseFailAlloc_4166_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4166_, 0, v_log_4139_);
lean_ctor_set(v_reuseFailAlloc_4166_, 1, v_trace_4143_);
lean_ctor_set(v_reuseFailAlloc_4166_, 2, v_buildTime_4144_);
lean_ctor_set(v_reuseFailAlloc_4166_, 3, v_slotPrio_4145_);
lean_ctor_set(v_reuseFailAlloc_4166_, 4, v_slotWait_4146_);
lean_ctor_set_uint8(v_reuseFailAlloc_4166_, sizeof(void*)*5 + 1, v_wantsRebuild_4141_);
lean_ctor_set_uint8(v_reuseFailAlloc_4166_, sizeof(void*)*5 + 2, v_canceled_4142_);
lean_ctor_set_uint8(v_reuseFailAlloc_4166_, sizeof(void*)*5 + 3, v_built_4147_);
v___x_4154_ = v_reuseFailAlloc_4166_;
goto v_reusejp_4153_;
}
v_reusejp_4153_:
{
lean_object* v___x_4155_; 
lean_ctor_set_uint8(v___x_4154_, sizeof(void*)*5, v___x_4152_);
v___x_4155_ = l___private_Lake_Build_Common_0__Lake_SavedTrace_replayIfUpToDate_x27_replay(v_log_4121_, v___y_4105_, v_a_4110_, v_a_4111_, v_a_4112_, v_a_4113_, v___x_4154_);
lean_dec_ref(v_log_4121_);
if (lean_obj_tag(v___x_4155_) == 0)
{
lean_object* v_a_4156_; 
v_a_4156_ = lean_ctor_get(v___x_4155_, 1);
lean_inc(v_a_4156_);
lean_dec_ref_known(v___x_4155_, 2);
v___y_4132_ = v_a_4156_;
goto v___jp_4131_;
}
else
{
lean_object* v_a_4157_; lean_object* v_a_4158_; lean_object* v___x_4160_; uint8_t v_isShared_4161_; uint8_t v_isSharedCheck_4165_; 
lean_del_object(v___x_4129_);
lean_dec(v_a_4126_);
v_a_4157_ = lean_ctor_get(v___x_4155_, 0);
v_a_4158_ = lean_ctor_get(v___x_4155_, 1);
v_isSharedCheck_4165_ = !lean_is_exclusive(v___x_4155_);
if (v_isSharedCheck_4165_ == 0)
{
v___x_4160_ = v___x_4155_;
v_isShared_4161_ = v_isSharedCheck_4165_;
goto v_resetjp_4159_;
}
else
{
lean_inc(v_a_4158_);
lean_inc(v_a_4157_);
lean_dec(v___x_4155_);
v___x_4160_ = lean_box(0);
v_isShared_4161_ = v_isSharedCheck_4165_;
goto v_resetjp_4159_;
}
v_resetjp_4159_:
{
lean_object* v___x_4163_; 
if (v_isShared_4161_ == 0)
{
v___x_4163_ = v___x_4160_;
goto v_reusejp_4162_;
}
else
{
lean_object* v_reuseFailAlloc_4164_; 
v_reuseFailAlloc_4164_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4164_, 0, v_a_4157_);
lean_ctor_set(v_reuseFailAlloc_4164_, 1, v_a_4158_);
v___x_4163_ = v_reuseFailAlloc_4164_;
goto v_reusejp_4162_;
}
v_reusejp_4162_:
{
return v___x_4163_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_log_4121_);
v___y_4132_ = v_a_4127_;
goto v___jp_4131_;
}
v___jp_4131_:
{
lean_object* v___x_4134_; 
if (v_isShared_4130_ == 0)
{
lean_ctor_set(v___x_4129_, 1, v___y_4132_);
v___x_4134_ = v___x_4129_;
goto v_reusejp_4133_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v_a_4126_);
lean_ctor_set(v_reuseFailAlloc_4135_, 1, v___y_4132_);
v___x_4134_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4133_;
}
v_reusejp_4133_:
{
return v___x_4134_;
}
}
}
}
}
}
else
{
lean_object* v_toBuildConfig_4171_; uint8_t v_oldMode_4172_; 
lean_dec(v_savedTrace_4108_);
v_toBuildConfig_4171_ = lean_ctor_get(v_a_4113_, 0);
v_oldMode_4172_ = lean_ctor_get_uint8(v_toBuildConfig_4171_, sizeof(void*)*6);
if (v_oldMode_4172_ == 0)
{
uint8_t v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; 
v___x_4173_ = 0;
v___x_4174_ = lean_box(v___x_4173_);
v___x_4175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4175_, 0, v___x_4174_);
lean_ctor_set(v___x_4175_, 1, v_a_4114_);
return v___x_4175_;
}
else
{
uint8_t v___x_4176_; 
v___x_4176_ = l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__2(v_info_4106_, v_oldTrace_4109_);
if (v___x_4176_ == 0)
{
uint8_t v___x_4177_; lean_object* v___x_4178_; lean_object* v___x_4179_; 
v___x_4177_ = 0;
v___x_4178_ = lean_box(v___x_4177_);
v___x_4179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4179_, 0, v___x_4178_);
lean_ctor_set(v___x_4179_, 1, v_a_4114_);
return v___x_4179_;
}
else
{
uint8_t v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; 
v___x_4180_ = 1;
v___x_4181_ = lean_box(v___x_4180_);
v___x_4182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4182_, 0, v___x_4181_);
lean_ctor_set(v___x_4182_, 1, v_a_4114_);
return v___x_4182_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___boxed(lean_object* v___y_4183_, lean_object* v_info_4184_, lean_object* v_depTrace_4185_, lean_object* v_savedTrace_4186_, lean_object* v_oldTrace_4187_, lean_object* v_a_4188_, lean_object* v_a_4189_, lean_object* v_a_4190_, lean_object* v_a_4191_, lean_object* v_a_4192_, lean_object* v_a_4193_){
_start:
{
lean_object* v_res_4194_; 
v_res_4194_ = l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(v___y_4183_, v_info_4184_, v_depTrace_4185_, v_savedTrace_4186_, v_oldTrace_4187_, v_a_4188_, v_a_4189_, v_a_4190_, v_a_4191_, v_a_4192_);
lean_dec_ref(v_a_4191_);
lean_dec(v_a_4190_);
lean_dec(v_a_4189_);
lean_dec(v_a_4188_);
lean_dec_ref(v_oldTrace_4187_);
lean_dec_ref(v_depTrace_4185_);
lean_dec_ref(v_info_4184_);
lean_dec_ref(v___y_4183_);
return v_res_4194_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__2(void){
_start:
{
lean_object* v___x_4198_; lean_object* v___x_4199_; 
v___x_4198_ = lean_unsigned_to_nat(0u);
v___x_4199_ = lean_nat_to_int(v___x_4198_);
return v___x_4199_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__3(void){
_start:
{
uint32_t v___x_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; 
v___x_4200_ = 0;
v___x_4201_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__2, &l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__2_once, _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__2);
v___x_4202_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_4202_, 0, v___x_4201_);
lean_ctor_set_uint32(v___x_4202_, sizeof(void*)*1, v___x_4200_);
return v___x_4202_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3(lean_object* v_traceFile_4205_, uint64_t v_depTrace_4206_, lean_object* v_self_4207_, lean_object* v_url_4208_, lean_object* v_archiveFile_4209_, lean_object* v_headers_4210_, lean_object* v___f_4211_, lean_object* v___f_4212_, lean_object* v_____r_4213_, lean_object* v___y_4214_, lean_object* v___y_4215_, lean_object* v___y_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_, lean_object* v___y_4219_){
_start:
{
lean_object* v_log_4221_; uint8_t v_action_4222_; uint8_t v_wantsRebuild_4223_; uint8_t v_canceled_4224_; lean_object* v_trace_4225_; lean_object* v_buildTime_4226_; lean_object* v_slotPrio_4227_; lean_object* v_slotWait_4228_; uint8_t v_built_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4316_; 
v_log_4221_ = lean_ctor_get(v___y_4219_, 0);
v_action_4222_ = lean_ctor_get_uint8(v___y_4219_, sizeof(void*)*5);
v_wantsRebuild_4223_ = lean_ctor_get_uint8(v___y_4219_, sizeof(void*)*5 + 1);
v_canceled_4224_ = lean_ctor_get_uint8(v___y_4219_, sizeof(void*)*5 + 2);
v_trace_4225_ = lean_ctor_get(v___y_4219_, 1);
v_buildTime_4226_ = lean_ctor_get(v___y_4219_, 2);
v_slotPrio_4227_ = lean_ctor_get(v___y_4219_, 3);
v_slotWait_4228_ = lean_ctor_get(v___y_4219_, 4);
v_built_4229_ = lean_ctor_get_uint8(v___y_4219_, sizeof(void*)*5 + 3);
v_isSharedCheck_4316_ = !lean_is_exclusive(v___y_4219_);
if (v_isSharedCheck_4316_ == 0)
{
v___x_4231_ = v___y_4219_;
v_isShared_4232_ = v_isSharedCheck_4316_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_slotWait_4228_);
lean_inc(v_slotPrio_4227_);
lean_inc(v_buildTime_4226_);
lean_inc(v_trace_4225_);
lean_inc(v_log_4221_);
lean_dec(v___y_4219_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4316_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4233_; lean_object* v___x_4234_; 
v___x_4233_ = lean_box(0);
lean_inc_ref(v_traceFile_4205_);
v___x_4234_ = l_Lake_readTraceFile(v_traceFile_4205_, v___x_4233_, v_log_4221_);
if (lean_obj_tag(v___x_4234_) == 0)
{
lean_object* v_a_4235_; lean_object* v_a_4236_; lean_object* v___x_4238_; uint8_t v_isShared_4239_; uint8_t v_isSharedCheck_4303_; 
v_a_4235_ = lean_ctor_get(v___x_4234_, 0);
v_a_4236_ = lean_ctor_get(v___x_4234_, 1);
v_isSharedCheck_4303_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4303_ == 0)
{
v___x_4238_ = v___x_4234_;
v_isShared_4239_ = v_isSharedCheck_4303_;
goto v_resetjp_4237_;
}
else
{
lean_inc(v_a_4236_);
lean_inc(v_a_4235_);
lean_dec(v___x_4234_);
v___x_4238_ = lean_box(0);
v_isShared_4239_ = v_isSharedCheck_4303_;
goto v_resetjp_4237_;
}
v_resetjp_4237_:
{
lean_object* v___x_4241_; 
if (v_isShared_4232_ == 0)
{
lean_ctor_set(v___x_4231_, 0, v_a_4236_);
v___x_4241_ = v___x_4231_;
goto v_reusejp_4240_;
}
else
{
lean_object* v_reuseFailAlloc_4302_; 
v_reuseFailAlloc_4302_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4302_, 0, v_a_4236_);
lean_ctor_set(v_reuseFailAlloc_4302_, 1, v_trace_4225_);
lean_ctor_set(v_reuseFailAlloc_4302_, 2, v_buildTime_4226_);
lean_ctor_set(v_reuseFailAlloc_4302_, 3, v_slotPrio_4227_);
lean_ctor_set(v_reuseFailAlloc_4302_, 4, v_slotWait_4228_);
lean_ctor_set_uint8(v_reuseFailAlloc_4302_, sizeof(void*)*5, v_action_4222_);
lean_ctor_set_uint8(v_reuseFailAlloc_4302_, sizeof(void*)*5 + 1, v_wantsRebuild_4223_);
lean_ctor_set_uint8(v_reuseFailAlloc_4302_, sizeof(void*)*5 + 2, v_canceled_4224_);
lean_ctor_set_uint8(v_reuseFailAlloc_4302_, sizeof(void*)*5 + 3, v_built_4229_);
v___x_4241_ = v_reuseFailAlloc_4302_;
goto v_reusejp_4240_;
}
v_reusejp_4240_:
{
lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v___x_4244_; uint8_t v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___y_4249_; lean_object* v___y_4250_; uint8_t v_a_4273_; lean_object* v_a_4274_; lean_object* v___x_4287_; 
v___x_4242_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__0));
v___x_4243_ = lean_unsigned_to_nat(0u);
v___x_4244_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__1));
v___x_4245_ = 0;
v___x_4246_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__3);
v___x_4247_ = lean_alloc_ctor(0, 5, 9);
lean_ctor_set(v___x_4247_, 0, v___x_4242_);
lean_ctor_set(v___x_4247_, 1, v___x_4244_);
lean_ctor_set(v___x_4247_, 2, v___x_4233_);
lean_ctor_set(v___x_4247_, 3, v___x_4233_);
lean_ctor_set(v___x_4247_, 4, v___x_4246_);
lean_ctor_set_uint8(v___x_4247_, sizeof(void*)*5 + 8, v___x_4245_);
lean_ctor_set_uint64(v___x_4247_, sizeof(void*)*5, v_depTrace_4206_);
v___x_4287_ = l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(v___y_4214_, v_archiveFile_4209_, v___x_4247_, v_a_4235_, v___x_4246_, v___y_4215_, v___y_4216_, v___y_4217_, v___y_4218_, v___x_4241_);
if (lean_obj_tag(v___x_4287_) == 0)
{
lean_object* v_a_4288_; lean_object* v_a_4289_; lean_object* v___x_4290_; uint8_t v___x_4291_; 
v_a_4288_ = lean_ctor_get(v___x_4287_, 0);
lean_inc(v_a_4288_);
v_a_4289_ = lean_ctor_get(v___x_4287_, 1);
lean_inc(v_a_4289_);
lean_dec_ref_known(v___x_4287_, 2);
v___x_4290_ = lean_obj_tag_nat(v_a_4288_);
lean_dec(v_a_4288_);
v___x_4291_ = lean_nat_dec_eq(v___x_4290_, v___x_4243_);
if (v___x_4291_ == 0)
{
uint8_t v___x_4292_; 
v___x_4292_ = 1;
v_a_4273_ = v___x_4292_;
v_a_4274_ = v_a_4289_;
goto v___jp_4272_;
}
else
{
v_a_4273_ = v___x_4245_;
v_a_4274_ = v_a_4289_;
goto v___jp_4272_;
}
}
else
{
lean_object* v_a_4293_; lean_object* v_a_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4301_; 
lean_dec_ref_known(v___x_4247_, 5);
lean_del_object(v___x_4238_);
lean_dec_ref(v___y_4214_);
lean_dec_ref(v___f_4212_);
lean_dec_ref(v___f_4211_);
lean_dec_ref(v_headers_4210_);
lean_dec_ref(v_archiveFile_4209_);
lean_dec_ref(v_url_4208_);
lean_dec_ref(v_self_4207_);
lean_dec_ref(v_traceFile_4205_);
v_a_4293_ = lean_ctor_get(v___x_4287_, 0);
v_a_4294_ = lean_ctor_get(v___x_4287_, 1);
v_isSharedCheck_4301_ = !lean_is_exclusive(v___x_4287_);
if (v_isSharedCheck_4301_ == 0)
{
v___x_4296_ = v___x_4287_;
v_isShared_4297_ = v_isSharedCheck_4301_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_a_4294_);
lean_inc(v_a_4293_);
lean_dec(v___x_4287_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4301_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4299_; 
if (v_isShared_4297_ == 0)
{
v___x_4299_ = v___x_4296_;
goto v_reusejp_4298_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v_a_4293_);
lean_ctor_set(v_reuseFailAlloc_4300_, 1, v_a_4294_);
v___x_4299_ = v_reuseFailAlloc_4300_;
goto v_reusejp_4298_;
}
v_reusejp_4298_:
{
return v___x_4299_;
}
}
}
v___jp_4248_:
{
uint8_t v___x_4251_; lean_object* v___x_4252_; 
v___x_4251_ = 4;
lean_inc_ref(v___x_4247_);
v___x_4252_ = l_Lake_Internal_buildActionK___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___redArg(v___x_4247_, v___x_4247_, v_traceFile_4205_, v___y_4249_, v___x_4251_, v___x_4233_, v___y_4214_, v___y_4215_, v___y_4216_, v___y_4217_, v___y_4218_, v___y_4250_);
if (lean_obj_tag(v___x_4252_) == 0)
{
lean_object* v_a_4253_; lean_object* v_a_4254_; lean_object* v___x_4256_; uint8_t v_isShared_4257_; uint8_t v_isSharedCheck_4262_; 
v_a_4253_ = lean_ctor_get(v___x_4252_, 0);
v_a_4254_ = lean_ctor_get(v___x_4252_, 1);
v_isSharedCheck_4262_ = !lean_is_exclusive(v___x_4252_);
if (v_isSharedCheck_4262_ == 0)
{
v___x_4256_ = v___x_4252_;
v_isShared_4257_ = v_isSharedCheck_4262_;
goto v_resetjp_4255_;
}
else
{
lean_inc(v_a_4254_);
lean_inc(v_a_4253_);
lean_dec(v___x_4252_);
v___x_4256_ = lean_box(0);
v_isShared_4257_ = v_isSharedCheck_4262_;
goto v_resetjp_4255_;
}
v_resetjp_4255_:
{
lean_object* v___x_4258_; lean_object* v___x_4260_; 
v___x_4258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4258_, 0, v_a_4253_);
if (v_isShared_4257_ == 0)
{
lean_ctor_set(v___x_4256_, 0, v___x_4258_);
v___x_4260_ = v___x_4256_;
goto v_reusejp_4259_;
}
else
{
lean_object* v_reuseFailAlloc_4261_; 
v_reuseFailAlloc_4261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4261_, 0, v___x_4258_);
lean_ctor_set(v_reuseFailAlloc_4261_, 1, v_a_4254_);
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
lean_object* v_a_4263_; lean_object* v_a_4264_; lean_object* v___x_4266_; uint8_t v_isShared_4267_; uint8_t v_isSharedCheck_4271_; 
v_a_4263_ = lean_ctor_get(v___x_4252_, 0);
v_a_4264_ = lean_ctor_get(v___x_4252_, 1);
v_isSharedCheck_4271_ = !lean_is_exclusive(v___x_4252_);
if (v_isSharedCheck_4271_ == 0)
{
v___x_4266_ = v___x_4252_;
v_isShared_4267_ = v_isSharedCheck_4271_;
goto v_resetjp_4265_;
}
else
{
lean_inc(v_a_4264_);
lean_inc(v_a_4263_);
lean_dec(v___x_4252_);
v___x_4266_ = lean_box(0);
v_isShared_4267_ = v_isSharedCheck_4271_;
goto v_resetjp_4265_;
}
v_resetjp_4265_:
{
lean_object* v___x_4269_; 
if (v_isShared_4267_ == 0)
{
v___x_4269_ = v___x_4266_;
goto v_reusejp_4268_;
}
else
{
lean_object* v_reuseFailAlloc_4270_; 
v_reuseFailAlloc_4270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4270_, 0, v_a_4263_);
lean_ctor_set(v_reuseFailAlloc_4270_, 1, v_a_4264_);
v___x_4269_ = v_reuseFailAlloc_4270_;
goto v_reusejp_4268_;
}
v_reusejp_4268_:
{
return v___x_4269_;
}
}
}
}
v___jp_4272_:
{
lean_object* v_config_4275_; lean_object* v_dir_4276_; lean_object* v_buildDir_4277_; lean_object* v___x_4278_; lean_object* v___f_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; uint8_t v___x_4282_; 
v_config_4275_ = lean_ctor_get(v_self_4207_, 6);
lean_inc_ref(v_config_4275_);
v_dir_4276_ = lean_ctor_get(v_self_4207_, 4);
lean_inc_ref(v_dir_4276_);
lean_dec_ref(v_self_4207_);
v_buildDir_4277_ = lean_ctor_get(v_config_4275_, 5);
lean_inc_ref(v_buildDir_4277_);
lean_dec_ref(v_config_4275_);
v___x_4278_ = lean_box(v_a_4273_);
lean_inc_ref(v_traceFile_4205_);
v___f_4279_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__2___boxed), 15, 8);
lean_closure_set(v___f_4279_, 0, v_traceFile_4205_);
lean_closure_set(v___f_4279_, 1, v___x_4278_);
lean_closure_set(v___f_4279_, 2, v___x_4243_);
lean_closure_set(v___f_4279_, 3, v_url_4208_);
lean_closure_set(v___f_4279_, 4, v_archiveFile_4209_);
lean_closure_set(v___f_4279_, 5, v_headers_4210_);
lean_closure_set(v___f_4279_, 6, v___f_4211_);
lean_closure_set(v___f_4279_, 7, v___f_4212_);
v___x_4280_ = l_System_FilePath_normalize(v_buildDir_4277_);
v___x_4281_ = l_Lake_joinRelative(v_dir_4276_, v___x_4280_);
v___x_4282_ = l_System_FilePath_pathExists(v___x_4281_);
lean_dec_ref(v___x_4281_);
if (v_a_4273_ == 0)
{
lean_del_object(v___x_4238_);
v___y_4249_ = v___f_4279_;
v___y_4250_ = v_a_4274_;
goto v___jp_4248_;
}
else
{
if (v___x_4282_ == 0)
{
lean_del_object(v___x_4238_);
v___y_4249_ = v___f_4279_;
v___y_4250_ = v_a_4274_;
goto v___jp_4248_;
}
else
{
lean_object* v___x_4283_; lean_object* v___x_4285_; 
lean_dec_ref(v___f_4279_);
lean_dec_ref_known(v___x_4247_, 5);
lean_dec_ref(v___y_4214_);
lean_dec_ref(v_traceFile_4205_);
v___x_4283_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___closed__4));
if (v_isShared_4239_ == 0)
{
lean_ctor_set(v___x_4238_, 1, v_a_4274_);
lean_ctor_set(v___x_4238_, 0, v___x_4283_);
v___x_4285_ = v___x_4238_;
goto v_reusejp_4284_;
}
else
{
lean_object* v_reuseFailAlloc_4286_; 
v_reuseFailAlloc_4286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4286_, 0, v___x_4283_);
lean_ctor_set(v_reuseFailAlloc_4286_, 1, v_a_4274_);
v___x_4285_ = v_reuseFailAlloc_4286_;
goto v_reusejp_4284_;
}
v_reusejp_4284_:
{
return v___x_4285_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4304_; lean_object* v_a_4305_; lean_object* v___x_4307_; uint8_t v_isShared_4308_; uint8_t v_isSharedCheck_4315_; 
lean_dec_ref(v___y_4214_);
lean_dec_ref(v___f_4212_);
lean_dec_ref(v___f_4211_);
lean_dec_ref(v_headers_4210_);
lean_dec_ref(v_archiveFile_4209_);
lean_dec_ref(v_url_4208_);
lean_dec_ref(v_self_4207_);
lean_dec_ref(v_traceFile_4205_);
v_a_4304_ = lean_ctor_get(v___x_4234_, 0);
v_a_4305_ = lean_ctor_get(v___x_4234_, 1);
v_isSharedCheck_4315_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4315_ == 0)
{
v___x_4307_ = v___x_4234_;
v_isShared_4308_ = v_isSharedCheck_4315_;
goto v_resetjp_4306_;
}
else
{
lean_inc(v_a_4305_);
lean_inc(v_a_4304_);
lean_dec(v___x_4234_);
v___x_4307_ = lean_box(0);
v_isShared_4308_ = v_isSharedCheck_4315_;
goto v_resetjp_4306_;
}
v_resetjp_4306_:
{
lean_object* v___x_4310_; 
if (v_isShared_4232_ == 0)
{
lean_ctor_set(v___x_4231_, 0, v_a_4305_);
v___x_4310_ = v___x_4231_;
goto v_reusejp_4309_;
}
else
{
lean_object* v_reuseFailAlloc_4314_; 
v_reuseFailAlloc_4314_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4314_, 0, v_a_4305_);
lean_ctor_set(v_reuseFailAlloc_4314_, 1, v_trace_4225_);
lean_ctor_set(v_reuseFailAlloc_4314_, 2, v_buildTime_4226_);
lean_ctor_set(v_reuseFailAlloc_4314_, 3, v_slotPrio_4227_);
lean_ctor_set(v_reuseFailAlloc_4314_, 4, v_slotWait_4228_);
lean_ctor_set_uint8(v_reuseFailAlloc_4314_, sizeof(void*)*5, v_action_4222_);
lean_ctor_set_uint8(v_reuseFailAlloc_4314_, sizeof(void*)*5 + 1, v_wantsRebuild_4223_);
lean_ctor_set_uint8(v_reuseFailAlloc_4314_, sizeof(void*)*5 + 2, v_canceled_4224_);
lean_ctor_set_uint8(v_reuseFailAlloc_4314_, sizeof(void*)*5 + 3, v_built_4229_);
v___x_4310_ = v_reuseFailAlloc_4314_;
goto v_reusejp_4309_;
}
v_reusejp_4309_:
{
lean_object* v___x_4312_; 
if (v_isShared_4308_ == 0)
{
lean_ctor_set(v___x_4307_, 1, v___x_4310_);
v___x_4312_ = v___x_4307_;
goto v_reusejp_4311_;
}
else
{
lean_object* v_reuseFailAlloc_4313_; 
v_reuseFailAlloc_4313_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4313_, 0, v_a_4304_);
lean_ctor_set(v_reuseFailAlloc_4313_, 1, v___x_4310_);
v___x_4312_ = v_reuseFailAlloc_4313_;
goto v_reusejp_4311_;
}
v_reusejp_4311_:
{
return v___x_4312_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3___boxed(lean_object* v_traceFile_4317_, lean_object* v_depTrace_4318_, lean_object* v_self_4319_, lean_object* v_url_4320_, lean_object* v_archiveFile_4321_, lean_object* v_headers_4322_, lean_object* v___f_4323_, lean_object* v___f_4324_, lean_object* v_____r_4325_, lean_object* v___y_4326_, lean_object* v___y_4327_, lean_object* v___y_4328_, lean_object* v___y_4329_, lean_object* v___y_4330_, lean_object* v___y_4331_, lean_object* v___y_4332_){
_start:
{
uint64_t v_depTrace_boxed_4333_; lean_object* v_res_4334_; 
v_depTrace_boxed_4333_ = lean_unbox_uint64(v_depTrace_4318_);
lean_dec_ref(v_depTrace_4318_);
v_res_4334_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3(v_traceFile_4317_, v_depTrace_boxed_4333_, v_self_4319_, v_url_4320_, v_archiveFile_4321_, v_headers_4322_, v___f_4323_, v___f_4324_, v_____r_4325_, v___y_4326_, v___y_4327_, v___y_4328_, v___y_4329_, v___y_4330_, v___y_4331_);
lean_dec_ref(v___y_4330_);
lean_dec(v___y_4329_);
lean_dec(v___y_4328_);
lean_dec(v___y_4327_);
return v_res_4334_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4(lean_object* v_lock_x3f_4335_, lean_object* v___y_4336_, lean_object* v___y_4337_, lean_object* v___y_4338_, lean_object* v___y_4339_, lean_object* v___y_4340_, lean_object* v___y_4341_){
_start:
{
if (lean_obj_tag(v_lock_x3f_4335_) == 1)
{
lean_object* v_val_4343_; lean_object* v___x_4344_; lean_object* v___x_4347_; 
v_val_4343_ = lean_ctor_get(v_lock_x3f_4335_, 0);
v___x_4344_ = lean_box(0);
v___x_4347_ = lean_io_prim_handle_unlock(v_val_4343_);
lean_dec_ref(v___x_4347_);
goto v___jp_4345_;
v___jp_4345_:
{
lean_object* v___x_4346_; 
v___x_4346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4346_, 0, v___x_4344_);
lean_ctor_set(v___x_4346_, 1, v___y_4341_);
return v___x_4346_;
}
}
else
{
lean_object* v___x_4348_; lean_object* v___x_4349_; 
v___x_4348_ = lean_box(0);
v___x_4349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4349_, 0, v___x_4348_);
lean_ctor_set(v___x_4349_, 1, v___y_4341_);
return v___x_4349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4___boxed(lean_object* v_lock_x3f_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_, lean_object* v___y_4353_, lean_object* v___y_4354_, lean_object* v___y_4355_, lean_object* v___y_4356_, lean_object* v___y_4357_){
_start:
{
lean_object* v_res_4358_; 
v_res_4358_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4(v_lock_x3f_4350_, v___y_4351_, v___y_4352_, v___y_4353_, v___y_4354_, v___y_4355_, v___y_4356_);
lean_dec_ref(v___y_4355_);
lean_dec(v___y_4354_);
lean_dec(v___y_4353_);
lean_dec(v___y_4352_);
lean_dec_ref(v___y_4351_);
lean_dec(v_lock_x3f_4350_);
return v_res_4358_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(lean_object* v_self_4363_, lean_object* v_url_4364_, lean_object* v_archiveFile_4365_, lean_object* v_headers_4366_, lean_object* v_a_4367_, lean_object* v_a_4368_, lean_object* v_a_4369_, lean_object* v_a_4370_, lean_object* v_a_4371_, lean_object* v_a_4372_){
_start:
{
lean_object* v_a_4375_; lean_object* v_a_4376_; lean_object* v___y_4379_; lean_object* v___y_4380_; lean_object* v___y_4381_; lean_object* v___y_4382_; lean_object* v___y_4383_; lean_object* v___y_4384_; lean_object* v_a_4385_; lean_object* v_a_4386_; lean_object* v_r_4392_; lean_object* v___y_4393_; lean_object* v___y_4396_; lean_object* v___y_4397_; lean_object* v___y_4398_; lean_object* v___y_4399_; lean_object* v___y_4400_; lean_object* v___y_4401_; lean_object* v___y_4402_; lean_object* v_toBuildConfig_4412_; lean_object* v_log_4413_; uint8_t v_action_4414_; uint8_t v_wantsRebuild_4415_; uint8_t v_canceled_4416_; lean_object* v_trace_4417_; lean_object* v_buildTime_4418_; lean_object* v_slotPrio_4419_; lean_object* v_slotWait_4420_; uint8_t v_built_4421_; lean_object* v_cancelTk_x3f_4422_; uint8_t v_noBuild_4423_; uint8_t v_heldReader_4424_; lean_object* v___x_4425_; lean_object* v_traceFile_4426_; lean_object* v___f_4427_; uint64_t v___x_4428_; uint64_t v___x_4429_; uint64_t v_depTrace_4430_; lean_object* v___x_4431_; lean_object* v_unpacking_4432_; lean_object* v___f_4433_; lean_object* v_a_4435_; 
v_toBuildConfig_4412_ = lean_ctor_get(v_a_4371_, 0);
v_log_4413_ = lean_ctor_get(v_a_4372_, 0);
v_action_4414_ = lean_ctor_get_uint8(v_a_4372_, sizeof(void*)*5);
v_wantsRebuild_4415_ = lean_ctor_get_uint8(v_a_4372_, sizeof(void*)*5 + 1);
v_canceled_4416_ = lean_ctor_get_uint8(v_a_4372_, sizeof(void*)*5 + 2);
v_trace_4417_ = lean_ctor_get(v_a_4372_, 1);
v_buildTime_4418_ = lean_ctor_get(v_a_4372_, 2);
v_slotPrio_4419_ = lean_ctor_get(v_a_4372_, 3);
v_slotWait_4420_ = lean_ctor_get(v_a_4372_, 4);
v_built_4421_ = lean_ctor_get_uint8(v_a_4372_, sizeof(void*)*5 + 3);
v_cancelTk_x3f_4422_ = lean_ctor_get(v_a_4371_, 13);
v_noBuild_4423_ = lean_ctor_get_uint8(v_toBuildConfig_4412_, sizeof(void*)*6 + 2);
v_heldReader_4424_ = lean_ctor_get_uint8(v_toBuildConfig_4412_, sizeof(void*)*6 + 8);
v___x_4425_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__3));
lean_inc_ref_n(v_archiveFile_4365_, 3);
v_traceFile_4426_ = l_System_FilePath_addExtension(v_archiveFile_4365_, v___x_4425_);
v___f_4427_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0));
v___x_4428_ = l_Lake_Hash_nil;
v___x_4429_ = lean_string_hash(v_url_4364_);
v_depTrace_4430_ = lean_uint64_mix_hash(v___x_4428_, v___x_4429_);
v___x_4431_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
v_unpacking_4432_ = l_System_FilePath_addExtension(v_archiveFile_4365_, v___x_4431_);
lean_inc_ref(v_self_4363_);
lean_inc_ref(v_unpacking_4432_);
v___f_4433_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__1___boxed), 11, 3);
lean_closure_set(v___f_4433_, 0, v_unpacking_4432_);
lean_closure_set(v___f_4433_, 1, v_self_4363_);
lean_closure_set(v___f_4433_, 2, v_archiveFile_4365_);
if (v_noBuild_4423_ == 0)
{
if (v_heldReader_4424_ == 0)
{
lean_object* v___x_4468_; uint8_t v_isShared_4469_; uint8_t v_isSharedCheck_4505_; 
lean_inc(v_slotWait_4420_);
lean_inc(v_slotPrio_4419_);
lean_inc(v_buildTime_4418_);
lean_inc_ref(v_trace_4417_);
lean_inc_ref(v_log_4413_);
lean_dec_ref(v_unpacking_4432_);
v_isSharedCheck_4505_ = !lean_is_exclusive(v_a_4372_);
if (v_isSharedCheck_4505_ == 0)
{
lean_object* v_unused_4506_; lean_object* v_unused_4507_; lean_object* v_unused_4508_; lean_object* v_unused_4509_; lean_object* v_unused_4510_; 
v_unused_4506_ = lean_ctor_get(v_a_4372_, 4);
lean_dec(v_unused_4506_);
v_unused_4507_ = lean_ctor_get(v_a_4372_, 3);
lean_dec(v_unused_4507_);
v_unused_4508_ = lean_ctor_get(v_a_4372_, 2);
lean_dec(v_unused_4508_);
v_unused_4509_ = lean_ctor_get(v_a_4372_, 1);
lean_dec(v_unused_4509_);
v_unused_4510_ = lean_ctor_get(v_a_4372_, 0);
lean_dec(v_unused_4510_);
v___x_4468_ = v_a_4372_;
v_isShared_4469_ = v_isSharedCheck_4505_;
goto v_resetjp_4467_;
}
else
{
lean_dec(v_a_4372_);
v___x_4468_ = lean_box(0);
v_isShared_4469_ = v_isSharedCheck_4505_;
goto v_resetjp_4467_;
}
v_resetjp_4467_:
{
lean_object* v___x_4470_; 
lean_inc_ref(v_archiveFile_4365_);
v___x_4470_ = l___private_Lake_Build_Package_0__Lake_lockBuildArchive(v_archiveFile_4365_);
if (lean_obj_tag(v___x_4470_) == 0)
{
lean_object* v_a_4471_; lean_object* v___x_4473_; uint8_t v_isShared_4474_; uint8_t v_isSharedCheck_4491_; 
v_a_4471_ = lean_ctor_get(v___x_4470_, 0);
v_isSharedCheck_4491_ = !lean_is_exclusive(v___x_4470_);
if (v_isSharedCheck_4491_ == 0)
{
v___x_4473_ = v___x_4470_;
v_isShared_4474_ = v_isSharedCheck_4491_;
goto v_resetjp_4472_;
}
else
{
lean_inc(v_a_4471_);
lean_dec(v___x_4470_);
v___x_4473_ = lean_box(0);
v_isShared_4474_ = v_isSharedCheck_4491_;
goto v_resetjp_4472_;
}
v_resetjp_4472_:
{
lean_object* v___x_4476_; 
if (v_isShared_4474_ == 0)
{
lean_ctor_set_tag(v___x_4473_, 1);
v___x_4476_ = v___x_4473_;
goto v_reusejp_4475_;
}
else
{
lean_object* v_reuseFailAlloc_4490_; 
v_reuseFailAlloc_4490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4490_, 0, v_a_4471_);
v___x_4476_ = v_reuseFailAlloc_4490_;
goto v_reusejp_4475_;
}
v_reusejp_4475_:
{
lean_object* v___y_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; 
v___y_4477_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__4___boxed), 8, 1);
lean_closure_set(v___y_4477_, 0, v___x_4476_);
v___x_4478_ = lean_box(0);
lean_inc_ref(v_archiveFile_4365_);
lean_inc_ref(v_self_4363_);
v___x_4479_ = l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack(v_self_4363_, v_archiveFile_4365_, v_log_4413_);
if (lean_obj_tag(v___x_4479_) == 0)
{
lean_object* v_a_4480_; lean_object* v___x_4482_; 
v_a_4480_ = lean_ctor_get(v___x_4479_, 1);
lean_inc(v_a_4480_);
lean_dec_ref_known(v___x_4479_, 2);
if (v_isShared_4469_ == 0)
{
lean_ctor_set(v___x_4468_, 0, v_a_4480_);
v___x_4482_ = v___x_4468_;
goto v_reusejp_4481_;
}
else
{
lean_object* v_reuseFailAlloc_4484_; 
v_reuseFailAlloc_4484_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4484_, 0, v_a_4480_);
lean_ctor_set(v_reuseFailAlloc_4484_, 1, v_trace_4417_);
lean_ctor_set(v_reuseFailAlloc_4484_, 2, v_buildTime_4418_);
lean_ctor_set(v_reuseFailAlloc_4484_, 3, v_slotPrio_4419_);
lean_ctor_set(v_reuseFailAlloc_4484_, 4, v_slotWait_4420_);
lean_ctor_set_uint8(v_reuseFailAlloc_4484_, sizeof(void*)*5, v_action_4414_);
lean_ctor_set_uint8(v_reuseFailAlloc_4484_, sizeof(void*)*5 + 1, v_wantsRebuild_4415_);
lean_ctor_set_uint8(v_reuseFailAlloc_4484_, sizeof(void*)*5 + 2, v_canceled_4416_);
lean_ctor_set_uint8(v_reuseFailAlloc_4484_, sizeof(void*)*5 + 3, v_built_4421_);
v___x_4482_ = v_reuseFailAlloc_4484_;
goto v_reusejp_4481_;
}
v_reusejp_4481_:
{
lean_object* v___x_4483_; 
lean_inc_ref(v_a_4367_);
v___x_4483_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3(v_traceFile_4426_, v_depTrace_4430_, v_self_4363_, v_url_4364_, v_archiveFile_4365_, v_headers_4366_, v___f_4427_, v___f_4433_, v___x_4478_, v_a_4367_, v_a_4368_, v_a_4369_, v_a_4370_, v_a_4371_, v___x_4482_);
v___y_4396_ = v_a_4368_;
v___y_4397_ = v___y_4477_;
v___y_4398_ = v_a_4371_;
v___y_4399_ = v_a_4369_;
v___y_4400_ = v_a_4367_;
v___y_4401_ = v_a_4370_;
v___y_4402_ = v___x_4483_;
goto v___jp_4395_;
}
}
else
{
lean_object* v_a_4485_; lean_object* v_a_4486_; lean_object* v___x_4488_; 
lean_dec_ref(v___f_4433_);
lean_dec_ref(v_traceFile_4426_);
lean_dec_ref(v_headers_4366_);
lean_dec_ref(v_archiveFile_4365_);
lean_dec_ref(v_url_4364_);
lean_dec_ref(v_self_4363_);
v_a_4485_ = lean_ctor_get(v___x_4479_, 0);
lean_inc(v_a_4485_);
v_a_4486_ = lean_ctor_get(v___x_4479_, 1);
lean_inc(v_a_4486_);
lean_dec_ref_known(v___x_4479_, 2);
if (v_isShared_4469_ == 0)
{
lean_ctor_set(v___x_4468_, 0, v_a_4486_);
v___x_4488_ = v___x_4468_;
goto v_reusejp_4487_;
}
else
{
lean_object* v_reuseFailAlloc_4489_; 
v_reuseFailAlloc_4489_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4489_, 0, v_a_4486_);
lean_ctor_set(v_reuseFailAlloc_4489_, 1, v_trace_4417_);
lean_ctor_set(v_reuseFailAlloc_4489_, 2, v_buildTime_4418_);
lean_ctor_set(v_reuseFailAlloc_4489_, 3, v_slotPrio_4419_);
lean_ctor_set(v_reuseFailAlloc_4489_, 4, v_slotWait_4420_);
lean_ctor_set_uint8(v_reuseFailAlloc_4489_, sizeof(void*)*5, v_action_4414_);
lean_ctor_set_uint8(v_reuseFailAlloc_4489_, sizeof(void*)*5 + 1, v_wantsRebuild_4415_);
lean_ctor_set_uint8(v_reuseFailAlloc_4489_, sizeof(void*)*5 + 2, v_canceled_4416_);
lean_ctor_set_uint8(v_reuseFailAlloc_4489_, sizeof(void*)*5 + 3, v_built_4421_);
v___x_4488_ = v_reuseFailAlloc_4489_;
goto v_reusejp_4487_;
}
v_reusejp_4487_:
{
v___y_4379_ = v_a_4368_;
v___y_4380_ = v___y_4477_;
v___y_4381_ = v_a_4371_;
v___y_4382_ = v_a_4369_;
v___y_4383_ = v_a_4367_;
v___y_4384_ = v_a_4370_;
v_a_4385_ = v_a_4485_;
v_a_4386_ = v___x_4488_;
goto v___jp_4378_;
}
}
}
}
}
else
{
lean_object* v_a_4492_; lean_object* v___x_4493_; uint8_t v___x_4494_; lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; uint8_t v___x_4498_; uint8_t v___y_4500_; 
lean_dec_ref(v___f_4433_);
lean_dec_ref(v_traceFile_4426_);
lean_dec_ref(v_a_4367_);
lean_dec_ref(v_headers_4366_);
lean_dec_ref(v_archiveFile_4365_);
lean_dec_ref(v_url_4364_);
lean_dec_ref(v_self_4363_);
v_a_4492_ = lean_ctor_get(v___x_4470_, 0);
lean_inc(v_a_4492_);
lean_dec_ref_known(v___x_4470_, 1);
v___x_4493_ = lean_io_error_to_string(v_a_4492_);
v___x_4494_ = 3;
v___x_4495_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4495_, 0, v___x_4493_);
lean_ctor_set_uint8(v___x_4495_, sizeof(void*)*1, v___x_4494_);
v___x_4496_ = lean_array_get_size(v_log_4413_);
v___x_4497_ = lean_array_push(v_log_4413_, v___x_4495_);
v___x_4498_ = l_Lake_isCanceledFetch(v_cancelTk_x3f_4422_, v___x_4497_);
if (v_canceled_4416_ == 0)
{
v___y_4500_ = v___x_4498_;
goto v___jp_4499_;
}
else
{
v___y_4500_ = v_canceled_4416_;
goto v___jp_4499_;
}
v___jp_4499_:
{
lean_object* v___x_4502_; 
if (v_isShared_4469_ == 0)
{
lean_ctor_set(v___x_4468_, 0, v___x_4497_);
v___x_4502_ = v___x_4468_;
goto v_reusejp_4501_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v___x_4497_);
lean_ctor_set(v_reuseFailAlloc_4504_, 1, v_trace_4417_);
lean_ctor_set(v_reuseFailAlloc_4504_, 2, v_buildTime_4418_);
lean_ctor_set(v_reuseFailAlloc_4504_, 3, v_slotPrio_4419_);
lean_ctor_set(v_reuseFailAlloc_4504_, 4, v_slotWait_4420_);
lean_ctor_set_uint8(v_reuseFailAlloc_4504_, sizeof(void*)*5, v_action_4414_);
lean_ctor_set_uint8(v_reuseFailAlloc_4504_, sizeof(void*)*5 + 1, v_wantsRebuild_4415_);
lean_ctor_set_uint8(v_reuseFailAlloc_4504_, sizeof(void*)*5 + 3, v_built_4421_);
v___x_4502_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4501_;
}
v_reusejp_4501_:
{
lean_object* v___x_4503_; 
lean_ctor_set_uint8(v___x_4502_, sizeof(void*)*5 + 2, v___y_4500_);
v___x_4503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4503_, 0, v___x_4496_);
lean_ctor_set(v___x_4503_, 1, v___x_4502_);
return v___x_4503_;
}
}
}
}
}
else
{
v_a_4435_ = v_a_4372_;
goto v___jp_4434_;
}
}
else
{
v_a_4435_ = v_a_4372_;
goto v___jp_4434_;
}
v___jp_4374_:
{
lean_object* v___x_4377_; 
v___x_4377_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4377_, 0, v_a_4375_);
lean_ctor_set(v___x_4377_, 1, v_a_4376_);
return v___x_4377_;
}
v___jp_4378_:
{
lean_object* v___x_4387_; 
lean_inc_ref(v___y_4381_);
lean_inc(v___y_4384_);
lean_inc(v___y_4382_);
lean_inc(v___y_4379_);
v___x_4387_ = lean_apply_7(v___y_4380_, v___y_4383_, v___y_4379_, v___y_4382_, v___y_4384_, v___y_4381_, v_a_4386_, lean_box(0));
if (lean_obj_tag(v___x_4387_) == 0)
{
lean_object* v_a_4388_; 
v_a_4388_ = lean_ctor_get(v___x_4387_, 1);
lean_inc(v_a_4388_);
lean_dec_ref_known(v___x_4387_, 2);
v_a_4375_ = v_a_4385_;
v_a_4376_ = v_a_4388_;
goto v___jp_4374_;
}
else
{
lean_object* v_a_4389_; lean_object* v_a_4390_; 
lean_dec(v_a_4385_);
v_a_4389_ = lean_ctor_get(v___x_4387_, 0);
lean_inc(v_a_4389_);
v_a_4390_ = lean_ctor_get(v___x_4387_, 1);
lean_inc(v_a_4390_);
lean_dec_ref_known(v___x_4387_, 2);
v_a_4375_ = v_a_4389_;
v_a_4376_ = v_a_4390_;
goto v___jp_4374_;
}
}
v___jp_4391_:
{
lean_object* v___x_4394_; 
v___x_4394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4394_, 0, v_r_4392_);
lean_ctor_set(v___x_4394_, 1, v___y_4393_);
return v___x_4394_;
}
v___jp_4395_:
{
if (lean_obj_tag(v___y_4402_) == 0)
{
lean_object* v_a_4403_; lean_object* v_a_4404_; lean_object* v___x_4405_; 
v_a_4403_ = lean_ctor_get(v___y_4402_, 0);
lean_inc(v_a_4403_);
v_a_4404_ = lean_ctor_get(v___y_4402_, 1);
lean_inc(v_a_4404_);
lean_dec_ref_known(v___y_4402_, 2);
lean_inc_ref(v___y_4398_);
lean_inc(v___y_4401_);
lean_inc(v___y_4399_);
lean_inc(v___y_4396_);
v___x_4405_ = lean_apply_7(v___y_4397_, v___y_4400_, v___y_4396_, v___y_4399_, v___y_4401_, v___y_4398_, v_a_4404_, lean_box(0));
if (lean_obj_tag(v___x_4405_) == 0)
{
lean_object* v_a_4406_; lean_object* v_a_4407_; 
v_a_4406_ = lean_ctor_get(v___x_4405_, 1);
lean_inc(v_a_4406_);
lean_dec_ref_known(v___x_4405_, 2);
v_a_4407_ = lean_ctor_get(v_a_4403_, 0);
lean_inc(v_a_4407_);
lean_dec(v_a_4403_);
v_r_4392_ = v_a_4407_;
v___y_4393_ = v_a_4406_;
goto v___jp_4391_;
}
else
{
lean_object* v_a_4408_; lean_object* v_a_4409_; 
lean_dec(v_a_4403_);
v_a_4408_ = lean_ctor_get(v___x_4405_, 0);
lean_inc(v_a_4408_);
v_a_4409_ = lean_ctor_get(v___x_4405_, 1);
lean_inc(v_a_4409_);
lean_dec_ref_known(v___x_4405_, 2);
v_a_4375_ = v_a_4408_;
v_a_4376_ = v_a_4409_;
goto v___jp_4374_;
}
}
else
{
lean_object* v_a_4410_; lean_object* v_a_4411_; 
v_a_4410_ = lean_ctor_get(v___y_4402_, 0);
lean_inc(v_a_4410_);
v_a_4411_ = lean_ctor_get(v___y_4402_, 1);
lean_inc(v_a_4411_);
lean_dec_ref_known(v___y_4402_, 2);
v___y_4379_ = v___y_4396_;
v___y_4380_ = v___y_4397_;
v___y_4381_ = v___y_4398_;
v___y_4382_ = v___y_4399_;
v___y_4383_ = v___y_4400_;
v___y_4384_ = v___y_4401_;
v_a_4385_ = v_a_4410_;
v_a_4386_ = v_a_4411_;
goto v___jp_4378_;
}
}
v___jp_4434_:
{
lean_object* v___y_4436_; lean_object* v_log_4437_; uint8_t v_action_4438_; uint8_t v_wantsRebuild_4439_; uint8_t v_canceled_4440_; lean_object* v_trace_4441_; lean_object* v_buildTime_4442_; lean_object* v_slotPrio_4443_; lean_object* v_slotWait_4444_; uint8_t v_built_4445_; uint8_t v___x_4446_; 
v___y_4436_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1));
v_log_4437_ = lean_ctor_get(v_a_4435_, 0);
v_action_4438_ = lean_ctor_get_uint8(v_a_4435_, sizeof(void*)*5);
v_wantsRebuild_4439_ = lean_ctor_get_uint8(v_a_4435_, sizeof(void*)*5 + 1);
v_canceled_4440_ = lean_ctor_get_uint8(v_a_4435_, sizeof(void*)*5 + 2);
v_trace_4441_ = lean_ctor_get(v_a_4435_, 1);
v_buildTime_4442_ = lean_ctor_get(v_a_4435_, 2);
v_slotPrio_4443_ = lean_ctor_get(v_a_4435_, 3);
v_slotWait_4444_ = lean_ctor_get(v_a_4435_, 4);
v_built_4445_ = lean_ctor_get_uint8(v_a_4435_, sizeof(void*)*5 + 3);
v___x_4446_ = l_System_FilePath_pathExists(v_unpacking_4432_);
lean_dec_ref(v_unpacking_4432_);
if (v___x_4446_ == 0)
{
lean_object* v___x_4447_; lean_object* v___x_4448_; 
v___x_4447_ = lean_box(0);
lean_inc_ref(v_a_4367_);
v___x_4448_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___lam__3(v_traceFile_4426_, v_depTrace_4430_, v_self_4363_, v_url_4364_, v_archiveFile_4365_, v_headers_4366_, v___f_4427_, v___f_4433_, v___x_4447_, v_a_4367_, v_a_4368_, v_a_4369_, v_a_4370_, v_a_4371_, v_a_4435_);
v___y_4396_ = v_a_4368_;
v___y_4397_ = v___y_4436_;
v___y_4398_ = v_a_4371_;
v___y_4399_ = v_a_4369_;
v___y_4400_ = v_a_4367_;
v___y_4401_ = v_a_4370_;
v___y_4402_ = v___x_4448_;
goto v___jp_4395_;
}
else
{
lean_object* v___x_4450_; uint8_t v_isShared_4451_; uint8_t v_isSharedCheck_4461_; 
lean_inc(v_slotWait_4444_);
lean_inc(v_slotPrio_4443_);
lean_inc(v_buildTime_4442_);
lean_inc_ref(v_trace_4441_);
lean_inc_ref(v_log_4437_);
lean_dec_ref(v___f_4433_);
lean_dec_ref(v_traceFile_4426_);
lean_dec_ref(v_headers_4366_);
lean_dec_ref(v_url_4364_);
lean_dec_ref(v_self_4363_);
v_isSharedCheck_4461_ = !lean_is_exclusive(v_a_4435_);
if (v_isSharedCheck_4461_ == 0)
{
lean_object* v_unused_4462_; lean_object* v_unused_4463_; lean_object* v_unused_4464_; lean_object* v_unused_4465_; lean_object* v_unused_4466_; 
v_unused_4462_ = lean_ctor_get(v_a_4435_, 4);
lean_dec(v_unused_4462_);
v_unused_4463_ = lean_ctor_get(v_a_4435_, 3);
lean_dec(v_unused_4463_);
v_unused_4464_ = lean_ctor_get(v_a_4435_, 2);
lean_dec(v_unused_4464_);
v_unused_4465_ = lean_ctor_get(v_a_4435_, 1);
lean_dec(v_unused_4465_);
v_unused_4466_ = lean_ctor_get(v_a_4435_, 0);
lean_dec(v_unused_4466_);
v___x_4450_ = v_a_4435_;
v_isShared_4451_ = v_isSharedCheck_4461_;
goto v_resetjp_4449_;
}
else
{
lean_dec(v_a_4435_);
v___x_4450_ = lean_box(0);
v_isShared_4451_ = v_isSharedCheck_4461_;
goto v_resetjp_4449_;
}
v_resetjp_4449_:
{
lean_object* v___x_4452_; lean_object* v___x_4453_; uint8_t v___x_4454_; lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4459_; 
v___x_4452_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2));
v___x_4453_ = lean_string_append(v_archiveFile_4365_, v___x_4452_);
v___x_4454_ = 3;
v___x_4455_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4455_, 0, v___x_4453_);
lean_ctor_set_uint8(v___x_4455_, sizeof(void*)*1, v___x_4454_);
v___x_4456_ = lean_array_get_size(v_log_4437_);
v___x_4457_ = lean_array_push(v_log_4437_, v___x_4455_);
if (v_isShared_4451_ == 0)
{
lean_ctor_set(v___x_4450_, 0, v___x_4457_);
v___x_4459_ = v___x_4450_;
goto v_reusejp_4458_;
}
else
{
lean_object* v_reuseFailAlloc_4460_; 
v_reuseFailAlloc_4460_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4460_, 0, v___x_4457_);
lean_ctor_set(v_reuseFailAlloc_4460_, 1, v_trace_4441_);
lean_ctor_set(v_reuseFailAlloc_4460_, 2, v_buildTime_4442_);
lean_ctor_set(v_reuseFailAlloc_4460_, 3, v_slotPrio_4443_);
lean_ctor_set(v_reuseFailAlloc_4460_, 4, v_slotWait_4444_);
lean_ctor_set_uint8(v_reuseFailAlloc_4460_, sizeof(void*)*5, v_action_4438_);
lean_ctor_set_uint8(v_reuseFailAlloc_4460_, sizeof(void*)*5 + 1, v_wantsRebuild_4439_);
lean_ctor_set_uint8(v_reuseFailAlloc_4460_, sizeof(void*)*5 + 2, v_canceled_4440_);
lean_ctor_set_uint8(v_reuseFailAlloc_4460_, sizeof(void*)*5 + 3, v_built_4445_);
v___x_4459_ = v_reuseFailAlloc_4460_;
goto v_reusejp_4458_;
}
v_reusejp_4458_:
{
v___y_4379_ = v_a_4368_;
v___y_4380_ = v___y_4436_;
v___y_4381_ = v_a_4371_;
v___y_4382_ = v_a_4369_;
v___y_4383_ = v_a_4367_;
v___y_4384_ = v_a_4370_;
v_a_4385_ = v___x_4456_;
v_a_4386_ = v___x_4459_;
goto v___jp_4378_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___boxed(lean_object* v_self_4511_, lean_object* v_url_4512_, lean_object* v_archiveFile_4513_, lean_object* v_headers_4514_, lean_object* v_a_4515_, lean_object* v_a_4516_, lean_object* v_a_4517_, lean_object* v_a_4518_, lean_object* v_a_4519_, lean_object* v_a_4520_, lean_object* v_a_4521_){
_start:
{
lean_object* v_res_4522_; 
v_res_4522_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_self_4511_, v_url_4512_, v_archiveFile_4513_, v_headers_4514_, v_a_4515_, v_a_4516_, v_a_4517_, v_a_4518_, v_a_4519_, v_a_4520_);
lean_dec_ref(v_a_4519_);
lean_dec(v_a_4518_);
lean_dec(v_a_4517_);
lean_dec(v_a_4516_);
return v_res_4522_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1(lean_object* v___y_4523_, lean_object* v_info_4524_, lean_object* v_depTrace_4525_, lean_object* v_depHash_4526_, lean_object* v_oldTrace_4527_, lean_object* v_a_4528_, lean_object* v_a_4529_, lean_object* v_a_4530_, lean_object* v_a_4531_, lean_object* v_a_4532_){
_start:
{
lean_object* v___x_4534_; 
v___x_4534_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___redArg(v_info_4524_, v_depTrace_4525_, v_depHash_4526_, v_oldTrace_4527_, v_a_4531_, v_a_4532_);
return v___x_4534_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1___boxed(lean_object* v___y_4535_, lean_object* v_info_4536_, lean_object* v_depTrace_4537_, lean_object* v_depHash_4538_, lean_object* v_oldTrace_4539_, lean_object* v_a_4540_, lean_object* v_a_4541_, lean_object* v_a_4542_, lean_object* v_a_4543_, lean_object* v_a_4544_, lean_object* v_a_4545_){
_start:
{
lean_object* v_res_4546_; 
v_res_4546_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1_spec__1(v___y_4535_, v_info_4536_, v_depTrace_4537_, v_depHash_4538_, v_oldTrace_4539_, v_a_4540_, v_a_4541_, v_a_4542_, v_a_4543_, v_a_4544_);
lean_dec_ref(v_a_4543_);
lean_dec(v_a_4542_);
lean_dec(v_a_4541_);
lean_dec(v_a_4540_);
lean_dec_ref(v_oldTrace_4539_);
lean_dec(v_depHash_4538_);
lean_dec_ref(v_depTrace_4537_);
lean_dec_ref(v_info_4536_);
lean_dec_ref(v___y_4535_);
return v_res_4546_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__0(lean_object* v_archiveFile_4547_, lean_object* v_pkg_4548_, lean_object* v_getUrl_4549_, lean_object* v_headers_4550_, lean_object* v___y_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_, lean_object* v___y_4554_, lean_object* v___y_4555_, lean_object* v___y_4556_){
_start:
{
uint8_t v_r_4559_; lean_object* v___y_4560_; lean_object* v_a_4564_; lean_object* v_a_4565_; lean_object* v___x_4589_; 
lean_inc_ref(v___y_4555_);
lean_inc(v___y_4554_);
lean_inc(v___y_4553_);
lean_inc(v___y_4552_);
lean_inc_ref(v___y_4551_);
lean_inc_ref(v_pkg_4548_);
v___x_4589_ = lean_apply_8(v_getUrl_4549_, v_pkg_4548_, v___y_4551_, v___y_4552_, v___y_4553_, v___y_4554_, v___y_4555_, v___y_4556_, lean_box(0));
if (lean_obj_tag(v___x_4589_) == 0)
{
lean_object* v_a_4590_; lean_object* v_a_4591_; lean_object* v___x_4592_; lean_object* v___x_4593_; 
v_a_4590_ = lean_ctor_get(v___x_4589_, 0);
lean_inc(v_a_4590_);
v_a_4591_ = lean_ctor_get(v___x_4589_, 1);
lean_inc(v_a_4591_);
lean_dec_ref_known(v___x_4589_, 2);
lean_inc_ref(v_archiveFile_4547_);
lean_inc_ref_n(v_pkg_4548_, 2);
v___x_4592_ = lean_apply_1(v_archiveFile_4547_, v_pkg_4548_);
v___x_4593_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_pkg_4548_, v_a_4590_, v___x_4592_, v_headers_4550_, v___y_4551_, v___y_4552_, v___y_4553_, v___y_4554_, v___y_4555_, v_a_4591_);
if (lean_obj_tag(v___x_4593_) == 0)
{
lean_object* v_a_4594_; uint8_t v___x_4595_; 
lean_dec_ref(v_pkg_4548_);
lean_dec_ref(v_archiveFile_4547_);
v_a_4594_ = lean_ctor_get(v___x_4593_, 1);
lean_inc(v_a_4594_);
lean_dec_ref_known(v___x_4593_, 2);
v___x_4595_ = 1;
v_r_4559_ = v___x_4595_;
v___y_4560_ = v_a_4594_;
goto v___jp_4558_;
}
else
{
lean_object* v_a_4596_; lean_object* v_a_4597_; 
v_a_4596_ = lean_ctor_get(v___x_4593_, 0);
lean_inc(v_a_4596_);
v_a_4597_ = lean_ctor_get(v___x_4593_, 1);
lean_inc(v_a_4597_);
lean_dec_ref_known(v___x_4593_, 2);
v_a_4564_ = v_a_4596_;
v_a_4565_ = v_a_4597_;
goto v___jp_4563_;
}
}
else
{
lean_object* v_a_4598_; lean_object* v_a_4599_; 
lean_dec_ref(v___y_4551_);
lean_dec_ref(v_headers_4550_);
v_a_4598_ = lean_ctor_get(v___x_4589_, 0);
lean_inc(v_a_4598_);
v_a_4599_ = lean_ctor_get(v___x_4589_, 1);
lean_inc(v_a_4599_);
lean_dec_ref_known(v___x_4589_, 2);
v_a_4564_ = v_a_4598_;
v_a_4565_ = v_a_4599_;
goto v___jp_4563_;
}
v___jp_4558_:
{
lean_object* v___x_4561_; lean_object* v___x_4562_; 
v___x_4561_ = lean_box(v_r_4559_);
v___x_4562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4562_, 0, v___x_4561_);
lean_ctor_set(v___x_4562_, 1, v___y_4560_);
return v___x_4562_;
}
v___jp_4563_:
{
lean_object* v_log_4566_; uint8_t v_action_4567_; uint8_t v_wantsRebuild_4568_; uint8_t v_canceled_4569_; lean_object* v_trace_4570_; lean_object* v_buildTime_4571_; lean_object* v_slotPrio_4572_; lean_object* v_slotWait_4573_; uint8_t v_built_4574_; lean_object* v___x_4576_; uint8_t v_isShared_4577_; uint8_t v_isSharedCheck_4588_; 
v_log_4566_ = lean_ctor_get(v_a_4565_, 0);
v_action_4567_ = lean_ctor_get_uint8(v_a_4565_, sizeof(void*)*5);
v_wantsRebuild_4568_ = lean_ctor_get_uint8(v_a_4565_, sizeof(void*)*5 + 1);
v_canceled_4569_ = lean_ctor_get_uint8(v_a_4565_, sizeof(void*)*5 + 2);
v_trace_4570_ = lean_ctor_get(v_a_4565_, 1);
v_buildTime_4571_ = lean_ctor_get(v_a_4565_, 2);
v_slotPrio_4572_ = lean_ctor_get(v_a_4565_, 3);
v_slotWait_4573_ = lean_ctor_get(v_a_4565_, 4);
v_built_4574_ = lean_ctor_get_uint8(v_a_4565_, sizeof(void*)*5 + 3);
v_isSharedCheck_4588_ = !lean_is_exclusive(v_a_4565_);
if (v_isSharedCheck_4588_ == 0)
{
v___x_4576_ = v_a_4565_;
v_isShared_4577_ = v_isSharedCheck_4588_;
goto v_resetjp_4575_;
}
else
{
lean_inc(v_slotWait_4573_);
lean_inc(v_slotPrio_4572_);
lean_inc(v_buildTime_4571_);
lean_inc(v_trace_4570_);
lean_inc(v_log_4566_);
lean_dec(v_a_4565_);
v___x_4576_ = lean_box(0);
v_isShared_4577_ = v_isSharedCheck_4588_;
goto v_resetjp_4575_;
}
v_resetjp_4575_:
{
uint8_t v___x_4578_; uint8_t v___x_4579_; lean_object* v___x_4580_; lean_object* v___x_4581_; lean_object* v___x_4582_; uint8_t v___x_4583_; lean_object* v___x_4585_; 
v___x_4578_ = 4;
v___x_4579_ = l_Lake_JobAction_merge(v_action_4567_, v___x_4578_);
v___x_4580_ = lean_apply_1(v_archiveFile_4547_, v_pkg_4548_);
v___x_4581_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
v___x_4582_ = l_System_FilePath_addExtension(v___x_4580_, v___x_4581_);
v___x_4583_ = l_System_FilePath_pathExists(v___x_4582_);
lean_dec_ref(v___x_4582_);
if (v_isShared_4577_ == 0)
{
v___x_4585_ = v___x_4576_;
goto v_reusejp_4584_;
}
else
{
lean_object* v_reuseFailAlloc_4587_; 
v_reuseFailAlloc_4587_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4587_, 0, v_log_4566_);
lean_ctor_set(v_reuseFailAlloc_4587_, 1, v_trace_4570_);
lean_ctor_set(v_reuseFailAlloc_4587_, 2, v_buildTime_4571_);
lean_ctor_set(v_reuseFailAlloc_4587_, 3, v_slotPrio_4572_);
lean_ctor_set(v_reuseFailAlloc_4587_, 4, v_slotWait_4573_);
lean_ctor_set_uint8(v_reuseFailAlloc_4587_, sizeof(void*)*5 + 1, v_wantsRebuild_4568_);
lean_ctor_set_uint8(v_reuseFailAlloc_4587_, sizeof(void*)*5 + 2, v_canceled_4569_);
lean_ctor_set_uint8(v_reuseFailAlloc_4587_, sizeof(void*)*5 + 3, v_built_4574_);
v___x_4585_ = v_reuseFailAlloc_4587_;
goto v_reusejp_4584_;
}
v_reusejp_4584_:
{
lean_ctor_set_uint8(v___x_4585_, sizeof(void*)*5, v___x_4579_);
if (v___x_4583_ == 0)
{
lean_dec(v_a_4564_);
v_r_4559_ = v___x_4583_;
v___y_4560_ = v___x_4585_;
goto v___jp_4558_;
}
else
{
lean_object* v___x_4586_; 
v___x_4586_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4586_, 0, v_a_4564_);
lean_ctor_set(v___x_4586_, 1, v___x_4585_);
return v___x_4586_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__0___boxed(lean_object* v_archiveFile_4600_, lean_object* v_pkg_4601_, lean_object* v_getUrl_4602_, lean_object* v_headers_4603_, lean_object* v___y_4604_, lean_object* v___y_4605_, lean_object* v___y_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_){
_start:
{
lean_object* v_res_4611_; 
v_res_4611_ = l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__0(v_archiveFile_4600_, v_pkg_4601_, v_getUrl_4602_, v_headers_4603_, v___y_4604_, v___y_4605_, v___y_4606_, v___y_4607_, v___y_4608_, v___y_4609_);
lean_dec_ref(v___y_4608_);
lean_dec(v___y_4607_);
lean_dec(v___y_4606_);
lean_dec(v___y_4605_);
return v_res_4611_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1(lean_object* v_archiveFile_4612_, lean_object* v_getUrl_4613_, lean_object* v_headers_4614_, lean_object* v_facet_4615_, lean_object* v___x_4616_, lean_object* v_pkg_4617_, lean_object* v___y_4618_, lean_object* v___y_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_, lean_object* v___y_4622_, lean_object* v___y_4623_){
_start:
{
lean_object* v_baseName_4625_; lean_object* v___f_4626_; uint8_t v___x_4627_; lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; lean_object* v___x_4632_; lean_object* v___x_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; lean_object* v___x_4636_; lean_object* v___x_4637_; lean_object* v___x_4638_; lean_object* v___x_4639_; 
v_baseName_4625_ = lean_ctor_get(v_pkg_4617_, 1);
lean_inc(v_baseName_4625_);
v___f_4626_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__0___boxed), 11, 4);
lean_closure_set(v___f_4626_, 0, v_archiveFile_4612_);
lean_closure_set(v___f_4626_, 1, v_pkg_4617_);
lean_closure_set(v___f_4626_, 2, v_getUrl_4613_);
lean_closure_set(v___f_4626_, 3, v_headers_4614_);
v___x_4627_ = 1;
v___x_4628_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4625_, v___x_4627_);
v___x_4629_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4630_ = lean_string_append(v___x_4628_, v___x_4629_);
v___x_4631_ = l_Lake_Name_eraseHead(v_facet_4615_);
v___x_4632_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4631_, v___x_4627_);
v___x_4633_ = lean_string_append(v___x_4630_, v___x_4632_);
lean_dec_ref(v___x_4632_);
v___x_4634_ = lean_unsigned_to_nat(8u);
v___x_4635_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_4616_);
v___x_4636_ = lean_alloc_closure((void*)(l_Lake_Job_async___boxed), 12, 5);
lean_closure_set(v___x_4636_, 0, lean_box(0));
lean_closure_set(v___x_4636_, 1, v___x_4616_);
lean_closure_set(v___x_4636_, 2, v___f_4626_);
lean_closure_set(v___x_4636_, 3, v___x_4634_);
lean_closure_set(v___x_4636_, 4, v___x_4635_);
v___x_4637_ = lean_alloc_closure((void*)(l_Lake_JobM_runSpawnM___boxed), 9, 2);
lean_closure_set(v___x_4637_, 0, lean_box(0));
lean_closure_set(v___x_4637_, 1, v___x_4636_);
v___x_4638_ = lean_alloc_closure((void*)(l_Lake_FetchM_runJobM___boxed), 9, 2);
lean_closure_set(v___x_4638_, 0, lean_box(0));
lean_closure_set(v___x_4638_, 1, v___x_4637_);
v___x_4639_ = l_Lake_ensureJob___redArg(v___x_4616_, v___x_4638_, v___y_4618_, v___y_4619_, v___y_4620_, v___y_4621_, v___y_4622_, v___y_4623_);
if (lean_obj_tag(v___x_4639_) == 0)
{
lean_object* v_a_4640_; lean_object* v_a_4641_; lean_object* v___x_4643_; uint8_t v_isShared_4644_; uint8_t v_isSharedCheck_4664_; 
v_a_4640_ = lean_ctor_get(v___x_4639_, 0);
v_a_4641_ = lean_ctor_get(v___x_4639_, 1);
v_isSharedCheck_4664_ = !lean_is_exclusive(v___x_4639_);
if (v_isSharedCheck_4664_ == 0)
{
v___x_4643_ = v___x_4639_;
v_isShared_4644_ = v_isSharedCheck_4664_;
goto v_resetjp_4642_;
}
else
{
lean_inc(v_a_4641_);
lean_inc(v_a_4640_);
lean_dec(v___x_4639_);
v___x_4643_ = lean_box(0);
v_isShared_4644_ = v_isSharedCheck_4664_;
goto v_resetjp_4642_;
}
v_resetjp_4642_:
{
lean_object* v_task_4645_; lean_object* v_kind_4646_; lean_object* v___x_4648_; uint8_t v_isShared_4649_; uint8_t v_isSharedCheck_4662_; 
v_task_4645_ = lean_ctor_get(v_a_4640_, 0);
v_kind_4646_ = lean_ctor_get(v_a_4640_, 1);
v_isSharedCheck_4662_ = !lean_is_exclusive(v_a_4640_);
if (v_isSharedCheck_4662_ == 0)
{
lean_object* v_unused_4663_; 
v_unused_4663_ = lean_ctor_get(v_a_4640_, 2);
lean_dec(v_unused_4663_);
v___x_4648_ = v_a_4640_;
v_isShared_4649_ = v_isSharedCheck_4662_;
goto v_resetjp_4647_;
}
else
{
lean_inc(v_kind_4646_);
lean_inc(v_task_4645_);
lean_dec(v_a_4640_);
v___x_4648_ = lean_box(0);
v_isShared_4649_ = v_isSharedCheck_4662_;
goto v_resetjp_4647_;
}
v_resetjp_4647_:
{
lean_object* v_registeredJobs_4650_; lean_object* v_job_4652_; 
v_registeredJobs_4650_ = lean_ctor_get(v___y_4622_, 5);
if (v_isShared_4649_ == 0)
{
lean_ctor_set(v___x_4648_, 2, v___x_4633_);
v_job_4652_ = v___x_4648_;
goto v_reusejp_4651_;
}
else
{
lean_object* v_reuseFailAlloc_4661_; 
v_reuseFailAlloc_4661_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4661_, 0, v_task_4645_);
lean_ctor_set(v_reuseFailAlloc_4661_, 1, v_kind_4646_);
lean_ctor_set(v_reuseFailAlloc_4661_, 2, v___x_4633_);
v_job_4652_ = v_reuseFailAlloc_4661_;
goto v_reusejp_4651_;
}
v_reusejp_4651_:
{
lean_object* v___x_4653_; lean_object* v___x_4654_; lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; lean_object* v___x_4659_; 
lean_ctor_set_uint8(v_job_4652_, sizeof(void*)*3, v___x_4627_);
v___x_4653_ = lean_st_ref_take(v_registeredJobs_4650_);
lean_inc_ref(v_job_4652_);
v___x_4654_ = l_Lake_Job_toOpaque___redArg(v_job_4652_);
v___x_4655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4655_, 0, v___x_4654_);
lean_ctor_set(v___x_4655_, 1, v___x_4653_);
v___x_4656_ = lean_st_ref_put(v_registeredJobs_4650_, v___x_4655_);
v___x_4657_ = l_Lake_Job_renew___redArg(v_job_4652_);
if (v_isShared_4644_ == 0)
{
lean_ctor_set(v___x_4643_, 0, v___x_4657_);
v___x_4659_ = v___x_4643_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v___x_4657_);
lean_ctor_set(v_reuseFailAlloc_4660_, 1, v_a_4641_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4633_);
return v___x_4639_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed(lean_object* v_archiveFile_4665_, lean_object* v_getUrl_4666_, lean_object* v_headers_4667_, lean_object* v_facet_4668_, lean_object* v___x_4669_, lean_object* v_pkg_4670_, lean_object* v___y_4671_, lean_object* v___y_4672_, lean_object* v___y_4673_, lean_object* v___y_4674_, lean_object* v___y_4675_, lean_object* v___y_4676_, lean_object* v___y_4677_){
_start:
{
lean_object* v_res_4678_; 
v_res_4678_ = l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1(v_archiveFile_4665_, v_getUrl_4666_, v_headers_4667_, v_facet_4668_, v___x_4669_, v_pkg_4670_, v___y_4671_, v___y_4672_, v___y_4673_, v___y_4674_, v___y_4675_, v___y_4676_);
lean_dec_ref(v___y_4675_);
lean_dec(v___y_4674_);
lean_dec(v___y_4673_);
lean_dec(v___y_4672_);
return v_res_4678_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg(lean_object* v_facet_4686_, lean_object* v_archiveFile_4687_, lean_object* v_getUrl_4688_, lean_object* v_headers_4689_){
_start:
{
lean_object* v___x_4690_; lean_object* v___f_4691_; lean_object* v___x_4692_; uint8_t v___x_4693_; lean_object* v___x_4694_; lean_object* v___x_4695_; 
v___x_4690_ = l_Lake_instDataKindBool;
v___f_4691_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed), 13, 5);
lean_closure_set(v___f_4691_, 0, v_archiveFile_4687_);
lean_closure_set(v___f_4691_, 1, v_getUrl_4688_);
lean_closure_set(v___f_4691_, 2, v_headers_4689_);
lean_closure_set(v___f_4691_, 3, v_facet_4686_);
lean_closure_set(v___f_4691_, 4, v___x_4690_);
v___x_4692_ = l_Lake_Package_keyword;
v___x_4693_ = 1;
v___x_4694_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__3));
v___x_4695_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4695_, 0, v___x_4692_);
lean_ctor_set(v___x_4695_, 1, v___f_4691_);
lean_ctor_set(v___x_4695_, 2, v___x_4690_);
lean_ctor_set(v___x_4695_, 3, v___x_4694_);
lean_ctor_set_uint8(v___x_4695_, sizeof(void*)*4, v___x_4693_);
lean_ctor_set_uint8(v___x_4695_, sizeof(void*)*4 + 1, v___x_4693_);
return v___x_4695_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig(lean_object* v_facet_4696_, lean_object* v_archiveFile_4697_, lean_object* v_getUrl_4698_, lean_object* v_headers_4699_, lean_object* v_inst_4700_){
_start:
{
lean_object* v___x_4701_; lean_object* v___f_4702_; lean_object* v___x_4703_; uint8_t v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; 
v___x_4701_ = l_Lake_instDataKindBool;
v___f_4702_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed), 13, 5);
lean_closure_set(v___f_4702_, 0, v_archiveFile_4697_);
lean_closure_set(v___f_4702_, 1, v_getUrl_4698_);
lean_closure_set(v___f_4702_, 2, v_headers_4699_);
lean_closure_set(v___f_4702_, 3, v_facet_4696_);
lean_closure_set(v___f_4702_, 4, v___x_4701_);
v___x_4703_ = l_Lake_Package_keyword;
v___x_4704_ = 1;
v___x_4705_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_mkOptBuildArchiveFacetConfig___redArg___closed__3));
v___x_4706_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4706_, 0, v___x_4703_);
lean_ctor_set(v___x_4706_, 1, v___f_4702_);
lean_ctor_set(v___x_4706_, 2, v___x_4701_);
lean_ctor_set(v___x_4706_, 3, v___x_4705_);
lean_ctor_set_uint8(v___x_4706_, sizeof(void*)*4, v___x_4704_);
lean_ctor_set_uint8(v___x_4706_, sizeof(void*)*4 + 1, v___x_4704_);
return v___x_4706_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0(lean_object* v_what_4708_, lean_object* v_baseName_4709_, lean_object* v_optFacet_4710_, uint8_t v_success_4711_, lean_object* v___y_4712_, lean_object* v___y_4713_, lean_object* v___y_4714_, lean_object* v___y_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_){
_start:
{
lean_object* v_a_4720_; lean_object* v_a_4721_; 
if (v_success_4711_ == 0)
{
lean_object* v_toBuildConfig_4746_; uint8_t v_verbosity_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; uint8_t v___x_4751_; 
v_toBuildConfig_4746_ = lean_ctor_get(v___y_4716_, 0);
v_verbosity_4747_ = lean_ctor_get_uint8(v_toBuildConfig_4746_, sizeof(void*)*6 + 5);
v___x_4748_ = lean_box(v_verbosity_4747_);
v___x_4749_ = lean_obj_tag_nat(v___x_4748_);
lean_dec(v___x_4748_);
v___x_4750_ = lean_unsigned_to_nat(2u);
v___x_4751_ = lean_nat_dec_eq(v___x_4749_, v___x_4750_);
if (v___x_4751_ == 0)
{
lean_object* v___x_4752_; 
lean_dec(v_optFacet_4710_);
lean_dec(v_baseName_4709_);
v___x_4752_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_4720_ = v___x_4752_;
v_a_4721_ = v___y_4717_;
goto v___jp_4719_;
}
else
{
lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4756_; lean_object* v___x_4757_; lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v___x_4760_; lean_object* v___x_4761_; lean_object* v___x_4762_; 
v___x_4753_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_4754_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4709_, v___x_4751_);
v___x_4755_ = lean_string_append(v___x_4753_, v___x_4754_);
lean_dec_ref(v___x_4754_);
v___x_4756_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4757_ = lean_string_append(v___x_4755_, v___x_4756_);
v___x_4758_ = l_Lake_Name_eraseHead(v_optFacet_4710_);
v___x_4759_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4758_, v___x_4751_);
v___x_4760_ = lean_string_append(v___x_4757_, v___x_4759_);
lean_dec_ref(v___x_4759_);
v___x_4761_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_4762_ = lean_string_append(v___x_4760_, v___x_4761_);
v_a_4720_ = v___x_4762_;
v_a_4721_ = v___y_4717_;
goto v___jp_4719_;
}
}
else
{
lean_object* v___x_4763_; lean_object* v___x_4764_; 
lean_dec(v_optFacet_4710_);
lean_dec(v_baseName_4709_);
v___x_4763_ = lean_box(0);
v___x_4764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4764_, 0, v___x_4763_);
lean_ctor_set(v___x_4764_, 1, v___y_4717_);
return v___x_4764_;
}
v___jp_4719_:
{
lean_object* v_log_4722_; uint8_t v_action_4723_; uint8_t v_wantsRebuild_4724_; uint8_t v_canceled_4725_; lean_object* v_trace_4726_; lean_object* v_buildTime_4727_; lean_object* v_slotPrio_4728_; lean_object* v_slotWait_4729_; uint8_t v_built_4730_; lean_object* v___x_4732_; uint8_t v_isShared_4733_; uint8_t v_isSharedCheck_4745_; 
v_log_4722_ = lean_ctor_get(v_a_4721_, 0);
v_action_4723_ = lean_ctor_get_uint8(v_a_4721_, sizeof(void*)*5);
v_wantsRebuild_4724_ = lean_ctor_get_uint8(v_a_4721_, sizeof(void*)*5 + 1);
v_canceled_4725_ = lean_ctor_get_uint8(v_a_4721_, sizeof(void*)*5 + 2);
v_trace_4726_ = lean_ctor_get(v_a_4721_, 1);
v_buildTime_4727_ = lean_ctor_get(v_a_4721_, 2);
v_slotPrio_4728_ = lean_ctor_get(v_a_4721_, 3);
v_slotWait_4729_ = lean_ctor_get(v_a_4721_, 4);
v_built_4730_ = lean_ctor_get_uint8(v_a_4721_, sizeof(void*)*5 + 3);
v_isSharedCheck_4745_ = !lean_is_exclusive(v_a_4721_);
if (v_isSharedCheck_4745_ == 0)
{
v___x_4732_ = v_a_4721_;
v_isShared_4733_ = v_isSharedCheck_4745_;
goto v_resetjp_4731_;
}
else
{
lean_inc(v_slotWait_4729_);
lean_inc(v_slotPrio_4728_);
lean_inc(v_buildTime_4727_);
lean_inc(v_trace_4726_);
lean_inc(v_log_4722_);
lean_dec(v_a_4721_);
v___x_4732_ = lean_box(0);
v_isShared_4733_ = v_isSharedCheck_4745_;
goto v_resetjp_4731_;
}
v_resetjp_4731_:
{
lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; uint8_t v___x_4737_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4742_; 
v___x_4734_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___closed__0));
v___x_4735_ = lean_string_append(v___x_4734_, v_what_4708_);
v___x_4736_ = lean_string_append(v___x_4735_, v_a_4720_);
lean_dec_ref(v_a_4720_);
v___x_4737_ = 3;
v___x_4738_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4738_, 0, v___x_4736_);
lean_ctor_set_uint8(v___x_4738_, sizeof(void*)*1, v___x_4737_);
v___x_4739_ = lean_array_get_size(v_log_4722_);
v___x_4740_ = lean_array_push(v_log_4722_, v___x_4738_);
if (v_isShared_4733_ == 0)
{
lean_ctor_set(v___x_4732_, 0, v___x_4740_);
v___x_4742_ = v___x_4732_;
goto v_reusejp_4741_;
}
else
{
lean_object* v_reuseFailAlloc_4744_; 
v_reuseFailAlloc_4744_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4744_, 0, v___x_4740_);
lean_ctor_set(v_reuseFailAlloc_4744_, 1, v_trace_4726_);
lean_ctor_set(v_reuseFailAlloc_4744_, 2, v_buildTime_4727_);
lean_ctor_set(v_reuseFailAlloc_4744_, 3, v_slotPrio_4728_);
lean_ctor_set(v_reuseFailAlloc_4744_, 4, v_slotWait_4729_);
lean_ctor_set_uint8(v_reuseFailAlloc_4744_, sizeof(void*)*5, v_action_4723_);
lean_ctor_set_uint8(v_reuseFailAlloc_4744_, sizeof(void*)*5 + 1, v_wantsRebuild_4724_);
lean_ctor_set_uint8(v_reuseFailAlloc_4744_, sizeof(void*)*5 + 2, v_canceled_4725_);
lean_ctor_set_uint8(v_reuseFailAlloc_4744_, sizeof(void*)*5 + 3, v_built_4730_);
v___x_4742_ = v_reuseFailAlloc_4744_;
goto v_reusejp_4741_;
}
v_reusejp_4741_:
{
lean_object* v___x_4743_; 
v___x_4743_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4743_, 0, v___x_4739_);
lean_ctor_set(v___x_4743_, 1, v___x_4742_);
return v___x_4743_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___boxed(lean_object* v_what_4765_, lean_object* v_baseName_4766_, lean_object* v_optFacet_4767_, lean_object* v_success_4768_, lean_object* v___y_4769_, lean_object* v___y_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_, lean_object* v___y_4773_, lean_object* v___y_4774_, lean_object* v___y_4775_){
_start:
{
uint8_t v_success_boxed_4776_; lean_object* v_res_4777_; 
v_success_boxed_4776_ = lean_unbox(v_success_4768_);
v_res_4777_ = l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0(v_what_4765_, v_baseName_4766_, v_optFacet_4767_, v_success_boxed_4776_, v___y_4769_, v___y_4770_, v___y_4771_, v___y_4772_, v___y_4773_, v___y_4774_);
lean_dec_ref(v___y_4773_);
lean_dec(v___y_4772_);
lean_dec(v___y_4771_);
lean_dec(v___y_4770_);
lean_dec_ref(v___y_4769_);
lean_dec_ref(v_what_4765_);
return v_res_4777_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1(lean_object* v___x_4778_, lean_object* v___x_4779_, lean_object* v___f_4780_, lean_object* v___y_4781_, lean_object* v___y_4782_, lean_object* v___y_4783_, lean_object* v___y_4784_, lean_object* v___y_4785_, lean_object* v___y_4786_){
_start:
{
lean_object* v___x_4788_; 
lean_inc_ref(v___y_4781_);
lean_inc_ref(v___y_4785_);
lean_inc(v___y_4784_);
lean_inc(v___y_4783_);
lean_inc(v___y_4782_);
v___x_4788_ = lean_apply_7(v___y_4781_, v___x_4778_, v___y_4782_, v___y_4783_, v___y_4784_, v___y_4785_, v___y_4786_, lean_box(0));
if (lean_obj_tag(v___x_4788_) == 0)
{
lean_object* v_a_4789_; lean_object* v_a_4790_; lean_object* v___x_4792_; uint8_t v_isShared_4793_; uint8_t v_isSharedCheck_4801_; 
v_a_4789_ = lean_ctor_get(v___x_4788_, 0);
v_a_4790_ = lean_ctor_get(v___x_4788_, 1);
v_isSharedCheck_4801_ = !lean_is_exclusive(v___x_4788_);
if (v_isSharedCheck_4801_ == 0)
{
v___x_4792_ = v___x_4788_;
v_isShared_4793_ = v_isSharedCheck_4801_;
goto v_resetjp_4791_;
}
else
{
lean_inc(v_a_4790_);
lean_inc(v_a_4789_);
lean_dec(v___x_4788_);
v___x_4792_ = lean_box(0);
v_isShared_4793_ = v_isSharedCheck_4801_;
goto v_resetjp_4791_;
}
v_resetjp_4791_:
{
lean_object* v___x_4794_; uint8_t v___x_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4799_; 
v___x_4794_ = lean_unsigned_to_nat(8u);
v___x_4795_ = 0;
v___x_4796_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_4797_ = l_Lake_Job_mapM___redArg(v___x_4779_, v_a_4789_, v___f_4780_, v___x_4794_, v___x_4795_, v___y_4781_, v___y_4782_, v___y_4783_, v___y_4784_, v___y_4785_, v___x_4796_);
if (v_isShared_4793_ == 0)
{
lean_ctor_set(v___x_4792_, 0, v___x_4797_);
v___x_4799_ = v___x_4792_;
goto v_reusejp_4798_;
}
else
{
lean_object* v_reuseFailAlloc_4800_; 
v_reuseFailAlloc_4800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4800_, 0, v___x_4797_);
lean_ctor_set(v_reuseFailAlloc_4800_, 1, v_a_4790_);
v___x_4799_ = v_reuseFailAlloc_4800_;
goto v_reusejp_4798_;
}
v_reusejp_4798_:
{
return v___x_4799_;
}
}
}
else
{
lean_object* v_a_4802_; lean_object* v_a_4803_; lean_object* v___x_4805_; uint8_t v_isShared_4806_; uint8_t v_isSharedCheck_4810_; 
lean_dec_ref(v___y_4781_);
lean_dec_ref(v___f_4780_);
lean_dec(v___x_4779_);
v_a_4802_ = lean_ctor_get(v___x_4788_, 0);
v_a_4803_ = lean_ctor_get(v___x_4788_, 1);
v_isSharedCheck_4810_ = !lean_is_exclusive(v___x_4788_);
if (v_isSharedCheck_4810_ == 0)
{
v___x_4805_ = v___x_4788_;
v_isShared_4806_ = v_isSharedCheck_4810_;
goto v_resetjp_4804_;
}
else
{
lean_inc(v_a_4803_);
lean_inc(v_a_4802_);
lean_dec(v___x_4788_);
v___x_4805_ = lean_box(0);
v_isShared_4806_ = v_isSharedCheck_4810_;
goto v_resetjp_4804_;
}
v_resetjp_4804_:
{
lean_object* v___x_4808_; 
if (v_isShared_4806_ == 0)
{
v___x_4808_ = v___x_4805_;
goto v_reusejp_4807_;
}
else
{
lean_object* v_reuseFailAlloc_4809_; 
v_reuseFailAlloc_4809_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4809_, 0, v_a_4802_);
lean_ctor_set(v_reuseFailAlloc_4809_, 1, v_a_4803_);
v___x_4808_ = v_reuseFailAlloc_4809_;
goto v_reusejp_4807_;
}
v_reusejp_4807_:
{
return v___x_4808_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1___boxed(lean_object* v___x_4811_, lean_object* v___x_4812_, lean_object* v___f_4813_, lean_object* v___y_4814_, lean_object* v___y_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_, lean_object* v___y_4818_, lean_object* v___y_4819_, lean_object* v___y_4820_){
_start:
{
lean_object* v_res_4821_; 
v_res_4821_ = l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1(v___x_4811_, v___x_4812_, v___f_4813_, v___y_4814_, v___y_4815_, v___y_4816_, v___y_4817_, v___y_4818_, v___y_4819_);
lean_dec_ref(v___y_4818_);
lean_dec(v___y_4817_);
lean_dec(v___y_4816_);
lean_dec(v___y_4815_);
return v_res_4821_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2(lean_object* v_what_4822_, lean_object* v_optFacet_4823_, lean_object* v_facet_4824_, lean_object* v___x_4825_, lean_object* v_pkg_4826_, lean_object* v___y_4827_, lean_object* v___y_4828_, lean_object* v___y_4829_, lean_object* v___y_4830_, lean_object* v___y_4831_, lean_object* v___y_4832_){
_start:
{
lean_object* v_baseName_4834_; lean_object* v_keyName_4835_; lean_object* v___f_4836_; uint8_t v___x_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; lean_object* v___f_4847_; uint8_t v___x_4848_; lean_object* v___x_4849_; 
v_baseName_4834_ = lean_ctor_get(v_pkg_4826_, 1);
v_keyName_4835_ = lean_ctor_get(v_pkg_4826_, 2);
lean_inc(v_optFacet_4823_);
lean_inc_n(v_baseName_4834_, 2);
v___f_4836_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__0___boxed), 11, 3);
lean_closure_set(v___f_4836_, 0, v_what_4822_);
lean_closure_set(v___f_4836_, 1, v_baseName_4834_);
lean_closure_set(v___f_4836_, 2, v_optFacet_4823_);
v___x_4837_ = 1;
v___x_4838_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4834_, v___x_4837_);
v___x_4839_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4840_ = lean_string_append(v___x_4838_, v___x_4839_);
v___x_4841_ = l_Lake_Name_eraseHead(v_facet_4824_);
v___x_4842_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4841_, v___x_4837_);
v___x_4843_ = lean_string_append(v___x_4840_, v___x_4842_);
lean_dec_ref(v___x_4842_);
lean_inc(v_keyName_4835_);
v___x_4844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4844_, 0, v_keyName_4835_);
v___x_4845_ = l_Lake_Package_keyword;
v___x_4846_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4846_, 0, v___x_4844_);
lean_ctor_set(v___x_4846_, 1, v___x_4845_);
lean_ctor_set(v___x_4846_, 2, v_pkg_4826_);
lean_ctor_set(v___x_4846_, 3, v_optFacet_4823_);
lean_inc(v___x_4825_);
v___f_4847_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_4847_, 0, v___x_4846_);
lean_closure_set(v___f_4847_, 1, v___x_4825_);
lean_closure_set(v___f_4847_, 2, v___f_4836_);
v___x_4848_ = 0;
v___x_4849_ = l_Lake_ensureJob___redArg(v___x_4825_, v___f_4847_, v___y_4827_, v___y_4828_, v___y_4829_, v___y_4830_, v___y_4831_, v___y_4832_);
if (lean_obj_tag(v___x_4849_) == 0)
{
lean_object* v_a_4850_; lean_object* v_a_4851_; lean_object* v___x_4853_; uint8_t v_isShared_4854_; uint8_t v_isSharedCheck_4874_; 
v_a_4850_ = lean_ctor_get(v___x_4849_, 0);
v_a_4851_ = lean_ctor_get(v___x_4849_, 1);
v_isSharedCheck_4874_ = !lean_is_exclusive(v___x_4849_);
if (v_isSharedCheck_4874_ == 0)
{
v___x_4853_ = v___x_4849_;
v_isShared_4854_ = v_isSharedCheck_4874_;
goto v_resetjp_4852_;
}
else
{
lean_inc(v_a_4851_);
lean_inc(v_a_4850_);
lean_dec(v___x_4849_);
v___x_4853_ = lean_box(0);
v_isShared_4854_ = v_isSharedCheck_4874_;
goto v_resetjp_4852_;
}
v_resetjp_4852_:
{
lean_object* v_task_4855_; lean_object* v_kind_4856_; lean_object* v___x_4858_; uint8_t v_isShared_4859_; uint8_t v_isSharedCheck_4872_; 
v_task_4855_ = lean_ctor_get(v_a_4850_, 0);
v_kind_4856_ = lean_ctor_get(v_a_4850_, 1);
v_isSharedCheck_4872_ = !lean_is_exclusive(v_a_4850_);
if (v_isSharedCheck_4872_ == 0)
{
lean_object* v_unused_4873_; 
v_unused_4873_ = lean_ctor_get(v_a_4850_, 2);
lean_dec(v_unused_4873_);
v___x_4858_ = v_a_4850_;
v_isShared_4859_ = v_isSharedCheck_4872_;
goto v_resetjp_4857_;
}
else
{
lean_inc(v_kind_4856_);
lean_inc(v_task_4855_);
lean_dec(v_a_4850_);
v___x_4858_ = lean_box(0);
v_isShared_4859_ = v_isSharedCheck_4872_;
goto v_resetjp_4857_;
}
v_resetjp_4857_:
{
lean_object* v_registeredJobs_4860_; lean_object* v_job_4862_; 
v_registeredJobs_4860_ = lean_ctor_get(v___y_4831_, 5);
if (v_isShared_4859_ == 0)
{
lean_ctor_set(v___x_4858_, 2, v___x_4843_);
v_job_4862_ = v___x_4858_;
goto v_reusejp_4861_;
}
else
{
lean_object* v_reuseFailAlloc_4871_; 
v_reuseFailAlloc_4871_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4871_, 0, v_task_4855_);
lean_ctor_set(v_reuseFailAlloc_4871_, 1, v_kind_4856_);
lean_ctor_set(v_reuseFailAlloc_4871_, 2, v___x_4843_);
v_job_4862_ = v_reuseFailAlloc_4871_;
goto v_reusejp_4861_;
}
v_reusejp_4861_:
{
lean_object* v___x_4863_; lean_object* v___x_4864_; lean_object* v___x_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4869_; 
lean_ctor_set_uint8(v_job_4862_, sizeof(void*)*3, v___x_4848_);
v___x_4863_ = lean_st_ref_take(v_registeredJobs_4860_);
lean_inc_ref(v_job_4862_);
v___x_4864_ = l_Lake_Job_toOpaque___redArg(v_job_4862_);
v___x_4865_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4865_, 0, v___x_4864_);
lean_ctor_set(v___x_4865_, 1, v___x_4863_);
v___x_4866_ = lean_st_ref_put(v_registeredJobs_4860_, v___x_4865_);
v___x_4867_ = l_Lake_Job_renew___redArg(v_job_4862_);
if (v_isShared_4854_ == 0)
{
lean_ctor_set(v___x_4853_, 0, v___x_4867_);
v___x_4869_ = v___x_4853_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4870_; 
v_reuseFailAlloc_4870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4870_, 0, v___x_4867_);
lean_ctor_set(v_reuseFailAlloc_4870_, 1, v_a_4851_);
v___x_4869_ = v_reuseFailAlloc_4870_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
return v___x_4869_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4843_);
return v___x_4849_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2___boxed(lean_object* v_what_4875_, lean_object* v_optFacet_4876_, lean_object* v_facet_4877_, lean_object* v___x_4878_, lean_object* v_pkg_4879_, lean_object* v___y_4880_, lean_object* v___y_4881_, lean_object* v___y_4882_, lean_object* v___y_4883_, lean_object* v___y_4884_, lean_object* v___y_4885_, lean_object* v___y_4886_){
_start:
{
lean_object* v_res_4887_; 
v_res_4887_ = l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2(v_what_4875_, v_optFacet_4876_, v_facet_4877_, v___x_4878_, v_pkg_4879_, v___y_4880_, v___y_4881_, v___y_4882_, v___y_4883_, v___y_4884_, v___y_4885_);
lean_dec_ref(v___y_4884_);
lean_dec(v___y_4883_);
lean_dec(v___y_4882_);
lean_dec(v___y_4881_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg(lean_object* v_facet_4895_, lean_object* v_optFacet_4896_, lean_object* v_what_4897_){
_start:
{
lean_object* v___x_4898_; lean_object* v___f_4899_; lean_object* v___x_4900_; uint8_t v___x_4901_; lean_object* v___x_4902_; lean_object* v___x_4903_; 
v___x_4898_ = l_Lake_instDataKindUnit;
v___f_4899_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2___boxed), 12, 4);
lean_closure_set(v___f_4899_, 0, v_what_4897_);
lean_closure_set(v___f_4899_, 1, v_optFacet_4896_);
lean_closure_set(v___f_4899_, 2, v_facet_4895_);
lean_closure_set(v___f_4899_, 3, v___x_4898_);
v___x_4900_ = l_Lake_Package_keyword;
v___x_4901_ = 1;
v___x_4902_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__3));
v___x_4903_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4903_, 0, v___x_4900_);
lean_ctor_set(v___x_4903_, 1, v___f_4899_);
lean_ctor_set(v___x_4903_, 2, v___x_4898_);
lean_ctor_set(v___x_4903_, 3, v___x_4902_);
lean_ctor_set_uint8(v___x_4903_, sizeof(void*)*4, v___x_4901_);
lean_ctor_set_uint8(v___x_4903_, sizeof(void*)*4 + 1, v___x_4901_);
return v___x_4903_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig(lean_object* v_facet_4904_, lean_object* v_optFacet_4905_, lean_object* v_what_4906_, lean_object* v_inst_4907_, lean_object* v_inst_4908_){
_start:
{
lean_object* v___x_4909_; lean_object* v___f_4910_; lean_object* v___x_4911_; uint8_t v___x_4912_; lean_object* v___x_4913_; lean_object* v___x_4914_; 
v___x_4909_ = l_Lake_instDataKindUnit;
v___f_4910_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__2___boxed), 12, 4);
lean_closure_set(v___f_4910_, 0, v_what_4906_);
lean_closure_set(v___f_4910_, 1, v_optFacet_4905_);
lean_closure_set(v___f_4910_, 2, v_facet_4904_);
lean_closure_set(v___f_4910_, 3, v___x_4909_);
v___x_4911_ = l_Lake_Package_keyword;
v___x_4912_ = 1;
v___x_4913_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___closed__3));
v___x_4914_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4914_, 0, v___x_4911_);
lean_ctor_set(v___x_4914_, 1, v___f_4910_);
lean_ctor_set(v___x_4914_, 2, v___x_4909_);
lean_ctor_set(v___x_4914_, 3, v___x_4913_);
lean_ctor_set_uint8(v___x_4914_, sizeof(void*)*4, v___x_4912_);
lean_ctor_set_uint8(v___x_4914_, sizeof(void*)*4 + 1, v___x_4912_);
return v___x_4914_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1(lean_object* v_baseName_4916_, lean_object* v___x_4917_, uint8_t v_success_4918_, lean_object* v___y_4919_, lean_object* v___y_4920_, lean_object* v___y_4921_, lean_object* v___y_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_){
_start:
{
lean_object* v_a_4927_; lean_object* v_a_4928_; 
if (v_success_4918_ == 0)
{
lean_object* v_toBuildConfig_4952_; uint8_t v_verbosity_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; uint8_t v___x_4957_; 
v_toBuildConfig_4952_ = lean_ctor_get(v___y_4923_, 0);
v_verbosity_4953_ = lean_ctor_get_uint8(v_toBuildConfig_4952_, sizeof(void*)*6 + 5);
v___x_4954_ = lean_box(v_verbosity_4953_);
v___x_4955_ = lean_obj_tag_nat(v___x_4954_);
lean_dec(v___x_4954_);
v___x_4956_ = lean_unsigned_to_nat(2u);
v___x_4957_ = lean_nat_dec_eq(v___x_4955_, v___x_4956_);
if (v___x_4957_ == 0)
{
lean_object* v___x_4958_; 
lean_dec(v___x_4917_);
lean_dec(v_baseName_4916_);
v___x_4958_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_4927_ = v___x_4958_;
v_a_4928_ = v___y_4924_;
goto v___jp_4926_;
}
else
{
lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; lean_object* v___x_4964_; lean_object* v___x_4965_; lean_object* v___x_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; 
v___x_4959_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_4960_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4916_, v___x_4957_);
v___x_4961_ = lean_string_append(v___x_4959_, v___x_4960_);
lean_dec_ref(v___x_4960_);
v___x_4962_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4963_ = lean_string_append(v___x_4961_, v___x_4962_);
v___x_4964_ = l_Lake_Name_eraseHead(v___x_4917_);
v___x_4965_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4964_, v___x_4957_);
v___x_4966_ = lean_string_append(v___x_4963_, v___x_4965_);
lean_dec_ref(v___x_4965_);
v___x_4967_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_4968_ = lean_string_append(v___x_4966_, v___x_4967_);
v_a_4927_ = v___x_4968_;
v_a_4928_ = v___y_4924_;
goto v___jp_4926_;
}
}
else
{
lean_object* v___x_4969_; lean_object* v___x_4970_; 
lean_dec(v___x_4917_);
lean_dec(v_baseName_4916_);
v___x_4969_ = lean_box(0);
v___x_4970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4970_, 0, v___x_4969_);
lean_ctor_set(v___x_4970_, 1, v___y_4924_);
return v___x_4970_;
}
v___jp_4926_:
{
lean_object* v_log_4929_; uint8_t v_action_4930_; uint8_t v_wantsRebuild_4931_; uint8_t v_canceled_4932_; lean_object* v_trace_4933_; lean_object* v_buildTime_4934_; lean_object* v_slotPrio_4935_; lean_object* v_slotWait_4936_; uint8_t v_built_4937_; lean_object* v___x_4939_; uint8_t v_isShared_4940_; uint8_t v_isSharedCheck_4951_; 
v_log_4929_ = lean_ctor_get(v_a_4928_, 0);
v_action_4930_ = lean_ctor_get_uint8(v_a_4928_, sizeof(void*)*5);
v_wantsRebuild_4931_ = lean_ctor_get_uint8(v_a_4928_, sizeof(void*)*5 + 1);
v_canceled_4932_ = lean_ctor_get_uint8(v_a_4928_, sizeof(void*)*5 + 2);
v_trace_4933_ = lean_ctor_get(v_a_4928_, 1);
v_buildTime_4934_ = lean_ctor_get(v_a_4928_, 2);
v_slotPrio_4935_ = lean_ctor_get(v_a_4928_, 3);
v_slotWait_4936_ = lean_ctor_get(v_a_4928_, 4);
v_built_4937_ = lean_ctor_get_uint8(v_a_4928_, sizeof(void*)*5 + 3);
v_isSharedCheck_4951_ = !lean_is_exclusive(v_a_4928_);
if (v_isSharedCheck_4951_ == 0)
{
v___x_4939_ = v_a_4928_;
v_isShared_4940_ = v_isSharedCheck_4951_;
goto v_resetjp_4938_;
}
else
{
lean_inc(v_slotWait_4936_);
lean_inc(v_slotPrio_4935_);
lean_inc(v_buildTime_4934_);
lean_inc(v_trace_4933_);
lean_inc(v_log_4929_);
lean_dec(v_a_4928_);
v___x_4939_ = lean_box(0);
v_isShared_4940_ = v_isSharedCheck_4951_;
goto v_resetjp_4938_;
}
v_resetjp_4938_:
{
lean_object* v___x_4941_; lean_object* v___x_4942_; uint8_t v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; lean_object* v___x_4946_; lean_object* v___x_4948_; 
v___x_4941_ = ((lean_object*)(l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0));
v___x_4942_ = lean_string_append(v___x_4941_, v_a_4927_);
lean_dec_ref(v_a_4927_);
v___x_4943_ = 3;
v___x_4944_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4944_, 0, v___x_4942_);
lean_ctor_set_uint8(v___x_4944_, sizeof(void*)*1, v___x_4943_);
v___x_4945_ = lean_array_get_size(v_log_4929_);
v___x_4946_ = lean_array_push(v_log_4929_, v___x_4944_);
if (v_isShared_4940_ == 0)
{
lean_ctor_set(v___x_4939_, 0, v___x_4946_);
v___x_4948_ = v___x_4939_;
goto v_reusejp_4947_;
}
else
{
lean_object* v_reuseFailAlloc_4950_; 
v_reuseFailAlloc_4950_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_4950_, 0, v___x_4946_);
lean_ctor_set(v_reuseFailAlloc_4950_, 1, v_trace_4933_);
lean_ctor_set(v_reuseFailAlloc_4950_, 2, v_buildTime_4934_);
lean_ctor_set(v_reuseFailAlloc_4950_, 3, v_slotPrio_4935_);
lean_ctor_set(v_reuseFailAlloc_4950_, 4, v_slotWait_4936_);
lean_ctor_set_uint8(v_reuseFailAlloc_4950_, sizeof(void*)*5, v_action_4930_);
lean_ctor_set_uint8(v_reuseFailAlloc_4950_, sizeof(void*)*5 + 1, v_wantsRebuild_4931_);
lean_ctor_set_uint8(v_reuseFailAlloc_4950_, sizeof(void*)*5 + 2, v_canceled_4932_);
lean_ctor_set_uint8(v_reuseFailAlloc_4950_, sizeof(void*)*5 + 3, v_built_4937_);
v___x_4948_ = v_reuseFailAlloc_4950_;
goto v_reusejp_4947_;
}
v_reusejp_4947_:
{
lean_object* v___x_4949_; 
v___x_4949_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4949_, 0, v___x_4945_);
lean_ctor_set(v___x_4949_, 1, v___x_4948_);
return v___x_4949_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1___boxed(lean_object* v_baseName_4971_, lean_object* v___x_4972_, lean_object* v_success_4973_, lean_object* v___y_4974_, lean_object* v___y_4975_, lean_object* v___y_4976_, lean_object* v___y_4977_, lean_object* v___y_4978_, lean_object* v___y_4979_, lean_object* v___y_4980_){
_start:
{
uint8_t v_success_boxed_4981_; lean_object* v_res_4982_; 
v_success_boxed_4981_ = lean_unbox(v_success_4973_);
v_res_4982_ = l_Lake_Package_buildCacheFacetConfig___lam__1(v_baseName_4971_, v___x_4972_, v_success_boxed_4981_, v___y_4974_, v___y_4975_, v___y_4976_, v___y_4977_, v___y_4978_, v___y_4979_);
lean_dec_ref(v___y_4978_);
lean_dec(v___y_4977_);
lean_dec(v___y_4976_);
lean_dec(v___y_4975_);
lean_dec_ref(v___y_4974_);
return v_res_4982_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2(lean_object* v___x_4983_, lean_object* v___x_4984_, lean_object* v___x_4985_, lean_object* v_pkg_4986_, lean_object* v___y_4987_, lean_object* v___y_4988_, lean_object* v___y_4989_, lean_object* v___y_4990_, lean_object* v___y_4991_, lean_object* v___y_4992_){
_start:
{
lean_object* v_baseName_4994_; lean_object* v_keyName_4995_; lean_object* v___f_4996_; uint8_t v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___f_5007_; uint8_t v___x_5008_; lean_object* v___x_5009_; 
v_baseName_4994_ = lean_ctor_get(v_pkg_4986_, 1);
v_keyName_4995_ = lean_ctor_get(v_pkg_4986_, 2);
lean_inc(v___x_4983_);
lean_inc_n(v_baseName_4994_, 2);
v___f_4996_ = lean_alloc_closure((void*)(l_Lake_Package_buildCacheFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_4996_, 0, v_baseName_4994_);
lean_closure_set(v___f_4996_, 1, v___x_4983_);
v___x_4997_ = 1;
v___x_4998_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4994_, v___x_4997_);
v___x_4999_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5000_ = lean_string_append(v___x_4998_, v___x_4999_);
v___x_5001_ = l_Lake_Name_eraseHead(v___x_4984_);
v___x_5002_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5001_, v___x_4997_);
v___x_5003_ = lean_string_append(v___x_5000_, v___x_5002_);
lean_dec_ref(v___x_5002_);
lean_inc(v_keyName_4995_);
v___x_5004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5004_, 0, v_keyName_4995_);
v___x_5005_ = l_Lake_Package_keyword;
v___x_5006_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_5006_, 0, v___x_5004_);
lean_ctor_set(v___x_5006_, 1, v___x_5005_);
lean_ctor_set(v___x_5006_, 2, v_pkg_4986_);
lean_ctor_set(v___x_5006_, 3, v___x_4983_);
lean_inc(v___x_4985_);
v___f_5007_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_5007_, 0, v___x_5006_);
lean_closure_set(v___f_5007_, 1, v___x_4985_);
lean_closure_set(v___f_5007_, 2, v___f_4996_);
v___x_5008_ = 0;
v___x_5009_ = l_Lake_ensureJob___redArg(v___x_4985_, v___f_5007_, v___y_4987_, v___y_4988_, v___y_4989_, v___y_4990_, v___y_4991_, v___y_4992_);
if (lean_obj_tag(v___x_5009_) == 0)
{
lean_object* v_a_5010_; lean_object* v_a_5011_; lean_object* v___x_5013_; uint8_t v_isShared_5014_; uint8_t v_isSharedCheck_5034_; 
v_a_5010_ = lean_ctor_get(v___x_5009_, 0);
v_a_5011_ = lean_ctor_get(v___x_5009_, 1);
v_isSharedCheck_5034_ = !lean_is_exclusive(v___x_5009_);
if (v_isSharedCheck_5034_ == 0)
{
v___x_5013_ = v___x_5009_;
v_isShared_5014_ = v_isSharedCheck_5034_;
goto v_resetjp_5012_;
}
else
{
lean_inc(v_a_5011_);
lean_inc(v_a_5010_);
lean_dec(v___x_5009_);
v___x_5013_ = lean_box(0);
v_isShared_5014_ = v_isSharedCheck_5034_;
goto v_resetjp_5012_;
}
v_resetjp_5012_:
{
lean_object* v_task_5015_; lean_object* v_kind_5016_; lean_object* v___x_5018_; uint8_t v_isShared_5019_; uint8_t v_isSharedCheck_5032_; 
v_task_5015_ = lean_ctor_get(v_a_5010_, 0);
v_kind_5016_ = lean_ctor_get(v_a_5010_, 1);
v_isSharedCheck_5032_ = !lean_is_exclusive(v_a_5010_);
if (v_isSharedCheck_5032_ == 0)
{
lean_object* v_unused_5033_; 
v_unused_5033_ = lean_ctor_get(v_a_5010_, 2);
lean_dec(v_unused_5033_);
v___x_5018_ = v_a_5010_;
v_isShared_5019_ = v_isSharedCheck_5032_;
goto v_resetjp_5017_;
}
else
{
lean_inc(v_kind_5016_);
lean_inc(v_task_5015_);
lean_dec(v_a_5010_);
v___x_5018_ = lean_box(0);
v_isShared_5019_ = v_isSharedCheck_5032_;
goto v_resetjp_5017_;
}
v_resetjp_5017_:
{
lean_object* v_registeredJobs_5020_; lean_object* v_job_5022_; 
v_registeredJobs_5020_ = lean_ctor_get(v___y_4991_, 5);
if (v_isShared_5019_ == 0)
{
lean_ctor_set(v___x_5018_, 2, v___x_5003_);
v_job_5022_ = v___x_5018_;
goto v_reusejp_5021_;
}
else
{
lean_object* v_reuseFailAlloc_5031_; 
v_reuseFailAlloc_5031_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5031_, 0, v_task_5015_);
lean_ctor_set(v_reuseFailAlloc_5031_, 1, v_kind_5016_);
lean_ctor_set(v_reuseFailAlloc_5031_, 2, v___x_5003_);
v_job_5022_ = v_reuseFailAlloc_5031_;
goto v_reusejp_5021_;
}
v_reusejp_5021_:
{
lean_object* v___x_5023_; lean_object* v___x_5024_; lean_object* v___x_5025_; lean_object* v___x_5026_; lean_object* v___x_5027_; lean_object* v___x_5029_; 
lean_ctor_set_uint8(v_job_5022_, sizeof(void*)*3, v___x_5008_);
v___x_5023_ = lean_st_ref_take(v_registeredJobs_5020_);
lean_inc_ref(v_job_5022_);
v___x_5024_ = l_Lake_Job_toOpaque___redArg(v_job_5022_);
v___x_5025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5025_, 0, v___x_5024_);
lean_ctor_set(v___x_5025_, 1, v___x_5023_);
v___x_5026_ = lean_st_ref_put(v_registeredJobs_5020_, v___x_5025_);
v___x_5027_ = l_Lake_Job_renew___redArg(v_job_5022_);
if (v_isShared_5014_ == 0)
{
lean_ctor_set(v___x_5013_, 0, v___x_5027_);
v___x_5029_ = v___x_5013_;
goto v_reusejp_5028_;
}
else
{
lean_object* v_reuseFailAlloc_5030_; 
v_reuseFailAlloc_5030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5030_, 0, v___x_5027_);
lean_ctor_set(v_reuseFailAlloc_5030_, 1, v_a_5011_);
v___x_5029_ = v_reuseFailAlloc_5030_;
goto v_reusejp_5028_;
}
v_reusejp_5028_:
{
return v___x_5029_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_5003_);
return v___x_5009_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2___boxed(lean_object* v___x_5035_, lean_object* v___x_5036_, lean_object* v___x_5037_, lean_object* v_pkg_5038_, lean_object* v___y_5039_, lean_object* v___y_5040_, lean_object* v___y_5041_, lean_object* v___y_5042_, lean_object* v___y_5043_, lean_object* v___y_5044_, lean_object* v___y_5045_){
_start:
{
lean_object* v_res_5046_; 
v_res_5046_ = l_Lake_Package_buildCacheFacetConfig___lam__2(v___x_5035_, v___x_5036_, v___x_5037_, v_pkg_5038_, v___y_5039_, v___y_5040_, v___y_5041_, v___y_5042_, v___y_5043_, v___y_5044_);
lean_dec_ref(v___y_5043_);
lean_dec(v___y_5042_);
lean_dec(v___y_5041_);
lean_dec(v___y_5040_);
return v_res_5046_;
}
}
static lean_object* _init_l_Lake_Package_buildCacheFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_5047_; lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v___f_5050_; 
v___x_5047_ = l_Lake_instDataKindUnit;
v___x_5048_ = l_Lake_Package_buildCacheFacet;
v___x_5049_ = l_Lake_Package_optBuildCacheFacet;
v___f_5050_ = lean_alloc_closure((void*)(l_Lake_Package_buildCacheFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_5050_, 0, v___x_5049_);
lean_closure_set(v___f_5050_, 1, v___x_5048_);
lean_closure_set(v___f_5050_, 2, v___x_5047_);
return v___f_5050_;
}
}
static lean_object* _init_l_Lake_Package_buildCacheFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_5051_; uint8_t v___x_5052_; lean_object* v___x_5053_; lean_object* v___f_5054_; lean_object* v___x_5055_; lean_object* v___x_5056_; 
v___f_5051_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_5052_ = 1;
v___x_5053_ = l_Lake_instDataKindUnit;
v___f_5054_ = lean_obj_once(&l_Lake_Package_buildCacheFacetConfig___closed__0, &l_Lake_Package_buildCacheFacetConfig___closed__0_once, _init_l_Lake_Package_buildCacheFacetConfig___closed__0);
v___x_5055_ = l_Lake_Package_keyword;
v___x_5056_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5056_, 0, v___x_5055_);
lean_ctor_set(v___x_5056_, 1, v___f_5054_);
lean_ctor_set(v___x_5056_, 2, v___x_5053_);
lean_ctor_set(v___x_5056_, 3, v___f_5051_);
lean_ctor_set_uint8(v___x_5056_, sizeof(void*)*4, v___x_5052_);
lean_ctor_set_uint8(v___x_5056_, sizeof(void*)*4 + 1, v___x_5052_);
return v___x_5056_;
}
}
static lean_object* _init_l_Lake_Package_buildCacheFacetConfig(void){
_start:
{
lean_object* v___x_5057_; 
v___x_5057_ = lean_obj_once(&l_Lake_Package_buildCacheFacetConfig___closed__1, &l_Lake_Package_buildCacheFacetConfig___closed__1_once, _init_l_Lake_Package_buildCacheFacetConfig___closed__1);
return v___x_5057_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0(lean_object* v_dir_5058_, lean_object* v_pkg_5059_, lean_object* v___x_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_, lean_object* v___y_5063_, lean_object* v___y_5064_, lean_object* v___y_5065_, lean_object* v___y_5066_){
_start:
{
uint8_t v_r_5069_; lean_object* v___y_5070_; lean_object* v_a_5074_; lean_object* v_a_5075_; lean_object* v___x_5102_; 
lean_inc_ref(v_pkg_5059_);
v___x_5102_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(v_pkg_5059_, v___y_5065_, v___y_5066_);
if (lean_obj_tag(v___x_5102_) == 0)
{
lean_object* v_a_5103_; lean_object* v_a_5104_; lean_object* v___x_5105_; lean_object* v___x_5106_; lean_object* v___x_5107_; lean_object* v___x_5108_; lean_object* v___x_5109_; 
v_a_5103_ = lean_ctor_get(v___x_5102_, 0);
lean_inc(v_a_5103_);
v_a_5104_ = lean_ctor_get(v___x_5102_, 1);
lean_inc(v_a_5104_);
lean_dec_ref_known(v___x_5102_, 2);
v___x_5105_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_5058_);
v___x_5106_ = l_Lake_joinRelative(v_dir_5058_, v___x_5105_);
v___x_5107_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1));
v___x_5108_ = l_Lake_joinRelative(v___x_5106_, v___x_5107_);
v___x_5109_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_pkg_5059_, v_a_5103_, v___x_5108_, v___x_5060_, v___y_5061_, v___y_5062_, v___y_5063_, v___y_5064_, v___y_5065_, v_a_5104_);
if (lean_obj_tag(v___x_5109_) == 0)
{
lean_object* v_a_5110_; uint8_t v___x_5111_; 
lean_dec_ref(v_dir_5058_);
v_a_5110_ = lean_ctor_get(v___x_5109_, 1);
lean_inc(v_a_5110_);
lean_dec_ref_known(v___x_5109_, 2);
v___x_5111_ = 1;
v_r_5069_ = v___x_5111_;
v___y_5070_ = v_a_5110_;
goto v___jp_5068_;
}
else
{
lean_object* v_a_5112_; lean_object* v_a_5113_; 
v_a_5112_ = lean_ctor_get(v___x_5109_, 0);
lean_inc(v_a_5112_);
v_a_5113_ = lean_ctor_get(v___x_5109_, 1);
lean_inc(v_a_5113_);
lean_dec_ref_known(v___x_5109_, 2);
v_a_5074_ = v_a_5112_;
v_a_5075_ = v_a_5113_;
goto v___jp_5073_;
}
}
else
{
lean_object* v_a_5114_; lean_object* v_a_5115_; 
lean_dec_ref(v___y_5061_);
lean_dec_ref(v___x_5060_);
lean_dec_ref(v_pkg_5059_);
v_a_5114_ = lean_ctor_get(v___x_5102_, 0);
lean_inc(v_a_5114_);
v_a_5115_ = lean_ctor_get(v___x_5102_, 1);
lean_inc(v_a_5115_);
lean_dec_ref_known(v___x_5102_, 2);
v_a_5074_ = v_a_5114_;
v_a_5075_ = v_a_5115_;
goto v___jp_5073_;
}
v___jp_5068_:
{
lean_object* v___x_5071_; lean_object* v___x_5072_; 
v___x_5071_ = lean_box(v_r_5069_);
v___x_5072_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5072_, 0, v___x_5071_);
lean_ctor_set(v___x_5072_, 1, v___y_5070_);
return v___x_5072_;
}
v___jp_5073_:
{
lean_object* v_log_5076_; uint8_t v_action_5077_; uint8_t v_wantsRebuild_5078_; uint8_t v_canceled_5079_; lean_object* v_trace_5080_; lean_object* v_buildTime_5081_; lean_object* v_slotPrio_5082_; lean_object* v_slotWait_5083_; uint8_t v_built_5084_; lean_object* v___x_5086_; uint8_t v_isShared_5087_; uint8_t v_isSharedCheck_5101_; 
v_log_5076_ = lean_ctor_get(v_a_5075_, 0);
v_action_5077_ = lean_ctor_get_uint8(v_a_5075_, sizeof(void*)*5);
v_wantsRebuild_5078_ = lean_ctor_get_uint8(v_a_5075_, sizeof(void*)*5 + 1);
v_canceled_5079_ = lean_ctor_get_uint8(v_a_5075_, sizeof(void*)*5 + 2);
v_trace_5080_ = lean_ctor_get(v_a_5075_, 1);
v_buildTime_5081_ = lean_ctor_get(v_a_5075_, 2);
v_slotPrio_5082_ = lean_ctor_get(v_a_5075_, 3);
v_slotWait_5083_ = lean_ctor_get(v_a_5075_, 4);
v_built_5084_ = lean_ctor_get_uint8(v_a_5075_, sizeof(void*)*5 + 3);
v_isSharedCheck_5101_ = !lean_is_exclusive(v_a_5075_);
if (v_isSharedCheck_5101_ == 0)
{
v___x_5086_ = v_a_5075_;
v_isShared_5087_ = v_isSharedCheck_5101_;
goto v_resetjp_5085_;
}
else
{
lean_inc(v_slotWait_5083_);
lean_inc(v_slotPrio_5082_);
lean_inc(v_buildTime_5081_);
lean_inc(v_trace_5080_);
lean_inc(v_log_5076_);
lean_dec(v_a_5075_);
v___x_5086_ = lean_box(0);
v_isShared_5087_ = v_isSharedCheck_5101_;
goto v_resetjp_5085_;
}
v_resetjp_5085_:
{
uint8_t v___x_5088_; uint8_t v___x_5089_; lean_object* v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; lean_object* v___x_5093_; lean_object* v___x_5094_; lean_object* v___x_5095_; uint8_t v___x_5096_; lean_object* v___x_5098_; 
v___x_5088_ = 4;
v___x_5089_ = l_Lake_JobAction_merge(v_action_5077_, v___x_5088_);
v___x_5090_ = l_Lake_defaultLakeDir;
v___x_5091_ = l_Lake_joinRelative(v_dir_5058_, v___x_5090_);
v___x_5092_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_settledBuildDir___closed__1));
v___x_5093_ = l_Lake_joinRelative(v___x_5091_, v___x_5092_);
v___x_5094_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
v___x_5095_ = l_System_FilePath_addExtension(v___x_5093_, v___x_5094_);
v___x_5096_ = l_System_FilePath_pathExists(v___x_5095_);
lean_dec_ref(v___x_5095_);
if (v_isShared_5087_ == 0)
{
v___x_5098_ = v___x_5086_;
goto v_reusejp_5097_;
}
else
{
lean_object* v_reuseFailAlloc_5100_; 
v_reuseFailAlloc_5100_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5100_, 0, v_log_5076_);
lean_ctor_set(v_reuseFailAlloc_5100_, 1, v_trace_5080_);
lean_ctor_set(v_reuseFailAlloc_5100_, 2, v_buildTime_5081_);
lean_ctor_set(v_reuseFailAlloc_5100_, 3, v_slotPrio_5082_);
lean_ctor_set(v_reuseFailAlloc_5100_, 4, v_slotWait_5083_);
lean_ctor_set_uint8(v_reuseFailAlloc_5100_, sizeof(void*)*5 + 1, v_wantsRebuild_5078_);
lean_ctor_set_uint8(v_reuseFailAlloc_5100_, sizeof(void*)*5 + 2, v_canceled_5079_);
lean_ctor_set_uint8(v_reuseFailAlloc_5100_, sizeof(void*)*5 + 3, v_built_5084_);
v___x_5098_ = v_reuseFailAlloc_5100_;
goto v_reusejp_5097_;
}
v_reusejp_5097_:
{
lean_ctor_set_uint8(v___x_5098_, sizeof(void*)*5, v___x_5089_);
if (v___x_5096_ == 0)
{
lean_dec(v_a_5074_);
v_r_5069_ = v___x_5096_;
v___y_5070_ = v___x_5098_;
goto v___jp_5068_;
}
else
{
lean_object* v___x_5099_; 
v___x_5099_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5099_, 0, v_a_5074_);
lean_ctor_set(v___x_5099_, 1, v___x_5098_);
return v___x_5099_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0___boxed(lean_object* v_dir_5116_, lean_object* v_pkg_5117_, lean_object* v___x_5118_, lean_object* v___y_5119_, lean_object* v___y_5120_, lean_object* v___y_5121_, lean_object* v___y_5122_, lean_object* v___y_5123_, lean_object* v___y_5124_, lean_object* v___y_5125_){
_start:
{
lean_object* v_res_5126_; 
v_res_5126_ = l_Lake_Package_optBarrelFacetConfig___lam__0(v_dir_5116_, v_pkg_5117_, v___x_5118_, v___y_5119_, v___y_5120_, v___y_5121_, v___y_5122_, v___y_5123_, v___y_5124_);
lean_dec_ref(v___y_5123_);
lean_dec(v___y_5122_);
lean_dec(v___y_5121_);
lean_dec(v___y_5120_);
return v_res_5126_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__1(lean_object* v___x_5127_, lean_object* v___f_5128_, lean_object* v___x_5129_, lean_object* v___x_5130_, lean_object* v___y_5131_, lean_object* v___y_5132_, lean_object* v___y_5133_, lean_object* v___y_5134_, lean_object* v___y_5135_, lean_object* v___y_5136_){
_start:
{
lean_object* v___x_5138_; lean_object* v___x_5139_; 
v___x_5138_ = l_Lake_Job_async___redArg(v___x_5127_, v___f_5128_, v___x_5129_, v___x_5130_, v___y_5131_, v___y_5132_, v___y_5133_, v___y_5134_, v___y_5135_);
v___x_5139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5139_, 0, v___x_5138_);
lean_ctor_set(v___x_5139_, 1, v___y_5136_);
return v___x_5139_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__1___boxed(lean_object* v___x_5140_, lean_object* v___f_5141_, lean_object* v___x_5142_, lean_object* v___x_5143_, lean_object* v___y_5144_, lean_object* v___y_5145_, lean_object* v___y_5146_, lean_object* v___y_5147_, lean_object* v___y_5148_, lean_object* v___y_5149_, lean_object* v___y_5150_){
_start:
{
lean_object* v_res_5151_; 
v_res_5151_ = l_Lake_Package_optBarrelFacetConfig___lam__1(v___x_5140_, v___f_5141_, v___x_5142_, v___x_5143_, v___y_5144_, v___y_5145_, v___y_5146_, v___y_5147_, v___y_5148_, v___y_5149_);
lean_dec_ref(v___y_5148_);
lean_dec(v___y_5147_);
lean_dec(v___y_5146_);
lean_dec(v___y_5145_);
return v_res_5151_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2(lean_object* v___x_5152_, lean_object* v___x_5153_, lean_object* v___x_5154_, lean_object* v_pkg_5155_, lean_object* v___y_5156_, lean_object* v___y_5157_, lean_object* v___y_5158_, lean_object* v___y_5159_, lean_object* v___y_5160_, lean_object* v___y_5161_){
_start:
{
lean_object* v_baseName_5163_; lean_object* v_dir_5164_; lean_object* v___f_5165_; uint8_t v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5168_; lean_object* v___x_5169_; lean_object* v___x_5170_; lean_object* v___x_5171_; lean_object* v___x_5172_; lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___f_5175_; lean_object* v___x_5176_; 
v_baseName_5163_ = lean_ctor_get(v_pkg_5155_, 1);
lean_inc(v_baseName_5163_);
v_dir_5164_ = lean_ctor_get(v_pkg_5155_, 4);
lean_inc_ref(v_dir_5164_);
v___f_5165_ = lean_alloc_closure((void*)(l_Lake_Package_optBarrelFacetConfig___lam__0___boxed), 10, 3);
lean_closure_set(v___f_5165_, 0, v_dir_5164_);
lean_closure_set(v___f_5165_, 1, v_pkg_5155_);
lean_closure_set(v___f_5165_, 2, v___x_5152_);
v___x_5166_ = 1;
v___x_5167_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5163_, v___x_5166_);
v___x_5168_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5169_ = lean_string_append(v___x_5167_, v___x_5168_);
v___x_5170_ = l_Lake_Name_eraseHead(v___x_5153_);
v___x_5171_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5170_, v___x_5166_);
v___x_5172_ = lean_string_append(v___x_5169_, v___x_5171_);
lean_dec_ref(v___x_5171_);
v___x_5173_ = lean_unsigned_to_nat(8u);
v___x_5174_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_5154_);
v___f_5175_ = lean_alloc_closure((void*)(l_Lake_Package_optBarrelFacetConfig___lam__1___boxed), 11, 4);
lean_closure_set(v___f_5175_, 0, v___x_5154_);
lean_closure_set(v___f_5175_, 1, v___f_5165_);
lean_closure_set(v___f_5175_, 2, v___x_5173_);
lean_closure_set(v___f_5175_, 3, v___x_5174_);
v___x_5176_ = l_Lake_ensureJob___redArg(v___x_5154_, v___f_5175_, v___y_5156_, v___y_5157_, v___y_5158_, v___y_5159_, v___y_5160_, v___y_5161_);
if (lean_obj_tag(v___x_5176_) == 0)
{
lean_object* v_a_5177_; lean_object* v_a_5178_; lean_object* v___x_5180_; uint8_t v_isShared_5181_; uint8_t v_isSharedCheck_5201_; 
v_a_5177_ = lean_ctor_get(v___x_5176_, 0);
v_a_5178_ = lean_ctor_get(v___x_5176_, 1);
v_isSharedCheck_5201_ = !lean_is_exclusive(v___x_5176_);
if (v_isSharedCheck_5201_ == 0)
{
v___x_5180_ = v___x_5176_;
v_isShared_5181_ = v_isSharedCheck_5201_;
goto v_resetjp_5179_;
}
else
{
lean_inc(v_a_5178_);
lean_inc(v_a_5177_);
lean_dec(v___x_5176_);
v___x_5180_ = lean_box(0);
v_isShared_5181_ = v_isSharedCheck_5201_;
goto v_resetjp_5179_;
}
v_resetjp_5179_:
{
lean_object* v_task_5182_; lean_object* v_kind_5183_; lean_object* v___x_5185_; uint8_t v_isShared_5186_; uint8_t v_isSharedCheck_5199_; 
v_task_5182_ = lean_ctor_get(v_a_5177_, 0);
v_kind_5183_ = lean_ctor_get(v_a_5177_, 1);
v_isSharedCheck_5199_ = !lean_is_exclusive(v_a_5177_);
if (v_isSharedCheck_5199_ == 0)
{
lean_object* v_unused_5200_; 
v_unused_5200_ = lean_ctor_get(v_a_5177_, 2);
lean_dec(v_unused_5200_);
v___x_5185_ = v_a_5177_;
v_isShared_5186_ = v_isSharedCheck_5199_;
goto v_resetjp_5184_;
}
else
{
lean_inc(v_kind_5183_);
lean_inc(v_task_5182_);
lean_dec(v_a_5177_);
v___x_5185_ = lean_box(0);
v_isShared_5186_ = v_isSharedCheck_5199_;
goto v_resetjp_5184_;
}
v_resetjp_5184_:
{
lean_object* v_registeredJobs_5187_; lean_object* v_job_5189_; 
v_registeredJobs_5187_ = lean_ctor_get(v___y_5160_, 5);
if (v_isShared_5186_ == 0)
{
lean_ctor_set(v___x_5185_, 2, v___x_5172_);
v_job_5189_ = v___x_5185_;
goto v_reusejp_5188_;
}
else
{
lean_object* v_reuseFailAlloc_5198_; 
v_reuseFailAlloc_5198_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5198_, 0, v_task_5182_);
lean_ctor_set(v_reuseFailAlloc_5198_, 1, v_kind_5183_);
lean_ctor_set(v_reuseFailAlloc_5198_, 2, v___x_5172_);
v_job_5189_ = v_reuseFailAlloc_5198_;
goto v_reusejp_5188_;
}
v_reusejp_5188_:
{
lean_object* v___x_5190_; lean_object* v___x_5191_; lean_object* v___x_5192_; lean_object* v___x_5193_; lean_object* v___x_5194_; lean_object* v___x_5196_; 
lean_ctor_set_uint8(v_job_5189_, sizeof(void*)*3, v___x_5166_);
v___x_5190_ = lean_st_ref_take(v_registeredJobs_5187_);
lean_inc_ref(v_job_5189_);
v___x_5191_ = l_Lake_Job_toOpaque___redArg(v_job_5189_);
v___x_5192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5192_, 0, v___x_5191_);
lean_ctor_set(v___x_5192_, 1, v___x_5190_);
v___x_5193_ = lean_st_ref_put(v_registeredJobs_5187_, v___x_5192_);
v___x_5194_ = l_Lake_Job_renew___redArg(v_job_5189_);
if (v_isShared_5181_ == 0)
{
lean_ctor_set(v___x_5180_, 0, v___x_5194_);
v___x_5196_ = v___x_5180_;
goto v_reusejp_5195_;
}
else
{
lean_object* v_reuseFailAlloc_5197_; 
v_reuseFailAlloc_5197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5197_, 0, v___x_5194_);
lean_ctor_set(v_reuseFailAlloc_5197_, 1, v_a_5178_);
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
else
{
lean_dec_ref(v___x_5172_);
return v___x_5176_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2___boxed(lean_object* v___x_5202_, lean_object* v___x_5203_, lean_object* v___x_5204_, lean_object* v_pkg_5205_, lean_object* v___y_5206_, lean_object* v___y_5207_, lean_object* v___y_5208_, lean_object* v___y_5209_, lean_object* v___y_5210_, lean_object* v___y_5211_, lean_object* v___y_5212_){
_start:
{
lean_object* v_res_5213_; 
v_res_5213_ = l_Lake_Package_optBarrelFacetConfig___lam__2(v___x_5202_, v___x_5203_, v___x_5204_, v_pkg_5205_, v___y_5206_, v___y_5207_, v___y_5208_, v___y_5209_, v___y_5210_, v___y_5211_);
lean_dec_ref(v___y_5210_);
lean_dec(v___y_5209_);
lean_dec(v___y_5208_);
lean_dec(v___y_5207_);
return v_res_5213_;
}
}
static lean_object* _init_l_Lake_Package_optBarrelFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_5214_; lean_object* v___x_5215_; lean_object* v___x_5216_; lean_object* v___f_5217_; 
v___x_5214_ = l_Lake_instDataKindBool;
v___x_5215_ = l_Lake_Package_optReservoirBarrelFacet;
v___x_5216_ = l_Lake_Reservoir_lakeHeaders;
v___f_5217_ = lean_alloc_closure((void*)(l_Lake_Package_optBarrelFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_5217_, 0, v___x_5216_);
lean_closure_set(v___f_5217_, 1, v___x_5215_);
lean_closure_set(v___f_5217_, 2, v___x_5214_);
return v___f_5217_;
}
}
static lean_object* _init_l_Lake_Package_optBarrelFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_5218_; uint8_t v___x_5219_; lean_object* v___x_5220_; lean_object* v___f_5221_; lean_object* v___x_5222_; lean_object* v___x_5223_; 
v___f_5218_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_5219_ = 1;
v___x_5220_ = l_Lake_instDataKindBool;
v___f_5221_ = lean_obj_once(&l_Lake_Package_optBarrelFacetConfig___closed__0, &l_Lake_Package_optBarrelFacetConfig___closed__0_once, _init_l_Lake_Package_optBarrelFacetConfig___closed__0);
v___x_5222_ = l_Lake_Package_keyword;
v___x_5223_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5223_, 0, v___x_5222_);
lean_ctor_set(v___x_5223_, 1, v___f_5221_);
lean_ctor_set(v___x_5223_, 2, v___x_5220_);
lean_ctor_set(v___x_5223_, 3, v___f_5218_);
lean_ctor_set_uint8(v___x_5223_, sizeof(void*)*4, v___x_5219_);
lean_ctor_set_uint8(v___x_5223_, sizeof(void*)*4 + 1, v___x_5219_);
return v___x_5223_;
}
}
static lean_object* _init_l_Lake_Package_optBarrelFacetConfig(void){
_start:
{
lean_object* v___x_5224_; 
v___x_5224_ = lean_obj_once(&l_Lake_Package_optBarrelFacetConfig___closed__1, &l_Lake_Package_optBarrelFacetConfig___closed__1_once, _init_l_Lake_Package_optBarrelFacetConfig___closed__1);
return v___x_5224_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1(lean_object* v_baseName_5226_, lean_object* v___x_5227_, uint8_t v_success_5228_, lean_object* v___y_5229_, lean_object* v___y_5230_, lean_object* v___y_5231_, lean_object* v___y_5232_, lean_object* v___y_5233_, lean_object* v___y_5234_){
_start:
{
lean_object* v_a_5237_; lean_object* v_a_5238_; 
if (v_success_5228_ == 0)
{
lean_object* v_toBuildConfig_5262_; uint8_t v_verbosity_5263_; lean_object* v___x_5264_; lean_object* v___x_5265_; lean_object* v___x_5266_; uint8_t v___x_5267_; 
v_toBuildConfig_5262_ = lean_ctor_get(v___y_5233_, 0);
v_verbosity_5263_ = lean_ctor_get_uint8(v_toBuildConfig_5262_, sizeof(void*)*6 + 5);
v___x_5264_ = lean_box(v_verbosity_5263_);
v___x_5265_ = lean_obj_tag_nat(v___x_5264_);
lean_dec(v___x_5264_);
v___x_5266_ = lean_unsigned_to_nat(2u);
v___x_5267_ = lean_nat_dec_eq(v___x_5265_, v___x_5266_);
if (v___x_5267_ == 0)
{
lean_object* v___x_5268_; 
lean_dec(v___x_5227_);
lean_dec(v_baseName_5226_);
v___x_5268_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_5237_ = v___x_5268_;
v_a_5238_ = v___y_5234_;
goto v___jp_5236_;
}
else
{
lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; lean_object* v___x_5272_; lean_object* v___x_5273_; lean_object* v___x_5274_; lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; lean_object* v___x_5278_; 
v___x_5269_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_5270_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5226_, v___x_5267_);
v___x_5271_ = lean_string_append(v___x_5269_, v___x_5270_);
lean_dec_ref(v___x_5270_);
v___x_5272_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5273_ = lean_string_append(v___x_5271_, v___x_5272_);
v___x_5274_ = l_Lake_Name_eraseHead(v___x_5227_);
v___x_5275_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5274_, v___x_5267_);
v___x_5276_ = lean_string_append(v___x_5273_, v___x_5275_);
lean_dec_ref(v___x_5275_);
v___x_5277_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_5278_ = lean_string_append(v___x_5276_, v___x_5277_);
v_a_5237_ = v___x_5278_;
v_a_5238_ = v___y_5234_;
goto v___jp_5236_;
}
}
else
{
lean_object* v___x_5279_; lean_object* v___x_5280_; 
lean_dec(v___x_5227_);
lean_dec(v_baseName_5226_);
v___x_5279_ = lean_box(0);
v___x_5280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5280_, 0, v___x_5279_);
lean_ctor_set(v___x_5280_, 1, v___y_5234_);
return v___x_5280_;
}
v___jp_5236_:
{
lean_object* v_log_5239_; uint8_t v_action_5240_; uint8_t v_wantsRebuild_5241_; uint8_t v_canceled_5242_; lean_object* v_trace_5243_; lean_object* v_buildTime_5244_; lean_object* v_slotPrio_5245_; lean_object* v_slotWait_5246_; uint8_t v_built_5247_; lean_object* v___x_5249_; uint8_t v_isShared_5250_; uint8_t v_isSharedCheck_5261_; 
v_log_5239_ = lean_ctor_get(v_a_5238_, 0);
v_action_5240_ = lean_ctor_get_uint8(v_a_5238_, sizeof(void*)*5);
v_wantsRebuild_5241_ = lean_ctor_get_uint8(v_a_5238_, sizeof(void*)*5 + 1);
v_canceled_5242_ = lean_ctor_get_uint8(v_a_5238_, sizeof(void*)*5 + 2);
v_trace_5243_ = lean_ctor_get(v_a_5238_, 1);
v_buildTime_5244_ = lean_ctor_get(v_a_5238_, 2);
v_slotPrio_5245_ = lean_ctor_get(v_a_5238_, 3);
v_slotWait_5246_ = lean_ctor_get(v_a_5238_, 4);
v_built_5247_ = lean_ctor_get_uint8(v_a_5238_, sizeof(void*)*5 + 3);
v_isSharedCheck_5261_ = !lean_is_exclusive(v_a_5238_);
if (v_isSharedCheck_5261_ == 0)
{
v___x_5249_ = v_a_5238_;
v_isShared_5250_ = v_isSharedCheck_5261_;
goto v_resetjp_5248_;
}
else
{
lean_inc(v_slotWait_5246_);
lean_inc(v_slotPrio_5245_);
lean_inc(v_buildTime_5244_);
lean_inc(v_trace_5243_);
lean_inc(v_log_5239_);
lean_dec(v_a_5238_);
v___x_5249_ = lean_box(0);
v_isShared_5250_ = v_isSharedCheck_5261_;
goto v_resetjp_5248_;
}
v_resetjp_5248_:
{
lean_object* v___x_5251_; lean_object* v___x_5252_; uint8_t v___x_5253_; lean_object* v___x_5254_; lean_object* v___x_5255_; lean_object* v___x_5256_; lean_object* v___x_5258_; 
v___x_5251_ = ((lean_object*)(l_Lake_Package_barrelFacetConfig___lam__1___closed__0));
v___x_5252_ = lean_string_append(v___x_5251_, v_a_5237_);
lean_dec_ref(v_a_5237_);
v___x_5253_ = 3;
v___x_5254_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5254_, 0, v___x_5252_);
lean_ctor_set_uint8(v___x_5254_, sizeof(void*)*1, v___x_5253_);
v___x_5255_ = lean_array_get_size(v_log_5239_);
v___x_5256_ = lean_array_push(v_log_5239_, v___x_5254_);
if (v_isShared_5250_ == 0)
{
lean_ctor_set(v___x_5249_, 0, v___x_5256_);
v___x_5258_ = v___x_5249_;
goto v_reusejp_5257_;
}
else
{
lean_object* v_reuseFailAlloc_5260_; 
v_reuseFailAlloc_5260_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5260_, 0, v___x_5256_);
lean_ctor_set(v_reuseFailAlloc_5260_, 1, v_trace_5243_);
lean_ctor_set(v_reuseFailAlloc_5260_, 2, v_buildTime_5244_);
lean_ctor_set(v_reuseFailAlloc_5260_, 3, v_slotPrio_5245_);
lean_ctor_set(v_reuseFailAlloc_5260_, 4, v_slotWait_5246_);
lean_ctor_set_uint8(v_reuseFailAlloc_5260_, sizeof(void*)*5, v_action_5240_);
lean_ctor_set_uint8(v_reuseFailAlloc_5260_, sizeof(void*)*5 + 1, v_wantsRebuild_5241_);
lean_ctor_set_uint8(v_reuseFailAlloc_5260_, sizeof(void*)*5 + 2, v_canceled_5242_);
lean_ctor_set_uint8(v_reuseFailAlloc_5260_, sizeof(void*)*5 + 3, v_built_5247_);
v___x_5258_ = v_reuseFailAlloc_5260_;
goto v_reusejp_5257_;
}
v_reusejp_5257_:
{
lean_object* v___x_5259_; 
v___x_5259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5259_, 0, v___x_5255_);
lean_ctor_set(v___x_5259_, 1, v___x_5258_);
return v___x_5259_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1___boxed(lean_object* v_baseName_5281_, lean_object* v___x_5282_, lean_object* v_success_5283_, lean_object* v___y_5284_, lean_object* v___y_5285_, lean_object* v___y_5286_, lean_object* v___y_5287_, lean_object* v___y_5288_, lean_object* v___y_5289_, lean_object* v___y_5290_){
_start:
{
uint8_t v_success_boxed_5291_; lean_object* v_res_5292_; 
v_success_boxed_5291_ = lean_unbox(v_success_5283_);
v_res_5292_ = l_Lake_Package_barrelFacetConfig___lam__1(v_baseName_5281_, v___x_5282_, v_success_boxed_5291_, v___y_5284_, v___y_5285_, v___y_5286_, v___y_5287_, v___y_5288_, v___y_5289_);
lean_dec_ref(v___y_5288_);
lean_dec(v___y_5287_);
lean_dec(v___y_5286_);
lean_dec(v___y_5285_);
lean_dec_ref(v___y_5284_);
return v_res_5292_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2(lean_object* v___x_5293_, lean_object* v___x_5294_, lean_object* v___x_5295_, lean_object* v_pkg_5296_, lean_object* v___y_5297_, lean_object* v___y_5298_, lean_object* v___y_5299_, lean_object* v___y_5300_, lean_object* v___y_5301_, lean_object* v___y_5302_){
_start:
{
lean_object* v_baseName_5304_; lean_object* v_keyName_5305_; lean_object* v___f_5306_; uint8_t v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v___f_5317_; uint8_t v___x_5318_; lean_object* v___x_5319_; 
v_baseName_5304_ = lean_ctor_get(v_pkg_5296_, 1);
v_keyName_5305_ = lean_ctor_get(v_pkg_5296_, 2);
lean_inc(v___x_5293_);
lean_inc_n(v_baseName_5304_, 2);
v___f_5306_ = lean_alloc_closure((void*)(l_Lake_Package_barrelFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_5306_, 0, v_baseName_5304_);
lean_closure_set(v___f_5306_, 1, v___x_5293_);
v___x_5307_ = 1;
v___x_5308_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5304_, v___x_5307_);
v___x_5309_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5310_ = lean_string_append(v___x_5308_, v___x_5309_);
v___x_5311_ = l_Lake_Name_eraseHead(v___x_5294_);
v___x_5312_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5311_, v___x_5307_);
v___x_5313_ = lean_string_append(v___x_5310_, v___x_5312_);
lean_dec_ref(v___x_5312_);
lean_inc(v_keyName_5305_);
v___x_5314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5314_, 0, v_keyName_5305_);
v___x_5315_ = l_Lake_Package_keyword;
v___x_5316_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_5316_, 0, v___x_5314_);
lean_ctor_set(v___x_5316_, 1, v___x_5315_);
lean_ctor_set(v___x_5316_, 2, v_pkg_5296_);
lean_ctor_set(v___x_5316_, 3, v___x_5293_);
lean_inc(v___x_5295_);
v___f_5317_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_5317_, 0, v___x_5316_);
lean_closure_set(v___f_5317_, 1, v___x_5295_);
lean_closure_set(v___f_5317_, 2, v___f_5306_);
v___x_5318_ = 0;
v___x_5319_ = l_Lake_ensureJob___redArg(v___x_5295_, v___f_5317_, v___y_5297_, v___y_5298_, v___y_5299_, v___y_5300_, v___y_5301_, v___y_5302_);
if (lean_obj_tag(v___x_5319_) == 0)
{
lean_object* v_a_5320_; lean_object* v_a_5321_; lean_object* v___x_5323_; uint8_t v_isShared_5324_; uint8_t v_isSharedCheck_5344_; 
v_a_5320_ = lean_ctor_get(v___x_5319_, 0);
v_a_5321_ = lean_ctor_get(v___x_5319_, 1);
v_isSharedCheck_5344_ = !lean_is_exclusive(v___x_5319_);
if (v_isSharedCheck_5344_ == 0)
{
v___x_5323_ = v___x_5319_;
v_isShared_5324_ = v_isSharedCheck_5344_;
goto v_resetjp_5322_;
}
else
{
lean_inc(v_a_5321_);
lean_inc(v_a_5320_);
lean_dec(v___x_5319_);
v___x_5323_ = lean_box(0);
v_isShared_5324_ = v_isSharedCheck_5344_;
goto v_resetjp_5322_;
}
v_resetjp_5322_:
{
lean_object* v_task_5325_; lean_object* v_kind_5326_; lean_object* v___x_5328_; uint8_t v_isShared_5329_; uint8_t v_isSharedCheck_5342_; 
v_task_5325_ = lean_ctor_get(v_a_5320_, 0);
v_kind_5326_ = lean_ctor_get(v_a_5320_, 1);
v_isSharedCheck_5342_ = !lean_is_exclusive(v_a_5320_);
if (v_isSharedCheck_5342_ == 0)
{
lean_object* v_unused_5343_; 
v_unused_5343_ = lean_ctor_get(v_a_5320_, 2);
lean_dec(v_unused_5343_);
v___x_5328_ = v_a_5320_;
v_isShared_5329_ = v_isSharedCheck_5342_;
goto v_resetjp_5327_;
}
else
{
lean_inc(v_kind_5326_);
lean_inc(v_task_5325_);
lean_dec(v_a_5320_);
v___x_5328_ = lean_box(0);
v_isShared_5329_ = v_isSharedCheck_5342_;
goto v_resetjp_5327_;
}
v_resetjp_5327_:
{
lean_object* v_registeredJobs_5330_; lean_object* v_job_5332_; 
v_registeredJobs_5330_ = lean_ctor_get(v___y_5301_, 5);
if (v_isShared_5329_ == 0)
{
lean_ctor_set(v___x_5328_, 2, v___x_5313_);
v_job_5332_ = v___x_5328_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5341_; 
v_reuseFailAlloc_5341_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5341_, 0, v_task_5325_);
lean_ctor_set(v_reuseFailAlloc_5341_, 1, v_kind_5326_);
lean_ctor_set(v_reuseFailAlloc_5341_, 2, v___x_5313_);
v_job_5332_ = v_reuseFailAlloc_5341_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
lean_object* v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5335_; lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5339_; 
lean_ctor_set_uint8(v_job_5332_, sizeof(void*)*3, v___x_5318_);
v___x_5333_ = lean_st_ref_take(v_registeredJobs_5330_);
lean_inc_ref(v_job_5332_);
v___x_5334_ = l_Lake_Job_toOpaque___redArg(v_job_5332_);
v___x_5335_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5335_, 0, v___x_5334_);
lean_ctor_set(v___x_5335_, 1, v___x_5333_);
v___x_5336_ = lean_st_ref_put(v_registeredJobs_5330_, v___x_5335_);
v___x_5337_ = l_Lake_Job_renew___redArg(v_job_5332_);
if (v_isShared_5324_ == 0)
{
lean_ctor_set(v___x_5323_, 0, v___x_5337_);
v___x_5339_ = v___x_5323_;
goto v_reusejp_5338_;
}
else
{
lean_object* v_reuseFailAlloc_5340_; 
v_reuseFailAlloc_5340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5340_, 0, v___x_5337_);
lean_ctor_set(v_reuseFailAlloc_5340_, 1, v_a_5321_);
v___x_5339_ = v_reuseFailAlloc_5340_;
goto v_reusejp_5338_;
}
v_reusejp_5338_:
{
return v___x_5339_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_5313_);
return v___x_5319_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2___boxed(lean_object* v___x_5345_, lean_object* v___x_5346_, lean_object* v___x_5347_, lean_object* v_pkg_5348_, lean_object* v___y_5349_, lean_object* v___y_5350_, lean_object* v___y_5351_, lean_object* v___y_5352_, lean_object* v___y_5353_, lean_object* v___y_5354_, lean_object* v___y_5355_){
_start:
{
lean_object* v_res_5356_; 
v_res_5356_ = l_Lake_Package_barrelFacetConfig___lam__2(v___x_5345_, v___x_5346_, v___x_5347_, v_pkg_5348_, v___y_5349_, v___y_5350_, v___y_5351_, v___y_5352_, v___y_5353_, v___y_5354_);
lean_dec_ref(v___y_5353_);
lean_dec(v___y_5352_);
lean_dec(v___y_5351_);
lean_dec(v___y_5350_);
return v_res_5356_;
}
}
static lean_object* _init_l_Lake_Package_barrelFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_5357_; lean_object* v___x_5358_; lean_object* v___x_5359_; lean_object* v___f_5360_; 
v___x_5357_ = l_Lake_instDataKindUnit;
v___x_5358_ = l_Lake_Package_reservoirBarrelFacet;
v___x_5359_ = l_Lake_Package_optReservoirBarrelFacet;
v___f_5360_ = lean_alloc_closure((void*)(l_Lake_Package_barrelFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_5360_, 0, v___x_5359_);
lean_closure_set(v___f_5360_, 1, v___x_5358_);
lean_closure_set(v___f_5360_, 2, v___x_5357_);
return v___f_5360_;
}
}
static lean_object* _init_l_Lake_Package_barrelFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_5361_; uint8_t v___x_5362_; lean_object* v___x_5363_; lean_object* v___f_5364_; lean_object* v___x_5365_; lean_object* v___x_5366_; 
v___f_5361_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_5362_ = 1;
v___x_5363_ = l_Lake_instDataKindUnit;
v___f_5364_ = lean_obj_once(&l_Lake_Package_barrelFacetConfig___closed__0, &l_Lake_Package_barrelFacetConfig___closed__0_once, _init_l_Lake_Package_barrelFacetConfig___closed__0);
v___x_5365_ = l_Lake_Package_keyword;
v___x_5366_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5366_, 0, v___x_5365_);
lean_ctor_set(v___x_5366_, 1, v___f_5364_);
lean_ctor_set(v___x_5366_, 2, v___x_5363_);
lean_ctor_set(v___x_5366_, 3, v___f_5361_);
lean_ctor_set_uint8(v___x_5366_, sizeof(void*)*4, v___x_5362_);
lean_ctor_set_uint8(v___x_5366_, sizeof(void*)*4 + 1, v___x_5362_);
return v___x_5366_;
}
}
static lean_object* _init_l_Lake_Package_barrelFacetConfig(void){
_start:
{
lean_object* v___x_5367_; 
v___x_5367_ = lean_obj_once(&l_Lake_Package_barrelFacetConfig___closed__1, &l_Lake_Package_barrelFacetConfig___closed__1_once, _init_l_Lake_Package_barrelFacetConfig___closed__1);
return v___x_5367_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0(lean_object* v_dir_5368_, lean_object* v_buildArchive_5369_, lean_object* v_pkg_5370_, lean_object* v___x_5371_, lean_object* v___y_5372_, lean_object* v___y_5373_, lean_object* v___y_5374_, lean_object* v___y_5375_, lean_object* v___y_5376_, lean_object* v___y_5377_){
_start:
{
uint8_t v_r_5380_; lean_object* v___y_5381_; lean_object* v_a_5385_; lean_object* v_a_5386_; lean_object* v___x_5412_; 
lean_inc_ref(v_pkg_5370_);
v___x_5412_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(v_pkg_5370_, v___y_5377_);
if (lean_obj_tag(v___x_5412_) == 0)
{
lean_object* v_a_5413_; lean_object* v_a_5414_; lean_object* v___x_5415_; lean_object* v___x_5416_; lean_object* v___x_5417_; lean_object* v___x_5418_; 
v_a_5413_ = lean_ctor_get(v___x_5412_, 0);
lean_inc(v_a_5413_);
v_a_5414_ = lean_ctor_get(v___x_5412_, 1);
lean_inc(v_a_5414_);
lean_dec_ref_known(v___x_5412_, 2);
v___x_5415_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_5368_);
v___x_5416_ = l_Lake_joinRelative(v_dir_5368_, v___x_5415_);
lean_inc_ref(v_buildArchive_5369_);
v___x_5417_ = l_Lake_joinRelative(v___x_5416_, v_buildArchive_5369_);
v___x_5418_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_pkg_5370_, v_a_5413_, v___x_5417_, v___x_5371_, v___y_5372_, v___y_5373_, v___y_5374_, v___y_5375_, v___y_5376_, v_a_5414_);
if (lean_obj_tag(v___x_5418_) == 0)
{
lean_object* v_a_5419_; uint8_t v___x_5420_; 
lean_dec_ref(v_buildArchive_5369_);
lean_dec_ref(v_dir_5368_);
v_a_5419_ = lean_ctor_get(v___x_5418_, 1);
lean_inc(v_a_5419_);
lean_dec_ref_known(v___x_5418_, 2);
v___x_5420_ = 1;
v_r_5380_ = v___x_5420_;
v___y_5381_ = v_a_5419_;
goto v___jp_5379_;
}
else
{
lean_object* v_a_5421_; lean_object* v_a_5422_; 
v_a_5421_ = lean_ctor_get(v___x_5418_, 0);
lean_inc(v_a_5421_);
v_a_5422_ = lean_ctor_get(v___x_5418_, 1);
lean_inc(v_a_5422_);
lean_dec_ref_known(v___x_5418_, 2);
v_a_5385_ = v_a_5421_;
v_a_5386_ = v_a_5422_;
goto v___jp_5384_;
}
}
else
{
lean_object* v_a_5423_; lean_object* v_a_5424_; 
lean_dec_ref(v___y_5372_);
lean_dec_ref(v___x_5371_);
lean_dec_ref(v_pkg_5370_);
v_a_5423_ = lean_ctor_get(v___x_5412_, 0);
lean_inc(v_a_5423_);
v_a_5424_ = lean_ctor_get(v___x_5412_, 1);
lean_inc(v_a_5424_);
lean_dec_ref_known(v___x_5412_, 2);
v_a_5385_ = v_a_5423_;
v_a_5386_ = v_a_5424_;
goto v___jp_5384_;
}
v___jp_5379_:
{
lean_object* v___x_5382_; lean_object* v___x_5383_; 
v___x_5382_ = lean_box(v_r_5380_);
v___x_5383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5383_, 0, v___x_5382_);
lean_ctor_set(v___x_5383_, 1, v___y_5381_);
return v___x_5383_;
}
v___jp_5384_:
{
lean_object* v_log_5387_; uint8_t v_action_5388_; uint8_t v_wantsRebuild_5389_; uint8_t v_canceled_5390_; lean_object* v_trace_5391_; lean_object* v_buildTime_5392_; lean_object* v_slotPrio_5393_; lean_object* v_slotWait_5394_; uint8_t v_built_5395_; lean_object* v___x_5397_; uint8_t v_isShared_5398_; uint8_t v_isSharedCheck_5411_; 
v_log_5387_ = lean_ctor_get(v_a_5386_, 0);
v_action_5388_ = lean_ctor_get_uint8(v_a_5386_, sizeof(void*)*5);
v_wantsRebuild_5389_ = lean_ctor_get_uint8(v_a_5386_, sizeof(void*)*5 + 1);
v_canceled_5390_ = lean_ctor_get_uint8(v_a_5386_, sizeof(void*)*5 + 2);
v_trace_5391_ = lean_ctor_get(v_a_5386_, 1);
v_buildTime_5392_ = lean_ctor_get(v_a_5386_, 2);
v_slotPrio_5393_ = lean_ctor_get(v_a_5386_, 3);
v_slotWait_5394_ = lean_ctor_get(v_a_5386_, 4);
v_built_5395_ = lean_ctor_get_uint8(v_a_5386_, sizeof(void*)*5 + 3);
v_isSharedCheck_5411_ = !lean_is_exclusive(v_a_5386_);
if (v_isSharedCheck_5411_ == 0)
{
v___x_5397_ = v_a_5386_;
v_isShared_5398_ = v_isSharedCheck_5411_;
goto v_resetjp_5396_;
}
else
{
lean_inc(v_slotWait_5394_);
lean_inc(v_slotPrio_5393_);
lean_inc(v_buildTime_5392_);
lean_inc(v_trace_5391_);
lean_inc(v_log_5387_);
lean_dec(v_a_5386_);
v___x_5397_ = lean_box(0);
v_isShared_5398_ = v_isSharedCheck_5411_;
goto v_resetjp_5396_;
}
v_resetjp_5396_:
{
uint8_t v___x_5399_; uint8_t v___x_5400_; lean_object* v___x_5401_; lean_object* v___x_5402_; lean_object* v___x_5403_; lean_object* v___x_5404_; lean_object* v___x_5405_; uint8_t v___x_5406_; lean_object* v___x_5408_; 
v___x_5399_ = 4;
v___x_5400_ = l_Lake_JobAction_merge(v_action_5388_, v___x_5399_);
v___x_5401_ = l_Lake_defaultLakeDir;
v___x_5402_ = l_Lake_joinRelative(v_dir_5368_, v___x_5401_);
v___x_5403_ = l_Lake_joinRelative(v___x_5402_, v_buildArchive_5369_);
v___x_5404_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_clearCutUnpack___closed__0));
v___x_5405_ = l_System_FilePath_addExtension(v___x_5403_, v___x_5404_);
v___x_5406_ = l_System_FilePath_pathExists(v___x_5405_);
lean_dec_ref(v___x_5405_);
if (v_isShared_5398_ == 0)
{
v___x_5408_ = v___x_5397_;
goto v_reusejp_5407_;
}
else
{
lean_object* v_reuseFailAlloc_5410_; 
v_reuseFailAlloc_5410_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5410_, 0, v_log_5387_);
lean_ctor_set(v_reuseFailAlloc_5410_, 1, v_trace_5391_);
lean_ctor_set(v_reuseFailAlloc_5410_, 2, v_buildTime_5392_);
lean_ctor_set(v_reuseFailAlloc_5410_, 3, v_slotPrio_5393_);
lean_ctor_set(v_reuseFailAlloc_5410_, 4, v_slotWait_5394_);
lean_ctor_set_uint8(v_reuseFailAlloc_5410_, sizeof(void*)*5 + 1, v_wantsRebuild_5389_);
lean_ctor_set_uint8(v_reuseFailAlloc_5410_, sizeof(void*)*5 + 2, v_canceled_5390_);
lean_ctor_set_uint8(v_reuseFailAlloc_5410_, sizeof(void*)*5 + 3, v_built_5395_);
v___x_5408_ = v_reuseFailAlloc_5410_;
goto v_reusejp_5407_;
}
v_reusejp_5407_:
{
lean_ctor_set_uint8(v___x_5408_, sizeof(void*)*5, v___x_5400_);
if (v___x_5406_ == 0)
{
lean_dec(v_a_5385_);
v_r_5380_ = v___x_5406_;
v___y_5381_ = v___x_5408_;
goto v___jp_5379_;
}
else
{
lean_object* v___x_5409_; 
v___x_5409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5409_, 0, v_a_5385_);
lean_ctor_set(v___x_5409_, 1, v___x_5408_);
return v___x_5409_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0___boxed(lean_object* v_dir_5425_, lean_object* v_buildArchive_5426_, lean_object* v_pkg_5427_, lean_object* v___x_5428_, lean_object* v___y_5429_, lean_object* v___y_5430_, lean_object* v___y_5431_, lean_object* v___y_5432_, lean_object* v___y_5433_, lean_object* v___y_5434_, lean_object* v___y_5435_){
_start:
{
lean_object* v_res_5436_; 
v_res_5436_ = l_Lake_Package_optGitHubReleaseFacetConfig___lam__0(v_dir_5425_, v_buildArchive_5426_, v_pkg_5427_, v___x_5428_, v___y_5429_, v___y_5430_, v___y_5431_, v___y_5432_, v___y_5433_, v___y_5434_);
lean_dec_ref(v___y_5433_);
lean_dec(v___y_5432_);
lean_dec(v___y_5431_);
lean_dec(v___y_5430_);
return v_res_5436_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2(lean_object* v___x_5437_, lean_object* v___x_5438_, lean_object* v___x_5439_, lean_object* v_pkg_5440_, lean_object* v___y_5441_, lean_object* v___y_5442_, lean_object* v___y_5443_, lean_object* v___y_5444_, lean_object* v___y_5445_, lean_object* v___y_5446_){
_start:
{
lean_object* v_baseName_5448_; lean_object* v_dir_5449_; lean_object* v_buildArchive_5450_; lean_object* v___f_5451_; uint8_t v___x_5452_; lean_object* v___x_5453_; lean_object* v___x_5454_; lean_object* v___x_5455_; lean_object* v___x_5456_; lean_object* v___x_5457_; lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5460_; lean_object* v___f_5461_; lean_object* v___x_5462_; 
v_baseName_5448_ = lean_ctor_get(v_pkg_5440_, 1);
lean_inc(v_baseName_5448_);
v_dir_5449_ = lean_ctor_get(v_pkg_5440_, 4);
lean_inc_ref(v_dir_5449_);
v_buildArchive_5450_ = lean_ctor_get(v_pkg_5440_, 21);
lean_inc_ref(v_buildArchive_5450_);
v___f_5451_ = lean_alloc_closure((void*)(l_Lake_Package_optGitHubReleaseFacetConfig___lam__0___boxed), 11, 4);
lean_closure_set(v___f_5451_, 0, v_dir_5449_);
lean_closure_set(v___f_5451_, 1, v_buildArchive_5450_);
lean_closure_set(v___f_5451_, 2, v_pkg_5440_);
lean_closure_set(v___f_5451_, 3, v___x_5437_);
v___x_5452_ = 1;
v___x_5453_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5448_, v___x_5452_);
v___x_5454_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5455_ = lean_string_append(v___x_5453_, v___x_5454_);
v___x_5456_ = l_Lake_Name_eraseHead(v___x_5438_);
v___x_5457_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5456_, v___x_5452_);
v___x_5458_ = lean_string_append(v___x_5455_, v___x_5457_);
lean_dec_ref(v___x_5457_);
v___x_5459_ = lean_unsigned_to_nat(8u);
v___x_5460_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_5439_);
v___f_5461_ = lean_alloc_closure((void*)(l_Lake_Package_optBarrelFacetConfig___lam__1___boxed), 11, 4);
lean_closure_set(v___f_5461_, 0, v___x_5439_);
lean_closure_set(v___f_5461_, 1, v___f_5451_);
lean_closure_set(v___f_5461_, 2, v___x_5459_);
lean_closure_set(v___f_5461_, 3, v___x_5460_);
v___x_5462_ = l_Lake_ensureJob___redArg(v___x_5439_, v___f_5461_, v___y_5441_, v___y_5442_, v___y_5443_, v___y_5444_, v___y_5445_, v___y_5446_);
if (lean_obj_tag(v___x_5462_) == 0)
{
lean_object* v_a_5463_; lean_object* v_a_5464_; lean_object* v___x_5466_; uint8_t v_isShared_5467_; uint8_t v_isSharedCheck_5487_; 
v_a_5463_ = lean_ctor_get(v___x_5462_, 0);
v_a_5464_ = lean_ctor_get(v___x_5462_, 1);
v_isSharedCheck_5487_ = !lean_is_exclusive(v___x_5462_);
if (v_isSharedCheck_5487_ == 0)
{
v___x_5466_ = v___x_5462_;
v_isShared_5467_ = v_isSharedCheck_5487_;
goto v_resetjp_5465_;
}
else
{
lean_inc(v_a_5464_);
lean_inc(v_a_5463_);
lean_dec(v___x_5462_);
v___x_5466_ = lean_box(0);
v_isShared_5467_ = v_isSharedCheck_5487_;
goto v_resetjp_5465_;
}
v_resetjp_5465_:
{
lean_object* v_task_5468_; lean_object* v_kind_5469_; lean_object* v___x_5471_; uint8_t v_isShared_5472_; uint8_t v_isSharedCheck_5485_; 
v_task_5468_ = lean_ctor_get(v_a_5463_, 0);
v_kind_5469_ = lean_ctor_get(v_a_5463_, 1);
v_isSharedCheck_5485_ = !lean_is_exclusive(v_a_5463_);
if (v_isSharedCheck_5485_ == 0)
{
lean_object* v_unused_5486_; 
v_unused_5486_ = lean_ctor_get(v_a_5463_, 2);
lean_dec(v_unused_5486_);
v___x_5471_ = v_a_5463_;
v_isShared_5472_ = v_isSharedCheck_5485_;
goto v_resetjp_5470_;
}
else
{
lean_inc(v_kind_5469_);
lean_inc(v_task_5468_);
lean_dec(v_a_5463_);
v___x_5471_ = lean_box(0);
v_isShared_5472_ = v_isSharedCheck_5485_;
goto v_resetjp_5470_;
}
v_resetjp_5470_:
{
lean_object* v_registeredJobs_5473_; lean_object* v_job_5475_; 
v_registeredJobs_5473_ = lean_ctor_get(v___y_5445_, 5);
if (v_isShared_5472_ == 0)
{
lean_ctor_set(v___x_5471_, 2, v___x_5458_);
v_job_5475_ = v___x_5471_;
goto v_reusejp_5474_;
}
else
{
lean_object* v_reuseFailAlloc_5484_; 
v_reuseFailAlloc_5484_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5484_, 0, v_task_5468_);
lean_ctor_set(v_reuseFailAlloc_5484_, 1, v_kind_5469_);
lean_ctor_set(v_reuseFailAlloc_5484_, 2, v___x_5458_);
v_job_5475_ = v_reuseFailAlloc_5484_;
goto v_reusejp_5474_;
}
v_reusejp_5474_:
{
lean_object* v___x_5476_; lean_object* v___x_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; lean_object* v___x_5480_; lean_object* v___x_5482_; 
lean_ctor_set_uint8(v_job_5475_, sizeof(void*)*3, v___x_5452_);
v___x_5476_ = lean_st_ref_take(v_registeredJobs_5473_);
lean_inc_ref(v_job_5475_);
v___x_5477_ = l_Lake_Job_toOpaque___redArg(v_job_5475_);
v___x_5478_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5478_, 0, v___x_5477_);
lean_ctor_set(v___x_5478_, 1, v___x_5476_);
v___x_5479_ = lean_st_ref_put(v_registeredJobs_5473_, v___x_5478_);
v___x_5480_ = l_Lake_Job_renew___redArg(v_job_5475_);
if (v_isShared_5467_ == 0)
{
lean_ctor_set(v___x_5466_, 0, v___x_5480_);
v___x_5482_ = v___x_5466_;
goto v_reusejp_5481_;
}
else
{
lean_object* v_reuseFailAlloc_5483_; 
v_reuseFailAlloc_5483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5483_, 0, v___x_5480_);
lean_ctor_set(v_reuseFailAlloc_5483_, 1, v_a_5464_);
v___x_5482_ = v_reuseFailAlloc_5483_;
goto v_reusejp_5481_;
}
v_reusejp_5481_:
{
return v___x_5482_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_5458_);
return v___x_5462_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2___boxed(lean_object* v___x_5488_, lean_object* v___x_5489_, lean_object* v___x_5490_, lean_object* v_pkg_5491_, lean_object* v___y_5492_, lean_object* v___y_5493_, lean_object* v___y_5494_, lean_object* v___y_5495_, lean_object* v___y_5496_, lean_object* v___y_5497_, lean_object* v___y_5498_){
_start:
{
lean_object* v_res_5499_; 
v_res_5499_ = l_Lake_Package_optGitHubReleaseFacetConfig___lam__2(v___x_5488_, v___x_5489_, v___x_5490_, v_pkg_5491_, v___y_5492_, v___y_5493_, v___y_5494_, v___y_5495_, v___y_5496_, v___y_5497_);
lean_dec_ref(v___y_5496_);
lean_dec(v___y_5495_);
lean_dec(v___y_5494_);
lean_dec(v___y_5493_);
return v_res_5499_;
}
}
static lean_object* _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__1(void){
_start:
{
lean_object* v___x_5502_; lean_object* v___x_5503_; lean_object* v___x_5504_; lean_object* v___f_5505_; 
v___x_5502_ = l_Lake_instDataKindBool;
v___x_5503_ = l_Lake_Package_optGitHubReleaseFacet;
v___x_5504_ = ((lean_object*)(l_Lake_Package_optGitHubReleaseFacetConfig___closed__0));
v___f_5505_ = lean_alloc_closure((void*)(l_Lake_Package_optGitHubReleaseFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_5505_, 0, v___x_5504_);
lean_closure_set(v___f_5505_, 1, v___x_5503_);
lean_closure_set(v___f_5505_, 2, v___x_5502_);
return v___f_5505_;
}
}
static lean_object* _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_5506_; uint8_t v___x_5507_; lean_object* v___x_5508_; lean_object* v___f_5509_; lean_object* v___x_5510_; lean_object* v___x_5511_; 
v___f_5506_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_5507_ = 1;
v___x_5508_ = l_Lake_instDataKindBool;
v___f_5509_ = lean_obj_once(&l_Lake_Package_optGitHubReleaseFacetConfig___closed__1, &l_Lake_Package_optGitHubReleaseFacetConfig___closed__1_once, _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__1);
v___x_5510_ = l_Lake_Package_keyword;
v___x_5511_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5511_, 0, v___x_5510_);
lean_ctor_set(v___x_5511_, 1, v___f_5509_);
lean_ctor_set(v___x_5511_, 2, v___x_5508_);
lean_ctor_set(v___x_5511_, 3, v___f_5506_);
lean_ctor_set_uint8(v___x_5511_, sizeof(void*)*4, v___x_5507_);
lean_ctor_set_uint8(v___x_5511_, sizeof(void*)*4 + 1, v___x_5507_);
return v___x_5511_;
}
}
static lean_object* _init_l_Lake_Package_optGitHubReleaseFacetConfig(void){
_start:
{
lean_object* v___x_5512_; 
v___x_5512_ = lean_obj_once(&l_Lake_Package_optGitHubReleaseFacetConfig___closed__2, &l_Lake_Package_optGitHubReleaseFacetConfig___closed__2_once, _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__2);
return v___x_5512_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1(lean_object* v_baseName_5514_, lean_object* v___x_5515_, uint8_t v_success_5516_, lean_object* v___y_5517_, lean_object* v___y_5518_, lean_object* v___y_5519_, lean_object* v___y_5520_, lean_object* v___y_5521_, lean_object* v___y_5522_){
_start:
{
lean_object* v_a_5525_; lean_object* v_a_5526_; 
if (v_success_5516_ == 0)
{
lean_object* v_toBuildConfig_5550_; uint8_t v_verbosity_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; uint8_t v___x_5555_; 
v_toBuildConfig_5550_ = lean_ctor_get(v___y_5521_, 0);
v_verbosity_5551_ = lean_ctor_get_uint8(v_toBuildConfig_5550_, sizeof(void*)*6 + 5);
v___x_5552_ = lean_box(v_verbosity_5551_);
v___x_5553_ = lean_obj_tag_nat(v___x_5552_);
lean_dec(v___x_5552_);
v___x_5554_ = lean_unsigned_to_nat(2u);
v___x_5555_ = lean_nat_dec_eq(v___x_5553_, v___x_5554_);
if (v___x_5555_ == 0)
{
lean_object* v___x_5556_; 
lean_dec(v___x_5515_);
lean_dec(v_baseName_5514_);
v___x_5556_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_5525_ = v___x_5556_;
v_a_5526_ = v___y_5522_;
goto v___jp_5524_;
}
else
{
lean_object* v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v___x_5561_; lean_object* v___x_5562_; lean_object* v___x_5563_; lean_object* v___x_5564_; lean_object* v___x_5565_; lean_object* v___x_5566_; 
v___x_5557_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_5558_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5514_, v___x_5555_);
v___x_5559_ = lean_string_append(v___x_5557_, v___x_5558_);
lean_dec_ref(v___x_5558_);
v___x_5560_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5561_ = lean_string_append(v___x_5559_, v___x_5560_);
v___x_5562_ = l_Lake_Name_eraseHead(v___x_5515_);
v___x_5563_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5562_, v___x_5555_);
v___x_5564_ = lean_string_append(v___x_5561_, v___x_5563_);
lean_dec_ref(v___x_5563_);
v___x_5565_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_5566_ = lean_string_append(v___x_5564_, v___x_5565_);
v_a_5525_ = v___x_5566_;
v_a_5526_ = v___y_5522_;
goto v___jp_5524_;
}
}
else
{
lean_object* v___x_5567_; lean_object* v___x_5568_; 
lean_dec(v___x_5515_);
lean_dec(v_baseName_5514_);
v___x_5567_ = lean_box(0);
v___x_5568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5568_, 0, v___x_5567_);
lean_ctor_set(v___x_5568_, 1, v___y_5522_);
return v___x_5568_;
}
v___jp_5524_:
{
lean_object* v_log_5527_; uint8_t v_action_5528_; uint8_t v_wantsRebuild_5529_; uint8_t v_canceled_5530_; lean_object* v_trace_5531_; lean_object* v_buildTime_5532_; lean_object* v_slotPrio_5533_; lean_object* v_slotWait_5534_; uint8_t v_built_5535_; lean_object* v___x_5537_; uint8_t v_isShared_5538_; uint8_t v_isSharedCheck_5549_; 
v_log_5527_ = lean_ctor_get(v_a_5526_, 0);
v_action_5528_ = lean_ctor_get_uint8(v_a_5526_, sizeof(void*)*5);
v_wantsRebuild_5529_ = lean_ctor_get_uint8(v_a_5526_, sizeof(void*)*5 + 1);
v_canceled_5530_ = lean_ctor_get_uint8(v_a_5526_, sizeof(void*)*5 + 2);
v_trace_5531_ = lean_ctor_get(v_a_5526_, 1);
v_buildTime_5532_ = lean_ctor_get(v_a_5526_, 2);
v_slotPrio_5533_ = lean_ctor_get(v_a_5526_, 3);
v_slotWait_5534_ = lean_ctor_get(v_a_5526_, 4);
v_built_5535_ = lean_ctor_get_uint8(v_a_5526_, sizeof(void*)*5 + 3);
v_isSharedCheck_5549_ = !lean_is_exclusive(v_a_5526_);
if (v_isSharedCheck_5549_ == 0)
{
v___x_5537_ = v_a_5526_;
v_isShared_5538_ = v_isSharedCheck_5549_;
goto v_resetjp_5536_;
}
else
{
lean_inc(v_slotWait_5534_);
lean_inc(v_slotPrio_5533_);
lean_inc(v_buildTime_5532_);
lean_inc(v_trace_5531_);
lean_inc(v_log_5527_);
lean_dec(v_a_5526_);
v___x_5537_ = lean_box(0);
v_isShared_5538_ = v_isSharedCheck_5549_;
goto v_resetjp_5536_;
}
v_resetjp_5536_:
{
lean_object* v___x_5539_; lean_object* v___x_5540_; uint8_t v___x_5541_; lean_object* v___x_5542_; lean_object* v___x_5543_; lean_object* v___x_5544_; lean_object* v___x_5546_; 
v___x_5539_ = ((lean_object*)(l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0));
v___x_5540_ = lean_string_append(v___x_5539_, v_a_5525_);
lean_dec_ref(v_a_5525_);
v___x_5541_ = 3;
v___x_5542_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5542_, 0, v___x_5540_);
lean_ctor_set_uint8(v___x_5542_, sizeof(void*)*1, v___x_5541_);
v___x_5543_ = lean_array_get_size(v_log_5527_);
v___x_5544_ = lean_array_push(v_log_5527_, v___x_5542_);
if (v_isShared_5538_ == 0)
{
lean_ctor_set(v___x_5537_, 0, v___x_5544_);
v___x_5546_ = v___x_5537_;
goto v_reusejp_5545_;
}
else
{
lean_object* v_reuseFailAlloc_5548_; 
v_reuseFailAlloc_5548_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5548_, 0, v___x_5544_);
lean_ctor_set(v_reuseFailAlloc_5548_, 1, v_trace_5531_);
lean_ctor_set(v_reuseFailAlloc_5548_, 2, v_buildTime_5532_);
lean_ctor_set(v_reuseFailAlloc_5548_, 3, v_slotPrio_5533_);
lean_ctor_set(v_reuseFailAlloc_5548_, 4, v_slotWait_5534_);
lean_ctor_set_uint8(v_reuseFailAlloc_5548_, sizeof(void*)*5, v_action_5528_);
lean_ctor_set_uint8(v_reuseFailAlloc_5548_, sizeof(void*)*5 + 1, v_wantsRebuild_5529_);
lean_ctor_set_uint8(v_reuseFailAlloc_5548_, sizeof(void*)*5 + 2, v_canceled_5530_);
lean_ctor_set_uint8(v_reuseFailAlloc_5548_, sizeof(void*)*5 + 3, v_built_5535_);
v___x_5546_ = v_reuseFailAlloc_5548_;
goto v_reusejp_5545_;
}
v_reusejp_5545_:
{
lean_object* v___x_5547_; 
v___x_5547_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5547_, 0, v___x_5543_);
lean_ctor_set(v___x_5547_, 1, v___x_5546_);
return v___x_5547_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1___boxed(lean_object* v_baseName_5569_, lean_object* v___x_5570_, lean_object* v_success_5571_, lean_object* v___y_5572_, lean_object* v___y_5573_, lean_object* v___y_5574_, lean_object* v___y_5575_, lean_object* v___y_5576_, lean_object* v___y_5577_, lean_object* v___y_5578_){
_start:
{
uint8_t v_success_boxed_5579_; lean_object* v_res_5580_; 
v_success_boxed_5579_ = lean_unbox(v_success_5571_);
v_res_5580_ = l_Lake_Package_gitHubReleaseFacetConfig___lam__1(v_baseName_5569_, v___x_5570_, v_success_boxed_5579_, v___y_5572_, v___y_5573_, v___y_5574_, v___y_5575_, v___y_5576_, v___y_5577_);
lean_dec_ref(v___y_5576_);
lean_dec(v___y_5575_);
lean_dec(v___y_5574_);
lean_dec(v___y_5573_);
lean_dec_ref(v___y_5572_);
return v_res_5580_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2(lean_object* v___x_5581_, lean_object* v___x_5582_, lean_object* v___x_5583_, lean_object* v_pkg_5584_, lean_object* v___y_5585_, lean_object* v___y_5586_, lean_object* v___y_5587_, lean_object* v___y_5588_, lean_object* v___y_5589_, lean_object* v___y_5590_){
_start:
{
lean_object* v_baseName_5592_; lean_object* v_keyName_5593_; lean_object* v___f_5594_; uint8_t v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5597_; lean_object* v___x_5598_; lean_object* v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5601_; lean_object* v___x_5602_; lean_object* v___x_5603_; lean_object* v___x_5604_; lean_object* v___f_5605_; uint8_t v___x_5606_; lean_object* v___x_5607_; 
v_baseName_5592_ = lean_ctor_get(v_pkg_5584_, 1);
v_keyName_5593_ = lean_ctor_get(v_pkg_5584_, 2);
lean_inc(v___x_5581_);
lean_inc_n(v_baseName_5592_, 2);
v___f_5594_ = lean_alloc_closure((void*)(l_Lake_Package_gitHubReleaseFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_5594_, 0, v_baseName_5592_);
lean_closure_set(v___f_5594_, 1, v___x_5581_);
v___x_5595_ = 1;
v___x_5596_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_5592_, v___x_5595_);
v___x_5597_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_5598_ = lean_string_append(v___x_5596_, v___x_5597_);
v___x_5599_ = l_Lake_Name_eraseHead(v___x_5582_);
v___x_5600_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_5599_, v___x_5595_);
v___x_5601_ = lean_string_append(v___x_5598_, v___x_5600_);
lean_dec_ref(v___x_5600_);
lean_inc(v_keyName_5593_);
v___x_5602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5602_, 0, v_keyName_5593_);
v___x_5603_ = l_Lake_Package_keyword;
v___x_5604_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_5604_, 0, v___x_5602_);
lean_ctor_set(v___x_5604_, 1, v___x_5603_);
lean_ctor_set(v___x_5604_, 2, v_pkg_5584_);
lean_ctor_set(v___x_5604_, 3, v___x_5581_);
lean_inc(v___x_5583_);
v___f_5605_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_mkBuildArchiveFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_5605_, 0, v___x_5604_);
lean_closure_set(v___f_5605_, 1, v___x_5583_);
lean_closure_set(v___f_5605_, 2, v___f_5594_);
v___x_5606_ = 0;
v___x_5607_ = l_Lake_ensureJob___redArg(v___x_5583_, v___f_5605_, v___y_5585_, v___y_5586_, v___y_5587_, v___y_5588_, v___y_5589_, v___y_5590_);
if (lean_obj_tag(v___x_5607_) == 0)
{
lean_object* v_a_5608_; lean_object* v_a_5609_; lean_object* v___x_5611_; uint8_t v_isShared_5612_; uint8_t v_isSharedCheck_5632_; 
v_a_5608_ = lean_ctor_get(v___x_5607_, 0);
v_a_5609_ = lean_ctor_get(v___x_5607_, 1);
v_isSharedCheck_5632_ = !lean_is_exclusive(v___x_5607_);
if (v_isSharedCheck_5632_ == 0)
{
v___x_5611_ = v___x_5607_;
v_isShared_5612_ = v_isSharedCheck_5632_;
goto v_resetjp_5610_;
}
else
{
lean_inc(v_a_5609_);
lean_inc(v_a_5608_);
lean_dec(v___x_5607_);
v___x_5611_ = lean_box(0);
v_isShared_5612_ = v_isSharedCheck_5632_;
goto v_resetjp_5610_;
}
v_resetjp_5610_:
{
lean_object* v_task_5613_; lean_object* v_kind_5614_; lean_object* v___x_5616_; uint8_t v_isShared_5617_; uint8_t v_isSharedCheck_5630_; 
v_task_5613_ = lean_ctor_get(v_a_5608_, 0);
v_kind_5614_ = lean_ctor_get(v_a_5608_, 1);
v_isSharedCheck_5630_ = !lean_is_exclusive(v_a_5608_);
if (v_isSharedCheck_5630_ == 0)
{
lean_object* v_unused_5631_; 
v_unused_5631_ = lean_ctor_get(v_a_5608_, 2);
lean_dec(v_unused_5631_);
v___x_5616_ = v_a_5608_;
v_isShared_5617_ = v_isSharedCheck_5630_;
goto v_resetjp_5615_;
}
else
{
lean_inc(v_kind_5614_);
lean_inc(v_task_5613_);
lean_dec(v_a_5608_);
v___x_5616_ = lean_box(0);
v_isShared_5617_ = v_isSharedCheck_5630_;
goto v_resetjp_5615_;
}
v_resetjp_5615_:
{
lean_object* v_registeredJobs_5618_; lean_object* v_job_5620_; 
v_registeredJobs_5618_ = lean_ctor_get(v___y_5589_, 5);
if (v_isShared_5617_ == 0)
{
lean_ctor_set(v___x_5616_, 2, v___x_5601_);
v_job_5620_ = v___x_5616_;
goto v_reusejp_5619_;
}
else
{
lean_object* v_reuseFailAlloc_5629_; 
v_reuseFailAlloc_5629_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_5629_, 0, v_task_5613_);
lean_ctor_set(v_reuseFailAlloc_5629_, 1, v_kind_5614_);
lean_ctor_set(v_reuseFailAlloc_5629_, 2, v___x_5601_);
v_job_5620_ = v_reuseFailAlloc_5629_;
goto v_reusejp_5619_;
}
v_reusejp_5619_:
{
lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v___x_5627_; 
lean_ctor_set_uint8(v_job_5620_, sizeof(void*)*3, v___x_5606_);
v___x_5621_ = lean_st_ref_take(v_registeredJobs_5618_);
lean_inc_ref(v_job_5620_);
v___x_5622_ = l_Lake_Job_toOpaque___redArg(v_job_5620_);
v___x_5623_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5623_, 0, v___x_5622_);
lean_ctor_set(v___x_5623_, 1, v___x_5621_);
v___x_5624_ = lean_st_ref_put(v_registeredJobs_5618_, v___x_5623_);
v___x_5625_ = l_Lake_Job_renew___redArg(v_job_5620_);
if (v_isShared_5612_ == 0)
{
lean_ctor_set(v___x_5611_, 0, v___x_5625_);
v___x_5627_ = v___x_5611_;
goto v_reusejp_5626_;
}
else
{
lean_object* v_reuseFailAlloc_5628_; 
v_reuseFailAlloc_5628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5628_, 0, v___x_5625_);
lean_ctor_set(v_reuseFailAlloc_5628_, 1, v_a_5609_);
v___x_5627_ = v_reuseFailAlloc_5628_;
goto v_reusejp_5626_;
}
v_reusejp_5626_:
{
return v___x_5627_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_5601_);
return v___x_5607_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2___boxed(lean_object* v___x_5633_, lean_object* v___x_5634_, lean_object* v___x_5635_, lean_object* v_pkg_5636_, lean_object* v___y_5637_, lean_object* v___y_5638_, lean_object* v___y_5639_, lean_object* v___y_5640_, lean_object* v___y_5641_, lean_object* v___y_5642_, lean_object* v___y_5643_){
_start:
{
lean_object* v_res_5644_; 
v_res_5644_ = l_Lake_Package_gitHubReleaseFacetConfig___lam__2(v___x_5633_, v___x_5634_, v___x_5635_, v_pkg_5636_, v___y_5637_, v___y_5638_, v___y_5639_, v___y_5640_, v___y_5641_, v___y_5642_);
lean_dec_ref(v___y_5641_);
lean_dec(v___y_5640_);
lean_dec(v___y_5639_);
lean_dec(v___y_5638_);
return v_res_5644_;
}
}
static lean_object* _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; lean_object* v___f_5648_; 
v___x_5645_ = l_Lake_instDataKindUnit;
v___x_5646_ = l_Lake_Package_gitHubReleaseFacet;
v___x_5647_ = l_Lake_Package_optGitHubReleaseFacet;
v___f_5648_ = lean_alloc_closure((void*)(l_Lake_Package_gitHubReleaseFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_5648_, 0, v___x_5647_);
lean_closure_set(v___f_5648_, 1, v___x_5646_);
lean_closure_set(v___f_5648_, 2, v___x_5645_);
return v___f_5648_;
}
}
static lean_object* _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_5649_; uint8_t v___x_5650_; lean_object* v___x_5651_; lean_object* v___f_5652_; lean_object* v___x_5653_; lean_object* v___x_5654_; 
v___f_5649_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_5650_ = 1;
v___x_5651_ = l_Lake_instDataKindUnit;
v___f_5652_ = lean_obj_once(&l_Lake_Package_gitHubReleaseFacetConfig___closed__0, &l_Lake_Package_gitHubReleaseFacetConfig___closed__0_once, _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__0);
v___x_5653_ = l_Lake_Package_keyword;
v___x_5654_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_5654_, 0, v___x_5653_);
lean_ctor_set(v___x_5654_, 1, v___f_5652_);
lean_ctor_set(v___x_5654_, 2, v___x_5651_);
lean_ctor_set(v___x_5654_, 3, v___f_5649_);
lean_ctor_set_uint8(v___x_5654_, sizeof(void*)*4, v___x_5650_);
lean_ctor_set_uint8(v___x_5654_, sizeof(void*)*4 + 1, v___x_5650_);
return v___x_5654_;
}
}
static lean_object* _init_l_Lake_Package_gitHubReleaseFacetConfig(void){
_start:
{
lean_object* v___x_5655_; 
v___x_5655_ = lean_obj_once(&l_Lake_Package_gitHubReleaseFacetConfig___closed__1, &l_Lake_Package_gitHubReleaseFacetConfig___closed__1_once, _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__1);
return v___x_5655_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0(lean_object* v_build_5656_, uint8_t v_x_5657_, lean_object* v___y_5658_, lean_object* v___y_5659_, lean_object* v___y_5660_, lean_object* v___y_5661_, lean_object* v___y_5662_, lean_object* v___y_5663_){
_start:
{
lean_object* v_log_5665_; uint8_t v_action_5666_; uint8_t v_wantsRebuild_5667_; uint8_t v_canceled_5668_; lean_object* v_buildTime_5669_; lean_object* v_slotPrio_5670_; lean_object* v_slotWait_5671_; uint8_t v_built_5672_; lean_object* v___x_5674_; uint8_t v_isShared_5675_; uint8_t v_isSharedCheck_5681_; 
v_log_5665_ = lean_ctor_get(v___y_5663_, 0);
v_action_5666_ = lean_ctor_get_uint8(v___y_5663_, sizeof(void*)*5);
v_wantsRebuild_5667_ = lean_ctor_get_uint8(v___y_5663_, sizeof(void*)*5 + 1);
v_canceled_5668_ = lean_ctor_get_uint8(v___y_5663_, sizeof(void*)*5 + 2);
v_buildTime_5669_ = lean_ctor_get(v___y_5663_, 2);
v_slotPrio_5670_ = lean_ctor_get(v___y_5663_, 3);
v_slotWait_5671_ = lean_ctor_get(v___y_5663_, 4);
v_built_5672_ = lean_ctor_get_uint8(v___y_5663_, sizeof(void*)*5 + 3);
v_isSharedCheck_5681_ = !lean_is_exclusive(v___y_5663_);
if (v_isSharedCheck_5681_ == 0)
{
lean_object* v_unused_5682_; 
v_unused_5682_ = lean_ctor_get(v___y_5663_, 1);
lean_dec(v_unused_5682_);
v___x_5674_ = v___y_5663_;
v_isShared_5675_ = v_isSharedCheck_5681_;
goto v_resetjp_5673_;
}
else
{
lean_inc(v_slotWait_5671_);
lean_inc(v_slotPrio_5670_);
lean_inc(v_buildTime_5669_);
lean_inc(v_log_5665_);
lean_dec(v___y_5663_);
v___x_5674_ = lean_box(0);
v_isShared_5675_ = v_isSharedCheck_5681_;
goto v_resetjp_5673_;
}
v_resetjp_5673_:
{
lean_object* v___x_5676_; lean_object* v___x_5678_; 
v___x_5676_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
if (v_isShared_5675_ == 0)
{
lean_ctor_set(v___x_5674_, 1, v___x_5676_);
v___x_5678_ = v___x_5674_;
goto v_reusejp_5677_;
}
else
{
lean_object* v_reuseFailAlloc_5680_; 
v_reuseFailAlloc_5680_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5680_, 0, v_log_5665_);
lean_ctor_set(v_reuseFailAlloc_5680_, 1, v___x_5676_);
lean_ctor_set(v_reuseFailAlloc_5680_, 2, v_buildTime_5669_);
lean_ctor_set(v_reuseFailAlloc_5680_, 3, v_slotPrio_5670_);
lean_ctor_set(v_reuseFailAlloc_5680_, 4, v_slotWait_5671_);
lean_ctor_set_uint8(v_reuseFailAlloc_5680_, sizeof(void*)*5, v_action_5666_);
lean_ctor_set_uint8(v_reuseFailAlloc_5680_, sizeof(void*)*5 + 1, v_wantsRebuild_5667_);
lean_ctor_set_uint8(v_reuseFailAlloc_5680_, sizeof(void*)*5 + 2, v_canceled_5668_);
lean_ctor_set_uint8(v_reuseFailAlloc_5680_, sizeof(void*)*5 + 3, v_built_5672_);
v___x_5678_ = v_reuseFailAlloc_5680_;
goto v_reusejp_5677_;
}
v_reusejp_5677_:
{
lean_object* v___x_5679_; 
lean_inc_ref(v___y_5662_);
lean_inc(v___y_5661_);
lean_inc(v___y_5660_);
lean_inc(v___y_5659_);
v___x_5679_ = lean_apply_7(v_build_5656_, v___y_5658_, v___y_5659_, v___y_5660_, v___y_5661_, v___y_5662_, v___x_5678_, lean_box(0));
return v___x_5679_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0___boxed(lean_object* v_build_5683_, lean_object* v_x_5684_, lean_object* v___y_5685_, lean_object* v___y_5686_, lean_object* v___y_5687_, lean_object* v___y_5688_, lean_object* v___y_5689_, lean_object* v___y_5690_, lean_object* v___y_5691_){
_start:
{
uint8_t v_x_1702__boxed_5692_; lean_object* v_res_5693_; 
v_x_1702__boxed_5692_ = lean_unbox(v_x_5684_);
v_res_5693_ = l_Lake_Package_afterBuildCacheAsync___redArg___lam__0(v_build_5683_, v_x_1702__boxed_5692_, v___y_5685_, v___y_5686_, v___y_5687_, v___y_5688_, v___y_5689_, v___y_5690_);
lean_dec_ref(v___y_5689_);
lean_dec(v___y_5688_);
lean_dec(v___y_5687_);
lean_dec(v___y_5686_);
return v_res_5693_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg(lean_object* v_self_5694_, lean_object* v_build_5695_, lean_object* v_a_5696_, lean_object* v_a_5697_, lean_object* v_a_5698_, lean_object* v_a_5699_, lean_object* v_a_5700_, lean_object* v_a_5701_){
_start:
{
lean_object* v_wsIdx_5703_; lean_object* v___x_5704_; uint8_t v___x_5705_; 
v_wsIdx_5703_ = lean_ctor_get(v_self_5694_, 0);
v___x_5704_ = lean_unsigned_to_nat(0u);
v___x_5705_ = lean_nat_dec_eq(v_wsIdx_5703_, v___x_5704_);
if (v___x_5705_ == 0)
{
lean_object* v___f_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; 
v___f_5706_ = lean_alloc_closure((void*)(l_Lake_Package_afterBuildCacheAsync___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_5706_, 0, v_build_5695_);
v___x_5707_ = lean_box(0);
lean_inc_ref(v_a_5696_);
v___x_5708_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_5694_, v_a_5696_, v_a_5697_, v_a_5698_, v_a_5699_, v_a_5700_, v_a_5701_);
if (lean_obj_tag(v___x_5708_) == 0)
{
lean_object* v_a_5709_; lean_object* v_a_5710_; lean_object* v___x_5712_; uint8_t v_isShared_5713_; uint8_t v_isSharedCheck_5720_; 
v_a_5709_ = lean_ctor_get(v___x_5708_, 0);
v_a_5710_ = lean_ctor_get(v___x_5708_, 1);
v_isSharedCheck_5720_ = !lean_is_exclusive(v___x_5708_);
if (v_isSharedCheck_5720_ == 0)
{
v___x_5712_ = v___x_5708_;
v_isShared_5713_ = v_isSharedCheck_5720_;
goto v_resetjp_5711_;
}
else
{
lean_inc(v_a_5710_);
lean_inc(v_a_5709_);
lean_dec(v___x_5708_);
v___x_5712_ = lean_box(0);
v_isShared_5713_ = v_isSharedCheck_5720_;
goto v_resetjp_5711_;
}
v_resetjp_5711_:
{
lean_object* v___x_5714_; lean_object* v___x_5715_; lean_object* v___x_5716_; lean_object* v___x_5718_; 
v___x_5714_ = lean_unsigned_to_nat(8u);
v___x_5715_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_5716_ = l_Lake_Job_bindM___redArg(v___x_5707_, v_a_5709_, v___f_5706_, v___x_5714_, v___x_5705_, v_a_5696_, v_a_5697_, v_a_5698_, v_a_5699_, v_a_5700_, v___x_5715_);
if (v_isShared_5713_ == 0)
{
lean_ctor_set(v___x_5712_, 0, v___x_5716_);
v___x_5718_ = v___x_5712_;
goto v_reusejp_5717_;
}
else
{
lean_object* v_reuseFailAlloc_5719_; 
v_reuseFailAlloc_5719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5719_, 0, v___x_5716_);
lean_ctor_set(v_reuseFailAlloc_5719_, 1, v_a_5710_);
v___x_5718_ = v_reuseFailAlloc_5719_;
goto v_reusejp_5717_;
}
v_reusejp_5717_:
{
return v___x_5718_;
}
}
}
else
{
lean_object* v_a_5721_; lean_object* v_a_5722_; lean_object* v___x_5724_; uint8_t v_isShared_5725_; uint8_t v_isSharedCheck_5729_; 
lean_dec_ref(v___f_5706_);
lean_dec_ref(v_a_5696_);
v_a_5721_ = lean_ctor_get(v___x_5708_, 0);
v_a_5722_ = lean_ctor_get(v___x_5708_, 1);
v_isSharedCheck_5729_ = !lean_is_exclusive(v___x_5708_);
if (v_isSharedCheck_5729_ == 0)
{
v___x_5724_ = v___x_5708_;
v_isShared_5725_ = v_isSharedCheck_5729_;
goto v_resetjp_5723_;
}
else
{
lean_inc(v_a_5722_);
lean_inc(v_a_5721_);
lean_dec(v___x_5708_);
v___x_5724_ = lean_box(0);
v_isShared_5725_ = v_isSharedCheck_5729_;
goto v_resetjp_5723_;
}
v_resetjp_5723_:
{
lean_object* v___x_5727_; 
if (v_isShared_5725_ == 0)
{
v___x_5727_ = v___x_5724_;
goto v_reusejp_5726_;
}
else
{
lean_object* v_reuseFailAlloc_5728_; 
v_reuseFailAlloc_5728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5728_, 0, v_a_5721_);
lean_ctor_set(v_reuseFailAlloc_5728_, 1, v_a_5722_);
v___x_5727_ = v_reuseFailAlloc_5728_;
goto v_reusejp_5726_;
}
v_reusejp_5726_:
{
return v___x_5727_;
}
}
}
}
else
{
uint8_t v___x_5730_; uint8_t v___x_5731_; lean_object* v___x_5732_; lean_object* v___x_5733_; lean_object* v___x_5734_; lean_object* v___x_5735_; 
lean_dec_ref(v_self_5694_);
v___x_5730_ = 0;
v___x_5731_ = 0;
v___x_5732_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_5733_ = lean_unsigned_to_nat(8u);
v___x_5734_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v___x_5734_, 0, v_a_5701_);
lean_ctor_set(v___x_5734_, 1, v___x_5732_);
lean_ctor_set(v___x_5734_, 2, v___x_5704_);
lean_ctor_set(v___x_5734_, 3, v___x_5733_);
lean_ctor_set(v___x_5734_, 4, v___x_5704_);
lean_ctor_set_uint8(v___x_5734_, sizeof(void*)*5, v___x_5730_);
lean_ctor_set_uint8(v___x_5734_, sizeof(void*)*5 + 1, v___x_5731_);
lean_ctor_set_uint8(v___x_5734_, sizeof(void*)*5 + 2, v___x_5731_);
lean_ctor_set_uint8(v___x_5734_, sizeof(void*)*5 + 3, v___x_5731_);
lean_inc_ref(v_a_5700_);
lean_inc(v_a_5699_);
lean_inc(v_a_5698_);
lean_inc(v_a_5697_);
v___x_5735_ = lean_apply_7(v_build_5695_, v_a_5696_, v_a_5697_, v_a_5698_, v_a_5699_, v_a_5700_, v___x_5734_, lean_box(0));
if (lean_obj_tag(v___x_5735_) == 0)
{
lean_object* v_a_5736_; lean_object* v_a_5737_; lean_object* v___x_5739_; uint8_t v_isShared_5740_; uint8_t v_isSharedCheck_5745_; 
v_a_5736_ = lean_ctor_get(v___x_5735_, 1);
v_a_5737_ = lean_ctor_get(v___x_5735_, 0);
v_isSharedCheck_5745_ = !lean_is_exclusive(v___x_5735_);
if (v_isSharedCheck_5745_ == 0)
{
v___x_5739_ = v___x_5735_;
v_isShared_5740_ = v_isSharedCheck_5745_;
goto v_resetjp_5738_;
}
else
{
lean_inc(v_a_5736_);
lean_inc(v_a_5737_);
lean_dec(v___x_5735_);
v___x_5739_ = lean_box(0);
v_isShared_5740_ = v_isSharedCheck_5745_;
goto v_resetjp_5738_;
}
v_resetjp_5738_:
{
lean_object* v_log_5741_; lean_object* v___x_5743_; 
v_log_5741_ = lean_ctor_get(v_a_5736_, 0);
lean_inc_ref(v_log_5741_);
lean_dec(v_a_5736_);
if (v_isShared_5740_ == 0)
{
lean_ctor_set(v___x_5739_, 1, v_log_5741_);
v___x_5743_ = v___x_5739_;
goto v_reusejp_5742_;
}
else
{
lean_object* v_reuseFailAlloc_5744_; 
v_reuseFailAlloc_5744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5744_, 0, v_a_5737_);
lean_ctor_set(v_reuseFailAlloc_5744_, 1, v_log_5741_);
v___x_5743_ = v_reuseFailAlloc_5744_;
goto v_reusejp_5742_;
}
v_reusejp_5742_:
{
return v___x_5743_;
}
}
}
else
{
lean_object* v_a_5746_; lean_object* v_a_5747_; lean_object* v___x_5749_; uint8_t v_isShared_5750_; uint8_t v_isSharedCheck_5755_; 
v_a_5746_ = lean_ctor_get(v___x_5735_, 1);
v_a_5747_ = lean_ctor_get(v___x_5735_, 0);
v_isSharedCheck_5755_ = !lean_is_exclusive(v___x_5735_);
if (v_isSharedCheck_5755_ == 0)
{
v___x_5749_ = v___x_5735_;
v_isShared_5750_ = v_isSharedCheck_5755_;
goto v_resetjp_5748_;
}
else
{
lean_inc(v_a_5746_);
lean_inc(v_a_5747_);
lean_dec(v___x_5735_);
v___x_5749_ = lean_box(0);
v_isShared_5750_ = v_isSharedCheck_5755_;
goto v_resetjp_5748_;
}
v_resetjp_5748_:
{
lean_object* v_log_5751_; lean_object* v___x_5753_; 
v_log_5751_ = lean_ctor_get(v_a_5746_, 0);
lean_inc_ref(v_log_5751_);
lean_dec(v_a_5746_);
if (v_isShared_5750_ == 0)
{
lean_ctor_set(v___x_5749_, 1, v_log_5751_);
v___x_5753_ = v___x_5749_;
goto v_reusejp_5752_;
}
else
{
lean_object* v_reuseFailAlloc_5754_; 
v_reuseFailAlloc_5754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5754_, 0, v_a_5747_);
lean_ctor_set(v_reuseFailAlloc_5754_, 1, v_log_5751_);
v___x_5753_ = v_reuseFailAlloc_5754_;
goto v_reusejp_5752_;
}
v_reusejp_5752_:
{
return v___x_5753_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___boxed(lean_object* v_self_5756_, lean_object* v_build_5757_, lean_object* v_a_5758_, lean_object* v_a_5759_, lean_object* v_a_5760_, lean_object* v_a_5761_, lean_object* v_a_5762_, lean_object* v_a_5763_, lean_object* v_a_5764_){
_start:
{
lean_object* v_res_5765_; 
v_res_5765_ = l_Lake_Package_afterBuildCacheAsync___redArg(v_self_5756_, v_build_5757_, v_a_5758_, v_a_5759_, v_a_5760_, v_a_5761_, v_a_5762_, v_a_5763_);
lean_dec_ref(v_a_5762_);
lean_dec(v_a_5761_);
lean_dec(v_a_5760_);
lean_dec(v_a_5759_);
return v_res_5765_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync(lean_object* v_00_u03b1_5766_, lean_object* v_self_5767_, lean_object* v_build_5768_, lean_object* v_a_5769_, lean_object* v_a_5770_, lean_object* v_a_5771_, lean_object* v_a_5772_, lean_object* v_a_5773_, lean_object* v_a_5774_){
_start:
{
lean_object* v___x_5776_; 
v___x_5776_ = l_Lake_Package_afterBuildCacheAsync___redArg(v_self_5767_, v_build_5768_, v_a_5769_, v_a_5770_, v_a_5771_, v_a_5772_, v_a_5773_, v_a_5774_);
return v___x_5776_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___boxed(lean_object* v_00_u03b1_5777_, lean_object* v_self_5778_, lean_object* v_build_5779_, lean_object* v_a_5780_, lean_object* v_a_5781_, lean_object* v_a_5782_, lean_object* v_a_5783_, lean_object* v_a_5784_, lean_object* v_a_5785_, lean_object* v_a_5786_){
_start:
{
lean_object* v_res_5787_; 
v_res_5787_ = l_Lake_Package_afterBuildCacheAsync(v_00_u03b1_5777_, v_self_5778_, v_build_5779_, v_a_5780_, v_a_5781_, v_a_5782_, v_a_5783_, v_a_5784_, v_a_5785_);
lean_dec_ref(v_a_5784_);
lean_dec(v_a_5783_);
lean_dec(v_a_5782_);
lean_dec(v_a_5781_);
return v_res_5787_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0(lean_object* v_build_5788_, uint8_t v_x_5789_, lean_object* v___y_5790_, lean_object* v___y_5791_, lean_object* v___y_5792_, lean_object* v___y_5793_, lean_object* v___y_5794_, lean_object* v___y_5795_){
_start:
{
lean_object* v_log_5797_; uint8_t v_action_5798_; uint8_t v_wantsRebuild_5799_; uint8_t v_canceled_5800_; lean_object* v_buildTime_5801_; lean_object* v_slotPrio_5802_; lean_object* v_slotWait_5803_; uint8_t v_built_5804_; lean_object* v___x_5806_; uint8_t v_isShared_5807_; uint8_t v_isSharedCheck_5813_; 
v_log_5797_ = lean_ctor_get(v___y_5795_, 0);
v_action_5798_ = lean_ctor_get_uint8(v___y_5795_, sizeof(void*)*5);
v_wantsRebuild_5799_ = lean_ctor_get_uint8(v___y_5795_, sizeof(void*)*5 + 1);
v_canceled_5800_ = lean_ctor_get_uint8(v___y_5795_, sizeof(void*)*5 + 2);
v_buildTime_5801_ = lean_ctor_get(v___y_5795_, 2);
v_slotPrio_5802_ = lean_ctor_get(v___y_5795_, 3);
v_slotWait_5803_ = lean_ctor_get(v___y_5795_, 4);
v_built_5804_ = lean_ctor_get_uint8(v___y_5795_, sizeof(void*)*5 + 3);
v_isSharedCheck_5813_ = !lean_is_exclusive(v___y_5795_);
if (v_isSharedCheck_5813_ == 0)
{
lean_object* v_unused_5814_; 
v_unused_5814_ = lean_ctor_get(v___y_5795_, 1);
lean_dec(v_unused_5814_);
v___x_5806_ = v___y_5795_;
v_isShared_5807_ = v_isSharedCheck_5813_;
goto v_resetjp_5805_;
}
else
{
lean_inc(v_slotWait_5803_);
lean_inc(v_slotPrio_5802_);
lean_inc(v_buildTime_5801_);
lean_inc(v_log_5797_);
lean_dec(v___y_5795_);
v___x_5806_ = lean_box(0);
v_isShared_5807_ = v_isSharedCheck_5813_;
goto v_resetjp_5805_;
}
v_resetjp_5805_:
{
lean_object* v___x_5808_; lean_object* v___x_5810_; 
v___x_5808_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
if (v_isShared_5807_ == 0)
{
lean_ctor_set(v___x_5806_, 1, v___x_5808_);
v___x_5810_ = v___x_5806_;
goto v_reusejp_5809_;
}
else
{
lean_object* v_reuseFailAlloc_5812_; 
v_reuseFailAlloc_5812_ = lean_alloc_ctor(0, 5, 4);
lean_ctor_set(v_reuseFailAlloc_5812_, 0, v_log_5797_);
lean_ctor_set(v_reuseFailAlloc_5812_, 1, v___x_5808_);
lean_ctor_set(v_reuseFailAlloc_5812_, 2, v_buildTime_5801_);
lean_ctor_set(v_reuseFailAlloc_5812_, 3, v_slotPrio_5802_);
lean_ctor_set(v_reuseFailAlloc_5812_, 4, v_slotWait_5803_);
lean_ctor_set_uint8(v_reuseFailAlloc_5812_, sizeof(void*)*5, v_action_5798_);
lean_ctor_set_uint8(v_reuseFailAlloc_5812_, sizeof(void*)*5 + 1, v_wantsRebuild_5799_);
lean_ctor_set_uint8(v_reuseFailAlloc_5812_, sizeof(void*)*5 + 2, v_canceled_5800_);
lean_ctor_set_uint8(v_reuseFailAlloc_5812_, sizeof(void*)*5 + 3, v_built_5804_);
v___x_5810_ = v_reuseFailAlloc_5812_;
goto v_reusejp_5809_;
}
v_reusejp_5809_:
{
lean_object* v___x_5811_; 
lean_inc_ref(v___y_5794_);
lean_inc(v___y_5793_);
lean_inc(v___y_5792_);
lean_inc(v___y_5791_);
v___x_5811_ = lean_apply_7(v_build_5788_, v___y_5790_, v___y_5791_, v___y_5792_, v___y_5793_, v___y_5794_, v___x_5810_, lean_box(0));
return v___x_5811_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0___boxed(lean_object* v_build_5815_, lean_object* v_x_5816_, lean_object* v___y_5817_, lean_object* v___y_5818_, lean_object* v___y_5819_, lean_object* v___y_5820_, lean_object* v___y_5821_, lean_object* v___y_5822_, lean_object* v___y_5823_){
_start:
{
uint8_t v_x_1732__boxed_5824_; lean_object* v_res_5825_; 
v_x_1732__boxed_5824_ = lean_unbox(v_x_5816_);
v_res_5825_ = l_Lake_Package_afterBuildCacheSync___redArg___lam__0(v_build_5815_, v_x_1732__boxed_5824_, v___y_5817_, v___y_5818_, v___y_5819_, v___y_5820_, v___y_5821_, v___y_5822_);
lean_dec_ref(v___y_5821_);
lean_dec(v___y_5820_);
lean_dec(v___y_5819_);
lean_dec(v___y_5818_);
return v_res_5825_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg(lean_object* v_self_5826_, lean_object* v_build_5827_, lean_object* v_a_5828_, lean_object* v_a_5829_, lean_object* v_a_5830_, lean_object* v_a_5831_, lean_object* v_a_5832_, lean_object* v_a_5833_){
_start:
{
lean_object* v_wsIdx_5835_; lean_object* v___x_5836_; uint8_t v___x_5837_; lean_object* v___x_5838_; 
v_wsIdx_5835_ = lean_ctor_get(v_self_5826_, 0);
v___x_5836_ = lean_unsigned_to_nat(0u);
v___x_5837_ = lean_nat_dec_eq(v_wsIdx_5835_, v___x_5836_);
v___x_5838_ = lean_box(0);
if (v___x_5837_ == 0)
{
lean_object* v___f_5839_; lean_object* v___x_5840_; 
v___f_5839_ = lean_alloc_closure((void*)(l_Lake_Package_afterBuildCacheSync___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_5839_, 0, v_build_5827_);
lean_inc_ref(v_a_5828_);
v___x_5840_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_5826_, v_a_5828_, v_a_5829_, v_a_5830_, v_a_5831_, v_a_5832_, v_a_5833_);
if (lean_obj_tag(v___x_5840_) == 0)
{
lean_object* v_a_5841_; lean_object* v_a_5842_; lean_object* v___x_5844_; uint8_t v_isShared_5845_; uint8_t v_isSharedCheck_5852_; 
v_a_5841_ = lean_ctor_get(v___x_5840_, 0);
v_a_5842_ = lean_ctor_get(v___x_5840_, 1);
v_isSharedCheck_5852_ = !lean_is_exclusive(v___x_5840_);
if (v_isSharedCheck_5852_ == 0)
{
v___x_5844_ = v___x_5840_;
v_isShared_5845_ = v_isSharedCheck_5852_;
goto v_resetjp_5843_;
}
else
{
lean_inc(v_a_5842_);
lean_inc(v_a_5841_);
lean_dec(v___x_5840_);
v___x_5844_ = lean_box(0);
v_isShared_5845_ = v_isSharedCheck_5852_;
goto v_resetjp_5843_;
}
v_resetjp_5843_:
{
lean_object* v___x_5846_; lean_object* v___x_5847_; lean_object* v___x_5848_; lean_object* v___x_5850_; 
v___x_5846_ = lean_unsigned_to_nat(8u);
v___x_5847_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_5848_ = l_Lake_Job_mapM___redArg(v___x_5838_, v_a_5841_, v___f_5839_, v___x_5846_, v___x_5837_, v_a_5828_, v_a_5829_, v_a_5830_, v_a_5831_, v_a_5832_, v___x_5847_);
if (v_isShared_5845_ == 0)
{
lean_ctor_set(v___x_5844_, 0, v___x_5848_);
v___x_5850_ = v___x_5844_;
goto v_reusejp_5849_;
}
else
{
lean_object* v_reuseFailAlloc_5851_; 
v_reuseFailAlloc_5851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5851_, 0, v___x_5848_);
lean_ctor_set(v_reuseFailAlloc_5851_, 1, v_a_5842_);
v___x_5850_ = v_reuseFailAlloc_5851_;
goto v_reusejp_5849_;
}
v_reusejp_5849_:
{
return v___x_5850_;
}
}
}
else
{
lean_object* v_a_5853_; lean_object* v_a_5854_; lean_object* v___x_5856_; uint8_t v_isShared_5857_; uint8_t v_isSharedCheck_5861_; 
lean_dec_ref(v___f_5839_);
lean_dec_ref(v_a_5828_);
v_a_5853_ = lean_ctor_get(v___x_5840_, 0);
v_a_5854_ = lean_ctor_get(v___x_5840_, 1);
v_isSharedCheck_5861_ = !lean_is_exclusive(v___x_5840_);
if (v_isSharedCheck_5861_ == 0)
{
v___x_5856_ = v___x_5840_;
v_isShared_5857_ = v_isSharedCheck_5861_;
goto v_resetjp_5855_;
}
else
{
lean_inc(v_a_5854_);
lean_inc(v_a_5853_);
lean_dec(v___x_5840_);
v___x_5856_ = lean_box(0);
v_isShared_5857_ = v_isSharedCheck_5861_;
goto v_resetjp_5855_;
}
v_resetjp_5855_:
{
lean_object* v___x_5859_; 
if (v_isShared_5857_ == 0)
{
v___x_5859_ = v___x_5856_;
goto v_reusejp_5858_;
}
else
{
lean_object* v_reuseFailAlloc_5860_; 
v_reuseFailAlloc_5860_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5860_, 0, v_a_5853_);
lean_ctor_set(v_reuseFailAlloc_5860_, 1, v_a_5854_);
v___x_5859_ = v_reuseFailAlloc_5860_;
goto v_reusejp_5858_;
}
v_reusejp_5858_:
{
return v___x_5859_;
}
}
}
}
else
{
lean_object* v___x_5862_; lean_object* v___x_5863_; lean_object* v___x_5864_; lean_object* v___x_5865_; 
lean_dec_ref(v_self_5826_);
v___x_5862_ = lean_unsigned_to_nat(8u);
v___x_5863_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_5864_ = l_Lake_Job_async___redArg(v___x_5838_, v_build_5827_, v___x_5862_, v___x_5863_, v_a_5828_, v_a_5829_, v_a_5830_, v_a_5831_, v_a_5832_);
v___x_5865_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5865_, 0, v___x_5864_);
lean_ctor_set(v___x_5865_, 1, v_a_5833_);
return v___x_5865_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___boxed(lean_object* v_self_5866_, lean_object* v_build_5867_, lean_object* v_a_5868_, lean_object* v_a_5869_, lean_object* v_a_5870_, lean_object* v_a_5871_, lean_object* v_a_5872_, lean_object* v_a_5873_, lean_object* v_a_5874_){
_start:
{
lean_object* v_res_5875_; 
v_res_5875_ = l_Lake_Package_afterBuildCacheSync___redArg(v_self_5866_, v_build_5867_, v_a_5868_, v_a_5869_, v_a_5870_, v_a_5871_, v_a_5872_, v_a_5873_);
lean_dec_ref(v_a_5872_);
lean_dec(v_a_5871_);
lean_dec(v_a_5870_);
lean_dec(v_a_5869_);
return v_res_5875_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync(lean_object* v_00_u03b1_5876_, lean_object* v_self_5877_, lean_object* v_build_5878_, lean_object* v_a_5879_, lean_object* v_a_5880_, lean_object* v_a_5881_, lean_object* v_a_5882_, lean_object* v_a_5883_, lean_object* v_a_5884_){
_start:
{
lean_object* v___x_5886_; 
v___x_5886_ = l_Lake_Package_afterBuildCacheSync___redArg(v_self_5877_, v_build_5878_, v_a_5879_, v_a_5880_, v_a_5881_, v_a_5882_, v_a_5883_, v_a_5884_);
return v___x_5886_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___boxed(lean_object* v_00_u03b1_5887_, lean_object* v_self_5888_, lean_object* v_build_5889_, lean_object* v_a_5890_, lean_object* v_a_5891_, lean_object* v_a_5892_, lean_object* v_a_5893_, lean_object* v_a_5894_, lean_object* v_a_5895_, lean_object* v_a_5896_){
_start:
{
lean_object* v_res_5897_; 
v_res_5897_ = l_Lake_Package_afterBuildCacheSync(v_00_u03b1_5887_, v_self_5888_, v_build_5889_, v_a_5890_, v_a_5891_, v_a_5892_, v_a_5893_, v_a_5894_, v_a_5895_);
lean_dec_ref(v_a_5894_);
lean_dec(v_a_5893_);
lean_dec(v_a_5892_);
lean_dec(v_a_5891_);
return v_res_5897_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(lean_object* v_k_5898_, lean_object* v_v_5899_, lean_object* v_t_5900_){
_start:
{
if (lean_obj_tag(v_t_5900_) == 0)
{
lean_object* v_size_5901_; lean_object* v_k_5902_; lean_object* v_v_5903_; lean_object* v_l_5904_; lean_object* v_r_5905_; lean_object* v___x_5907_; uint8_t v_isShared_5908_; uint8_t v_isSharedCheck_6185_; 
v_size_5901_ = lean_ctor_get(v_t_5900_, 0);
v_k_5902_ = lean_ctor_get(v_t_5900_, 1);
v_v_5903_ = lean_ctor_get(v_t_5900_, 2);
v_l_5904_ = lean_ctor_get(v_t_5900_, 3);
v_r_5905_ = lean_ctor_get(v_t_5900_, 4);
v_isSharedCheck_6185_ = !lean_is_exclusive(v_t_5900_);
if (v_isSharedCheck_6185_ == 0)
{
v___x_5907_ = v_t_5900_;
v_isShared_5908_ = v_isSharedCheck_6185_;
goto v_resetjp_5906_;
}
else
{
lean_inc(v_r_5905_);
lean_inc(v_l_5904_);
lean_inc(v_v_5903_);
lean_inc(v_k_5902_);
lean_inc(v_size_5901_);
lean_dec(v_t_5900_);
v___x_5907_ = lean_box(0);
v_isShared_5908_ = v_isSharedCheck_6185_;
goto v_resetjp_5906_;
}
v_resetjp_5906_:
{
uint8_t v___x_5909_; 
v___x_5909_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_5898_, v_k_5902_);
switch(v___x_5909_)
{
case 0:
{
lean_object* v_impl_5910_; lean_object* v___x_5911_; 
lean_dec(v_size_5901_);
v_impl_5910_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v_k_5898_, v_v_5899_, v_l_5904_);
v___x_5911_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_5905_) == 0)
{
lean_object* v_size_5912_; lean_object* v_size_5913_; lean_object* v_k_5914_; lean_object* v_v_5915_; lean_object* v_l_5916_; lean_object* v_r_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; uint8_t v___x_5920_; 
v_size_5912_ = lean_ctor_get(v_r_5905_, 0);
v_size_5913_ = lean_ctor_get(v_impl_5910_, 0);
v_k_5914_ = lean_ctor_get(v_impl_5910_, 1);
v_v_5915_ = lean_ctor_get(v_impl_5910_, 2);
v_l_5916_ = lean_ctor_get(v_impl_5910_, 3);
v_r_5917_ = lean_ctor_get(v_impl_5910_, 4);
lean_inc(v_r_5917_);
v___x_5918_ = lean_unsigned_to_nat(3u);
v___x_5919_ = lean_nat_mul(v___x_5918_, v_size_5912_);
v___x_5920_ = lean_nat_dec_lt(v___x_5919_, v_size_5913_);
lean_dec(v___x_5919_);
if (v___x_5920_ == 0)
{
lean_object* v___x_5921_; lean_object* v___x_5922_; lean_object* v___x_5924_; 
lean_dec(v_r_5917_);
v___x_5921_ = lean_nat_add(v___x_5911_, v_size_5913_);
v___x_5922_ = lean_nat_add(v___x_5921_, v_size_5912_);
lean_dec(v___x_5921_);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 3, v_impl_5910_);
lean_ctor_set(v___x_5907_, 0, v___x_5922_);
v___x_5924_ = v___x_5907_;
goto v_reusejp_5923_;
}
else
{
lean_object* v_reuseFailAlloc_5925_; 
v_reuseFailAlloc_5925_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5925_, 0, v___x_5922_);
lean_ctor_set(v_reuseFailAlloc_5925_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_5925_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_5925_, 3, v_impl_5910_);
lean_ctor_set(v_reuseFailAlloc_5925_, 4, v_r_5905_);
v___x_5924_ = v_reuseFailAlloc_5925_;
goto v_reusejp_5923_;
}
v_reusejp_5923_:
{
return v___x_5924_;
}
}
else
{
lean_object* v___x_5927_; uint8_t v_isShared_5928_; uint8_t v_isSharedCheck_5991_; 
lean_inc(v_l_5916_);
lean_inc(v_v_5915_);
lean_inc(v_k_5914_);
lean_inc(v_size_5913_);
v_isSharedCheck_5991_ = !lean_is_exclusive(v_impl_5910_);
if (v_isSharedCheck_5991_ == 0)
{
lean_object* v_unused_5992_; lean_object* v_unused_5993_; lean_object* v_unused_5994_; lean_object* v_unused_5995_; lean_object* v_unused_5996_; 
v_unused_5992_ = lean_ctor_get(v_impl_5910_, 4);
lean_dec(v_unused_5992_);
v_unused_5993_ = lean_ctor_get(v_impl_5910_, 3);
lean_dec(v_unused_5993_);
v_unused_5994_ = lean_ctor_get(v_impl_5910_, 2);
lean_dec(v_unused_5994_);
v_unused_5995_ = lean_ctor_get(v_impl_5910_, 1);
lean_dec(v_unused_5995_);
v_unused_5996_ = lean_ctor_get(v_impl_5910_, 0);
lean_dec(v_unused_5996_);
v___x_5927_ = v_impl_5910_;
v_isShared_5928_ = v_isSharedCheck_5991_;
goto v_resetjp_5926_;
}
else
{
lean_dec(v_impl_5910_);
v___x_5927_ = lean_box(0);
v_isShared_5928_ = v_isSharedCheck_5991_;
goto v_resetjp_5926_;
}
v_resetjp_5926_:
{
lean_object* v_size_5929_; lean_object* v_size_5930_; lean_object* v_k_5931_; lean_object* v_v_5932_; lean_object* v_l_5933_; lean_object* v_r_5934_; lean_object* v___x_5935_; lean_object* v___x_5936_; uint8_t v___x_5937_; 
v_size_5929_ = lean_ctor_get(v_l_5916_, 0);
v_size_5930_ = lean_ctor_get(v_r_5917_, 0);
v_k_5931_ = lean_ctor_get(v_r_5917_, 1);
v_v_5932_ = lean_ctor_get(v_r_5917_, 2);
v_l_5933_ = lean_ctor_get(v_r_5917_, 3);
v_r_5934_ = lean_ctor_get(v_r_5917_, 4);
v___x_5935_ = lean_unsigned_to_nat(2u);
v___x_5936_ = lean_nat_mul(v___x_5935_, v_size_5929_);
v___x_5937_ = lean_nat_dec_lt(v_size_5930_, v___x_5936_);
lean_dec(v___x_5936_);
if (v___x_5937_ == 0)
{
lean_object* v___x_5939_; uint8_t v_isShared_5940_; uint8_t v_isSharedCheck_5966_; 
lean_inc(v_r_5934_);
lean_inc(v_l_5933_);
lean_inc(v_v_5932_);
lean_inc(v_k_5931_);
v_isSharedCheck_5966_ = !lean_is_exclusive(v_r_5917_);
if (v_isSharedCheck_5966_ == 0)
{
lean_object* v_unused_5967_; lean_object* v_unused_5968_; lean_object* v_unused_5969_; lean_object* v_unused_5970_; lean_object* v_unused_5971_; 
v_unused_5967_ = lean_ctor_get(v_r_5917_, 4);
lean_dec(v_unused_5967_);
v_unused_5968_ = lean_ctor_get(v_r_5917_, 3);
lean_dec(v_unused_5968_);
v_unused_5969_ = lean_ctor_get(v_r_5917_, 2);
lean_dec(v_unused_5969_);
v_unused_5970_ = lean_ctor_get(v_r_5917_, 1);
lean_dec(v_unused_5970_);
v_unused_5971_ = lean_ctor_get(v_r_5917_, 0);
lean_dec(v_unused_5971_);
v___x_5939_ = v_r_5917_;
v_isShared_5940_ = v_isSharedCheck_5966_;
goto v_resetjp_5938_;
}
else
{
lean_dec(v_r_5917_);
v___x_5939_ = lean_box(0);
v_isShared_5940_ = v_isSharedCheck_5966_;
goto v_resetjp_5938_;
}
v_resetjp_5938_:
{
lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___y_5944_; lean_object* v___y_5945_; lean_object* v___y_5946_; lean_object* v___x_5954_; lean_object* v___y_5956_; 
v___x_5941_ = lean_nat_add(v___x_5911_, v_size_5913_);
lean_dec(v_size_5913_);
v___x_5942_ = lean_nat_add(v___x_5941_, v_size_5912_);
lean_dec(v___x_5941_);
v___x_5954_ = lean_nat_add(v___x_5911_, v_size_5929_);
if (lean_obj_tag(v_l_5933_) == 0)
{
lean_object* v_size_5964_; 
v_size_5964_ = lean_ctor_get(v_l_5933_, 0);
lean_inc(v_size_5964_);
v___y_5956_ = v_size_5964_;
goto v___jp_5955_;
}
else
{
lean_object* v___x_5965_; 
v___x_5965_ = lean_unsigned_to_nat(0u);
v___y_5956_ = v___x_5965_;
goto v___jp_5955_;
}
v___jp_5943_:
{
lean_object* v___x_5947_; lean_object* v___x_5949_; 
v___x_5947_ = lean_nat_add(v___y_5945_, v___y_5946_);
lean_dec(v___y_5946_);
lean_dec(v___y_5945_);
if (v_isShared_5940_ == 0)
{
lean_ctor_set(v___x_5939_, 4, v_r_5905_);
lean_ctor_set(v___x_5939_, 3, v_r_5934_);
lean_ctor_set(v___x_5939_, 2, v_v_5903_);
lean_ctor_set(v___x_5939_, 1, v_k_5902_);
lean_ctor_set(v___x_5939_, 0, v___x_5947_);
v___x_5949_ = v___x_5939_;
goto v_reusejp_5948_;
}
else
{
lean_object* v_reuseFailAlloc_5953_; 
v_reuseFailAlloc_5953_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5953_, 0, v___x_5947_);
lean_ctor_set(v_reuseFailAlloc_5953_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_5953_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_5953_, 3, v_r_5934_);
lean_ctor_set(v_reuseFailAlloc_5953_, 4, v_r_5905_);
v___x_5949_ = v_reuseFailAlloc_5953_;
goto v_reusejp_5948_;
}
v_reusejp_5948_:
{
lean_object* v___x_5951_; 
if (v_isShared_5928_ == 0)
{
lean_ctor_set(v___x_5927_, 4, v___x_5949_);
lean_ctor_set(v___x_5927_, 3, v___y_5944_);
lean_ctor_set(v___x_5927_, 2, v_v_5932_);
lean_ctor_set(v___x_5927_, 1, v_k_5931_);
lean_ctor_set(v___x_5927_, 0, v___x_5942_);
v___x_5951_ = v___x_5927_;
goto v_reusejp_5950_;
}
else
{
lean_object* v_reuseFailAlloc_5952_; 
v_reuseFailAlloc_5952_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5952_, 0, v___x_5942_);
lean_ctor_set(v_reuseFailAlloc_5952_, 1, v_k_5931_);
lean_ctor_set(v_reuseFailAlloc_5952_, 2, v_v_5932_);
lean_ctor_set(v_reuseFailAlloc_5952_, 3, v___y_5944_);
lean_ctor_set(v_reuseFailAlloc_5952_, 4, v___x_5949_);
v___x_5951_ = v_reuseFailAlloc_5952_;
goto v_reusejp_5950_;
}
v_reusejp_5950_:
{
return v___x_5951_;
}
}
}
v___jp_5955_:
{
lean_object* v___x_5957_; lean_object* v___x_5959_; 
v___x_5957_ = lean_nat_add(v___x_5954_, v___y_5956_);
lean_dec(v___y_5956_);
lean_dec(v___x_5954_);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v_l_5933_);
lean_ctor_set(v___x_5907_, 3, v_l_5916_);
lean_ctor_set(v___x_5907_, 2, v_v_5915_);
lean_ctor_set(v___x_5907_, 1, v_k_5914_);
lean_ctor_set(v___x_5907_, 0, v___x_5957_);
v___x_5959_ = v___x_5907_;
goto v_reusejp_5958_;
}
else
{
lean_object* v_reuseFailAlloc_5963_; 
v_reuseFailAlloc_5963_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5963_, 0, v___x_5957_);
lean_ctor_set(v_reuseFailAlloc_5963_, 1, v_k_5914_);
lean_ctor_set(v_reuseFailAlloc_5963_, 2, v_v_5915_);
lean_ctor_set(v_reuseFailAlloc_5963_, 3, v_l_5916_);
lean_ctor_set(v_reuseFailAlloc_5963_, 4, v_l_5933_);
v___x_5959_ = v_reuseFailAlloc_5963_;
goto v_reusejp_5958_;
}
v_reusejp_5958_:
{
lean_object* v___x_5960_; 
v___x_5960_ = lean_nat_add(v___x_5911_, v_size_5912_);
if (lean_obj_tag(v_r_5934_) == 0)
{
lean_object* v_size_5961_; 
v_size_5961_ = lean_ctor_get(v_r_5934_, 0);
lean_inc(v_size_5961_);
v___y_5944_ = v___x_5959_;
v___y_5945_ = v___x_5960_;
v___y_5946_ = v_size_5961_;
goto v___jp_5943_;
}
else
{
lean_object* v___x_5962_; 
v___x_5962_ = lean_unsigned_to_nat(0u);
v___y_5944_ = v___x_5959_;
v___y_5945_ = v___x_5960_;
v___y_5946_ = v___x_5962_;
goto v___jp_5943_;
}
}
}
}
}
else
{
lean_object* v___x_5972_; lean_object* v___x_5973_; lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5977_; 
lean_del_object(v___x_5907_);
v___x_5972_ = lean_nat_add(v___x_5911_, v_size_5913_);
lean_dec(v_size_5913_);
v___x_5973_ = lean_nat_add(v___x_5972_, v_size_5912_);
lean_dec(v___x_5972_);
v___x_5974_ = lean_nat_add(v___x_5911_, v_size_5912_);
v___x_5975_ = lean_nat_add(v___x_5974_, v_size_5930_);
lean_dec(v___x_5974_);
lean_inc_ref(v_r_5905_);
if (v_isShared_5928_ == 0)
{
lean_ctor_set(v___x_5927_, 4, v_r_5905_);
lean_ctor_set(v___x_5927_, 3, v_r_5917_);
lean_ctor_set(v___x_5927_, 2, v_v_5903_);
lean_ctor_set(v___x_5927_, 1, v_k_5902_);
lean_ctor_set(v___x_5927_, 0, v___x_5975_);
v___x_5977_ = v___x_5927_;
goto v_reusejp_5976_;
}
else
{
lean_object* v_reuseFailAlloc_5990_; 
v_reuseFailAlloc_5990_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5990_, 0, v___x_5975_);
lean_ctor_set(v_reuseFailAlloc_5990_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_5990_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_5990_, 3, v_r_5917_);
lean_ctor_set(v_reuseFailAlloc_5990_, 4, v_r_5905_);
v___x_5977_ = v_reuseFailAlloc_5990_;
goto v_reusejp_5976_;
}
v_reusejp_5976_:
{
lean_object* v___x_5979_; uint8_t v_isShared_5980_; uint8_t v_isSharedCheck_5984_; 
v_isSharedCheck_5984_ = !lean_is_exclusive(v_r_5905_);
if (v_isSharedCheck_5984_ == 0)
{
lean_object* v_unused_5985_; lean_object* v_unused_5986_; lean_object* v_unused_5987_; lean_object* v_unused_5988_; lean_object* v_unused_5989_; 
v_unused_5985_ = lean_ctor_get(v_r_5905_, 4);
lean_dec(v_unused_5985_);
v_unused_5986_ = lean_ctor_get(v_r_5905_, 3);
lean_dec(v_unused_5986_);
v_unused_5987_ = lean_ctor_get(v_r_5905_, 2);
lean_dec(v_unused_5987_);
v_unused_5988_ = lean_ctor_get(v_r_5905_, 1);
lean_dec(v_unused_5988_);
v_unused_5989_ = lean_ctor_get(v_r_5905_, 0);
lean_dec(v_unused_5989_);
v___x_5979_ = v_r_5905_;
v_isShared_5980_ = v_isSharedCheck_5984_;
goto v_resetjp_5978_;
}
else
{
lean_dec(v_r_5905_);
v___x_5979_ = lean_box(0);
v_isShared_5980_ = v_isSharedCheck_5984_;
goto v_resetjp_5978_;
}
v_resetjp_5978_:
{
lean_object* v___x_5982_; 
if (v_isShared_5980_ == 0)
{
lean_ctor_set(v___x_5979_, 4, v___x_5977_);
lean_ctor_set(v___x_5979_, 3, v_l_5916_);
lean_ctor_set(v___x_5979_, 2, v_v_5915_);
lean_ctor_set(v___x_5979_, 1, v_k_5914_);
lean_ctor_set(v___x_5979_, 0, v___x_5973_);
v___x_5982_ = v___x_5979_;
goto v_reusejp_5981_;
}
else
{
lean_object* v_reuseFailAlloc_5983_; 
v_reuseFailAlloc_5983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5983_, 0, v___x_5973_);
lean_ctor_set(v_reuseFailAlloc_5983_, 1, v_k_5914_);
lean_ctor_set(v_reuseFailAlloc_5983_, 2, v_v_5915_);
lean_ctor_set(v_reuseFailAlloc_5983_, 3, v_l_5916_);
lean_ctor_set(v_reuseFailAlloc_5983_, 4, v___x_5977_);
v___x_5982_ = v_reuseFailAlloc_5983_;
goto v_reusejp_5981_;
}
v_reusejp_5981_:
{
return v___x_5982_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_5997_; 
v_l_5997_ = lean_ctor_get(v_impl_5910_, 3);
if (lean_obj_tag(v_l_5997_) == 0)
{
lean_object* v_r_5998_; lean_object* v_k_5999_; lean_object* v_v_6000_; lean_object* v___x_6002_; uint8_t v_isShared_6003_; uint8_t v_isSharedCheck_6011_; 
lean_inc_ref(v_l_5997_);
v_r_5998_ = lean_ctor_get(v_impl_5910_, 4);
v_k_5999_ = lean_ctor_get(v_impl_5910_, 1);
v_v_6000_ = lean_ctor_get(v_impl_5910_, 2);
v_isSharedCheck_6011_ = !lean_is_exclusive(v_impl_5910_);
if (v_isSharedCheck_6011_ == 0)
{
lean_object* v_unused_6012_; lean_object* v_unused_6013_; 
v_unused_6012_ = lean_ctor_get(v_impl_5910_, 3);
lean_dec(v_unused_6012_);
v_unused_6013_ = lean_ctor_get(v_impl_5910_, 0);
lean_dec(v_unused_6013_);
v___x_6002_ = v_impl_5910_;
v_isShared_6003_ = v_isSharedCheck_6011_;
goto v_resetjp_6001_;
}
else
{
lean_inc(v_r_5998_);
lean_inc(v_v_6000_);
lean_inc(v_k_5999_);
lean_dec(v_impl_5910_);
v___x_6002_ = lean_box(0);
v_isShared_6003_ = v_isSharedCheck_6011_;
goto v_resetjp_6001_;
}
v_resetjp_6001_:
{
lean_object* v___x_6004_; lean_object* v___x_6006_; 
v___x_6004_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_5998_);
if (v_isShared_6003_ == 0)
{
lean_ctor_set(v___x_6002_, 3, v_r_5998_);
lean_ctor_set(v___x_6002_, 2, v_v_5903_);
lean_ctor_set(v___x_6002_, 1, v_k_5902_);
lean_ctor_set(v___x_6002_, 0, v___x_5911_);
v___x_6006_ = v___x_6002_;
goto v_reusejp_6005_;
}
else
{
lean_object* v_reuseFailAlloc_6010_; 
v_reuseFailAlloc_6010_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6010_, 0, v___x_5911_);
lean_ctor_set(v_reuseFailAlloc_6010_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6010_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6010_, 3, v_r_5998_);
lean_ctor_set(v_reuseFailAlloc_6010_, 4, v_r_5998_);
v___x_6006_ = v_reuseFailAlloc_6010_;
goto v_reusejp_6005_;
}
v_reusejp_6005_:
{
lean_object* v___x_6008_; 
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v___x_6006_);
lean_ctor_set(v___x_5907_, 3, v_l_5997_);
lean_ctor_set(v___x_5907_, 2, v_v_6000_);
lean_ctor_set(v___x_5907_, 1, v_k_5999_);
lean_ctor_set(v___x_5907_, 0, v___x_6004_);
v___x_6008_ = v___x_5907_;
goto v_reusejp_6007_;
}
else
{
lean_object* v_reuseFailAlloc_6009_; 
v_reuseFailAlloc_6009_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6009_, 0, v___x_6004_);
lean_ctor_set(v_reuseFailAlloc_6009_, 1, v_k_5999_);
lean_ctor_set(v_reuseFailAlloc_6009_, 2, v_v_6000_);
lean_ctor_set(v_reuseFailAlloc_6009_, 3, v_l_5997_);
lean_ctor_set(v_reuseFailAlloc_6009_, 4, v___x_6006_);
v___x_6008_ = v_reuseFailAlloc_6009_;
goto v_reusejp_6007_;
}
v_reusejp_6007_:
{
return v___x_6008_;
}
}
}
}
else
{
lean_object* v_r_6014_; 
v_r_6014_ = lean_ctor_get(v_impl_5910_, 4);
lean_inc(v_r_6014_);
if (lean_obj_tag(v_r_6014_) == 0)
{
lean_object* v_k_6015_; lean_object* v_v_6016_; lean_object* v___x_6018_; uint8_t v_isShared_6019_; uint8_t v_isSharedCheck_6039_; 
lean_inc(v_l_5997_);
v_k_6015_ = lean_ctor_get(v_impl_5910_, 1);
v_v_6016_ = lean_ctor_get(v_impl_5910_, 2);
v_isSharedCheck_6039_ = !lean_is_exclusive(v_impl_5910_);
if (v_isSharedCheck_6039_ == 0)
{
lean_object* v_unused_6040_; lean_object* v_unused_6041_; lean_object* v_unused_6042_; 
v_unused_6040_ = lean_ctor_get(v_impl_5910_, 4);
lean_dec(v_unused_6040_);
v_unused_6041_ = lean_ctor_get(v_impl_5910_, 3);
lean_dec(v_unused_6041_);
v_unused_6042_ = lean_ctor_get(v_impl_5910_, 0);
lean_dec(v_unused_6042_);
v___x_6018_ = v_impl_5910_;
v_isShared_6019_ = v_isSharedCheck_6039_;
goto v_resetjp_6017_;
}
else
{
lean_inc(v_v_6016_);
lean_inc(v_k_6015_);
lean_dec(v_impl_5910_);
v___x_6018_ = lean_box(0);
v_isShared_6019_ = v_isSharedCheck_6039_;
goto v_resetjp_6017_;
}
v_resetjp_6017_:
{
lean_object* v_k_6020_; lean_object* v_v_6021_; lean_object* v___x_6023_; uint8_t v_isShared_6024_; uint8_t v_isSharedCheck_6035_; 
v_k_6020_ = lean_ctor_get(v_r_6014_, 1);
v_v_6021_ = lean_ctor_get(v_r_6014_, 2);
v_isSharedCheck_6035_ = !lean_is_exclusive(v_r_6014_);
if (v_isSharedCheck_6035_ == 0)
{
lean_object* v_unused_6036_; lean_object* v_unused_6037_; lean_object* v_unused_6038_; 
v_unused_6036_ = lean_ctor_get(v_r_6014_, 4);
lean_dec(v_unused_6036_);
v_unused_6037_ = lean_ctor_get(v_r_6014_, 3);
lean_dec(v_unused_6037_);
v_unused_6038_ = lean_ctor_get(v_r_6014_, 0);
lean_dec(v_unused_6038_);
v___x_6023_ = v_r_6014_;
v_isShared_6024_ = v_isSharedCheck_6035_;
goto v_resetjp_6022_;
}
else
{
lean_inc(v_v_6021_);
lean_inc(v_k_6020_);
lean_dec(v_r_6014_);
v___x_6023_ = lean_box(0);
v_isShared_6024_ = v_isSharedCheck_6035_;
goto v_resetjp_6022_;
}
v_resetjp_6022_:
{
lean_object* v___x_6025_; lean_object* v___x_6027_; 
v___x_6025_ = lean_unsigned_to_nat(3u);
if (v_isShared_6024_ == 0)
{
lean_ctor_set(v___x_6023_, 4, v_l_5997_);
lean_ctor_set(v___x_6023_, 3, v_l_5997_);
lean_ctor_set(v___x_6023_, 2, v_v_6016_);
lean_ctor_set(v___x_6023_, 1, v_k_6015_);
lean_ctor_set(v___x_6023_, 0, v___x_5911_);
v___x_6027_ = v___x_6023_;
goto v_reusejp_6026_;
}
else
{
lean_object* v_reuseFailAlloc_6034_; 
v_reuseFailAlloc_6034_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6034_, 0, v___x_5911_);
lean_ctor_set(v_reuseFailAlloc_6034_, 1, v_k_6015_);
lean_ctor_set(v_reuseFailAlloc_6034_, 2, v_v_6016_);
lean_ctor_set(v_reuseFailAlloc_6034_, 3, v_l_5997_);
lean_ctor_set(v_reuseFailAlloc_6034_, 4, v_l_5997_);
v___x_6027_ = v_reuseFailAlloc_6034_;
goto v_reusejp_6026_;
}
v_reusejp_6026_:
{
lean_object* v___x_6029_; 
if (v_isShared_6019_ == 0)
{
lean_ctor_set(v___x_6018_, 4, v_l_5997_);
lean_ctor_set(v___x_6018_, 2, v_v_5903_);
lean_ctor_set(v___x_6018_, 1, v_k_5902_);
lean_ctor_set(v___x_6018_, 0, v___x_5911_);
v___x_6029_ = v___x_6018_;
goto v_reusejp_6028_;
}
else
{
lean_object* v_reuseFailAlloc_6033_; 
v_reuseFailAlloc_6033_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6033_, 0, v___x_5911_);
lean_ctor_set(v_reuseFailAlloc_6033_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6033_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6033_, 3, v_l_5997_);
lean_ctor_set(v_reuseFailAlloc_6033_, 4, v_l_5997_);
v___x_6029_ = v_reuseFailAlloc_6033_;
goto v_reusejp_6028_;
}
v_reusejp_6028_:
{
lean_object* v___x_6031_; 
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v___x_6029_);
lean_ctor_set(v___x_5907_, 3, v___x_6027_);
lean_ctor_set(v___x_5907_, 2, v_v_6021_);
lean_ctor_set(v___x_5907_, 1, v_k_6020_);
lean_ctor_set(v___x_5907_, 0, v___x_6025_);
v___x_6031_ = v___x_5907_;
goto v_reusejp_6030_;
}
else
{
lean_object* v_reuseFailAlloc_6032_; 
v_reuseFailAlloc_6032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6032_, 0, v___x_6025_);
lean_ctor_set(v_reuseFailAlloc_6032_, 1, v_k_6020_);
lean_ctor_set(v_reuseFailAlloc_6032_, 2, v_v_6021_);
lean_ctor_set(v_reuseFailAlloc_6032_, 3, v___x_6027_);
lean_ctor_set(v_reuseFailAlloc_6032_, 4, v___x_6029_);
v___x_6031_ = v_reuseFailAlloc_6032_;
goto v_reusejp_6030_;
}
v_reusejp_6030_:
{
return v___x_6031_;
}
}
}
}
}
}
else
{
lean_object* v___x_6043_; lean_object* v___x_6045_; 
v___x_6043_ = lean_unsigned_to_nat(2u);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v_r_6014_);
lean_ctor_set(v___x_5907_, 3, v_impl_5910_);
lean_ctor_set(v___x_5907_, 0, v___x_6043_);
v___x_6045_ = v___x_5907_;
goto v_reusejp_6044_;
}
else
{
lean_object* v_reuseFailAlloc_6046_; 
v_reuseFailAlloc_6046_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6046_, 0, v___x_6043_);
lean_ctor_set(v_reuseFailAlloc_6046_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6046_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6046_, 3, v_impl_5910_);
lean_ctor_set(v_reuseFailAlloc_6046_, 4, v_r_6014_);
v___x_6045_ = v_reuseFailAlloc_6046_;
goto v_reusejp_6044_;
}
v_reusejp_6044_:
{
return v___x_6045_;
}
}
}
}
}
case 1:
{
lean_object* v___x_6048_; 
lean_dec(v_v_5903_);
lean_dec(v_k_5902_);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 2, v_v_5899_);
lean_ctor_set(v___x_5907_, 1, v_k_5898_);
v___x_6048_ = v___x_5907_;
goto v_reusejp_6047_;
}
else
{
lean_object* v_reuseFailAlloc_6049_; 
v_reuseFailAlloc_6049_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6049_, 0, v_size_5901_);
lean_ctor_set(v_reuseFailAlloc_6049_, 1, v_k_5898_);
lean_ctor_set(v_reuseFailAlloc_6049_, 2, v_v_5899_);
lean_ctor_set(v_reuseFailAlloc_6049_, 3, v_l_5904_);
lean_ctor_set(v_reuseFailAlloc_6049_, 4, v_r_5905_);
v___x_6048_ = v_reuseFailAlloc_6049_;
goto v_reusejp_6047_;
}
v_reusejp_6047_:
{
return v___x_6048_;
}
}
default: 
{
lean_object* v_impl_6050_; lean_object* v___x_6051_; 
lean_dec(v_size_5901_);
v_impl_6050_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v_k_5898_, v_v_5899_, v_r_5905_);
v___x_6051_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_5904_) == 0)
{
lean_object* v_size_6052_; lean_object* v_size_6053_; lean_object* v_k_6054_; lean_object* v_v_6055_; lean_object* v_l_6056_; lean_object* v_r_6057_; lean_object* v___x_6058_; lean_object* v___x_6059_; uint8_t v___x_6060_; 
v_size_6052_ = lean_ctor_get(v_l_5904_, 0);
v_size_6053_ = lean_ctor_get(v_impl_6050_, 0);
v_k_6054_ = lean_ctor_get(v_impl_6050_, 1);
v_v_6055_ = lean_ctor_get(v_impl_6050_, 2);
v_l_6056_ = lean_ctor_get(v_impl_6050_, 3);
lean_inc(v_l_6056_);
v_r_6057_ = lean_ctor_get(v_impl_6050_, 4);
v___x_6058_ = lean_unsigned_to_nat(3u);
v___x_6059_ = lean_nat_mul(v___x_6058_, v_size_6052_);
v___x_6060_ = lean_nat_dec_lt(v___x_6059_, v_size_6053_);
lean_dec(v___x_6059_);
if (v___x_6060_ == 0)
{
lean_object* v___x_6061_; lean_object* v___x_6062_; lean_object* v___x_6064_; 
lean_dec(v_l_6056_);
v___x_6061_ = lean_nat_add(v___x_6051_, v_size_6052_);
v___x_6062_ = lean_nat_add(v___x_6061_, v_size_6053_);
lean_dec(v___x_6061_);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v_impl_6050_);
lean_ctor_set(v___x_5907_, 0, v___x_6062_);
v___x_6064_ = v___x_5907_;
goto v_reusejp_6063_;
}
else
{
lean_object* v_reuseFailAlloc_6065_; 
v_reuseFailAlloc_6065_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6065_, 0, v___x_6062_);
lean_ctor_set(v_reuseFailAlloc_6065_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6065_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6065_, 3, v_l_5904_);
lean_ctor_set(v_reuseFailAlloc_6065_, 4, v_impl_6050_);
v___x_6064_ = v_reuseFailAlloc_6065_;
goto v_reusejp_6063_;
}
v_reusejp_6063_:
{
return v___x_6064_;
}
}
else
{
lean_object* v___x_6067_; uint8_t v_isShared_6068_; uint8_t v_isSharedCheck_6129_; 
lean_inc(v_r_6057_);
lean_inc(v_v_6055_);
lean_inc(v_k_6054_);
lean_inc(v_size_6053_);
v_isSharedCheck_6129_ = !lean_is_exclusive(v_impl_6050_);
if (v_isSharedCheck_6129_ == 0)
{
lean_object* v_unused_6130_; lean_object* v_unused_6131_; lean_object* v_unused_6132_; lean_object* v_unused_6133_; lean_object* v_unused_6134_; 
v_unused_6130_ = lean_ctor_get(v_impl_6050_, 4);
lean_dec(v_unused_6130_);
v_unused_6131_ = lean_ctor_get(v_impl_6050_, 3);
lean_dec(v_unused_6131_);
v_unused_6132_ = lean_ctor_get(v_impl_6050_, 2);
lean_dec(v_unused_6132_);
v_unused_6133_ = lean_ctor_get(v_impl_6050_, 1);
lean_dec(v_unused_6133_);
v_unused_6134_ = lean_ctor_get(v_impl_6050_, 0);
lean_dec(v_unused_6134_);
v___x_6067_ = v_impl_6050_;
v_isShared_6068_ = v_isSharedCheck_6129_;
goto v_resetjp_6066_;
}
else
{
lean_dec(v_impl_6050_);
v___x_6067_ = lean_box(0);
v_isShared_6068_ = v_isSharedCheck_6129_;
goto v_resetjp_6066_;
}
v_resetjp_6066_:
{
lean_object* v_size_6069_; lean_object* v_k_6070_; lean_object* v_v_6071_; lean_object* v_l_6072_; lean_object* v_r_6073_; lean_object* v_size_6074_; lean_object* v___x_6075_; lean_object* v___x_6076_; uint8_t v___x_6077_; 
v_size_6069_ = lean_ctor_get(v_l_6056_, 0);
v_k_6070_ = lean_ctor_get(v_l_6056_, 1);
v_v_6071_ = lean_ctor_get(v_l_6056_, 2);
v_l_6072_ = lean_ctor_get(v_l_6056_, 3);
v_r_6073_ = lean_ctor_get(v_l_6056_, 4);
v_size_6074_ = lean_ctor_get(v_r_6057_, 0);
v___x_6075_ = lean_unsigned_to_nat(2u);
v___x_6076_ = lean_nat_mul(v___x_6075_, v_size_6074_);
v___x_6077_ = lean_nat_dec_lt(v_size_6069_, v___x_6076_);
lean_dec(v___x_6076_);
if (v___x_6077_ == 0)
{
lean_object* v___x_6079_; uint8_t v_isShared_6080_; uint8_t v_isSharedCheck_6105_; 
lean_inc(v_r_6073_);
lean_inc(v_l_6072_);
lean_inc(v_v_6071_);
lean_inc(v_k_6070_);
v_isSharedCheck_6105_ = !lean_is_exclusive(v_l_6056_);
if (v_isSharedCheck_6105_ == 0)
{
lean_object* v_unused_6106_; lean_object* v_unused_6107_; lean_object* v_unused_6108_; lean_object* v_unused_6109_; lean_object* v_unused_6110_; 
v_unused_6106_ = lean_ctor_get(v_l_6056_, 4);
lean_dec(v_unused_6106_);
v_unused_6107_ = lean_ctor_get(v_l_6056_, 3);
lean_dec(v_unused_6107_);
v_unused_6108_ = lean_ctor_get(v_l_6056_, 2);
lean_dec(v_unused_6108_);
v_unused_6109_ = lean_ctor_get(v_l_6056_, 1);
lean_dec(v_unused_6109_);
v_unused_6110_ = lean_ctor_get(v_l_6056_, 0);
lean_dec(v_unused_6110_);
v___x_6079_ = v_l_6056_;
v_isShared_6080_ = v_isSharedCheck_6105_;
goto v_resetjp_6078_;
}
else
{
lean_dec(v_l_6056_);
v___x_6079_ = lean_box(0);
v_isShared_6080_ = v_isSharedCheck_6105_;
goto v_resetjp_6078_;
}
v_resetjp_6078_:
{
lean_object* v___x_6081_; lean_object* v___x_6082_; lean_object* v___y_6084_; lean_object* v___y_6085_; lean_object* v___y_6086_; lean_object* v___y_6095_; 
v___x_6081_ = lean_nat_add(v___x_6051_, v_size_6052_);
v___x_6082_ = lean_nat_add(v___x_6081_, v_size_6053_);
lean_dec(v_size_6053_);
if (lean_obj_tag(v_l_6072_) == 0)
{
lean_object* v_size_6103_; 
v_size_6103_ = lean_ctor_get(v_l_6072_, 0);
lean_inc(v_size_6103_);
v___y_6095_ = v_size_6103_;
goto v___jp_6094_;
}
else
{
lean_object* v___x_6104_; 
v___x_6104_ = lean_unsigned_to_nat(0u);
v___y_6095_ = v___x_6104_;
goto v___jp_6094_;
}
v___jp_6083_:
{
lean_object* v___x_6087_; lean_object* v___x_6089_; 
v___x_6087_ = lean_nat_add(v___y_6084_, v___y_6086_);
lean_dec(v___y_6086_);
lean_dec(v___y_6084_);
if (v_isShared_6080_ == 0)
{
lean_ctor_set(v___x_6079_, 4, v_r_6057_);
lean_ctor_set(v___x_6079_, 3, v_r_6073_);
lean_ctor_set(v___x_6079_, 2, v_v_6055_);
lean_ctor_set(v___x_6079_, 1, v_k_6054_);
lean_ctor_set(v___x_6079_, 0, v___x_6087_);
v___x_6089_ = v___x_6079_;
goto v_reusejp_6088_;
}
else
{
lean_object* v_reuseFailAlloc_6093_; 
v_reuseFailAlloc_6093_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6093_, 0, v___x_6087_);
lean_ctor_set(v_reuseFailAlloc_6093_, 1, v_k_6054_);
lean_ctor_set(v_reuseFailAlloc_6093_, 2, v_v_6055_);
lean_ctor_set(v_reuseFailAlloc_6093_, 3, v_r_6073_);
lean_ctor_set(v_reuseFailAlloc_6093_, 4, v_r_6057_);
v___x_6089_ = v_reuseFailAlloc_6093_;
goto v_reusejp_6088_;
}
v_reusejp_6088_:
{
lean_object* v___x_6091_; 
if (v_isShared_6068_ == 0)
{
lean_ctor_set(v___x_6067_, 4, v___x_6089_);
lean_ctor_set(v___x_6067_, 3, v___y_6085_);
lean_ctor_set(v___x_6067_, 2, v_v_6071_);
lean_ctor_set(v___x_6067_, 1, v_k_6070_);
lean_ctor_set(v___x_6067_, 0, v___x_6082_);
v___x_6091_ = v___x_6067_;
goto v_reusejp_6090_;
}
else
{
lean_object* v_reuseFailAlloc_6092_; 
v_reuseFailAlloc_6092_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6092_, 0, v___x_6082_);
lean_ctor_set(v_reuseFailAlloc_6092_, 1, v_k_6070_);
lean_ctor_set(v_reuseFailAlloc_6092_, 2, v_v_6071_);
lean_ctor_set(v_reuseFailAlloc_6092_, 3, v___y_6085_);
lean_ctor_set(v_reuseFailAlloc_6092_, 4, v___x_6089_);
v___x_6091_ = v_reuseFailAlloc_6092_;
goto v_reusejp_6090_;
}
v_reusejp_6090_:
{
return v___x_6091_;
}
}
}
v___jp_6094_:
{
lean_object* v___x_6096_; lean_object* v___x_6098_; 
v___x_6096_ = lean_nat_add(v___x_6081_, v___y_6095_);
lean_dec(v___y_6095_);
lean_dec(v___x_6081_);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v_l_6072_);
lean_ctor_set(v___x_5907_, 0, v___x_6096_);
v___x_6098_ = v___x_5907_;
goto v_reusejp_6097_;
}
else
{
lean_object* v_reuseFailAlloc_6102_; 
v_reuseFailAlloc_6102_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6102_, 0, v___x_6096_);
lean_ctor_set(v_reuseFailAlloc_6102_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6102_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6102_, 3, v_l_5904_);
lean_ctor_set(v_reuseFailAlloc_6102_, 4, v_l_6072_);
v___x_6098_ = v_reuseFailAlloc_6102_;
goto v_reusejp_6097_;
}
v_reusejp_6097_:
{
lean_object* v___x_6099_; 
v___x_6099_ = lean_nat_add(v___x_6051_, v_size_6074_);
if (lean_obj_tag(v_r_6073_) == 0)
{
lean_object* v_size_6100_; 
v_size_6100_ = lean_ctor_get(v_r_6073_, 0);
lean_inc(v_size_6100_);
v___y_6084_ = v___x_6099_;
v___y_6085_ = v___x_6098_;
v___y_6086_ = v_size_6100_;
goto v___jp_6083_;
}
else
{
lean_object* v___x_6101_; 
v___x_6101_ = lean_unsigned_to_nat(0u);
v___y_6084_ = v___x_6099_;
v___y_6085_ = v___x_6098_;
v___y_6086_ = v___x_6101_;
goto v___jp_6083_;
}
}
}
}
}
else
{
lean_object* v___x_6111_; lean_object* v___x_6112_; lean_object* v___x_6113_; lean_object* v___x_6115_; 
lean_del_object(v___x_5907_);
v___x_6111_ = lean_nat_add(v___x_6051_, v_size_6052_);
v___x_6112_ = lean_nat_add(v___x_6111_, v_size_6053_);
lean_dec(v_size_6053_);
v___x_6113_ = lean_nat_add(v___x_6111_, v_size_6069_);
lean_dec(v___x_6111_);
lean_inc_ref(v_l_5904_);
if (v_isShared_6068_ == 0)
{
lean_ctor_set(v___x_6067_, 4, v_l_6056_);
lean_ctor_set(v___x_6067_, 3, v_l_5904_);
lean_ctor_set(v___x_6067_, 2, v_v_5903_);
lean_ctor_set(v___x_6067_, 1, v_k_5902_);
lean_ctor_set(v___x_6067_, 0, v___x_6113_);
v___x_6115_ = v___x_6067_;
goto v_reusejp_6114_;
}
else
{
lean_object* v_reuseFailAlloc_6128_; 
v_reuseFailAlloc_6128_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6128_, 0, v___x_6113_);
lean_ctor_set(v_reuseFailAlloc_6128_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6128_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6128_, 3, v_l_5904_);
lean_ctor_set(v_reuseFailAlloc_6128_, 4, v_l_6056_);
v___x_6115_ = v_reuseFailAlloc_6128_;
goto v_reusejp_6114_;
}
v_reusejp_6114_:
{
lean_object* v___x_6117_; uint8_t v_isShared_6118_; uint8_t v_isSharedCheck_6122_; 
v_isSharedCheck_6122_ = !lean_is_exclusive(v_l_5904_);
if (v_isSharedCheck_6122_ == 0)
{
lean_object* v_unused_6123_; lean_object* v_unused_6124_; lean_object* v_unused_6125_; lean_object* v_unused_6126_; lean_object* v_unused_6127_; 
v_unused_6123_ = lean_ctor_get(v_l_5904_, 4);
lean_dec(v_unused_6123_);
v_unused_6124_ = lean_ctor_get(v_l_5904_, 3);
lean_dec(v_unused_6124_);
v_unused_6125_ = lean_ctor_get(v_l_5904_, 2);
lean_dec(v_unused_6125_);
v_unused_6126_ = lean_ctor_get(v_l_5904_, 1);
lean_dec(v_unused_6126_);
v_unused_6127_ = lean_ctor_get(v_l_5904_, 0);
lean_dec(v_unused_6127_);
v___x_6117_ = v_l_5904_;
v_isShared_6118_ = v_isSharedCheck_6122_;
goto v_resetjp_6116_;
}
else
{
lean_dec(v_l_5904_);
v___x_6117_ = lean_box(0);
v_isShared_6118_ = v_isSharedCheck_6122_;
goto v_resetjp_6116_;
}
v_resetjp_6116_:
{
lean_object* v___x_6120_; 
if (v_isShared_6118_ == 0)
{
lean_ctor_set(v___x_6117_, 4, v_r_6057_);
lean_ctor_set(v___x_6117_, 3, v___x_6115_);
lean_ctor_set(v___x_6117_, 2, v_v_6055_);
lean_ctor_set(v___x_6117_, 1, v_k_6054_);
lean_ctor_set(v___x_6117_, 0, v___x_6112_);
v___x_6120_ = v___x_6117_;
goto v_reusejp_6119_;
}
else
{
lean_object* v_reuseFailAlloc_6121_; 
v_reuseFailAlloc_6121_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6121_, 0, v___x_6112_);
lean_ctor_set(v_reuseFailAlloc_6121_, 1, v_k_6054_);
lean_ctor_set(v_reuseFailAlloc_6121_, 2, v_v_6055_);
lean_ctor_set(v_reuseFailAlloc_6121_, 3, v___x_6115_);
lean_ctor_set(v_reuseFailAlloc_6121_, 4, v_r_6057_);
v___x_6120_ = v_reuseFailAlloc_6121_;
goto v_reusejp_6119_;
}
v_reusejp_6119_:
{
return v___x_6120_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_6135_; 
v_l_6135_ = lean_ctor_get(v_impl_6050_, 3);
lean_inc(v_l_6135_);
if (lean_obj_tag(v_l_6135_) == 0)
{
lean_object* v_r_6136_; lean_object* v_k_6137_; lean_object* v_v_6138_; lean_object* v___x_6140_; uint8_t v_isShared_6141_; uint8_t v_isSharedCheck_6161_; 
v_r_6136_ = lean_ctor_get(v_impl_6050_, 4);
v_k_6137_ = lean_ctor_get(v_impl_6050_, 1);
v_v_6138_ = lean_ctor_get(v_impl_6050_, 2);
v_isSharedCheck_6161_ = !lean_is_exclusive(v_impl_6050_);
if (v_isSharedCheck_6161_ == 0)
{
lean_object* v_unused_6162_; lean_object* v_unused_6163_; 
v_unused_6162_ = lean_ctor_get(v_impl_6050_, 3);
lean_dec(v_unused_6162_);
v_unused_6163_ = lean_ctor_get(v_impl_6050_, 0);
lean_dec(v_unused_6163_);
v___x_6140_ = v_impl_6050_;
v_isShared_6141_ = v_isSharedCheck_6161_;
goto v_resetjp_6139_;
}
else
{
lean_inc(v_r_6136_);
lean_inc(v_v_6138_);
lean_inc(v_k_6137_);
lean_dec(v_impl_6050_);
v___x_6140_ = lean_box(0);
v_isShared_6141_ = v_isSharedCheck_6161_;
goto v_resetjp_6139_;
}
v_resetjp_6139_:
{
lean_object* v_k_6142_; lean_object* v_v_6143_; lean_object* v___x_6145_; uint8_t v_isShared_6146_; uint8_t v_isSharedCheck_6157_; 
v_k_6142_ = lean_ctor_get(v_l_6135_, 1);
v_v_6143_ = lean_ctor_get(v_l_6135_, 2);
v_isSharedCheck_6157_ = !lean_is_exclusive(v_l_6135_);
if (v_isSharedCheck_6157_ == 0)
{
lean_object* v_unused_6158_; lean_object* v_unused_6159_; lean_object* v_unused_6160_; 
v_unused_6158_ = lean_ctor_get(v_l_6135_, 4);
lean_dec(v_unused_6158_);
v_unused_6159_ = lean_ctor_get(v_l_6135_, 3);
lean_dec(v_unused_6159_);
v_unused_6160_ = lean_ctor_get(v_l_6135_, 0);
lean_dec(v_unused_6160_);
v___x_6145_ = v_l_6135_;
v_isShared_6146_ = v_isSharedCheck_6157_;
goto v_resetjp_6144_;
}
else
{
lean_inc(v_v_6143_);
lean_inc(v_k_6142_);
lean_dec(v_l_6135_);
v___x_6145_ = lean_box(0);
v_isShared_6146_ = v_isSharedCheck_6157_;
goto v_resetjp_6144_;
}
v_resetjp_6144_:
{
lean_object* v___x_6147_; lean_object* v___x_6149_; 
v___x_6147_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_6136_, 2);
if (v_isShared_6146_ == 0)
{
lean_ctor_set(v___x_6145_, 4, v_r_6136_);
lean_ctor_set(v___x_6145_, 3, v_r_6136_);
lean_ctor_set(v___x_6145_, 2, v_v_5903_);
lean_ctor_set(v___x_6145_, 1, v_k_5902_);
lean_ctor_set(v___x_6145_, 0, v___x_6051_);
v___x_6149_ = v___x_6145_;
goto v_reusejp_6148_;
}
else
{
lean_object* v_reuseFailAlloc_6156_; 
v_reuseFailAlloc_6156_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6156_, 0, v___x_6051_);
lean_ctor_set(v_reuseFailAlloc_6156_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6156_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6156_, 3, v_r_6136_);
lean_ctor_set(v_reuseFailAlloc_6156_, 4, v_r_6136_);
v___x_6149_ = v_reuseFailAlloc_6156_;
goto v_reusejp_6148_;
}
v_reusejp_6148_:
{
lean_object* v___x_6151_; 
lean_inc(v_r_6136_);
if (v_isShared_6141_ == 0)
{
lean_ctor_set(v___x_6140_, 3, v_r_6136_);
lean_ctor_set(v___x_6140_, 0, v___x_6051_);
v___x_6151_ = v___x_6140_;
goto v_reusejp_6150_;
}
else
{
lean_object* v_reuseFailAlloc_6155_; 
v_reuseFailAlloc_6155_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6155_, 0, v___x_6051_);
lean_ctor_set(v_reuseFailAlloc_6155_, 1, v_k_6137_);
lean_ctor_set(v_reuseFailAlloc_6155_, 2, v_v_6138_);
lean_ctor_set(v_reuseFailAlloc_6155_, 3, v_r_6136_);
lean_ctor_set(v_reuseFailAlloc_6155_, 4, v_r_6136_);
v___x_6151_ = v_reuseFailAlloc_6155_;
goto v_reusejp_6150_;
}
v_reusejp_6150_:
{
lean_object* v___x_6153_; 
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v___x_6151_);
lean_ctor_set(v___x_5907_, 3, v___x_6149_);
lean_ctor_set(v___x_5907_, 2, v_v_6143_);
lean_ctor_set(v___x_5907_, 1, v_k_6142_);
lean_ctor_set(v___x_5907_, 0, v___x_6147_);
v___x_6153_ = v___x_5907_;
goto v_reusejp_6152_;
}
else
{
lean_object* v_reuseFailAlloc_6154_; 
v_reuseFailAlloc_6154_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6154_, 0, v___x_6147_);
lean_ctor_set(v_reuseFailAlloc_6154_, 1, v_k_6142_);
lean_ctor_set(v_reuseFailAlloc_6154_, 2, v_v_6143_);
lean_ctor_set(v_reuseFailAlloc_6154_, 3, v___x_6149_);
lean_ctor_set(v_reuseFailAlloc_6154_, 4, v___x_6151_);
v___x_6153_ = v_reuseFailAlloc_6154_;
goto v_reusejp_6152_;
}
v_reusejp_6152_:
{
return v___x_6153_;
}
}
}
}
}
}
else
{
lean_object* v_r_6164_; 
v_r_6164_ = lean_ctor_get(v_impl_6050_, 4);
lean_inc(v_r_6164_);
if (lean_obj_tag(v_r_6164_) == 0)
{
lean_object* v_k_6165_; lean_object* v_v_6166_; lean_object* v___x_6168_; uint8_t v_isShared_6169_; uint8_t v_isSharedCheck_6177_; 
v_k_6165_ = lean_ctor_get(v_impl_6050_, 1);
v_v_6166_ = lean_ctor_get(v_impl_6050_, 2);
v_isSharedCheck_6177_ = !lean_is_exclusive(v_impl_6050_);
if (v_isSharedCheck_6177_ == 0)
{
lean_object* v_unused_6178_; lean_object* v_unused_6179_; lean_object* v_unused_6180_; 
v_unused_6178_ = lean_ctor_get(v_impl_6050_, 4);
lean_dec(v_unused_6178_);
v_unused_6179_ = lean_ctor_get(v_impl_6050_, 3);
lean_dec(v_unused_6179_);
v_unused_6180_ = lean_ctor_get(v_impl_6050_, 0);
lean_dec(v_unused_6180_);
v___x_6168_ = v_impl_6050_;
v_isShared_6169_ = v_isSharedCheck_6177_;
goto v_resetjp_6167_;
}
else
{
lean_inc(v_v_6166_);
lean_inc(v_k_6165_);
lean_dec(v_impl_6050_);
v___x_6168_ = lean_box(0);
v_isShared_6169_ = v_isSharedCheck_6177_;
goto v_resetjp_6167_;
}
v_resetjp_6167_:
{
lean_object* v___x_6170_; lean_object* v___x_6172_; 
v___x_6170_ = lean_unsigned_to_nat(3u);
if (v_isShared_6169_ == 0)
{
lean_ctor_set(v___x_6168_, 4, v_l_6135_);
lean_ctor_set(v___x_6168_, 2, v_v_5903_);
lean_ctor_set(v___x_6168_, 1, v_k_5902_);
lean_ctor_set(v___x_6168_, 0, v___x_6051_);
v___x_6172_ = v___x_6168_;
goto v_reusejp_6171_;
}
else
{
lean_object* v_reuseFailAlloc_6176_; 
v_reuseFailAlloc_6176_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6176_, 0, v___x_6051_);
lean_ctor_set(v_reuseFailAlloc_6176_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6176_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6176_, 3, v_l_6135_);
lean_ctor_set(v_reuseFailAlloc_6176_, 4, v_l_6135_);
v___x_6172_ = v_reuseFailAlloc_6176_;
goto v_reusejp_6171_;
}
v_reusejp_6171_:
{
lean_object* v___x_6174_; 
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v_r_6164_);
lean_ctor_set(v___x_5907_, 3, v___x_6172_);
lean_ctor_set(v___x_5907_, 2, v_v_6166_);
lean_ctor_set(v___x_5907_, 1, v_k_6165_);
lean_ctor_set(v___x_5907_, 0, v___x_6170_);
v___x_6174_ = v___x_5907_;
goto v_reusejp_6173_;
}
else
{
lean_object* v_reuseFailAlloc_6175_; 
v_reuseFailAlloc_6175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6175_, 0, v___x_6170_);
lean_ctor_set(v_reuseFailAlloc_6175_, 1, v_k_6165_);
lean_ctor_set(v_reuseFailAlloc_6175_, 2, v_v_6166_);
lean_ctor_set(v_reuseFailAlloc_6175_, 3, v___x_6172_);
lean_ctor_set(v_reuseFailAlloc_6175_, 4, v_r_6164_);
v___x_6174_ = v_reuseFailAlloc_6175_;
goto v_reusejp_6173_;
}
v_reusejp_6173_:
{
return v___x_6174_;
}
}
}
}
else
{
lean_object* v___x_6181_; lean_object* v___x_6183_; 
v___x_6181_ = lean_unsigned_to_nat(2u);
if (v_isShared_5908_ == 0)
{
lean_ctor_set(v___x_5907_, 4, v_impl_6050_);
lean_ctor_set(v___x_5907_, 3, v_r_6164_);
lean_ctor_set(v___x_5907_, 0, v___x_6181_);
v___x_6183_ = v___x_5907_;
goto v_reusejp_6182_;
}
else
{
lean_object* v_reuseFailAlloc_6184_; 
v_reuseFailAlloc_6184_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_6184_, 0, v___x_6181_);
lean_ctor_set(v_reuseFailAlloc_6184_, 1, v_k_5902_);
lean_ctor_set(v_reuseFailAlloc_6184_, 2, v_v_5903_);
lean_ctor_set(v_reuseFailAlloc_6184_, 3, v_r_6164_);
lean_ctor_set(v_reuseFailAlloc_6184_, 4, v_impl_6050_);
v___x_6183_ = v_reuseFailAlloc_6184_;
goto v_reusejp_6182_;
}
v_reusejp_6182_:
{
return v___x_6183_;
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
lean_object* v___x_6186_; lean_object* v___x_6187_; 
v___x_6186_ = lean_unsigned_to_nat(1u);
v___x_6187_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_6187_, 0, v___x_6186_);
lean_ctor_set(v___x_6187_, 1, v_k_5898_);
lean_ctor_set(v___x_6187_, 2, v_v_5899_);
lean_ctor_set(v___x_6187_, 3, v_t_5900_);
lean_ctor_set(v___x_6187_, 4, v_t_5900_);
return v___x_6187_;
}
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_6188_; lean_object* v___x_6189_; lean_object* v___x_6190_; lean_object* v___x_6191_; 
v___x_6188_ = lean_box(1);
v___x_6189_ = l_Lake_Package_depsFacetConfig;
v___x_6190_ = l_Lake_Package_depsFacet;
v___x_6191_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6190_, v___x_6189_, v___x_6188_);
return v___x_6191_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__1(void){
_start:
{
lean_object* v___x_6192_; lean_object* v___x_6193_; lean_object* v___x_6194_; lean_object* v___x_6195_; 
v___x_6192_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__0, &l_Lake_Package_initFacetConfigs___closed__0_once, _init_l_Lake_Package_initFacetConfigs___closed__0);
v___x_6193_ = l_Lake_Package_transDepsFacetConfig;
v___x_6194_ = l_Lake_Package_transDepsFacet;
v___x_6195_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6194_, v___x_6193_, v___x_6192_);
return v___x_6195_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__2(void){
_start:
{
lean_object* v___x_6196_; lean_object* v___x_6197_; lean_object* v___x_6198_; lean_object* v___x_6199_; 
v___x_6196_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__1, &l_Lake_Package_initFacetConfigs___closed__1_once, _init_l_Lake_Package_initFacetConfigs___closed__1);
v___x_6197_ = l_Lake_Package_defaultModulesFacetConfig;
v___x_6198_ = l_Lake_Package_defaultModulesFacet;
v___x_6199_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6198_, v___x_6197_, v___x_6196_);
return v___x_6199_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__3(void){
_start:
{
lean_object* v___x_6200_; lean_object* v___x_6201_; lean_object* v___x_6202_; lean_object* v___x_6203_; 
v___x_6200_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__2, &l_Lake_Package_initFacetConfigs___closed__2_once, _init_l_Lake_Package_initFacetConfigs___closed__2);
v___x_6201_ = l_Lake_Package_extraDepFacetConfig;
v___x_6202_ = l_Lake_Package_extraDepFacet;
v___x_6203_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6202_, v___x_6201_, v___x_6200_);
return v___x_6203_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__4(void){
_start:
{
lean_object* v___x_6204_; lean_object* v___x_6205_; lean_object* v___x_6206_; lean_object* v___x_6207_; 
v___x_6204_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__3, &l_Lake_Package_initFacetConfigs___closed__3_once, _init_l_Lake_Package_initFacetConfigs___closed__3);
v___x_6205_ = l_Lake_Package_optBuildCacheFacetConfig;
v___x_6206_ = l_Lake_Package_optBuildCacheFacet;
v___x_6207_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6206_, v___x_6205_, v___x_6204_);
return v___x_6207_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__5(void){
_start:
{
lean_object* v___x_6208_; lean_object* v___x_6209_; lean_object* v___x_6210_; lean_object* v___x_6211_; 
v___x_6208_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__4, &l_Lake_Package_initFacetConfigs___closed__4_once, _init_l_Lake_Package_initFacetConfigs___closed__4);
v___x_6209_ = l_Lake_Package_buildCacheFacetConfig;
v___x_6210_ = l_Lake_Package_buildCacheFacet;
v___x_6211_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6210_, v___x_6209_, v___x_6208_);
return v___x_6211_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__6(void){
_start:
{
lean_object* v___x_6212_; lean_object* v___x_6213_; lean_object* v___x_6214_; lean_object* v___x_6215_; 
v___x_6212_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__5, &l_Lake_Package_initFacetConfigs___closed__5_once, _init_l_Lake_Package_initFacetConfigs___closed__5);
v___x_6213_ = l_Lake_Package_optBarrelFacetConfig;
v___x_6214_ = l_Lake_Package_optReservoirBarrelFacet;
v___x_6215_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6214_, v___x_6213_, v___x_6212_);
return v___x_6215_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__7(void){
_start:
{
lean_object* v___x_6216_; lean_object* v___x_6217_; lean_object* v___x_6218_; lean_object* v___x_6219_; 
v___x_6216_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__6, &l_Lake_Package_initFacetConfigs___closed__6_once, _init_l_Lake_Package_initFacetConfigs___closed__6);
v___x_6217_ = l_Lake_Package_barrelFacetConfig;
v___x_6218_ = l_Lake_Package_reservoirBarrelFacet;
v___x_6219_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6218_, v___x_6217_, v___x_6216_);
return v___x_6219_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__8(void){
_start:
{
lean_object* v___x_6220_; lean_object* v___x_6221_; lean_object* v___x_6222_; lean_object* v___x_6223_; 
v___x_6220_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__7, &l_Lake_Package_initFacetConfigs___closed__7_once, _init_l_Lake_Package_initFacetConfigs___closed__7);
v___x_6221_ = l_Lake_Package_optGitHubReleaseFacetConfig;
v___x_6222_ = l_Lake_Package_optGitHubReleaseFacet;
v___x_6223_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6222_, v___x_6221_, v___x_6220_);
return v___x_6223_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__9(void){
_start:
{
lean_object* v___x_6224_; lean_object* v___x_6225_; lean_object* v___x_6226_; lean_object* v___x_6227_; 
v___x_6224_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__8, &l_Lake_Package_initFacetConfigs___closed__8_once, _init_l_Lake_Package_initFacetConfigs___closed__8);
v___x_6225_ = l_Lake_Package_gitHubReleaseFacetConfig;
v___x_6226_ = l_Lake_Package_gitHubReleaseFacet;
v___x_6227_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_6226_, v___x_6225_, v___x_6224_);
return v___x_6227_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs(void){
_start:
{
lean_object* v___x_6228_; 
v___x_6228_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__9, &l_Lake_Package_initFacetConfigs___closed__9_once, _init_l_Lake_Package_initFacetConfigs___closed__9);
return v___x_6228_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0(lean_object* v_00_u03b2_6229_, lean_object* v_k_6230_, lean_object* v_v_6231_, lean_object* v_t_6232_, lean_object* v_hl_6233_){
_start:
{
lean_object* v___x_6234_; 
v___x_6234_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v_k_6230_, v_v_6231_, v_t_6232_);
return v___x_6234_;
}
}
static lean_object* _init_l_Lake_initPackageFacetConfigs(void){
_start:
{
lean_object* v___x_6235_; 
v___x_6235_ = l_Lake_Package_initFacetConfigs;
return v___x_6235_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Git(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Reservoir(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Package(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Git(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Reservoir(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Package_depsFacetConfig = _init_l_Lake_Package_depsFacetConfig();
lean_mark_persistent(l_Lake_Package_depsFacetConfig);
l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3 = _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3();
lean_mark_persistent(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3);
l_Lake_Package_defaultModulesFacetConfig = _init_l_Lake_Package_defaultModulesFacetConfig();
lean_mark_persistent(l_Lake_Package_defaultModulesFacetConfig);
l_Lake_Package_transDepsFacetConfig = _init_l_Lake_Package_transDepsFacetConfig();
lean_mark_persistent(l_Lake_Package_transDepsFacetConfig);
l_Lake_Package_optBuildCacheFacetConfig = _init_l_Lake_Package_optBuildCacheFacetConfig();
lean_mark_persistent(l_Lake_Package_optBuildCacheFacetConfig);
l_Lake_Package_extraDepFacetConfig = _init_l_Lake_Package_extraDepFacetConfig();
lean_mark_persistent(l_Lake_Package_extraDepFacetConfig);
l_Lake_Package_buildCacheFacetConfig = _init_l_Lake_Package_buildCacheFacetConfig();
lean_mark_persistent(l_Lake_Package_buildCacheFacetConfig);
l_Lake_Package_optBarrelFacetConfig = _init_l_Lake_Package_optBarrelFacetConfig();
lean_mark_persistent(l_Lake_Package_optBarrelFacetConfig);
l_Lake_Package_barrelFacetConfig = _init_l_Lake_Package_barrelFacetConfig();
lean_mark_persistent(l_Lake_Package_barrelFacetConfig);
l_Lake_Package_optGitHubReleaseFacetConfig = _init_l_Lake_Package_optGitHubReleaseFacetConfig();
lean_mark_persistent(l_Lake_Package_optGitHubReleaseFacetConfig);
l_Lake_Package_gitHubReleaseFacetConfig = _init_l_Lake_Package_gitHubReleaseFacetConfig();
lean_mark_persistent(l_Lake_Package_gitHubReleaseFacetConfig);
l_Lake_Package_initFacetConfigs = _init_l_Lake_Package_initFacetConfigs();
lean_mark_persistent(l_Lake_Package_initFacetConfigs);
l_Lake_initPackageFacetConfigs = _init_l_Lake_initPackageFacetConfigs();
lean_mark_persistent(l_Lake_initPackageFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Package(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Util_Git(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Reservoir(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Package(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Git(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Reservoir(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Package(builtin);
}
#ifdef __cplusplus
}
#endif
